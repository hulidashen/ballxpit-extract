/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjBurrower :: public override void Init(GridPieceInst inst) { } | RVA 0x4121C0 | VA 0x1804121C0 | Ghidra 函数: GridPieceObjBurrower$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjBurrower__Init
               (GridPieceObjBurrower_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  PartSys_o *pPVar1;
  UnityEngine_ParticleSystem_o *__this_00;
  code *pcVar2;
  MEC_CoroutineHandle_o MVar3;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183441f7f == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441f7f = '\x01';
  }
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  if (DAT_183441f84 == '\0') {
    FUN_1802b54c0(&GridPieceObjBurrower_<_MyUpdate>d__20_TypeInfo);
    DAT_183441f84 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjBurrower_<_MyUpdate>d__20_TypeInfo);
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
  MVar3 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
  pPVar1 = (__this->fields).BurrowParts;
  (__this->fields)._update.fields._id = (int32_t)MVar3.fields._id;
  if ((pPVar1 != (PartSys_o *)0x0) &&
     (__this_00 = (pPVar1->fields).Sys, __this_00 != (UnityEngine_ParticleSystem_o *)0x0)) {
    UnityEngine_ParticleSystem__Stop(__this_00,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjBurrower :: public override void Reset() { } | RVA 0x412300 | VA 0x180412300 | Ghidra 函数: GridPieceObjBurrower$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjBurrower__Reset(GridPieceObjBurrower_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  GridSpriteObj_o *__this_00;
  PartSys_o *pPVar1;
  UnityEngine_ParticleSystem_o *__this_01;
  GridPieceMarker_o *x;
  PoolMgr_o *__this_02;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_183441f80 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441f80 = '\x01';
  }
  GridPieceObj__Reset((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  GridPieceObjBurrower__SetBurrowing(__this,false,true,(MethodInfo *)0x0);
  __this_00 = (__this->fields).super.SpriteObj;
  if (__this_00 != (GridSpriteObj_o *)0x0) {
    GridSpriteObj__SetSortLayer(__this_00,3,(MethodInfo *)0x0);
    handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._burrowAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
    MEC_Timing__KillCoroutines
              ((MEC_CoroutineHandle_o)(__this->fields)._update.fields._id,(MethodInfo *)0x0);
    pPVar1 = (__this->fields).BurrowParts;
    if ((pPVar1 != (PartSys_o *)0x0) &&
       (__this_01 = (pPVar1->fields).Sys, __this_01 != (UnityEngine_ParticleSystem_o *)0x0)) {
      UnityEngine_ParticleSystem__Stop(__this_01,(MethodInfo *)0x0);
      x = (__this->fields).CurMarker;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar3) {
        __this_02 = PoolMgr_TypeInfo->static_fields->I;
        if (__this_02 == (PoolMgr_o *)0x0) goto LAB_18041243d;
        PoolMgr__RemoveMarker(__this_02,(__this->fields).CurMarker,(MethodInfo *)0x0);
        (__this->fields).CurMarker = (GridPieceMarker_o *)0x0;
        thunk_FUN_180331db0(&(__this->fields).CurMarker,0);
      }
      return;
    }
  }
LAB_18041243d:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjBurrower :: public override void Die(bool runDeathAnim) { } | RVA 0x412040 | VA 0x180412040 | Ghidra 函数: GridPieceObjBurrower$$Die ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjBurrower__Die(GridPieceObjBurrower_o *__this,bool runDeathAnim,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  GridPieceMarker_o *x;
  PoolMgr_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_183441f81 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441f81 = '\x01';
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._burrowAnim.fields._id;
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

/* ==================== GridPieceObjBurrower :: private float PickRandomCycle() { } | RVA 0x4122C0 | VA 0x1804122C0 | Ghidra 函数: GridPieceObjBurrower$$PickRandomCycle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridPieceObjBurrower__PickRandomCycle(GridPieceObjBurrower_o *__this,MethodInfo *method)

{
  float fVar1;
  
  if ((__this->fields).IsBurrowing == false) {
    fVar1 = UnityEngine_Random__Range
                      ((__this->fields).MinGroundCycle,(__this->fields).MaxGroundCycle,
                       (MethodInfo *)0x0);
    return fVar1;
  }
  fVar1 = UnityEngine_Random__Range
                    ((__this->fields).MinBurrowCycle,(__this->fields).MaxBurrowCycle,
                     (MethodInfo *)0x0);
  return fVar1;
}

/* ==================== GridPieceObjBurrower :: public void SetBurrowing(bool isBurrowing, bool force = False) { } | RVA 0x412450 | VA 0x180412450 | Ghidra 函数: GridPieceObjBurrower$$SetBurrowing ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjBurrower__SetBurrowing
               (GridPieceObjBurrower_o *__this,bool isBurrowing,bool force,MethodInfo *method)

{
  UnityEngine_Behaviour_o *__this_00;
  EnemyMeshController_o *pEVar1;
  PoolMgr_o *__this_01;
  GridPieceInst_o *pGVar2;
  code *pcVar3;
  char cVar4;
  bool bVar5;
  MEC_CoroutineHandle_o MVar6;
  UnityEngine_GameObject_o *__this_02;
  Il2CppObject *msg;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Vector3_o *pUVar7;
  GridPieceMarker_o *pGVar8;
  undefined7 in_register_00000011;
  undefined7 in_register_00000081;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183441f82 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo,CONCAT71(in_register_00000011,isBurrowing),
                  CONCAT71(in_register_00000081,force),(char)method);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441f82 = '\x01';
  }
  cVar4 = force;
  if ((__this->fields).IsBurrowing != isBurrowing) {
    cVar4 = '\x01';
  }
  if (cVar4 != '\0') {
    pGVar2 = (__this->fields).super.Inst;
    (__this->fields).IsBurrowing = isBurrowing;
    if (pGVar2 != (GridPieceInst_o *)0x0) {
      GridPieceInst__SetState((__this->fields).super.Inst,-(uint)isBurrowing & 6,(MethodInfo *)0x0);
    }
    if (force) {
      __this_00 = (UnityEngine_Behaviour_o *)(__this->fields).super.Col;
      if (__this_00 == (UnityEngine_Behaviour_o *)0x0) goto LAB_1804126b1;
      UnityEngine_Behaviour__set_enabled(__this_00,!isBurrowing,(MethodInfo *)0x0);
      pEVar1 = (__this->fields).super.MeshController;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar5 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pEVar1,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar5) {
        pEVar1 = (__this->fields).super.MeshController;
        if ((pEVar1 == (EnemyMeshController_o *)0x0) ||
           (__this_02 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pEVar1,(MethodInfo *)0x0),
           __this_02 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804126b1;
        UnityEngine_GameObject__SetActive(__this_02,!isBurrowing,(MethodInfo *)0x0);
      }
    }
    else {
      MVar6.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._burrowAnim.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines(MVar6,(MethodInfo *)0x0);
      if (DAT_183441f83 == '\0') {
        FUN_1802b54c0(&GridPieceObjBurrower_<_ChangeBurrowPos>d__19_TypeInfo);
        DAT_183441f83 = '\x01';
      }
      msg = (Il2CppObject *)
            thunk_FUN_1802f0450(GridPieceObjBurrower_<_ChangeBurrowPos>d__19_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[1].monitor = __this;
      thunk_FUN_180331db0(&msg[1].monitor);
      *(bool *)&msg[2].klass = isBurrowing;
      MVar6 = MEC_Timing__RunCoroutine
                        ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
      (__this->fields)._burrowAnim.fields._id = (int32_t)MVar6.fields._id;
    }
    if ((__this->fields).IsBurrowing != false) {
      pGVar8 = (__this->fields).CurMarker;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar5 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pGVar8,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar5) {
        __this_01 = PoolMgr_TypeInfo->static_fields->I;
        __this_03 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if ((__this_03 != (UnityEngine_Transform_o *)0x0) &&
           (pUVar7 = UnityEngine_Transform__get_position(&UStack_18,__this_03,(MethodInfo *)0x0),
           __this_01 != (PoolMgr_o *)0x0)) {
          UStack_28.fields.x = (pUVar7->fields).x;
          UStack_28.fields.y = (pUVar7->fields).y;
          UStack_28.fields.z = (pUVar7->fields).z;
          pGVar8 = PoolMgr__CreateMarker
                             (__this_01,(GridPieceObj_o *)__this,&UStack_28,true,(MethodInfo *)0x0);
          (__this->fields).CurMarker = pGVar8;
          thunk_FUN_180331db0(&(__this->fields).CurMarker,pGVar8);
          return;
        }
LAB_1804126b1:
        FUN_1802b5710();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
  }
  return;
}

/* ==================== GridPieceObjBurrower :: private Vector3 GetBurrowPos(bool isBurrowing) { } | RVA 0x412150 | VA 0x180412150 | Ghidra 函数: GridPieceObjBurrower$$GetBurrowPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
GridPieceObjBurrower__GetBurrowPos
          (UnityEngine_Vector3_o *__return_storage_ptr__,GridPieceObjBurrower_o *__this,
          bool isBurrowing,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  
  if (!isBurrowing) {
    if ((bool)DAT_183441b81 == isBurrowing) {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441b81 = '\x01';
    }
    pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
    fVar3 = (pUVar2->zeroVector).fields.y;
    fVar1 = (pUVar2->zeroVector).fields.z;
    (__return_storage_ptr__->fields).x = (pUVar2->zeroVector).fields.x;
    (__return_storage_ptr__->fields).y = fVar3;
    (__return_storage_ptr__->fields).z = fVar1;
    return __return_storage_ptr__;
  }
  (__return_storage_ptr__->fields).z = 2.0;
  (__return_storage_ptr__->fields).x = 0.0;
  (__return_storage_ptr__->fields).y = 0.0;
  return __return_storage_ptr__;
}

/* ==================== GridPieceObjBurrower :: private IEnumerator<float> _ChangeBurrowPos(bool newBurrowing) { } | RVA 0x4127F0 | VA 0x1804127F0 | Ghidra 函数: GridPieceObjBurrower$$_ChangeBurrowPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjBurrower___ChangeBurrowPos
          (GridPieceObjBurrower_o *__this,bool newBurrowing,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441f83 == '\0') {
    FUN_1802b54c0(&GridPieceObjBurrower_<_ChangeBurrowPos>d__19_TypeInfo);
    DAT_183441f83 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjBurrower_<_ChangeBurrowPos>d__19_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(bool *)&msg[2].klass = newBurrowing;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjBurrower :: private IEnumerator<float> _MyUpdate() { } | RVA 0x412870 | VA 0x180412870 | Ghidra 函数: GridPieceObjBurrower$$_MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjBurrower___MyUpdate(GridPieceObjBurrower_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441f84 == '\0') {
    FUN_1802b54c0(&GridPieceObjBurrower_<_MyUpdate>d__20_TypeInfo);
    DAT_183441f84 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjBurrower_<_MyUpdate>d__20_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjBurrower :: public override void UpdateWalk() { } | RVA 0x4126D0 | VA 0x1804126D0 | Ghidra 函数: GridPieceObjBurrower$$UpdateWalk ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjBurrower__UpdateWalk(GridPieceObjBurrower_o *__this,MethodInfo *method)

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
  
  if (DAT_183441f85 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441f85 = '\x01';
  }
  if ((__this->fields).IsBurrowing == false) {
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
    if (pGVar1 == (GridPieceMarker_o *)0x0) goto LAB_1804127e6;
    pUVar5 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pGVar1,(MethodInfo *)0x0);
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_01 == (UnityEngine_Transform_o *)0x0) goto LAB_1804127e6;
    pUVar6 = UnityEngine_Transform__get_position(&UStack_18,__this_01,(MethodInfo *)0x0);
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto LAB_1804127e6;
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
LAB_1804127e6:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjBurrower :: protected override IEnumerator<float> _RunAttack(Transform xfm, Func<EnemyAttackResult> onAttackComplete) { } | RVA 0x4128E0 | VA 0x1804128E0 | Ghidra 函数: GridPieceObjBurrower$$_RunAttack ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjBurrower___RunAttack
          (GridPieceObjBurrower_o *__this,UnityEngine_Transform_o *xfm,
          System_Func_EnemyAttackResult__o *onAttackComplete,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441f86 == '\0') {
    FUN_1802b54c0(&GridPieceObjBurrower_<_RunAttack>d__22_TypeInfo);
    DAT_183441f86 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjBurrower_<_RunAttack>d__22_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  msg[2].klass = (Il2CppClass *)xfm;
  thunk_FUN_180331db0(msg + 2,xfm);
  msg[2].monitor = onAttackComplete;
  thunk_FUN_180331db0(&msg[2].monitor,onAttackComplete);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjBurrower :: public void .ctor() { } | RVA 0x412990 | VA 0x180412990 | Ghidra 函数: GridPieceObjBurrower$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjBurrower___ctor(GridPieceObjBurrower_o *__this,MethodInfo *method)

{
  (__this->fields).MinGroundCycle = 1.0;
  (__this->fields).MaxGroundCycle = 2.0;
  (__this->fields).MinBurrowCycle = 0.5;
  (__this->fields).MaxBurrowCycle = 1.0;
  (__this->fields).ArrowArc = 90.0;
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjBurrower :: private IEnumerator<float> <>n__0(Transform tgt, Func<EnemyAttackResult> onAttackComplete) { } | RVA 0x4126C0 | VA 0x1804126C0 | Ghidra 函数: GridPieceObjBurrower$$<>n__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjBurrower__<>n__0
          (GridPieceObjBurrower_o *__this,UnityEngine_Transform_o *tgt,
          System_Func_EnemyAttackResult__o *onAttackComplete,MethodInfo *method)

{
  System_Collections_Generic_IEnumerator_float__o *pSVar1;
  
  pSVar1 = GridPieceObj___RunAttack((GridPieceObj_o *)__this,tgt,onAttackComplete,(MethodInfo *)0x0)
  ;
  return pSVar1;
}

/* ==================== GridPieceObjBurrower.<_ChangeBurrowPos>d__19 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjBurrower.<_ChangeBurrowPos>d__19 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjBurrower.<_ChangeBurrowPos>d__19 :: private bool MoveNext() { } | RVA 0x417780 | VA 0x180417780 | Ghidra 函数: GridPieceObjBurrower.<_ChangeBurrowPos>d__19$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjBurrower_<_ChangeBurrowPos>d__19__MoveNext
               (GridPieceObjBurrower___ChangeBurrowPos_d__19_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  UnityEngine_Vector2_Fields v;
  undefined8 uVar2;
  int iVar3;
  int32_t t;
  GridPieceObjBurrower_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar4;
  AudioMgr_o *__this_01;
  Player_o *__this_02;
  PoolMgr_o *pPVar5;
  GridPieceInst_o *shooter;
  TimeMgr_o *pTVar6;
  EnemyMeshController_o *pEVar7;
  UnityEngine_Behaviour_o *pUVar8;
  PartSys_o *pPVar9;
  UnityEngine_ParticleSystem_o *pUVar10;
  GameMgr_o *__this_03;
  code *pcVar11;
  undefined uVar12;
  UnityEngine_Transform_o *pUVar13;
  UnityEngine_Vector3_o *pUVar14;
  UnityEngine_Vector2_Fields *pUVar15;
  UnityEngine_Vector2_o dir;
  UnityEngine_GameObject_o *pUVar16;
  int iVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  float fVar20;
  float fVar21;
  undefined8 in_stack_ffffffffffffff68;
  undefined4 uVar22;
  undefined8 uStack_88;
  float fStack_80;
  UnityEngine_Vector3_o aUStack_78 [6];
  
  uVar22 = (undefined4)((ulonglong)in_stack_ffffffffffffff68 >> 0x20);
  if (DAT_183441f87 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10018);
    DAT_183441f87 = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  iVar17 = 0;
  __this_00 = (__this->fields).__4__this;
  uVar19 = aUStack_78[0].fields._0_8_;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    if ((__this_00 == (GridPieceObjBurrower_o *)0x0) ||
       (pUVar8 = (UnityEngine_Behaviour_o *)(__this_00->fields).super.Col,
       pUVar8 == (UnityEngine_Behaviour_o *)0x0)) goto LAB_180417eb5;
    UnityEngine_Behaviour__set_enabled(pUVar8,false,(MethodInfo *)0x0);
    pEVar7 = (__this_00->fields).super.MeshController;
    uVar19 = aUStack_78[0].fields._0_8_;
    if ((pEVar7 == (EnemyMeshController_o *)0x0) ||
       (pUVar16 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pEVar7,(MethodInfo *)0x0),
       uVar19 = aUStack_78[0].fields._0_8_, pUVar16 == (UnityEngine_GameObject_o *)0x0))
    goto LAB_180417eb5;
    UnityEngine_GameObject__SetActive(pUVar16,true,(MethodInfo *)0x0);
    pEVar7 = (__this_00->fields).super.MeshController;
    uVar19 = aUStack_78[0].fields._0_8_;
    if ((pEVar7 == (EnemyMeshController_o *)0x0) ||
       (pUVar13 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pEVar7,(MethodInfo *)0x0),
       uVar19 = aUStack_78[0].fields._0_8_, pUVar13 == (UnityEngine_Transform_o *)0x0))
    goto LAB_180417eb5;
    pUVar14 = UnityEngine_Transform__get_localPosition(aUStack_78,pUVar13,(MethodInfo *)0x0);
    fVar20 = (pUVar14->fields).y;
    fVar21 = (pUVar14->fields).z;
    (__this->fields)._startPos_5__2.fields.x = (pUVar14->fields).x;
    (__this->fields)._startPos_5__2.fields.y = fVar20;
    (__this->fields)._startPos_5__2.fields.z = fVar21;
    if ((__this->fields).newBurrowing == false) {
      if (DAT_183441b81 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441b81 = '\x01';
      }
      pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
      uVar18._0_4_ = (pUVar4->zeroVector).fields.x;
      uVar18._4_4_ = (pUVar4->zeroVector).fields.y;
      fVar21 = (pUVar4->zeroVector).fields.z;
      fVar20 = SUB84(uVar18,4);
      aUStack_78[0].fields._0_8_ = uVar18;
    }
    else {
      fVar21 = 2.0;
      uVar18._0_4_ = 0.0;
      uVar18._4_4_ = 0.0;
      fVar20 = 0.0;
    }
    uVar19 = CONCAT44(fVar20,(float)uVar18);
    (__this->fields)._tgtPos_5__3.fields.x = (float)(int)uVar19;
    (__this->fields)._tgtPos_5__3.fields.y = (float)(int)((ulonglong)uVar19 >> 0x20);
    (__this->fields)._tgtPos_5__3.fields.z = fVar21;
    pTVar6 = TimeMgr_TypeInfo->static_fields->I;
    uVar19 = aUStack_78[0].fields._0_8_;
    if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_180417eb5;
    (__this->fields)._startTime_5__4 = (pTVar6->fields)._gameTime;
    (__this->fields)._len_5__5 = 0.2;
  }
  else {
    if (iVar3 != 1) {
      if (iVar3 != 2) {
        if (iVar3 == 3) {
          (__this->fields).__1__state = -1;
          return false;
        }
        return false;
      }
      (__this->fields).__1__state = -1;
      if (__this_00 == (GridPieceObjBurrower_o *)0x0) goto LAB_180417eb5;
      if (0 < (__this_00->fields).NumArrowsPerShot) {
        if (DAT_183441fc1 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441fc1 = '\x01';
        }
        pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
        uStack_88._0_4_ = (pUVar4->upVector).fields.x;
        uStack_88._4_4_ = (pUVar4->upVector).fields.y;
        fStack_80 = (pUVar4->upVector).fields.z;
        (*(__this_00->klass->vtable)._38_RunHitTilt.methodPtr)
                  (__this_00,0xbf80000000000000,&uStack_88,0x3f800000,CONCAT44(uVar22,0x3e4ccccd),
                   (__this_00->klass->vtable)._38_RunHitTilt.method);
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        __this_01 = AudioMgr_TypeInfo->static_fields->I;
        pUVar13 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        uVar19 = aUStack_78[0].fields._0_8_;
        if (__this_01 != (AudioMgr_o *)0x0) {
          AudioMgr__PlayEvent(__this_01,StringLiteral_10018,pUVar13,1.0,(MethodInfo *)0x0);
          if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Player_TypeInfo);
          }
          __this_02 = Player_TypeInfo->static_fields->I;
          uVar19 = aUStack_78[0].fields._0_8_;
          if ((__this_02 != (Player_o *)0x0) &&
             (pUVar13 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this_02,(MethodInfo *)0x0),
             uVar19 = aUStack_78[0].fields._0_8_, pUVar13 != (UnityEngine_Transform_o *)0x0)) {
            pUVar14 = UnityEngine_Transform__get_position(aUStack_78,pUVar13,(MethodInfo *)0x0);
            uStack_88._0_4_ = (pUVar14->fields).x;
            uStack_88._4_4_ = (pUVar14->fields).y;
            fVar21 = (pUVar14->fields).z;
            pUVar13 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            uVar19 = aUStack_78[0].fields._0_8_;
            if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
              pUVar14 = UnityEngine_Transform__get_position(aUStack_78,pUVar13,(MethodInfo *)0x0);
              uVar1._0_4_ = (pUVar14->fields).x;
              uVar1._4_4_ = (pUVar14->fields).y;
              fStack_80 = fVar21 - (pUVar14->fields).z;
              uStack_88 = CONCAT44(uStack_88._4_4_ - (float)((ulonglong)uVar1 >> 0x20),
                                   (float)uStack_88 - (float)uVar1);
              pUVar15 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_78,&uStack_88);
              v = *pUVar15;
              while (iVar17 < (__this_00->fields).NumArrowsPerShot) {
                if ((__this_00->fields).NumArrowsPerShot < 2) {
                  pPVar5 = PoolMgr_TypeInfo->static_fields->I;
                  uVar19 = aUStack_78[0].fields._0_8_;
                  if (pPVar5 == (PoolMgr_o *)0x0) goto LAB_180417eb5;
                  PoolMgr__CreateArrow
                            (pPVar5,(__this_00->fields).TgtArrow,(__this_00->fields).super.Inst,
                             (UnityEngine_Vector2_o)v,(MethodInfo *)0x0);
                  iVar17 = iVar17 + 1;
                }
                else {
                  iVar3 = (__this_00->fields).NumArrowsPerShot;
                  pPVar5 = PoolMgr_TypeInfo->static_fields->I;
                  t = (__this_00->fields).TgtArrow;
                  shooter = (__this_00->fields).super.Inst;
                  fVar21 = (__this_00->fields).ArrowArc;
                  fVar20 = (__this_00->fields).ArrowArc;
                  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  dir = Mathk__Rotate(v,((float)iVar17 / (float)(iVar3 + -1)) * fVar20 +
                                        (float)((uint)fVar21 ^ 0x80000000) * 0.5,(MethodInfo *)0x0);
                  uVar19 = aUStack_78[0].fields._0_8_;
                  if (pPVar5 == (PoolMgr_o *)0x0) goto LAB_180417eb5;
                  PoolMgr__CreateArrow(pPVar5,t,shooter,dir,(MethodInfo *)0x0);
                  iVar17 = iVar17 + 1;
                }
              }
              goto LAB_180417ea8;
            }
          }
        }
        goto LAB_180417eb5;
      }
      goto LAB_180417ea8;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar6 = TimeMgr_TypeInfo->static_fields->I;
  uVar19 = aUStack_78[0].fields._0_8_;
  if (pTVar6 != (TimeMgr_o *)0x0) {
    fVar21 = (__this->fields)._len_5__5;
    if ((pTVar6->fields)._gameTime - (__this->fields)._startTime_5__4 < fVar21) {
      fVar21 = ((pTVar6->fields)._gameTime - (__this->fields)._startTime_5__4) / fVar21;
      if ((__this_00 != (GridPieceObjBurrower_o *)0x0) &&
         (pEVar7 = (__this_00->fields).super.MeshController, pEVar7 != (EnemyMeshController_o *)0x0)
         ) {
        pUVar13 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pEVar7,(MethodInfo *)0x0);
        uVar2._0_4_ = (__this->fields)._tgtPos_5__3.fields.x;
        uVar2._4_4_ = (__this->fields)._tgtPos_5__3.fields.y;
        uVar19._0_4_ = (__this->fields)._startPos_5__2.fields.x;
        uVar19._4_4_ = (__this->fields)._startPos_5__2.fields.y;
        if (fVar21 < 0.0) {
          fVar21 = 0.0;
        }
        else if (1.0 < fVar21) {
          fVar21 = 1.0;
        }
        uStack_88._0_4_ = (float)uVar2;
        uStack_88._4_4_ = (float)((ulonglong)uVar2 >> 0x20);
        aUStack_78[0].fields.x = (float)uVar19;
        aUStack_78[0].fields.y = SUB84(uVar19,4);
        fVar20 = uStack_88._4_4_ - aUStack_78[0].fields.y;
        aUStack_78[0].fields.x =
             ((float)uStack_88 - aUStack_78[0].fields.x) * fVar21 + aUStack_78[0].fields.x;
        uStack_88 = uVar2;
        if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
          aUStack_78[0].fields.y = fVar20 * fVar21 + aUStack_78[0].fields.y;
          aUStack_78[0].fields.z =
               ((__this->fields)._tgtPos_5__3.fields.z - (__this->fields)._startPos_5__2.fields.z) *
               fVar21 + (__this->fields)._startPos_5__2.fields.z;
          UnityEngine_Transform__set_localPosition(pUVar13,aUStack_78,(MethodInfo *)0x0);
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
    else if (((__this_00 != (GridPieceObjBurrower_o *)0x0) &&
             (pEVar7 = (__this_00->fields).super.MeshController,
             pEVar7 != (EnemyMeshController_o *)0x0)) &&
            (pUVar13 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)pEVar7,(MethodInfo *)0x0),
            uVar19 = aUStack_78[0].fields._0_8_, pUVar13 != (UnityEngine_Transform_o *)0x0)) {
      aUStack_78[0].fields.z = (__this->fields)._tgtPos_5__3.fields.z;
      aUStack_78[0].fields.x = (__this->fields)._tgtPos_5__3.fields.x;
      aUStack_78[0].fields.y = (__this->fields)._tgtPos_5__3.fields.y;
      UnityEngine_Transform__set_localPosition(pUVar13,aUStack_78,(MethodInfo *)0x0);
      pUVar8 = (UnityEngine_Behaviour_o *)(__this_00->fields).super.Col;
      uVar19 = aUStack_78[0].fields._0_8_;
      if (pUVar8 != (UnityEngine_Behaviour_o *)0x0) {
        UnityEngine_Behaviour__set_enabled
                  (pUVar8,(__this->fields).newBurrowing == false,(MethodInfo *)0x0);
        pPVar9 = (__this_00->fields).BurrowParts;
        uVar19 = aUStack_78[0].fields._0_8_;
        if ((__this->fields).newBurrowing == false) {
          if ((pPVar9 != (PartSys_o *)0x0) &&
             (pUVar10 = (pPVar9->fields).Sys, pUVar10 != (UnityEngine_ParticleSystem_o *)0x0)) {
            UnityEngine_ParticleSystem__Stop(pUVar10,(MethodInfo *)0x0);
            __this_03 = GameMgr_TypeInfo->static_fields->I;
            uVar19 = aUStack_78[0].fields._0_8_;
            if (__this_03 != (GameMgr_o *)0x0) {
              fVar21 = GameMgr__WaitForBattleSeconds(__this_03,1.0,(MethodInfo *)0x0);
              (__this->fields).__2__current = fVar21;
              (__this->fields).__1__state = 2;
              return true;
            }
          }
        }
        else if ((pPVar9 != (PartSys_o *)0x0) &&
                (pUVar10 = (pPVar9->fields).Sys, pUVar10 != (UnityEngine_ParticleSystem_o *)0x0)) {
          UnityEngine_ParticleSystem__Play(pUVar10,(MethodInfo *)0x0);
          pEVar7 = (__this_00->fields).super.MeshController;
          uVar19 = aUStack_78[0].fields._0_8_;
          if ((pEVar7 != (EnemyMeshController_o *)0x0) &&
             (pUVar16 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pEVar7,(MethodInfo *)0x0),
             uVar19 = aUStack_78[0].fields._0_8_, pUVar16 != (UnityEngine_GameObject_o *)0x0)) {
            UnityEngine_GameObject__SetActive(pUVar16,false,(MethodInfo *)0x0);
LAB_180417ea8:
            (__this->fields).__1__state = 3;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
    }
  }
LAB_180417eb5:
  aUStack_78[0].fields._0_8_ = uVar19;
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  uVar12 = (*pcVar11)();
  return (bool)uVar12;
}

/* ==================== GridPieceObjBurrower.<_ChangeBurrowPos>d__19 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjBurrower.<_ChangeBurrowPos>d__19 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x417EC0 | VA 0x180417EC0 | Ghidra 函数: GridPieceObjBurrower.<_ChangeBurrowPos>d__19$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjBurrower_<_ChangeBurrowPos>d__19__System_Collections_IEnumerator_Reset
               (GridPieceObjBurrower___ChangeBurrowPos_d__19_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjBurrower_<_ChangeBurrowPos>d__19_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjBurrower.<_ChangeBurrowPos>d__19 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== GridPieceObjBurrower.<_MyUpdate>d__20 :: private bool MoveNext() { } | RVA 0x418EE0 | VA 0x180418EE0 | Ghidra 函数: GridPieceObjBurrower.<_MyUpdate>d__20$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjBurrower_<_MyUpdate>d__20__MoveNext
               (GridPieceObjBurrower___MyUpdate_d__20_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  GridPieceObjBurrower_o *__this_00;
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
  
  if (DAT_183441f88 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    DAT_183441f88 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_1804190ea;
    fVar1 = (pBVar4->fields).ElapsedTime;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar5 = LevelMgr_TypeInfo->static_fields->I;
    if ((pLVar5 == (LevelMgr_o *)0x0) ||
       (fVar11 = LevelMgr__GetTurnLen(pLVar5,(MethodInfo *)0x0),
       __this_00 == (GridPieceObjBurrower_o *)0x0)) goto LAB_1804190ea;
    bVar7 = (__this_00->fields).IsBurrowing != false;
    lVar10 = 0x1c4;
    if (bVar7) {
      lVar10 = 0x1cc;
    }
    lVar9 = 0x1c0;
    if (bVar7) {
      lVar9 = 0x1c8;
    }
    fVar12 = UnityEngine_Random__Range
                       (*(float *)((longlong)&__this_00->klass + lVar9),
                        *(float *)((longlong)&__this_00->klass + lVar10),(MethodInfo *)0x0);
    (__this->fields)._nextBurrowTime_5__2 = fVar12 * fVar11 + fVar1;
  }
  else {
    if ((iVar2 != 1) && (iVar2 != 2)) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjBurrower_o *)0x0) goto LAB_1804190ea;
  }
  pGVar3 = (__this_00->fields).super.Inst;
  if (pGVar3 == (GridPieceInst_o *)0x0) {
LAB_1804190ea:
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
    if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_1804190ea;
    fVar1 = (pBVar4->fields).ElapsedTime;
    if (((__this->fields)._nextBurrowTime_5__2 <= fVar1) &&
       (bVar7 = GridPieceInst__IsFrozen((__this_00->fields).super.Inst,(MethodInfo *)0x0), !bVar7))
    {
      GridPieceObjBurrower__SetBurrowing
                (__this_00,(__this_00->fields).IsBurrowing == bVar7,false,(MethodInfo *)0x0);
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      pLVar5 = LevelMgr_TypeInfo->static_fields->I;
      if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_1804190ea;
      fVar11 = LevelMgr__GetTurnLen(pLVar5,(MethodInfo *)0x0);
      fVar12 = GridPieceObjBurrower__PickRandomCycle(__this_00,(MethodInfo *)0x0);
      (__this->fields)._nextBurrowTime_5__2 = fVar12 * fVar11 + fVar1;
    }
    (__this->fields).__1__state = 2;
    (__this->fields).__2__current = 0.0;
  }
  return true;
}

/* ==================== GridPieceObjBurrower.<_MyUpdate>d__20 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4190F0 | VA 0x1804190F0 | Ghidra 函数: GridPieceObjBurrower.<_MyUpdate>d__20$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjBurrower_<_MyUpdate>d__20__System_Collections_IEnumerator_Reset
               (GridPieceObjBurrower___MyUpdate_d__20_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjBurrower_<_MyUpdate>d__20_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjBurrower.<_RunAttack>d__22 :: private bool MoveNext() { } | RVA 0x41B890 | VA 0x18041B890 | Ghidra 函数: GridPieceObjBurrower.<_RunAttack>d__22$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjBurrower_<_RunAttack>d__22__MoveNext
               (GridPieceObjBurrower___RunAttack_d__22_o *__this,MethodInfo *method)

{
  int iVar1;
  MEC_CoroutineHandle_o handle;
  GridPieceObjBurrower_o *__this_00;
  code *pcVar2;
  undefined uVar3;
  System_Collections_Generic_IEnumerator_float__o *routine;
  float fVar4;
  
  if (DAT_183441f89 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441f89 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 != (GridPieceObjBurrower_o *)0x0) {
      if ((__this_00->fields).IsBurrowing != false) {
        GridPieceObjBurrower__SetBurrowing(__this_00,false,false,(MethodInfo *)0x0);
      }
      handle.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._update.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
      routine = GridPieceObj___RunAttack
                          ((GridPieceObj_o *)__this_00,(__this->fields).xfm,
                           (__this->fields).onAttackComplete,(MethodInfo *)0x0);
      fVar4 = MECUtl__WaitUntilDone(routine,0,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar4;
      (__this->fields).__1__state = 1;
      return true;
    }
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    uVar3 = (*pcVar2)();
    return (bool)uVar3;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
  }
  return false;
}

/* ==================== GridPieceObjBurrower.<_RunAttack>d__22 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x41B980 | VA 0x18041B980 | Ghidra 函数: GridPieceObjBurrower.<_RunAttack>d__22$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjBurrower_<_RunAttack>d__22__System_Collections_IEnumerator_Reset
               (GridPieceObjBurrower___RunAttack_d__22_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjBurrower_<_RunAttack>d__22_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
