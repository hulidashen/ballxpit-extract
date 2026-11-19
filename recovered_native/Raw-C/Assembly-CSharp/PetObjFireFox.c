/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PetObjFireFox :: public override void Init(int idx, PetBattleInst p) { } | RVA 0x748680 | VA 0x180748680 | Ghidra 函数: PetObjFireFox$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjFireFox__Init(PetObjFireFox_o *__this,int32_t idx,PetBattleInst_o *p,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  System_Collections_Generic_List_BallObj__o *pSVar3;
  code *pcVar4;
  
  if (DAT_183443613 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Clear__);
    DAT_183443613 = '\x01';
  }
  pSVar3 = (__this->fields).TouchingBalls;
  if (pSVar3 != (System_Collections_Generic_List_BallObj__o *)0x0) {
    iVar2 = (pSVar3->fields)._size;
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar3->fields)._size = 0;
    if (0 < iVar2) {
      System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar2,(MethodInfo *)0x0);
    }
    pSVar3 = (__this->fields).TouchedBallsThisFrame;
    if (pSVar3 != (System_Collections_Generic_List_BallObj__o *)0x0) {
      iVar2 = (pSVar3->fields)._size;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar3->fields)._size = 0;
      if (0 < iVar2) {
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar2,(MethodInfo *)0x0);
      }
      PetObj__Init((PetObj_o *)__this,idx,p,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== PetObjFireFox :: public override void RefreshProperties() { } | RVA 0x7492D0 | VA 0x1807492D0 | Ghidra 函数: PetObjFireFox$$RefreshProperties ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjFireFox__RefreshProperties(PetObjFireFox_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_PetUpgradeInst__o *pSVar1;
  code *pcVar2;
  int iVar3;
  int32_t iVar4;
  PetBattleInst_o *pPVar5;
  int64_t iVar6;
  longlong *plVar7;
  PetUpgradeInst_o *pPVar8;
  PetUpgradeInst_o **ppPVar9;
  int32_t index;
  float fVar10;
  
  if (DAT_183443614 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PetUpgradeInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__);
    DAT_183443614 = '\x01';
  }
  if ((__this->fields).super._metaInst != (PetInst_o *)0x0) {
    index = 0;
    (__this->fields)._minDamage = 0;
    if ((__this->fields).super._metaInst != (PetInst_o *)0x0) {
      (__this->fields)._maxDamage = 0;
      (__this->fields)._areaInst = (PetUpgradeInst_o *)0x0;
      thunk_FUN_180331db0(&(__this->fields)._areaInst,0);
      (__this->fields)._laserInst = (PetUpgradeInst_o *)0x0;
      thunk_FUN_180331db0(&(__this->fields)._laserInst,0);
      (__this->fields)._speedInst = (PetUpgradeInst_o *)0x0;
      thunk_FUN_180331db0(&(__this->fields)._speedInst,0);
      pPVar5 = (__this->fields).super.Inst;
      if (pPVar5 != (PetBattleInst_o *)0x0) {
        while (pSVar1 = (pPVar5->fields).Upgrades,
              pSVar1 != (System_Collections_Generic_List_PetUpgradeInst__o *)0x0) {
          if ((pSVar1->fields)._size <= index) {
            return;
          }
          pPVar5 = (__this->fields).super.Inst;
          if (((pPVar5 == (PetBattleInst_o *)0x0) ||
              (pSVar1 = (pPVar5->fields).Upgrades,
              pSVar1 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0)) ||
             (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar1,index,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__),
             iVar6 == 0)) break;
          iVar3 = *(int *)(iVar6 + 0x20);
          if (iVar3 == 0x1b) {
            pPVar5 = (__this->fields).super.Inst;
            if ((pPVar5 == (PetBattleInst_o *)0x0) ||
               (pSVar1 = (pPVar5->fields).Upgrades,
               pSVar1 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0)) break;
            pPVar8 = (PetUpgradeInst_o *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar1,index,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__);
            (__this->fields)._speedInst = pPVar8;
            ppPVar9 = &(__this->fields)._speedInst;
LAB_18074951e:
            thunk_FUN_180331db0(ppPVar9,pPVar8);
          }
          else {
            if (iVar3 == 0x1c) {
              pPVar5 = (__this->fields).super.Inst;
              if ((pPVar5 != (PetBattleInst_o *)0x0) &&
                 (pSVar1 = (pPVar5->fields).Upgrades,
                 pSVar1 != (System_Collections_Generic_List_PetUpgradeInst__o *)0x0)) {
                pPVar8 = (PetUpgradeInst_o *)
                         System_Collections_Generic_List<long>__get_Item__ICF2
                                   ((System_Collections_Generic_List_long__o *)pSVar1,index,
                                    (MethodInfo_1370710 *)
                                    Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__
                                   );
                (__this->fields)._areaInst = pPVar8;
                ppPVar9 = &(__this->fields)._areaInst;
                goto LAB_18074951e;
              }
              break;
            }
            if (iVar3 == 0x1d) {
              pPVar5 = (__this->fields).super.Inst;
              if ((pPVar5 != (PetBattleInst_o *)0x0) &&
                 (pSVar1 = (pPVar5->fields).Upgrades,
                 pSVar1 != (System_Collections_Generic_List_PetUpgradeInst__o *)0x0)) {
                pPVar8 = (PetUpgradeInst_o *)
                         System_Collections_Generic_List<long>__get_Item__ICF2
                                   ((System_Collections_Generic_List_long__o *)pSVar1,index,
                                    (MethodInfo_1370710 *)
                                    Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__
                                   );
                (__this->fields)._laserInst = pPVar8;
                ppPVar9 = &(__this->fields)._laserInst;
                goto LAB_18074951e;
              }
              break;
            }
            if (iVar3 == 0x1e) {
              pPVar5 = (__this->fields).super.Inst;
              if (((pPVar5 == (PetBattleInst_o *)0x0) ||
                  (pSVar1 = (pPVar5->fields).Upgrades,
                  pSVar1 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0)) ||
                 (plVar7 = (longlong *)
                           System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)pSVar1,index,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__
                                     ), plVar7 == (longlong *)0x0)) break;
              iVar3 = (**(code **)(*plVar7 + 0x188))
                                (plVar7,10,0xffffffff,*(undefined8 *)(*plVar7 + 400));
              fVar10 = (float)iVar3 * 0.01 + 1.0;
              iVar4 = FUN_1803a7970((float)(__this->fields)._minDamage * fVar10,0);
              (__this->fields)._minDamage = iVar4;
              iVar4 = FUN_1803a7970((float)(__this->fields)._maxDamage * fVar10,0);
              (__this->fields)._maxDamage = iVar4;
            }
          }
          pPVar5 = (__this->fields).super.Inst;
          index = index + 1;
          if (pPVar5 == (PetBattleInst_o *)0x0) break;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PetObjFireFox :: public override void InitPlacement(int idx) { } | RVA 0x7484D0 | VA 0x1807484D0 | Ghidra 函数: PetObjFireFox$$InitPlacement ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjFireFox__InitPlacement(PetObjFireFox_o *__this,int32_t idx,MethodInfo *method)

{
  GridMgr_o *pGVar1;
  CamMgr_o *__this_00;
  GridSpriteObj_o *__this_01;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Vector3_o *pUVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (DAT_183443616 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_183443616 = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pGVar1 = GridMgr_TypeInfo->static_fields->I;
  if (pGVar1 != (GridMgr_o *)0x0) {
    fVar5 = (pGVar1->fields).LeftBorderX;
    if (DAT_183443617 == '\0') {
      FUN_1802b54c0(&GridMgr_TypeInfo);
      DAT_183443617 = '\x01';
    }
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pGVar1 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar1 != (GridMgr_o *)0x0) {
      fVar5 = UnityEngine_Random__Range
                        (fVar5 + 0.5,(pGVar1->fields).RightBorderX - 0.5,(MethodInfo *)0x0);
      if (DAT_183443618 == '\0') {
        FUN_1802b54c0(&CamMgr_TypeInfo);
        DAT_183443618 = '\x01';
      }
      __this_00 = CamMgr_TypeInfo->static_fields->I;
      if (__this_00 != (CamMgr_o *)0x0) {
        fVar6 = CamMgr__GetMaxY(__this_00,(MethodInfo *)0x0);
        if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
          UStack_38.fields.y = fVar6 - 0.8;
          UStack_38.fields.x = fVar5;
          UStack_38.fields.z = 0.0;
          UnityEngine_Transform__set_position(pUVar3,&UStack_38,(MethodInfo *)0x0);
          __this_01 = (__this->fields).super.SprObj;
          pUVar3 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
            pUVar4 = UnityEngine_Transform__get_position(aUStack_28,pUVar3,(MethodInfo *)0x0);
            if (__this_01 != (GridSpriteObj_o *)0x0) {
              UStack_38.fields.x = (pUVar4->fields).x;
              UStack_38.fields.y = (pUVar4->fields).y;
              UStack_38.fields.z = (pUVar4->fields).z;
              GridSpriteObj__RefreshSortOrder(__this_01,&UStack_38,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PetObjFireFox :: protected override void MyUpdate() { } | RVA 0x748740 | VA 0x180748740 | Ghidra 函数: PetObjFireFox$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjFireFox__MyUpdate(PetObjFireFox_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_Vector2_Fields UVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  GameMgr_o *pGVar5;
  CamMgr_o *pCVar6;
  GridMgr_o *pGVar7;
  GridSpriteObj_o *__this_00;
  BallMgr_o *pBVar8;
  PetUpgradeInst_o *pPVar9;
  PetUpgradeInst_c *pPVar10;
  FXMgr_o *__this_01;
  AudioMgr_o *__this_02;
  System_Collections_Generic_List_BallObj__o *__this_03;
  code *pcVar11;
  UnityEngine_Vector2_o direction;
  bool bVar12;
  int iVar13;
  int32_t iVar14;
  int32_t iVar15;
  UnityEngine_Transform_o *pUVar16;
  UnityEngine_Vector3_o *pUVar17;
  UnityEngine_Vector2_Fields *pUVar18;
  UnityEngine_RaycastHit2D_o *pUVar19;
  BallObj_o *__this_04;
  System_Collections_Generic_List_BallObj__o *pSVar20;
  Il2CppObject *item;
  int iVar21;
  int index;
  float fVar22;
  float fVar23;
  UnityEngine_Vector2_o ptB;
  float fVar24;
  UnityEngine_Vector2_o ptA;
  float fVar25;
  UnityEngine_Vector3_o UStack_1e8;
  UnityEngine_Vector3_o UStack_1d8;
  UnityEngine_Vector2_Fields UStack_1c8;
  float fStack_1c0;
  UnityEngine_Vector3_o UStack_1b8;
  UnityEngine_Vector3_o UStack_1a8;
  UnityEngine_RaycastHit2D_o UStack_198;
  UnityEngine_Vector3_o UStack_168;
  UnityEngine_Vector3_o UStack_158;
  UnityEngine_Vector3_o UStack_148;
  UnityEngine_Vector3_o UStack_138;
  UnityEngine_Vector3_o UStack_128;
  UnityEngine_Vector3_o UStack_118;
  UnityEngine_Vector3_o UStack_108;
  UnityEngine_Vector3_o UStack_f8;
  UnityEngine_RaycastHit2D_o aUStack_e8 [5];
  
  if (DAT_183443615 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Contains__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9004);
    DAT_183443615 = '\x01';
  }
  pUVar16 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
    pUVar17 = UnityEngine_Transform__get_position(&UStack_1d8,pUVar16,(MethodInfo *)0x0);
    UStack_1e8.fields.x = (pUVar17->fields).x;
    UStack_1e8.fields.y = (pUVar17->fields).y;
    fVar24 = (pUVar17->fields).z;
    pGVar5 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar5 != (GameMgr_o *)0x0) {
      fVar25 = (float)(__this->fields)._faceDir * (__this->fields)._speed *
               (pGVar5->fields)._battleDeltaTime + UStack_1e8.fields.x;
      if (DAT_183443618 == '\0') {
        FUN_1802b54c0(&CamMgr_TypeInfo);
        DAT_183443618 = '\x01';
      }
      pCVar6 = CamMgr_TypeInfo->static_fields->I;
      if (pCVar6 != (CamMgr_o *)0x0) {
        fVar22 = CamMgr__GetMaxY(pCVar6,(MethodInfo *)0x0);
        fVar22 = fVar22 - 0.8;
        pUVar16 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
          pUVar18 = (UnityEngine_Vector2_Fields *)
                    UnityEngine_Transform__get_position(&UStack_1d8,pUVar16,(MethodInfo *)0x0);
          UVar2 = *pUVar18;
          fStack_1c0 = pUVar18[1].x;
          iVar21 = (__this->fields)._faceDir;
          UStack_1c8 = UVar2;
          if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(ColMgr_TypeInfo);
          }
          iVar14 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemyPlacement;
          if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          direction.fields.y = 0.0;
          direction.fields.x = (float)iVar21;
          iVar21 = 0;
          pUVar19 = UnityEngine_Physics2D__Raycast
                              (aUStack_e8,(UnityEngine_Vector2_o)UVar2,direction,1.0,iVar14,
                               (MethodInfo *)0x0);
          UStack_198.fields.m_Centroid.fields.x = (pUVar19->fields).m_Centroid.fields.x;
          UStack_198.fields.m_Centroid.fields.y = (pUVar19->fields).m_Centroid.fields.y;
          UStack_198.fields.m_Point.fields.x = (pUVar19->fields).m_Point.fields.x;
          UStack_198.fields.m_Point.fields.y = (pUVar19->fields).m_Point.fields.y;
          UStack_198.fields.m_Normal.fields.x = (pUVar19->fields).m_Normal.fields.x;
          UStack_198.fields.m_Normal.fields.y = (pUVar19->fields).m_Normal.fields.y;
          UStack_198.fields.m_Distance = (pUVar19->fields).m_Distance;
          UStack_198.fields.m_Fraction = (pUVar19->fields).m_Fraction;
          UStack_198.fields.m_Collider = (pUVar19->fields).m_Collider;
          bVar12 = UnityEngine_RaycastHit2D__op_Implicit(&UStack_198,(MethodInfo *)0x0);
          if (bVar12) {
            pUVar16 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_1807492c8;
            pUVar17 = UnityEngine_Transform__get_position(&UStack_1d8,pUVar16,(MethodInfo *)0x0);
            UStack_1e8.fields.x = (pUVar17->fields).x;
            UStack_1e8.fields.y = (pUVar17->fields).y;
            fVar24 = (pUVar17->fields).z;
            fVar22 = SUB84(UStack_1e8.fields._0_8_,4);
            fVar25 = UStack_1e8.fields.x;
          }
          if (DAT_183443617 == '\0') {
            FUN_1802b54c0(&GridMgr_TypeInfo);
            DAT_183443617 = '\x01';
          }
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar7 = GridMgr_TypeInfo->static_fields->I;
          if (pGVar7 != (GridMgr_o *)0x0) {
            if ((pGVar7->fields).RightBorderX - 0.5 < fVar25) {
              fVar25 = PetObjFireFox__GetMaxX(__this,(MethodInfo *)0x0);
              (__this->fields)._faceDir = -1;
            }
            else {
              fVar23 = PetObjFireFox__GetMinX(__this,(MethodInfo *)0x0);
              if (fVar25 < fVar23) {
                fVar25 = PetObjFireFox__GetMinX(__this,(MethodInfo *)0x0);
                (__this->fields)._faceDir = 1;
              }
            }
            pUVar16 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
              UStack_1e8.fields.y = fVar22;
              UStack_1e8.fields.x = fVar25;
              UStack_1e8.fields.z = fVar24;
              UnityEngine_Transform__set_position(pUVar16,&UStack_1e8,(MethodInfo *)0x0);
              __this_00 = (__this->fields).super.SprObj;
              if (__this_00 != (GridSpriteObj_o *)0x0) {
                UStack_1e8.fields.z = fVar24;
                GridSpriteObj__RefreshSortOrder(__this_00,&UStack_1e8,(MethodInfo *)0x0);
                pSVar20 = (__this->fields).TouchedBallsThisFrame;
                if (pSVar20 != (System_Collections_Generic_List_BallObj__o *)0x0) {
                  iVar14 = (pSVar20->fields)._size;
                  piVar1 = &(pSVar20->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  (pSVar20->fields)._size = 0;
                  if (0 < iVar14) {
                    System_Array__Clear((System_Array_o *)(pSVar20->fields)._items,0,iVar14,
                                        (MethodInfo *)0x0);
                  }
                  pBVar8 = BallMgr_TypeInfo->static_fields->I;
                  index = iVar21;
                  while( true ) {
                    if ((pBVar8 == (BallMgr_o *)0x0) ||
                       (pSVar20 = (pBVar8->fields).ActiveBalls,
                       pSVar20 == (System_Collections_Generic_List_BallObj__o *)0x0))
                    goto LAB_1807492c8;
                    if ((pSVar20->fields)._size <= index) break;
                    pBVar8 = BallMgr_TypeInfo->static_fields->I;
                    if ((((pBVar8 == (BallMgr_o *)0x0) ||
                         (pSVar20 = (pBVar8->fields).ActiveBalls,
                         pSVar20 == (System_Collections_Generic_List_BallObj__o *)0x0)) ||
                        (__this_04 = (BallObj_o *)
                                     System_Collections_Generic_List<long>__get_Item__ICF2
                                               ((System_Collections_Generic_List_long__o *)pSVar20,
                                                index,(MethodInfo_1370710 *)
                                                                                                            
                                                  Method_System_Collections_Generic_List<BallObj>_get_Item__
                                               ), __this_04 == (BallObj_o *)0x0)) ||
                       (pUVar16 = UnityEngine_Component__get_transform
                                            ((UnityEngine_Component_o *)__this_04,(MethodInfo *)0x0)
                       , pUVar16 == (UnityEngine_Transform_o *)0x0)) goto LAB_1807492c8;
                    pUVar17 = UnityEngine_Transform__get_position
                                        (&UStack_168,pUVar16,(MethodInfo *)0x0);
                    UStack_1e8.fields.x = (pUVar17->fields).x;
                    UStack_1e8.fields.y = (pUVar17->fields).y;
                    fVar24 = (pUVar17->fields).z;
                    pUVar16 = UnityEngine_Component__get_transform
                                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                    if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_1807492c8;
                    pUVar17 = UnityEngine_Transform__get_position
                                        (&UStack_158,pUVar16,(MethodInfo *)0x0);
                    uVar3._0_4_ = (pUVar17->fields).x;
                    uVar3._4_4_ = (pUVar17->fields).y;
                    fVar25 = UStack_1e8.fields.x - (float)uVar3;
                    fVar22 = UStack_1e8.fields.y - (float)((ulonglong)uVar3 >> 0x20);
                    fVar24 = fVar24 - (pUVar17->fields).z;
                    if (fVar22 * fVar22 + fVar25 * fVar25 + fVar24 * fVar24 < 0.25) {
                      pSVar20 = (__this->fields).TouchingBalls;
                      if (pSVar20 == (System_Collections_Generic_List_BallObj__o *)0x0)
                      goto LAB_1807492c8;
                      bVar12 = System_Collections_Generic_List<object>__Contains
                                         ((System_Collections_Generic_List_object__o *)pSVar20,
                                          (Il2CppObject *)__this_04,
                                          (MethodInfo_13D1580 *)
                                          Method_System_Collections_Generic_List<BallObj>_Contains__
                                         );
                      if (!bVar12) {
                        BallObj__LightOnFire
                                  (__this_04,(__this->fields)._minDamage,(__this->fields)._maxDamage
                                   ,(MethodInfo *)0x0);
                        if ((__this_04->fields)._isBaby == false) {
                          if ((__this->fields)._areaInst != (PetUpgradeInst_o *)0x0) {
                            pPVar9 = (__this->fields)._areaInst;
                            pPVar10 = pPVar9->klass;
                            iVar13 = (*(pPVar10->vtable)._5_GetProperty.methodPtr)
                                               (pPVar9,0x16,0xffffffff,
                                                (pPVar10->vtable)._5_GetProperty.method);
                            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                              il2cpp_runtime_class_init(GridMgr_TypeInfo);
                            }
                            pGVar7 = GridMgr_TypeInfo->static_fields->I;
                            pUVar16 = UnityEngine_Component__get_transform
                                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0
                                                );
                            if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_1807492c8;
                            pUVar18 = (UnityEngine_Vector2_Fields *)
                                      UnityEngine_Transform__get_position
                                                (&UStack_148,pUVar16,(MethodInfo *)0x0);
                            UVar2 = *pUVar18;
                            pPVar9 = (__this->fields)._areaInst;
                            if (pPVar9 == (PetUpgradeInst_o *)0x0) goto LAB_1807492c8;
                            iVar14 = (*(pPVar9->klass->vtable)._5_GetProperty.methodPtr)
                                               (pPVar9,0,0xffffffff,
                                                (pPVar9->klass->vtable)._5_GetProperty.method);
                            pPVar9 = (__this->fields)._areaInst;
                            if (pPVar9 == (PetUpgradeInst_o *)0x0) goto LAB_1807492c8;
                            iVar15 = (*(pPVar9->klass->vtable)._5_GetProperty.methodPtr)
                                               (pPVar9,1,0xffffffff,
                                                (pPVar9->klass->vtable)._5_GetProperty.method);
                            pUVar16 = UnityEngine_Component__get_transform
                                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0
                                                );
                            if ((pUVar16 == (UnityEngine_Transform_o *)0x0) ||
                               (pUVar17 = UnityEngine_Transform__get_position
                                                    (&UStack_138,pUVar16,(MethodInfo *)0x0),
                               pGVar7 == (GridMgr_o *)0x0)) goto LAB_1807492c8;
                            UStack_1b8.fields.x = (pUVar17->fields).x;
                            UStack_1b8.fields.y = (pUVar17->fields).y;
                            UStack_1b8.fields.z = (pUVar17->fields).z;
                            GridMgr__DamageCircle
                                      (pGVar7,(UnityEngine_Vector2_o)UVar2,(float)iVar13,iVar14,
                                       iVar15,1,(HeroInst_o *)0x0,false,&UStack_1b8,
                                       (MethodInfo *)0x0);
                          }
                          if ((__this->fields)._laserInst != (PetUpgradeInst_o *)0x0) {
                            pUVar16 = UnityEngine_Component__get_transform
                                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0
                                                );
                            if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_1807492c8;
                            pUVar17 = UnityEngine_Transform__get_position
                                                (&UStack_128,pUVar16,(MethodInfo *)0x0);
                            fVar24 = (pUVar17->fields).x;
                            pCVar6 = CamMgr_TypeInfo->static_fields->I;
                            if (pCVar6 == (CamMgr_o *)0x0) goto LAB_1807492c8;
                            fVar25 = CamMgr__GetMaxY(pCVar6,(MethodInfo *)0x0);
                            pUVar16 = UnityEngine_Component__get_transform
                                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0
                                                );
                            if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_1807492c8;
                            pUVar17 = UnityEngine_Transform__get_position
                                                (&UStack_118,pUVar16,(MethodInfo *)0x0);
                            fVar22 = (pUVar17->fields).x;
                            pCVar6 = CamMgr_TypeInfo->static_fields->I;
                            if (pCVar6 == (CamMgr_o *)0x0) goto LAB_1807492c8;
                            fVar23 = CamMgr__GetMinY(pCVar6,(MethodInfo *)0x0);
                            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                              il2cpp_runtime_class_init(GridMgr_TypeInfo);
                            }
                            pGVar7 = GridMgr_TypeInfo->static_fields->I;
                            pPVar9 = (__this->fields)._laserInst;
                            if (pPVar9 == (PetUpgradeInst_o *)0x0) goto LAB_1807492c8;
                            iVar14 = (*(pPVar9->klass->vtable)._5_GetProperty.methodPtr)
                                               (pPVar9,6,0xffffffff,
                                                (pPVar9->klass->vtable)._5_GetProperty.method);
                            pPVar9 = (__this->fields)._laserInst;
                            if (pPVar9 == (PetUpgradeInst_o *)0x0) goto LAB_1807492c8;
                            iVar15 = (*(pPVar9->klass->vtable)._5_GetProperty.methodPtr)
                                               (pPVar9,0xc,0xffffffff,
                                                (pPVar9->klass->vtable)._5_GetProperty.method);
                            pUVar16 = UnityEngine_Component__get_transform
                                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0
                                                );
                            if ((pUVar16 == (UnityEngine_Transform_o *)0x0) ||
                               (pUVar17 = UnityEngine_Transform__get_position
                                                    (&UStack_108,pUVar16,(MethodInfo *)0x0),
                               pGVar7 == (GridMgr_o *)0x0)) goto LAB_1807492c8;
                            UStack_1a8.fields.x = (pUVar17->fields).x;
                            UStack_1a8.fields.y = (pUVar17->fields).y;
                            UStack_1a8.fields.z = (pUVar17->fields).z;
                            ptB.fields.y = fVar23;
                            ptB.fields.x = fVar22 + 0.0625;
                            ptA.fields.y = fVar25;
                            ptA.fields.x = fVar24 - 0.0625;
                            GridMgr__DamageAreaRange
                                      (pGVar7,ptA,ptB,iVar14,iVar15,1,(HeroInst_o *)0x0,false,
                                       &UStack_1a8,1,(MethodInfo *)0x0);
                          }
                        }
                        if ((__this->fields)._speedInst != (PetUpgradeInst_o *)0x0) {
                          fVar24 = (__this_04->fields).Speed;
                          iVar13 = (*(((__this->fields)._speedInst)->klass->vtable)._5_GetProperty.
                                     methodPtr)();
                          (__this_04->fields).Speed = ((float)iVar13 * 0.01 + 1.0) * fVar24;
                          __this_01 = FXMgr_TypeInfo->static_fields->I;
                          pUVar16 = UnityEngine_Component__get_transform
                                              ((UnityEngine_Component_o *)__this_04,
                                               (MethodInfo *)0x0);
                          if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_1807492c8;
                          pUVar18 = (UnityEngine_Vector2_Fields *)
                                    UnityEngine_Transform__get_position
                                              (&UStack_f8,pUVar16,(MethodInfo *)0x0);
                          uVar4._0_4_ = (__this_04->fields).AimDir.fields.x;
                          uVar4._4_4_ = (__this_04->fields).AimDir.fields.y;
                          if (__this_01 == (FXMgr_o *)0x0) goto LAB_1807492c8;
                          UStack_1c8 = *pUVar18;
                          fStack_1c0 = pUVar18[1].x;
                          FXMgr__CreateImpactPart
                                    (__this_01,(UnityEngine_Vector3_o *)&UStack_1c8,
                                     (UnityEngine_Vector2_o)
                                     (CONCAT44((__this_04->fields).AimDir.fields.y,(int)uVar4) ^
                                     0x8000000080000000),(MethodInfo *)0x0);
                          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                          }
                          __this_02 = AudioMgr_TypeInfo->static_fields->I;
                          pUVar16 = UnityEngine_Component__get_transform
                                              ((UnityEngine_Component_o *)__this_04,
                                               (MethodInfo *)0x0);
                          if (__this_02 == (AudioMgr_o *)0x0) goto LAB_1807492c8;
                          AudioMgr__PlayEvent(__this_02,StringLiteral_9004,pUVar16,1.0,
                                              (MethodInfo *)0x0);
                          pSVar20 = (__this->fields).TouchingBalls;
                          if (pSVar20 == (System_Collections_Generic_List_BallObj__o *)0x0)
                          goto LAB_1807492c8;
                          FUN_180001f30(pSVar20,__this_04,
                                        Method_System_Collections_Generic_List<BallObj>_Add__);
                        }
                        pSVar20 = (__this->fields).TouchingBalls;
                        if (pSVar20 == (System_Collections_Generic_List_BallObj__o *)0x0)
                        goto LAB_1807492c8;
                        FUN_180001f30(pSVar20,__this_04,
                                      Method_System_Collections_Generic_List<BallObj>_Add__);
                      }
                      pSVar20 = (__this->fields).TouchedBallsThisFrame;
                      if (pSVar20 == (System_Collections_Generic_List_BallObj__o *)0x0)
                      goto LAB_1807492c8;
                      FUN_180001f30(pSVar20,__this_04,
                                    Method_System_Collections_Generic_List<BallObj>_Add__);
                    }
                    index = index + 1;
                    pBVar8 = BallMgr_TypeInfo->static_fields->I;
                  }
                  pSVar20 = (__this->fields).TouchingBalls;
                  if (pSVar20 != (System_Collections_Generic_List_BallObj__o *)0x0)
                  goto LAB_1807491c0;
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_1807492c8;
  while( true ) {
    pSVar20 = (__this->fields).TouchingBalls;
    iVar21 = iVar21 + 1;
    if (pSVar20 == (System_Collections_Generic_List_BallObj__o *)0x0) break;
LAB_1807491c0:
    if ((pSVar20->fields)._size <= iVar21) {
      return;
    }
    pSVar20 = (__this->fields).TouchingBalls;
    __this_03 = (__this->fields).TouchedBallsThisFrame;
    if ((pSVar20 == (System_Collections_Generic_List_BallObj__o *)0x0) ||
       (item = (Il2CppObject *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)pSVar20,iVar21,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<BallObj>_get_Item__),
       __this_03 == (System_Collections_Generic_List_BallObj__o *)0x0)) break;
    bVar12 = System_Collections_Generic_List<object>__Contains
                       ((System_Collections_Generic_List_object__o *)__this_03,item,
                        (MethodInfo_13D1580 *)
                        Method_System_Collections_Generic_List<BallObj>_Contains__);
    if (!bVar12) {
      pSVar20 = (__this->fields).TouchingBalls;
      if (pSVar20 == (System_Collections_Generic_List_BallObj__o *)0x0) break;
      System_Collections_Generic_List<object>__RemoveAt
                ((System_Collections_Generic_List_object__o *)pSVar20,iVar21,
                 (MethodInfo_13D6940 *)Method_System_Collections_Generic_List<BallObj>_RemoveAt__);
      iVar21 = iVar21 + -1;
    }
  }
LAB_1807492c8:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  (*pcVar11)();
  return;
}

/* ==================== PetObjFireFox :: private void SetFaceDir(int dir) { } | RVA 0x749570 | VA 0x180749570 | Ghidra 函数: PetObjFireFox$$SetFaceDir__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjFireFox__SetFaceDir__ICF4(PetObjFireFox_o *__this,int32_t dir,MethodInfo *method)

{
  (__this->fields)._faceDir = dir;
  return;
}

/* ==================== PetObjFireFox :: public float GetMinX() { } | RVA 0x748410 | VA 0x180748410 | Ghidra 函数: PetObjFireFox$$GetMinX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PetObjFireFox__GetMinX(PetObjFireFox_o *__this,MethodInfo *method)

{
  GridMgr_o *pGVar1;
  code *pcVar2;
  float fVar3;
  
  if (DAT_183443616 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_183443616 = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  pGVar1 = GridMgr_TypeInfo->static_fields->I;
  if (pGVar1 != (GridMgr_o *)0x0) {
    return (pGVar1->fields).LeftBorderX + 0.5;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}

/* ==================== PetObjFireFox :: public float GetMaxX() { } | RVA 0x7483A0 | VA 0x1807483A0 | Ghidra 函数: PetObjFireFox$$GetMaxX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PetObjFireFox__GetMaxX(PetObjFireFox_o *__this,MethodInfo *method)

{
  GridMgr_o *pGVar1;
  code *pcVar2;
  float fVar3;
  
  if (DAT_183443617 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_183443617 = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  pGVar1 = GridMgr_TypeInfo->static_fields->I;
  if (pGVar1 != (GridMgr_o *)0x0) {
    return (pGVar1->fields).RightBorderX - 0.5;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}

/* ==================== PetObjFireFox :: public float GetTgtY() { } | RVA 0x748480 | VA 0x180748480 | Ghidra 函数: PetObjFireFox$$GetTgtY ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PetObjFireFox__GetTgtY(PetObjFireFox_o *__this,MethodInfo *method)

{
  CamMgr_o *__this_00;
  code *pcVar1;
  float fVar2;
  
  if (DAT_183443618 == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    DAT_183443618 = '\x01';
  }
  __this_00 = CamMgr_TypeInfo->static_fields->I;
  if (__this_00 != (CamMgr_o *)0x0) {
    fVar2 = CamMgr__GetMaxY(__this_00,(MethodInfo *)0x0);
    return fVar2 - 0.8;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  fVar2 = (float)(*pcVar1)();
  return fVar2;
}

/* ==================== PetObjFireFox :: public void .ctor() { } | RVA 0x749580 | VA 0x180749580 | Ghidra 函数: PetObjFireFox$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjFireFox___ctor(PetObjFireFox_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BallObj__o *pSVar1;
  
  if (DAT_183443619 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<BallObj>_TypeInfo);
    DAT_183443619 = '\x01';
  }
  (__this->fields)._speed = 0.2;
  (__this->fields)._faceDir = 1;
  pSVar1 = (System_Collections_Generic_List_BallObj__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<BallObj>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar1,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<BallObj>__ctor__);
  (__this->fields).TouchingBalls = pSVar1;
  thunk_FUN_180331db0(&(__this->fields).TouchingBalls,pSVar1);
  pSVar1 = (System_Collections_Generic_List_BallObj__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<BallObj>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar1,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<BallObj>__ctor__);
  (__this->fields).TouchedBallsThisFrame = pSVar1;
  thunk_FUN_180331db0(&(__this->fields).TouchedBallsThisFrame);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
