/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PetObjLaser :: public override void Init(int idx, PetBattleInst p) { } | RVA 0x749830 | VA 0x180749830 | Ghidra 函数: PetObjLaser$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjLaser__Init(PetObjLaser_o *__this,int32_t idx,PetBattleInst_o *p,MethodInfo *method)

{
  BattleSaveData_o *pBVar1;
  code *pcVar2;
  
  if (DAT_18344361a == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    DAT_18344361a = '\x01';
  }
  (__this->fields)._tgt = (GridPieceInst_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields)._tgt,0);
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

/* ==================== PetObjLaser :: public override void RefreshProperties() { } | RVA 0x74A560 | VA 0x18074A560 | Ghidra 函数: PetObjLaser$$RefreshProperties ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjLaser__RefreshProperties(PetObjLaser_o *__this,MethodInfo *method)

{
  float fVar1;
  System_Collections_Generic_List_PetUpgradeInst__o *pSVar2;
  code *pcVar3;
  int iVar4;
  PetBattleInst_o *pPVar5;
  int64_t iVar6;
  PetUpgradeInst_o *pPVar7;
  longlong *plVar8;
  int index;
  
  if (DAT_18344361b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PetUpgradeInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__);
    DAT_18344361b = '\x01';
  }
  if ((__this->fields).super._metaInst != (PetInst_o *)0x0) {
    pPVar5 = (__this->fields).super.Inst;
    index = 0;
    (__this->fields)._cooldownLength = 0.0;
    if (pPVar5 != (PetBattleInst_o *)0x0) {
      while (pSVar2 = (pPVar5->fields).Upgrades,
            pSVar2 != (System_Collections_Generic_List_PetUpgradeInst__o *)0x0) {
        if ((pSVar2->fields)._size <= index) {
          return;
        }
        pPVar5 = (__this->fields).super.Inst;
        if (((pPVar5 == (PetBattleInst_o *)0x0) ||
            (pSVar2 = (pPVar5->fields).Upgrades,
            pSVar2 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0)) ||
           (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar2,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__),
           iVar6 == 0)) break;
        iVar4 = *(int *)(iVar6 + 0x20);
        if (iVar4 == 0x10) {
          pPVar5 = (__this->fields).super.Inst;
          fVar1 = (__this->fields)._cooldownLength;
          if (((pPVar5 == (PetBattleInst_o *)0x0) ||
              (pSVar2 = (pPVar5->fields).Upgrades,
              pSVar2 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0)) ||
             (plVar8 = (longlong *)
                       System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)pSVar2,index,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__)
             , plVar8 == (longlong *)0x0)) break;
          iVar4 = (**(code **)(*plVar8 + 0x188))
                            (plVar8,0x65,0xffffffff,*(undefined8 *)(*plVar8 + 400));
          (__this->fields)._cooldownLength = fVar1 / ((float)iVar4 * 0.01 + 1.0);
        }
        else if (iVar4 == 0x11) {
          pPVar5 = (__this->fields).super.Inst;
          if ((pPVar5 == (PetBattleInst_o *)0x0) ||
             (pSVar2 = (pPVar5->fields).Upgrades,
             pSVar2 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0)) break;
          pPVar7 = (PetUpgradeInst_o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar2,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__);
          (__this->fields)._extraLaser = pPVar7;
          thunk_FUN_180331db0(&(__this->fields)._extraLaser,pPVar7);
        }
        else if (iVar4 == 0x12) {
          pPVar5 = (__this->fields).super.Inst;
          if ((pPVar5 == (PetBattleInst_o *)0x0) ||
             (pSVar2 = (pPVar5->fields).Upgrades,
             pSVar2 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0)) break;
          pPVar7 = (PetUpgradeInst_o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar2,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__);
          (__this->fields)._crossLaser = pPVar7;
          thunk_FUN_180331db0(&(__this->fields)._crossLaser,pPVar7);
        }
        else if (iVar4 == 0x13) {
          pPVar5 = (__this->fields).super.Inst;
          if ((pPVar5 == (PetBattleInst_o *)0x0) ||
             (pSVar2 = (pPVar5->fields).Upgrades,
             pSVar2 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0)) break;
          pPVar7 = (PetUpgradeInst_o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar2,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__);
          (__this->fields)._babyUpg = pPVar7;
          thunk_FUN_180331db0(&(__this->fields)._babyUpg,pPVar7);
        }
        pPVar5 = (__this->fields).super.Inst;
        index = index + 1;
        if (pPVar5 == (PetBattleInst_o *)0x0) break;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== PetObjLaser :: public override void InitPlacement(int idx) { } | RVA 0x749640 | VA 0x180749640 | Ghidra 函数: PetObjLaser$$InitPlacement ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjLaser__InitPlacement(PetObjLaser_o *__this,int32_t idx,MethodInfo *method)

{
  GridMgr_o *pGVar1;
  GridSpriteObj_o *pGVar2;
  UnityEngine_SpriteRenderer_o *pUVar3;
  code *pcVar4;
  UnityEngine_Transform_o *__this_00;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_18344361c == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_18344361c = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  pGVar1 = GridMgr_TypeInfo->static_fields->I;
  if (pGVar1 != (GridMgr_o *)0x0) {
    pGVar2 = (__this->fields).super.SprObj;
    fVar6 = (pGVar1->fields).LeftBorderX - 1.5;
    if ((pGVar2 != (GridSpriteObj_o *)0x0) &&
       (pUVar3 = (pGVar2->fields).Rend, pUVar3 != (UnityEngine_SpriteRenderer_o *)0x0)) {
      UnityEngine_SpriteRenderer__set_flipX(pUVar3,false,(MethodInfo *)0x0);
      fVar5 = UnityEngine_Random__get_value((MethodInfo *)0x0);
      if (fVar5 < 0.5) {
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar1 = GridMgr_TypeInfo->static_fields->I;
        if (pGVar1 == (GridMgr_o *)0x0) goto LAB_180749820;
        pGVar2 = (__this->fields).super.SprObj;
        fVar6 = (pGVar1->fields).RightBorderX + 1.5;
        if ((pGVar2 == (GridSpriteObj_o *)0x0) ||
           (pUVar3 = (pGVar2->fields).Rend, pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0))
        goto LAB_180749820;
        UnityEngine_SpriteRenderer__set_flipX(pUVar3,true,(MethodInfo *)0x0);
      }
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pGVar1 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar1 != (GridMgr_o *)0x0) {
        fVar5 = UnityEngine_Random__Range
                          ((pGVar1->fields).BottomBorderY + 0.5,(pGVar1->fields).TopBorderY - 0.5,
                           (MethodInfo *)0x0);
        __this_00 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (__this_00 != (UnityEngine_Transform_o *)0x0) {
          aUStack_48[0].fields.z = 0.0;
          aUStack_48[0].fields.y = fVar5;
          aUStack_48[0].fields.x = fVar6;
          UnityEngine_Transform__set_position(__this_00,aUStack_48,(MethodInfo *)0x0);
          pGVar2 = (__this->fields).super.SprObj;
          if (pGVar2 != (GridSpriteObj_o *)0x0) {
            aUStack_48[0].fields.z = 0.0;
            GridSpriteObj__RefreshSortOrder(pGVar2,aUStack_48,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_180749820:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== PetObjLaser :: private void PickTarget() { } | RVA 0x74A360 | VA 0x18074A360 | Ghidra 函数: PetObjLaser$$PickTarget ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjLaser__PickTarget(PetObjLaser_o *__this,MethodInfo *method)

{
  float *pfVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_GridPieceInst__o *pSVar5;
  code *pcVar6;
  char cVar7;
  bool bVar8;
  int64_t iVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  BattleSaveData_o *pBVar12;
  UnityEngine_Object_o *x;
  int index;
  uint uVar13;
  float fVar14;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_18344361d == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344361d = '\x01';
  }
  x = (UnityEngine_Object_o *)0x0;
  fVar14 = 9999.0;
  index = 0;
  pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar12 != (BattleSaveData_o *)0x0) {
    while (pSVar5 = (pBVar12->fields).Pieces,
          pSVar5 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
      if ((pSVar5->fields)._size <= index) {
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar8 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (bVar8) {
          if (x == (UnityEngine_Object_o *)0x0) break;
          (__this->fields)._tgt = (GridPieceInst_o *)x[4].monitor;
        }
        else {
          (__this->fields)._tgt = (GridPieceInst_o *)0x0;
        }
        if (_DAT_183459b48 != 0) {
          uVar13 = (uint)((ulonglong)&(__this->fields)._tgt >> 0xc);
          puVar2 = (ulonglong *)((ulonglong)((uVar13 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
          do {
            uVar4 = *puVar2;
            LOCK();
            uVar3 = *puVar2;
            if (uVar4 == uVar3) {
              *puVar2 = uVar4 | 1L << (uVar13 & 0x3f);
            }
            UNLOCK();
          } while (uVar4 != uVar3);
        }
        return;
      }
      pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
      if ((pBVar12 == (BattleSaveData_o *)0x0) ||
         (pSVar5 = (pBVar12->fields).Pieces,
         pSVar5 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) break;
      iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)pSVar5,index,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
      cVar7 = (*(__this->klass->vtable)._9_IsValidTgt.methodPtr)(__this);
      if (cVar7 != '\0') {
        if (((iVar9 == 0) ||
            (*(UnityEngine_Component_o **)(iVar9 + 0x80) == (UnityEngine_Component_o *)0x0)) ||
           (pUVar10 = UnityEngine_Component__get_transform
                                (*(UnityEngine_Component_o **)(iVar9 + 0x80),(MethodInfo *)0x0),
           pUVar10 == (UnityEngine_Transform_o *)0x0)) break;
        pUVar11 = UnityEngine_Transform__get_position(&UStack_38,pUVar10,(MethodInfo *)0x0);
        pfVar1 = &(pUVar11->fields).y;
        if (*pfVar1 <= fVar14 && fVar14 != *pfVar1) {
          x = *(UnityEngine_Object_o **)(iVar9 + 0x80);
          if ((x == (UnityEngine_Object_o *)0x0) ||
             (pUVar10 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)x,(MethodInfo *)0x0),
             pUVar10 == (UnityEngine_Transform_o *)0x0)) break;
          pUVar11 = UnityEngine_Transform__get_position(aUStack_28,pUVar10,(MethodInfo *)0x0);
          fVar14 = (pUVar11->fields).y;
        }
      }
      index = index + 1;
      pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar12 == (BattleSaveData_o *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== PetObjLaser :: private bool IsOnLeft() { } | RVA 0x7498C0 | VA 0x1807498C0 | Ghidra 函数: PetObjLaser$$IsOnLeft ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PetObjLaser__IsOnLeft(PetObjLaser_o *__this,MethodInfo *method)

{
  GridSpriteObj_o *pGVar1;
  UnityEngine_SpriteRenderer_o *__this_00;
  code *pcVar2;
  bool bVar3;
  
  pGVar1 = (__this->fields).super.SprObj;
  if ((pGVar1 != (GridSpriteObj_o *)0x0) &&
     (__this_00 = (pGVar1->fields).Rend, __this_00 != (UnityEngine_SpriteRenderer_o *)0x0)) {
    bVar3 = UnityEngine_SpriteRenderer__get_flipX(__this_00,(MethodInfo *)0x0);
    return !bVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  bVar3 = (bool)(*pcVar2)();
  return bVar3;
}

/* ==================== PetObjLaser :: protected override void MyUpdate() { } | RVA 0x7498F0 | VA 0x1807498F0 | Ghidra 函数: PetObjLaser$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjLaser__MyUpdate(PetObjLaser_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  GridPieceObj_o *pGVar4;
  GameMgr_o *pGVar5;
  UnityEngine_Vector3_StaticFields *pUVar6;
  GridPieceInst_o *pGVar7;
  GridSpriteObj_o *pGVar8;
  BattleSaveData_o *pBVar9;
  GridMgr_o *pGVar10;
  PetUpgradeInst_o *pPVar11;
  PetUpgradeInst_c *pPVar12;
  UnityEngine_SpriteRenderer_o *pUVar13;
  CamMgr_o *pCVar14;
  code *pcVar15;
  char cVar16;
  bool bVar17;
  int iVar18;
  int32_t iVar19;
  int32_t minDmg;
  int32_t maxDmg;
  UnityEngine_Transform_o *pUVar20;
  UnityEngine_Vector3_o *pUVar21;
  float fVar22;
  float fVar23;
  UnityEngine_Vector2_o ptB;
  UnityEngine_Vector2_o ptA;
  float fVar24;
  UnityEngine_Vector2_o ptB_00;
  float fVar25;
  UnityEngine_Vector2_o ptA_00;
  float fVar26;
  float fVar27;
  float fVar28;
  UnityEngine_Vector3_o UStack_c8;
  UnityEngine_Vector3_o aUStack_b8 [13];
  
  if (DAT_18344361e == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    DAT_18344361e = '\x01';
  }
  cVar16 = (*(__this->klass->vtable)._9_IsValidTgt.methodPtr)(__this);
  if (cVar16 == '\0') {
    PetObjLaser__PickTarget(__this,(MethodInfo *)0x0);
  }
  if ((__this->fields)._tgt == (GridPieceInst_o *)0x0) {
    return;
  }
  pGVar4 = (((__this->fields)._tgt)->fields).Obj;
  if ((pGVar4 != (GridPieceObj_o *)0x0) &&
     (pUVar20 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pGVar4,(MethodInfo *)0x0),
     pUVar20 != (UnityEngine_Transform_o *)0x0)) {
    pUVar21 = UnityEngine_Transform__get_position(aUStack_b8,pUVar20,(MethodInfo *)0x0);
    fVar25 = (pUVar21->fields).y;
    pUVar20 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar20 != (UnityEngine_Transform_o *)0x0) {
      pUVar21 = UnityEngine_Transform__get_position(aUStack_b8,pUVar20,(MethodInfo *)0x0);
      fVar22 = (__this->fields)._speed;
      fVar25 = fVar25 - (pUVar21->fields).y;
      pGVar5 = GameMgr_TypeInfo->static_fields->I;
      if (pGVar5 != (GameMgr_o *)0x0) {
        fVar23 = (pGVar5->fields)._battleDeltaTime;
        pUVar20 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar20 != (UnityEngine_Transform_o *)0x0) {
          pUVar21 = UnityEngine_Transform__get_position(aUStack_b8,pUVar20,(MethodInfo *)0x0);
          UStack_c8.fields.x = (pUVar21->fields).x;
          UStack_c8.fields.y = (pUVar21->fields).y;
          fVar27 = (pUVar21->fields).z;
          if (DAT_183441fc1 == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
            DAT_183441fc1 = '\x01';
          }
          pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
          fVar28 = 1.0;
          if (fVar25 < 0.0) {
            fVar24 = -1.0;
          }
          else {
            fVar24 = 1.0;
          }
          aUStack_b8[0].fields.x = (pUVar6->upVector).fields.x;
          aUStack_b8[0].fields.y = (pUVar6->upVector).fields.y;
          fVar1 = (__this->fields)._speed;
          pGVar5 = GameMgr_TypeInfo->static_fields->I;
          if (pGVar5 != (GameMgr_o *)0x0) {
            fVar2 = (pGVar5->fields)._battleDeltaTime;
            fVar27 = fVar2 * (pUVar6->upVector).fields.z * fVar24 * fVar1 + fVar27;
            fVar26 = fVar2 * (float)aUStack_b8[0].fields._0_8_ * fVar24 * fVar1 + UStack_c8.fields.x
            ;
            fVar24 = fVar2 * SUB84(aUStack_b8[0].fields._0_8_,4) * fVar24 * fVar1 +
                     UStack_c8.fields.y;
            if ((float)((uint)fVar25 & 0x7fffffff) <= fVar23 * fVar22) {
              pGVar7 = (__this->fields)._tgt;
              if (((pGVar7 == (GridPieceInst_o *)0x0) ||
                  (pGVar4 = (pGVar7->fields).Obj, pGVar4 == (GridPieceObj_o *)0x0)) ||
                 (pUVar20 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pGVar4,(MethodInfo *)0x0),
                 pUVar20 == (UnityEngine_Transform_o *)0x0)) goto LAB_18074a1d6;
              pUVar21 = UnityEngine_Transform__get_position(aUStack_b8,pUVar20,(MethodInfo *)0x0);
              fVar24 = (pUVar21->fields).y;
            }
            pUVar20 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if (pUVar20 != (UnityEngine_Transform_o *)0x0) {
              UStack_c8.fields.y = fVar24;
              UStack_c8.fields.x = fVar26;
              UStack_c8.fields.z = fVar27;
              UnityEngine_Transform__set_position(pUVar20,&UStack_c8,(MethodInfo *)0x0);
              pGVar8 = (__this->fields).super.SprObj;
              if (pGVar8 != (GridSpriteObj_o *)0x0) {
                UStack_c8.fields.z = fVar27;
                GridSpriteObj__RefreshSortOrder(pGVar8,&UStack_c8,(MethodInfo *)0x0);
                if (0.5 <= fVar25) {
                  return;
                }
                pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
                if (pBVar9 != (BattleSaveData_o *)0x0) {
                  if ((pBVar9->fields).ElapsedTime - (__this->fields)._lastShootTime <
                      (__this->fields)._cooldownLength) {
                    return;
                  }
                  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init(GridMgr_TypeInfo);
                  }
                  pGVar10 = GridMgr_TypeInfo->static_fields->I;
                  if (pGVar10 != (GridMgr_o *)0x0) {
                    fVar25 = GridMgr__GetWorldX(pGVar10,0.0,1.0,-1.0,(MethodInfo *)0x0);
                    pUVar20 = UnityEngine_Component__get_transform
                                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                    if (pUVar20 != (UnityEngine_Transform_o *)0x0) {
                      pUVar21 = UnityEngine_Transform__get_position
                                          (aUStack_b8,pUVar20,(MethodInfo *)0x0);
                      fVar22 = (pUVar21->fields).y;
                      pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
                      if ((pBVar9 != (BattleSaveData_o *)0x0) &&
                         (pGVar10 = GridMgr_TypeInfo->static_fields->I, pGVar10 != (GridMgr_o *)0x0)
                         ) {
                        ptB.fields.x = GridMgr__GetWorldX(pGVar10,(float)((pBVar9->fields).NumCols +
                                                                         -1),1.0,-1.0,
                                                          (MethodInfo *)0x0);
                        pUVar20 = UnityEngine_Component__get_transform
                                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                        if (pUVar20 != (UnityEngine_Transform_o *)0x0) {
                          pUVar21 = UnityEngine_Transform__get_position
                                              (aUStack_b8,pUVar20,(MethodInfo *)0x0);
                          fVar23 = (pUVar21->fields).y;
                          pGVar10 = GridMgr_TypeInfo->static_fields->I;
                          if ((((__this->fields).super._metaInst != (PetInst_o *)0x0) &&
                              (pUVar20 = UnityEngine_Component__get_transform
                                                   ((UnityEngine_Component_o *)__this,
                                                    (MethodInfo *)0x0),
                              pUVar20 != (UnityEngine_Transform_o *)0x0)) &&
                             (pUVar21 = UnityEngine_Transform__get_position
                                                  (aUStack_b8,pUVar20,(MethodInfo *)0x0),
                             pGVar10 != (GridMgr_o *)0x0)) {
                            UStack_c8.fields.x = (pUVar21->fields).x;
                            UStack_c8.fields.y = (pUVar21->fields).y;
                            UStack_c8.fields.z = (pUVar21->fields).z;
                            ptB.fields.y = fVar23 + 0.0625;
                            ptA.fields.y = fVar22 - 0.0625;
                            ptA.fields.x = fVar25;
                            GridMgr__DamageAreaRange
                                      (pGVar10,ptA,ptB,0,0,3,(HeroInst_o *)0x0,false,&UStack_c8,1,
                                       (MethodInfo *)0x0);
                            if ((__this->fields)._extraLaser != (PetUpgradeInst_o *)0x0) {
                              pPVar11 = (__this->fields)._extraLaser;
                              pPVar12 = pPVar11->klass;
                              iVar18 = (*(pPVar12->vtable)._5_GetProperty.methodPtr)
                                                 (pPVar11,10,0xffffffff,
                                                  (pPVar12->vtable)._5_GetProperty.method);
                              fVar22 = UnityEngine_Random__Range(0.25,1.0,(MethodInfo *)0x0);
                              if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                                il2cpp_runtime_class_init();
                              }
                              iVar19 = Mathk__RandomSignUnseeded((MethodInfo *)0x0);
                              pGVar8 = (__this->fields).super.SprObj;
                              if ((pGVar8 == (GridSpriteObj_o *)0x0) ||
                                 (pUVar13 = (pGVar8->fields).Rend,
                                 pUVar13 == (UnityEngine_SpriteRenderer_o *)0x0))
                              goto LAB_18074a1d6;
                              bVar17 = UnityEngine_SpriteRenderer__get_flipX
                                                 (pUVar13,(MethodInfo *)0x0);
                              if (bVar17) {
                                fVar28 = -1.0;
                              }
                              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                                il2cpp_runtime_class_init(GridMgr_TypeInfo);
                              }
                              pGVar10 = GridMgr_TypeInfo->static_fields->I;
                              pUVar20 = UnityEngine_Component__get_transform
                                                  ((UnityEngine_Component_o *)__this,
                                                   (MethodInfo *)0x0);
                              if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_18074a1d6;
                              pUVar21 = UnityEngine_Transform__get_position
                                                  (aUStack_b8,pUVar20,(MethodInfo *)0x0);
                              uVar3._0_4_ = (pUVar21->fields).x;
                              uVar3._4_4_ = (pUVar21->fields).y;
                              fVar23 = (pUVar21->fields).z;
                              if ((((__this->fields).super._metaInst == (PetInst_o *)0x0) ||
                                  (minDmg = FUN_1803925a0((float)iVar18 * 0.01 * 0.0,0),
                                  (__this->fields).super._metaInst == (PetInst_o *)0x0)) ||
                                 (maxDmg = FUN_1803925a0(), pGVar10 == (GridMgr_o *)0x0))
                              goto LAB_18074a1d6;
                              UStack_c8.fields.z = 0.0;
                              UStack_c8.fields.y = (float)iVar19 * fVar22;
                              UStack_c8.fields.x = fVar28;
                              aUStack_b8[0].fields._0_8_ = uVar3;
                              aUStack_b8[0].fields.z = fVar23;
                              GridMgr__RunRay(pGVar10,2,aUStack_b8,&UStack_c8,minDmg,maxDmg,
                                              (HeroInst_o *)0x0,false,(MethodInfo *)0x0);
                            }
                            if ((__this->fields)._crossLaser != (PetUpgradeInst_o *)0x0) {
                              fVar25 = UnityEngine_Random__Range
                                                 (fVar25 + 2.0,ptB.fields.x - 2.0,(MethodInfo *)0x0)
                              ;
                              pCVar14 = CamMgr_TypeInfo->static_fields->I;
                              if (pCVar14 == (CamMgr_o *)0x0) goto LAB_18074a1d6;
                              fVar22 = CamMgr__GetMinY(pCVar14,(MethodInfo *)0x0);
                              pCVar14 = CamMgr_TypeInfo->static_fields->I;
                              if (pCVar14 == (CamMgr_o *)0x0) goto LAB_18074a1d6;
                              fVar23 = CamMgr__GetMaxY(pCVar14,(MethodInfo *)0x0);
                              pUVar20 = UnityEngine_Component__get_transform
                                                  ((UnityEngine_Component_o *)__this,
                                                   (MethodInfo *)0x0);
                              if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_18074a1d6;
                              UnityEngine_Transform__get_position
                                        (aUStack_b8,pUVar20,(MethodInfo *)0x0);
                              ptA_00.fields.x = fVar25 - 0.0625;
                              ptB_00.fields.x = fVar25 + 0.0625;
                              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                                il2cpp_runtime_class_init(GridMgr_TypeInfo);
                              }
                              pGVar10 = GridMgr_TypeInfo->static_fields->I;
                              if ((((__this->fields).super._metaInst == (PetInst_o *)0x0) ||
                                  (pUVar20 = UnityEngine_Component__get_transform
                                                       ((UnityEngine_Component_o *)__this,
                                                        (MethodInfo *)0x0),
                                  pUVar20 == (UnityEngine_Transform_o *)0x0)) ||
                                 (pUVar21 = UnityEngine_Transform__get_position
                                                      (&UStack_c8,pUVar20,(MethodInfo *)0x0),
                                 pGVar10 == (GridMgr_o *)0x0)) goto LAB_18074a1d6;
                              aUStack_b8[0].fields.x = (pUVar21->fields).x;
                              aUStack_b8[0].fields.y = (pUVar21->fields).y;
                              aUStack_b8[0].fields.z = (pUVar21->fields).z;
                              ptB_00.fields.y = fVar23;
                              ptA_00.fields.y = fVar22;
                              GridMgr__DamageAreaRange
                                        (pGVar10,ptA_00,ptB_00,0,0,3,(HeroInst_o *)0x0,false,
                                         aUStack_b8,1,(MethodInfo *)0x0);
                            }
                            if ((__this->fields)._babyUpg != (PetUpgradeInst_o *)0x0) {
                              pGVar8 = (__this->fields).super.SprObj;
                              if ((pGVar8 == (GridSpriteObj_o *)0x0) ||
                                 (pUVar13 = (pGVar8->fields).Rend,
                                 pUVar13 == (UnityEngine_SpriteRenderer_o *)0x0))
                              goto LAB_18074a1d6;
                              UnityEngine_SpriteRenderer__get_flipX(pUVar13,(MethodInfo *)0x0);
                            }
                            pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
                            if (pBVar9 != (BattleSaveData_o *)0x0) {
                              (__this->fields)._lastShootTime = (pBVar9->fields).ElapsedTime;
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
LAB_18074a1d6:
  FUN_1802b5710();
  pcVar15 = (code *)swi(3);
  (*pcVar15)();
  return;
}

/* ==================== PetObjLaser :: public override void OnGridExpanded() { } | RVA 0x74A1E0 | VA 0x18074A1E0 | Ghidra 函数: PetObjLaser$$OnGridExpanded ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjLaser__OnGridExpanded(PetObjLaser_o *__this,MethodInfo *method)

{
  float fVar1;
  GridSpriteObj_o *pGVar2;
  UnityEngine_SpriteRenderer_o *__this_00;
  GridMgr_o *pGVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  float fVar8;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_18344361f == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_18344361f = '\x01';
  }
  pGVar2 = (__this->fields).super.SprObj;
  if ((pGVar2 != (GridSpriteObj_o *)0x0) &&
     (__this_00 = (pGVar2->fields).Rend, __this_00 != (UnityEngine_SpriteRenderer_o *)0x0)) {
    bVar5 = UnityEngine_SpriteRenderer__get_flipX(__this_00,(MethodInfo *)0x0);
    if (bVar5) {
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar3 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar3 == (GridMgr_o *)0x0) goto LAB_18074a356;
      fVar8 = (pGVar3->fields).RightBorderX + 1.5;
    }
    else {
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar3 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar3 == (GridMgr_o *)0x0) goto LAB_18074a356;
      fVar8 = (pGVar3->fields).LeftBorderX - 1.5;
    }
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
      pUVar7 = UnityEngine_Transform__get_position(aUStack_48,pUVar6,(MethodInfo *)0x0);
      fVar1 = (pUVar7->fields).y;
      pUVar6 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
        aUStack_48[0].fields.z = 0.0;
        aUStack_48[0].fields.y = fVar1;
        aUStack_48[0].fields.x = fVar8;
        UnityEngine_Transform__set_position(pUVar6,aUStack_48,(MethodInfo *)0x0);
        pGVar2 = (__this->fields).super.SprObj;
        if (pGVar2 != (GridSpriteObj_o *)0x0) {
          aUStack_48[0].fields.z = 0.0;
          GridSpriteObj__RefreshSortOrder(pGVar2,aUStack_48,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_18074a356:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== PetObjLaser :: public void .ctor() { } | RVA 0x74A7A0 | VA 0x18074A7A0 | Ghidra 函数: PetObjLaser$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjLaser___ctor(PetObjLaser_o *__this,MethodInfo *method)

{
  (__this->fields)._cooldownLength = 5.0;
  (__this->fields)._speed = 1.0;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
