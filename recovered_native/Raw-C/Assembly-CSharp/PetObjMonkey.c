/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PetObjMonkey :: public override void Init(int idx, PetBattleInst p) { } | RVA 0x74F5D0 | VA 0x18074F5D0 | Ghidra 函数: PetObjMonkey$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjMonkey__Init(PetObjMonkey_o *__this,int32_t idx,PetBattleInst_o *p,MethodInfo *method)

{
  (__this->fields)._tgt = (GridPieceInst_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields)._tgt,0);
  PetObj__Init((PetObj_o *)__this,idx,p,(MethodInfo *)0x0);
  return;
}

/* ==================== PetObjMonkey :: public override void InitPlacement(int idx) { } | RVA 0x74F4D0 | VA 0x18074F4D0 | Ghidra 函数: PetObjMonkey$$InitPlacement ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjMonkey__InitPlacement(PetObjMonkey_o *__this,int32_t idx,MethodInfo *method)

{
  GridMgr_o *pGVar1;
  code *pcVar2;
  undefined4 in_register_00000014;
  float fVar3;
  float fVar4;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_183443626 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo,CONCAT44(in_register_00000014,idx));
    DAT_183443626 = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pGVar1 = GridMgr_TypeInfo->static_fields->I;
  if (pGVar1 != (GridMgr_o *)0x0) {
    fVar3 = UnityEngine_Random__Range
                      ((pGVar1->fields).LeftBorderX + 0.5,(pGVar1->fields).RightBorderX - 0.5,
                       (MethodInfo *)0x0);
    pGVar1 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar1 != (GridMgr_o *)0x0) {
      fVar4 = UnityEngine_Random__Range
                        ((pGVar1->fields).BottomBorderY + 0.5,(pGVar1->fields).TopBorderY - 0.5,
                         (MethodInfo *)0x0);
      aUStack_38[0].fields.z = 0.0;
      aUStack_38[0].fields.y = fVar4;
      aUStack_38[0].fields.x = fVar3;
      PetObj__SetPos__ICF2((PetObj_o *)__this,aUStack_38,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PetObjMonkey :: public override void RefreshProperties() { } | RVA 0x74FC70 | VA 0x18074FC70 | Ghidra 函数: PetObjMonkey$$RefreshProperties ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjMonkey__RefreshProperties(PetObjMonkey_o *__this,MethodInfo *method)

{
  float fVar1;
  System_Collections_Generic_List_PetUpgradeInst__o *pSVar2;
  code *pcVar3;
  int iVar4;
  PetBattleInst_o *pPVar5;
  int64_t iVar6;
  longlong *plVar7;
  PetUpgradeInst_o *pPVar8;
  PetUpgradeInst_o **ppPVar9;
  int32_t index;
  
  if (DAT_183443627 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PetUpgradeInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__);
    DAT_183443627 = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  index = 0;
  (__this->fields)._attackCooldown = 1.0;
  (__this->fields)._slowInst = (PetUpgradeInst_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields)._slowInst,0);
  (__this->fields)._stealInst = (PetUpgradeInst_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields)._stealInst,0);
  (__this->fields)._healInst = (PetUpgradeInst_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields)._healInst,0);
  pPVar5 = (__this->fields).super.Inst;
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
      if (iVar4 == 0xc) {
        pPVar5 = (__this->fields).super.Inst;
        if ((pPVar5 == (PetBattleInst_o *)0x0) ||
           (pSVar2 = (pPVar5->fields).Upgrades,
           pSVar2 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0)) break;
        pPVar8 = (PetUpgradeInst_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar2,index,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__);
        (__this->fields)._slowInst = pPVar8;
        ppPVar9 = &(__this->fields)._slowInst;
LAB_18074feac:
        thunk_FUN_180331db0(ppPVar9,pPVar8);
      }
      else {
        if (iVar4 == 0xd) {
          pPVar5 = (__this->fields).super.Inst;
          if ((pPVar5 != (PetBattleInst_o *)0x0) &&
             (pSVar2 = (pPVar5->fields).Upgrades,
             pSVar2 != (System_Collections_Generic_List_PetUpgradeInst__o *)0x0)) {
            pPVar8 = (PetUpgradeInst_o *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar2,index,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__);
            (__this->fields)._stealInst = pPVar8;
            ppPVar9 = &(__this->fields)._stealInst;
            goto LAB_18074feac;
          }
          break;
        }
        if (iVar4 == 0xe) {
          pPVar5 = (__this->fields).super.Inst;
          if ((pPVar5 != (PetBattleInst_o *)0x0) &&
             (pSVar2 = (pPVar5->fields).Upgrades,
             pSVar2 != (System_Collections_Generic_List_PetUpgradeInst__o *)0x0)) {
            pPVar8 = (PetUpgradeInst_o *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar2,index,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__);
            (__this->fields)._healInst = pPVar8;
            ppPVar9 = &(__this->fields)._healInst;
            goto LAB_18074feac;
          }
          break;
        }
        if (iVar4 == 0xf) {
          pPVar5 = (__this->fields).super.Inst;
          fVar1 = (__this->fields)._attackCooldown;
          if (((pPVar5 == (PetBattleInst_o *)0x0) ||
              (pSVar2 = (pPVar5->fields).Upgrades,
              pSVar2 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0)) ||
             (plVar7 = (longlong *)
                       System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)pSVar2,index,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__)
             , plVar7 == (longlong *)0x0)) break;
          iVar4 = (**(code **)(*plVar7 + 0x188))
                            (plVar7,0x65,0xffffffff,*(undefined8 *)(*plVar7 + 400));
          (__this->fields)._attackCooldown = fVar1 / ((float)iVar4 * 0.01 + 1.0);
        }
      }
      pPVar5 = (__this->fields).super.Inst;
      index = index + 1;
      if (pPVar5 == (PetBattleInst_o *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== PetObjMonkey :: protected override void MyUpdate() { } | RVA 0x74F620 | VA 0x18074F620 | Ghidra 函数: PetObjMonkey$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjMonkey__MyUpdate(PetObjMonkey_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fVar4;
  FXMgr_o *__this_00;
  PetUpgradeInst_o *pPVar5;
  GridPieceObj_o *__this_01;
  GridPieceInst_o *__this_02;
  GameMgr_o *pGVar6;
  code *pcVar7;
  char cVar8;
  int iVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  GridPieceInfo_o *__this_03;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector2_Fields UStackX_8;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Vector3_o aUStack_68 [8];
  
  if (DAT_183443628 == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    DAT_183443628 = '\x01';
  }
  if ((__this->fields).CurState == 0) {
    cVar8 = (*(__this->klass->vtable)._9_IsValidTgt.methodPtr)(__this);
    if (cVar8 == '\0') {
      if ((((__this->fields)._tgt != (GridPieceInst_o *)0x0) &&
          ((((__this->fields)._tgt)->fields).CurState == 1)) &&
         ((__this->fields)._healInst != (PetUpgradeInst_o *)0x0)) {
        __this_00 = FXMgr_TypeInfo->static_fields->I;
        pUVar10 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_18074fa19;
        pUVar11 = UnityEngine_Transform__get_position(aUStack_68,pUVar10,(MethodInfo *)0x0);
        pPVar5 = (__this->fields)._healInst;
        uVar2._0_4_ = (pUVar11->fields).x;
        uVar2._4_4_ = (pUVar11->fields).y;
        fVar13 = (pUVar11->fields).z;
        if ((pPVar5 == (PetUpgradeInst_o *)0x0) ||
           (iVar9 = (*(pPVar5->klass->vtable)._5_GetProperty.methodPtr)(pPVar5,0x48),
           __this_00 == (FXMgr_o *)0x0)) goto LAB_18074fa19;
        UStack_78.fields._0_8_ = uVar2;
        UStack_78.fields.z = fVar13;
        FXMgr__RunLifestealTrail(__this_00,&UStack_78,(float)iVar9,(MethodInfo *)0x0);
      }
      PetObjMonkey__PickTarget(__this,(MethodInfo *)0x0);
    }
    if ((__this->fields)._tgt != (GridPieceInst_o *)0x0) {
      __this_01 = (((__this->fields)._tgt)->fields).Obj;
      if ((__this_01 != (GridPieceObj_o *)0x0) &&
         (pUVar10 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
         pUVar10 != (UnityEngine_Transform_o *)0x0)) {
        pUVar11 = UnityEngine_Transform__get_position(aUStack_68,pUVar10,(MethodInfo *)0x0);
        UStack_78.fields.x = (pUVar11->fields).x;
        UStack_78.fields.y = (pUVar11->fields).y;
        UStack_78.fields.z = (pUVar11->fields).z;
        pUVar10 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
          pUVar11 = UnityEngine_Transform__get_position(aUStack_68,pUVar10,(MethodInfo *)0x0);
          aUStack_68[0].fields.x = (pUVar11->fields).x;
          aUStack_68[0].fields.y = (pUVar11->fields).y;
          aUStack_68[0].fields.z = (pUVar11->fields).z;
          fVar14 = UStack_78.fields.x - (float)aUStack_68[0].fields._0_8_;
          fVar13 = UStack_78.fields.y - SUB84(aUStack_68[0].fields._0_8_,4);
          __this_02 = (__this->fields)._tgt;
          UStackX_8.y = fVar13;
          UStackX_8.x = fVar14;
          if ((__this_02 != (GridPieceInst_o *)0x0) &&
             (__this_03 = GridPieceInst__GetInfo(__this_02,(MethodInfo *)0x0),
             __this_03 != (GridPieceInfo_o *)0x0)) {
            fVar12 = GridPieceInfo__GetMaxGridDimension(__this_03,(MethodInfo *)0x0);
            fVar12 = fVar12 * 1.125 * 0.5 + 1.0;
            if (fVar13 * fVar13 + fVar14 * fVar14 < fVar12 * fVar12) {
              PetObjMonkey__SetState(__this,1,(MethodInfo *)0x0);
              return;
            }
            UStackX_8 = (UnityEngine_Vector2_Fields)
                        UnityEngine_Vector2__get_normalized
                                  ((UnityEngine_Vector2_o)&UStackX_8,(MethodInfo *)0x0);
            pUVar10 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
              pUVar11 = UnityEngine_Transform__get_position(aUStack_68,pUVar10,(MethodInfo *)0x0);
              fVar13 = (__this->fields)._speed;
              fVar14 = UStackX_8.x * fVar13;
              fVar12 = UStackX_8.y * fVar13;
              pGVar6 = GameMgr_TypeInfo->static_fields->I;
              if (pGVar6 != (GameMgr_o *)0x0) {
                fVar1 = (pGVar6->fields)._battleDeltaTime;
                uVar3._0_4_ = (pUVar11->fields).x;
                uVar3._4_4_ = (pUVar11->fields).y;
                fVar4 = (pUVar11->fields).z;
                pUVar10 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
                  UStack_78.fields.y = fVar12 * fVar1 + (float)((ulonglong)uVar3 >> 0x20);
                  UStack_78.fields.x = fVar14 * fVar1 + (float)uVar3;
                  UStack_78.fields.z = fVar13 * 0.0 * fVar1 + fVar4;
                  UnityEngine_Transform__set_position(pUVar10,&UStack_78,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
LAB_18074fa19:
      FUN_1802b5710();
      pcVar7 = (code *)swi(3);
      (*pcVar7)();
      return;
    }
  }
  else if ((__this->fields).CurState == 1) {
    cVar8 = (*(__this->klass->vtable)._9_IsValidTgt.methodPtr)(__this);
    if (cVar8 == '\0') goto LAB_18074f6b3;
  }
  else if ((__this->fields).CurState == 2) {
    cVar8 = (*(__this->klass->vtable)._9_IsValidTgt.methodPtr)(__this);
    if (cVar8 != '\0') {
      return;
    }
LAB_18074f6b3:
    PetObjMonkey__SetState(__this,0,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== PetObjMonkey :: private void PickTarget() { } | RVA 0x74FA20 | VA 0x18074FA20 | Ghidra 函数: PetObjMonkey$$PickTarget ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjMonkey__PickTarget(PetObjMonkey_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  BattleSaveData_o *pBVar6;
  System_Collections_Generic_List_GridPieceInst__o *pSVar7;
  code *pcVar8;
  char cVar9;
  bool bVar10;
  int64_t iVar11;
  UnityEngine_Transform_o *pUVar12;
  UnityEngine_Vector3_o *pUVar13;
  UnityEngine_Object_o *x;
  int index;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fStack_58;
  float fStack_54;
  UnityEngine_Vector3_o UStack_48;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_183443629 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443629 = '\x01';
  }
  x = (UnityEngine_Object_o *)0x0;
  fVar16 = 9999.0;
  index = 0;
  pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
  while( true ) {
    if ((pBVar6 == (BattleSaveData_o *)0x0) ||
       (pSVar7 = (pBVar6->fields).Pieces,
       pSVar7 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) goto LAB_18074fc68;
    if ((pSVar7->fields)._size <= index) break;
    pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar6 == (BattleSaveData_o *)0x0) ||
       (pSVar7 = (pBVar6->fields).Pieces,
       pSVar7 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) goto LAB_18074fc68;
    iVar11 = System_Collections_Generic_List<long>__get_Item__ICF2
                       ((System_Collections_Generic_List_long__o *)pSVar7,index,
                        (MethodInfo_1370710 *)
                        Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
    cVar9 = (*(__this->klass->vtable)._9_IsValidTgt.methodPtr)(__this);
    if (cVar9 != '\0') {
      pUVar12 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto LAB_18074fc68;
      pUVar13 = UnityEngine_Transform__get_position(&UStack_48,pUVar12,(MethodInfo *)0x0);
      uVar3._0_4_ = (pUVar13->fields).x;
      uVar3._4_4_ = (pUVar13->fields).y;
      fVar15 = (pUVar13->fields).z;
      if (((iVar11 == 0) ||
          (*(UnityEngine_Component_o **)(iVar11 + 0x80) == (UnityEngine_Component_o *)0x0)) ||
         (pUVar12 = UnityEngine_Component__get_transform
                              (*(UnityEngine_Component_o **)(iVar11 + 0x80),(MethodInfo *)0x0),
         pUVar12 == (UnityEngine_Transform_o *)0x0)) goto LAB_18074fc68;
      pUVar13 = UnityEngine_Transform__get_position(aUStack_38,pUVar12,(MethodInfo *)0x0);
      fStack_58 = (float)uVar3;
      fStack_54 = (float)((ulonglong)uVar3 >> 0x20);
      uVar4._0_4_ = (pUVar13->fields).x;
      uVar4._4_4_ = (pUVar13->fields).y;
      fStack_58 = fStack_58 - (float)uVar4;
      fStack_54 = fStack_54 - (float)((ulonglong)uVar4 >> 0x20);
      fVar15 = fVar15 - (pUVar13->fields).z;
      fVar15 = fStack_54 * fStack_54 + fStack_58 * fStack_58 + fVar15 * fVar15;
      if (fVar15 < fVar16) {
        x = *(UnityEngine_Object_o **)(iVar11 + 0x80);
        fVar16 = fVar15;
      }
    }
    index = index + 1;
    pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar10 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar10) {
    if (x == (UnityEngine_Object_o *)0x0) {
LAB_18074fc68:
      FUN_1802b5710();
      pcVar8 = (code *)swi(3);
      (*pcVar8)();
      return;
    }
    (__this->fields)._tgt = (GridPieceInst_o *)x[4].monitor;
  }
  else {
    (__this->fields)._tgt = (GridPieceInst_o *)0x0;
  }
  if (_DAT_183459b48 != 0) {
    uVar14 = (uint)((ulonglong)&(__this->fields)._tgt >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar14 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar5 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar5 == uVar2) {
        *puVar1 = uVar5 | 1L << (uVar14 & 0x3f);
      }
      UNLOCK();
    } while (uVar5 != uVar2);
  }
  return;
}

/* ==================== PetObjMonkey :: public void SetState(MonkeyState st) { } | RVA 0x74FF00 | VA 0x18074FF00 | Ghidra 函数: PetObjMonkey$$SetState ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjMonkey__SetState(PetObjMonkey_o *__this,int32_t st,MethodInfo *method)

{
  GridSpriteObj_o *pGVar1;
  PetUpgradeInst_o *pPVar2;
  GridPieceInst_o *__this_00;
  GridMgr_o *pGVar3;
  ThreadSafeRandom_o *pTVar4;
  PickupMgr_o *__this_01;
  code *pcVar5;
  int32_t iVar6;
  int iVar7;
  MEC_CoroutineHandle_o MVar8;
  StatusEffect_o *__this_02;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Vector3_o *pUVar9;
  Il2CppObject *msg;
  PetObjMonkey___RunAttackingEnemy_d__17_c *pPVar10;
  float fVar11;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_18344362a == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&PickupMgr_TypeInfo);
    FUN_1802b54c0(&StatusEffect_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344362a = '\x01';
  }
  if ((__this->fields).CurState != st) {
    MVar8.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar8,(MethodInfo *)0x0);
    (__this->fields).CurState = st;
    if (st == 0) {
      pGVar1 = (__this->fields).super.SprObj;
      if (pGVar1 != (GridSpriteObj_o *)0x0) {
        GridSpriteObj__SetSortLayer(pGVar1,3,(MethodInfo *)0x0);
        return;
      }
      goto LAB_18075027b;
    }
    if (st == 1) {
      pGVar1 = (__this->fields).super.SprObj;
      if (pGVar1 == (GridSpriteObj_o *)0x0) goto LAB_18075027b;
      GridSpriteObj__SetSortLayer(pGVar1,6,(MethodInfo *)0x0);
      pPVar10 = (PetObjMonkey___RunAttackingEnemy_d__17_c *)PetObjMonkey_<_RunJump>d__16_TypeInfo;
      if (DAT_18344362b == '\0') {
        FUN_1802b54c0(&PetObjMonkey_<_RunJump>d__16_TypeInfo);
        DAT_18344362b = '\x01';
        pPVar10 = (PetObjMonkey___RunAttackingEnemy_d__17_c *)PetObjMonkey_<_RunJump>d__16_TypeInfo;
      }
    }
    else {
      if (st != 2) {
        return;
      }
      pGVar1 = (__this->fields).super.SprObj;
      if (pGVar1 == (GridSpriteObj_o *)0x0) goto LAB_18075027b;
      GridSpriteObj__SetSortLayer(pGVar1,6,(MethodInfo *)0x0);
      if ((__this->fields)._slowInst != (PetUpgradeInst_o *)0x0) {
        __this_02 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
        StatusEffect___ctor(__this_02,7,0.0,(MethodInfo *)0x0);
        pPVar2 = (__this->fields)._slowInst;
        if ((pPVar2 == (PetUpgradeInst_o *)0x0) ||
           (iVar6 = (*(pPVar2->klass->vtable)._5_GetProperty.methodPtr)(pPVar2,0x35),
           __this_02 == (StatusEffect_o *)0x0)) goto LAB_18075027b;
        (__this_02->fields).MinIntensity = iVar6;
        __this_00 = (__this->fields)._tgt;
        if (__this_00 == (GridPieceInst_o *)0x0) goto LAB_18075027b;
        GridPieceInst__ApplyStatusEffect(__this_00,__this_02,(HeroInst_o *)0x0,(MethodInfo *)0x0);
      }
      if ((__this->fields)._stealInst != (PetUpgradeInst_o *)0x0) {
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar3 = GridMgr_TypeInfo->static_fields->I;
        if ((pGVar3 == (GridMgr_o *)0x0) ||
           (pTVar4 = (pGVar3->fields).MiscRndThreadSafe, pTVar4 == (ThreadSafeRandom_o *)0x0)) {
LAB_18075027b:
          FUN_1802b5710();
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        fVar11 = ThreadSafeRandom__RandomValue(pTVar4,(MethodInfo *)0x0);
        pPVar2 = (__this->fields)._stealInst;
        if (pPVar2 == (PetUpgradeInst_o *)0x0) goto LAB_18075027b;
        iVar7 = (*(pPVar2->klass->vtable)._5_GetProperty.methodPtr)(pPVar2,100,0xffffffff);
        if (fVar11 < (float)iVar7 * 0.01) {
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar3 = GridMgr_TypeInfo->static_fields->I;
          if ((pGVar3 == (GridMgr_o *)0x0) ||
             (pTVar4 = (pGVar3->fields).MiscRndThreadSafe, pTVar4 == (ThreadSafeRandom_o *)0x0))
          goto LAB_18075027b;
          iVar6 = ThreadSafeRandom__RandomRange(pTVar4,2,6,(MethodInfo *)0x0);
          iVar7 = 0;
          if (0 < iVar6) {
            do {
              __this_01 = PickupMgr_TypeInfo->static_fields->I;
              __this_03 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if ((__this_03 == (UnityEngine_Transform_o *)0x0) ||
                 (pUVar9 = UnityEngine_Transform__get_position
                                     (aUStack_28,__this_03,(MethodInfo *)0x0),
                 __this_01 == (PickupMgr_o *)0x0)) goto LAB_18075027b;
              UStack_38.fields.x = (pUVar9->fields).x;
              UStack_38.fields.y = (pUVar9->fields).y;
              UStack_38.fields.z = (pUVar9->fields).z;
              PickupMgr__DropPickup(__this_01,&UStack_38,9,(MethodInfo *)0x0);
              iVar7 = iVar7 + 1;
            } while (iVar7 < iVar6);
          }
        }
      }
      pPVar10 = PetObjMonkey_<_RunAttackingEnemy>d__17_TypeInfo;
      if (DAT_18344362c == '\0') {
        FUN_1802b54c0(&PetObjMonkey_<_RunAttackingEnemy>d__17_TypeInfo);
        DAT_18344362c = '\x01';
        pPVar10 = PetObjMonkey_<_RunAttackingEnemy>d__17_TypeInfo;
      }
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(pPVar10);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[1].monitor = __this;
    thunk_FUN_180331db0(&msg[1].monitor);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar8 = MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    (__this->fields)._curAnim.fields._id = (int32_t)MVar8.fields._id;
  }
  return;
}

/* ==================== PetObjMonkey :: private Vector3 GetPosOnEnemy() { } | RVA 0x74F3B0 | VA 0x18074F3B0 | Ghidra 函数: PetObjMonkey$$GetPosOnEnemy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
PetObjMonkey__GetPosOnEnemy
          (UnityEngine_Vector3_o *__return_storage_ptr__,PetObjMonkey_o *__this,MethodInfo *method)

{
  float fVar1;
  GridPieceInst_o *pGVar2;
  GridPieceObj_o *pGVar3;
  GridSpriteObj_o *__this_00;
  code *pcVar4;
  undefined8 uVar5;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar6;
  float fVar7;
  float fVar8;
  float fStack_48;
  float fStack_44;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  pGVar2 = (__this->fields)._tgt;
  if (((pGVar2 != (GridPieceInst_o *)0x0) &&
      (pGVar3 = (pGVar2->fields).Obj, pGVar3 != (GridPieceObj_o *)0x0)) &&
     (__this_00 = (pGVar3->fields).SpriteObj, __this_00 != (GridSpriteObj_o *)0x0)) {
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      pUVar6 = UnityEngine_Transform__get_position(aUStack_38,__this_01,(MethodInfo *)0x0);
      pGVar2 = (__this->fields)._tgt;
      uVar5._0_4_ = (pUVar6->fields).x;
      uVar5._4_4_ = (pUVar6->fields).y;
      fVar1 = (pUVar6->fields).z;
      if ((pGVar2 != (GridPieceInst_o *)0x0) &&
         (pGVar3 = (pGVar2->fields).Obj, pGVar3 != (GridPieceObj_o *)0x0)) {
        fVar7 = (float)(*(pGVar3->klass->vtable)._47_GetLocalPlatformTopZ.methodPtr)();
        pGVar2 = (__this->fields)._tgt;
        if ((pGVar2 != (GridPieceInst_o *)0x0) &&
           (pGVar3 = (pGVar2->fields).Obj, pGVar3 != (GridPieceObj_o *)0x0)) {
          fStack_44 = (float)((ulonglong)uVar5 >> 0x20);
          fStack_48 = (float)uVar5;
          fVar8 = GridPieceObj__GetWorldTopZ(pGVar3,(MethodInfo *)0x0);
          uVar5 = CONCAT44(fStack_44 + fVar7,fStack_48 + 0.0);
          (__return_storage_ptr__->fields).x = (float)(int)uVar5;
          (__return_storage_ptr__->fields).y = (float)(int)((ulonglong)uVar5 >> 0x20);
          (__return_storage_ptr__->fields).z = (fVar8 - 0.01) + fVar1;
          return __return_storage_ptr__;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pUVar6 = (UnityEngine_Vector3_o *)(*pcVar4)();
  return pUVar6;
}

/* ==================== PetObjMonkey :: private IEnumerator<float> _RunJump() { } | RVA 0x750300 | VA 0x180750300 | Ghidra 函数: PetObjMonkey$$_RunJump ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
PetObjMonkey___RunJump(PetObjMonkey_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344362b == '\0') {
    FUN_1802b54c0(&PetObjMonkey_<_RunJump>d__16_TypeInfo);
    DAT_18344362b = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(PetObjMonkey_<_RunJump>d__16_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== PetObjMonkey :: private IEnumerator<float> _RunAttackingEnemy() { } | RVA 0x750290 | VA 0x180750290 | Ghidra 函数: PetObjMonkey$$_RunAttackingEnemy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
PetObjMonkey___RunAttackingEnemy(PetObjMonkey_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344362c == '\0') {
    FUN_1802b54c0(&PetObjMonkey_<_RunAttackingEnemy>d__17_TypeInfo);
    DAT_18344362c = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(PetObjMonkey_<_RunAttackingEnemy>d__17_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== PetObjMonkey :: public void .ctor() { } | RVA 0x750370 | VA 0x180750370 | Ghidra 函数: PetObjMonkey$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjMonkey___ctor(PetObjMonkey_o *__this,MethodInfo *method)

{
  (__this->fields)._speed = 1.0;
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== PetObjMonkey.<_RunAttackingEnemy>d__17 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== PetObjMonkey.<_RunAttackingEnemy>d__17 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== PetObjMonkey.<_RunAttackingEnemy>d__17 :: private bool MoveNext() { } | RVA 0x7697B0 | VA 0x1807697B0 | Ghidra 函数: PetObjMonkey.<_RunAttackingEnemy>d__17$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PetObjMonkey_<_RunAttackingEnemy>d__17__MoveNext
               (PetObjMonkey___RunAttackingEnemy_d__17_o *__this,MethodInfo *method)

{
  int iVar1;
  PetObjMonkey_o *__this_00;
  BattleSaveData_o *pBVar2;
  GridMgr_o *__this_01;
  GridPieceInst_o *pGVar3;
  GridPieceObj_o *p;
  GridMgr_o *pGVar4;
  PetInst_o *__this_02;
  code *pcVar5;
  char cVar6;
  undefined uVar7;
  int32_t amt;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_18344362d == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_18344362d = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields)._nextAttackTime_5__2 = 0.0;
  }
  else if (iVar1 != 1) {
    return false;
  }
  (__this->fields).__1__state = -1;
  if (__this_00 != (PetObjMonkey_o *)0x0) {
    cVar6 = (*(__this_00->klass->vtable)._9_IsValidTgt.methodPtr)(__this_00);
    if (cVar6 == '\0') {
      return false;
    }
    pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar2 != (BattleSaveData_o *)0x0) {
      if ((pBVar2->fields).ElapsedTime < (__this->fields)._nextAttackTime_5__2) {
LAB_180769929:
        pUVar8 = PetObjMonkey__GetPosOnEnemy(&UStack_18,__this_00,(MethodInfo *)0x0);
        UStack_28.fields.x = (pUVar8->fields).x;
        UStack_28.fields.y = (pUVar8->fields).y;
        UStack_28.fields.z = (pUVar8->fields).z;
        PetObj__SetPos__ICF2((PetObj_o *)__this_00,&UStack_28,(MethodInfo *)0x0);
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      __this_01 = GridMgr_TypeInfo->static_fields->I;
      pGVar3 = (__this_00->fields)._tgt;
      if (pGVar3 != (GridPieceInst_o *)0x0) {
        p = (pGVar3->fields).Obj;
        pGVar4 = GridMgr_TypeInfo->static_fields->I;
        if ((pGVar4 != (GridMgr_o *)0x0) &&
           (__this_02 = (__this_00->fields).super._metaInst, __this_02 != (PetInst_o *)0x0)) {
          amt = PetInst__GetRangeProperty(__this_02,0,(pGVar4->fields).MiscRnd,(MethodInfo *)0x0);
          GridMgr__DamagePiece(__this_01,p,amt,0,(BallObj_o *)0x0,1,(MethodInfo *)0x0);
          pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
          if (pBVar2 != (BattleSaveData_o *)0x0) {
            (__this->fields)._nextAttackTime_5__2 =
                 (__this_00->fields)._attackCooldown + (pBVar2->fields).ElapsedTime;
            goto LAB_180769929;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar7 = (*pcVar5)();
  return (bool)uVar7;
}

/* ==================== PetObjMonkey.<_RunAttackingEnemy>d__17 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== PetObjMonkey.<_RunAttackingEnemy>d__17 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x769990 | VA 0x180769990 | Ghidra 函数: PetObjMonkey.<_RunAttackingEnemy>d__17$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjMonkey_<_RunAttackingEnemy>d__17__System_Collections_IEnumerator_Reset
               (PetObjMonkey___RunAttackingEnemy_d__17_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_PetObjMonkey_<_RunAttackingEnemy>d__17_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PetObjMonkey.<_RunAttackingEnemy>d__17 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== PetObjMonkey.<_RunJump>d__16 :: private bool MoveNext() { } | RVA 0x769D40 | VA 0x180769D40 | Ghidra 函数: PetObjMonkey.<_RunJump>d__16$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PetObjMonkey_<_RunJump>d__16__MoveNext
               (PetObjMonkey___RunJump_d__16_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  int iVar3;
  float fVar4;
  PetObjMonkey_o *__this_00;
  BattleSaveData_o *pBVar5;
  AnimCurveMgr_o *pAVar6;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar7;
  char cVar8;
  undefined uVar9;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar10;
  int32_t st;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fStack_88;
  float fStack_84;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Vector3_o aUStack_68 [8];
  
  if (DAT_18344362e == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    DAT_18344362e = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
    if (((pBVar5 == (BattleSaveData_o *)0x0) ||
        ((__this->fields)._startTime_5__2 = (pBVar5->fields).ElapsedTime,
        __this_00 == (PetObjMonkey_o *)0x0)) ||
       (__this_02 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
       __this_02 == (UnityEngine_Transform_o *)0x0)) goto LAB_18076a045;
    pUVar10 = UnityEngine_Transform__get_position(&UStack_78,__this_02,(MethodInfo *)0x0);
    fVar12 = (pUVar10->fields).y;
    fVar4 = (pUVar10->fields).z;
    (__this->fields)._startPos_5__3.fields.x = (pUVar10->fields).x;
    (__this->fields)._startPos_5__3.fields.y = fVar12;
    (__this->fields)._startPos_5__3.fields.z = fVar4;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
  if ((pBVar5 != (BattleSaveData_o *)0x0) && (__this_00 != (PetObjMonkey_o *)0x0)) {
    if (0.3 <= (pBVar5->fields).ElapsedTime - (__this->fields)._startTime_5__2) {
      pUVar10 = PetObjMonkey__GetPosOnEnemy(aUStack_68,__this_00,(MethodInfo *)0x0);
      UStack_78.fields.x = (pUVar10->fields).x;
      UStack_78.fields.y = (pUVar10->fields).y;
      UStack_78.fields.z = (pUVar10->fields).z;
      PetObj__SetPos__ICF2((PetObj_o *)__this_00,&UStack_78,(MethodInfo *)0x0);
      st = 2;
    }
    else {
      cVar8 = (*(__this_00->klass->vtable)._9_IsValidTgt.methodPtr)(__this_00);
      if (cVar8 != '\0') {
        pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar5 != (BattleSaveData_o *)0x0) {
          UStack_78.fields.x = (__this->fields)._startPos_5__3.fields.x;
          UStack_78.fields.y = (__this->fields)._startPos_5__3.fields.y;
          fVar4 = (__this->fields)._startPos_5__3.fields.z;
          fVar12 = ((pBVar5->fields).ElapsedTime - (__this->fields)._startTime_5__2) / 0.3;
          pUVar10 = PetObjMonkey__GetPosOnEnemy(aUStack_68,__this_00,(MethodInfo *)0x0);
          uVar2._0_4_ = (pUVar10->fields).x;
          uVar2._4_4_ = (pUVar10->fields).y;
          if (fVar12 < 0.0) {
            fVar11 = 0.0;
          }
          else {
            fVar11 = 1.0;
            if (fVar12 <= 1.0) {
              fVar11 = fVar12;
            }
          }
          fStack_88 = (float)uVar2;
          fStack_84 = (float)((ulonglong)uVar2 >> 0x20);
          fVar1 = (pUVar10->fields).z;
          fVar14 = (fStack_88 - UStack_78.fields.x) * fVar11 + UStack_78.fields.x;
          fVar13 = (fStack_84 - UStack_78.fields.y) * fVar11 + UStack_78.fields.y;
          pAVar6 = AnimCurveMgr_TypeInfo->static_fields->I;
          if ((pAVar6 != (AnimCurveMgr_o *)0x0) &&
             (__this_01 = (pAVar6->fields).CrvApproxSin,
             __this_01 != (UnityEngine_AnimationCurve_o *)0x0)) {
            fVar12 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar12,(MethodInfo *)0x0);
            UStack_78.fields.z = fVar12 * 0.0 + (fVar1 - fVar4) * fVar11 + fVar4;
            UStack_78.fields.y = fVar13 + fVar12;
            UStack_78.fields.x = fVar12 * 0.0 + fVar14;
            PetObj__SetPos__ICF2((PetObj_o *)__this_00,&UStack_78,(MethodInfo *)0x0);
            (__this->fields).__1__state = 1;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
        goto LAB_18076a045;
      }
      st = 0;
    }
    PetObjMonkey__SetState(__this_00,st,(MethodInfo *)0x0);
    return false;
  }
LAB_18076a045:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar9 = (*pcVar7)();
  return (bool)uVar9;
}

/* ==================== PetObjMonkey.<_RunJump>d__16 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x76A050 | VA 0x18076A050 | Ghidra 函数: PetObjMonkey.<_RunJump>d__16$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjMonkey_<_RunJump>d__16__System_Collections_IEnumerator_Reset
               (PetObjMonkey___RunJump_d__16_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_PetObjMonkey_<_RunJump>d__16_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
