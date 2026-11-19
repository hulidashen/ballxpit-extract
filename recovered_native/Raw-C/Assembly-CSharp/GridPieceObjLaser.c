/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjLaser :: public override void Init(GridPieceInst inst) { } | RVA 0x429470 | VA 0x180429470 | Ghidra 函数: GridPieceObjLaser$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjLaser__Init(GridPieceObjLaser_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  EnemyMeshController_o *pEVar1;
  code *pcVar2;
  bool bVar3;
  MEC_CoroutineHandle_o MVar4;
  UnityEngine_Transform_o *pUVar5;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_18344200a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Transform>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12591);
    DAT_18344200a = '\x01';
  }
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  pEVar1 = (__this->fields).super.MeshController;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pEVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pEVar1 = (__this->fields).super.MeshController;
    if (pEVar1 == (EnemyMeshController_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if ((pEVar1->fields).TaggedXfms !=
        (System_Collections_Generic_Dictionary_string__Transform__o *)0x0) {
      pUVar5 = (UnityEngine_Transform_o *)
               System_Collections_Generic_Dictionary<object,_object>__get_Item
                         ((System_Collections_Generic_Dictionary_object__object__o *)
                          (pEVar1->fields).TaggedXfms,(Il2CppObject *)StringLiteral_12591,
                          (MethodInfo_10122E0 *)
                          Method_System_Collections_Generic_Dictionary<string,_Transform>_get_Item__
                         );
      (__this->fields).XfmLaserStart = pUVar5;
      thunk_FUN_180331db0(&(__this->fields).XfmLaserStart);
    }
  }
  if (DAT_18344200c == '\0') {
    FUN_1802b54c0(&GridPieceObjLaser_<_MyUpdate>d__10_TypeInfo);
    DAT_18344200c = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjLaser_<_MyUpdate>d__10_TypeInfo);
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
  MVar4 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
  (__this->fields)._update.fields._id = (int32_t)MVar4.fields._id;
  return;
}

/* ==================== GridPieceObjLaser :: public override void Reset() { } | RVA 0x4295F0 | VA 0x1804295F0 | Ghidra 函数: GridPieceObjLaser$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjLaser__Reset(GridPieceObjLaser_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_18344200b == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344200b = '\x01';
  }
  GridPieceObj__Reset((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._update.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjLaser :: private float PickRandomCycle() { } | RVA 0x411D10 | VA 0x180411D10 | Ghidra 函数: GridPieceObjLaser$$PickRandomCycle__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridPieceObjLaser__PickRandomCycle__ICF6(GridPieceObjLaser_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = UnityEngine_Random__Range
                    ((__this->fields).MinShootCycle,(__this->fields).MaxShootCycle,(MethodInfo *)0x0
                    );
  return fVar1;
}

/* ==================== GridPieceObjLaser :: private IEnumerator<float> _MyUpdate() { } | RVA 0x429650 | VA 0x180429650 | Ghidra 函数: GridPieceObjLaser$$_MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjLaser___MyUpdate(GridPieceObjLaser_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344200c == '\0') {
    FUN_1802b54c0(&GridPieceObjLaser_<_MyUpdate>d__10_TypeInfo);
    DAT_18344200c = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjLaser_<_MyUpdate>d__10_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjLaser :: public override float GetLocalPlatformTopZ() { } | RVA 0x429460 | VA 0x180429460 | Ghidra 函数: GridPieceObjLaser$$GetLocalPlatformTopZ ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridPieceObjLaser__GetLocalPlatformTopZ(GridPieceObjLaser_o *__this,MethodInfo *method)

{
  return -0.45;
}

/* ==================== GridPieceObjLaser :: public void .ctor() { } | RVA 0x4296C0 | VA 0x1804296C0 | Ghidra 函数: GridPieceObjLaser$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjLaser___ctor(GridPieceObjLaser_o *__this,MethodInfo *method)

{
  (__this->fields).MinShootCycle = 0.5;
  (__this->fields).MaxShootCycle = 1.0;
  (__this->fields).PreviewLength = 3.0;
  (__this->fields).LaserWidth = 0.5;
  (__this->fields).LaserType = 2;
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjLaser.<_MyUpdate>d__10 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjLaser.<_MyUpdate>d__10 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjLaser.<_MyUpdate>d__10 :: private bool MoveNext() { } | RVA 0x42DCF0 | VA 0x18042DCF0 | Ghidra 函数: GridPieceObjLaser.<_MyUpdate>d__10$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjLaser_<_MyUpdate>d__10__MoveNext
               (GridPieceObjLaser___MyUpdate_d__10_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  int iVar2;
  int32_t laserType;
  GridPieceObjLaser_o *shooter;
  GridPieceInst_o *pGVar3;
  BattleSaveData_o *pBVar4;
  UnityEngine_Vector3_StaticFields *pUVar5;
  Player_o *__this_00;
  CharBattleInst_o *__this_01;
  FXMgr_o *__this_02;
  LevelMgr_o *pLVar6;
  code *pcVar7;
  bool bVar8;
  char cVar9;
  undefined uVar10;
  int32_t dmg;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  UnityEngine_Vector2_Fields v;
  UnityEngine_Transform_o *startXfm;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  UnityEngine_Vector2_Fields UStackX_8;
  undefined8 in_stack_ffffffffffffff58;
  undefined4 uVar17;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Vector3_o aUStack_68 [6];
  
  uVar17 = (undefined4)((ulonglong)in_stack_ffffffffffffff58 >> 0x20);
  if (DAT_18344200d == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    DAT_18344200d = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  shooter = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_18042e2ba;
    fVar14 = (pBVar4->fields).ElapsedTime;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar6 = LevelMgr_TypeInfo->static_fields->I;
    if ((pLVar6 == (LevelMgr_o *)0x0) ||
       (fVar13 = LevelMgr__GetTurnLen(pLVar6,(MethodInfo *)0x0),
       shooter == (GridPieceObjLaser_o *)0x0)) goto LAB_18042e2ba;
    fVar15 = UnityEngine_Random__Range
                       ((shooter->fields).MinShootCycle,(shooter->fields).MaxShootCycle,
                        (MethodInfo *)0x0);
    (__this->fields)._nextShootTime_5__2 = fVar15 * fVar13 + fVar14;
  }
  else {
    if ((iVar2 != 1) && (iVar2 != 2)) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (shooter == (GridPieceObjLaser_o *)0x0) goto LAB_18042e2ba;
  }
  pGVar3 = (shooter->fields).super.Inst;
  if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_18042e2ba;
  if ((pGVar3->fields).CurState == 1) {
    return false;
  }
  if ((pGVar3->fields).CurState != 0) {
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_18042e2ba;
  bVar8 = BattleSaveData__IsGameplayOver(pBVar4,(MethodInfo *)0x0);
  if (bVar8) {
    return false;
  }
  pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_18042e2ba;
  if ((pBVar4->fields).ElapsedTime < (__this->fields)._nextShootTime_5__2) goto LAB_18042e261;
  pGVar3 = (shooter->fields).super.Inst;
  if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_18042e2ba;
  bVar8 = GridPieceInst__IsFrozen(pGVar3,(MethodInfo *)0x0);
  if (bVar8) goto LAB_18042e261;
  cVar9 = (*(((GridPieceObj_c *)shooter->klass)->vtable)._22_IsTopOfStack.methodPtr)(shooter);
  if (cVar9 != '\0') {
    if (DAT_183441fc1 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441fc1 = '\x01';
    }
    pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
    UStack_78.fields.x = (pUVar5->upVector).fields.x;
    UStack_78.fields.y = (pUVar5->upVector).fields.y;
    UStack_78.fields.z = (pUVar5->upVector).fields.z;
    (*(((GridPieceObj_c *)shooter->klass)->vtable)._38_RunHitTilt.methodPtr)
              (shooter,0xbf80000000000000,&UStack_78,0x3f800000,CONCAT44(uVar17,0x3e4ccccd),
               (((GridPieceObj_c *)shooter->klass)->vtable)._38_RunHitTilt.method);
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    __this_00 = Player_TypeInfo->static_fields->I;
    if ((__this_00 == (Player_o *)0x0) ||
       (pUVar11 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
       pUVar11 == (UnityEngine_Transform_o *)0x0)) goto LAB_18042e2ba;
    pUVar12 = UnityEngine_Transform__get_position(aUStack_68,pUVar11,(MethodInfo *)0x0);
    UStack_78.fields.x = (pUVar12->fields).x;
    UStack_78.fields.y = (pUVar12->fields).y;
    UStack_78.fields.z = (pUVar12->fields).z;
    pUVar11 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)shooter,(MethodInfo *)0x0);
    if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18042e2ba;
    pUVar12 = UnityEngine_Transform__get_position(aUStack_68,pUVar11,(MethodInfo *)0x0);
    uVar1._0_4_ = (pUVar12->fields).x;
    uVar1._4_4_ = (pUVar12->fields).y;
    UStackX_8 = (UnityEngine_Vector2_Fields)
                CONCAT44(UStack_78.fields.y - (float)((ulonglong)uVar1 >> 0x20),
                         UStack_78.fields.x - (float)uVar1);
    v = (UnityEngine_Vector2_Fields)
        UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&UStackX_8,(MethodInfo *)0x0);
    pGVar3 = (shooter->fields).super.Inst;
    UStackX_8 = v;
    if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_18042e2ba;
    bVar8 = GridPieceInst__HasStatusEffect(pGVar3,10,(MethodInfo *)0x0);
    if (bVar8) {
LAB_18042e0ab:
      fVar14 = UnityEngine_Random__get_value((MethodInfo *)0x0);
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UStackX_8 = (UnityEngine_Vector2_Fields)
                  Mathk__Rotate((UnityEngine_Vector2_o)v,fVar14 * 45.0 - 22.5,(MethodInfo *)0x0);
    }
    else {
      __this_01 = CharBattleInst_TypeInfo->static_fields->I;
      if (__this_01 == (CharBattleInst_o *)0x0) goto LAB_18042e2ba;
      bVar8 = CharBattleInst__HasProp(__this_01,0x13,(MethodInfo *)0x0);
      if (bVar8) goto LAB_18042e0ab;
    }
    startXfm = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)shooter,(MethodInfo *)0x0);
    pUVar11 = (shooter->fields).XfmLaserStart;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar8 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                      );
    if (bVar8) {
      startXfm = (shooter->fields).XfmLaserStart;
    }
    laserType = (shooter->fields).LaserType;
    __this_02 = FXMgr_TypeInfo->static_fields->I;
    pGVar3 = (shooter->fields).super.Inst;
    fVar15 = UStackX_8.y;
    fVar14 = (shooter->fields).PreviewLength;
    fVar13 = (shooter->fields).LaserWidth;
    if ((pGVar3 == (GridPieceInst_o *)0x0) ||
       (dmg = GridPieceInst__GetArrowDamage(pGVar3,(MethodInfo *)0x0), __this_02 == (FXMgr_o *)0x0))
    goto LAB_18042e2ba;
    UStack_78.fields.y = fVar15;
    UStack_78.fields.x = UStackX_8.x;
    UStack_78.fields.z = 0.0;
    FXMgr__CreateEnemyLaser
              (__this_02,laserType,(GridPieceObj_o *)shooter,startXfm,&UStack_78,fVar14,fVar13,dmg,
               (MethodInfo *)0x0);
  }
  pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar4 != (BattleSaveData_o *)0x0) {
    fVar14 = (pBVar4->fields).ElapsedTime;
    fVar13 = (shooter->fields).PreviewLength;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar6 = LevelMgr_TypeInfo->static_fields->I;
    if (pLVar6 != (LevelMgr_o *)0x0) {
      fVar15 = LevelMgr__GetTurnLen(pLVar6,(MethodInfo *)0x0);
      fVar16 = UnityEngine_Random__Range
                         ((shooter->fields).MinShootCycle,(shooter->fields).MaxShootCycle,
                          (MethodInfo *)0x0);
      (__this->fields)._nextShootTime_5__2 = fVar16 * fVar15 + fVar13 + fVar14;
LAB_18042e261:
      (__this->fields).__1__state = 2;
      (__this->fields).__2__current = 0.0;
      return true;
    }
  }
LAB_18042e2ba:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar10 = (*pcVar7)();
  return (bool)uVar10;
}

/* ==================== GridPieceObjLaser.<_MyUpdate>d__10 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjLaser.<_MyUpdate>d__10 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x42E2C0 | VA 0x18042E2C0 | Ghidra 函数: GridPieceObjLaser.<_MyUpdate>d__10$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjLaser_<_MyUpdate>d__10__System_Collections_IEnumerator_Reset
               (GridPieceObjLaser___MyUpdate_d__10_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjLaser_<_MyUpdate>d__10_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjLaser.<_MyUpdate>d__10 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
