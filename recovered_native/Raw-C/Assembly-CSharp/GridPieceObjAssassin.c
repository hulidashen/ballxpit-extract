/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjAssassin :: public override void Init(GridPieceInst inst) { } | RVA 0x4117C0 | VA 0x1804117C0 | Ghidra 函数: GridPieceObjAssassin$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjAssassin__Init
               (GridPieceObjAssassin_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  UnityEngine_MaterialPropertyBlock_o *__this_00;
  GridSpriteObj_o *pGVar1;
  UnityEngine_SpriteRenderer_o *pUVar2;
  EnemyMeshController_o *pEVar3;
  code *pcVar4;
  bool bVar5;
  MEC_CoroutineHandle_o MVar6;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_183441f73 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14340);
    DAT_183441f73 = '\x01';
  }
  __this_00 = (__this->fields).super._matBlock;
  if (__this_00 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
    UnityEngine_MaterialPropertyBlock__SetFloat(__this_00,StringLiteral_14340,0.0,(MethodInfo *)0x0)
    ;
  }
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  MVar6.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._invizAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar6,(MethodInfo *)0x0);
  pGVar1 = (__this->fields).super.SpriteObj;
  if (pGVar1 == (GridSpriteObj_o *)0x0) goto LAB_1804119e4;
  pUVar2 = (pGVar1->fields).Rend;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    pEVar3 = (__this->fields).super.MeshController;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar5 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pEVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar5) {
      pGVar1 = (__this->fields).super.SpriteObj;
      if ((pGVar1 == (GridSpriteObj_o *)0x0) ||
         (pUVar2 = (pGVar1->fields).Rend, pUVar2 == (UnityEngine_SpriteRenderer_o *)0x0)) {
LAB_1804119e4:
        FUN_1802b5710();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar2,true,(MethodInfo *)0x0);
      pGVar1 = (__this->fields).super.SpriteObj;
      if (pGVar1 == (GridSpriteObj_o *)0x0) goto LAB_1804119e4;
      pUVar2 = (pGVar1->fields).Rend;
      if (pUVar2 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_1804119e4;
      UStack_18.fields.r = 1.0;
      UStack_18.fields.g = 1.0;
      UStack_18.fields.b = 1.0;
      UStack_18.fields.a = 1.0;
      UnityEngine_SpriteRenderer__set_color(pUVar2,&UStack_18,(MethodInfo *)0x0);
      goto LAB_180411940;
    }
  }
  pEVar3 = (__this->fields).super.MeshController;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Object__op_Inequality
            ((UnityEngine_Object_o *)pEVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
LAB_180411940:
  if (-1 < (__this->fields).TgtArrow) {
    if (DAT_183441f7b == '\0') {
      FUN_1802b54c0(&GridPieceObjAssassin_<_MyUpdate>d__18_TypeInfo);
      DAT_183441f7b = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjAssassin_<_MyUpdate>d__18_TypeInfo);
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
    MVar6 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
    (__this->fields)._update.fields._id = (int32_t)MVar6.fields._id;
  }
  return;
}

/* ==================== GridPieceObjAssassin :: public override void Reset() { } | RVA 0x411D30 | VA 0x180411D30 | Ghidra 函数: GridPieceObjAssassin$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjAssassin__Reset(GridPieceObjAssassin_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_183441f74 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441f74 = '\x01';
  }
  GridPieceObj__Reset((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._update.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjAssassin :: protected override void OnEntryComplete() { } | RVA 0x411A90 | VA 0x180411A90 | Ghidra 函数: GridPieceObjAssassin$$OnEntryComplete ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjAssassin__OnEntryComplete(GridPieceObjAssassin_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  UnityEngine_GameObject_o *gameObject;
  
  if (DAT_183441f75 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441f75 = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  pSVar2 = GridPieceObjAssassin___RunInvisibility(__this,2.0,(MethodInfo *)0x0);
  gameObject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  pSVar2 = MECExtensionMethods__CancelWith(pSVar2,gameObject,(MethodInfo *)0x0);
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MVar1 = MEC_Timing__RunCoroutine(pSVar2,(MethodInfo *)0x0);
  (__this->fields)._invizAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== GridPieceObjAssassin :: private IEnumerator<float> _RunInvisibility(float waitLen) { } | RVA 0x411F80 | VA 0x180411F80 | Ghidra 函数: GridPieceObjAssassin$$_RunInvisibility ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjAssassin___RunInvisibility
          (GridPieceObjAssassin_o *__this,float waitLen,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441f76 == '\0') {
    FUN_1802b54c0(&GridPieceObjAssassin_<_RunInvisibility>d__11_TypeInfo);
    DAT_183441f76 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjAssassin_<_RunInvisibility>d__11_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(float *)&msg[2].klass = waitLen;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjAssassin :: private IEnumerator<float> _Reappear() { } | RVA 0x411F10 | VA 0x180411F10 | Ghidra 函数: GridPieceObjAssassin$$_Reappear ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjAssassin___Reappear(GridPieceObjAssassin_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441f77 == '\0') {
    FUN_1802b54c0(&GridPieceObjAssassin_<_Reappear>d__12_TypeInfo);
    DAT_183441f77 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjAssassin_<_Reappear>d__12_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjAssassin :: private float PickRandomCycle() { } | RVA 0x411D10 | VA 0x180411D10 | Ghidra 函数: GridPieceObjLaser$$PickRandomCycle__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridPieceObjLaser__PickRandomCycle__ICF6(GridPieceObjLaser_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = UnityEngine_Random__Range
                    ((__this->fields).MinShootCycle,(__this->fields).MaxShootCycle,(MethodInfo *)0x0
                    );
  return fVar1;
}

/* ==================== GridPieceObjAssassin :: private void SetInvizPct(float pct) { } | RVA 0x411D90 | VA 0x180411D90 | Ghidra 函数: GridPieceObjAssassin$$SetInvizPct ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjAssassin__SetInvizPct(GridPieceObjAssassin_o *__this,float pct,MethodInfo *method)

{
  UnityEngine_MaterialPropertyBlock_o *__this_00;
  EnemyMeshController_o *__this_01;
  GridPieceShadow_o *pGVar1;
  UnityEngine_SpriteRenderer_o *__this_02;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Color_o aUStack_28 [2];
  
  if (DAT_183441f78 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14340);
    DAT_183441f78 = '\x01';
  }
  __this_00 = (__this->fields).super._matBlock;
  if (__this_00 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
    UnityEngine_MaterialPropertyBlock__SetFloat(__this_00,StringLiteral_14340,pct,(MethodInfo *)0x0)
    ;
    __this_01 = (__this->fields).super.MeshController;
    if (__this_01 != (EnemyMeshController_o *)0x0) {
      EnemyMeshController__ApplyMatBlock
                (__this_01,(__this->fields).super._matBlock,(MethodInfo *)0x0);
    }
    pGVar1 = (__this->fields).super.Shadow;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pGVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (!bVar3) {
      return;
    }
    pGVar1 = (__this->fields).super.Shadow;
    if (pGVar1 != (GridPieceShadow_o *)0x0) {
      __this_02 = (pGVar1->fields).Rend;
      aUStack_28[0].fields.a = (1.0 - pct) * 0.175;
      if (__this_02 != (UnityEngine_SpriteRenderer_o *)0x0) {
        aUStack_28[0].fields.r = 0.0;
        aUStack_28[0].fields.g = 0.0;
        aUStack_28[0].fields.b = 0.0;
        UnityEngine_SpriteRenderer__set_color(__this_02,aUStack_28,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjAssassin :: protected override void OnPlayerDetected() { } | RVA 0x411B30 | VA 0x180411B30 | Ghidra 函数: GridPieceObjAssassin$$OnPlayerDetected ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjAssassin__OnPlayerDetected(GridPieceObjAssassin_o *__this,MethodInfo *method)

{
  GridPieceObj__OnPlayerDetected((GridPieceObj_o *)__this,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x000180411b59. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._89_OnTouchPlayer.methodPtr)
            (__this,(__this->klass->vtable)._89_OnTouchPlayer.method);
  return;
}

/* ==================== GridPieceObjAssassin :: public override void OnTouchPlayer() { } | RVA 0x411B60 | VA 0x180411B60 | Ghidra 函数: GridPieceObjAssassin$$OnTouchPlayer ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjAssassin__OnTouchPlayer(GridPieceObjAssassin_o *__this,MethodInfo *method)

{
  EnemyMeshController_o *x;
  GridSpriteObj_o *pGVar1;
  UnityEngine_SpriteRenderer_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  MEC_CoroutineHandle_o MVar5;
  Il2CppObject *msg;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_183441f79 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441f79 = '\x01';
  }
  MVar5.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._invizAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar5,(MethodInfo *)0x0);
  x = (__this->fields).super.MeshController;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    if (DAT_183441f77 == '\0') {
      FUN_1802b54c0(&GridPieceObjAssassin_<_Reappear>d__12_TypeInfo);
      DAT_183441f77 = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjAssassin_<_Reappear>d__12_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[1].monitor = __this;
    thunk_FUN_180331db0(&msg[1].monitor);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar5 = MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    (__this->fields)._invizAnim.fields._id = (int32_t)MVar5.fields._id;
    return;
  }
  pGVar1 = (__this->fields).super.SpriteObj;
  if (pGVar1 != (GridSpriteObj_o *)0x0) {
    pUVar2 = (pGVar1->fields).Rend;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (!bVar4) {
      return;
    }
    pGVar1 = (__this->fields).super.SpriteObj;
    if ((pGVar1 != (GridSpriteObj_o *)0x0) &&
       (pUVar2 = (pGVar1->fields).Rend, pUVar2 != (UnityEngine_SpriteRenderer_o *)0x0)) {
      UStack_18.fields.r = 1.0;
      UStack_18.fields.g = 1.0;
      UStack_18.fields.b = 1.0;
      UStack_18.fields.a = 1.0;
      UnityEngine_SpriteRenderer__set_color(pUVar2,&UStack_18,(MethodInfo *)0x0);
      pGVar1 = (__this->fields).super.SpriteObj;
      if ((pGVar1 != (GridSpriteObj_o *)0x0) &&
         (pUVar2 = (pGVar1->fields).Rend, pUVar2 != (UnityEngine_SpriteRenderer_o *)0x0)) {
        UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar2,true,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GridPieceObjAssassin :: protected override void OnAttackChargeCancelled() { } | RVA 0x4119F0 | VA 0x1804119F0 | Ghidra 函数: GridPieceObjAssassin$$OnAttackChargeCancelled ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjAssassin__OnAttackChargeCancelled
               (GridPieceObjAssassin_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  UnityEngine_GameObject_o *gameObject;
  
  if (DAT_183441f7a == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441f7a = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._invizAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  pSVar2 = GridPieceObjAssassin___RunInvisibility(__this,0.5,(MethodInfo *)0x0);
  gameObject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  pSVar2 = MECExtensionMethods__CancelWith(pSVar2,gameObject,(MethodInfo *)0x0);
  MVar1 = MEC_Timing__RunCoroutine(pSVar2,(MethodInfo *)0x0);
  (__this->fields)._invizAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== GridPieceObjAssassin :: private IEnumerator<float> _MyUpdate() { } | RVA 0x411EA0 | VA 0x180411EA0 | Ghidra 函数: GridPieceObjAssassin$$_MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjAssassin___MyUpdate(GridPieceObjAssassin_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441f7b == '\0') {
    FUN_1802b54c0(&GridPieceObjAssassin_<_MyUpdate>d__18_TypeInfo);
    DAT_183441f7b = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjAssassin_<_MyUpdate>d__18_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjAssassin :: public override void Die(bool runDeathAnim) { } | RVA 0x411790 | VA 0x180411790 | Ghidra 函数: GridPieceObjAssassin$$Die ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjAssassin__Die(GridPieceObjAssassin_o *__this,bool runDeathAnim,MethodInfo *method)

{
  GridPieceObj__Die((GridPieceObj_o *)__this,runDeathAnim,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x0001804117ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._89_OnTouchPlayer.methodPtr)
            (__this,(__this->klass->vtable)._89_OnTouchPlayer.method);
  return;
}

/* ==================== GridPieceObjAssassin :: public void .ctor() { } | RVA 0x412000 | VA 0x180412000 | Ghidra 函数: GridPieceObjAssassin$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjAssassin___ctor(GridPieceObjAssassin_o *__this,MethodInfo *method)

{
  (__this->fields).TgtArrow = -1;
  (__this->fields).MinShootCycle = 0.5;
  (__this->fields).MaxShootCycle = 1.0;
  (__this->fields).NumArrowsPerShot = 1;
  (__this->fields).ArrowArc = 90.0;
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjAssassin.<_MyUpdate>d__18 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjAssassin.<_MyUpdate>d__18 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjAssassin.<_MyUpdate>d__18 :: private bool MoveNext() { } | RVA 0x4187D0 | VA 0x1804187D0 | Ghidra 函数: GridPieceObjAssassin.<_MyUpdate>d__18$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjAssassin_<_MyUpdate>d__18__MoveNext
               (GridPieceObjAssassin___MyUpdate_d__18_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  UnityEngine_Vector2_Fields v;
  FMOD_GUID_Fields FVar3;
  GridPieceObjAssassin_o *__this_00;
  BattleSaveData_o *pBVar4;
  UnityEngine_Vector3_StaticFields *pUVar5;
  Player_o *__this_01;
  AudioMgr_o *__this_02;
  LevelMgr_o *pLVar6;
  code *pcVar7;
  char cVar8;
  bool bVar9;
  undefined uVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  UnityEngine_Vector2_Fields *pUVar13;
  UnityEngine_Vector2_o dir;
  PoolMgr_o *pPVar14;
  int iVar15;
  GridPieceInst_o *pGVar16;
  int32_t t;
  float fVar17;
  float fVar18;
  undefined8 in_stack_ffffffffffffff38;
  undefined4 uVar19;
  undefined8 uStack_b8;
  float fStack_b0;
  FMOD_GUID_Fields aFStack_a8 [8];
  
  uVar19 = (undefined4)((ulonglong)in_stack_ffffffffffffff38 >> 0x20);
  if (DAT_183441f7c == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    DAT_183441f7c = '\x01';
  }
  iVar15 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar15 == 0) {
    (__this->fields).__1__state = -1;
    pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_180418e8f;
    fVar1 = (pBVar4->fields).ElapsedTime;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar6 = LevelMgr_TypeInfo->static_fields->I;
    if ((pLVar6 == (LevelMgr_o *)0x0) ||
       (fVar17 = LevelMgr__GetTurnLen(pLVar6,(MethodInfo *)0x0),
       __this_00 == (GridPieceObjAssassin_o *)0x0)) goto LAB_180418e8f;
    fVar18 = UnityEngine_Random__Range
                       ((__this_00->fields).MinShootCycle,(__this_00->fields).MaxShootCycle,
                        (MethodInfo *)0x0);
    (__this->fields)._nextShootTime_5__2 = fVar18 * fVar17 + fVar1;
  }
  else {
    if ((iVar15 != 1) && (iVar15 != 2)) {
      return (bool)0;
    }
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjAssassin_o *)0x0) goto LAB_180418e8f;
  }
  pGVar16 = (__this_00->fields).super.Inst;
  if (pGVar16 != (GridPieceInst_o *)0x0) {
    if ((pGVar16->fields).CurState == 1) {
      return false;
    }
    if (((pGVar16->fields).CurState != 0) ||
       (cVar8 = (*(__this_00->klass->vtable)._22_IsTopOfStack.methodPtr)(__this_00), cVar8 == '\0'))
    {
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return (bool)1;
    }
    pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar4 != (BattleSaveData_o *)0x0) {
      bVar9 = BattleSaveData__IsGameplayOver(pBVar4,(MethodInfo *)0x0);
      if (bVar9) {
        return (bool)0;
      }
      pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar4 != (BattleSaveData_o *)0x0) {
        fVar1 = (pBVar4->fields).ElapsedTime;
        iVar15 = 0;
        if (fVar1 < (__this->fields)._nextShootTime_5__2) {
LAB_180418e10:
          (__this->fields).__1__state = 2;
          (__this->fields).__2__current = 0.0;
          return true;
        }
        pGVar16 = (__this_00->fields).super.Inst;
        if (pGVar16 != (GridPieceInst_o *)0x0) {
          bVar9 = GridPieceInst__IsFrozen(pGVar16,(MethodInfo *)0x0);
          if (bVar9) goto LAB_180418e10;
          if (DAT_183441fc1 == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
            DAT_183441fc1 = '\x01';
          }
          pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
          uStack_b8._0_4_ = (pUVar5->upVector).fields.x;
          uStack_b8._4_4_ = (pUVar5->upVector).fields.y;
          fStack_b0 = (pUVar5->upVector).fields.z;
          (*(__this_00->klass->vtable)._38_RunHitTilt.methodPtr)
                    (__this_00,0xbf80000000000000,&uStack_b8,0x3f800000,CONCAT44(uVar19,0x3e4ccccd),
                     (__this_00->klass->vtable)._38_RunHitTilt.method);
          if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Player_TypeInfo);
          }
          __this_01 = Player_TypeInfo->static_fields->I;
          if ((__this_01 != (Player_o *)0x0) &&
             (pUVar11 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
             pUVar11 != (UnityEngine_Transform_o *)0x0)) {
            pUVar12 = UnityEngine_Transform__get_position
                                ((UnityEngine_Vector3_o *)aFStack_a8,pUVar11,(MethodInfo *)0x0);
            uStack_b8._0_4_ = (pUVar12->fields).x;
            uStack_b8._4_4_ = (pUVar12->fields).y;
            fVar17 = (pUVar12->fields).z;
            pUVar11 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
              pUVar12 = UnityEngine_Transform__get_position
                                  ((UnityEngine_Vector3_o *)aFStack_a8,pUVar11,(MethodInfo *)0x0);
              uVar2._0_4_ = (pUVar12->fields).x;
              uVar2._4_4_ = (pUVar12->fields).y;
              fStack_b0 = fVar17 - (pUVar12->fields).z;
              uStack_b8 = CONCAT44(uStack_b8._4_4_ - (float)((ulonglong)uVar2 >> 0x20),
                                   (float)uStack_b8 - (float)uVar2);
              pUVar13 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aFStack_a8);
              v = *pUVar13;
              bVar9 = FMODUnity_EventReference__get_IsNull
                                (&(__this_00->fields).SFXOnShoot,(MethodInfo *)0x0);
              if (!bVar9) {
                if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                }
                FVar3 = (__this_00->fields).SFXOnShoot.fields.Guid.fields;
                __this_02 = AudioMgr_TypeInfo->static_fields->I;
                pUVar11 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
                if (__this_02 == (AudioMgr_o *)0x0) goto LAB_180418e8f;
                aFStack_a8[0] = FVar3;
                AudioMgr__PlayEvent(__this_02,(FMODUnity_EventReference_o *)aFStack_a8,pUVar11,1.0,
                                    (MethodInfo *)0x0);
              }
              while (iVar15 < (__this_00->fields).NumArrowsPerShot) {
                pGVar16 = (__this_00->fields).super.Inst;
                if ((__this_00->fields).NumArrowsPerShot < 2) {
                  if (pGVar16 == (GridPieceInst_o *)0x0) goto LAB_180418e8f;
                  bVar9 = GridPieceInst__HasStatusEffect(pGVar16,10,(MethodInfo *)0x0);
                  if (bVar9) {
                    pPVar14 = PoolMgr_TypeInfo->static_fields->I;
                    t = (__this_00->fields).TgtArrow;
                    pGVar16 = (__this_00->fields).super.Inst;
                    fVar17 = UnityEngine_Random__get_value((MethodInfo *)0x0);
                    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    fVar17 = fVar17 * 45.0;
                    goto LAB_180418d79;
                  }
                  pPVar14 = PoolMgr_TypeInfo->static_fields->I;
                  if (pPVar14 == (PoolMgr_o *)0x0) goto LAB_180418e8f;
                  PoolMgr__CreateArrow
                            (pPVar14,(__this_00->fields).TgtArrow,(__this_00->fields).super.Inst,
                             (UnityEngine_Vector2_o)v,(MethodInfo *)0x0);
                  iVar15 = iVar15 + 1;
                }
                else {
                  fVar17 = ((float)iVar15 / (float)((__this_00->fields).NumArrowsPerShot + -1)) *
                           (__this_00->fields).ArrowArc +
                           (float)((uint)(__this_00->fields).ArrowArc ^ 0x80000000) * 0.5;
                  if (pGVar16 == (GridPieceInst_o *)0x0) goto LAB_180418e8f;
                  bVar9 = GridPieceInst__HasStatusEffect(pGVar16,10,(MethodInfo *)0x0);
                  t = (__this_00->fields).TgtArrow;
                  pGVar16 = (__this_00->fields).super.Inst;
                  pPVar14 = PoolMgr_TypeInfo->static_fields->I;
                  if (bVar9) {
                    fVar18 = UnityEngine_Random__get_value((MethodInfo *)0x0);
                    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    fVar17 = fVar18 * 45.0 + fVar17;
                  }
                  else if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
LAB_180418d79:
                  dir = Mathk__Rotate(v,fVar17,(MethodInfo *)0x0);
                  if (pPVar14 == (PoolMgr_o *)0x0) goto LAB_180418e8f;
                  PoolMgr__CreateArrow(pPVar14,t,pGVar16,dir,(MethodInfo *)0x0);
                  iVar15 = iVar15 + 1;
                }
              }
              if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(LevelMgr_TypeInfo);
              }
              pLVar6 = LevelMgr_TypeInfo->static_fields->I;
              if (pLVar6 != (LevelMgr_o *)0x0) {
                fVar17 = LevelMgr__GetTurnLen(pLVar6,(MethodInfo *)0x0);
                fVar18 = UnityEngine_Random__Range
                                   ((__this_00->fields).MinShootCycle,
                                    (__this_00->fields).MaxShootCycle,(MethodInfo *)0x0);
                (__this->fields)._nextShootTime_5__2 = fVar18 * fVar17 + fVar1;
                goto LAB_180418e10;
              }
            }
          }
        }
      }
    }
  }
LAB_180418e8f:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar10 = (*pcVar7)();
  return (bool)uVar10;
}

/* ==================== GridPieceObjAssassin.<_MyUpdate>d__18 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjAssassin.<_MyUpdate>d__18 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x418EA0 | VA 0x180418EA0 | Ghidra 函数: GridPieceObjAssassin.<_MyUpdate>d__18$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjAssassin_<_MyUpdate>d__18__System_Collections_IEnumerator_Reset
               (GridPieceObjAssassin___MyUpdate_d__18_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjAssassin_<_MyUpdate>d__18_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjAssassin.<_MyUpdate>d__18 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== GridPieceObjAssassin.<_Reappear>d__12 :: private bool MoveNext() { } | RVA 0x419840 | VA 0x180419840 | Ghidra 函数: GridPieceObjAssassin.<_Reappear>d__12$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjAssassin_<_Reappear>d__12__MoveNext
               (GridPieceObjAssassin___Reappear_d__12_o *__this,MethodInfo *method)

{
  int iVar1;
  GridPieceObjAssassin_o *__this_00;
  EnemyMeshController_o *__this_01;
  BattleSaveData_o *pBVar2;
  AnimCurveMgr_o *pAVar3;
  UnityEngine_AnimationCurve_o *__this_02;
  code *pcVar4;
  undefined uVar5;
  UnityEngine_GameObject_o *__this_03;
  float fVar6;
  
  if (DAT_183441f7d == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    DAT_183441f7d = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (((__this_00 == (GridPieceObjAssassin_o *)0x0) ||
        (__this_01 = (__this_00->fields).super.MeshController,
        __this_01 == (EnemyMeshController_o *)0x0)) ||
       (__this_03 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
       __this_03 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804199bd;
    UnityEngine_GameObject__SetActive(__this_03,true,(MethodInfo *)0x0);
    pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_1804199bd;
    (__this->fields)._startTime_5__2 = (pBVar2->fields).ElapsedTime;
    (__this->fields)._entryLen_5__3 = 0.5;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar2 != (BattleSaveData_o *)0x0) {
    fVar6 = (__this->fields)._entryLen_5__3;
    if (fVar6 <= (pBVar2->fields).ElapsedTime - (__this->fields)._startTime_5__2) {
      if (__this_00 != (GridPieceObjAssassin_o *)0x0) {
        GridPieceObjAssassin__SetInvizPct(__this_00,0.0,(MethodInfo *)0x0);
        return false;
      }
    }
    else {
      pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
      if (pAVar3 != (AnimCurveMgr_o *)0x0) {
        __this_02 = (pAVar3->fields).CrvEaseOut;
        if ((__this_02 != (UnityEngine_AnimationCurve_o *)0x0) &&
           (fVar6 = UnityEngine_AnimationCurve__Evaluate
                              (__this_02,
                               ((BattleSaveData_TypeInfo->static_fields->I->fields).ElapsedTime -
                               (__this->fields)._startTime_5__2) / fVar6,(MethodInfo *)0x0),
           __this_00 != (GridPieceObjAssassin_o *)0x0)) {
          GridPieceObjAssassin__SetInvizPct(__this_00,1.0 - fVar6,(MethodInfo *)0x0);
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
  }
LAB_1804199bd:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== GridPieceObjAssassin.<_Reappear>d__12 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4199D0 | VA 0x1804199D0 | Ghidra 函数: GridPieceObjAssassin.<_Reappear>d__12$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjAssassin_<_Reappear>d__12__System_Collections_IEnumerator_Reset
               (GridPieceObjAssassin___Reappear_d__12_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjAssassin_<_Reappear>d__12_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjAssassin.<_RunInvisibility>d__11 :: private bool MoveNext() { } | RVA 0x41FE60 | VA 0x18041FE60 | Ghidra 函数: GridPieceObjAssassin.<_RunInvisibility>d__11$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjAssassin_<_RunInvisibility>d__11__MoveNext
               (GridPieceObjAssassin___RunInvisibility_d__11_o *__this,MethodInfo *method)

{
  int iVar1;
  GridPieceObjAssassin_o *__this_00;
  BattleSaveData_o *pBVar2;
  AnimCurveMgr_o *pAVar3;
  UnityEngine_AnimationCurve_o *__this_01;
  EnemyMeshController_o *pEVar4;
  TimeMgr_o *pTVar5;
  GridSpriteObj_o *pGVar6;
  UnityEngine_SpriteRenderer_o *pUVar7;
  code *pcVar8;
  bool bVar9;
  undefined uVar10;
  UnityEngine_GameObject_o *__this_02;
  float fVar11;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_183441f7e == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441f7e = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar2 == (BattleSaveData_o *)0x0) ||
       ((__this->fields)._startTime_5__2 = (pBVar2->fields).ElapsedTime,
       __this_00 == (GridPieceObjAssassin_o *)0x0)) goto LAB_1804201f6;
    GridPieceObjAssassin__SetInvizPct(__this_00,0.0,(MethodInfo *)0x0);
LAB_18041ff32:
    pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_1804201f6;
    if ((pBVar2->fields).ElapsedTime - (__this->fields)._startTime_5__2 < (__this->fields).waitLen)
    {
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_1804201f6;
    (__this->fields)._startTime_5__2 = (pBVar2->fields).ElapsedTime;
    (__this->fields)._entryLen_5__3 = 1.0;
LAB_18041ff96:
    pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_1804201f6;
    fVar11 = (__this->fields)._entryLen_5__3;
    if ((pBVar2->fields).ElapsedTime - (__this->fields)._startTime_5__2 < fVar11) {
      pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
      if (pAVar3 != (AnimCurveMgr_o *)0x0) {
        __this_01 = (pAVar3->fields).CrvEaseOut;
        if ((__this_01 != (UnityEngine_AnimationCurve_o *)0x0) &&
           (fVar11 = UnityEngine_AnimationCurve__Evaluate
                               (__this_01,
                                ((BattleSaveData_TypeInfo->static_fields->I->fields).ElapsedTime -
                                (__this->fields)._startTime_5__2) / fVar11,(MethodInfo *)0x0),
           __this_00 != (GridPieceObjAssassin_o *)0x0)) {
          GridPieceObjAssassin__SetInvizPct(__this_00,fVar11,(MethodInfo *)0x0);
          (__this->fields).__1__state = 2;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
      goto LAB_1804201f6;
    }
    if (__this_00 == (GridPieceObjAssassin_o *)0x0) goto LAB_1804201f6;
    pEVar4 = (__this_00->fields).super.MeshController;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar9 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pEVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar9) {
      pEVar4 = (__this_00->fields).super.MeshController;
      if ((pEVar4 != (EnemyMeshController_o *)0x0) &&
         (__this_02 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pEVar4,(MethodInfo *)0x0),
         __this_02 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(__this_02,false,(MethodInfo *)0x0);
        return false;
      }
      goto LAB_1804201f6;
    }
    pGVar6 = (__this_00->fields).super.SpriteObj;
    if (pGVar6 == (GridSpriteObj_o *)0x0) goto LAB_1804201f6;
    pUVar7 = (pGVar6->fields).Rend;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar9 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (!bVar9) {
      return false;
    }
    pTVar5 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_1804201f6;
    (__this->fields)._startTime_5__2 = (pTVar5->fields)._gameTime;
    (__this->fields)._c_5__4.fields.r = 1.0;
    (__this->fields)._c_5__4.fields.g = 1.0;
    (__this->fields)._c_5__4.fields.b = 1.0;
    (__this->fields)._c_5__4.fields.a = 1.0;
  }
  else {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
      goto LAB_18041ff32;
    }
    if (iVar1 == 2) {
      (__this->fields).__1__state = -1;
      goto LAB_18041ff96;
    }
    if (iVar1 != 3) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar5 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar5 != (TimeMgr_o *)0x0) {
    if (0.5 <= (pTVar5->fields)._gameTime - (__this->fields)._startTime_5__2) {
      if (((__this_00 != (GridPieceObjAssassin_o *)0x0) &&
          (pGVar6 = (__this_00->fields).super.SpriteObj, pGVar6 != (GridSpriteObj_o *)0x0)) &&
         (pUVar7 = (pGVar6->fields).Rend, pUVar7 != (UnityEngine_SpriteRenderer_o *)0x0)) {
        UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar7,false,(MethodInfo *)0x0);
        (__this->fields)._c_5__4.fields = (UnityEngine_Color_Fields)ZEXT816(0);
        return false;
      }
    }
    else {
      fVar11 = TimeMgr__GetPct(pTVar5,(__this->fields)._startTime_5__2,0.5,(MethodInfo *)0x0);
      (__this->fields)._c_5__4.fields.a = 1.0 - fVar11;
      if (((__this_00 != (GridPieceObjAssassin_o *)0x0) &&
          (pGVar6 = (__this_00->fields).super.SpriteObj, pGVar6 != (GridSpriteObj_o *)0x0)) &&
         (pUVar7 = (pGVar6->fields).Rend, pUVar7 != (UnityEngine_SpriteRenderer_o *)0x0)) {
        UStack_18.fields.r = (__this->fields)._c_5__4.fields.r;
        UStack_18.fields.g = (__this->fields)._c_5__4.fields.g;
        UStack_18.fields.b = (__this->fields)._c_5__4.fields.b;
        UStack_18.fields.a = (__this->fields)._c_5__4.fields.a;
        UnityEngine_SpriteRenderer__set_color(pUVar7,&UStack_18,(MethodInfo *)0x0);
        (__this->fields).__1__state = 3;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
LAB_1804201f6:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  uVar10 = (*pcVar8)();
  return (bool)uVar10;
}

/* ==================== GridPieceObjAssassin.<_RunInvisibility>d__11 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x420200 | VA 0x180420200 | Ghidra 函数: GridPieceObjAssassin.<_RunInvisibility>d__11$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjAssassin_<_RunInvisibility>d__11__System_Collections_IEnumerator_Reset
               (GridPieceObjAssassin___RunInvisibility_d__11_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjAssassin_<_RunInvisibility>d__11_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
