/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PetObjRat :: public override void Init(int idx, PetBattleInst p) { } | RVA 0x750380 | VA 0x180750380 | Ghidra 函数: PetObjRat$$Init ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjRat__Init(PetObjRat_o *__this,int32_t idx,PetBattleInst_o *p,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  int32_t iVar4;
  ulonglong uVar5;
  System_Collections_Generic_List_PickupInst__o *pSVar6;
  System_Collections_Generic_List_float__o *pSVar7;
  System_Collections_Generic_List_GridPieceObj__o *pSVar8;
  code *pcVar9;
  uint uVar10;
  
  if (DAT_18344362f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceObj>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupInst>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_Clear__);
    DAT_18344362f = '\x01';
  }
  PetObj__Init((PetObj_o *)__this,idx,p,(MethodInfo *)0x0);
  pSVar6 = (__this->fields)._lastPickupInst;
  if (pSVar6 != (System_Collections_Generic_List_PickupInst__o *)0x0) {
    iVar4 = (pSVar6->fields)._size;
    piVar1 = &(pSVar6->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar6->fields)._size = 0;
    if (0 < iVar4) {
      System_Array__Clear((System_Array_o *)(pSVar6->fields)._items,0,iVar4,(MethodInfo *)0x0);
    }
    pSVar7 = (__this->fields)._lastPickupTime;
    if (pSVar7 != (System_Collections_Generic_List_float__o *)0x0) {
      piVar1 = &(pSVar7->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar7->fields)._size = 0;
      pSVar8 = (__this->fields)._touchingEnemies;
      if (pSVar8 != (System_Collections_Generic_List_GridPieceObj__o *)0x0) {
        iVar4 = (pSVar8->fields)._size;
        piVar1 = &(pSVar8->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar8->fields)._size = 0;
        if (0 < iVar4) {
          System_Array__Clear((System_Array_o *)(pSVar8->fields)._items,0,iVar4,(MethodInfo *)0x0);
        }
        pSVar8 = (__this->fields)._touchedEnemiesThisFrame;
        if (pSVar8 != (System_Collections_Generic_List_GridPieceObj__o *)0x0) {
          iVar4 = (pSVar8->fields)._size;
          piVar1 = &(pSVar8->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar8->fields)._size = 0;
          if (0 < iVar4) {
            System_Array__Clear((System_Array_o *)(pSVar8->fields)._items,0,iVar4,(MethodInfo *)0x0)
            ;
          }
          (__this->fields)._aiTgtPickup = (PickupObj_o *)0x0;
          if (_DAT_183459b48 != 0) {
            uVar10 = (uint)((ulonglong)&(__this->fields)._aiTgtPickup >> 0xc);
            puVar2 = (ulonglong *)((ulonglong)((uVar10 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
            do {
              uVar5 = *puVar2;
              LOCK();
              uVar3 = *puVar2;
              if (uVar5 == uVar3) {
                *puVar2 = uVar5 | 1L << (uVar10 & 0x3f);
              }
              UNLOCK();
            } while (uVar5 != uVar3);
          }
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
}

/* ==================== PetObjRat :: public override void RefreshProperties() { } | RVA 0x7518A0 | VA 0x1807518A0 | Ghidra 函数: PetObjRat$$RefreshProperties ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjRat__RefreshProperties(PetObjRat_o *__this,MethodInfo *method)

{
  UpgradeInfo_o *pUVar1;
  System_Collections_Generic_List_PetUpgradeInst__o *pSVar2;
  code *pcVar3;
  int32_t iVar4;
  int iVar5;
  int iVar6;
  int32_t iVar7;
  int iVar8;
  PetBattleInst_o *pPVar9;
  PetUpgradeInst_o *pPVar10;
  float fVar11;
  
  if (DAT_183443630 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PetUpgradeInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__);
    DAT_183443630 = '\x01';
  }
  pUVar1 = (UpgradeInfo_o *)(__this->fields).super._metaInst;
  if (pUVar1 != (UpgradeInfo_o *)0x0) {
    iVar4 = UpgradeInfo__GetIdx__ICF363(pUVar1,(MethodInfo *)0x5b);
    (__this->fields)._allowMultiple = false;
    (__this->fields)._moveSpeed = 1.5;
    pPVar9 = (__this->fields).super.Inst;
    (__this->fields)._poopCooldown = (float)iVar4 * 0.1;
    if (pPVar9 != (PetBattleInst_o *)0x0) {
      if ((pPVar9->fields).Type == 0) {
        pUVar1 = (UpgradeInfo_o *)(__this->fields).super._metaInst;
        if (pUVar1 == (UpgradeInfo_o *)0x0) goto LAB_180751dff;
        iVar4 = UpgradeInfo__GetIdx__ICF363(pUVar1,(MethodInfo *)0x59);
        pUVar1 = (UpgradeInfo_o *)(__this->fields).super._metaInst;
        (__this->fields)._minGems = iVar4;
        if (pUVar1 == (UpgradeInfo_o *)0x0) goto LAB_180751dff;
        iVar4 = UpgradeInfo__GetIdx__ICF363(pUVar1,(MethodInfo *)0x5a);
        (__this->fields)._maxGems = iVar4;
      }
      else if ((pPVar9->fields).Type == 5) {
        pUVar1 = (UpgradeInfo_o *)(__this->fields).super._metaInst;
        if (pUVar1 == (UpgradeInfo_o *)0x0) goto LAB_180751dff;
        iVar4 = UpgradeInfo__GetIdx__ICF363(pUVar1,(MethodInfo *)0x6c);
        (__this->fields)._healAmt = (float)iVar4;
      }
      else if ((pPVar9->fields).Type == 9) {
        pUVar1 = (UpgradeInfo_o *)(__this->fields).super._metaInst;
        if (pUVar1 == (UpgradeInfo_o *)0x0) goto LAB_180751dff;
        iVar4 = UpgradeInfo__GetIdx__ICF363(pUVar1,(MethodInfo *)0x0);
        pUVar1 = (UpgradeInfo_o *)(__this->fields).super._metaInst;
        (__this->fields)._minDamage = iVar4;
        if (pUVar1 == (UpgradeInfo_o *)0x0) goto LAB_180751dff;
        iVar4 = UpgradeInfo__GetIdx__ICF363(pUVar1,(MethodInfo *)0x1);
        (__this->fields)._maxDamage = iVar4;
      }
      iVar4 = 0;
      (__this->fields)._painStepInst = (PetUpgradeInst_o *)0x0;
      thunk_FUN_180331db0(&(__this->fields)._painStepInst,0);
      pPVar9 = (__this->fields).super.Inst;
      if (pPVar9 != (PetBattleInst_o *)0x0) {
        while (pSVar2 = (pPVar9->fields).Upgrades,
              pSVar2 != (System_Collections_Generic_List_PetUpgradeInst__o *)0x0) {
          if ((pSVar2->fields)._size <= iVar4) {
            return;
          }
          pPVar9 = (__this->fields).super.Inst;
          if (((pPVar9 == (PetBattleInst_o *)0x0) ||
              (pSVar2 = (pPVar9->fields).Upgrades,
              pSVar2 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0)) ||
             (pPVar10 = (PetUpgradeInst_o *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar2,iVar4,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__
                                  ), pPVar10 == (PetUpgradeInst_o *)0x0)) break;
          iVar5 = (pPVar10->fields).Type;
          if (iVar5 < 0x15) {
            if (iVar5 == 1) {
              fVar11 = (__this->fields)._poopCooldown;
              iVar5 = (*(pPVar10->klass->vtable)._5_GetProperty.methodPtr)
                                (pPVar10,0x5f,0xffffffff,
                                 (pPVar10->klass->vtable)._5_GetProperty.method);
              (__this->fields)._poopCooldown = (1.0 - (float)iVar5 * 0.01) * fVar11;
            }
            else if (iVar5 == 2) {
              iVar5 = (__this->fields)._minGems;
              iVar8 = (*(pPVar10->klass->vtable)._5_GetProperty.methodPtr)
                                (pPVar10,0x60,0xffffffff,
                                 (pPVar10->klass->vtable)._5_GetProperty.method);
              iVar6 = (__this->fields)._maxGems;
              (__this->fields)._minGems = iVar8 + iVar5;
              iVar5 = (*(pPVar10->klass->vtable)._5_GetProperty.methodPtr)
                                (pPVar10,0x60,0xffffffff,
                                 (pPVar10->klass->vtable)._5_GetProperty.method);
              (__this->fields)._maxGems = iVar5 + iVar6;
            }
            else if (iVar5 == 3) {
              fVar11 = (__this->fields)._moveSpeed;
              (__this->fields)._allowMultiple = true;
              iVar5 = (*(pPVar10->klass->vtable)._5_GetProperty.methodPtr)
                                (pPVar10,0x35,0xffffffff,
                                 (pPVar10->klass->vtable)._5_GetProperty.method);
              (__this->fields)._moveSpeed = (1.0 - (float)iVar5 * 0.01) * fVar11;
              iVar5 = (*(pPVar10->klass->vtable)._5_GetProperty.methodPtr)
                                (pPVar10,0x61,0xffffffff,
                                 (pPVar10->klass->vtable)._5_GetProperty.method);
              fVar11 = 1.0 - (float)iVar5 * 0.01;
              iVar7 = FUN_1803a7970((float)(__this->fields)._minGems * fVar11,0);
              (__this->fields)._minGems = iVar7;
              iVar7 = FUN_1803a7970((float)(__this->fields)._maxGems * fVar11,0);
              (__this->fields)._maxGems = iVar7;
            }
            else if (iVar5 == 0x14) {
              fVar11 = (__this->fields)._healAmt;
              iVar5 = (*(pPVar10->klass->vtable)._5_GetProperty.methodPtr)
                                (pPVar10,0x6c,0xffffffff,
                                 (pPVar10->klass->vtable)._5_GetProperty.method);
              (__this->fields)._healAmt = (float)iVar5 + fVar11;
            }
          }
          else if (iVar5 == 0x15) {
            fVar11 = (__this->fields)._moveSpeed;
            (__this->fields)._allowMultiple = true;
            iVar5 = (*(pPVar10->klass->vtable)._5_GetProperty.methodPtr)
                              (pPVar10,0x35,0xffffffff,
                               (pPVar10->klass->vtable)._5_GetProperty.method);
            (__this->fields)._healAmt = (__this->fields)._healAmt * 0.5;
            (__this->fields)._moveSpeed = (1.0 - (float)iVar5 * 0.01) * fVar11;
          }
          else if (iVar5 == 0x1f) {
            iVar5 = (__this->fields)._minDamage;
            iVar6 = (*(pPVar10->klass->vtable)._5_GetProperty.methodPtr)
                              (pPVar10,10,0xffffffff,(pPVar10->klass->vtable)._5_GetProperty.method)
            ;
            iVar7 = FUN_1803a7970(((float)iVar6 * 0.01 + 1.0) * (float)iVar5,0);
            iVar5 = (__this->fields)._maxDamage;
            (__this->fields)._minDamage = iVar7;
            iVar6 = (*(pPVar10->klass->vtable)._5_GetProperty.methodPtr)
                              (pPVar10,10,0xffffffff,(pPVar10->klass->vtable)._5_GetProperty.method)
            ;
            iVar7 = FUN_1803a7970(((float)iVar6 * 0.01 + 1.0) * (float)iVar5,0);
            (__this->fields)._maxDamage = iVar7;
          }
          else if (iVar5 == 0x20) {
            (__this->fields)._painStepInst = pPVar10;
            thunk_FUN_180331db0(&(__this->fields)._painStepInst,pPVar10);
          }
          pPVar9 = (__this->fields).super.Inst;
          iVar4 = iVar4 + 1;
          if (pPVar9 == (PetBattleInst_o *)0x0) break;
        }
      }
    }
  }
LAB_180751dff:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== PetObjRat :: private void PickTgtPickup() { } | RVA 0x7515A0 | VA 0x1807515A0 | Ghidra 函数: PetObjRat$$PickTgtPickup ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjRat__PickTgtPickup(PetObjRat_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  ulonglong uVar6;
  PickupType_array *pPVar7;
  PoolMgr_o *pPVar8;
  SerializedObjectPool_PickupObj__array *pSVar9;
  PickupInst_o *__this_00;
  code *pcVar10;
  int32_t iVar11;
  PickupObj_o *__this_01;
  UnityEngine_Transform_o *pUVar12;
  UnityEngine_Vector3_o *pUVar13;
  int i;
  uint uVar14;
  longlong lVar15;
  PickupObj_o *pPVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fStack_b8;
  float fStack_b4;
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_Vector3_o aUStack_98 [9];
  
  if (DAT_183443631 == '\0') {
    FUN_1802b54c0(&PetObjRat_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<PickupObj>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<PickupObj>_get_Item__);
    DAT_183443631 = '\x01';
  }
  fVar19 = -9999.0;
  pPVar16 = (PickupObj_o *)0x0;
  uVar14 = 0;
  lVar15 = 0x20;
  while( true ) {
    if (*(int *)&(PetObjRat_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pPVar7 = PetObjRat_TypeInfo->static_fields->kTgtPickupTypes;
    if (pPVar7 == (PickupType_array *)0x0) break;
    if (*(int *)&pPVar7->max_length <= (int)uVar14) {
      (__this->fields)._aiTgtPickup = pPVar16;
      if (_DAT_183459b48 != 0) {
        uVar14 = (uint)((ulonglong)&(__this->fields)._aiTgtPickup >> 0xc);
        puVar1 = (ulonglong *)((ulonglong)((uVar14 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar6 = *puVar1;
          LOCK();
          uVar2 = *puVar1;
          if (uVar6 == uVar2) {
            *puVar1 = uVar6 | 1L << (uVar14 & 0x3f);
          }
          UNLOCK();
        } while (uVar6 != uVar2);
      }
      return;
    }
    if (*(int *)&(PetObjRat_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pPVar7 = PetObjRat_TypeInfo->static_fields->kTgtPickupTypes;
    if (pPVar7 == (PickupType_array *)0x0) break;
    if (*(uint *)&pPVar7->max_length <= uVar14) {
LAB_180751892:
      FUN_1802b5700();
      pcVar10 = (code *)swi(3);
      (*pcVar10)();
      return;
    }
    uVar5 = *(uint *)((longlong)pPVar7->m_Items + lVar15 + -0x20);
    i = 0;
    while( true ) {
      pPVar8 = PoolMgr_TypeInfo->static_fields->I;
      if ((pPVar8 == (PoolMgr_o *)0x0) ||
         (pSVar9 = (pPVar8->fields).PickupPool,
         pSVar9 == (SerializedObjectPool_PickupObj__array *)0x0)) goto LAB_18075188c;
      if (*(uint *)&pSVar9->max_length <= uVar5) goto LAB_180751892;
      if (pSVar9->m_Items[(int)uVar5] == (SerializedObjectPool_PickupObj__o *)0x0)
      goto LAB_18075188c;
      iVar11 = FastPool<object>__get_Count__ICF9
                         ((FastPool_T__o *)pSVar9->m_Items[(int)uVar5],
                          (MethodInfo_AEC120 *)Method_SerializedObjectPool<PickupObj>_get_Count__);
      if (iVar11 <= i) break;
      pPVar8 = PoolMgr_TypeInfo->static_fields->I;
      if ((pPVar8 == (PoolMgr_o *)0x0) ||
         (pSVar9 = (pPVar8->fields).PickupPool,
         pSVar9 == (SerializedObjectPool_PickupObj__array *)0x0)) goto LAB_18075188c;
      if (*(uint *)&pSVar9->max_length <= uVar5) goto LAB_180751892;
      if ((pSVar9->m_Items[(int)uVar5] == (SerializedObjectPool_PickupObj__o *)0x0) ||
         (__this_01 = (PickupObj_o *)
                      FastPool<object>__get_Item__ICF3
                                ((FastPool_T__o *)pSVar9->m_Items[(int)uVar5],i,
                                 (MethodInfo_AEC140 *)
                                 Method_SerializedObjectPool<PickupObj>_get_Item__),
         __this_01 == (PickupObj_o *)0x0)) goto LAB_18075188c;
      if ((__this_01->fields).CurState == 1) {
        pUVar12 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
        if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto LAB_18075188c;
        pUVar13 = UnityEngine_Transform__get_position(&UStack_a8,pUVar12,(MethodInfo *)0x0);
        uVar3._0_4_ = (pUVar13->fields).x;
        uVar3._4_4_ = (pUVar13->fields).y;
        fVar18 = (pUVar13->fields).z;
        pUVar12 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto LAB_18075188c;
        pUVar13 = UnityEngine_Transform__get_position(aUStack_98,pUVar12,(MethodInfo *)0x0);
        fStack_b8 = (float)uVar3;
        fStack_b4 = (float)((ulonglong)uVar3 >> 0x20);
        uVar4._0_4_ = (pUVar13->fields).x;
        uVar4._4_4_ = (pUVar13->fields).y;
        fVar18 = fVar18 - (pUVar13->fields).z;
        fStack_b8 = fStack_b8 - (float)uVar4;
        fStack_b4 = fStack_b4 - (float)((ulonglong)uVar4 >> 0x20);
        __this_00 = (__this_01->fields).Inst;
        if (__this_00 == (PickupInst_o *)0x0) goto LAB_18075188c;
        fVar17 = PickupInst__GetValue(__this_00,(MethodInfo *)0x0);
        fVar17 = fVar17 - (fStack_b4 * fStack_b4 + fStack_b8 * fStack_b8 + fVar18 * fVar18) * 0.01;
        if (fVar19 < fVar17) {
          pPVar16 = __this_01;
          fVar19 = fVar17;
        }
      }
      i = i + 1;
    }
    uVar14 = uVar14 + 1;
    lVar15 = lVar15 + 4;
  }
LAB_18075188c:
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  (*pcVar10)();
  return;
}

/* ==================== PetObjRat :: protected override void MyUpdate() { } | RVA 0x750490 | VA 0x180750490 | Ghidra 函数: PetObjRat$$MyUpdate ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjRat__MyUpdate(PetObjRat_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  MEC_CoroutineHandle_o MVar4;
  PetBattleInst_o *pPVar5;
  ColMgr_o *pCVar6;
  System_Collections_Generic_List_Collider2D____o *pSVar7;
  UnityEngine_Collider2D_o *col;
  GridMgr_o *pGVar8;
  GridPieceInst_o *__this_00;
  ThreadSafeRandom_o *pTVar9;
  System_Collections_Generic_List_GridPieceObj__o *__this_01;
  System_Collections_Generic_List_PickupInst__o *pSVar10;
  BattleSaveData_o *pBVar11;
  System_Collections_Generic_List_float__o *pSVar12;
  FXMgr_o *pFVar13;
  PickupMgr_o *pPVar14;
  Player_o *pPVar15;
  PlayerCharController_array *pPVar16;
  GameMgr_o *pGVar17;
  GridSpriteObj_o *pGVar18;
  UnityEngine_SpriteRenderer_o *__this_02;
  System_Single_array *pSVar19;
  PickupInst_array *pPVar20;
  code *pcVar21;
  MethodInfo *pMVar22;
  bool bVar23;
  char cVar24;
  int32_t iVar25;
  int32_t iVar26;
  int32_t iVar27;
  UnityEngine_Transform_o *pUVar28;
  UnityEngine_Vector2_Fields *pUVar29;
  UnityEngine_Collider2D_array *results;
  int64_t iVar30;
  GridPieceObj_o *pGVar31;
  System_Collections_Generic_List_GridPieceObj__o *pSVar32;
  Il2CppObject *item;
  UnityEngine_Vector3_o *pUVar33;
  _union_14 *p_Var34;
  PickupInst_o *pPVar35;
  PickupObj_o *pPVar36;
  UnityEngine_Transform_o *pUVar37;
  UnityEngine_GameObject_o *__this_03;
  int iVar38;
  uint uVar39;
  longlong lVar40;
  longlong lVar41;
  float fVar42;
  UnityEngine_Vector2_Fields UVar43;
  UnityEngine_Vector2_Fields UVar44;
  float fVar45;
  float fVar46;
  UnityEngine_Vector2_Fields UStackX_8;
  undefined auStack_b8 [8];
  float fStack_b0;
  UnityEngine_Vector2_Fields UStack_a8;
  float fStack_a0;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Vector3_o UStack_88;
  _union_14 a_Stack_78 [8];
  
  if (DAT_183443632 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceObj>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupInst>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceObj>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceObj>_Contains__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceObj>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupInst>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupInst>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceObj>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_get_Item__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    FUN_1802b54c0(&PickupInst_TypeInfo);
    FUN_1802b54c0(&PickupMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    DAT_183443632 = '\x01';
  }
  UStackX_8.x = 0.0;
  UStackX_8.y = 0.0;
  pPVar5 = (__this->fields).super.Inst;
  if (pPVar5 == (PetBattleInst_o *)0x0) goto LAB_18075158f;
  if (((pPVar5->fields).Type == 9) && ((__this->fields)._painStepInst != (PetUpgradeInst_o *)0x0)) {
    if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(ColMgr_TypeInfo);
    }
    pCVar6 = ColMgr_TypeInfo->static_fields->I;
    if (pCVar6 != (ColMgr_o *)0x0) {
      iVar25 = ColMgr__GetAvailColAlloc(pCVar6,(MethodInfo *)0x0);
      pUVar28 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar28 != (UnityEngine_Transform_o *)0x0) {
        pUVar29 = (UnityEngine_Vector2_Fields *)
                  UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)&UStack_a8,pUVar28,(MethodInfo *)0x0);
        UVar43 = *pUVar29;
        fStack_a0 = pUVar29[1].x;
        pCVar6 = ColMgr_TypeInfo->static_fields->I;
        UStack_a8 = UVar43;
        if ((pCVar6 != (ColMgr_o *)0x0) &&
           (pSVar7 = (pCVar6->fields).ColAlloc,
           pSVar7 != (System_Collections_Generic_List_Collider2D____o *)0x0)) {
          results = (UnityEngine_Collider2D_array *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar7,iVar25,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
          iVar26 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemies;
          if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          iVar26 = UnityEngine_Physics2D__OverlapCircleNonAlloc
                             ((UnityEngine_Vector2_o)UVar43,0.25,results,iVar26,(MethodInfo *)0x0);
          if (0 < iVar26) {
            uVar39 = 0;
            lVar40 = 0;
            lVar41 = 0x20;
            do {
              if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(ColMgr_TypeInfo);
              }
              pCVar6 = ColMgr_TypeInfo->static_fields->I;
              if (((pCVar6 == (ColMgr_o *)0x0) ||
                  (pSVar7 = (pCVar6->fields).ColAlloc,
                  pSVar7 == (System_Collections_Generic_List_Collider2D____o *)0x0)) ||
                 (iVar30 = System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)pSVar7,iVar25,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                     ), iVar30 == 0)) goto LAB_18075158f;
              if (*(uint *)(iVar30 + 0x18) <= uVar39) goto LAB_180751589;
              col = *(UnityEngine_Collider2D_o **)(lVar41 + iVar30);
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(GridMgr_TypeInfo);
              }
              pGVar8 = GridMgr_TypeInfo->static_fields->I;
              if (pGVar8 == (GridMgr_o *)0x0) goto LAB_18075158f;
              pGVar31 = GridMgr__GetPieceFromCol(pGVar8,col,(MethodInfo *)0x0);
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar23 = UnityEngine_Object__op_Inequality
                                 ((UnityEngine_Object_o *)pGVar31,(UnityEngine_Object_o *)0x0,
                                  (MethodInfo *)0x0);
              if (bVar23) {
                if ((pGVar31 == (GridPieceObj_o *)0x0) ||
                   (__this_00 = (pGVar31->fields).Inst, __this_00 == (GridPieceInst_o *)0x0))
                goto LAB_18075158f;
                bVar23 = GridPieceInst__CanBeDamaged(__this_00,(MethodInfo *)0x0);
                if (bVar23) {
                  pSVar32 = (__this->fields)._touchedEnemiesThisFrame;
                  if (pSVar32 == (System_Collections_Generic_List_GridPieceObj__o *)0x0)
                  goto LAB_18075158f;
                  FUN_180001f30(pSVar32,pGVar31,
                                Method_System_Collections_Generic_List<GridPieceObj>_Add__);
                  pSVar32 = (__this->fields)._touchingEnemies;
                  if (pSVar32 == (System_Collections_Generic_List_GridPieceObj__o *)0x0)
                  goto LAB_18075158f;
                  bVar23 = System_Collections_Generic_List<object>__Contains
                                     ((System_Collections_Generic_List_object__o *)pSVar32,
                                      (Il2CppObject *)pGVar31,
                                      (MethodInfo_13D1580 *)
                                      Method_System_Collections_Generic_List<GridPieceObj>_Contains__
                                     );
                  if (!bVar23) {
                    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    pGVar8 = GridMgr_TypeInfo->static_fields->I;
                    if ((pGVar8 == (GridMgr_o *)0x0) ||
                       (pTVar9 = (pGVar8->fields).MiscRndThreadSafe,
                       pTVar9 == (ThreadSafeRandom_o *)0x0)) goto LAB_18075158f;
                    iVar27 = ThreadSafeRandom__RandomRange
                                       (pTVar9,(__this->fields)._minDamage,
                                        (__this->fields)._maxDamage + 1,(MethodInfo *)0x0);
                    GridMgr__DamagePiece
                              (pGVar8,pGVar31,iVar27,8,(BallObj_o *)0x0,1,(MethodInfo *)0x0);
                    pSVar32 = (__this->fields)._touchingEnemies;
                    if (pSVar32 == (System_Collections_Generic_List_GridPieceObj__o *)0x0)
                    goto LAB_18075158f;
                    FUN_180001f30(pSVar32,pGVar31);
                  }
                }
              }
              uVar39 = uVar39 + 1;
              lVar40 = lVar40 + 1;
              lVar41 = lVar41 + 8;
            } while (lVar40 < iVar26);
          }
          if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(ColMgr_TypeInfo);
          }
          pCVar6 = ColMgr_TypeInfo->static_fields->I;
          if (pCVar6 != (ColMgr_o *)0x0) {
            ColMgr__ReleaseColAlloc(pCVar6,iVar25,(MethodInfo *)0x0);
            pSVar32 = (__this->fields)._touchingEnemies;
            iVar38 = 0;
            if (pSVar32 != (System_Collections_Generic_List_GridPieceObj__o *)0x0) {
              while (__this_01 = (__this->fields)._touchedEnemiesThisFrame,
                    iVar38 < (pSVar32->fields)._size) {
                pSVar32 = (__this->fields)._touchingEnemies;
                if ((pSVar32 == (System_Collections_Generic_List_GridPieceObj__o *)0x0) ||
                   (item = (Il2CppObject *)
                           System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)pSVar32,iVar38,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<GridPieceObj>_get_Item__
                                     ),
                   __this_01 == (System_Collections_Generic_List_GridPieceObj__o *)0x0))
                goto LAB_18075158f;
                bVar23 = System_Collections_Generic_List<object>__Contains
                                   ((System_Collections_Generic_List_object__o *)__this_01,item,
                                    (MethodInfo_13D1580 *)
                                    Method_System_Collections_Generic_List<GridPieceObj>_Contains__)
                ;
                if (!bVar23) {
                  pSVar32 = (__this->fields)._touchingEnemies;
                  if (pSVar32 == (System_Collections_Generic_List_GridPieceObj__o *)0x0)
                  goto LAB_18075158f;
                  System_Collections_Generic_List<object>__RemoveAt
                            ((System_Collections_Generic_List_object__o *)pSVar32,iVar38,
                             (MethodInfo_13D6940 *)
                             Method_System_Collections_Generic_List<GridPieceObj>_RemoveAt__);
                  iVar38 = iVar38 + -1;
                }
                pSVar32 = (__this->fields)._touchingEnemies;
                iVar38 = iVar38 + 1;
                if (pSVar32 == (System_Collections_Generic_List_GridPieceObj__o *)0x0)
                goto LAB_18075158f;
              }
              if (__this_01 != (System_Collections_Generic_List_GridPieceObj__o *)0x0) {
                iVar38 = (__this_01->fields)._size;
                piVar1 = &(__this_01->fields)._version;
                *piVar1 = *piVar1 + 1;
                (__this_01->fields)._size = 0;
                if (0 < iVar38) {
                  System_Array__Clear((System_Array_o *)(__this_01->fields)._items,0,iVar38,
                                      (MethodInfo *)0x0);
                }
                goto LAB_180750a59;
              }
            }
          }
        }
      }
    }
    goto LAB_18075158f;
  }
LAB_180750a59:
  pSVar10 = (__this->fields)._lastPickupInst;
  if (pSVar10 == (System_Collections_Generic_List_PickupInst__o *)0x0) goto LAB_18075158f;
  if (0 < (pSVar10->fields)._size) {
    pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar11 == (BattleSaveData_o *)0x0) goto LAB_18075158f;
    pSVar12 = (__this->fields)._lastPickupTime;
    fVar46 = (pBVar11->fields).ElapsedTime;
    if (pSVar12 == (System_Collections_Generic_List_float__o *)0x0) goto LAB_18075158f;
    fVar42 = System_Collections_Generic_List<float>__get_Item
                       (pSVar12,0,
                        (MethodInfo_1400A30 *)
                        Method_System_Collections_Generic_List<float>_get_Item__);
    if (fVar46 - fVar42 < (__this->fields)._poopCooldown) {
      if ((__this->fields)._allowMultiple == false) {
        return;
      }
    }
    else {
      pPVar5 = (__this->fields).super.Inst;
      if (pPVar5 == (PetBattleInst_o *)0x0) goto LAB_18075158f;
      if ((pPVar5->fields).Type == 0) {
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar8 = GridMgr_TypeInfo->static_fields->I;
        if ((pGVar8 == (GridMgr_o *)0x0) ||
           (pTVar9 = (pGVar8->fields).MiscRndThreadSafe, pTVar9 == (ThreadSafeRandom_o *)0x0))
        goto LAB_18075158f;
        iVar25 = ThreadSafeRandom__RandomRange
                           (pTVar9,(__this->fields)._minGems,(__this->fields)._maxGems + 1,
                            (MethodInfo *)0x0);
        iVar38 = 0;
        if (0 < iVar25) {
          do {
            pSVar10 = (__this->fields)._lastPickupInst;
            if (pSVar10 == (System_Collections_Generic_List_PickupInst__o *)0x0) goto LAB_18075158f;
            iVar30 = System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar10,0,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<PickupInst>_get_Item__);
            pPVar35 = (PickupInst_o *)thunk_FUN_1802f0450(PickupInst_TypeInfo);
            if (iVar30 == 0) goto LAB_18075158f;
            iVar26 = *(int32_t *)(iVar30 + 0x10);
            iVar27 = *(int32_t *)(iVar30 + 0x20);
            (pPVar35->fields).RemainingLifetime = 60.0;
            Mathk__Log__ICF1633((Il2CppObject *)pPVar35,(MethodInfo *)0x0);
            (pPVar35->fields).Type = iVar26;
            (pPVar35->fields).SpawnTurn = iVar27;
            (pPVar35->fields).RemainingLifetime = *(float *)(iVar30 + 0x24);
            (pPVar35->fields).ExtraData = *(int32_t *)(iVar30 + 0x28);
            pPVar14 = PickupMgr_TypeInfo->static_fields->I;
            if ((pPVar14 == (PickupMgr_o *)0x0) ||
               (pPVar36 = PickupMgr__CreatePickup(pPVar14,pPVar35,false,(MethodInfo *)0x0),
               pPVar36 == (PickupObj_o *)0x0)) goto LAB_18075158f;
            if (DAT_18344366b == '\0') {
              FUN_1802b54c0(&MEC_Timing_TypeInfo);
              DAT_18344366b = '\x01';
            }
            MVar4.fields._id = (MEC_CoroutineHandle_Fields)(pPVar36->fields)._timerAnim.fields._id;
            if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            MEC_Timing__KillCoroutines(MVar4,(MethodInfo *)0x0);
            MEC_Timing__KillCoroutines
                      ((MEC_CoroutineHandle_o)(pPVar36->fields)._curAnim.fields._id,
                       (MethodInfo *)0x0);
            pUVar28 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pPVar36,(MethodInfo *)0x0);
            pUVar37 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if (pUVar37 == (UnityEngine_Transform_o *)0x0) goto LAB_18075158f;
            pUVar33 = UnityEngine_Transform__get_position(&UStack_98,pUVar37,(MethodInfo *)0x0);
            auStack_b8 = *(undefined (*) [8])&pUVar33->fields;
            fVar46 = (pUVar33->fields).z;
            if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            p_Var34 = (_union_14 *)Mathk__UnseededRandomOnUnitCircle3(&UStack_88,(MethodInfo *)0x0);
            a_Stack_78[0] = *p_Var34;
            UVar43.x = SUB84(a_Stack_78[0],0) * 0.25 + (float)auStack_b8._0_4_;
            if (pUVar28 == (UnityEngine_Transform_o *)0x0) goto LAB_18075158f;
            UVar43.y = SUB84(a_Stack_78[0],4) * 0.25 + (float)auStack_b8._4_4_;
            UStack_a8 = UVar43;
            fStack_a0 = *(float *)(p_Var34 + 1) * 0.25 + fVar46;
            UnityEngine_Transform__set_position
                      (pUVar28,(UnityEngine_Vector3_o *)&UStack_a8,(MethodInfo *)0x0);
            (pPVar36->fields).CurState = 1;
            if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(Player_TypeInfo);
            }
            pPVar15 = Player_TypeInfo->static_fields->I;
            if ((pPVar15 == (Player_o *)0x0) ||
               (pPVar16 = (pPVar15->fields).CharControllers,
               pPVar16 == (PlayerCharController_array *)0x0)) goto LAB_18075158f;
            iVar26 = UnityEngine_Random__Range__ICF2
                               (0,*(int32_t *)&pPVar16->max_length,(MethodInfo *)0x0);
            PickupObj__StartPlayerPickUp(pPVar36,iVar26,(MethodInfo *)0x0);
            iVar38 = iVar38 + 1;
          } while (iVar38 < iVar25);
        }
      }
      else if ((pPVar5->fields).Type == 5) {
        pFVar13 = FXMgr_TypeInfo->static_fields->I;
        pUVar28 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if ((pUVar28 == (UnityEngine_Transform_o *)0x0) ||
           (pUVar33 = UnityEngine_Transform__get_position
                                ((UnityEngine_Vector3_o *)&UStack_a8,pUVar28,(MethodInfo *)0x0),
           pFVar13 == (FXMgr_o *)0x0)) goto LAB_18075158f;
        auStack_b8 = *(undefined (*) [8])&pUVar33->fields;
        fStack_b0 = (pUVar33->fields).z;
        FXMgr__RunLifestealTrail
                  (pFVar13,(UnityEngine_Vector3_o *)auStack_b8,(__this->fields)._healAmt,
                   (MethodInfo *)0x0);
      }
      else if ((pPVar5->fields).Type == 9) {
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar8 = GridMgr_TypeInfo->static_fields->I;
        pUVar28 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if ((pUVar28 == (UnityEngine_Transform_o *)0x0) ||
           (pUVar33 = UnityEngine_Transform__get_position
                                ((UnityEngine_Vector3_o *)&UStack_a8,pUVar28,(MethodInfo *)0x0),
           pGVar8 == (GridMgr_o *)0x0)) goto LAB_18075158f;
        auStack_b8 = *(undefined (*) [8])&pUVar33->fields;
        fStack_b0 = (pUVar33->fields).z;
        pGVar31 = GridMgr__GetClosestEnemy
                            (pGVar8,(UnityEngine_Vector3_o *)auStack_b8,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar23 = UnityEngine_Object__op_Inequality
                           ((UnityEngine_Object_o *)pGVar31,(UnityEngine_Object_o *)0x0,
                            (MethodInfo *)0x0);
        if (bVar23) {
          pFVar13 = FXMgr_TypeInfo->static_fields->I;
          pUVar28 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if ((pUVar28 == (UnityEngine_Transform_o *)0x0) ||
             (pUVar33 = UnityEngine_Transform__get_position
                                  ((UnityEngine_Vector3_o *)&UStack_a8,pUVar28,(MethodInfo *)0x0),
             pFVar13 == (FXMgr_o *)0x0)) goto LAB_18075158f;
          auStack_b8 = *(undefined (*) [8])&pUVar33->fields;
          fStack_b0 = (pUVar33->fields).z;
          Mathk__Log__ICF1633((Il2CppObject *)pFVar13,(MethodInfo *)auStack_b8);
        }
      }
      pPVar5 = (__this->fields).super.Inst;
      if (pPVar5 == (PetBattleInst_o *)0x0) goto LAB_18075158f;
      if ((pPVar5->fields).Type != 0) {
        pSVar10 = (__this->fields)._lastPickupInst;
        if (pSVar10 == (System_Collections_Generic_List_PickupInst__o *)0x0) goto LAB_18075158f;
        iVar30 = System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar10,0,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<PickupInst>_get_Item__);
        pPVar35 = (PickupInst_o *)thunk_FUN_1802f0450(PickupInst_TypeInfo);
        if (iVar30 == 0) goto LAB_18075158f;
        iVar25 = *(int32_t *)(iVar30 + 0x10);
        iVar26 = *(int32_t *)(iVar30 + 0x20);
        (pPVar35->fields).RemainingLifetime = 60.0;
        Mathk__Log__ICF1633((Il2CppObject *)pPVar35,(MethodInfo *)0x0);
        (pPVar35->fields).Type = iVar25;
        (pPVar35->fields).SpawnTurn = iVar26;
        (pPVar35->fields).RemainingLifetime = *(float *)(iVar30 + 0x24);
        (pPVar35->fields).ExtraData = *(int32_t *)(iVar30 + 0x28);
        pPVar14 = PickupMgr_TypeInfo->static_fields->I;
        if ((pPVar14 == (PickupMgr_o *)0x0) ||
           (pPVar36 = PickupMgr__CreatePickup(pPVar14,pPVar35,false,(MethodInfo *)0x0),
           pPVar36 == (PickupObj_o *)0x0)) goto LAB_18075158f;
        if (DAT_18344366b == '\0') {
          FUN_1802b54c0(&MEC_Timing_TypeInfo);
          DAT_18344366b = '\x01';
        }
        MVar4.fields._id = (MEC_CoroutineHandle_Fields)(pPVar36->fields)._timerAnim.fields._id;
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__KillCoroutines(MVar4,(MethodInfo *)0x0);
        MEC_Timing__KillCoroutines
                  ((MEC_CoroutineHandle_o)(pPVar36->fields)._curAnim.fields._id,(MethodInfo *)0x0);
        pUVar28 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pPVar36,(MethodInfo *)0x0);
        pUVar37 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar37 == (UnityEngine_Transform_o *)0x0) goto LAB_18075158f;
        pUVar29 = (UnityEngine_Vector2_Fields *)
                  UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)a_Stack_78,pUVar37,(MethodInfo *)0x0);
        UStack_a8 = *pUVar29;
        fVar46 = pUVar29[1].x;
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pUVar33 = Mathk__UnseededRandomOnUnitCircle3
                            ((UnityEngine_Vector3_o *)a_Stack_78,(MethodInfo *)0x0);
        uVar2._0_4_ = (pUVar33->fields).x;
        uVar2._4_4_ = (pUVar33->fields).y;
        UVar44.x = (float)uVar2 * 0.25 + UStack_a8.x;
        if (pUVar28 == (UnityEngine_Transform_o *)0x0) goto LAB_18075158f;
        UVar44.y = (pUVar33->fields).y * 0.25 + UStack_a8.y;
        UStack_a8 = UVar44;
        fStack_a0 = (pUVar33->fields).z * 0.25 + fVar46;
        UnityEngine_Transform__set_position
                  (pUVar28,(UnityEngine_Vector3_o *)&UStack_a8,(MethodInfo *)0x0);
        (pPVar36->fields).CurState = 1;
        if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Player_TypeInfo);
        }
        pPVar15 = Player_TypeInfo->static_fields->I;
        if ((pPVar15 == (Player_o *)0x0) ||
           (pPVar16 = (pPVar15->fields).CharControllers,
           pPVar16 == (PlayerCharController_array *)0x0)) goto LAB_18075158f;
        iVar25 = UnityEngine_Random__Range__ICF2
                           (0,*(int32_t *)&pPVar16->max_length,(MethodInfo *)0x0);
        PickupObj__StartPlayerPickUp(pPVar36,iVar25,(MethodInfo *)0x0);
      }
      pSVar10 = (__this->fields)._lastPickupInst;
      if (pSVar10 == (System_Collections_Generic_List_PickupInst__o *)0x0) goto LAB_18075158f;
      System_Collections_Generic_List<object>__RemoveAt
                ((System_Collections_Generic_List_object__o *)pSVar10,0,
                 (MethodInfo_13D6940 *)Method_System_Collections_Generic_List<PickupInst>_RemoveAt__
                );
      pSVar12 = (__this->fields)._lastPickupTime;
      if (pSVar12 == (System_Collections_Generic_List_float__o *)0x0) goto LAB_18075158f;
      System_Collections_Generic_List<int>__RemoveAt
                ((System_Collections_Generic_List_int__o *)pSVar12,0,
                 (MethodInfo_135A030 *)Method_System_Collections_Generic_List<float>_RemoveAt__);
    }
  }
  pPVar36 = (__this->fields)._aiTgtPickup;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar23 = UnityEngine_Object__op_Equality
                     ((UnityEngine_Object_o *)pPVar36,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
  ;
  if (bVar23) {
LAB_180751190:
    PetObjRat__PickTgtPickup(__this,(MethodInfo *)0x0);
  }
  else {
    pPVar36 = (__this->fields)._aiTgtPickup;
    if (pPVar36 == (PickupObj_o *)0x0) goto LAB_18075158f;
    if ((pPVar36->fields).CurState != 1) goto LAB_180751190;
    __this_03 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pPVar36,(MethodInfo *)0x0);
    if (__this_03 == (UnityEngine_GameObject_o *)0x0) goto LAB_18075158f;
    bVar23 = UnityEngine_GameObject__get_activeInHierarchy(__this_03,(MethodInfo *)0x0);
    if (!bVar23) goto LAB_180751190;
  }
  pPVar36 = (__this->fields)._aiTgtPickup;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar23 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pPVar36,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
  ;
  if (!bVar23) {
LAB_180751278:
    (__this->fields).super._isMoving = false;
    return;
  }
  pPVar36 = (__this->fields)._aiTgtPickup;
  if ((pPVar36 != (PickupObj_o *)0x0) &&
     (pUVar28 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pPVar36,(MethodInfo *)0x0),
     pUVar28 != (UnityEngine_Transform_o *)0x0)) {
    pUVar33 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)a_Stack_78,pUVar28,(MethodInfo *)0x0);
    auStack_b8 = *(undefined (*) [8])&pUVar33->fields;
    pUVar28 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar28 == (UnityEngine_Transform_o *)0x0) goto LAB_18075158f;
    UnityEngine_Transform__get_position
              ((UnityEngine_Vector3_o *)a_Stack_78,pUVar28,(MethodInfo *)0x0);
    fVar46 = (float)auStack_b8._0_4_;
    cVar24 = FUN_1803d3b90();
    fVar42 = (float)auStack_b8._4_4_;
    if (cVar24 != '\0') {
      pUVar28 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar28 == (UnityEngine_Transform_o *)0x0) goto LAB_18075158f;
      UnityEngine_Transform__get_position
                ((UnityEngine_Vector3_o *)a_Stack_78,pUVar28,(MethodInfo *)0x0);
      cVar24 = FUN_1803d3b90();
      if (cVar24 != '\0') goto LAB_180751278;
    }
    pUVar28 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar28 == (UnityEngine_Transform_o *)0x0) goto LAB_18075158f;
    pUVar29 = (UnityEngine_Vector2_Fields *)
              UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)a_Stack_78,pUVar28,(MethodInfo *)0x0);
    UStack_a8 = *pUVar29;
    fStack_a0 = pUVar29[1].x;
    UStackX_8.x = fVar46 - UStack_a8.x;
    UStackX_8.y = fVar42 - UStack_a8.y;
    pGVar17 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar17 == (GameMgr_o *)0x0) goto LAB_18075158f;
    fVar45 = (pGVar17->fields)._battleDeltaTime * (__this->fields)._moveSpeed;
    if (fVar45 * fVar45 <= UStackX_8.y * UStackX_8.y + UStackX_8.x * UStackX_8.x) {
      UStackX_8 = (UnityEngine_Vector2_Fields)
                  UnityEngine_Vector2__get_normalized
                            ((UnityEngine_Vector2_o)&UStackX_8,(MethodInfo *)0x0);
      (__this->fields).super._lastMoveDir.fields.x = UStackX_8.x;
      (__this->fields).super._lastMoveDir.fields.y = UStackX_8.y;
      fVar46 = UStackX_8.x * fVar45;
      fVar45 = UStackX_8.y * fVar45;
      pUVar28 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar28 != (UnityEngine_Transform_o *)0x0) {
        pUVar33 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)a_Stack_78,pUVar28,(MethodInfo *)0x0);
        uVar3._0_4_ = (pUVar33->fields).x;
        uVar3._4_4_ = (pUVar33->fields).y;
        UStack_a8.x = fVar46 + (float)uVar3;
        fStack_a0 = (pUVar33->fields).z + 0.0;
        UStack_a8.y = fVar45 + (float)((ulonglong)uVar3 >> 0x20);
        UnityEngine_Transform__set_position
                  (pUVar28,(UnityEngine_Vector3_o *)&UStack_a8,(MethodInfo *)0x0);
        pGVar18 = (__this->fields).super.SprObj;
        if ((pGVar18 != (GridSpriteObj_o *)0x0) &&
           (__this_02 = (pGVar18->fields).Rend, __this_02 != (UnityEngine_SpriteRenderer_o *)0x0)) {
          UnityEngine_SpriteRenderer__set_flipX(__this_02,fVar46 < 0.0,(MethodInfo *)0x0);
          (__this->fields).super._isMoving = true;
          return;
        }
      }
      goto LAB_18075158f;
    }
    pUVar28 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar28 == (UnityEngine_Transform_o *)0x0) goto LAB_18075158f;
    fStack_a0 = 0.0;
    UStack_a8.y = fVar42;
    UStack_a8.x = fVar46;
    UnityEngine_Transform__set_position
              (pUVar28,(UnityEngine_Vector3_o *)&UStack_a8,(MethodInfo *)0x0);
    pSVar12 = (__this->fields)._lastPickupTime;
    (__this->fields).super._isMoving = false;
    pMVar22 = Method_System_Collections_Generic_List<float>_Add__;
    pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar11 == (BattleSaveData_o *)0x0) ||
       (fVar46 = (pBVar11->fields).ElapsedTime,
       pSVar12 == (System_Collections_Generic_List_float__o *)0x0)) goto LAB_18075158f;
    piVar1 = &(pSVar12->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar19 = (pSVar12->fields)._items;
    if (pSVar19 == (System_Single_array *)0x0) goto LAB_18075158f;
    uVar39 = (pSVar12->fields)._size;
    if (uVar39 < *(uint *)&pSVar19->max_length) {
      (pSVar12->fields)._size = uVar39 + 1;
      if (*(uint *)&pSVar19->max_length <= uVar39) goto LAB_180751589;
      pSVar19->m_Items[(int)uVar39] = fVar46;
    }
    else {
      System_Collections_Generic_List<float>__AddWithResize
                (pSVar12,fVar46,(MethodInfo_13F1DA0 *)pMVar22->klass->rgctx_data[0xe].method);
    }
    pMVar22 = Method_System_Collections_Generic_List<PickupInst>_Add__;
    pPVar36 = (__this->fields)._aiTgtPickup;
    pSVar10 = (__this->fields)._lastPickupInst;
    if ((pPVar36 != (PickupObj_o *)0x0) &&
       (pPVar35 = (pPVar36->fields).Inst,
       pSVar10 != (System_Collections_Generic_List_PickupInst__o *)0x0)) {
      piVar1 = &(pSVar10->fields)._version;
      *piVar1 = *piVar1 + 1;
      pPVar20 = (pSVar10->fields)._items;
      if (pPVar20 != (PickupInst_array *)0x0) {
        uVar39 = (pSVar10->fields)._size;
        if (uVar39 < *(uint *)&pPVar20->max_length) {
          (pSVar10->fields)._size = uVar39 + 1;
          if (*(uint *)&pPVar20->max_length <= uVar39) {
LAB_180751589:
            FUN_1802b5700();
            pcVar21 = (code *)swi(3);
            (*pcVar21)();
            return;
          }
          pPVar20->m_Items[(int)uVar39] = pPVar35;
          thunk_FUN_180331db0(pPVar20->m_Items + (int)uVar39);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)pSVar10,(Il2CppObject *)pPVar35,
                     (MethodInfo_13CF940 *)pMVar22->klass->rgctx_data[0xe].method);
        }
        pPVar14 = PickupMgr_TypeInfo->static_fields->I;
        if (pPVar14 != (PickupMgr_o *)0x0) {
          PickupMgr__RemovePickup(pPVar14,(__this->fields)._aiTgtPickup,(MethodInfo *)0x0);
          (__this->fields)._aiTgtPickup = (PickupObj_o *)0x0;
          thunk_FUN_180331db0(&(__this->fields)._aiTgtPickup,0);
          return;
        }
      }
    }
  }
LAB_18075158f:
  FUN_1802b5710();
  pcVar21 = (code *)swi(3);
  (*pcVar21)();
  return;
}

/* ==================== PetObjRat :: public void .ctor() { } | RVA 0x751EA0 | VA 0x180751EA0 | Ghidra 函数: PetObjRat$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjRat___ctor(PetObjRat_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_float__o *__this_00;
  System_Collections_Generic_List_PickupInst__o *__this_01;
  System_Collections_Generic_List_GridPieceObj__o *pSVar1;
  
  if (DAT_183443633 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupInst>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceObj>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<float>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<GridPieceObj>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<PickupInst>_TypeInfo);
    DAT_183443633 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_float__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<float>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<float>__ctor__);
  (__this->fields)._lastPickupTime = __this_00;
  thunk_FUN_180331db0(&(__this->fields)._lastPickupTime,__this_00);
  __this_01 = (System_Collections_Generic_List_PickupInst__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<PickupInst>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_01,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<PickupInst>__ctor__);
  (__this->fields)._lastPickupInst = __this_01;
  thunk_FUN_180331db0(&(__this->fields)._lastPickupInst,__this_01);
  pSVar1 = (System_Collections_Generic_List_GridPieceObj__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<GridPieceObj>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar1,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<GridPieceObj>__ctor__);
  (__this->fields)._touchingEnemies = pSVar1;
  thunk_FUN_180331db0(&(__this->fields)._touchingEnemies,pSVar1);
  pSVar1 = (System_Collections_Generic_List_GridPieceObj__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<GridPieceObj>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar1,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<GridPieceObj>__ctor__);
  (__this->fields)._touchedEnemiesThisFrame = pSVar1;
  thunk_FUN_180331db0(&(__this->fields)._touchedEnemiesThisFrame);
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== PetObjRat :: private static void .cctor() { } | RVA 0x751E10 | VA 0x180751E10 | Ghidra 函数: PetObjRat$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjRat___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  PickupType_array *array;
  uint uVar4;
  
  if (DAT_183443634 == '\0') {
    FUN_1802b54c0(&PetObjRat_TypeInfo);
    FUN_1802b54c0(&PickupType___TypeInfo);
    FUN_1802b54c0(&
                  Field_<PrivateImplementationDetails>_4A7BE00E61BB4F4AC26B01D68671A0DD85DF262BE372B6762B823BA309556B6B
                 );
    DAT_183443634 = '\x01';
  }
  array = (PickupType_array *)FUN_1802b4870(PickupType___TypeInfo,4);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)array,
             _Field_<PrivateImplementationDetails>_4A7BE00E61BB4F4AC26B01D68671A0DD85DF262BE372B6762B823BA309556B6B
             ,(MethodInfo *)0x0);
  PetObjRat_TypeInfo->static_fields->kTgtPickupTypes = array;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)PetObjRat_TypeInfo->static_fields >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}
