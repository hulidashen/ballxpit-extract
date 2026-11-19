/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjHealer :: public override void Init(GridPieceInst inst) { } | RVA 0x428F80 | VA 0x180428F80 | Ghidra 函数: GridPieceObjHealer$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjHealer__Init(GridPieceObjHealer_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183441fff == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441fff = '\x01';
  }
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  if (DAT_183442001 == '\0') {
    FUN_1802b54c0(&GridPieceObjHealer_<_MyUpdate>d__7_TypeInfo);
    DAT_183442001 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjHealer_<_MyUpdate>d__7_TypeInfo);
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

/* ==================== GridPieceObjHealer :: public override void Reset() { } | RVA 0x429060 | VA 0x180429060 | Ghidra 函数: GridPieceObjHealer$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjHealer__Reset(GridPieceObjHealer_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_183442000 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442000 = '\x01';
  }
  GridPieceObj__Reset((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._update.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjHealer :: private float PickRandomCycle() { } | RVA 0x411D10 | VA 0x180411D10 | Ghidra 函数: GridPieceObjLaser$$PickRandomCycle__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridPieceObjLaser__PickRandomCycle__ICF6(GridPieceObjLaser_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = UnityEngine_Random__Range
                    ((__this->fields).MinShootCycle,(__this->fields).MaxShootCycle,(MethodInfo *)0x0
                    );
  return fVar1;
}

/* ==================== GridPieceObjHealer :: private IEnumerator<float> _MyUpdate() { } | RVA 0x4290C0 | VA 0x1804290C0 | Ghidra 函数: GridPieceObjHealer$$_MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjHealer___MyUpdate(GridPieceObjHealer_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442001 == '\0') {
    FUN_1802b54c0(&GridPieceObjHealer_<_MyUpdate>d__7_TypeInfo);
    DAT_183442001 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjHealer_<_MyUpdate>d__7_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjHealer :: public void .ctor() { } | RVA 0x429130 | VA 0x180429130 | Ghidra 函数: GridPieceObjHealer$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjHealer___ctor(GridPieceObjHealer_o *__this,MethodInfo *method)

{
  (__this->fields).MinHealCycle = 1.0;
  (__this->fields).MaxHealCycle = 2.0;
  (__this->fields).HealRange = 5.0;
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjHealer.<_MyUpdate>d__7 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjHealer.<_MyUpdate>d__7 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjHealer.<_MyUpdate>d__7 :: private bool MoveNext() { } | RVA 0x42F200 | VA 0x18042F200 | Ghidra 函数: GridPieceObjHealer.<_MyUpdate>d__7$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjHealer_<_MyUpdate>d__7__MoveNext
               (GridPieceObjHealer___MyUpdate_d__7_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  GridPieceObjHealer_o *y;
  GridPieceInst_o *pGVar8;
  BattleSaveData_o *pBVar9;
  UnityEngine_Vector3_StaticFields *pUVar10;
  FXMgr_o *__this_00;
  ColMgr_o *pCVar11;
  System_Collections_Generic_List_Collider2D____o *pSVar12;
  GridMgr_o *pGVar13;
  System_Collections_Generic_Dictionary_object__int__o *__this_01;
  System_Collections_Generic_Dictionary_object__object__o *__this_02;
  GridPieceInst_o *pGVar14;
  longlong lVar15;
  LevelMgr_o *pLVar16;
  code *pcVar17;
  UnityEngine_Vector2_o pointB;
  UnityEngine_Vector2_o pointA;
  char cVar18;
  bool bVar19;
  undefined uVar20;
  int32_t index;
  int32_t iVar21;
  UnityEngine_Transform_o *pUVar22;
  UnityEngine_Vector3_o *pUVar23;
  UnityEngine_Collider2D_array *results;
  int64_t iVar24;
  UnityEngine_Object_o *x;
  int32_t amt;
  longlong lVar25;
  uint uVar26;
  longlong lVar27;
  float fVar28;
  float fVar29;
  undefined8 in_stack_ffffffffffffff48;
  undefined4 uVar30;
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_Vector3_o aUStack_98 [9];
  
  uVar30 = (undefined4)((ulonglong)in_stack_ffffffffffffff48 >> 0x20);
  if (DAT_183442002 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                 );
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    DAT_183442002 = '\x01';
  }
  iVar7 = (__this->fields).__1__state;
  y = (__this->fields).__4__this;
  if (iVar7 == 0) {
    (__this->fields).__1__state = -1;
    pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar9 == (BattleSaveData_o *)0x0) goto LAB_18042fa1d;
    fVar1 = (pBVar9->fields).ElapsedTime;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar16 = LevelMgr_TypeInfo->static_fields->I;
    if ((pLVar16 == (LevelMgr_o *)0x0) ||
       (fVar28 = LevelMgr__GetTurnLen(pLVar16,(MethodInfo *)0x0), y == (GridPieceObjHealer_o *)0x0))
    goto LAB_18042fa1d;
    fVar29 = UnityEngine_Random__Range
                       ((y->fields).MinHealCycle,(y->fields).MaxHealCycle,(MethodInfo *)0x0);
    (__this->fields)._nextHealTime_5__2 = fVar29 * fVar28 + fVar1;
  }
  else {
    if ((iVar7 != 1) && (iVar7 != 2)) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (y == (GridPieceObjHealer_o *)0x0) goto LAB_18042fa1d;
  }
  pGVar8 = (y->fields).super.Inst;
  if (pGVar8 == (GridPieceInst_o *)0x0) goto LAB_18042fa1d;
  if ((pGVar8->fields).CurState == 1) {
    return false;
  }
  if (((pGVar8->fields).CurState == 0) &&
     (cVar18 = (*(y->klass->vtable)._21_IsBottomOfStack.methodPtr)(y), cVar18 != '\0')) {
    pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar9 == (BattleSaveData_o *)0x0) goto LAB_18042fa1d;
    fVar1 = (pBVar9->fields).ElapsedTime;
    if ((__this->fields)._nextHealTime_5__2 <= fVar1) {
      pGVar8 = (y->fields).super.Inst;
      if (pGVar8 == (GridPieceInst_o *)0x0) goto LAB_18042fa1d;
      bVar19 = GridPieceInst__IsFrozen(pGVar8,(MethodInfo *)0x0);
      if (!bVar19) {
        if ((bool)DAT_183441fc1 == bVar19) {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441fc1 = '\x01';
        }
        pUVar10 = UnityEngine_Vector3_TypeInfo->static_fields;
        UStack_a8.fields.x = (pUVar10->upVector).fields.x;
        UStack_a8.fields.y = (pUVar10->upVector).fields.y;
        UStack_a8.fields.z = (pUVar10->upVector).fields.z;
        (*(y->klass->vtable)._38_RunHitTilt.methodPtr)
                  (y,0xbf80000000000000,&UStack_a8,0x3f800000,CONCAT44(uVar30,0x3e4ccccd),
                   (y->klass->vtable)._38_RunHitTilt.method);
        __this_00 = FXMgr_TypeInfo->static_fields->I;
        pUVar22 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)y,(MethodInfo *)0x0);
        if (pUVar22 == (UnityEngine_Transform_o *)0x0) {
LAB_18042fa1d:
          FUN_1802b5710();
          pcVar17 = (code *)swi(3);
          uVar20 = (*pcVar17)();
          return (bool)uVar20;
        }
        pUVar23 = UnityEngine_Transform__get_position(&UStack_a8,pUVar22,(MethodInfo *)0x0);
        aUStack_98[0].fields.x = (pUVar23->fields).x;
        aUStack_98[0].fields.y = (pUVar23->fields).y;
        if (__this_00 == (FXMgr_o *)0x0) goto LAB_18042fa1d;
        UStack_a8.fields.y = SUB84(aUStack_98[0].fields._0_8_,4) + 0.0;
        UStack_a8.fields.x = (float)aUStack_98[0].fields._0_8_ + 0.0;
        UStack_a8.fields.z = (pUVar23->fields).z - 0.5;
        FXMgr__CreateRadialVFX(__this_00,8,6,&UStack_a8,(y->fields).HealRange,(MethodInfo *)0x0);
        pUVar22 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)y,(MethodInfo *)0x0);
        if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto LAB_18042fa1d;
        pUVar23 = UnityEngine_Transform__get_position(aUStack_98,pUVar22,(MethodInfo *)0x0);
        fVar28 = (y->fields).HealRange;
        uVar5._0_4_ = (pUVar23->fields).x;
        uVar5._4_4_ = (pUVar23->fields).y;
        fVar29 = (pUVar23->fields).y;
        fVar2 = (y->fields).HealRange;
        pUVar22 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)y,(MethodInfo *)0x0);
        if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto LAB_18042fa1d;
        pUVar23 = UnityEngine_Transform__get_position(aUStack_98,pUVar22,(MethodInfo *)0x0);
        fVar3 = (y->fields).HealRange;
        uVar6._0_4_ = (pUVar23->fields).x;
        uVar6._4_4_ = (pUVar23->fields).y;
        fVar4 = (y->fields).HealRange;
        if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(ColMgr_TypeInfo);
        }
        pCVar11 = ColMgr_TypeInfo->static_fields->I;
        if (pCVar11 == (ColMgr_o *)0x0) goto LAB_18042fa1d;
        index = ColMgr__GetAvailColAlloc(pCVar11,(MethodInfo *)0x0);
        pCVar11 = ColMgr_TypeInfo->static_fields->I;
        if ((pCVar11 == (ColMgr_o *)0x0) ||
           (pSVar12 = (pCVar11->fields).ColAlloc,
           pSVar12 == (System_Collections_Generic_List_Collider2D____o *)0x0)) goto LAB_18042fa1d;
        results = (UnityEngine_Collider2D_array *)
                  System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar12,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
        iVar21 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemies;
        if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pointB.fields.y = fVar4 * 0.5 + (float)((ulonglong)uVar6 >> 0x20);
        pointB.fields.x = fVar3 * 0.5 + (float)uVar6;
        pointA.fields.y = fVar29 - fVar2 * 0.5;
        pointA.fields.x = (float)uVar5 - fVar28 * 0.5;
        iVar21 = UnityEngine_Physics2D__OverlapAreaNonAlloc
                           (pointA,pointB,results,iVar21,(MethodInfo *)0x0);
        uVar26 = 0;
        if (0 < iVar21) {
          lVar27 = 0;
          lVar25 = 0x20;
          do {
            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(GridMgr_TypeInfo);
            }
            pGVar13 = GridMgr_TypeInfo->static_fields->I;
            if (pGVar13 == (GridMgr_o *)0x0) goto LAB_18042fa1d;
            __this_01 = (System_Collections_Generic_Dictionary_object__int__o *)
                        (pGVar13->fields).PieceColDict;
            if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(ColMgr_TypeInfo);
            }
            pCVar11 = ColMgr_TypeInfo->static_fields->I;
            if (((pCVar11 == (ColMgr_o *)0x0) ||
                (pSVar12 = (pCVar11->fields).ColAlloc,
                pSVar12 == (System_Collections_Generic_List_Collider2D____o *)0x0)) ||
               (iVar24 = System_Collections_Generic_List<long>__get_Item__ICF2
                                   ((System_Collections_Generic_List_long__o *)pSVar12,index,
                                    (MethodInfo_1370710 *)
                                    Method_System_Collections_Generic_List<Collider2D[]>_get_Item__)
               , iVar24 == 0)) goto LAB_18042fa1d;
            if (*(uint *)(iVar24 + 0x18) <= uVar26) {
LAB_18042fa23:
              FUN_1802b5700();
              pcVar17 = (code *)swi(3);
              uVar20 = (*pcVar17)();
              return (bool)uVar20;
            }
            if (__this_01 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)
            goto LAB_18042fa1d;
            bVar19 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                               (__this_01,*(Il2CppObject **)(iVar24 + lVar25),
                                (MethodInfo_FF1420 *)
                                Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                               );
            if (bVar19) {
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(GridMgr_TypeInfo);
              }
              pGVar13 = GridMgr_TypeInfo->static_fields->I;
              if (pGVar13 == (GridMgr_o *)0x0) goto LAB_18042fa1d;
              __this_02 = (System_Collections_Generic_Dictionary_object__object__o *)
                          (pGVar13->fields).PieceColDict;
              if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(ColMgr_TypeInfo);
              }
              pCVar11 = ColMgr_TypeInfo->static_fields->I;
              if (((pCVar11 == (ColMgr_o *)0x0) ||
                  (pSVar12 = (pCVar11->fields).ColAlloc,
                  pSVar12 == (System_Collections_Generic_List_Collider2D____o *)0x0)) ||
                 (iVar24 = System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)pSVar12,index,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                     ), iVar24 == 0)) goto LAB_18042fa1d;
              if (*(uint *)(iVar24 + 0x18) <= uVar26) goto LAB_18042fa23;
              if (__this_02 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
              goto LAB_18042fa1d;
              x = (UnityEngine_Object_o *)
                  System_Collections_Generic_Dictionary<object,_object>__get_Item
                            (__this_02,*(Il2CppObject **)(iVar24 + lVar25),
                             (MethodInfo_10122E0 *)
                             Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                            );
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar19 = UnityEngine_Object__op_Equality
                                 (x,(UnityEngine_Object_o *)y,(MethodInfo *)0x0);
              if (!bVar19) {
                if ((x == (UnityEngine_Object_o *)0x0) ||
                   (pGVar8 = (GridPieceInst_o *)x[4].monitor, pGVar8 == (GridPieceInst_o *)0x0))
                goto LAB_18042fa1d;
                if ((0 < (pGVar8->fields).CurHealth) &&
                   (((pGVar8->fields).CurState != 1 &&
                    ((pGVar8->fields).CurHealth < (pGVar8->fields).MaxHealth)))) {
                  pGVar14 = (y->fields).super.Inst;
                  if (pGVar14 == (GridPieceInst_o *)0x0) goto LAB_18042fa1d;
                  lVar15 = (pGVar14->fields).MaxHealth;
                  if (lVar15 < 0x200000000) {
                    amt = (int32_t)((longlong)((ulonglong)((uint)(lVar15 >> 0x3f) & 3) + lVar15) >>
                                   2);
                  }
                  else {
                    amt = 0x7fffffff;
                  }
                  GridPieceInst__Heal(pGVar8,amt,(MethodInfo *)0x0);
                }
              }
            }
            uVar26 = uVar26 + 1;
            lVar27 = lVar27 + 1;
            lVar25 = lVar25 + 8;
          } while (lVar27 < iVar21);
        }
        if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(ColMgr_TypeInfo);
        }
        pCVar11 = ColMgr_TypeInfo->static_fields->I;
        if (pCVar11 == (ColMgr_o *)0x0) goto LAB_18042fa1d;
        ColMgr__ReleaseColAlloc(pCVar11,index,(MethodInfo *)0x0);
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(LevelMgr_TypeInfo);
        }
        pLVar16 = LevelMgr_TypeInfo->static_fields->I;
        if (pLVar16 == (LevelMgr_o *)0x0) goto LAB_18042fa1d;
        fVar28 = LevelMgr__GetTurnLen(pLVar16,(MethodInfo *)0x0);
        fVar29 = UnityEngine_Random__Range
                           ((y->fields).MinHealCycle,(y->fields).MaxHealCycle,(MethodInfo *)0x0);
        (__this->fields)._nextHealTime_5__2 = fVar29 * fVar28 + fVar1;
      }
    }
    (__this->fields).__1__state = 2;
    (__this->fields).__2__current = 0.0;
  }
  else {
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
  }
  return true;
}

/* ==================== GridPieceObjHealer.<_MyUpdate>d__7 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjHealer.<_MyUpdate>d__7 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x42FA30 | VA 0x18042FA30 | Ghidra 函数: GridPieceObjHealer.<_MyUpdate>d__7$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjHealer_<_MyUpdate>d__7__System_Collections_IEnumerator_Reset
               (GridPieceObjHealer___MyUpdate_d__7_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjHealer_<_MyUpdate>d__7_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjHealer.<_MyUpdate>d__7 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
