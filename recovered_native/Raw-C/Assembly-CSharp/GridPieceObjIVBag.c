/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjIVBag :: public override void Init(GridPieceInst inst) { } | RVA 0x4292B0 | VA 0x1804292B0 | Ghidra 函数: GridPieceObjIVBag$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjIVBag__Init(GridPieceObjIVBag_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183442003 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442003 = '\x01';
  }
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  if (DAT_183442005 == '\0') {
    FUN_1802b54c0(&GridPieceObjIVBag_<_MyUpdate>d__4_TypeInfo);
    DAT_183442005 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjIVBag_<_MyUpdate>d__4_TypeInfo);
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

/* ==================== GridPieceObjIVBag :: public override void Reset() { } | RVA 0x429390 | VA 0x180429390 | Ghidra 函数: GridPieceObjIVBag$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjIVBag__Reset(GridPieceObjIVBag_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_183442004 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442004 = '\x01';
  }
  GridPieceObj__Reset((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._update.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjIVBag :: private IEnumerator<float> _MyUpdate() { } | RVA 0x4293F0 | VA 0x1804293F0 | Ghidra 函数: GridPieceObjIVBag$$_MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjIVBag___MyUpdate(GridPieceObjIVBag_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442005 == '\0') {
    FUN_1802b54c0(&GridPieceObjIVBag_<_MyUpdate>d__4_TypeInfo);
    DAT_183442005 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjIVBag_<_MyUpdate>d__4_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjIVBag :: public override void AttackPlayer() { } | RVA 0x429160 | VA 0x180429160 | Ghidra 函数: GridPieceObjIVBag$$AttackPlayer ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjIVBag__AttackPlayer(GridPieceObjIVBag_o *__this,MethodInfo *method)

{
  GridMgr_o *__this_00;
  code *pcVar1;
  
  if (DAT_183442006 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_183442006 = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  __this_00 = GridMgr_TypeInfo->static_fields->I;
  if (__this_00 != (GridMgr_o *)0x0) {
    GridMgr__KillPiece(__this_00,(GridPieceObj_o *)__this,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjIVBag :: public override void AttackTortoise(PetObjTortoise tortoise) { } | RVA 0x4291D0 | VA 0x1804291D0 | Ghidra 函数: GridPieceObjIVBag$$AttackTortoise ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjIVBag__AttackTortoise
               (GridPieceObjIVBag_o *__this,PetObjTortoise_o *tortoise,MethodInfo *method)

{
  GridMgr_o *__this_00;
  code *pcVar1;
  
  if (DAT_183442007 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_183442007 = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  __this_00 = GridMgr_TypeInfo->static_fields->I;
  if (__this_00 != (GridMgr_o *)0x0) {
    GridMgr__KillPiece(__this_00,(GridPieceObj_o *)__this,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjIVBag :: public override void Die(bool runDeathAnim) { } | RVA 0x429240 | VA 0x180429240 | Ghidra 函数: GridPieceObjIVBag$$Die ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjIVBag__Die(GridPieceObjIVBag_o *__this,bool runDeathAnim,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_183442008 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442008 = '\x01';
  }
  GridPieceObj__Die((GridPieceObj_o *)__this,runDeathAnim,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._update.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjIVBag :: public void .ctor() { } | RVA 0x411780 | VA 0x180411780 | Ghidra 函数: GridPieceObjVoid$$.ctor__ICF10 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjVoid___ctor__ICF10(GridPieceObjVoid_o *__this,MethodInfo *method)

{
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjIVBag.<_MyUpdate>d__4 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjIVBag.<_MyUpdate>d__4 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjIVBag.<_MyUpdate>d__4 :: private bool MoveNext() { } | RVA 0x42EC60 | VA 0x18042EC60 | Ghidra 函数: GridPieceObjIVBag.<_MyUpdate>d__4$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjIVBag_<_MyUpdate>d__4__MoveNext
               (GridPieceObjIVBag___MyUpdate_d__4_o *__this,MethodInfo *method)

{
  GridPieceObjIVBag_o *__this_00;
  LevelMgr_o *__this_01;
  UpgradeMgr_o *__this_02;
  TimeMgr_o *pTVar1;
  GridPieceInst_o *pGVar2;
  FXMgr_o *__this_03;
  UnityEngine_Vector3_StaticFields *pUVar3;
  code *pcVar4;
  UnityEngine_Vector2_Fields UVar5;
  undefined uVar6;
  int iVar7;
  PassiveInst_o *pPVar8;
  UnityEngine_Transform_o *__this_04;
  UnityEngine_Vector3_o *pUVar9;
  float fVar10;
  UnityEngine_Vector3_o UStack_48;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_183442009 == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_183442009 = '\x01';
  }
  iVar7 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar7 == 0) {
    (__this->fields).__1__state = -1;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    __this_01 = LevelMgr_TypeInfo->static_fields->I;
    if (__this_01 == (LevelMgr_o *)0x0) goto LAB_18042ef96;
    fVar10 = LevelMgr__GetTurnLen(__this_01,(MethodInfo *)0x0);
    (__this->fields)._healthPerTurn_5__3 = 0.0;
    (__this->fields)._turnLen_5__2 = fVar10 * 0.5;
    __this_02 = UpgradeMgr_TypeInfo->static_fields->I;
    if ((__this_02 == (UpgradeMgr_o *)0x0) ||
       (pPVar8 = UpgradeMgr__GetPassive(__this_02,0x12,(MethodInfo *)0x0),
       __this_00 == (GridPieceObjIVBag_o *)0x0)) goto LAB_18042ef96;
    (__this_00->fields)._tgtPassive = pPVar8;
    thunk_FUN_180331db0(&(__this_00->fields)._tgtPassive);
    if ((__this_00->fields)._tgtPassive == (PassiveInst_o *)0x0) {
      fVar10 = 5.0;
    }
    else {
      iVar7 = (*(((__this_00->fields)._tgtPassive)->klass->vtable)._5_GetProperty.methodPtr)();
      fVar10 = ((float)iVar7 / 60.0) * (__this->fields)._turnLen_5__2;
    }
    (__this->fields)._healthPerTurn_5__3 = fVar10;
    pTVar1 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar1 == (TimeMgr_o *)0x0) goto LAB_18042ef96;
    (__this->fields)._startTime_5__4 = (pTVar1->fields)._gameTime;
  }
  else {
    if (iVar7 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjIVBag_o *)0x0) goto LAB_18042ef96;
  }
  pGVar2 = (__this_00->fields).super.Inst;
  if (pGVar2 != (GridPieceInst_o *)0x0) {
    if ((pGVar2->fields).CurState == 1) {
      return false;
    }
    pTVar1 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar1 != (TimeMgr_o *)0x0) {
      if ((pTVar1->fields)._gameTime - (__this->fields)._startTime_5__4 <
          (__this->fields)._turnLen_5__2) {
LAB_18042ef72:
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      __this_03 = FXMgr_TypeInfo->static_fields->I;
      __this_04 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if ((__this_04 != (UnityEngine_Transform_o *)0x0) &&
         (pUVar9 = UnityEngine_Transform__get_position(aUStack_38,__this_04,(MethodInfo *)0x0),
         __this_03 != (FXMgr_o *)0x0)) {
        UStack_48.fields.x = (pUVar9->fields).x;
        UStack_48.fields.y = (pUVar9->fields).y;
        UStack_48.fields.z = (pUVar9->fields).z;
        FXMgr__RunLifestealTrail
                  (__this_03,&UStack_48,(__this->fields)._healthPerTurn_5__3,(MethodInfo *)0x0);
        if (DAT_183441d85 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
          DAT_183441d85 = '\x01';
        }
        UVar5 = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields;
        if (DAT_183441fc1 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441fc1 = '\x01';
        }
        pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
        UStack_48.fields.x = (pUVar3->upVector).fields.x;
        UStack_48.fields.y = (pUVar3->upVector).fields.y;
        UStack_48.fields.z = (pUVar3->upVector).fields.z;
        (*(__this_00->klass->vtable)._38_RunHitTilt.methodPtr)
                  (__this_00,UVar5,&UStack_48,0x3f800000,0x3e4ccccd,
                   (__this_00->klass->vtable)._38_RunHitTilt.method);
        pTVar1 = TimeMgr_TypeInfo->static_fields->I;
        if (pTVar1 != (TimeMgr_o *)0x0) {
          (__this->fields)._startTime_5__4 = (pTVar1->fields)._gameTime;
          goto LAB_18042ef72;
        }
      }
    }
  }
LAB_18042ef96:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar6 = (*pcVar4)();
  return (bool)uVar6;
}

/* ==================== GridPieceObjIVBag.<_MyUpdate>d__4 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjIVBag.<_MyUpdate>d__4 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x42EFA0 | VA 0x18042EFA0 | Ghidra 函数: GridPieceObjIVBag.<_MyUpdate>d__4$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjIVBag_<_MyUpdate>d__4__System_Collections_IEnumerator_Reset
               (GridPieceObjIVBag___MyUpdate_d__4_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjIVBag_<_MyUpdate>d__4_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjIVBag.<_MyUpdate>d__4 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
