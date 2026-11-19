/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== DamageContext :: public void .ctor() { } | RVA 0x703380 | VA 0x180703380 | Ghidra 函数: DamageContext$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DamageContext___ctor(DamageContext_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  uint uVar4;
  
  if (DAT_183443499 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<PassiveType,_float>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<PassiveType,_float>_TypeInfo);
    DAT_183443499 = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<PassiveType,_float>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<Int32Enum,_int>___ctor
            (__this_00,
             (MethodInfo_FC3710 *)
             Method_System_Collections_Generic_Dictionary<PassiveType,_float>__ctor__);
  (__this->fields).Contributors =
       (System_Collections_Generic_Dictionary_PassiveType__float__o *)__this_00;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).Contributors >> 0xc);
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

/* ==================== DamageContext :: public void Init(BallObj b, GridPieceInst p, HeroInst h, bool isBaby, Vector2 hitNormal, Vector3 hitPos, Vector2 hitAimDir, bool isGhost) { } | RVA 0x702270 | VA 0x180702270 | Ghidra 函数: DamageContext$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DamageContext__Init(DamageContext_o *__this,BallObj_o *b,GridPieceInst_o *p,HeroInst_o *h,
                        bool isBaby,UnityEngine_Vector2_o hitNormal,UnityEngine_Vector3_o *hitPos,
                        UnityEngine_Vector2_o hitAimDir,bool isGhost,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  code *pcVar3;
  float fVar4;
  bool bVar5;
  int32_t iVar6;
  
  if (DAT_18344349a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<PassiveType,_float>_Clear__);
    DAT_18344349a = '\x01';
  }
  (__this->fields).TgtBall = b;
  thunk_FUN_180331db0(&(__this->fields).TgtBall,b);
  (__this->fields).TgtHero = h;
  thunk_FUN_180331db0(&(__this->fields).TgtHero,h);
  (__this->fields).IsBaby = isBaby;
  (__this->fields).TgtPiece = p;
  thunk_FUN_180331db0(&(__this->fields).TgtPiece,p);
  (__this->fields).HitNormal.fields = hitNormal.fields;
  fVar4 = (hitPos->fields).y;
  fVar2 = (hitPos->fields).z;
  (__this->fields).HitPos.fields.x = (hitPos->fields).x;
  (__this->fields).HitPos.fields.y = fVar4;
  (__this->fields).HitPos.fields.z = fVar2;
  (__this->fields).IsGhost = isGhost;
  (__this->fields).HitAimDir.fields = hitAimDir.fields;
  if (b != (BallObj_o *)0x0) {
    (__this->fields).BallParent = (b->fields).ParentInst;
    thunk_FUN_180331db0(&(__this->fields).BallParent);
    (__this->fields).BouncedOnAnyWall = (b->fields).BouncedOnAnyWall;
    (__this->fields).NumWallBounces = (b->fields).NumWallBounces;
    (__this->fields).LastBounceOnWall = (b->fields).IsLastBounceOnWall;
    (__this->fields).LastBounceOnRightWall = (b->fields).IsLastWallBounceOnRight;
    (__this->fields).LastBounceOnFrontWall = (b->fields).IsLastBounceOnFrontWall;
    (__this->fields).NumBounces = (b->fields).NumBounces;
    (__this->fields).BouncedOnBackWall = (b->fields).BouncedOnBackWall;
    (__this->fields).IsOnFire = (b->fields).IsOnFire;
    iVar6 = BallObj__GetDamageType(b,(MethodInfo *)0x0);
    (__this->fields).DmgType = iVar6;
    (__this->fields).PassiveSrc = (b->fields).PassiveSrc;
    thunk_FUN_180331db0(&(__this->fields).PassiveSrc);
    (__this->fields).BObjState = (b->fields).CurState;
    bVar5 = BallObj__IsSideBall(b,(MethodInfo *)0x0);
    (__this->fields).IsSideBall = bVar5;
    (__this->fields).NumEnemyBounces = (b->fields).NumEnemyBounces;
    uVar1._0_4_ = (b->fields).InitialAimDir.fields.x;
    uVar1._4_4_ = (b->fields).InitialAimDir.fields.y;
    __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                (__this->fields).Contributors;
    (__this->fields).InitialAimDir.fields.y = (float)((ulonglong)uVar1 >> 0x20);
    (__this->fields).InitialAimDir.fields.x = (float)uVar1;
    if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
      System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear
                (__this_00,
                 (MethodInfo_F60340 *)
                 Method_System_Collections_Generic_Dictionary<PassiveType,_float>_Clear__);
      (__this->fields).Speed = (b->fields).Speed;
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== DamageContext :: public void Modify(PassiveInst pInst) { } | RVA 0x7026A0 | VA 0x1807026A0 | Ghidra 函数: DamageContext$$Modify ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DamageContext__Modify(DamageContext_o *__this,PassiveInst_o *pInst,MethodInfo *method)

{
  float *pfVar1;
  GridPieceInst_o *pGVar2;
  System_Collections_Generic_List_BallObj__o *pSVar3;
  BattleSaveData_o *pBVar4;
  System_Collections_Generic_List_GridPieceInst__o *pSVar5;
  GridMgr_o *pGVar6;
  ThreadSafeRandom_o *pTVar7;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  BallMgr_o *pBVar8;
  Il2CppMethodPointer pIVar9;
  code *pcVar10;
  bool bVar11;
  int32_t iVar12;
  int iVar13;
  int32_t iVar14;
  longlong lVar15;
  UnityEngine_Vector2_o UVar16;
  UpgradeMgr_o *pUVar17;
  int key;
  float fVar18;
  float fVar19;
  float fStackX_10;
  float fStackX_14;
  
  if (DAT_18344349b == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_18344349b = '\x01';
  }
  if (pInst == (PassiveInst_o *)0x0) goto LAB_1807032f7;
  key = (pInst->fields).Type;
  if (key < 0x2c) {
    if (key < 0xe) {
      if (key == 4) {
        if ((__this->fields).BouncedOnAnyWall != false) {
          return;
        }
        pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
        fVar18 = (float)(__this->fields).BaseDamage * (pUVar17->fields).NonWallBonusDamagePct;
      }
      else {
        if (key != 0xd) {
          return;
        }
code_r0x0001807032a1:
        pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
        fVar19 = (pUVar17->fields).MaxDecayingDamagePct -
                 (float)(__this->fields).NumBounces * (pUVar17->fields).DamageDecayPerBounce;
        fVar18 = (pUVar17->fields).MinDecayingDamagePct;
        if (fVar19 <= fVar18) {
          fVar19 = fVar18;
        }
        fVar18 = (fVar19 - 1.0) * (float)(__this->fields).BaseDamage;
      }
    }
    else if (key == 0x17) {
      if ((__this->fields).IsGhost == false) {
        return;
      }
      pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
      if ((pUVar17->fields).IsEthereal == false) {
        return;
      }
      fVar18 = (pUVar17->fields).EtherealDamagePct;
      if (fVar18 <= 0.0) {
        return;
      }
      if ((__this->fields).BouncedOnBackWall != false) {
        return;
      }
      fVar18 = (float)(__this->fields).BaseDamage * fVar18;
    }
    else if (key == 0x1d) {
      if ((__this->fields).LastBounceOnWall == false) {
        return;
      }
      pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
      fVar18 = (float)(__this->fields).BaseDamage * (pUVar17->fields).WallBonusDamagePct;
    }
    else {
      if (key != 0x2b) {
        return;
      }
      pIVar9 = (pInst->klass->vtable)._5_GetProperty.methodPtr;
      if ((__this->fields).BouncedOnBackWall == false) {
        iVar13 = (*pIVar9)(pInst,0x27);
        iVar13 = -iVar13;
      }
      else {
        iVar13 = (*pIVar9)(pInst,10,0xffffffff);
      }
      key = 0x2b;
      fVar18 = (float)iVar13 * 0.01 * (float)(__this->fields).BaseDamage;
    }
    goto LAB_180702ccc;
  }
  if (0x61 < key) {
    if (key == 0x65) {
LAB_180702cf6:
      pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
      iVar12 = UpgradeMgr__GetMiscBonus(pUVar17,5,(MethodInfo *)0x0);
      if ((__this->fields).BObjState != 3) {
        return;
      }
      if (iVar12 < 1) {
        return;
      }
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar6 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar6 == (GridMgr_o *)0x0) goto LAB_1807032f7;
      pTVar7 = (pGVar6->fields).MiscRndThreadSafe;
      pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
      iVar13 = UpgradeMgr__GetMiscBonus(pUVar17,6,(MethodInfo *)0x0);
joined_r0x000180702d8f:
      if (pTVar7 == (ThreadSafeRandom_o *)0x0) {
LAB_1807032f7:
        FUN_1802b5710();
        pcVar10 = (code *)swi(3);
        (*pcVar10)();
        return;
      }
      iVar12 = ThreadSafeRandom__RandomRange(pTVar7,iVar12,iVar13 + 1,(MethodInfo *)0x0);
      fVar18 = (float)iVar12;
    }
    else {
      if (key != 0x6b) {
        if (key != 0x6c) {
          return;
        }
        goto code_r0x0001807027e1;
      }
      pGVar2 = (__this->fields).TgtPiece;
      if (pGVar2 == (GridPieceInst_o *)0x0) goto LAB_1807032f7;
      if ((pGVar2->fields).CurHealth < 1) {
        return;
      }
      pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
      fVar18 = UpgradeMgr__GetMiscBonus(pUVar17,0x10,(MethodInfo *)0x0);
      pGVar2 = (__this->fields).TgtPiece;
      if (pGVar2 == (GridPieceInst_o *)0x0) goto LAB_1807032f7;
      lVar15 = (longlong)((float)(pGVar2->fields).CurHealth * fVar18);
      if (0x7fffffff < lVar15) {
        lVar15 = 0x7fffffff;
      }
      fVar18 = (float)(int)lVar15;
    }
    goto LAB_180702ccc;
  }
  if (key == 0x33) {
    if ((__this->fields).IsGhost == false) {
      return;
    }
    pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
    if ((pUVar17->fields).IsSideGhost == false) {
      return;
    }
    if ((float)((uint)(__this->fields).HitNormal.fields.x & 0x7fffffff) < 0.5) {
      return;
    }
    fVar18 = (float)(__this->fields).BaseDamage * (pUVar17->fields).SideGhostDamagePct;
    goto LAB_180702ccc;
  }
  switch(key) {
  case 0x37:
    if ((__this->fields).IsGhost == false) {
      return;
    }
    pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
    fVar18 = (pUVar17->fields).GhostDamagePct;
    if (fVar18 <= 0.0) {
      return;
    }
    fVar18 = (float)(__this->fields).BaseDamage * fVar18;
    break;
  default:
    goto LAB_180702cd7;
  case 0x3e:
    pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
    fVar18 = (float)(__this->fields).NumEnemyBounces * (pUVar17->fields).BounceBonusDamagePct *
             (float)(__this->fields).BaseDamage;
    break;
  case 0x40:
    goto code_r0x0001807032a1;
  case 0x41:
    pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
    if (((pUVar17 == (UpgradeMgr_o *)0x0) ||
        (pBVar8 = BallMgr_TypeInfo->static_fields->I, pBVar8 == (BallMgr_o *)0x0)) ||
       (pSVar3 = (pBVar8->fields).SideBalls,
       pSVar3 == (System_Collections_Generic_List_BallObj__o *)0x0)) goto LAB_1807032f7;
    fVar18 = (float)((pBVar8->fields)._numActiveFollowers + (pSVar3->fields)._size) *
             (pUVar17->fields).EachBabyBallBonusDmgPct * (float)(__this->fields).BaseDamage;
    break;
  case 0x42:
    pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
    if (((pUVar17 == (UpgradeMgr_o *)0x0) ||
        (pBVar4 = BattleSaveData_TypeInfo->static_fields->I, pBVar4 == (BattleSaveData_o *)0x0)) ||
       (pSVar5 = (pBVar4->fields).Pieces,
       pSVar5 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) goto LAB_1807032f7;
    fVar18 = ((float)(pSVar5->fields)._size *
              (UpgradeMgr_TypeInfo->static_fields->I->fields).EachEnemyBonusDmgPct +
             ((pUVar17->fields).BallDamageMult - 1.0)) * (float)(__this->fields).BaseDamage;
    break;
  case 0x43:
    pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
    if (((pUVar17 == (UpgradeMgr_o *)0x0) ||
        (pBVar8 = BallMgr_TypeInfo->static_fields->I, pBVar8 == (BallMgr_o *)0x0)) ||
       (pSVar3 = (pBVar8->fields).SideBalls,
       pSVar3 == (System_Collections_Generic_List_BallObj__o *)0x0)) goto LAB_1807032f7;
    pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar4 == (BattleSaveData_o *)0x0) ||
       (pSVar5 = (pBVar4->fields).Pieces,
       pSVar5 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) goto LAB_1807032f7;
    fVar18 = ((float)(pSVar5->fields)._size *
              (UpgradeMgr_TypeInfo->static_fields->I->fields).EachEnemyBonusDmgPct +
              ((UpgradeMgr_TypeInfo->static_fields->I->fields).BallDamageMult - 1.0) +
             (float)((pBVar8->fields)._numActiveFollowers + (pSVar3->fields)._size) *
             (pUVar17->fields).EachBabyBallBonusDmgPct) * (float)(__this->fields).BaseDamage;
    break;
  case 0x45:
    if ((__this->fields).BouncedOnBackWall != false) {
      return;
    }
    pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
    fVar18 = (float)(__this->fields).BaseDamage * (pUVar17->fields).NonBackBonusDamagePct;
    break;
  case 0x46:
    fVar18 = (__this->fields).HitNormal.fields.x;
    fVar19 = (__this->fields).HitNormal.fields.y;
    UVar16 = UnityEngine_BoxCollider2D__get_center__ICF2
                       ((UnityEngine_BoxCollider2D_o *)0x0,(MethodInfo *)&IMAGE_DOS_HEADER_180000000
                       );
    fStackX_10 = UVar16.fields.x;
    fVar18 = fVar18 - fStackX_10;
    fStackX_14 = UVar16.fields.y;
    fVar19 = fVar19 - fStackX_14;
    if (9.999999e-11 <= fVar19 * fVar19 + fVar18 * fVar18) {
      return;
    }
    pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
    fVar18 = (float)(__this->fields).BaseDamage * (pUVar17->fields).BounceRandomDamage;
    break;
  case 0x49:
  case 0x60:
    if ((__this->fields).BObjState != 1) {
      return;
    }
    pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
    iVar12 = 0;
    goto code_r0x0001807030d8;
  case 0x4a:
  case 0x61:
    if ((__this->fields).NumEnemyBounces != 0) {
      return;
    }
    pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
    iVar12 = 1;
    goto code_r0x0001807030d8;
  case 0x4d:
    if ((__this->fields).BouncedOnBackWall != false) {
      return;
    }
    pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
    iVar12 = UpgradeMgr__GetMiscBonus(pUVar17,3,(MethodInfo *)0x0);
    if (iVar12 < 1) {
      return;
    }
    if ((__this->fields).HitNormal.fields.y <= 0.5) {
      return;
    }
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar6 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar6 == (GridMgr_o *)0x0) goto LAB_1807032f7;
    pTVar7 = (pGVar6->fields).MiscRndThreadSafe;
    pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
    iVar12 = UpgradeMgr__GetMiscBonus(pUVar17,3,(MethodInfo *)0x0);
    pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
    iVar13 = UpgradeMgr__GetMiscBonus(pUVar17,4,(MethodInfo *)0x0);
    goto joined_r0x000180702d8f;
  case 0x4e:
    goto LAB_180702cf6;
  case 0x51:
    if ((__this->fields).LastBounceOnFrontWall == false) {
      return;
    }
    pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
    iVar12 = 3;
    goto code_r0x0001807030d8;
  case 0x53:
code_r0x0001807027e1:
    pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
    fVar18 = (pUVar17->fields).PeakSpeed;
    fVar19 = (pUVar17->fields).BaseSpeed;
    if ((fVar19 == fVar18) ||
       (fVar18 = ((__this->fields).Speed - fVar19) / (fVar18 - fVar19), fVar18 < 0.0)) {
      fVar18 = 0.0;
    }
    else if (1.0 < fVar18) {
      fVar18 = 1.0;
    }
    fVar19 = UpgradeMgr__GetMiscBonus(pUVar17,4,(MethodInfo *)0x0);
    fVar18 = (float)(__this->fields).BaseDamage * fVar19 * fVar18;
    break;
  case 0x55:
    if ((__this->fields).LastBounceOnFrontWall == false) {
      return;
    }
    pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
    iVar12 = 6;
    goto code_r0x0001807030d8;
  case 0x56:
    pGVar2 = (__this->fields).TgtPiece;
    if (pGVar2 != (GridPieceInst_o *)0x0) {
      iVar12 = (pGVar2->fields).Type;
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar11 = StatUtl__IsBoss(iVar12,(MethodInfo *)0x0);
      if (!bVar11) {
        return;
      }
      pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar17 != (UpgradeMgr_o *)0x0) {
        iVar12 = UpgradeMgr__GetMiscBonus(pUVar17,0xb,(MethodInfo *)0x0);
        if (iVar12 < 1) {
          return;
        }
        pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar17 != (UpgradeMgr_o *)0x0) {
          iVar14 = UpgradeMgr__GetMiscBonus(pUVar17,0xc,(MethodInfo *)0x0);
          if (DAT_18344349d == '\0') {
            FUN_1802b54c0(&GridMgr_TypeInfo);
            DAT_18344349d = '\x01';
          }
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar6 = GridMgr_TypeInfo->static_fields->I;
          if ((pGVar6 != (GridMgr_o *)0x0) &&
             (pTVar7 = (pGVar6->fields).MiscRndThreadSafe, pTVar7 != (ThreadSafeRandom_o *)0x0)) {
            iVar12 = ThreadSafeRandom__RandomRange(pTVar7,iVar12,iVar14 + 1,(MethodInfo *)0x0);
            if (DAT_18344349c == '\0') {
              FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<PassiveType,_float>_Add__)
              ;
              DAT_18344349c = '\x01';
            }
            __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                        (__this->fields).Contributors;
            (__this->fields).TotalDamage = (float)iVar12 + (__this->fields).TotalDamage;
            if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
              System_Collections_Generic_Dictionary<Int32Enum,_float>__Add
                        (__this_00,key,(float)iVar12,
                         (MethodInfo_FB5EA0 *)
                         Method_System_Collections_Generic_Dictionary<PassiveType,_float>_Add__);
              return;
            }
          }
        }
      }
    }
    goto LAB_1807032f7;
  case 0x57:
    if ((__this->fields).BObjState != 1) {
      return;
    }
    pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
    iVar12 = 7;
    goto code_r0x0001807030d8;
  case 0x58:
    pfVar1 = &(__this->fields).InitialAimDir.fields.y;
    if (0.0 < *pfVar1 || *pfVar1 == 0.0) {
      return;
    }
    pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
    iVar12 = 8;
    goto code_r0x0001807030d8;
  case 0x5b:
    if ((__this->fields).NumBounces != 0) {
      return;
    }
    pBVar8 = BallMgr_TypeInfo->static_fields->I;
    if (pBVar8 == (BallMgr_o *)0x0) goto LAB_1807032f7;
    UVar16.fields.y = (__this->fields).HitAimDir.fields.y;
    UVar16.fields.x = (__this->fields).HitAimDir.fields.x;
    fVar18 = BallMgr__AimDirToTheta(pBVar8,UVar16,(MethodInfo *)0x0);
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    Mathk__ModTheta(fVar18 - 0.7853982,(MethodInfo *)0x0);
    fVar18 = (float)FUN_18034c010();
    pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
    fVar18 = (float)((uint)(fVar18 / 1.570796 - 0.5) & 0x7fffffff);
    if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
    fVar19 = UpgradeMgr__GetMiscBonus(pUVar17,9,(MethodInfo *)0x0);
    fVar18 = fVar19 * (fVar18 + fVar18) * (float)(__this->fields).BaseDamage;
    break;
  case 0x5d:
    if ((__this->fields).LastBounceOnRightWall == false) {
      return;
    }
    pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
    iVar12 = 0xb;
code_r0x0001807030d8:
    fVar18 = UpgradeMgr__GetMiscBonus(pUVar17,iVar12,(MethodInfo *)0x0);
    fVar18 = (float)(__this->fields).BaseDamage * fVar18;
  }
LAB_180702ccc:
  DamageContext__AddTotalDamage(__this,key,fVar18,(MethodInfo *)0x0);
LAB_180702cd7:
  return;
}

/* ==================== DamageContext :: private void AddTotalDamage(PassiveType p, float amt) { } | RVA 0x7021F0 | VA 0x1807021F0 | Ghidra 函数: DamageContext$$AddTotalDamage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DamageContext__AddTotalDamage(DamageContext_o *__this,int32_t p,float amt,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  code *pcVar1;
  
  if (DAT_18344349c == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<PassiveType,_float>_Add__);
    DAT_18344349c = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)(__this->fields).Contributors
  ;
  (__this->fields).TotalDamage = amt + (__this->fields).TotalDamage;
  if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
    System_Collections_Generic_Dictionary<Int32Enum,_float>__Add
              (__this_00,p,amt,
               (MethodInfo_FB5EA0 *)
               Method_System_Collections_Generic_Dictionary<PassiveType,_float>_Add__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== DamageContext :: private void AddRandomTotalDamage(PassiveType p, int minDmg, int maxDmg) { } | RVA 0x7020F0 | VA 0x1807020F0 | Ghidra 函数: DamageContext$$AddRandomTotalDamage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DamageContext__AddRandomTotalDamage
               (DamageContext_o *__this,int32_t p,int32_t minDmg,int32_t maxDmg,MethodInfo *method)

{
  GridMgr_o *pGVar1;
  ThreadSafeRandom_o *__this_00;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_01;
  code *pcVar2;
  int32_t iVar3;
  
  if (DAT_18344349d == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_18344349d = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  pGVar1 = GridMgr_TypeInfo->static_fields->I;
  if ((pGVar1 != (GridMgr_o *)0x0) &&
     (__this_00 = (pGVar1->fields).MiscRndThreadSafe, __this_00 != (ThreadSafeRandom_o *)0x0)) {
    iVar3 = ThreadSafeRandom__RandomRange(__this_00,minDmg,maxDmg + 1,(MethodInfo *)0x0);
    if (DAT_18344349c == '\0') {
      FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<PassiveType,_float>_Add__);
      DAT_18344349c = '\x01';
    }
    __this_01 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                (__this->fields).Contributors;
    (__this->fields).TotalDamage = (float)iVar3 + (__this->fields).TotalDamage;
    if (__this_01 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
      System_Collections_Generic_Dictionary<Int32Enum,_float>__Add
                (__this_01,p,(float)iVar3,
                 (MethodInfo_FB5EA0 *)
                 Method_System_Collections_Generic_Dictionary<PassiveType,_float>_Add__);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== DamageContext :: public void LogPassives() { } | RVA 0x702420 | VA 0x180702420 | Ghidra 函数: DamageContext$$LogPassives ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DamageContext__LogPassives(DamageContext_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__int__o *__this_00;
  UpgradeMgr_o *__this_01;
  code *pcVar1;
  double dVar2;
  double dVar3;
  int32_t pt;
  float fVar4;
  bool bVar5;
  double dVar6;
  double dStackX_8;
  undefined auStack_a0 [8];
  undefined8 uStack_98;
  int32_t iStack_90;
  float fStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int32_t iStack_80;
  undefined4 uStack_7c;
  int32_t iStack_78;
  int32_t iStack_74;
  int32_t iStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  if (DAT_18344349e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<PassiveType,_float>_GetEnumerator__)
    ;
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<PassiveType,_float>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<PassiveType,_float>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<PassiveType,_float>_get_Current__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<PassiveType,_float>_get_Key__);
    FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<PassiveType,_float>_get_Value__);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_18344349e = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_int__int__o *)(__this->fields).Contributors;
  if (__this_00 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  System_Collections_Generic_Dictionary<int,_int>__GetEnumerator
            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_a0,
             __this_00,
             (MethodInfo_F98020 *)
             Method_System_Collections_Generic_Dictionary<PassiveType,_float>_GetEnumerator__);
  iStack_80 = auStack_a0._0_4_;
  uStack_7c = auStack_a0._4_4_;
  iStack_78 = (int32_t)uStack_98;
  iStack_74 = uStack_98._4_4_;
  iStack_70 = iStack_90;
  fStack_6c = fStack_8c;
  uStack_68 = uStack_88;
  uStack_64 = uStack_84;
  auStack_a0 = (undefined  [8])0x0;
  uStack_98 = (Il2CppObject *)&iStack_80;
  while( true ) {
    bVar5 = System_Collections_Generic_Dictionary_Enumerator<int,_float>__MoveNext
                      ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                       &iStack_80,
                       (MethodInfo_10DEB90 *)
                       Method_System_Collections_Generic_Dictionary_Enumerator<PassiveType,_float>_MoveNext__
                      );
    fVar4 = fStack_6c;
    pt = iStack_70;
    if (!bVar5) {
      Mathk__Log__ICF1633((Il2CppObject *)&iStack_80,
                          Method_System_Collections_Generic_Dictionary_Enumerator<PassiveType,_float>_Dispose__
                         );
      return;
    }
    __this_01 = UpgradeMgr_TypeInfo->static_fields->I;
    if (DAT_183441c9f == '\0') {
      FUN_1802b54c0(&System_Math_TypeInfo);
      DAT_183441c9f = '\x01';
    }
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    dVar2 = (double)fVar4;
    dVar6 = (double)FUN_18034a220(SUB84(dVar2,0),&dStackX_8);
    dVar3 = dStackX_8;
    if (dVar2 < 0.0) {
      if (dVar6 == -0.5) {
        if (((longlong)dStackX_8 & 1U) != 0) {
          dVar3 = dStackX_8 - 1.0;
        }
      }
      else {
        dVar3 = (double)FUN_18034a5b0(SUB84(dVar2 - 0.5,0));
      }
    }
    else if (dVar6 == 0.5) {
      if (((longlong)dStackX_8 & 1U) != 0) {
        dVar3 = dStackX_8 + 1.0;
      }
    }
    else {
      dVar3 = (double)FUN_18034a680(SUB84(dVar2 + 0.5,0));
    }
    if (__this_01 == (UpgradeMgr_o *)0x0) break;
    UpgradeMgr__LogPassiveBonusDamage(__this_01,pt,(longlong)(int)dVar3,(MethodInfo *)0x0);
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
