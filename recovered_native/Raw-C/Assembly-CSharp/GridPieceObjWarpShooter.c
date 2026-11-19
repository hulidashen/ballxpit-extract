/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjWarpShooter :: public override void Reset() { } | RVA 0x45D390 | VA 0x18045D390 | Ghidra 函数: GridPieceObjWarpShooter$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjWarpShooter__Reset(GridPieceObjWarpShooter_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_18344214c == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344214c = '\x01';
  }
  GridPieceObjShooter__Reset((GridPieceObjShooter_o *)__this,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curWarp.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjWarpShooter :: public override void Die(bool runDeathAnim) { } | RVA 0x45D260 | VA 0x18045D260 | Ghidra 函数: GridPieceObjWarpShooter$$Die ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjWarpShooter__Die
               (GridPieceObjWarpShooter_o *__this,bool runDeathAnim,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_18344214d == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344214d = '\x01';
  }
  GridPieceObj__Die((GridPieceObj_o *)__this,runDeathAnim,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curWarp.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjWarpShooter :: protected override void OnShoot() { } | RVA 0x45D2D0 | VA 0x18045D2D0 | Ghidra 函数: GridPieceObjWarpShooter$$OnShoot ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjWarpShooter__OnShoot(GridPieceObjWarpShooter_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  
  if (DAT_18344214e == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344214e = '\x01';
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curWarp.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  if (DAT_18344214f == '\0') {
    FUN_1802b54c0(&GridPieceObjWarpShooter_<_RunWarp>d__5_TypeInfo);
    DAT_18344214f = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjWarpShooter_<_RunWarp>d__5_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  MVar1 = MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
  (__this->fields)._curWarp.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== GridPieceObjWarpShooter :: private IEnumerator<float> _RunWarp() { } | RVA 0x45D3F0 | VA 0x18045D3F0 | Ghidra 函数: GridPieceObjWarpShooter$$_RunWarp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjWarpShooter___RunWarp(GridPieceObjWarpShooter_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344214f == '\0') {
    FUN_1802b54c0(&GridPieceObjWarpShooter_<_RunWarp>d__5_TypeInfo);
    DAT_18344214f = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjWarpShooter_<_RunWarp>d__5_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjWarpShooter :: public void .ctor() { } | RVA 0x45D460 | VA 0x18045D460 | Ghidra 函数: GridPieceObjWarpShooter$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjWarpShooter___ctor(GridPieceObjWarpShooter_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Vector2__o *__this_00;
  
  if (DAT_183442150 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2>_TypeInfo);
    DAT_183442150 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_Vector2__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2>__ctor__);
  (__this->fields)._warpSpots = __this_00;
  thunk_FUN_180331db0(&(__this->fields)._warpSpots);
  GridPieceObjShooter___ctor__ICF2((GridPieceObjShooter_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjWarpShooter.<_RunWarp>d__5 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjWarpShooter.<_RunWarp>d__5 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjWarpShooter.<_RunWarp>d__5 :: private bool MoveNext() { } | RVA 0x46F860 | VA 0x18046F860 | Ghidra 函数: GridPieceObjWarpShooter.<_RunWarp>d__5$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjWarpShooter_<_RunWarp>d__5__MoveNext
               (GridPieceObjWarpShooter___RunWarp_d__5_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  GridPieceObjWarpShooter_o *__this_00;
  System_Collections_Generic_List_Vector2__o *pSVar2;
  GridMgr_o *pGVar3;
  GridPieceInst_o *pGVar4;
  FXMgr_o *pFVar5;
  TimeMgr_o *__this_01;
  code *pcVar6;
  bool bVar7;
  char cVar8;
  undefined uVar9;
  UnityEngine_Vector2_Fields *pUVar10;
  UnityEngine_Vector2_Fields UVar11;
  UnityEngine_Transform_o *pUVar12;
  UnityEngine_Vector3_o *pUVar13;
  BattleSaveData_o *pBVar14;
  BattleSaveData_c *pBVar15;
  int iVar16;
  GridPieceObjWarpShooter_o *__this_02;
  int iVar17;
  float fVar18;
  UnityEngine_Vector2_Fields UStack_68;
  float fStack_60;
  UnityEngine_Vector3_o aUStack_58 [5];
  
  if (DAT_183442151 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_ListUtl_PickRandomItem<Vector2>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_get_Count__);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183442151 = '\x01';
  }
  iVar17 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar17 == 0) {
    (__this->fields).__1__state = -1;
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar3 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar3 == (GridMgr_o *)0x0) goto LAB_18046fda7;
    fVar18 = GridMgr__WaitForTurns(pGVar3,0.25,(MethodInfo *)0x0);
    (__this->fields).__2__current = fVar18;
    (__this->fields).__1__state = 1;
LAB_18046fd17:
    bVar7 = true;
  }
  else {
    if (iVar17 == 1) {
      (__this->fields).__1__state = -1;
      if ((__this_00 == (GridPieceObjWarpShooter_o *)0x0) ||
         (pGVar4 = (__this_00->fields).super.super.Inst, pGVar4 == (GridPieceInst_o *)0x0))
      goto LAB_18046fda7;
      if ((pGVar4->fields).CurState == 0) {
        pFVar5 = FXMgr_TypeInfo->static_fields->I;
        pUVar12 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if ((pUVar12 == (UnityEngine_Transform_o *)0x0) ||
           (pUVar10 = (UnityEngine_Vector2_Fields *)
                      UnityEngine_Transform__get_position(aUStack_58,pUVar12,(MethodInfo *)0x0),
           pFVar5 == (FXMgr_o *)0x0)) {
LAB_18046fda7:
          FUN_1802b5710();
          pcVar6 = (code *)swi(3);
          uVar9 = (*pcVar6)();
          return (bool)uVar9;
        }
        UStack_68 = *pUVar10;
        fStack_60 = pUVar10[1].x;
        FXMgr__CreatePartSys(pFVar5,0x42,(UnityEngine_Vector3_o *)&UStack_68,(MethodInfo *)0x0);
        __this_01 = TimeMgr_TypeInfo->static_fields->I;
        if (__this_01 == (TimeMgr_o *)0x0) goto LAB_18046fda7;
        fVar18 = TimeMgr__WaitForGameSeconds(__this_01,1.0,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar18;
        (__this->fields).__1__state = 2;
        goto LAB_18046fd17;
      }
    }
    else if (iVar17 == 2) {
      (__this->fields).__1__state = -1;
      if ((__this_00 != (GridPieceObjWarpShooter_o *)0x0) &&
         (pSVar2 = (__this_00->fields)._warpSpots,
         pSVar2 != (System_Collections_Generic_List_Vector2__o *)0x0)) {
        piVar1 = &(pSVar2->fields)._version;
        *piVar1 = *piVar1 + 1;
        iVar17 = 0;
        (pSVar2->fields)._size = 0;
        pBVar14 = BattleSaveData_TypeInfo->static_fields->I;
        pBVar15 = BattleSaveData_TypeInfo;
        if (pBVar14 != (BattleSaveData_o *)0x0) {
          while (iVar17 < (pBVar14->fields).NumCols) {
            iVar16 = 3;
            while( true ) {
              pBVar14 = pBVar15->static_fields->I;
              if (pBVar14 == (BattleSaveData_o *)0x0) goto LAB_18046fda7;
              if ((pBVar14->fields).NumRows <= iVar16) break;
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(GridMgr_TypeInfo);
              }
              pGVar3 = GridMgr_TypeInfo->static_fields->I;
              if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(ColMgr_TypeInfo);
              }
              if (pGVar3 == (GridMgr_o *)0x0) goto LAB_18046fda7;
              bVar7 = GridMgr__HasObjAtGridPos
                                (pGVar3,(float)iVar17,(float)iVar16,1.0,2.0,
                                 ColMgr_TypeInfo->static_fields->kLayerMaskEnemyPlacement,
                                 (MethodInfo *)0x0);
              if (!bVar7) {
                pSVar2 = (__this_00->fields)._warpSpots;
                if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(GridMgr_TypeInfo);
                }
                pGVar3 = GridMgr_TypeInfo->static_fields->I;
                if (pGVar3 == (GridMgr_o *)0x0) goto LAB_18046fda7;
                pUVar10 = (UnityEngine_Vector2_Fields *)
                          GridMgr__GetWorldPos
                                    (aUStack_58,pGVar3,(float)iVar17,(float)iVar16,1.0,2.0,-1.0,-1.0
                                     ,(MethodInfo *)0x0);
                UStack_68 = *pUVar10;
                fStack_60 = pUVar10[1].x;
                if (pSVar2 == (System_Collections_Generic_List_Vector2__o *)0x0) goto LAB_18046fda7;
                FUN_180003dc0(pSVar2,UStack_68,Method_System_Collections_Generic_List<Vector2>_Add__
                             );
              }
              iVar16 = iVar16 + 1;
              pBVar15 = BattleSaveData_TypeInfo;
            }
            iVar17 = iVar17 + 1;
            if (pBVar14 == (BattleSaveData_o *)0x0) goto LAB_18046fda7;
          }
          pSVar2 = (__this_00->fields)._warpSpots;
          if (pSVar2 != (System_Collections_Generic_List_Vector2__o *)0x0) {
            __this_02 = __this_00;
            if (0 < (pSVar2->fields)._size) goto LAB_18046fb45;
            goto LAB_18046f934;
          }
        }
      }
      goto LAB_18046fda7;
    }
LAB_18046f934:
    bVar7 = false;
  }
  return bVar7;
LAB_18046fb45:
  cVar8 = (*(__this_02->klass->vtable)._21_IsBottomOfStack.methodPtr)();
  if (cVar8 != '\0') {
    UVar11 = (UnityEngine_Vector2_Fields)
             ListUtl__PickRandomItem<Vector2>
                       ((System_Collections_Generic_List_T__o *)(__this_00->fields)._warpSpots,
                        (System_Random_o *)0x0,
                        (MethodInfo_949D90 *)Method_ListUtl_PickRandomItem<Vector2>__);
    if (__this_02 != (GridPieceObjWarpShooter_o *)0x0) {
      fStack_60 = 0.0;
      UStack_68 = UVar11;
      GridPieceObj__SetPosition
                ((GridPieceObj_o *)__this_02,(UnityEngine_Vector3_o *)&UStack_68,(MethodInfo *)0x0);
      pFVar5 = FXMgr_TypeInfo->static_fields->I;
      pUVar12 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if ((pUVar12 != (UnityEngine_Transform_o *)0x0) &&
         (pUVar13 = UnityEngine_Transform__get_position(aUStack_58,pUVar12,(MethodInfo *)0x0),
         pFVar5 != (FXMgr_o *)0x0)) {
        UStack_68.x = (pUVar13->fields).x;
        UStack_68.y = (pUVar13->fields).y;
        fStack_60 = (pUVar13->fields).z;
        FXMgr__CreatePartSys(pFVar5,0x43,(UnityEngine_Vector3_o *)&UStack_68,(MethodInfo *)0x0);
        return false;
      }
    }
    goto LAB_18046fda7;
  }
  if ((((__this_02 == (GridPieceObjWarpShooter_o *)0x0) ||
       (pGVar4 = (__this_02->fields).super.super.Inst, pGVar4 == (GridPieceInst_o *)0x0)) ||
      (pGVar4 = (pGVar4->fields).BelowPiece, pGVar4 == (GridPieceInst_o *)0x0)) ||
     (__this_02 = (GridPieceObjWarpShooter_o *)(pGVar4->fields).Obj,
     __this_02 == (GridPieceObjWarpShooter_o *)0x0)) goto LAB_18046fda7;
  goto LAB_18046fb45;
}

/* ==================== GridPieceObjWarpShooter.<_RunWarp>d__5 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjWarpShooter.<_RunWarp>d__5 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x46FDB0 | VA 0x18046FDB0 | Ghidra 函数: GridPieceObjWarpShooter.<_RunWarp>d__5$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjWarpShooter_<_RunWarp>d__5__System_Collections_IEnumerator_Reset
               (GridPieceObjWarpShooter___RunWarp_d__5_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjWarpShooter_<_RunWarp>d__5_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjWarpShooter.<_RunWarp>d__5 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
