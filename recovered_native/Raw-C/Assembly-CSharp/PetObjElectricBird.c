/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PetObjElectricBird :: public override void Init(int idx, PetBattleInst p) { } | RVA 0x747900 | VA 0x180747900 | Ghidra 函数: PetObjElectricBird$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjElectricBird__Init
               (PetObjElectricBird_o *__this,int32_t idx,PetBattleInst_o *p,MethodInfo *method)

{
  BattleSaveData_o *pBVar1;
  code *pcVar2;
  
  if (DAT_18344360f == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    DAT_18344360f = '\x01';
  }
  pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar1 != (BattleSaveData_o *)0x0) {
    (__this->fields)._lastShootTime = (pBVar1->fields).ElapsedTime;
    PetObj__Init((PetObj_o *)__this,idx,p,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PetObjElectricBird :: public override void RefreshProperties() { } | RVA 0x7480F0 | VA 0x1807480F0 | Ghidra 函数: PetObjElectricBird$$RefreshProperties ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjElectricBird__RefreshProperties(PetObjElectricBird_o *__this,MethodInfo *method)

{
  float fVar1;
  System_Collections_Generic_List_PetUpgradeInst__o *pSVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  PetBattleInst_o *pPVar6;
  longlong *plVar7;
  int32_t index;
  
  if (DAT_183443610 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PetUpgradeInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__);
    DAT_183443610 = '\x01';
  }
  if ((__this->fields).super._metaInst != (PetInst_o *)0x0) {
    index = 0;
    (__this->fields)._cooldownLength = 0.0;
    if ((__this->fields).super._metaInst != (PetInst_o *)0x0) {
      pPVar6 = (__this->fields).super.Inst;
      (__this->fields)._lightningLimit = 0;
      (__this->fields)._minDmg = 0;
      (__this->fields)._maxDmg = 0;
      (__this->fields)._circleRange = 0.5;
      if (pPVar6 != (PetBattleInst_o *)0x0) {
        while (pSVar2 = (pPVar6->fields).Upgrades,
              pSVar2 != (System_Collections_Generic_List_PetUpgradeInst__o *)0x0) {
          if ((pSVar2->fields)._size <= index) {
            return;
          }
          pPVar6 = (__this->fields).super.Inst;
          if (((pPVar6 == (PetBattleInst_o *)0x0) ||
              (pSVar2 = (pPVar6->fields).Upgrades,
              pSVar2 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0)) ||
             (plVar7 = (longlong *)
                       System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)pSVar2,index,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__)
             , plVar7 == (longlong *)0x0)) break;
          iVar4 = *(int *)(plVar7 + 4);
          if (iVar4 == 0x10) {
            fVar1 = (__this->fields)._cooldownLength;
            iVar4 = (**(code **)(*plVar7 + 0x188))
                              (plVar7,0x65,0xffffffff,*(undefined8 *)(*plVar7 + 400));
            (__this->fields)._cooldownLength = fVar1 / ((float)iVar4 * 0.01 + 1.0);
          }
          else if (iVar4 == 0x16) {
            iVar4 = (__this->fields)._lightningLimit;
            iVar5 = (**(code **)(*plVar7 + 0x188))
                              (plVar7,8,0xffffffff,*(undefined8 *)(*plVar7 + 400));
            (__this->fields)._lightningLimit = iVar5 + iVar4;
          }
          else if (iVar4 == 0x17) {
            iVar4 = (__this->fields)._maxDmg;
            iVar5 = (**(code **)(*plVar7 + 0x188))
                              (plVar7,0xd,0xffffffff,*(undefined8 *)(*plVar7 + 400));
            (__this->fields)._maxDmg = iVar5 + iVar4;
          }
          else if (iVar4 == 0x18) {
            fVar1 = (__this->fields)._circleRange;
            iVar4 = (**(code **)(*plVar7 + 0x188))
                              (plVar7,0x6d,0xffffffff,*(undefined8 *)(*plVar7 + 400));
            (__this->fields)._circleRange = (float)iVar4 * 0.1 + fVar1;
          }
          pPVar6 = (__this->fields).super.Inst;
          index = index + 1;
          if (pPVar6 == (PetBattleInst_o *)0x0) break;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== PetObjElectricBird :: public override void InitPlacement(int idx) { } | RVA 0x7478D0 | VA 0x1807478D0 | Ghidra 函数: PetObjElectricBird$$InitPlacement ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjElectricBird__InitPlacement(PetObjElectricBird_o *__this,int32_t idx,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = ((float)idx / 3.0) * 3.141593;
  (__this->fields)._curTheta = fVar1 + fVar1;
  return;
}

/* ==================== PetObjElectricBird :: protected override void MyUpdate() { } | RVA 0x747980 | VA 0x180747980 | Ghidra 函数: PetObjElectricBird$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjElectricBird__MyUpdate(PetObjElectricBird_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  UnityEngine_Vector2_Fields point;
  GameMgr_o *pGVar3;
  Player_o *__this_00;
  GridSpriteObj_o *__this_01;
  BattleSaveData_o *pBVar4;
  ColMgr_o *pCVar5;
  System_Collections_Generic_List_Collider2D____o *pSVar6;
  GridMgr_o *pGVar7;
  ThreadSafeRandom_o *__this_02;
  code *pcVar8;
  bool bVar9;
  int32_t iVar10;
  int32_t iVar11;
  UnityEngine_Transform_o *pUVar12;
  UnityEngine_Vector3_o *pUVar13;
  UnityEngine_Vector2_Fields *pUVar14;
  UnityEngine_Collider2D_array *results;
  int64_t iVar15;
  GridPieceObj_o *x;
  System_Collections_Generic_List_GridPieceInst__o *pSVar16;
  int iVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  longlong lVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  UnityEngine_Vector3_o aUStack_68 [5];
  
  if (DAT_183443611 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_Contains__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    DAT_183443611 = '\x01';
  }
  pGVar3 = GameMgr_TypeInfo->static_fields->I;
  if (pGVar3 != (GameMgr_o *)0x0) {
    (__this->fields)._curTheta =
         (pGVar3->fields)._battleDeltaTime * 0.5 + (__this->fields)._curTheta;
    pUVar12 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
      aUStack_68[0].fields.x = 0.0;
      aUStack_68[0].fields.y = 0.0;
      aUStack_68[0].fields.z = (__this->fields)._curTheta / 0.01745329 + 90.0;
      UnityEngine_Transform__set_localEulerAngles(pUVar12,aUStack_68,(MethodInfo *)0x0);
      if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Player_TypeInfo);
      }
      __this_00 = Player_TypeInfo->static_fields->I;
      if ((__this_00 != (Player_o *)0x0) &&
         (pUVar12 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
         pUVar12 != (UnityEngine_Transform_o *)0x0)) {
        pUVar13 = UnityEngine_Transform__get_position(aUStack_68,pUVar12,(MethodInfo *)0x0);
        uVar2._0_4_ = (pUVar13->fields).x;
        uVar2._4_4_ = (pUVar13->fields).y;
        fVar23 = (pUVar13->fields).z;
        fVar22 = (float)FUN_18034bd60((__this->fields)._curTheta);
        fVar24 = fVar22 * (__this->fields)._circleRange + (float)uVar2;
        fVar22 = (float)FUN_18034ca70((__this->fields)._curTheta);
        fVar23 = fVar23 - 1.5;
        fVar22 = fVar22 * (__this->fields)._circleRange + 0.5 + SUB84(uVar2,4);
        aUStack_68[0].fields._0_8_ = uVar2;
        pUVar12 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
          aUStack_68[0].fields.y = fVar22;
          aUStack_68[0].fields.x = fVar24;
          aUStack_68[0].fields.z = fVar23;
          UnityEngine_Transform__set_position(pUVar12,aUStack_68,(MethodInfo *)0x0);
          __this_01 = (__this->fields).super.SprObj;
          if (__this_01 != (GridSpriteObj_o *)0x0) {
            aUStack_68[0].fields.z = fVar23;
            GridSpriteObj__RefreshSortOrder(__this_01,aUStack_68,(MethodInfo *)0x0);
            pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
            if (pBVar4 != (BattleSaveData_o *)0x0) {
              if ((pBVar4->fields).ElapsedTime - (__this->fields)._lastShootTime <
                  (__this->fields)._cooldownLength) {
                return;
              }
              if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(ColMgr_TypeInfo);
              }
              pCVar5 = ColMgr_TypeInfo->static_fields->I;
              if (pCVar5 != (ColMgr_o *)0x0) {
                iVar10 = ColMgr__GetAvailColAlloc(pCVar5,(MethodInfo *)0x0);
                pUVar12 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
                  pUVar14 = (UnityEngine_Vector2_Fields *)
                            UnityEngine_Transform__get_position
                                      (aUStack_68,pUVar12,(MethodInfo *)0x0);
                  point = *pUVar14;
                  pCVar5 = ColMgr_TypeInfo->static_fields->I;
                  if ((pCVar5 != (ColMgr_o *)0x0) &&
                     (pSVar6 = (pCVar5->fields).ColAlloc,
                     pSVar6 != (System_Collections_Generic_List_Collider2D____o *)0x0)) {
                    results = (UnityEngine_Collider2D_array *)
                              System_Collections_Generic_List<long>__get_Item__ICF2
                                        ((System_Collections_Generic_List_long__o *)pSVar6,iVar10,
                                         (MethodInfo_1370710 *)
                                         Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                        );
                    iVar11 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemies;
                    if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    uVar18 = 0;
                    iVar11 = UnityEngine_Physics2D__OverlapCircleNonAlloc
                                       ((UnityEngine_Vector2_o)point,2.0,results,iVar11,
                                        (MethodInfo *)0x0);
                    pSVar16 = (__this->fields)._lightningEnemies;
                    if (pSVar16 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
                      iVar17 = (pSVar16->fields)._size;
                      piVar1 = &(pSVar16->fields)._version;
                      *piVar1 = *piVar1 + 1;
                      (pSVar16->fields)._size = 0;
                      if (0 < iVar17) {
                        System_Array__Clear((System_Array_o *)(pSVar16->fields)._items,0,iVar17,
                                            (MethodInfo *)0x0);
                      }
                      if (0 < iVar11) {
                        lVar21 = 0x20;
                        uVar19 = uVar18;
                        uVar20 = uVar18;
                        do {
                          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init(GridMgr_TypeInfo);
                          }
                          pGVar7 = GridMgr_TypeInfo->static_fields->I;
                          if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init(ColMgr_TypeInfo);
                          }
                          pCVar5 = ColMgr_TypeInfo->static_fields->I;
                          if (((pCVar5 == (ColMgr_o *)0x0) ||
                              (pSVar6 = (pCVar5->fields).ColAlloc,
                              pSVar6 == (System_Collections_Generic_List_Collider2D____o *)0x0)) ||
                             (iVar15 = System_Collections_Generic_List<long>__get_Item__ICF2
                                                 ((System_Collections_Generic_List_long__o *)pSVar6,
                                                  iVar10,(MethodInfo_1370710 *)
                                                                                                                  
                                                  Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                                 ), iVar15 == 0)) goto LAB_1807480d9;
                          if (*(uint *)(iVar15 + 0x18) <= (uint)uVar19) {
                            FUN_1802b5700();
                            pcVar8 = (code *)swi(3);
                            (*pcVar8)();
                            return;
                          }
                          if (pGVar7 == (GridMgr_o *)0x0) goto LAB_1807480d9;
                          x = GridMgr__GetPieceFromCol
                                        (pGVar7,*(UnityEngine_Collider2D_o **)(lVar21 + iVar15),
                                         (MethodInfo *)0x0);
                          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init();
                          }
                          bVar9 = UnityEngine_Object__op_Inequality
                                            ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,
                                             (MethodInfo *)0x0);
                          if (bVar9) {
                            if (x == (GridPieceObj_o *)0x0) goto LAB_1807480d9;
                            if (((x->fields).Inst != (GridPieceInst_o *)0x0) &&
                               (bVar9 = GridPieceInst__CanBeDamaged
                                                  ((x->fields).Inst,(MethodInfo *)0x0), bVar9)) {
                              pSVar16 = (__this->fields)._lightningEnemies;
                              if (pSVar16 == (System_Collections_Generic_List_GridPieceInst__o *)0x0
                                 ) goto LAB_1807480d9;
                              bVar9 = System_Collections_Generic_List<object>__Contains
                                                ((System_Collections_Generic_List_object__o *)
                                                 pSVar16,(Il2CppObject *)(x->fields).Inst,
                                                 (MethodInfo_13D1580 *)
                                                 Method_System_Collections_Generic_List<GridPieceInst>_Contains__
                                                );
                              if (!bVar9) {
                                pSVar16 = (__this->fields)._lightningEnemies;
                                if (pSVar16 ==
                                    (System_Collections_Generic_List_GridPieceInst__o *)0x0)
                                goto LAB_1807480d9;
                                FUN_180001f30(pSVar16,(x->fields).Inst);
                                pSVar16 = (__this->fields)._lightningEnemies;
                                if (pSVar16 ==
                                    (System_Collections_Generic_List_GridPieceInst__o *)0x0)
                                goto LAB_1807480d9;
                                if ((__this->fields)._lightningLimit <= (pSVar16->fields)._size)
                                break;
                              }
                            }
                          }
                          uVar19 = (ulonglong)((uint)uVar19 + 1);
                          uVar20 = uVar20 + 1;
                          lVar21 = lVar21 + 8;
                        } while ((longlong)uVar20 < (longlong)iVar11);
                      }
                      pSVar16 = (__this->fields)._lightningEnemies;
                      if (pSVar16 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
                        if ((0 < (pSVar16->fields)._size) &&
                           ((pSVar16->fields)._size < (__this->fields)._lightningLimit)) {
                          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init(GridMgr_TypeInfo);
                          }
                          pGVar7 = GridMgr_TypeInfo->static_fields->I;
                          if (pGVar7 == (GridMgr_o *)0x0) goto LAB_1807480d9;
                          GridMgr__GetLightningPieces
                                    (pGVar7,(__this->fields)._lightningEnemies,
                                     (__this->fields)._lightningLimit,0,(MethodInfo *)0x0);
                        }
                        if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init(ColMgr_TypeInfo);
                        }
                        pCVar5 = ColMgr_TypeInfo->static_fields->I;
                        if (pCVar5 != (ColMgr_o *)0x0) {
                          ColMgr__ReleaseColAlloc(pCVar5,iVar10,(MethodInfo *)0x0);
                          pSVar16 = (__this->fields)._lightningEnemies;
                          if (pSVar16 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
                            if ((pSVar16->fields)._size < 1) {
                              return;
                            }
                            while (iVar17 = (int)uVar18, iVar17 < (pSVar16->fields)._size) {
                              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                                il2cpp_runtime_class_init(GridMgr_TypeInfo);
                              }
                              pGVar7 = GridMgr_TypeInfo->static_fields->I;
                              if ((pGVar7 == (GridMgr_o *)0x0) ||
                                 (__this_02 = (pGVar7->fields).MiscRndThreadSafe,
                                 __this_02 == (ThreadSafeRandom_o *)0x0)) goto LAB_1807480d9;
                              iVar10 = ThreadSafeRandom__RandomRange
                                                 (__this_02,(__this->fields)._minDmg,
                                                  (__this->fields)._maxDmg + 1,(MethodInfo *)0x0);
                              pSVar16 = (__this->fields)._lightningEnemies;
                              pGVar7 = GridMgr_TypeInfo->static_fields->I;
                              if ((pSVar16 ==
                                   (System_Collections_Generic_List_GridPieceInst__o *)0x0) ||
                                 ((iVar15 = System_Collections_Generic_List<long>__get_Item__ICF2
                                                      ((System_Collections_Generic_List_long__o *)
                                                       pSVar16,iVar17,
                                                       (MethodInfo_1370710 *)
                                                                                                              
                                                  Method_System_Collections_Generic_List<GridPieceInst>_get_Item__
                                                  ), iVar15 == 0 || (pGVar7 == (GridMgr_o *)0x0))))
                              goto LAB_1807480d9;
                              GridMgr__DamagePiece
                                        (pGVar7,*(GridPieceObj_o **)(iVar15 + 0x80),iVar10,4,
                                         (BallObj_o *)0x0,1,(MethodInfo *)0x0);
                              pSVar16 = (__this->fields)._lightningEnemies;
                              uVar18 = (ulonglong)(iVar17 + 1);
                              if (pSVar16 == (System_Collections_Generic_List_GridPieceInst__o *)0x0
                                 ) goto LAB_1807480d9;
                            }
                            pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
                            if (pBVar4 != (BattleSaveData_o *)0x0) {
                              (__this->fields)._lastShootTime = (pBVar4->fields).ElapsedTime;
                              return;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1807480d9:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== PetObjElectricBird :: public void .ctor() { } | RVA 0x748320 | VA 0x180748320 | Ghidra 函数: PetObjElectricBird$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjElectricBird___ctor(PetObjElectricBird_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GridPieceInst__o *__this_00;
  
  if (DAT_183443612 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<GridPieceInst>_TypeInfo);
    DAT_183443612 = '\x01';
  }
  (__this->fields)._cooldownLength = 5.0;
  __this_00 = (System_Collections_Generic_List_GridPieceInst__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<GridPieceInst>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<GridPieceInst>__ctor__);
  (__this->fields)._lightningEnemies = __this_00;
  thunk_FUN_180331db0(&(__this->fields)._lightningEnemies);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
