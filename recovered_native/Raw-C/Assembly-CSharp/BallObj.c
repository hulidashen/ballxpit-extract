/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BallObj :: public void Init(HeroInst b, bool isSide, bool isBaby, Vector2 aimDir, BallSourceType src) { } | RVA 0x6BC960 | VA 0x1806BC960 | Ghidra 函数: BallObj$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallObj__Init(BallObj_o *__this,HeroInst_o *b,bool isSide,bool isBaby,
                  UnityEngine_Vector2_o aimDir,int32_t src,MethodInfo *method)

{
  int32_t *piVar1;
  MEC_CoroutineHandle_o handle;
  TimeMgr_o *pTVar2;
  UnityEngine_Quaternion_StaticFields *pUVar3;
  UpgradeMgr_o *pUVar4;
  HeroInst_o *pHVar5;
  BattleSaveData_o *pBVar6;
  System_Collections_Generic_List_GridPieceInst__o *pSVar7;
  GridMgr_o *__this_00;
  GridPieceObj_o *p;
  AudioMgr_o *__this_01;
  System_Collections_Generic_List_Collider2D__o *pSVar8;
  FXMgr_o *pFVar9;
  code *pcVar10;
  longlong *plVar11;
  char cVar12;
  bool bVar13;
  int32_t iVar14;
  int iVar15;
  UnityEngine_Transform_o *pUVar16;
  System_Single_array *pSVar17;
  System_Collections_Generic_IEnumerable_BallSpecialType__o *pSVar18;
  code **ppcVar19;
  GridPieceInst_o *__this_02;
  int64_t iVar20;
  UnityEngine_Vector3_o *pUVar21;
  BallAttachment_o *pBVar22;
  System_Collections_Generic_IEnumerator_float__o *pSVar23;
  UnityEngine_GameObject_o *gameObject;
  HeroInfo_o *pHVar24;
  BallVFXController_o *pBVar25;
  System_Action_o *__this_03;
  ushort uVar26;
  ushort uVar27;
  uint uVar28;
  longlong lVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  longlong *aplStack_d8 [4];
  UnityEngine_Vector3_o UStack_b8;
  UnityEngine_Vector3_o UStack_a8;
  undefined auStack_98 [96];
  
  fVar32 = aimDir.fields.y;
  if (DAT_1834432a6 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&Method_BallObj_MyUpdate__);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&System_IDisposable_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_IEnumerable<BallSpecialType>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_IEnumerator<BallSpecialType>_TypeInfo);
    FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_8857);
    FUN_1802b54c0(&StringLiteral_8913);
    DAT_1834432a6 = '\x01';
  }
  uVar28 = 0;
  aplStack_d8[0] = (longlong *)0x0;
  (__this->fields).IsActive = true;
  (__this->fields).IsSide = isSide;
  (__this->fields).CurState = 0;
  pTVar2 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_1806bdb51;
  (__this->fields).SpawnTime = (pTVar2->fields)._gameTime;
  pUVar16 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (DAT_183441ca0 == '\0') {
    FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
    DAT_183441ca0 = '\x01';
  }
  pUVar3 = UnityEngine_Quaternion_TypeInfo->static_fields;
  if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_1806bdb51;
  auStack_98._0_4_ = (pUVar3->identityQuaternion).fields.x;
  auStack_98._4_4_ = (pUVar3->identityQuaternion).fields.y;
  auStack_98._8_8_ = *(undefined8 *)&(pUVar3->identityQuaternion).fields.z;
  UnityEngine_Transform__set_localRotation
            (pUVar16,(UnityEngine_Quaternion_o *)auStack_98,(MethodInfo *)0x0);
  (__this->fields)._isBaby = isBaby;
  (__this->fields).SrcType = src;
  (__this->fields).Inst = b;
  thunk_FUN_180331db0(&(__this->fields).Inst);
  (__this->fields).WInst = (CharMetaInst_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).WInst);
  (__this->fields).ParentInst = (HeroInst_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).ParentInst);
  (__this->fields).PassiveSrc = (PassiveInst_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).PassiveSrc);
  (__this->fields).BuildingOwner = (BuildingObj_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).BuildingOwner);
  (__this->fields)._lastSpecialCheckTime = -9999.0;
  (__this->fields).ShooterCharIdx = 0;
  (__this->fields).LastHitCol = (UnityEngine_Collider2D_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).LastHitCol);
  pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
  if (pUVar4 == (UpgradeMgr_o *)0x0) goto LAB_1806bdb51;
  (__this->fields).Acceleration = (pUVar4->fields).Acceleration;
  pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
  if (pUVar4 == (UpgradeMgr_o *)0x0) goto LAB_1806bdb51;
  (__this->fields).PeakSpeed = (pUVar4->fields).PeakSpeed;
  if ((__this->fields).Inst != (HeroInst_o *)0x0) {
    iVar14 = HeroInst__GetNumSpecial((__this->fields).Inst,(MethodInfo *)0x0);
    (__this->fields)._numSpecials = iVar14;
    pSVar17 = (__this->fields)._nextSpecialActionTime;
    if (pSVar17 != (System_Single_array *)0x0) {
      lVar29 = 0x20;
      do {
        if ((*(int *)&pSVar17->max_length <= (int)uVar28) ||
           ((__this->fields)._numSpecials <= (int)uVar28)) {
          if ((__this->fields)._isBaby == false) {
            pHVar5 = (__this->fields).Inst;
            if (pHVar5 == (HeroInst_o *)0x0) break;
            (pHVar5->fields).Obj = __this;
            thunk_FUN_180331db0(&(pHVar5->fields).Obj);
          }
          pHVar5 = (__this->fields).Inst;
          if ((pHVar5 != (HeroInst_o *)0x0) &&
             (pSVar18 = HeroInst__GetSpecials(pHVar5,(MethodInfo *)0x0),
             pSVar18 != (System_Collections_Generic_IEnumerable_BallSpecialType__o *)0x0)) {
            aplStack_d8[0] =
                 (longlong *)
                 FUN_180001de0(0,System_Collections_Generic_IEnumerable<BallSpecialType>_TypeInfo);
            auStack_98._0_4_ = 0.0;
            auStack_98._4_4_ = 0.0;
            auStack_98._8_8_ = aplStack_d8;
            goto LAB_1806bcd40;
          }
          break;
        }
        pSVar17 = (__this->fields)._nextSpecialActionTime;
        fVar30 = BallObj__GetCurTime(__this,(MethodInfo *)0x0);
        fVar31 = UnityEngine_Random__Range(0.5,0.75,(MethodInfo *)0x0);
        if (pSVar17 == (System_Single_array *)0x0) break;
        if (*(uint *)&pSVar17->max_length <= uVar28) {
          FUN_1802b5700();
          goto LAB_1806bdb5d;
        }
        *(float *)((longlong)pSVar17->m_Items + lVar29 + -0x20) = fVar31 + fVar30;
        uVar28 = uVar28 + 1;
        lVar29 = lVar29 + 4;
        pSVar17 = (__this->fields)._nextSpecialActionTime;
      } while (pSVar17 != (System_Single_array *)0x0);
    }
    goto LAB_1806bdb51;
  }
LAB_1806bd11d:
  (__this->fields).InitialAimDir.fields.x = aimDir.fields.x;
  (__this->fields).InitialAimDir.fields.y = aimDir.fields.y;
  (__this->fields).InitialAimDir.fields.z = 0.0;
  BallObj__SetAimDir(__this,aimDir,(MethodInfo *)0x0);
  pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
  if (pUVar4 == (UpgradeMgr_o *)0x0) goto LAB_1806bdb51;
  (__this->fields).Speed = (pUVar4->fields).BaseSpeed;
  if ((isBaby) && ((__this->fields).Inst != (HeroInst_o *)0x0)) {
    bVar13 = HeroInst__HasSpecial((__this->fields).Inst,0xf,(MethodInfo *)0x0);
    if (!bVar13) {
      pHVar5 = (__this->fields).Inst;
      if (pHVar5 == (HeroInst_o *)0x0) goto LAB_1806bdb51;
      bVar13 = HeroInst__HasSpecial(pHVar5,0x2b,(MethodInfo *)0x0);
      if (!bVar13) {
        pHVar5 = (__this->fields).Inst;
        if (pHVar5 == (HeroInst_o *)0x0) goto LAB_1806bdb51;
        bVar13 = HeroInst__HasSpecial(pHVar5,0x25,(MethodInfo *)0x0);
        if (!bVar13) goto LAB_1806bd22a;
      }
    }
    fVar30 = (__this->fields).Speed;
    pHVar5 = (__this->fields).Inst;
    if (pHVar5 == (HeroInst_o *)0x0) goto LAB_1806bdb51;
    iVar15 = (*(pHVar5->klass->vtable)._5_GetProperty.methodPtr)(pHVar5,0xe,0xffffffff);
    (__this->fields).Speed = (float)iVar15 * 0.01 * fVar30;
  }
LAB_1806bd22a:
  pSVar8 = (__this->fields).TouchingCols;
  if (pSVar8 == (System_Collections_Generic_List_Collider2D__o *)0x0) {
LAB_1806bdb51:
    FUN_1802b5710();
    pcVar10 = (code *)swi(3);
    (*pcVar10)();
    return;
  }
  piVar1 = &(pSVar8->fields)._version;
  *piVar1 = *piVar1 + 1;
  iVar14 = (pSVar8->fields)._size;
  (pSVar8->fields)._size = 0;
  if (0 < iVar14) {
    System_Array__Clear((System_Array_o *)(pSVar8->fields)._items,0,iVar14,(MethodInfo *)0x0);
  }
  pSVar8 = (__this->fields).JustAddedTouchingCols;
  if (pSVar8 == (System_Collections_Generic_List_Collider2D__o *)0x0) goto LAB_1806bdb51;
  piVar1 = &(pSVar8->fields)._version;
  *piVar1 = *piVar1 + 1;
  iVar14 = (pSVar8->fields)._size;
  (pSVar8->fields)._size = 0;
  if (0 < iVar14) {
    System_Array__Clear((System_Array_o *)(pSVar8->fields)._items,0,iVar14,(MethodInfo *)0x0);
  }
  pSVar8 = (__this->fields).JustTouchedCols;
  if (pSVar8 == (System_Collections_Generic_List_Collider2D__o *)0x0) goto LAB_1806bdb51;
  piVar1 = &(pSVar8->fields)._version;
  *piVar1 = *piVar1 + 1;
  iVar15 = (pSVar8->fields)._size;
  (pSVar8->fields)._size = 0;
  if (0 < iVar15) {
    System_Array__Clear((System_Array_o *)(pSVar8->fields)._items,0,iVar15,(MethodInfo *)0x0);
  }
  (__this->fields).PickupRange = 0.25;
  (__this->fields).SpeedMult = 1.0;
  (__this->fields).BouncedOnAnyWall = false;
  (__this->fields).BouncedOnBackWall = false;
  (__this->fields).BouncedOnFrontWall = false;
  pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
  if (pUVar4 == (UpgradeMgr_o *)0x0) goto LAB_1806bdb51;
  if (((0.0 < (pUVar4->fields).NonWallBonusDamagePct) ||
      (0.0 < (pUVar4->fields).NonBackBonusDamagePct)) ||
     ((fVar32 < 0.0 && (fVar32 = UpgradeMgr__GetMiscBonus(pUVar4,8,(MethodInfo *)0x0), 0.0 < fVar32)
      ))) {
    if (DAT_1834432b5 == '\0') {
      FUN_1802b54c0(&FXMgr_TypeInfo);
      FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
      DAT_1834432b5 = '\x01';
    }
    pBVar22 = (__this->fields).PowerUpAttachment;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar13 = UnityEngine_Object__op_Equality
                       ((UnityEngine_Object_o *)pBVar22,(UnityEngine_Object_o *)0x0,
                        (MethodInfo *)0x0);
    if (bVar13) {
      pFVar9 = FXMgr_TypeInfo->static_fields->I;
      if (pFVar9 == (FXMgr_o *)0x0) goto LAB_1806bdb51;
      pBVar22 = FXMgr__CreateBallAttachment(pFVar9,0,__this,(MethodInfo *)0x0);
      (__this->fields).PowerUpAttachment = pBVar22;
      thunk_FUN_180331db0(&(__this->fields).PowerUpAttachment);
    }
  }
  (__this->fields).IsOnFire = false;
  (__this->fields).NumBouncesSinceHit = 0;
  (__this->fields).NumBounces = 0;
  (__this->fields).NumWallBounces = 0;
  (__this->fields).NumEnemyBounces = 0;
  (__this->fields).NumShieldBounces = 0;
  (__this->fields).IsLastBounceOnWall = false;
  (__this->fields).IsLastWallBounceOnRight = false;
  (__this->fields).IsLastBounceOnFrontWall = false;
  (__this->fields).LastEnemyBounceTimeUnscaled = -9999.0;
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._pulseAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  if ((__this->fields).Inst == (HeroInst_o *)0x0) {
LAB_1806bd9dd:
    if ((__this->fields)._isBaby == false) {
      pHVar5 = (__this->fields).Inst;
      if ((pHVar5 == (HeroInst_o *)0x0) ||
         (pHVar24 = HeroInst__GetBaseInfo(pHVar5,(MethodInfo *)0x0), pHVar24 == (HeroInfo_o *)0x0))
      goto LAB_1806bdb51;
      pBVar25 = (pHVar24->fields).VFX;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar13 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pBVar25,(UnityEngine_Object_o *)0x0,
                          (MethodInfo *)0x0);
      if (!bVar13) goto LAB_1806bda97;
      pFVar9 = FXMgr_TypeInfo->static_fields->I;
      if (pFVar9 == (FXMgr_o *)0x0) goto LAB_1806bdb51;
      pBVar25 = FXMgr__CreateBallVFX(pFVar9,b,__this,(MethodInfo *)0x0);
    }
    else {
      pFVar9 = FXMgr_TypeInfo->static_fields->I;
      if (pFVar9 == (FXMgr_o *)0x0) goto LAB_1806bdb51;
      pBVar25 = FXMgr__CreateBabyBallVFX(pFVar9,__this,(MethodInfo *)0x0);
    }
    (__this->fields).VFX = pBVar25;
    thunk_FUN_180331db0(&(__this->fields).VFX,pBVar25);
LAB_1806bda97:
    if ((__this->fields).Inst != (HeroInst_o *)0x0) {
      pHVar5 = (__this->fields).Inst;
      iVar15 = (*(pHVar5->klass->vtable)._5_GetProperty.methodPtr)(pHVar5,0x1f,0xffffffff);
      if (0.0 < (float)iVar15 * 0.01) {
        (__this->fields).Speed = (1.0 - (float)iVar15 * 0.01) * (__this->fields).Speed;
      }
    }
    __this_03 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
    System_Action___ctor__ICF34
              (__this_03,(Il2CppObject *)__this,(intptr_t)Method_BallObj_MyUpdate__,
               (MethodInfo *)0x0);
    MECUtl__RunEmulateUpdate
              (__this_03,(UnityEngine_MonoBehaviour_o *)__this,&(__this->fields)._updateAnim,0,
               (MethodInfo *)0x0);
    return;
  }
  pSVar18 = HeroInst__GetSpecials((__this->fields).Inst,(MethodInfo *)0x0);
  if (pSVar18 == (System_Collections_Generic_IEnumerable_BallSpecialType__o *)0x0)
  goto LAB_1806bdb51;
  aplStack_d8[0] =
       (longlong *)FUN_180001de0(0,System_Collections_Generic_IEnumerable<BallSpecialType>_TypeInfo)
  ;
  auStack_98._0_4_ = 0.0;
  auStack_98._4_4_ = 0.0;
  auStack_98._8_8_ = aplStack_d8;
  while (plVar11 = aplStack_d8[0], aplStack_d8[0] != (longlong *)0x0) {
    lVar29 = *aplStack_d8[0];
    uVar27 = 0;
    if (*(ushort *)(lVar29 + 0x12e) != 0) {
      uVar26 = uVar27;
      do {
        if (*(System_Collections_IEnumerator_c **)
             (*(longlong *)(lVar29 + 0xb0) + (ulonglong)uVar26 * 0x10) ==
            System_Collections_IEnumerator_TypeInfo) {
          ppcVar19 = (code **)((longlong)
                               *(int *)(*(longlong *)(lVar29 + 0xb0) + 8 + (ulonglong)uVar26 * 0x10)
                               * 0x10 + 0x138 + lVar29);
          goto LAB_1806bd4c9;
        }
        uVar26 = uVar26 + 1;
      } while (uVar26 < *(ushort *)(lVar29 + 0x12e));
    }
    ppcVar19 = (code **)FUN_1802b2550(aplStack_d8[0],System_Collections_IEnumerator_TypeInfo);
LAB_1806bd4c9:
    cVar12 = (**ppcVar19)(plVar11);
    plVar11 = aplStack_d8[0];
    if (cVar12 == '\0') {
      if (aplStack_d8[0] != (longlong *)0x0) {
        FUN_180001de0(0);
      }
      goto LAB_1806bd9dd;
    }
    if (aplStack_d8[0] == (longlong *)0x0) goto LAB_1806bdc05;
    lVar29 = *aplStack_d8[0];
    if (*(ushort *)(lVar29 + 0x12e) != 0) {
      do {
        if (*(System_Collections_Generic_IEnumerator_BallSpecialType__c **)
             (*(longlong *)(lVar29 + 0xb0) + (ulonglong)uVar27 * 0x10) ==
            System_Collections_Generic_IEnumerator<BallSpecialType>_TypeInfo) {
          ppcVar19 = (code **)((longlong)
                               *(int *)(*(longlong *)(lVar29 + 0xb0) + 8 + (ulonglong)uVar27 * 0x10)
                               * 0x10 + 0x138 + lVar29);
          goto LAB_1806bd539;
        }
        uVar27 = uVar27 + 1;
      } while (uVar27 < *(ushort *)(lVar29 + 0x12e));
    }
    ppcVar19 = (code **)FUN_1802b2550(aplStack_d8[0],
                                      System_Collections_Generic_IEnumerator<BallSpecialType>_TypeInfo
                                     );
LAB_1806bd539:
    iVar15 = (**ppcVar19)(plVar11,ppcVar19[1]);
    if (iVar15 < 0x1e) {
      if (iVar15 == 5) {
        pFVar9 = FXMgr_TypeInfo->static_fields->I;
        if (pFVar9 == (FXMgr_o *)0x0) goto LAB_1806bdc00;
        FXMgr__AttachTouchTrail(pFVar9,0,__this,(MethodInfo *)0x0);
      }
      else if ((iVar15 != 6) && (iVar15 != 7)) {
        if (iVar15 == 8) {
          pFVar9 = FXMgr_TypeInfo->static_fields->I;
          if (pFVar9 == (FXMgr_o *)0x0) goto LAB_1806bdbfb;
          FXMgr__AttachTouchTrail(pFVar9,1,__this,(MethodInfo *)0x0);
        }
        else if (iVar15 == 9) {
          pFVar9 = FXMgr_TypeInfo->static_fields->I;
          pHVar5 = (__this->fields).Inst;
          if (pHVar5 == (HeroInst_o *)0x0) goto LAB_1806bdbf6;
          fVar32 = HeroInst__GetAOERange(pHVar5,0x16,(__this->fields)._isBaby,(MethodInfo *)0x0);
          if (pFVar9 == (FXMgr_o *)0x0) goto LAB_1806bdbf1;
          FXMgr__CreateRadialVFX(pFVar9,4,__this,fVar32,(MethodInfo *)0x0);
        }
        else if (iVar15 == 0xd) {
          pFVar9 = FXMgr_TypeInfo->static_fields->I;
          pHVar5 = (__this->fields).Inst;
          if (pHVar5 == (HeroInst_o *)0x0) goto LAB_1806bdbc9;
          fVar32 = HeroInst__GetAOERange(pHVar5,0x1f,(__this->fields)._isBaby,(MethodInfo *)0x0);
          if (pFVar9 == (FXMgr_o *)0x0) goto LAB_1806bdbc4;
          FXMgr__CreateRadialVFX(pFVar9,0,__this,fVar32,(MethodInfo *)0x0);
        }
        else {
          switch(iVar15) {
          case 0x18:
            pHVar5 = (__this->fields).Inst;
            if (pHVar5 == (HeroInst_o *)0x0) goto code_r0x0001806bdbd8;
            bVar13 = HeroInst__HasType(pHVar5,0x71,(MethodInfo *)0x0);
            pFVar9 = FXMgr_TypeInfo->static_fields->I;
            pHVar5 = (__this->fields).Inst;
            if (pHVar5 == (HeroInst_o *)0x0) goto code_r0x0001806bdbd3;
            fVar32 = HeroInst__GetAOERange
                               (pHVar5,(uint)bVar13 * 0x40 + 0x31,(__this->fields)._isBaby,
                                (MethodInfo *)0x0);
            if (pFVar9 == (FXMgr_o *)0x0) goto code_r0x0001806bdbce;
            FXMgr__CreateRadialVFX(pFVar9,1,__this,fVar32,(MethodInfo *)0x0);
            break;
          case 0x1a:
            pFVar9 = FXMgr_TypeInfo->static_fields->I;
            pHVar5 = (__this->fields).Inst;
            if (pHVar5 == (HeroInst_o *)0x0) goto code_r0x0001806bdbe2;
            fVar32 = HeroInst__GetAOERange(pHVar5,0x35,(__this->fields)._isBaby,(MethodInfo *)0x0);
            if (pFVar9 == (FXMgr_o *)0x0) goto code_r0x0001806bdbdd;
            FXMgr__CreateRadialVFX(pFVar9,2,__this,fVar32,(MethodInfo *)0x0);
            break;
          case 0x1b:
            pSVar23 = BallObj___RunFlicker(__this,(MethodInfo *)0x0);
            gameObject = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            pSVar23 = MECExtensionMethods__CancelWith(pSVar23,gameObject,(MethodInfo *)0x0);
            goto LAB_1806bd848;
          case 0x1d:
            pFVar9 = FXMgr_TypeInfo->static_fields->I;
            pHVar5 = (__this->fields).Inst;
            if (pHVar5 == (HeroInst_o *)0x0) goto code_r0x0001806bdbec;
            fVar32 = HeroInst__GetAOERange(pHVar5,0x39,(__this->fields)._isBaby,(MethodInfo *)0x0);
            if (pFVar9 == (FXMgr_o *)0x0) goto code_r0x0001806bdbe7;
            FXMgr__CreateRadialVFX(pFVar9,5,__this,fVar32,(MethodInfo *)0x0);
          }
        }
      }
    }
    else if (iVar15 < 0x32) {
      if (iVar15 == 0x28) {
        pFVar9 = FXMgr_TypeInfo->static_fields->I;
        pHVar5 = (__this->fields).Inst;
        if (pHVar5 == (HeroInst_o *)0x0) goto LAB_1806bdbbf;
        fVar32 = HeroInst__GetAOERange(pHVar5,0x4a,(__this->fields)._isBaby,(MethodInfo *)0x0);
        if (pFVar9 == (FXMgr_o *)0x0) goto LAB_1806bdbba;
        FXMgr__CreateRadialVFX(pFVar9,0xc,__this,fVar32,(MethodInfo *)0x0);
      }
      else if (iVar15 == 0x31) {
        pSVar23 = BallObj___RunLaserCutter(__this,(MethodInfo *)0x0);
LAB_1806bd848:
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__RunCoroutine(pSVar23,(MethodInfo *)0x0);
      }
    }
    else if (iVar15 == 0x35) {
      pFVar9 = FXMgr_TypeInfo->static_fields->I;
      if (pFVar9 == (FXMgr_o *)0x0) goto LAB_1806bdbab;
      FXMgr__AttachTouchTrail(pFVar9,2,__this,(MethodInfo *)0x0);
    }
    else if (iVar15 == 0x36) {
      pFVar9 = FXMgr_TypeInfo->static_fields->I;
      pHVar5 = (__this->fields).Inst;
      if (pHVar5 == (HeroInst_o *)0x0) goto LAB_1806bdbb5;
      fVar32 = HeroInst__GetAOERange(pHVar5,0x5d,(__this->fields)._isBaby,(MethodInfo *)0x0);
      if (pFVar9 == (FXMgr_o *)0x0) goto LAB_1806bdbb0;
      FXMgr__CreateRadialVFX(pFVar9,0xf,__this,fVar32,(MethodInfo *)0x0);
      BallObj__SetLoopingSFX(__this,StringLiteral_8913,(MethodInfo *)0x0);
    }
  }
  goto LAB_1806bdc0a;
LAB_1806bdb5d:
  FUN_1802b5710();
LAB_1806bdb63:
  FUN_1802b5710();
LAB_1806bdb68:
  FUN_1802b5710();
LAB_1806bdb6d:
  FUN_1802b5710();
LAB_1806bdb72:
  FUN_1802b5710();
LAB_1806bdb77:
  FUN_1802b5710();
LAB_1806bdb7c:
  FUN_1802b5710();
LAB_1806bdb81:
  FUN_1802b5710();
LAB_1806bdb86:
  FUN_1802b5710();
LAB_1806bdb8b:
  FUN_1802b5710();
LAB_1806bdb90:
  FUN_1802b5710();
LAB_1806bdb95:
  FUN_1802b5710();
LAB_1806bdb9a:
  FUN_1802b5710();
  goto LAB_1806bdb9f;
LAB_1806bcd40:
  plVar11 = aplStack_d8[0];
  if (aplStack_d8[0] != (longlong *)0x0) {
    lVar29 = *aplStack_d8[0];
    uVar27 = 0;
    if (*(ushort *)(lVar29 + 0x12e) != 0) {
      uVar26 = uVar27;
      do {
        if (*(System_Collections_IEnumerator_c **)
             (*(longlong *)(lVar29 + 0xb0) + (ulonglong)uVar26 * 0x10) ==
            System_Collections_IEnumerator_TypeInfo) {
          ppcVar19 = (code **)((longlong)
                               *(int *)(*(longlong *)(lVar29 + 0xb0) + 8 + (ulonglong)uVar26 * 0x10)
                               * 0x10 + 0x138 + lVar29);
          goto LAB_1806bcda9;
        }
        uVar26 = uVar26 + 1;
      } while (uVar26 < *(ushort *)(lVar29 + 0x12e));
    }
    ppcVar19 = (code **)FUN_1802b2550(aplStack_d8[0],System_Collections_IEnumerator_TypeInfo);
LAB_1806bcda9:
    cVar12 = (**ppcVar19)(plVar11,ppcVar19[1]);
    plVar11 = aplStack_d8[0];
    if (cVar12 == '\0') {
      if (aplStack_d8[0] != (longlong *)0x0) {
        FUN_180001de0(0,System_IDisposable_TypeInfo);
      }
      goto LAB_1806bd11d;
    }
    if (aplStack_d8[0] == (longlong *)0x0) goto LAB_1806bdb9a;
    lVar29 = *aplStack_d8[0];
    if (*(ushort *)(lVar29 + 0x12e) != 0) {
      do {
        if (*(System_Collections_Generic_IEnumerator_BallSpecialType__c **)
             (*(longlong *)(lVar29 + 0xb0) + (ulonglong)uVar27 * 0x10) ==
            System_Collections_Generic_IEnumerator<BallSpecialType>_TypeInfo) {
          ppcVar19 = (code **)((longlong)
                               *(int *)(*(longlong *)(lVar29 + 0xb0) + 8 + (ulonglong)uVar27 * 0x10)
                               * 0x10 + 0x138 + lVar29);
          goto LAB_1806bce19;
        }
        uVar27 = uVar27 + 1;
      } while (uVar27 < *(ushort *)(lVar29 + 0x12e));
    }
    ppcVar19 = (code **)FUN_1802b2550(aplStack_d8[0],
                                      System_Collections_Generic_IEnumerator<BallSpecialType>_TypeInfo
                                     );
LAB_1806bce19:
    iVar15 = (**ppcVar19)(plVar11,ppcVar19[1]);
    if (iVar15 == 0x22) {
      fVar30 = (__this->fields).Acceleration;
      pHVar5 = (__this->fields).Inst;
      if (pHVar5 == (HeroInst_o *)0x0) goto LAB_1806bdb5d;
      iVar15 = (*(pHVar5->klass->vtable)._6_GetProperty.methodPtr)
                         (pHVar5,0x41,0xf,0xffffffff,(pHVar5->klass->vtable)._6_GetProperty.method);
      (__this->fields).Acceleration = ((float)iVar15 * 0.01 + 1.0) * fVar30;
      fVar30 = (__this->fields).PeakSpeed;
      (__this->fields).PeakSpeed = fVar30 + fVar30;
    }
    else if (iVar15 == 0x34) {
      pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar6 == (BattleSaveData_o *)0x0) goto LAB_1806bdb95;
      pSVar7 = (pBVar6->fields).Pieces;
      if (pSVar7 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) goto LAB_1806bdb90;
      iVar14 = (pSVar7->fields)._size;
      while (iVar14 = iVar14 + -1, -1 < iVar14) {
        pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar6 == (BattleSaveData_o *)0x0) goto LAB_1806bdb86;
        pSVar7 = (pBVar6->fields).Pieces;
        if (pSVar7 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) goto LAB_1806bdb81;
        __this_02 = (GridPieceInst_o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar7,iVar14,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
        if (__this_02 == (GridPieceInst_o *)0x0) goto LAB_1806bdb7c;
        bVar13 = GridPieceInst__CanBeDamaged(__this_02,(MethodInfo *)0x0);
        if (bVar13) {
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          __this_00 = GridMgr_TypeInfo->static_fields->I;
          pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
          if (pBVar6 == (BattleSaveData_o *)0x0) goto LAB_1806bdb77;
          pSVar7 = (pBVar6->fields).Pieces;
          if (pSVar7 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) goto LAB_1806bdb72;
          iVar20 = System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar7,iVar14,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
          if (iVar20 == 0) goto LAB_1806bdb6d;
          p = *(GridPieceObj_o **)(iVar20 + 0x80);
          pHVar5 = (__this->fields).Inst;
          pUVar16 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_1806bdb68;
          pUVar21 = UnityEngine_Transform__get_position(&UStack_a8,pUVar16,(MethodInfo *)0x0);
          if (__this_00 == (GridMgr_o *)0x0) goto LAB_1806bdb63;
          UStack_b8.fields.x = (pUVar21->fields).x;
          UStack_b8.fields.y = (pUVar21->fields).y;
          UStack_b8.fields.z = (pUVar21->fields).z;
          GridMgr__ApplyHitEffects(__this_00,p,pHVar5,isBaby,&UStack_b8,1,(MethodInfo *)0x0);
        }
      }
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      __this_01 = AudioMgr_TypeInfo->static_fields->I;
      pUVar16 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (__this_01 == (AudioMgr_o *)0x0) goto LAB_1806bdb8b;
      AudioMgr__PlayEvent(__this_01,StringLiteral_8857,pUVar16,1.0,(MethodInfo *)0x0);
    }
    goto LAB_1806bcd40;
  }
LAB_1806bdb9f:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_1806bdbab:
  FUN_1802b5710();
LAB_1806bdbb0:
  FUN_1802b5710();
LAB_1806bdbb5:
  FUN_1802b5710();
LAB_1806bdbba:
  FUN_1802b5710();
LAB_1806bdbbf:
  FUN_1802b5710();
LAB_1806bdbc4:
  FUN_1802b5710();
LAB_1806bdbc9:
  FUN_1802b5710();
code_r0x0001806bdbce:
  FUN_1802b5710();
code_r0x0001806bdbd3:
  FUN_1802b5710();
code_r0x0001806bdbd8:
  FUN_1802b5710();
code_r0x0001806bdbdd:
  FUN_1802b5710();
code_r0x0001806bdbe2:
  FUN_1802b5710();
code_r0x0001806bdbe7:
  FUN_1802b5710();
code_r0x0001806bdbec:
  FUN_1802b5710();
LAB_1806bdbf1:
  FUN_1802b5710();
LAB_1806bdbf6:
  FUN_1802b5710();
LAB_1806bdbfb:
  FUN_1802b5710();
LAB_1806bdc00:
  FUN_1802b5710();
LAB_1806bdc05:
  FUN_1802b5710();
LAB_1806bdc0a:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar10 = (code *)swi(3);
  (*pcVar10)();
  return;
}

/* ==================== BallObj :: private void SetLoopingSFX(string path) { } | RVA 0x6C29E0 | VA 0x1806C29E0 | Ghidra 函数: BallObj$$SetLoopingSFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallObj__SetLoopingSFX(BallObj_o *__this,System_String_o *path,MethodInfo *method)

{
  GameMgr_o *pGVar1;
  AudioMgr_o *pAVar2;
  code *pcVar3;
  bool bVar4;
  FMOD_Studio_EventInstance_o inst;
  
  if (DAT_1834432a7 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    DAT_1834432a7 = '\x01';
  }
  bVar4 = FMOD_Studio_EventInstance__isValid
                    ((FMOD_Studio_EventInstance_o)&(__this->fields)._loopingSfx,(MethodInfo *)0x0);
  if (bVar4) {
    pGVar1 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar1 == (GameMgr_o *)0x0) goto LAB_1806c2afb;
    GameMgr__DeregisterLoopingSFX
              (pGVar1,(FMOD_Studio_EventInstance_o)(__this->fields)._loopingSfx.fields.handle,
               (MethodInfo *)0x0);
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar2 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar2 == (AudioMgr_o *)0x0) goto LAB_1806c2afb;
    AudioMgr__StopEventInst
              (pAVar2,(FMOD_Studio_EventInstance_o)(__this->fields)._loopingSfx.fields.handle,
               (MethodInfo *)0x0);
  }
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  pAVar2 = AudioMgr_TypeInfo->static_fields->I;
  if (pAVar2 != (AudioMgr_o *)0x0) {
    inst = AudioMgr__PlayEventCustomStop(pAVar2,path,(MethodInfo *)0x0);
    (__this->fields)._loopingSfx.fields.handle = (intptr_t)inst.fields.handle;
    pGVar1 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar1 != (GameMgr_o *)0x0) {
      GameMgr__RegisterLoopingSFX(pGVar1,inst,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1806c2afb:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BallObj :: public void InitWorker(CharMetaInst w, Vector2 aimDir) { } | RVA 0x6BC360 | VA 0x1806BC360 | Ghidra 函数: BallObj$$InitWorker ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallObj__InitWorker(BallObj_o *__this,CharMetaInst_o *w,UnityEngine_Vector2_o aimDir,
                        MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  UnityEngine_Vector2_Fields from;
  int iVar3;
  HeroInst_o *__this_00;
  BuildingMgr_o *pBVar4;
  TimeMgr_o *pTVar5;
  System_Collections_Generic_List_Collider2D__o *pSVar6;
  FXMgr_o *__this_01;
  UnityEngine_Vector3_StaticFields *pUVar7;
  CharMetaInst_o *pCVar8;
  BaseCharObj_o *pBVar9;
  code *pcVar10;
  bool bVar11;
  int32_t iVar12;
  HeroInfo_o *pHVar13;
  UnityEngine_Transform_o *pUVar14;
  PartSys_o *pPVar15;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector2_Fields *pUVar16;
  float fVar17;
  UnityEngine_Vector2_Fields UStack_58;
  float fStack_50;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_1834432a8 == '\0') {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D>_Clear__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834432a8 = '\x01';
  }
  (__this->fields).Inst = (HeroInst_o *)0x0;
  (__this->fields).IsActive = true;
  thunk_FUN_180331db0(&(__this->fields).Inst,0);
  (__this->fields).WInst = w;
  thunk_FUN_180331db0(&(__this->fields).WInst);
  (__this->fields).ParentInst = (HeroInst_o *)0x0;
  (__this->fields)._isBaby = (__this->fields).WInst == (CharMetaInst_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).ParentInst);
  (__this->fields).BuildingOwner = (BuildingObj_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).BuildingOwner);
  (__this->fields).PassiveSrc = (PassiveInst_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).PassiveSrc);
  (__this->fields).InitialAimDir.fields.x = aimDir.fields.x;
  (__this->fields).InitialAimDir.fields.y = aimDir.fields.y;
  (__this->fields).InitialAimDir.fields.z = 0.0;
  (__this->fields).AimDir.fields.x = aimDir.fields.x;
  (__this->fields).AimDir.fields.y = aimDir.fields.y;
  (__this->fields).AimDir.fields.z = 0.0;
  if (((__this->fields).Inst == (HeroInst_o *)0x0) || ((__this->fields)._isBaby != false)) {
    if ((__this->fields).WInst != (CharMetaInst_o *)0x0) {
      pBVar9 = (((__this->fields).WInst)->fields).BaseObj;
      if (pBVar9 == (BaseCharObj_o *)0x0) goto LAB_1806bc953;
      BaseCharObj__SetAimDir(pBVar9,aimDir,(MethodInfo *)0x0);
    }
  }
  else {
    __this_00 = (__this->fields).Inst;
    if ((__this_00 == (HeroInst_o *)0x0) ||
       (pHVar13 = HeroInst__GetBaseInfo(__this_00,(MethodInfo *)0x0), pHVar13 == (HeroInfo_o *)0x0))
    goto LAB_1806bc953;
    iVar3 = (pHVar13->fields).RotType;
    if ((iVar3 == 2) || ((iVar3 - 4U < 2 || (iVar3 == 7)))) {
      fStack_50 = (__this->fields).AimDir.fields.z;
      from.x = (__this->fields).AimDir.fields.x;
      from.y = (__this->fields).AimDir.fields.y;
      UStack_58 = from;
      if (DAT_183441c9c == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
        DAT_183441c9c = '\x01';
      }
      fVar17 = UnityEngine_Vector2__SignedAngle
                         ((UnityEngine_Vector2_o)from,
                          (UnityEngine_Vector2_o)
                          (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields,
                          (MethodInfo *)0x0);
      pUVar14 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar14 == (UnityEngine_Transform_o *)0x0) goto LAB_1806bc953;
      UStack_58.x = 0.0;
      UStack_58.y = 0.0;
      fStack_50 = (float)((uint)fVar17 ^ 0x80000000);
      UnityEngine_Transform__set_localEulerAngles
                (pUVar14,(UnityEngine_Vector3_o *)&UStack_58,(MethodInfo *)0x0);
    }
  }
  pBVar4 = BuildingMgr_TypeInfo->static_fields->I;
  if (pBVar4 != (BuildingMgr_o *)0x0) {
    (__this->fields).Speed = (pBVar4->fields).WorkerMoveSpeed;
    (__this->fields).PeakSpeed = 15.0;
    (__this->fields).Acceleration = 0.2;
    (__this->fields).PickupRange = 0.125;
    (__this->fields).SpeedMult = 1.0;
    pTVar5 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar5 != (TimeMgr_o *)0x0) {
      (__this->fields).SpawnTime = (pTVar5->fields)._gameTime;
      (__this->fields).NumBouncesSinceHit = 0;
      (__this->fields).NumBounces = 0;
      (__this->fields).NumEnemyBounces = 0;
      (__this->fields).NumShieldBounces = 0;
      (__this->fields).NumWallBounces = 0;
      (__this->fields).BouncedOnFrontWall = false;
      (__this->fields).IsLastBounceOnWall = false;
      (__this->fields).IsLastWallBounceOnRight = false;
      (__this->fields).IsLastBounceOnFrontWall = false;
      pUVar14 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
        fStack_50 = 0.0;
        UStack_58.x = 0.0;
        UStack_58.y = 0.0;
        UnityEngine_Transform__set_localEulerAngles
                  (pUVar14,(UnityEngine_Vector3_o *)&UStack_58,(MethodInfo *)0x0);
        pSVar6 = (__this->fields).TouchingCols;
        if (pSVar6 != (System_Collections_Generic_List_Collider2D__o *)0x0) {
          iVar12 = (pSVar6->fields)._size;
          piVar1 = &(pSVar6->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar6->fields)._size = 0;
          if (0 < iVar12) {
            System_Array__Clear((System_Array_o *)(pSVar6->fields)._items,0,iVar12,(MethodInfo *)0x0
                               );
          }
          pSVar6 = (__this->fields).JustTouchedCols;
          if (pSVar6 != (System_Collections_Generic_List_Collider2D__o *)0x0) {
            iVar12 = (pSVar6->fields)._size;
            piVar1 = &(pSVar6->fields)._version;
            *piVar1 = *piVar1 + 1;
            (pSVar6->fields)._size = 0;
            if (0 < iVar12) {
              System_Array__Clear((System_Array_o *)(pSVar6->fields)._items,0,iVar12,
                                  (MethodInfo *)0x0);
            }
            pSVar6 = (__this->fields).JustAddedTouchingCols;
            if (pSVar6 != (System_Collections_Generic_List_Collider2D__o *)0x0) {
              iVar12 = (pSVar6->fields)._size;
              piVar1 = &(pSVar6->fields)._version;
              *piVar1 = *piVar1 + 1;
              (pSVar6->fields)._size = 0;
              if (0 < iVar12) {
                System_Array__Clear((System_Array_o *)(pSVar6->fields)._items,0,iVar12,
                                    (MethodInfo *)0x0);
              }
              (__this->fields).CurState = 0;
              __this_01 = FXMgr_TypeInfo->static_fields->I;
              pUVar14 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if (__this_01 != (FXMgr_o *)0x0) {
                pPVar15 = FXMgr__AttachPartSys(__this_01,0x21,pUVar14,(MethodInfo *)0x0);
                (__this->fields).PartTrail = pPVar15;
                thunk_FUN_180331db0(&(__this->fields).PartTrail);
                pPVar15 = (__this->fields).PartTrail;
                if (pPVar15 != (PartSys_o *)0x0) {
                  pUVar14 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pPVar15,(MethodInfo *)0x0);
                  if (DAT_183441c9d == '\0') {
                    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
                    DAT_183441c9d = '\x01';
                  }
                  pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
                  UStack_58.x = (pUVar7->oneVector).fields.x;
                  UStack_58.y = (pUVar7->oneVector).fields.y;
                  if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
                    fStack_50 = (pUVar7->oneVector).fields.z;
                    UnityEngine_Transform__set_localScale
                              (pUVar14,(UnityEngine_Vector3_o *)&UStack_58,(MethodInfo *)0x0);
                    pPVar15 = (__this->fields).PartTrail;
                    if ((pPVar15 != (PartSys_o *)0x0) &&
                       (pUVar14 = UnityEngine_Component__get_transform
                                            ((UnityEngine_Component_o *)pPVar15,(MethodInfo *)0x0),
                       pUVar14 != (UnityEngine_Transform_o *)0x0)) {
                      fStack_50 = 0.1;
                      UStack_58.x = 0.0;
                      UStack_58.y = -0.2;
                      UnityEngine_Transform__set_localPosition
                                (pUVar14,(UnityEngine_Vector3_o *)&UStack_58,(MethodInfo *)0x0);
                      if (w == (CharMetaInst_o *)0x0) {
                        return;
                      }
                      fVar17 = (__this->fields).Speed;
                      iVar12 = CharMetaInst__GetHarvestUpgradeBonusAmt(w,9,(MethodInfo *)0x0);
                      fVar2 = (__this->fields).PickupRange;
                      (__this->fields).Speed = ((float)iVar12 * 0.01 + 1.0) * fVar17;
                      iVar12 = CharMetaInst__GetHarvestUpgradeLvl(w,4,(MethodInfo *)0x0);
                      pCVar8 = (__this->fields).WInst;
                      (__this->fields).PickupRange = (float)iVar12 * 0.5 + fVar2;
                      if (pCVar8 != (CharMetaInst_o *)0x0) {
                        (pCVar8->fields).Obj = __this;
                        thunk_FUN_180331db0(&(pCVar8->fields).Obj);
                        pBVar9 = (w->fields).BaseObj;
                        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init();
                        }
                        bVar11 = UnityEngine_Object__op_Inequality
                                           ((UnityEngine_Object_o *)pBVar9,
                                            (UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
                        if (!bVar11) {
                          return;
                        }
                        pBVar9 = (w->fields).BaseObj;
                        if (pBVar9 != (BaseCharObj_o *)0x0) {
                          pUVar14 = UnityEngine_Component__get_transform
                                              ((UnityEngine_Component_o *)pBVar9,(MethodInfo *)0x0);
                          __this_02 = UnityEngine_Component__get_transform
                                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0
                                                );
                          if ((__this_02 != (UnityEngine_Transform_o *)0x0) &&
                             (pUVar16 = (UnityEngine_Vector2_Fields *)
                                        UnityEngine_Transform__get_position
                                                  (aUStack_48,__this_02,(MethodInfo *)0x0),
                             pUVar14 != (UnityEngine_Transform_o *)0x0)) {
                            UStack_58 = *pUVar16;
                            fStack_50 = pUVar16[1].x;
                            UnityEngine_Transform__set_position
                                      (pUVar14,(UnityEngine_Vector3_o *)&UStack_58,(MethodInfo *)0x0
                                      );
                            pBVar9 = (w->fields).BaseObj;
                            if (pBVar9 != (BaseCharObj_o *)0x0) {
                              BaseCharObj__SetWalking(pBVar9,true,1.0,(MethodInfo *)0x0);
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
LAB_1806bc953:
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  (*pcVar10)();
  return;
}

/* ==================== BallObj :: private void MyUpdate() { } | RVA 0x6BE5F0 | VA 0x1806BE5F0 | Ghidra 函数: BallObj$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallObj__MyUpdate(BallObj_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_Vector2_Fields v;
  GridMgr_o *pGVar2;
  System_Collections_Generic_List_Collider2D__o *pSVar3;
  HeroInst_o *pHVar4;
  System_Collections_Generic_List_int__o *__this_00;
  FXMgr_o *pFVar5;
  ColMgr_o *pCVar6;
  System_Collections_Generic_List_Collider2D____o *pSVar7;
  System_Collections_Generic_Dictionary_object__int__o *pSVar8;
  System_Collections_Generic_Dictionary_object__object__o *pSVar9;
  AudioMgr_o *pAVar10;
  BallMgr_o *pBVar11;
  System_Collections_Generic_List_BallObj__o *pSVar12;
  UpgradeMgr_o *pUVar13;
  ThreadSafeRandom_o *pTVar14;
  BattleSaveData_o *pBVar15;
  System_Collections_Generic_List_GridPieceInst__o *pSVar16;
  System_Collections_Generic_List_RaycastHit2D____o *pSVar17;
  UnityEngine_Object_o *y;
  PoolMgr_o *pPVar18;
  SerializedObjectPool_ObstacleObj__array *pSVar19;
  System_Collections_Generic_List_Collider2D__o *__this_01;
  TimeMgr_o *pTVar20;
  code *pcVar21;
  bool bVar22;
  UnityEngine_Vector2_Fields point;
  bool bVar23;
  bool bVar24;
  char cVar25;
  int32_t iVar26;
  int32_t iVar27;
  int32_t iVar28;
  int iVar29;
  int32_t iVar30;
  UnityEngine_Transform_o *pUVar31;
  UnityEngine_Vector3_o *pUVar32;
  UnityEngine_Vector2_Fields *pUVar33;
  UnityEngine_Collider2D_array *pUVar34;
  int64_t iVar35;
  GridPieceObj_o *pGVar36;
  HeroStatData_o *pHVar37;
  BallObj_o *pBVar38;
  GridPieceInst_o *pGVar39;
  UnityEngine_Vector2_o UVar40;
  UnityEngine_RaycastHit2D_array *results;
  UnityEngine_Object_o *x;
  StatusEffect_o *pSVar41;
  Il2CppObject *pIVar42;
  uint uVar43;
  UnityEngine_Vector2_Fields UVar44;
  ulonglong uVar45;
  System_Single_array *pSVar46;
  UnityEngine_Vector2_Fields UVar47;
  UnityEngine_Vector2_Fields UVar48;
  ulonglong uVar49;
  UnityEngine_Vector2_Fields UVar50;
  UnityEngine_Vector2_Fields UVar51;
  longlong lVar52;
  ulonglong uVar53;
  longlong lVar54;
  UnityEngine_Vector2_Fields UVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  UnityEngine_Vector2_o ptB;
  undefined extraout_var [12];
  undefined auVar60 [16];
  undefined8 uVar61;
  undefined auVar62 [16];
  uint uStackX_20;
  int32_t iStack_2f8;
  UnityEngine_Vector2_Fields UStack_2f0;
  undefined8 uStack_2e8;
  float fStack_2e0;
  ulonglong uStack_2d8;
  UnityEngine_Vector2_Fields UStack_2c8;
  int iStack_2b8;
  uint uStack_2b4;
  UnityEngine_Vector2_Fields UStack_2a8;
  float fStack_2a0;
  UnityEngine_Vector2_Fields UStack_298;
  int32_t iStack_290;
  UnityEngine_Vector3_o UStack_288;
  float fStack_278;
  float fStack_274;
  UnityEngine_Vector2_Fields UStack_270;
  UnityEngine_Vector3_o UStack_268;
  UnityEngine_Vector3_o UStack_258;
  UnityEngine_Vector3_o UStack_248;
  UnityEngine_Vector2_Fields UStack_238;
  float fStack_230;
  UnityEngine_Vector3_o UStack_228;
  UnityEngine_Vector3_o UStack_218;
  UnityEngine_Vector3_o UStack_208;
  UnityEngine_Vector3_o UStack_1f8;
  UnityEngine_Vector3_o UStack_1e8;
  UnityEngine_Vector3_o UStack_1d8;
  UnityEngine_Vector3_o UStack_1c8;
  UnityEngine_Vector3_o UStack_1b8;
  UnityEngine_Vector3_o UStack_1a8;
  UnityEngine_Vector3_o UStack_198;
  UnityEngine_Vector3_o UStack_188;
  UnityEngine_Vector3_o UStack_178;
  UnityEngine_Vector3_o UStack_168;
  UnityEngine_Vector3_o UStack_158;
  UnityEngine_Vector3_o UStack_148;
  UnityEngine_Vector3_o UStack_138;
  UnityEngine_Vector3_o UStack_128;
  UnityEngine_Vector3_o UStack_118;
  UnityEngine_Vector3_o UStack_108;
  UnityEngine_Vector3_o UStack_f8;
  UnityEngine_Vector3_o aUStack_e8 [14];
  
  if (DAT_1834432a9 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                 );
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D>_Contains__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallSpecialType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallSpecialType>_get_Item__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<ObstacleObj>_get_Count__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&StatusEffect_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_8976);
    FUN_1802b54c0(&StringLiteral_8871);
    FUN_1802b54c0(&StringLiteral_8962);
    FUN_1802b54c0(&StringLiteral_8969);
    FUN_1802b54c0(&StringLiteral_8829);
    FUN_1802b54c0(&StringLiteral_8822);
    FUN_1802b54c0(&StringLiteral_8983);
    DAT_1834432a9 = '\x01';
  }
  fVar59 = 0.125;
  UStack_298.x = 0.0;
  UStack_298.y = 0.0;
  if ((__this->fields).CurState == 2) {
    fVar59 = 1.0;
  }
  fVar56 = BallObj__GetCurTime(__this,(MethodInfo *)0x0);
  if (((__this->fields).Inst != (HeroInst_o *)0x0) &&
     (fVar59 <= fVar56 - (__this->fields)._lastSpecialCheckTime)) {
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar2 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar2 != (GridMgr_o *)0x0) {
      if ((pGVar2->fields).CurTwitchEvent == 7) {
        return;
      }
      pSVar3 = (__this->fields).JustTouchedCols;
      if (pSVar3 != (System_Collections_Generic_List_Collider2D__o *)0x0) {
        iVar26 = (pSVar3->fields)._size;
        uVar45 = 0;
        piVar1 = &(pSVar3->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar3->fields)._size = 0;
        if (0 < iVar26) {
          System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar26,(MethodInfo *)0x0);
        }
        pSVar3 = (__this->fields).JustAddedTouchingCols;
        if (pSVar3 != (System_Collections_Generic_List_Collider2D__o *)0x0) {
          iVar29 = (pSVar3->fields)._size;
          piVar1 = &(pSVar3->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar3->fields)._size = 0;
          if (0 < iVar29) {
            System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar29,(MethodInfo *)0x0
                               );
          }
          (__this->fields)._lastSpecialCheckTime = fVar56;
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar2 = GridMgr_TypeInfo->static_fields->I;
          pUVar31 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if ((pUVar31 != (UnityEngine_Transform_o *)0x0) &&
             (pUVar32 = UnityEngine_Transform__get_position(&UStack_288,pUVar31,(MethodInfo *)0x0),
             pGVar2 != (GridMgr_o *)0x0)) {
            UStack_2a8.x = (pUVar32->fields).x;
            UStack_2a8.y = (pUVar32->fields).y;
            fStack_2a0 = (pUVar32->fields).z;
            pUVar33 = (UnityEngine_Vector2_Fields *)
                      GridMgr__ModifyAOEPos
                                (&UStack_288,pGVar2,(UnityEngine_Vector3_o *)&UStack_2a8,
                                 (MethodInfo *)0x0);
            pHVar4 = (__this->fields).Inst;
            bVar23 = false;
            UStack_2a8 = *pUVar33;
            auVar62._8_8_ = 0;
            auVar62._0_4_ = UStack_2a8.x;
            auVar62._4_4_ = UStack_2a8.y;
            fStack_2e0 = pUVar33[1].x;
            UStack_270 = UStack_2a8;
            if (pHVar4 != (HeroInst_o *)0x0) {
              iStack_290 = HeroInst__GetNumInfo(pHVar4,(MethodInfo *)0x0);
              point = UStack_2a8;
              uStack_2b4 = 0;
              if (0 < iStack_290) {
                fVar56 = UStack_2a8.y;
                fVar59 = UStack_2a8.x;
                uVar49 = uVar45;
                uVar53 = uVar45;
                do {
                  uStackX_20 = (uint)uVar53;
                  pHVar4 = (__this->fields).Inst;
                  uStack_2d8 = uVar49;
                  if (pHVar4 == (HeroInst_o *)0x0) goto LAB_1806c22d2;
                  UStack_2a8 = (UnityEngine_Vector2_Fields)
                               HeroInst__GetInfo(pHVar4,(int32_t)uVar45,(MethodInfo *)0x0);
                  iStack_2b8 = 0;
                  bVar22 = bVar23;
                  if (UStack_2a8 == (UnityEngine_Vector2_Fields)0x0) goto LAB_1806c22c0;
                  while( true ) {
                    UVar48.x = 0.0;
                    UVar48.y = 0.0;
                    uVar43 = (uint)uVar53;
                    __this_00 = *(System_Collections_Generic_List_int__o **)
                                 ((longlong)UStack_2a8 + 0xd0);
                    if (__this_00 == (System_Collections_Generic_List_int__o *)0x0)
                    goto LAB_1806c22c0;
                    if ((__this_00->fields)._size <= iStack_2b8) break;
                    iVar26 = System_Collections_Generic_List<int>__get_Item
                                       (__this_00,iStack_2b8,
                                        (MethodInfo_1382E30 *)
                                        Method_System_Collections_Generic_List<BallSpecialType>_get_Item__
                                       );
                    uStack_2e8 = CONCAT44(uStack_2e8._4_4_,iVar26);
                    uVar61 = auVar62._0_8_;
                    if (iVar26 < 0x24) {
                      if (iVar26 < 0xe) {
                        if (iVar26 == 9) {
                          pHVar4 = (__this->fields).Inst;
                          if (pHVar4 != (HeroInst_o *)0x0) {
                            fVar57 = HeroInst__GetAOERange
                                               (pHVar4,0x16,(__this->fields)._isBaby,
                                                (MethodInfo *)0x0);
                            if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                              il2cpp_runtime_class_init(ColMgr_TypeInfo);
                            }
                            pCVar6 = ColMgr_TypeInfo->static_fields->I;
                            if (pCVar6 != (ColMgr_o *)0x0) {
                              iStack_2f8 = ColMgr__GetAvailColAlloc(pCVar6,(MethodInfo *)0x0);
                              pCVar6 = ColMgr_TypeInfo->static_fields->I;
                              if ((pCVar6 != (ColMgr_o *)0x0) &&
                                 (pSVar7 = (pCVar6->fields).ColAlloc,
                                 pSVar7 != (System_Collections_Generic_List_Collider2D____o *)0x0))
                              {
                                pUVar34 = (UnityEngine_Collider2D_array *)
                                          System_Collections_Generic_List<long>__get_Item__ICF2
                                                    ((System_Collections_Generic_List_long__o *)
                                                     pSVar7,iStack_2f8,
                                                     (MethodInfo_1370710 *)
                                                                                                          
                                                  Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                                  );
                                iVar26 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemies;
                                if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
                                  il2cpp_runtime_class_init();
                                }
                                UStack_2f0.x = 0.0;
                                UStack_2f0.y = 0.0;
                                iVar26 = UnityEngine_Physics2D__OverlapCircleNonAlloc
                                                   ((UnityEngine_Vector2_o)point,fVar57,pUVar34,
                                                    iVar26,(MethodInfo *)0x0);
                                lVar54 = (longlong)iVar26;
                                uStack_2e8 = lVar54;
                                if (0 < iVar26) {
                                  lVar52 = 0x20;
                                  UVar44 = UVar48;
                                  do {
                                    if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                                      il2cpp_runtime_class_init(ColMgr_TypeInfo);
                                    }
                                    pCVar6 = ColMgr_TypeInfo->static_fields->I;
                                    if (((pCVar6 == (ColMgr_o *)0x0) ||
                                        (pSVar7 = (pCVar6->fields).ColAlloc,
                                        pSVar7 == (System_Collections_Generic_List_Collider2D____o *
                                                  )0x0)) ||
                                       (iVar35 = System_Collections_Generic_List<long>__get_Item__ICF2
                                                           ((System_Collections_Generic_List_long__o
                                                             *)pSVar7,iStack_2f8,
                                                            (MethodInfo_1370710 *)
                                                                                                                        
                                                  Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                                  ), iVar35 == 0)) goto LAB_1806c22d2;
                                    fVar57 = UVar44.x;
                                    if ((uint)*(float *)(iVar35 + 0x18) <= (uint)fVar57)
                                    goto LAB_1806c22cc;
                                    pIVar42 = *(Il2CppObject **)(iVar35 + lVar52);
                                    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                                      il2cpp_runtime_class_init(GridMgr_TypeInfo);
                                    }
                                    pGVar2 = GridMgr_TypeInfo->static_fields->I;
                                    if ((pGVar2 == (GridMgr_o *)0x0) ||
                                       (pSVar8 = (System_Collections_Generic_Dictionary_object__int__o
                                                  *)(pGVar2->fields).PieceColDict,
                                       pSVar8 == (System_Collections_Generic_Dictionary_object__int__o
                                                  *)0x0)) goto LAB_1806c22d2;
                                    bVar23 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                                                       (pSVar8,pIVar42,
                                                        (MethodInfo_FF1420 *)
                                                                                                                
                                                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                                                  );
                                    if (bVar23) {
                                      pSVar3 = (__this->fields).TouchingCols;
                                      if (pSVar3 == (System_Collections_Generic_List_Collider2D__o *
                                                    )0x0) goto LAB_1806c22d2;
                                      bVar23 = System_Collections_Generic_List<object>__Contains
                                                         ((System_Collections_Generic_List_object__o
                                                           *)pSVar3,pIVar42,
                                                          (MethodInfo_13D1580 *)
                                                                                                                    
                                                  Method_System_Collections_Generic_List<Collider2D>_Contains__
                                                  );
                                      if (bVar23) {
                                        pSVar3 = (__this->fields).JustAddedTouchingCols;
                                        if (pSVar3 == (System_Collections_Generic_List_Collider2D__o
                                                       *)0x0) goto LAB_1806c22d2;
                                        bVar24 = System_Collections_Generic_List<object>__Contains
                                                           ((
                                                  System_Collections_Generic_List_object__o *)pSVar3
                                                  ,pIVar42,(MethodInfo_13D1580 *)
                                                                                                                      
                                                  Method_System_Collections_Generic_List<Collider2D>_Contains__
                                                  );
                                        if ((bVar24) || ((__this->fields).CurState == 2))
                                        goto LAB_1806c1736;
                                      }
                                      else {
LAB_1806c1736:
                                        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                                          il2cpp_runtime_class_init(GridMgr_TypeInfo);
                                        }
                                        pGVar2 = GridMgr_TypeInfo->static_fields->I;
                                        if (pGVar2 == (GridMgr_o *)0x0) goto LAB_1806c22d2;
                                        pSVar9 = (System_Collections_Generic_Dictionary_object__object__o
                                                  *)(pGVar2->fields).PieceColDict;
                                        if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                                          il2cpp_runtime_class_init(ColMgr_TypeInfo);
                                        }
                                        pCVar6 = ColMgr_TypeInfo->static_fields->I;
                                        if (((pCVar6 == (ColMgr_o *)0x0) ||
                                            (pSVar7 = (pCVar6->fields).ColAlloc,
                                            pSVar7 == (
                                                  System_Collections_Generic_List_Collider2D____o *)
                                                  0x0)) ||
                                           (iVar35 = 
                                                  System_Collections_Generic_List<long>__get_Item__ICF2
                                                            ((
                                                  System_Collections_Generic_List_long__o *)pSVar7,
                                                  iStack_2f8,
                                                  (MethodInfo_1370710 *)
                                                  Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                                  ), iVar35 == 0)) goto LAB_1806c22d2;
                                        if ((uint)*(float *)(iVar35 + 0x18) <= (uint)fVar57)
                                        goto LAB_1806c22cc;
                                        if (((pSVar9 == (
                                                  System_Collections_Generic_Dictionary_object__object__o
                                                  *)0x0) ||
                                            (pGVar36 = (GridPieceObj_o *)
                                                                                                              
                                                  System_Collections_Generic_Dictionary<object,_object>__get_Item
                                                            (pSVar9,*(Il2CppObject **)
                                                                     (iVar35 + lVar52),
                                                             (MethodInfo_10122E0 *)
                                                                                                                          
                                                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                                                  ), pGVar36 == (GridPieceObj_o *)0x0)) ||
                                           (pGVar39 = (pGVar36->fields).Inst,
                                           pGVar39 == (GridPieceInst_o *)0x0)) goto LAB_1806c22d2;
                                        iVar26 = (pGVar39->fields).Type;
                                        if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                                          il2cpp_runtime_class_init();
                                        }
                                        bVar24 = StatUtl__IsStoneAlly(iVar26,(MethodInfo *)0x0);
                                        if (!bVar24) {
                                          pGVar39 = (pGVar36->fields).Inst;
                                          if (pGVar39 == (GridPieceInst_o *)0x0) goto LAB_1806c22d2;
                                          pSVar41 = GridPieceInst__GetStatusEffect
                                                              (pGVar39,1,(MethodInfo *)0x0);
                                          pHVar4 = (__this->fields).Inst;
                                          if (pSVar41 == (StatusEffect_o *)0x0) {
                                            if (pHVar4 == (HeroInst_o *)0x0) goto LAB_1806c22d2;
                                            iVar29 = (*(pHVar4->klass->vtable)._5_GetProperty.
                                                       methodPtr)(pHVar4,4,0xffffffff);
                                            pSVar41 = (StatusEffect_o *)
                                                      thunk_FUN_1802f0450(StatusEffect_TypeInfo);
                                            StatusEffect___ctor(pSVar41,1,(float)iVar29 * 0.1,
                                                                (MethodInfo *)0x0);
                                            pGVar39 = (pGVar36->fields).Inst;
                                            if (pGVar39 == (GridPieceInst_o *)0x0)
                                            goto LAB_1806c22d2;
                                            GridPieceInst__ApplyStatusEffect
                                                      (pGVar39,pSVar41,(__this->fields).Inst,
                                                       (MethodInfo *)0x0);
                                            pFVar5 = FXMgr_TypeInfo->static_fields->I;
                                            pUVar31 = UnityEngine_Component__get_transform
                                                                ((UnityEngine_Component_o *)pGVar36,
                                                                 (MethodInfo *)0x0);
                                            if ((pUVar31 == (UnityEngine_Transform_o *)0x0) ||
                                               (pUVar32 = UnityEngine_Transform__get_position
                                                                    (aUStack_e8,pUVar31,
                                                                     (MethodInfo *)0x0),
                                               pFVar5 == (FXMgr_o *)0x0)) goto LAB_1806c22d2;
                                            UStack_1c8.fields.x = (pUVar32->fields).x;
                                            UStack_1c8.fields.y = (pUVar32->fields).y;
                                            UStack_1c8.fields.z = (pUVar32->fields).z;
                                            UStack_288.fields.z = fStack_2e0;
                                            UStack_288.fields._0_8_ = uVar61;
                                            FXMgr__CreateLineFX(pFVar5,1,2,&UStack_288,&UStack_1c8,
                                                                (__this->fields)._isBaby,0.0,
                                                                (MethodInfo *)0x0);
                                            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                                              il2cpp_runtime_class_init(GridMgr_TypeInfo);
                                            }
                                            pGVar2 = GridMgr_TypeInfo->static_fields->I;
                                            if ((pGVar2 == (GridMgr_o *)0x0) ||
                                               (pHVar4 = (__this->fields).Inst,
                                               pHVar4 == (HeroInst_o *)0x0)) goto LAB_1806c22d2;
                                            iVar26 = HeroInst__GetBabyModifiedRangeProperty
                                                               (pHVar4,7,(__this->fields)._isBaby,
                                                                (pGVar2->fields).MiscRndThreadSafe,
                                                                (MethodInfo *)0x0);
                                            pGVar2 = GridMgr_TypeInfo->static_fields->I;
                                            if (pGVar2 == (GridMgr_o *)0x0) goto LAB_1806c22d2;
                                            bVar24 = GridMgr__DamagePiece
                                                               (pGVar2,pGVar36,iVar26,2,__this,1,
                                                                (MethodInfo *)0x0);
                                            if (bVar24) {
                                              pHVar4 = (__this->fields).Inst;
                                              if ((pHVar4 == (HeroInst_o *)0x0) ||
                                                 (pHVar37 = HeroInst__GetStatData
                                                                      (pHVar4,(MethodInfo *)0x0),
                                                 pHVar37 == (HeroStatData_o *)0x0))
                                              goto LAB_1806c22d2;
                                              HeroStatData__MarkAOEDmgDealt
                                                        (pHVar37,iVar26,(pGVar36->fields).Inst,
                                                         (MethodInfo *)0x0);
                                            }
                                            if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                                              il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                                            }
                                            pAVar10 = AudioMgr_TypeInfo->static_fields->I;
                                            pUVar31 = UnityEngine_Component__get_transform
                                                                ((UnityEngine_Component_o *)__this,
                                                                 (MethodInfo *)0x0);
                                            if (pAVar10 == (AudioMgr_o *)0x0) goto LAB_1806c22d2;
                                            AudioMgr__PlayEvent(pAVar10,StringLiteral_8962,pUVar31,
                                                                1.0,(MethodInfo *)0x0);
                                          }
                                          else {
                                            if (pHVar4 == (HeroInst_o *)0x0) goto LAB_1806c22d2;
                                            iVar29 = (*(pHVar4->klass->vtable)._5_GetProperty.
                                                       methodPtr)(pHVar4,4,0xffffffff,
                                                                  (pHVar4->klass->vtable).
                                                                  _5_GetProperty.method);
                                            (pSVar41->fields).RemainingLen = (float)iVar29 * 0.1;
                                          }
                                        }
                                        lVar54 = uStack_2e8;
                                        UVar48 = UStack_2f0;
                                        if (!bVar23) {
                                          pSVar3 = (__this->fields).TouchingCols;
                                          if (pSVar3 == (
                                                  System_Collections_Generic_List_Collider2D__o *)
                                                  0x0) goto LAB_1806c22d2;
                                          FUN_180001f30(pSVar3,pIVar42,
                                                                                                                
                                                  Method_System_Collections_Generic_List<Collider2D>_Add__
                                                  );
                                          pSVar3 = (__this->fields).JustAddedTouchingCols;
                                          if (pSVar3 == (
                                                  System_Collections_Generic_List_Collider2D__o *)
                                                  0x0) goto LAB_1806c22d2;
                                          FUN_180001f30(pSVar3,pIVar42,
                                                                                                                
                                                  Method_System_Collections_Generic_List<Collider2D>_Add__
                                                  );
                                          lVar54 = uStack_2e8;
                                          UVar48 = UStack_2f0;
                                        }
                                      }
                                      pSVar3 = (__this->fields).JustTouchedCols;
                                      if (pSVar3 == (System_Collections_Generic_List_Collider2D__o *
                                                    )0x0) goto LAB_1806c22d2;
                                      FUN_180001f30(pSVar3,pIVar42);
                                    }
                                    UVar48 = (UnityEngine_Vector2_Fields)((longlong)UVar48 + 1);
                                    UVar44.x = (int)fVar57 + 1;
                                    UVar44.y = 0.0;
                                    lVar52 = lVar52 + 8;
                                    UStack_2f0 = UVar48;
                                  } while ((longlong)UVar48 < lVar54);
                                }
                                goto LAB_1806c1b70;
                              }
                            }
                          }
                          goto LAB_1806c22d2;
                        }
                        if (iVar26 == 0xd) goto LAB_1806c1bbb;
                      }
                      else if (iVar26 == 0x10) {
                        if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init(ColMgr_TypeInfo);
                        }
                        pCVar6 = ColMgr_TypeInfo->static_fields->I;
                        if (pCVar6 == (ColMgr_o *)0x0) goto LAB_1806c22d2;
                        iVar26 = ColMgr__GetAvailRaycastHit(pCVar6,(MethodInfo *)0x0);
                        while( true ) {
                          pBVar15 = BattleSaveData_TypeInfo->static_fields->I;
                          if ((pBVar15 == (BattleSaveData_o *)0x0) ||
                             (pSVar16 = (pBVar15->fields).Pieces,
                             pSVar16 == (System_Collections_Generic_List_GridPieceInst__o *)0x0))
                          goto LAB_1806c22d2;
                          fVar57 = UVar48.x;
                          if ((pSVar16->fields)._size <= (int)fVar57) break;
                          pGVar39 = (GridPieceInst_o *)
                                    System_Collections_Generic_List<long>__get_Item__ICF2
                                              ((System_Collections_Generic_List_long__o *)
                                               (BattleSaveData_TypeInfo->static_fields->I->fields).
                                               Pieces,(int32_t)fVar57,
                                               (MethodInfo_1370710 *)
                                               Method_System_Collections_Generic_List<GridPieceInst>_get_Item__
                                              );
                          if (pGVar39 == (GridPieceInst_o *)0x0) goto LAB_1806c22d2;
                          bVar23 = GridPieceInst__CanBeDamaged(pGVar39,(MethodInfo *)0x0);
                          if (bVar23) {
                            iVar27 = (pGVar39->fields).Type;
                            if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                              il2cpp_runtime_class_init();
                            }
                            bVar23 = StatUtl__IsStoneAlly(iVar27,(MethodInfo *)0x0);
                            if (bVar23) goto LAB_1806bfc99;
                            pGVar36 = (pGVar39->fields).Obj;
                            if ((pGVar36 == (GridPieceObj_o *)0x0) ||
                               (pUVar31 = UnityEngine_Component__get_transform
                                                    ((UnityEngine_Component_o *)pGVar36,
                                                     (MethodInfo *)0x0),
                               pUVar31 == (UnityEngine_Transform_o *)0x0)) goto LAB_1806c22d2;
                            pUVar33 = (UnityEngine_Vector2_Fields *)
                                      UnityEngine_Transform__get_position
                                                (&UStack_148,pUVar31,(MethodInfo *)0x0);
                            UStack_2c8 = *pUVar33;
                            UStack_2f0.x = UStack_2c8.x - fVar59;
                            UStack_2f0.y = UStack_2c8.y - fVar56;
                            fVar58 = (float)FUN_1803a7a80(&UStack_2f0);
                            UVar40 = UnityEngine_Vector2__get_normalized
                                               ((UnityEngine_Vector2_o)&UStack_2f0,(MethodInfo *)0x0
                                               );
                            if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                              il2cpp_runtime_class_init(ColMgr_TypeInfo);
                            }
                            pCVar6 = ColMgr_TypeInfo->static_fields->I;
                            if ((pCVar6 == (ColMgr_o *)0x0) ||
                               (pSVar17 = (pCVar6->fields).RaycastAlloc,
                               pSVar17 == (System_Collections_Generic_List_RaycastHit2D____o *)0x0))
                            goto LAB_1806c22d2;
                            results = (UnityEngine_RaycastHit2D_array *)
                                      System_Collections_Generic_List<long>__get_Item__ICF2
                                                ((System_Collections_Generic_List_long__o *)pSVar17,
                                                 iVar26,(MethodInfo_1370710 *)
                                                                                                                
                                                  Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__
                                                );
                            iVar27 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemies;
                            if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
                              il2cpp_runtime_class_init();
                            }
                            iVar27 = UnityEngine_Physics2D__RaycastNonAlloc
                                               ((UnityEngine_Vector2_o)point,UVar40,results,fVar58,
                                                iVar27,(MethodInfo *)0x0);
                            uVar45 = 0;
                            if (0 < iVar27) {
                              do {
                                if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                                  il2cpp_runtime_class_init(ColMgr_TypeInfo);
                                }
                                pCVar6 = ColMgr_TypeInfo->static_fields->I;
                                if (((pCVar6 == (ColMgr_o *)0x0) ||
                                    (pSVar17 = (pCVar6->fields).RaycastAlloc,
                                    pSVar17 ==
                                    (System_Collections_Generic_List_RaycastHit2D____o *)0x0)) ||
                                   (iVar35 = System_Collections_Generic_List<long>__get_Item__ICF2
                                                       ((System_Collections_Generic_List_long__o *)
                                                        pSVar17,iVar26,
                                                        (MethodInfo_1370710 *)
                                                                                                                
                                                  Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__
                                                  ), iVar35 == 0)) goto LAB_1806c22d2;
                                if (*(uint *)(iVar35 + 0x18) <= (uint)uVar45) goto LAB_1806c22cc;
                                x = (UnityEngine_Object_o *)
                                    UnityEngine_RaycastHit2D__get_collider
                                              ((UnityEngine_RaycastHit2D_o *)
                                               (iVar35 + uVar45 * 0x24 + 0x20),(MethodInfo *)0x0);
                                pGVar36 = (pGVar39->fields).Obj;
                                if (pGVar36 == (GridPieceObj_o *)0x0) goto LAB_1806c22d2;
                                y = (UnityEngine_Object_o *)(pGVar36->fields).Col;
                                if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                                  il2cpp_runtime_class_init();
                                }
                                bVar23 = UnityEngine_Object__op_Inequality(x,y,(MethodInfo *)0x0);
                                if (bVar23) goto LAB_1806bfc99;
                                uVar43 = (uint)uVar45 + 1;
                                uVar45 = (ulonglong)uVar43;
                              } while ((int)uVar43 < iVar27);
                            }
                            pGVar36 = (pGVar39->fields).Obj;
                            if ((pGVar36 == (GridPieceObj_o *)0x0) ||
                               (pSVar3 = (__this->fields).JustTouchedCols,
                               pSVar3 == (System_Collections_Generic_List_Collider2D__o *)0x0))
                            goto LAB_1806c22d2;
                            FUN_180001f30(pSVar3,(pGVar36->fields).Col,
                                          Method_System_Collections_Generic_List<Collider2D>_Add__);
                            pGVar36 = (pGVar39->fields).Obj;
                            if ((pGVar36 == (GridPieceObj_o *)0x0) ||
                               (pSVar3 = (__this->fields).TouchingCols,
                               pSVar3 == (System_Collections_Generic_List_Collider2D__o *)0x0))
                            goto LAB_1806c22d2;
                            bVar23 = System_Collections_Generic_List<object>__Contains
                                               ((System_Collections_Generic_List_object__o *)pSVar3,
                                                (Il2CppObject *)(pGVar36->fields).Col,
                                                (MethodInfo_13D1580 *)
                                                Method_System_Collections_Generic_List<Collider2D>_Contains__
                                               );
                            if (bVar23) goto LAB_1806bfc99;
                            pGVar36 = (pGVar39->fields).Obj;
                            if ((pGVar36 == (GridPieceObj_o *)0x0) ||
                               (pSVar3 = (__this->fields).TouchingCols,
                               pSVar3 == (System_Collections_Generic_List_Collider2D__o *)0x0))
                            goto LAB_1806c22d2;
                            FUN_180001f30(pSVar3,(pGVar36->fields).Col,
                                          Method_System_Collections_Generic_List<Collider2D>_Add__);
                            pHVar4 = (__this->fields).Inst;
                            pSVar41 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
                            StatusEffect___ctor(pSVar41,0,pHVar4,(MethodInfo *)0x0);
                            GridPieceInst__ApplyStatusEffect
                                      (pGVar39,pSVar41,(__this->fields).Inst,(MethodInfo *)0x0);
                            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                              il2cpp_runtime_class_init(GridMgr_TypeInfo);
                            }
                            pGVar2 = GridMgr_TypeInfo->static_fields->I;
                            if (pGVar2 == (GridMgr_o *)0x0) goto LAB_1806c22d2;
                            GridMgr__ApplyHitEffects
                                      (pGVar2,(pGVar39->fields).Obj,__this,1,(MethodInfo *)0x0);
                            pSVar41 = GridPieceInst__GetStatusEffect(pGVar39,10,(MethodInfo *)0x0);
                            pHVar4 = (__this->fields).Inst;
                            if (pSVar41 == (StatusEffect_o *)0x0) {
                              if (pHVar4 != (HeroInst_o *)0x0) {
                                iVar29 = (*(pHVar4->klass->vtable)._5_GetProperty.methodPtr)
                                                   (pHVar4,3,0xffffffff);
                                pSVar41 = (StatusEffect_o *)
                                          thunk_FUN_1802f0450(StatusEffect_TypeInfo);
                                StatusEffect___ctor(pSVar41,10,(float)iVar29,(MethodInfo *)0x0);
                                GridPieceInst__ApplyStatusEffect
                                          (pGVar39,pSVar41,(__this->fields).Inst,(MethodInfo *)0x0);
                                goto LAB_1806bfc99;
                              }
                              goto LAB_1806c22d2;
                            }
                            if (pHVar4 == (HeroInst_o *)0x0) goto LAB_1806c22d2;
                            iVar29 = (*(pHVar4->klass->vtable)._5_GetProperty.methodPtr)(pHVar4,3);
                            UVar48.x = (float)((int)fVar57 + 1);
                            UVar48.y = 0.0;
                            (pSVar41->fields).RemainingLen = (float)iVar29;
                          }
                          else {
LAB_1806bfc99:
                            UVar48.x = (float)((int)fVar57 + 1);
                            UVar48.y = 0.0;
                          }
                        }
                        if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init(ColMgr_TypeInfo);
                        }
                        pCVar6 = ColMgr_TypeInfo->static_fields->I;
                        if (pCVar6 == (ColMgr_o *)0x0) goto LAB_1806c22d2;
                        ColMgr__ReleaseRaycastHit(pCVar6,iVar26,(MethodInfo *)0x0);
                        uVar49 = uStack_2d8;
                        uVar43 = uStackX_20;
                        bVar23 = bVar22;
                      }
                      else {
                        switch(iVar26) {
                        case 0x14:
                          while( true ) {
                            pBVar15 = BattleSaveData_TypeInfo->static_fields->I;
                            if ((pBVar15 == (BattleSaveData_o *)0x0) ||
                               (pSVar16 = (pBVar15->fields).Pieces,
                               pSVar16 == (System_Collections_Generic_List_GridPieceInst__o *)0x0))
                            goto LAB_1806c22d2;
                            fVar57 = UVar48.x;
                            uVar43 = uStackX_20;
                            bVar23 = bVar22;
                            if ((pSVar16->fields)._size <= (int)fVar57) break;
                            pGVar39 = (GridPieceInst_o *)
                                      System_Collections_Generic_List<long>__get_Item__ICF2
                                                ((System_Collections_Generic_List_long__o *)
                                                 (BattleSaveData_TypeInfo->static_fields->I->fields)
                                                 .Pieces,(int32_t)fVar57,
                                                 (MethodInfo_1370710 *)
                                                 Method_System_Collections_Generic_List<GridPieceInst>_get_Item__
                                                );
                            if (pGVar39 == (GridPieceInst_o *)0x0) goto LAB_1806c22d2;
                            bVar23 = GridPieceInst__CanBeDamaged(pGVar39,(MethodInfo *)0x0);
                            if (bVar23) {
                              iVar26 = (pGVar39->fields).Type;
                              if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                                il2cpp_runtime_class_init();
                              }
                              bVar23 = StatUtl__IsStoneAlly(iVar26,(MethodInfo *)0x0);
                              if (bVar23) goto code_r0x0001806bff8d;
                              pHVar4 = (__this->fields).Inst;
                              pSVar41 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo)
                              ;
                              StatusEffect___ctor(pSVar41,0,pHVar4,(MethodInfo *)0x0);
                              GridPieceInst__ApplyStatusEffect
                                        (pGVar39,pSVar41,(__this->fields).Inst,(MethodInfo *)0x0);
                              pSVar41 = GridPieceInst__GetStatusEffect(pGVar39,9,(MethodInfo *)0x0);
                              pHVar4 = (__this->fields).Inst;
                              if (pSVar41 == (StatusEffect_o *)0x0) {
                                if (pHVar4 != (HeroInst_o *)0x0) {
                                  iVar29 = (*(pHVar4->klass->vtable)._5_GetProperty.methodPtr)
                                                     (pHVar4,3,0xffffffff);
                                  pSVar41 = (StatusEffect_o *)
                                            thunk_FUN_1802f0450(StatusEffect_TypeInfo);
                                  StatusEffect___ctor(pSVar41,9,(float)iVar29,(MethodInfo *)0x0);
                                  pHVar4 = (__this->fields).Inst;
                                  if ((pHVar4 != (HeroInst_o *)0x0) &&
                                     (iVar26 = (*(pHVar4->klass->vtable)._5_GetProperty.methodPtr)
                                                         (pHVar4,0x69,0xffffffff,
                                                          (pHVar4->klass->vtable)._5_GetProperty.
                                                          method), pSVar41 != (StatusEffect_o *)0x0)
                                     ) {
                                    (pSVar41->fields).MinIntensity = iVar26;
                                    pHVar4 = (__this->fields).Inst;
                                    if (pHVar4 != (HeroInst_o *)0x0) {
                                      iVar26 = (*(pHVar4->klass->vtable)._5_GetProperty.methodPtr)
                                                         (pHVar4,0x6a,0xffffffff);
                                      (pSVar41->fields).MaxIntensity = iVar26;
                                      GridPieceInst__ApplyStatusEffect
                                                (pGVar39,pSVar41,(__this->fields).Inst,
                                                 (MethodInfo *)0x0);
                                      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                                        il2cpp_runtime_class_init(GridMgr_TypeInfo);
                                      }
                                      pGVar2 = GridMgr_TypeInfo->static_fields->I;
                                      if (pGVar2 != (GridMgr_o *)0x0) {
                                        GridMgr__ApplyHitEffects
                                                  (pGVar2,(pGVar39->fields).Obj,__this,1,
                                                   (MethodInfo *)0x0);
                                        goto code_r0x0001806bff8d;
                                      }
                                    }
                                  }
                                }
                                goto LAB_1806c22d2;
                              }
                              if (pHVar4 == (HeroInst_o *)0x0) goto LAB_1806c22d2;
                              iVar29 = (*(pHVar4->klass->vtable)._5_GetProperty.methodPtr)(pHVar4,3)
                              ;
                              UVar48.x = (float)((int)fVar57 + 1);
                              UVar48.y = 0.0;
                              (pSVar41->fields).RemainingLen = (float)iVar29;
                            }
                            else {
code_r0x0001806bff8d:
                              UVar48.x = (float)((int)fVar57 + 1);
                              UVar48.y = 0.0;
                            }
                          }
                          break;
                        case 0x15:
                        case 0x16:
                        case 0x19:
                        case 0x1b:
                        case 0x1c:
                          break;
                        case 0x17:
                        case 0x1e:
                        case 0x1f:
                          fVar57 = BallObj__GetCurTime(__this,(MethodInfo *)0x0);
                          pSVar46 = (__this->fields)._nextSpecialActionTime;
                          if (pSVar46 == (System_Single_array *)0x0) goto LAB_1806c22d2;
                          if (*(uint *)&pSVar46->max_length <= uVar43) goto LAB_1806c22cc;
                          if ((pSVar46->m_Items[uVar49] <= fVar57) && (!bVar23)) {
                            pUVar31 = UnityEngine_Component__get_transform
                                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0
                                                );
                            if (pUVar31 == (UnityEngine_Transform_o *)0x0) goto LAB_1806c22d2;
                            pUVar32 = UnityEngine_Transform__get_position
                                                (&UStack_128,pUVar31,(MethodInfo *)0x0);
                            fVar57 = (pUVar32->fields).y;
                            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                              il2cpp_runtime_class_init(GridMgr_TypeInfo);
                            }
                            pGVar2 = GridMgr_TypeInfo->static_fields->I;
                            if (pGVar2 == (GridMgr_o *)0x0) goto LAB_1806c22d2;
                            if (((pGVar2->fields).AttackY <= fVar57) &&
                               ((__this->fields).CurState == 0)) {
                              iVar27 = 4;
                              if (iVar26 == 0x1e) {
                                iVar27 = 5;
                              }
                              else if (iVar26 == 0x1f) {
                                iVar27 = 6;
                              }
                              pPVar18 = PoolMgr_TypeInfo->static_fields->I;
                              if ((pPVar18 == (PoolMgr_o *)0x0) ||
                                 (pSVar19 = (pPVar18->fields).ObstaclePool,
                                 pSVar19 == (SerializedObjectPool_ObstacleObj__array *)0x0))
                              goto LAB_1806c22d2;
                              if (*(uint *)&pSVar19->max_length < 5) goto LAB_1806c22cc;
                              if (pSVar19->m_Items[4] == (SerializedObjectPool_ObstacleObj__o *)0x0)
                              goto LAB_1806c22d2;
                              iVar26 = FastPool<object>__get_Count__ICF9
                                                 ((FastPool_T__o *)pSVar19->m_Items[4],
                                                  (MethodInfo_AEC120 *)
                                                  Method_SerializedObjectPool<ObstacleObj>_get_Count__
                                                 );
                              pPVar18 = PoolMgr_TypeInfo->static_fields->I;
                              if ((pPVar18 == (PoolMgr_o *)0x0) ||
                                 (pSVar19 = (pPVar18->fields).ObstaclePool,
                                 pSVar19 == (SerializedObjectPool_ObstacleObj__array *)0x0))
                              goto LAB_1806c22d2;
                              if (*(uint *)&pSVar19->max_length < 6) goto LAB_1806c22cc;
                              if (pSVar19->m_Items[5] == (SerializedObjectPool_ObstacleObj__o *)0x0)
                              goto LAB_1806c22d2;
                              iVar28 = FastPool<object>__get_Count__ICF9
                                                 ((FastPool_T__o *)pSVar19->m_Items[5],
                                                  (MethodInfo_AEC120 *)
                                                  Method_SerializedObjectPool<ObstacleObj>_get_Count__
                                                 );
                              pPVar18 = PoolMgr_TypeInfo->static_fields->I;
                              if ((pPVar18 == (PoolMgr_o *)0x0) ||
                                 (pSVar19 = (pPVar18->fields).ObstaclePool,
                                 pSVar19 == (SerializedObjectPool_ObstacleObj__array *)0x0))
                              goto LAB_1806c22d2;
                              if (*(uint *)&pSVar19->max_length < 7) goto LAB_1806c22cc;
                              if (pSVar19->m_Items[6] == (SerializedObjectPool_ObstacleObj__o *)0x0)
                              goto LAB_1806c22d2;
                              iVar30 = FastPool<object>__get_Count__ICF9
                                                 ((FastPool_T__o *)pSVar19->m_Items[6],
                                                  (MethodInfo_AEC120 *)
                                                  Method_SerializedObjectPool<ObstacleObj>_get_Count__
                                                 );
                              bVar23 = bVar22;
                              if (iVar30 + iVar28 + iVar26 < 0x28) {
                                if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                                  il2cpp_runtime_class_init(GridMgr_TypeInfo);
                                }
                                pGVar2 = GridMgr_TypeInfo->static_fields->I;
                                if (pGVar2 != (GridMgr_o *)0x0) {
                                  GridMgr__CreateObstacle(pGVar2,iVar27,__this,(MethodInfo *)0x0);
                                  fVar57 = UnityEngine_Random__Range(2.0,3.0,(MethodInfo *)0x0);
                                  auVar60._4_4_ = extraout_var._0_4_;
                                  auVar60._0_4_ = fVar57;
                                  auVar60._8_4_ = extraout_var._4_4_;
                                  auVar60._12_4_ = extraout_var._8_4_;
                                  if ((__this->fields)._isBaby != false) {
                                    auVar60._0_4_ = fVar57 + 1.0 + fVar57 + 1.0;
                                  }
                                  fVar57 = auVar60._0_4_;
                                  pSVar46 = (__this->fields)._nextSpecialActionTime;
                                  fVar58 = BallObj__GetCurTime(__this,(MethodInfo *)0x0);
                                  goto LAB_1806c1145;
                                }
                                goto LAB_1806c22d2;
                              }
                            }
                          }
                          break;
                        case 0x18:
                          pHVar4 = (__this->fields).Inst;
                          if (pHVar4 == (HeroInst_o *)0x0) goto LAB_1806c22d2;
                          bVar23 = HeroInst__HasType(pHVar4,0x71,(MethodInfo *)0x0);
                          pHVar4 = (__this->fields).Inst;
                          if (pHVar4 == (HeroInst_o *)0x0) goto LAB_1806c22d2;
                          fVar57 = HeroInst__GetAOERange
                                             (pHVar4,(uint)bVar23 * 0x40 + 0x31,
                                              (__this->fields)._isBaby,(MethodInfo *)0x0);
                          if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init(ColMgr_TypeInfo);
                          }
                          pCVar6 = ColMgr_TypeInfo->static_fields->I;
                          if (pCVar6 == (ColMgr_o *)0x0) goto LAB_1806c22d2;
                          iVar26 = ColMgr__GetAvailColAlloc(pCVar6,(MethodInfo *)0x0);
                          pCVar6 = ColMgr_TypeInfo->static_fields->I;
                          if ((pCVar6 == (ColMgr_o *)0x0) ||
                             (pSVar7 = (pCVar6->fields).ColAlloc,
                             pSVar7 == (System_Collections_Generic_List_Collider2D____o *)0x0))
                          goto LAB_1806c22d2;
                          pUVar34 = (UnityEngine_Collider2D_array *)
                                    System_Collections_Generic_List<long>__get_Item__ICF2
                                              ((System_Collections_Generic_List_long__o *)pSVar7,
                                               iVar26,(MethodInfo_1370710 *)
                                                                                                            
                                                  Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                              );
                          iVar27 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemies;
                          if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init();
                          }
                          iVar27 = UnityEngine_Physics2D__OverlapCircleNonAlloc
                                             ((UnityEngine_Vector2_o)point,fVar57,pUVar34,iVar27,
                                              (MethodInfo *)0x0);
                          UVar44 = (UnityEngine_Vector2_Fields)(longlong)iVar27;
                          UStack_2f0 = UVar44;
                          if (0 < iVar27) {
                            lVar54 = 0x20;
                            UVar55 = UVar48;
                            do {
                              if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                                il2cpp_runtime_class_init(ColMgr_TypeInfo);
                              }
                              pCVar6 = ColMgr_TypeInfo->static_fields->I;
                              if (((pCVar6 == (ColMgr_o *)0x0) ||
                                  (pSVar7 = (pCVar6->fields).ColAlloc,
                                  pSVar7 == (System_Collections_Generic_List_Collider2D____o *)0x0))
                                 || (iVar35 = System_Collections_Generic_List<long>__get_Item__ICF2
                                                        ((System_Collections_Generic_List_long__o *)
                                                         pSVar7,iVar26,
                                                         (MethodInfo_1370710 *)
                                                                                                                  
                                                  Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                                  ), iVar35 == 0)) goto LAB_1806c22d2;
                              if ((uint)*(float *)(iVar35 + 0x18) <= (uint)UVar55.x)
                              goto LAB_1806c22cc;
                              pIVar42 = *(Il2CppObject **)(lVar54 + iVar35);
                              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                                il2cpp_runtime_class_init(GridMgr_TypeInfo);
                              }
                              pGVar2 = GridMgr_TypeInfo->static_fields->I;
                              if ((pGVar2 == (GridMgr_o *)0x0) ||
                                 (pSVar8 = (System_Collections_Generic_Dictionary_object__int__o *)
                                           (pGVar2->fields).PieceColDict,
                                 pSVar8 == (System_Collections_Generic_Dictionary_object__int__o *)
                                           0x0)) goto LAB_1806c22d2;
                              bVar23 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                                                 (pSVar8,pIVar42,
                                                  (MethodInfo_FF1420 *)
                                                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                                                 );
                              if (bVar23) {
                                pSVar3 = (__this->fields).TouchingCols;
                                if (pSVar3 == (System_Collections_Generic_List_Collider2D__o *)0x0)
                                goto LAB_1806c22d2;
                                bVar23 = System_Collections_Generic_List<object>__Contains
                                                   ((System_Collections_Generic_List_object__o *)
                                                    pSVar3,pIVar42,
                                                    (MethodInfo_13D1580 *)
                                                                                                        
                                                  Method_System_Collections_Generic_List<Collider2D>_Contains__
                                                  );
                                if (bVar23) {
                                  pSVar3 = (__this->fields).JustAddedTouchingCols;
                                  if (pSVar3 == (System_Collections_Generic_List_Collider2D__o *)0x0
                                     ) goto LAB_1806c22d2;
                                  bVar24 = System_Collections_Generic_List<object>__Contains
                                                     ((System_Collections_Generic_List_object__o *)
                                                      pSVar3,pIVar42,
                                                      (MethodInfo_13D1580 *)
                                                                                                            
                                                  Method_System_Collections_Generic_List<Collider2D>_Contains__
                                                  );
                                  if ((bVar24) || ((__this->fields).CurState == 2))
                                  goto code_r0x0001806c01c5;
                                }
                                else {
code_r0x0001806c01c5:
                                  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                                    il2cpp_runtime_class_init(GridMgr_TypeInfo);
                                  }
                                  pGVar2 = GridMgr_TypeInfo->static_fields->I;
                                  if (((pGVar2 == (GridMgr_o *)0x0) ||
                                      (pSVar9 = (System_Collections_Generic_Dictionary_object__object__o
                                                 *)(pGVar2->fields).PieceColDict,
                                      pSVar9 == (System_Collections_Generic_Dictionary_object__object__o
                                                 *)0x0)) ||
                                     (pGVar36 = (GridPieceObj_o *)
                                                System_Collections_Generic_Dictionary<object,_object>__get_Item
                                                          (pSVar9,pIVar42,
                                                           (MethodInfo_10122E0 *)
                                                                                                                      
                                                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                                                  ), pGVar36 == (GridPieceObj_o *)0x0))
                                  goto LAB_1806c22d2;
                                  cVar25 = (*(pGVar36->klass->vtable)._30_CanBeDamaged.methodPtr)
                                                     (pGVar36);
                                  if (cVar25 != '\0') {
                                    iVar27 = (pGVar36->fields).Type;
                                    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                                      il2cpp_runtime_class_init();
                                    }
                                    bVar24 = StatUtl__IsStoneAlly(iVar27,(MethodInfo *)0x0);
                                    if (!bVar24) {
                                      pFVar5 = FXMgr_TypeInfo->static_fields->I;
                                      pUVar31 = UnityEngine_Component__get_transform
                                                          ((UnityEngine_Component_o *)pGVar36,
                                                           (MethodInfo *)0x0);
                                      if ((pUVar31 == (UnityEngine_Transform_o *)0x0) ||
                                         (pUVar32 = UnityEngine_Transform__get_position
                                                              (&UStack_138,pUVar31,(MethodInfo *)0x0
                                                              ), pFVar5 == (FXMgr_o *)0x0))
                                      goto LAB_1806c22d2;
                                      UStack_208.fields.x = (pUVar32->fields).x;
                                      UStack_208.fields.y = (pUVar32->fields).y;
                                      UStack_208.fields.z = (pUVar32->fields).z;
                                      UStack_1f8.fields.z = fStack_2e0;
                                      UStack_1f8.fields._0_8_ = uVar61;
                                      FXMgr__CreateLineFX(pFVar5,1,4,&UStack_1f8,&UStack_208,
                                                          (__this->fields)._isBaby,0.0,
                                                          (MethodInfo *)0x0);
                                      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                                        il2cpp_runtime_class_init(GridMgr_TypeInfo);
                                      }
                                      pGVar2 = GridMgr_TypeInfo->static_fields->I;
                                      if ((pGVar2 == (GridMgr_o *)0x0) ||
                                         (pHVar4 = (__this->fields).Inst,
                                         pHVar4 == (HeroInst_o *)0x0)) goto LAB_1806c22d2;
                                      iVar27 = HeroInst__GetBabyModifiedRangeProperty
                                                         (pHVar4,7,(__this->fields)._isBaby,
                                                          (pGVar2->fields).MiscRndThreadSafe,
                                                          (MethodInfo *)0x0);
                                      pGVar2 = GridMgr_TypeInfo->static_fields->I;
                                      if (pGVar2 == (GridMgr_o *)0x0) goto LAB_1806c22d2;
                                      bVar24 = GridMgr__DamagePiece
                                                         (pGVar2,pGVar36,iVar27,4,__this,1,
                                                          (MethodInfo *)0x0);
                                      if (bVar24) {
                                        pHVar4 = (__this->fields).Inst;
                                        if ((pHVar4 == (HeroInst_o *)0x0) ||
                                           (pHVar37 = HeroInst__GetStatData
                                                                (pHVar4,(MethodInfo *)0x0),
                                           pHVar37 == (HeroStatData_o *)0x0)) goto LAB_1806c22d2;
                                        HeroStatData__MarkAOEDmgDealt
                                                  (pHVar37,iVar27,(pGVar36->fields).Inst,
                                                   (MethodInfo *)0x0);
                                      }
                                      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                                        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                                      }
                                      pAVar10 = AudioMgr_TypeInfo->static_fields->I;
                                      pUVar31 = UnityEngine_Component__get_transform
                                                          ((UnityEngine_Component_o *)__this,
                                                           (MethodInfo *)0x0);
                                      if (pAVar10 == (AudioMgr_o *)0x0) goto LAB_1806c22d2;
                                      AudioMgr__PlayEvent(pAVar10,StringLiteral_8962,pUVar31,1.0,
                                                          (MethodInfo *)0x0);
                                    }
                                  }
                                  UVar44 = UStack_2f0;
                                  if (!bVar23) {
                                    pSVar3 = (__this->fields).TouchingCols;
                                    if (pSVar3 == (System_Collections_Generic_List_Collider2D__o *)
                                                  0x0) goto LAB_1806c22d2;
                                    FUN_180001f30(pSVar3,pIVar42,
                                                  Method_System_Collections_Generic_List<Collider2D>_Add__
                                                 );
                                    pSVar3 = (__this->fields).JustAddedTouchingCols;
                                    if (pSVar3 == (System_Collections_Generic_List_Collider2D__o *)
                                                  0x0) goto LAB_1806c22d2;
                                    FUN_180001f30(pSVar3,pIVar42,
                                                  Method_System_Collections_Generic_List<Collider2D>_Add__
                                                 );
                                    UVar44 = UStack_2f0;
                                  }
                                }
                                pSVar3 = (__this->fields).JustTouchedCols;
                                if (pSVar3 == (System_Collections_Generic_List_Collider2D__o *)0x0)
                                goto LAB_1806c22d2;
                                FUN_180001f30(pSVar3,pIVar42);
                              }
                              UVar55.x = (int)UVar55.x + 1;
                              UVar55.y = 0.0;
                              UVar48 = (UnityEngine_Vector2_Fields)((longlong)UVar48 + 1);
                              lVar54 = lVar54 + 8;
                              uVar49 = uStack_2d8;
                              uVar43 = uStackX_20;
                            } while ((longlong)UVar48 < (longlong)UVar44);
                          }
                          if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init(ColMgr_TypeInfo);
                          }
                          pCVar6 = ColMgr_TypeInfo->static_fields->I;
                          if (pCVar6 == (ColMgr_o *)0x0) goto LAB_1806c22d2;
                          ColMgr__ReleaseColAlloc(pCVar6,iVar26,(MethodInfo *)0x0);
                          bVar23 = bVar22;
                          break;
                        case 0x1a:
                          pHVar4 = (__this->fields).Inst;
                          if (pHVar4 == (HeroInst_o *)0x0) goto LAB_1806c22c0;
                          fVar57 = HeroInst__GetAOERange
                                             (pHVar4,0x35,(__this->fields)._isBaby,(MethodInfo *)0x0
                                             );
                          if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init(ColMgr_TypeInfo);
                          }
                          pCVar6 = ColMgr_TypeInfo->static_fields->I;
                          if (pCVar6 == (ColMgr_o *)0x0) goto LAB_1806c22c0;
                          iStack_2f8 = ColMgr__GetAvailColAlloc(pCVar6,(MethodInfo *)0x0);
                          pCVar6 = ColMgr_TypeInfo->static_fields->I;
                          if ((pCVar6 == (ColMgr_o *)0x0) ||
                             (pSVar7 = (pCVar6->fields).ColAlloc,
                             pSVar7 == (System_Collections_Generic_List_Collider2D____o *)0x0))
                          goto LAB_1806c22c0;
                          pUVar34 = (UnityEngine_Collider2D_array *)
                                    System_Collections_Generic_List<long>__get_Item__ICF2
                                              ((System_Collections_Generic_List_long__o *)pSVar7,
                                               iStack_2f8,
                                               (MethodInfo_1370710 *)
                                               Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                              );
                          iVar26 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemies;
                          if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init();
                          }
                          uStack_2e8 = 0;
                          iVar26 = UnityEngine_Physics2D__OverlapCircleNonAlloc
                                             ((UnityEngine_Vector2_o)point,fVar57,pUVar34,iVar26,
                                              (MethodInfo *)0x0);
                          UVar44 = (UnityEngine_Vector2_Fields)(longlong)iVar26;
                          UStack_2f0 = UVar44;
                          if (0 < iVar26) {
                            lVar54 = 0x20;
                            do {
                              if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                                il2cpp_runtime_class_init(ColMgr_TypeInfo);
                              }
                              pCVar6 = ColMgr_TypeInfo->static_fields->I;
                              if (((pCVar6 == (ColMgr_o *)0x0) ||
                                  (pSVar7 = (pCVar6->fields).ColAlloc,
                                  pSVar7 == (System_Collections_Generic_List_Collider2D____o *)0x0))
                                 || (iVar35 = System_Collections_Generic_List<long>__get_Item__ICF2
                                                        ((System_Collections_Generic_List_long__o *)
                                                         pSVar7,iStack_2f8,
                                                         (MethodInfo_1370710 *)
                                                                                                                  
                                                  Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                                  ), iVar35 == 0)) goto LAB_1806c22c0;
                              if ((uint)*(float *)(iVar35 + 0x18) <= (uint)UVar48.x)
                              goto LAB_1806c22c6;
                              pIVar42 = *(Il2CppObject **)(iVar35 + lVar54);
                              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                                il2cpp_runtime_class_init(GridMgr_TypeInfo);
                              }
                              pGVar2 = GridMgr_TypeInfo->static_fields->I;
                              if ((pGVar2 == (GridMgr_o *)0x0) ||
                                 (pSVar8 = (System_Collections_Generic_Dictionary_object__int__o *)
                                           (pGVar2->fields).PieceColDict,
                                 pSVar8 == (System_Collections_Generic_Dictionary_object__int__o *)
                                           0x0)) goto LAB_1806c22c0;
                              bVar23 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                                                 (pSVar8,pIVar42,
                                                  (MethodInfo_FF1420 *)
                                                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                                                 );
                              if (bVar23) {
                                if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                                  il2cpp_runtime_class_init(GridMgr_TypeInfo);
                                }
                                pGVar2 = GridMgr_TypeInfo->static_fields->I;
                                if ((pGVar2 == (GridMgr_o *)0x0) ||
                                   (pSVar9 = (System_Collections_Generic_Dictionary_object__object__o
                                              *)(pGVar2->fields).PieceColDict,
                                   pSVar9 == (System_Collections_Generic_Dictionary_object__object__o
                                              *)0x0)) goto LAB_1806c22c0;
                                pGVar36 = (GridPieceObj_o *)
                                          System_Collections_Generic_Dictionary<object,_object>__get_Item
                                                    (pSVar9,pIVar42,
                                                     (MethodInfo_10122E0 *)
                                                                                                          
                                                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                                                  );
                                pSVar3 = (__this->fields).TouchingCols;
                                if (pSVar3 == (System_Collections_Generic_List_Collider2D__o *)0x0)
                                goto LAB_1806c22c0;
                                bVar23 = System_Collections_Generic_List<object>__Contains
                                                   ((System_Collections_Generic_List_object__o *)
                                                    pSVar3,pIVar42,
                                                    (MethodInfo_13D1580 *)
                                                                                                        
                                                  Method_System_Collections_Generic_List<Collider2D>_Contains__
                                                  );
                                if (bVar23) {
                                  pSVar3 = (__this->fields).JustAddedTouchingCols;
                                  if (pSVar3 == (System_Collections_Generic_List_Collider2D__o *)0x0
                                     ) goto LAB_1806c22c0;
                                  bVar24 = System_Collections_Generic_List<object>__Contains
                                                     ((System_Collections_Generic_List_object__o *)
                                                      pSVar3,pIVar42,
                                                      (MethodInfo_13D1580 *)
                                                                                                            
                                                  Method_System_Collections_Generic_List<Collider2D>_Contains__
                                                  );
                                  if ((!bVar24) && ((__this->fields).CurState != 2))
                                  goto code_r0x0001806c0957;
                                }
                                if (pGVar36 == (GridPieceObj_o *)0x0) goto LAB_1806c22c0;
                                cVar25 = (*(pGVar36->klass->vtable)._30_CanBeDamaged.methodPtr)
                                                   (pGVar36);
                                if (cVar25 != '\0') {
                                  iVar26 = (pGVar36->fields).Type;
                                  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                                    il2cpp_runtime_class_init();
                                  }
                                  bVar24 = StatUtl__IsStoneAlly(iVar26,(MethodInfo *)0x0);
                                  UVar44 = UStack_2f0;
                                  if (!bVar24) {
                                    pHVar4 = (__this->fields).Inst;
                                    pSVar41 = (StatusEffect_o *)
                                              thunk_FUN_1802f0450(StatusEffect_TypeInfo);
                                    StatusEffect___ctor(pSVar41,2,pHVar4,(MethodInfo *)0x0);
                                    if (pSVar41 == (StatusEffect_o *)0x0) goto LAB_1806c22c0;
                                    (pSVar41->fields).NumStacks = (pSVar41->fields).MaxStacks;
                                    pGVar39 = (pGVar36->fields).Inst;
                                    if (pGVar39 == (GridPieceInst_o *)0x0) goto LAB_1806c22c0;
                                    GridPieceInst__ApplyStatusEffect
                                              (pGVar39,pSVar41,(__this->fields).Inst,
                                               (MethodInfo *)0x0);
                                    pSVar3 = (__this->fields).TouchingCols;
                                    if (pSVar3 == (System_Collections_Generic_List_Collider2D__o *)
                                                  0x0) goto LAB_1806c22c0;
                                    FUN_180001f30(pSVar3,pIVar42,
                                                  Method_System_Collections_Generic_List<Collider2D>_Add__
                                                 );
                                    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                                      il2cpp_runtime_class_init(GridMgr_TypeInfo);
                                    }
                                    pGVar2 = GridMgr_TypeInfo->static_fields->I;
                                    if (pGVar2 == (GridMgr_o *)0x0) goto LAB_1806c22c0;
                                    GridMgr__ApplyHitEffects
                                              (pGVar2,pGVar36,__this,1,(MethodInfo *)0x0);
                                    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                                      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                                    }
                                    pAVar10 = AudioMgr_TypeInfo->static_fields->I;
                                    pUVar31 = UnityEngine_Component__get_transform
                                                        ((UnityEngine_Component_o *)__this,
                                                         (MethodInfo *)0x0);
                                    if (pAVar10 == (AudioMgr_o *)0x0) goto LAB_1806c22c0;
                                    AudioMgr__PlayEvent(pAVar10,StringLiteral_8969,pUVar31,1.0,
                                                        (MethodInfo *)0x0);
                                    UVar44 = UStack_2f0;
                                  }
                                }
                                if (!bVar23) {
                                  pSVar3 = (__this->fields).TouchingCols;
                                  if (pSVar3 == (System_Collections_Generic_List_Collider2D__o *)0x0
                                     ) goto LAB_1806c22c0;
                                  FUN_180001f30(pSVar3,pIVar42,
                                                Method_System_Collections_Generic_List<Collider2D>_Add__
                                               );
                                  pSVar3 = (__this->fields).JustAddedTouchingCols;
                                  if (pSVar3 == (System_Collections_Generic_List_Collider2D__o *)0x0
                                     ) goto LAB_1806c22c0;
                                  FUN_180001f30(pSVar3,pIVar42);
                                }
                              }
code_r0x0001806c0957:
                              UVar48.x = (float)((int)UVar48.x + 1);
                              UVar48.y = 0.0;
                              uStack_2e8 = uStack_2e8 + 1;
                              lVar54 = lVar54 + 8;
                              uVar43 = uStackX_20;
                            } while (uStack_2e8 < (longlong)UVar44);
                          }
LAB_1806bf0ab:
                          if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init(ColMgr_TypeInfo);
                          }
                          pCVar6 = ColMgr_TypeInfo->static_fields->I;
                          if (pCVar6 == (ColMgr_o *)0x0) goto LAB_1806c22c0;
                          ColMgr__ReleaseColAlloc(pCVar6,iStack_2f8,(MethodInfo *)0x0);
                          uVar49 = uStack_2d8;
                          bVar23 = bVar22;
                          break;
                        case 0x1d:
                          pHVar4 = (__this->fields).Inst;
                          if (pHVar4 == (HeroInst_o *)0x0) goto LAB_1806c22c0;
                          iVar26 = HeroInst__GetBabyModifiedProperty
                                             (pHVar4,0x39,0x16,(__this->fields)._isBaby,
                                              (MethodInfo *)0x0);
                          if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init(ColMgr_TypeInfo);
                          }
                          pCVar6 = ColMgr_TypeInfo->static_fields->I;
                          if (pCVar6 == (ColMgr_o *)0x0) goto LAB_1806c22c0;
                          iVar27 = ColMgr__GetAvailColAlloc(pCVar6,(MethodInfo *)0x0);
                          pCVar6 = ColMgr_TypeInfo->static_fields->I;
                          if ((pCVar6 == (ColMgr_o *)0x0) ||
                             (pSVar7 = (pCVar6->fields).ColAlloc,
                             pSVar7 == (System_Collections_Generic_List_Collider2D____o *)0x0))
                          goto LAB_1806c22c0;
                          pUVar34 = (UnityEngine_Collider2D_array *)
                                    System_Collections_Generic_List<long>__get_Item__ICF2
                                              ((System_Collections_Generic_List_long__o *)pSVar7,
                                               iVar27,(MethodInfo_1370710 *)
                                                                                                            
                                                  Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                              );
                          iVar28 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemies;
                          if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init();
                          }
                          UVar47.x = 0.0;
                          UVar47.y = 0.0;
                          UStack_2f0.x = 0.0;
                          UStack_2f0.y = 0.0;
                          iVar26 = UnityEngine_Physics2D__OverlapCircleNonAlloc
                                             ((UnityEngine_Vector2_o)point,(float)iVar26,pUVar34,
                                              iVar28,(MethodInfo *)0x0);
                          UVar44 = (UnityEngine_Vector2_Fields)(longlong)iVar26;
                          UStack_2c8 = UVar44;
                          if (0 < iVar26) {
                            uStack_2e8 = 0x20;
                            do {
                              lVar54 = uStack_2e8;
                              if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                                il2cpp_runtime_class_init(ColMgr_TypeInfo);
                              }
                              pCVar6 = ColMgr_TypeInfo->static_fields->I;
                              if (((pCVar6 == (ColMgr_o *)0x0) ||
                                  (pSVar7 = (pCVar6->fields).ColAlloc,
                                  pSVar7 == (System_Collections_Generic_List_Collider2D____o *)0x0))
                                 || (iVar35 = System_Collections_Generic_List<long>__get_Item__ICF2
                                                        ((System_Collections_Generic_List_long__o *)
                                                         pSVar7,iVar27,
                                                         (MethodInfo_1370710 *)
                                                                                                                  
                                                  Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                                  ), iVar35 == 0)) goto LAB_1806c22c0;
                              if ((uint)*(float *)(iVar35 + 0x18) <= (uint)UVar48.x)
                              goto LAB_1806c22c6;
                              pIVar42 = *(Il2CppObject **)(iVar35 + lVar54);
                              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                                il2cpp_runtime_class_init(GridMgr_TypeInfo);
                              }
                              pGVar2 = GridMgr_TypeInfo->static_fields->I;
                              if ((pGVar2 == (GridMgr_o *)0x0) ||
                                 (pSVar8 = (System_Collections_Generic_Dictionary_object__int__o *)
                                           (pGVar2->fields).PieceColDict,
                                 pSVar8 == (System_Collections_Generic_Dictionary_object__int__o *)
                                           0x0)) goto LAB_1806c22c0;
                              bVar23 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                                                 (pSVar8,pIVar42,
                                                  (MethodInfo_FF1420 *)
                                                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                                                 );
                              if (bVar23) {
                                if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                                  il2cpp_runtime_class_init(GridMgr_TypeInfo);
                                }
                                pGVar2 = GridMgr_TypeInfo->static_fields->I;
                                if ((pGVar2 == (GridMgr_o *)0x0) ||
                                   (pSVar9 = (System_Collections_Generic_Dictionary_object__object__o
                                              *)(pGVar2->fields).PieceColDict,
                                   pSVar9 == (System_Collections_Generic_Dictionary_object__object__o
                                              *)0x0)) goto LAB_1806c22c0;
                                pGVar36 = (GridPieceObj_o *)
                                          System_Collections_Generic_Dictionary<object,_object>__get_Item
                                                    (pSVar9,pIVar42,
                                                     (MethodInfo_10122E0 *)
                                                                                                          
                                                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                                                  );
                                pSVar3 = (__this->fields).TouchingCols;
                                if (pSVar3 == (System_Collections_Generic_List_Collider2D__o *)0x0)
                                goto LAB_1806c22c0;
                                bVar23 = System_Collections_Generic_List<object>__Contains
                                                   ((System_Collections_Generic_List_object__o *)
                                                    pSVar3,pIVar42,
                                                    (MethodInfo_13D1580 *)
                                                                                                        
                                                  Method_System_Collections_Generic_List<Collider2D>_Contains__
                                                  );
                                if (bVar23) {
                                  pSVar3 = (__this->fields).JustAddedTouchingCols;
                                  if (pSVar3 == (System_Collections_Generic_List_Collider2D__o *)0x0
                                     ) goto LAB_1806c22c0;
                                  bVar24 = System_Collections_Generic_List<object>__Contains
                                                     ((System_Collections_Generic_List_object__o *)
                                                      pSVar3,pIVar42,
                                                      (MethodInfo_13D1580 *)
                                                                                                            
                                                  Method_System_Collections_Generic_List<Collider2D>_Contains__
                                                  );
                                  if ((bVar24) || ((__this->fields).CurState == 2))
                                  goto code_r0x0001806c0c05;
                                }
                                else {
code_r0x0001806c0c05:
                                  if (pGVar36 == (GridPieceObj_o *)0x0) goto LAB_1806c22c0;
                                  cVar25 = (*(pGVar36->klass->vtable)._30_CanBeDamaged.methodPtr)
                                                     (pGVar36);
                                  if (cVar25 != '\0') {
                                    iVar26 = (pGVar36->fields).Type;
                                    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                                      il2cpp_runtime_class_init();
                                    }
                                    bVar24 = StatUtl__IsStoneAlly(iVar26,(MethodInfo *)0x0);
                                    lVar54 = uStack_2e8;
                                    if (!bVar24) {
                                      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                                        il2cpp_runtime_class_init(GridMgr_TypeInfo);
                                      }
                                      pGVar2 = GridMgr_TypeInfo->static_fields->I;
                                      if ((pGVar2 == (GridMgr_o *)0x0) ||
                                         (pHVar4 = (__this->fields).Inst,
                                         pHVar4 == (HeroInst_o *)0x0)) goto LAB_1806c22c0;
                                      iVar26 = HeroInst__GetBabyModifiedRangeProperty
                                                         (pHVar4,0x90,(__this->fields)._isBaby,
                                                          (pGVar2->fields).MiscRndThreadSafe,
                                                          (MethodInfo *)0x0);
                                      pGVar39 = (pGVar36->fields).Inst;
                                      if (pGVar39 == (GridPieceInst_o *)0x0) goto LAB_1806c22c0;
                                      if ((longlong)iVar26 < (pGVar39->fields).CurHealth) {
                                        pHVar4 = (__this->fields).Inst;
                                        if (pHVar4 == (HeroInst_o *)0x0) goto LAB_1806c22c0;
                                        iVar29 = (*(pHVar4->klass->vtable)._5_GetProperty.methodPtr)
                                                           (pHVar4,0x6e,0xffffffff);
                                        pSVar41 = (StatusEffect_o *)
                                                  thunk_FUN_1802f0450(StatusEffect_TypeInfo);
                                        StatusEffect___ctor(pSVar41,10,(float)iVar29,
                                                            (MethodInfo *)0x0);
                                        pGVar39 = (pGVar36->fields).Inst;
                                        if (pGVar39 == (GridPieceInst_o *)0x0) goto LAB_1806c22c0;
                                        GridPieceInst__ApplyStatusEffect
                                                  (pGVar39,pSVar41,(__this->fields).Inst,
                                                   (MethodInfo *)0x0);
                                        UVar44 = UStack_2c8;
                                      }
                                      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                                        il2cpp_runtime_class_init(GridMgr_TypeInfo);
                                      }
                                      pGVar2 = GridMgr_TypeInfo->static_fields->I;
                                      if (pGVar2 == (GridMgr_o *)0x0) goto LAB_1806c22c0;
                                      bVar24 = GridMgr__DamagePiece
                                                         (pGVar2,pGVar36,iVar26,8,__this,1,
                                                          (MethodInfo *)0x0);
                                      if (bVar24) {
                                        pHVar4 = (__this->fields).Inst;
                                        if ((pHVar4 == (HeroInst_o *)0x0) ||
                                           (pHVar37 = HeroInst__GetStatData
                                                                (pHVar4,(MethodInfo *)0x0),
                                           pHVar37 == (HeroStatData_o *)0x0)) goto LAB_1806c22c0;
                                        HeroStatData__MarkAOEDmgDealt
                                                  (pHVar37,iVar26,(pGVar36->fields).Inst,
                                                   (MethodInfo *)0x0);
                                      }
                                      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                                        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                                      }
                                      pAVar10 = AudioMgr_TypeInfo->static_fields->I;
                                      pUVar31 = UnityEngine_Component__get_transform
                                                          ((UnityEngine_Component_o *)__this,
                                                           (MethodInfo *)0x0);
                                      if (pAVar10 == (AudioMgr_o *)0x0) goto LAB_1806c22c0;
                                      AudioMgr__PlayEvent(pAVar10,StringLiteral_8983,pUVar31,1.0,
                                                          (MethodInfo *)0x0);
                                      lVar54 = uStack_2e8;
                                      UVar47 = UStack_2f0;
                                      if (!bVar23) {
                                        pSVar3 = (__this->fields).TouchingCols;
                                        if (pSVar3 == (System_Collections_Generic_List_Collider2D__o
                                                       *)0x0) goto LAB_1806c22c0;
                                        FUN_180001f30(pSVar3,pIVar42,
                                                                                                            
                                                  Method_System_Collections_Generic_List<Collider2D>_Add__
                                                  );
                                        pSVar3 = (__this->fields).JustAddedTouchingCols;
                                        if (pSVar3 == (System_Collections_Generic_List_Collider2D__o
                                                       *)0x0) goto LAB_1806c22c0;
                                        FUN_180001f30(pSVar3,pIVar42,
                                                                                                            
                                                  Method_System_Collections_Generic_List<Collider2D>_Add__
                                                  );
                                        lVar54 = uStack_2e8;
                                        UVar47 = UStack_2f0;
                                      }
                                    }
                                  }
                                }
                                pSVar3 = (__this->fields).JustTouchedCols;
                                if (pSVar3 == (System_Collections_Generic_List_Collider2D__o *)0x0)
                                goto LAB_1806c22c0;
                                FUN_180001f30(pSVar3,pIVar42);
                              }
                              UVar47 = (UnityEngine_Vector2_Fields)((longlong)UVar47 + 1);
                              uStack_2e8 = lVar54 + 8;
                              UVar48.x = (float)((int)UVar48.x + 1);
                              UVar48.y = 0.0;
                              uVar49 = uStack_2d8;
                              UStack_2f0 = UVar47;
                            } while ((longlong)UVar47 < (longlong)UVar44);
                          }
                          if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init(ColMgr_TypeInfo);
                          }
                          pCVar6 = ColMgr_TypeInfo->static_fields->I;
                          if (pCVar6 == (ColMgr_o *)0x0) goto LAB_1806c22c0;
                          ColMgr__ReleaseColAlloc(pCVar6,iVar27,(MethodInfo *)0x0);
                          uVar43 = uStackX_20;
                          bVar23 = bVar22;
                          break;
                        default:
                          if ((iVar26 == 0x23) && ((__this->fields)._isBaby == false)) {
                            fVar57 = BallObj__GetCurTime(__this,(MethodInfo *)0x0);
                            pSVar46 = (__this->fields)._nextSpecialActionTime;
                            if (pSVar46 == (System_Single_array *)0x0) goto LAB_1806c22d2;
                            if (*(uint *)&pSVar46->max_length <= uVar43) goto LAB_1806c22cc;
                            if ((pSVar46->m_Items[uVar49] <= fVar57) && (!bVar23)) {
                              pUVar31 = UnityEngine_Component__get_transform
                                                  ((UnityEngine_Component_o *)__this,
                                                   (MethodInfo *)0x0);
                              if (pUVar31 == (UnityEngine_Transform_o *)0x0) goto LAB_1806c22d2;
                              pUVar32 = UnityEngine_Transform__get_position
                                                  (&UStack_118,pUVar31,(MethodInfo *)0x0);
                              fVar57 = (pUVar32->fields).y;
                              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                                il2cpp_runtime_class_init(GridMgr_TypeInfo);
                              }
                              pGVar2 = GridMgr_TypeInfo->static_fields->I;
                              if (pGVar2 == (GridMgr_o *)0x0) goto LAB_1806c22d2;
                              if ((pGVar2->fields).AttackY <= fVar57) {
                                pSVar46 = (__this->fields)._nextSpecialActionTime;
                                fVar57 = BallObj__GetCurTime(__this,(MethodInfo *)0x0);
                                pHVar4 = (__this->fields).Inst;
                                if ((pHVar4 == (HeroInst_o *)0x0) ||
                                   (iVar29 = (*(pHVar4->klass->vtable)._5_GetProperty.methodPtr)
                                                       (pHVar4,0xa5),
                                   pSVar46 == (System_Single_array *)0x0)) goto LAB_1806c22d2;
                                if (*(uint *)&pSVar46->max_length <= uVar43) goto LAB_1806c22cc;
                                pSVar46->m_Items[uVar49] = (float)iVar29 * 0.1 + fVar57;
                                BallObj__PulseScale(__this,0.4,0.2,(MethodInfo *)0x0);
                                pBVar11 = BallMgr_TypeInfo->static_fields->I;
                                if ((pBVar11 == (BallMgr_o *)0x0) ||
                                   (pSVar12 = (pBVar11->fields).SideBalls,
                                   pSVar12 == (System_Collections_Generic_List_BallObj__o *)0x0))
                                goto LAB_1806c22d2;
                                if (999 < (pSVar12->fields)._size) goto LAB_1806c117a;
                                if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                                  il2cpp_runtime_class_init(GridMgr_TypeInfo);
                                }
                                pGVar2 = GridMgr_TypeInfo->static_fields->I;
                                if (((pGVar2 == (GridMgr_o *)0x0) ||
                                    (pUVar13 = UpgradeMgr_TypeInfo->static_fields->I,
                                    pUVar13 == (UpgradeMgr_o *)0x0)) ||
                                   (pTVar14 = (pGVar2->fields).MiscRndThreadSafe,
                                   pTVar14 == (ThreadSafeRandom_o *)0x0)) goto LAB_1806c22d2;
                                iVar26 = ThreadSafeRandom__RandomRange
                                                   (pTVar14,(pUVar13->fields).MinCornucopiaBabies,
                                                    (pUVar13->fields).MaxCornucopiaBabies,
                                                    (MethodInfo *)0x0);
                                UVar51.x = (__this->fields).AimDir.fields.x;
                                UVar51.y = (__this->fields).AimDir.fields.y;
                                fStack_278 = UVar51.x;
                                fStack_274 = UVar51.y;
                                iVar29 = 0;
                                UStack_2c8 = UVar51;
                                if (0 < iVar26 + 1) {
                                  do {
                                    pHVar4 = (__this->fields).Inst;
                                    pBVar11 = BallMgr_TypeInfo->static_fields->I;
                                    pUVar31 = UnityEngine_Component__get_transform
                                                        ((UnityEngine_Component_o *)__this,
                                                         (MethodInfo *)0x0);
                                    if (pUVar31 == (UnityEngine_Transform_o *)0x0)
                                    goto LAB_1806c22d2;
                                    pUVar32 = UnityEngine_Transform__get_position
                                                        (&UStack_108,pUVar31,(MethodInfo *)0x0);
                                    uVar61._0_4_ = (pUVar32->fields).x;
                                    uVar61._4_4_ = (pUVar32->fields).y;
                                    fVar57 = (pUVar32->fields).z;
                                    fVar58 = UnityEngine_Random__Range(-30.0,30.0,(MethodInfo *)0x0)
                                    ;
                                    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                                      il2cpp_runtime_class_init();
                                    }
                                    UVar40 = Mathk__Rotate(UVar51,fVar58,(MethodInfo *)0x0);
                                    if (pBVar11 == (BallMgr_o *)0x0) goto LAB_1806c22d2;
                                    UStack_1e8.fields._0_8_ = uVar61;
                                    UStack_1e8.fields.z = fVar57;
                                    pBVar38 = BallMgr__CreateSideBall
                                                        (pBVar11,pHVar4,&UStack_1e8,UVar40,1,
                                                         (MethodInfo *)0x0);
                                    if (pBVar38 == (BallObj_o *)0x0) goto LAB_1806c22d2;
                                    (pBVar38->fields).ParentInst = (__this->fields).Inst;
                                    thunk_FUN_180331db0(&(pBVar38->fields).ParentInst);
                                    iVar29 = iVar29 + 1;
                                    uVar43 = uStackX_20;
                                  } while (iVar29 < iVar26 + 1);
                                }
                                if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                                  il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                                }
                                pAVar10 = AudioMgr_TypeInfo->static_fields->I;
                                pUVar31 = UnityEngine_Component__get_transform
                                                    ((UnityEngine_Component_o *)__this,
                                                     (MethodInfo *)0x0);
                                if ((pUVar31 == (UnityEngine_Transform_o *)0x0) ||
                                   (pUVar32 = UnityEngine_Transform__get_position
                                                        (&UStack_f8,pUVar31,(MethodInfo *)0x0),
                                   pAVar10 == (AudioMgr_o *)0x0)) goto LAB_1806c22d2;
                                UStack_1d8.fields.x = (pUVar32->fields).x;
                                UStack_1d8.fields.y = (pUVar32->fields).y;
                                UStack_1d8.fields.z = (pUVar32->fields).z;
                                AudioMgr__PlayEvent(pAVar10,StringLiteral_8822,&UStack_1d8,
                                                    (MethodInfo *)0x0);
                                bVar22 = true;
                                uVar49 = uStack_2d8;
                                bVar23 = true;
                              }
                            }
                          }
                        }
                      }
                    }
                    else if (iVar26 < 0x2c) {
                      if (iVar26 == 0x28) {
LAB_1806c1bbb:
                        pHVar4 = (__this->fields).Inst;
                        if (pHVar4 == (HeroInst_o *)0x0) goto LAB_1806c22d2;
                        fVar57 = HeroInst__GetAOERange
                                           (pHVar4,(__this->fields)._isBaby,(MethodInfo *)0x0);
                        if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init(ColMgr_TypeInfo);
                        }
                        pCVar6 = ColMgr_TypeInfo->static_fields->I;
                        if (pCVar6 == (ColMgr_o *)0x0) goto LAB_1806c22d2;
                        iStack_2f8 = ColMgr__GetAvailColAlloc(pCVar6,(MethodInfo *)0x0);
                        pCVar6 = ColMgr_TypeInfo->static_fields->I;
                        if ((pCVar6 == (ColMgr_o *)0x0) ||
                           (pSVar7 = (pCVar6->fields).ColAlloc,
                           pSVar7 == (System_Collections_Generic_List_Collider2D____o *)0x0))
                        goto LAB_1806c22d2;
                        pUVar34 = (UnityEngine_Collider2D_array *)
                                  System_Collections_Generic_List<long>__get_Item__ICF2
                                            ((System_Collections_Generic_List_long__o *)pSVar7,
                                             iStack_2f8,
                                             (MethodInfo_1370710 *)
                                             Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                            );
                        iVar26 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemies;
                        if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init();
                        }
                        UStack_2f0.x = 0.0;
                        UStack_2f0.y = 0.0;
                        iVar26 = UnityEngine_Physics2D__OverlapCircleNonAlloc
                                           ((UnityEngine_Vector2_o)point,fVar57,pUVar34,iVar26,
                                            (MethodInfo *)0x0);
                        UVar44 = (UnityEngine_Vector2_Fields)(longlong)iVar26;
                        UStack_2c8 = UVar44;
                        if (0 < iVar26) {
                          lVar54 = 0x20;
                          UVar50 = UVar48;
                          do {
                            if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                              il2cpp_runtime_class_init(ColMgr_TypeInfo);
                            }
                            pCVar6 = ColMgr_TypeInfo->static_fields->I;
                            if (((pCVar6 == (ColMgr_o *)0x0) ||
                                (pSVar7 = (pCVar6->fields).ColAlloc,
                                pSVar7 == (System_Collections_Generic_List_Collider2D____o *)0x0))
                               || (iVar35 = System_Collections_Generic_List<long>__get_Item__ICF2
                                                      ((System_Collections_Generic_List_long__o *)
                                                       pSVar7,iStack_2f8,
                                                       (MethodInfo_1370710 *)
                                                                                                              
                                                  Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                                  ), iVar35 == 0)) goto LAB_1806c22d2;
                            fVar57 = UVar50.x;
                            if ((uint)*(float *)(iVar35 + 0x18) <= (uint)fVar57) goto LAB_1806c22cc;
                            pIVar42 = *(Il2CppObject **)(iVar35 + lVar54);
                            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                              il2cpp_runtime_class_init(GridMgr_TypeInfo);
                            }
                            pGVar2 = GridMgr_TypeInfo->static_fields->I;
                            if (pGVar2 == (GridMgr_o *)0x0) goto LAB_1806c22d2;
                            pSVar8 = (System_Collections_Generic_Dictionary_object__int__o *)
                                     (pGVar2->fields).PieceColDict;
                            pCVar6 = ColMgr_TypeInfo->static_fields->I;
                            if (((pCVar6 == (ColMgr_o *)0x0) ||
                                (pSVar7 = (pCVar6->fields).ColAlloc,
                                pSVar7 == (System_Collections_Generic_List_Collider2D____o *)0x0))
                               || (iVar35 = System_Collections_Generic_List<long>__get_Item__ICF2
                                                      ((System_Collections_Generic_List_long__o *)
                                                       pSVar7,iStack_2f8,
                                                       (MethodInfo_1370710 *)
                                                                                                              
                                                  Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                                  ), iVar35 == 0)) goto LAB_1806c22d2;
                            if ((uint)*(float *)(iVar35 + 0x18) <= (uint)fVar57) goto LAB_1806c22cc;
                            if (pSVar8 == (System_Collections_Generic_Dictionary_object__int__o *)
                                          0x0) goto LAB_1806c22d2;
                            bVar23 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                                               (pSVar8,*(Il2CppObject **)(iVar35 + lVar54),
                                                (MethodInfo_FF1420 *)
                                                Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                                               );
                            if (bVar23) {
                              pSVar3 = (__this->fields).TouchingCols;
                              if (pSVar3 == (System_Collections_Generic_List_Collider2D__o *)0x0)
                              goto LAB_1806c22d2;
                              bVar23 = System_Collections_Generic_List<object>__Contains
                                                 ((System_Collections_Generic_List_object__o *)
                                                  pSVar3,pIVar42,
                                                  (MethodInfo_13D1580 *)
                                                  Method_System_Collections_Generic_List<Collider2D>_Contains__
                                                 );
                              if (bVar23) {
                                pSVar3 = (__this->fields).JustAddedTouchingCols;
                                if (pSVar3 == (System_Collections_Generic_List_Collider2D__o *)0x0)
                                goto LAB_1806c22d2;
                                bVar24 = System_Collections_Generic_List<object>__Contains
                                                   ((System_Collections_Generic_List_object__o *)
                                                    pSVar3,pIVar42,
                                                    (MethodInfo_13D1580 *)
                                                                                                        
                                                  Method_System_Collections_Generic_List<Collider2D>_Contains__
                                                  );
                                if ((bVar24) || ((__this->fields).CurState == 2))
                                goto LAB_1806c1e23;
                              }
                              else {
LAB_1806c1e23:
                                if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                                  il2cpp_runtime_class_init(GridMgr_TypeInfo);
                                }
                                pGVar2 = GridMgr_TypeInfo->static_fields->I;
                                if (pGVar2 == (GridMgr_o *)0x0) goto LAB_1806c22d2;
                                pSVar9 = (System_Collections_Generic_Dictionary_object__object__o *)
                                         (pGVar2->fields).PieceColDict;
                                if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                                  il2cpp_runtime_class_init(ColMgr_TypeInfo);
                                }
                                pCVar6 = ColMgr_TypeInfo->static_fields->I;
                                if (((pCVar6 == (ColMgr_o *)0x0) ||
                                    (pSVar7 = (pCVar6->fields).ColAlloc,
                                    pSVar7 == (System_Collections_Generic_List_Collider2D____o *)0x0
                                    )) || (iVar35 = 
                                                  System_Collections_Generic_List<long>__get_Item__ICF2
                                                            ((
                                                  System_Collections_Generic_List_long__o *)pSVar7,
                                                  iStack_2f8,
                                                  (MethodInfo_1370710 *)
                                                  Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                                  ), iVar35 == 0)) goto LAB_1806c22d2;
                                if ((uint)*(float *)(iVar35 + 0x18) <= (uint)fVar57)
                                goto LAB_1806c22cc;
                                if (((pSVar9 == (System_Collections_Generic_Dictionary_object__object__o
                                                 *)0x0) ||
                                    (pGVar36 = (GridPieceObj_o *)
                                               System_Collections_Generic_Dictionary<object,_object>__get_Item
                                                         (pSVar9,*(Il2CppObject **)(iVar35 + lVar54)
                                                          ,(MethodInfo_10122E0 *)
                                                                                                                      
                                                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                                                  ), pGVar36 == (GridPieceObj_o *)0x0)) ||
                                   (pGVar39 = (pGVar36->fields).Inst,
                                   pGVar39 == (GridPieceInst_o *)0x0)) goto LAB_1806c22d2;
                                iVar26 = (pGVar39->fields).Type;
                                if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                                  il2cpp_runtime_class_init();
                                }
                                bVar24 = StatUtl__IsStoneAlly(iVar26,(MethodInfo *)0x0);
                                if (!bVar24) {
                                  pHVar4 = (__this->fields).Inst;
                                  pSVar41 = (StatusEffect_o *)
                                            thunk_FUN_1802f0450(StatusEffect_TypeInfo);
                                  StatusEffect___ctor(pSVar41,0,pHVar4,(MethodInfo *)0x0);
                                  pGVar39 = (pGVar36->fields).Inst;
                                  if (pGVar39 == (GridPieceInst_o *)0x0) goto LAB_1806c22d2;
                                  GridPieceInst__ApplyStatusEffect
                                            (pGVar39,pSVar41,(__this->fields).Inst,(MethodInfo *)0x0
                                            );
                                  if ((int)uStack_2e8 == 0x28) {
                                    pHVar4 = (__this->fields).Inst;
                                    pSVar41 = (StatusEffect_o *)
                                              thunk_FUN_1802f0450(StatusEffect_TypeInfo);
                                    StatusEffect___ctor(pSVar41,2,pHVar4,(MethodInfo *)0x0);
                                    pGVar39 = (pGVar36->fields).Inst;
                                    if (pGVar39 == (GridPieceInst_o *)0x0) goto LAB_1806c22d2;
                                    GridPieceInst__ApplyStatusEffect
                                              (pGVar39,pSVar41,(__this->fields).Inst,
                                               (MethodInfo *)0x0);
                                  }
                                  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                                    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                                  }
                                  pAVar10 = AudioMgr_TypeInfo->static_fields->I;
                                  pUVar31 = UnityEngine_Component__get_transform
                                                      ((UnityEngine_Component_o *)pGVar36,
                                                       (MethodInfo *)0x0);
                                  if (pAVar10 == (AudioMgr_o *)0x0) goto LAB_1806c22d2;
                                  AudioMgr__PlayEvent(pAVar10,StringLiteral_8871,pUVar31,1.0,
                                                      (MethodInfo *)0x0);
                                  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                                    il2cpp_runtime_class_init(GridMgr_TypeInfo);
                                  }
                                  pGVar2 = GridMgr_TypeInfo->static_fields->I;
                                  if (pGVar2 == (GridMgr_o *)0x0) goto LAB_1806c22d2;
                                  GridMgr__ApplyHitEffects
                                            (pGVar2,pGVar36,__this,1,(MethodInfo *)0x0);
                                  UVar44 = UStack_2c8;
                                }
                                UVar48 = UStack_2f0;
                                if (!bVar23) {
                                  pSVar3 = (__this->fields).TouchingCols;
                                  if (pSVar3 == (System_Collections_Generic_List_Collider2D__o *)0x0
                                     ) goto LAB_1806c22d2;
                                  FUN_180001f30(pSVar3,pIVar42,
                                                Method_System_Collections_Generic_List<Collider2D>_Add__
                                               );
                                  pSVar3 = (__this->fields).JustAddedTouchingCols;
                                  if (pSVar3 == (System_Collections_Generic_List_Collider2D__o *)0x0
                                     ) goto LAB_1806c22d2;
                                  FUN_180001f30(pSVar3,pIVar42,
                                                Method_System_Collections_Generic_List<Collider2D>_Add__
                                               );
                                  UVar48 = UStack_2f0;
                                }
                              }
                              pSVar3 = (__this->fields).JustTouchedCols;
                              if (pSVar3 == (System_Collections_Generic_List_Collider2D__o *)0x0)
                              goto LAB_1806c22d2;
                              FUN_180001f30(pSVar3,pIVar42);
                            }
                            UVar48 = (UnityEngine_Vector2_Fields)((longlong)UVar48 + 1);
                            UVar50.x = (int)fVar57 + 1;
                            UVar50.y = 0.0;
                            lVar54 = lVar54 + 8;
                            UStack_2f0 = UVar48;
                          } while ((longlong)UVar48 < (longlong)UVar44);
                        }
LAB_1806c1b70:
                        if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init(ColMgr_TypeInfo);
                        }
                        pCVar6 = ColMgr_TypeInfo->static_fields->I;
                        if (pCVar6 == (ColMgr_o *)0x0) goto LAB_1806c22d2;
                        ColMgr__ReleaseColAlloc(pCVar6,iStack_2f8,(MethodInfo *)0x0);
                        uVar49 = uStack_2d8;
                        uVar43 = uStackX_20;
                        bVar23 = bVar22;
                      }
                      else if ((iVar26 == 0x2b) && ((__this->fields)._isBaby == false)) {
                        fVar57 = BallObj__GetCurTime(__this,(MethodInfo *)0x0);
                        pSVar46 = (__this->fields)._nextSpecialActionTime;
                        if (pSVar46 == (System_Single_array *)0x0) goto LAB_1806c22c0;
                        if (*(uint *)&pSVar46->max_length <= uVar43) goto LAB_1806c22c6;
                        if ((pSVar46->m_Items[uVar49] <= fVar57) && (!bVar23)) {
                          pBVar11 = BallMgr_TypeInfo->static_fields->I;
                          if ((pBVar11 == (BallMgr_o *)0x0) ||
                             (pSVar12 = (pBVar11->fields).SideBalls,
                             pSVar12 == (System_Collections_Generic_List_BallObj__o *)0x0))
                          goto LAB_1806c22c0;
                          if ((pSVar12->fields)._size < 1000) {
                            pSVar46 = (__this->fields)._nextSpecialActionTime;
                            fVar57 = BallObj__GetCurTime(__this,(MethodInfo *)0x0);
                            pHVar4 = (__this->fields).Inst;
                            if (pHVar4 == (HeroInst_o *)0x0) goto LAB_1806c22c0;
                            iVar29 = (*(pHVar4->klass->vtable)._5_GetProperty.methodPtr)
                                               (pHVar4,0xa5,0xffffffff);
                            if (*(uint *)&pSVar46->max_length <= uVar43) goto LAB_1806c22c6;
                            pSVar46->m_Items[uVar49] = (float)iVar29 * 0.1 + fVar57;
                            BallObj__PulseScale(__this,0.4,0.2,(MethodInfo *)0x0);
                            pHVar4 = (__this->fields).Inst;
                            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                              il2cpp_runtime_class_init(GridMgr_TypeInfo);
                            }
                            pGVar2 = GridMgr_TypeInfo->static_fields->I;
                            if ((pGVar2 == (GridMgr_o *)0x0) || (pHVar4 == (HeroInst_o *)0x0))
                            goto LAB_1806c22c0;
                            iVar29 = FUN_180003cb0(8,pHVar4,0x4e,0x32,
                                                   (pGVar2->fields).MiscRndThreadSafe);
                            pGVar2 = GridMgr_TypeInfo->static_fields->I;
                            if ((pGVar2 == (GridMgr_o *)0x0) ||
                               ((pUVar13 = UpgradeMgr_TypeInfo->static_fields->I,
                                pUVar13 == (UpgradeMgr_o *)0x0 ||
                                (pTVar14 = (pGVar2->fields).MiscRndThreadSafe,
                                pTVar14 == (ThreadSafeRandom_o *)0x0)))) goto LAB_1806c22c0;
                            iVar26 = ThreadSafeRandom__RandomRange
                                               (pTVar14,(pUVar13->fields).MinCornucopiaBabies,
                                                (pUVar13->fields).MaxCornucopiaBabies + 1,
                                                (MethodInfo *)0x0);
                            uVar43 = uStackX_20;
                            if (0 < iVar29 + iVar26) {
                              do {
                                v.x = (__this->fields).AimDir.fields.x;
                                v.y = (__this->fields).AimDir.fields.y;
                                UStack_2c8 = v;
                                fVar57 = UnityEngine_Random__Range(-30.0,30.0,(MethodInfo *)0x0);
                                if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                                  il2cpp_runtime_class_init();
                                }
                                UStack_2f0 = (UnityEngine_Vector2_Fields)
                                             Mathk__Rotate((UnityEngine_Vector2_o)v,fVar57,
                                                           (MethodInfo *)0x0);
                                UStack_298.x = UStack_2f0.x;
                                fVar58 = UStack_2f0.x;
                                fVar57 = UStack_2f0.y;
                                if ((float)((uint)UStack_2f0.y & 0x7fffffff) < 0.125) {
                                  if (UStack_2f0.y < 0.0) {
                                    fVar57 = -1.0;
                                  }
                                  else {
                                    fVar57 = 1.0;
                                  }
                                  fVar58 = UnityEngine_Random__Range(0.1,0.15,(MethodInfo *)0x0);
                                  UStack_298.y = fVar58 * fVar57;
                                  UStack_2f0 = (UnityEngine_Vector2_Fields)
                                               UnityEngine_Vector2__get_normalized
                                                         ((UnityEngine_Vector2_o)&UStack_298,
                                                          (MethodInfo *)0x0);
                                  fVar58 = UStack_2f0.x;
                                  fVar57 = UStack_2f0.y;
                                }
                                pHVar4 = (__this->fields).Inst;
                                pBVar11 = BallMgr_TypeInfo->static_fields->I;
                                pUVar31 = UnityEngine_Component__get_transform
                                                    ((UnityEngine_Component_o *)__this,
                                                     (MethodInfo *)0x0);
                                if ((pUVar31 == (UnityEngine_Transform_o *)0x0) ||
                                   (pUVar32 = UnityEngine_Transform__get_position
                                                        (&UStack_168,pUVar31,(MethodInfo *)0x0),
                                   pBVar11 == (BallMgr_o *)0x0)) goto LAB_1806c22c0;
                                UStack_228.fields.x = (pUVar32->fields).x;
                                UStack_228.fields.y = (pUVar32->fields).y;
                                UStack_228.fields.z = (pUVar32->fields).z;
                                UStack_298.y = fVar57;
                                UStack_298.x = fVar58;
                                pBVar38 = BallMgr__CreateSideBall
                                                    (pBVar11,pHVar4,&UStack_228,
                                                     (UnityEngine_Vector2_o)UStack_298,1,
                                                     (MethodInfo *)0x0);
                                if (pBVar38 == (BallObj_o *)0x0) goto LAB_1806c22c0;
                                (pBVar38->fields).ParentInst = (__this->fields).ParentInst;
                                thunk_FUN_180331db0(&(pBVar38->fields).ParentInst);
                                if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                                  il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                                }
                                pAVar10 = AudioMgr_TypeInfo->static_fields->I;
                                pUVar31 = UnityEngine_Component__get_transform
                                                    ((UnityEngine_Component_o *)__this,
                                                     (MethodInfo *)0x0);
                                if ((pUVar31 == (UnityEngine_Transform_o *)0x0) ||
                                   (pUVar32 = UnityEngine_Transform__get_position
                                                        (&UStack_158,pUVar31,(MethodInfo *)0x0),
                                   pAVar10 == (AudioMgr_o *)0x0)) goto LAB_1806c22c0;
                                UStack_218.fields.x = (pUVar32->fields).x;
                                UStack_218.fields.y = (pUVar32->fields).y;
                                UStack_218.fields.z = (pUVar32->fields).z;
                                AudioMgr__PlayEvent(pAVar10,StringLiteral_8829,&UStack_218,
                                                    (MethodInfo *)0x0);
                                UVar48.x = (float)((int)UVar48.x + 1);
                                UVar48.y = 0.0;
                                bVar23 = bVar22;
                              } while ((int)UVar48.x < iVar29 + iVar26);
                            }
                          }
                        }
                      }
                    }
                    else if (iVar26 == 0x2f) {
                      fVar57 = BallObj__GetCurTime(__this,(MethodInfo *)0x0);
                      pSVar46 = (__this->fields)._nextSpecialActionTime;
                      if (pSVar46 == (System_Single_array *)0x0) goto LAB_1806c22d2;
                      if (*(uint *)&pSVar46->max_length <= uVar43) goto LAB_1806c22cc;
                      if ((pSVar46->m_Items[uVar49] <= fVar57) && (!bVar23)) {
                        pUVar31 = UnityEngine_Component__get_transform
                                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                        if (pUVar31 == (UnityEngine_Transform_o *)0x0) goto LAB_1806c22d2;
                        pUVar32 = UnityEngine_Transform__get_position
                                            (&UStack_1a8,pUVar31,(MethodInfo *)0x0);
                        fVar57 = (pUVar32->fields).y;
                        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init(GridMgr_TypeInfo);
                        }
                        pGVar2 = GridMgr_TypeInfo->static_fields->I;
                        if (pGVar2 == (GridMgr_o *)0x0) goto LAB_1806c22d2;
                        if ((pGVar2->fields).AttackY <= fVar57) {
                          pHVar4 = (__this->fields).Inst;
                          pFVar5 = FXMgr_TypeInfo->static_fields->I;
                          pUVar31 = UnityEngine_Component__get_transform
                                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                          if ((pUVar31 == (UnityEngine_Transform_o *)0x0) ||
                             (pUVar32 = UnityEngine_Transform__get_position
                                                  (&UStack_198,pUVar31,(MethodInfo *)0x0),
                             pFVar5 == (FXMgr_o *)0x0)) goto LAB_1806c22d2;
                          UStack_1b8.fields.x = (pUVar32->fields).x;
                          UStack_1b8.fields.y = (pUVar32->fields).y;
                          UStack_1b8.fields.z = (pUVar32->fields).z;
                          FXMgr__CreateRadialVFX(pFVar5,0x2f,pHVar4,&UStack_1b8,(MethodInfo *)0x0);
                          pSVar46 = (__this->fields)._nextSpecialActionTime;
                          fVar57 = BallObj__GetCurTime(__this,(MethodInfo *)0x0);
                          fVar58 = UnityEngine_Random__Range(1.5,2.0,(MethodInfo *)0x0);
LAB_1806c1145:
                          if (pSVar46 == (System_Single_array *)0x0) goto LAB_1806c22d2;
                          if (*(uint *)&pSVar46->max_length <= uVar43) {
LAB_1806c22cc:
                            FUN_1802b5700();
                            pcVar21 = (code *)swi(3);
                            (*pcVar21)();
                            return;
                          }
                          pSVar46->m_Items[uVar49] = fVar58 + fVar57;
                          BallObj__PulseScale(__this,0.4,0.2,(MethodInfo *)0x0);
LAB_1806c117a:
                          bVar22 = true;
                          bVar23 = true;
                        }
                      }
                    }
                    else if (iVar26 == 0x36) {
                      if ((__this->fields).CurState != 3) {
                        pHVar4 = (__this->fields).Inst;
                        if (pHVar4 != (HeroInst_o *)0x0) {
                          iVar26 = HeroInst__GetBabyModifiedProperty
                                             (pHVar4,0x5d,0x16,(__this->fields)._isBaby,
                                              (MethodInfo *)0x0);
                          if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init(ColMgr_TypeInfo);
                          }
                          pCVar6 = ColMgr_TypeInfo->static_fields->I;
                          if (pCVar6 != (ColMgr_o *)0x0) {
                            iStack_2f8 = ColMgr__GetAvailColAlloc(pCVar6,(MethodInfo *)0x0);
                            pUVar31 = UnityEngine_Component__get_transform
                                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0
                                                );
                            if (pUVar31 != (UnityEngine_Transform_o *)0x0) {
                              pUVar33 = (UnityEngine_Vector2_Fields *)
                                        UnityEngine_Transform__get_position
                                                  (&UStack_188,pUVar31,(MethodInfo *)0x0);
                              UVar44 = *pUVar33;
                              pCVar6 = ColMgr_TypeInfo->static_fields->I;
                              UStack_2c8 = UVar44;
                              if ((pCVar6 != (ColMgr_o *)0x0) &&
                                 (pSVar7 = (pCVar6->fields).ColAlloc,
                                 pSVar7 != (System_Collections_Generic_List_Collider2D____o *)0x0))
                              {
                                pUVar34 = (UnityEngine_Collider2D_array *)
                                          System_Collections_Generic_List<long>__get_Item__ICF2
                                                    ((System_Collections_Generic_List_long__o *)
                                                     pSVar7,iStack_2f8,
                                                     (MethodInfo_1370710 *)
                                                                                                          
                                                  Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                                  );
                                iVar27 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemies;
                                if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
                                  il2cpp_runtime_class_init();
                                }
                                iVar26 = UnityEngine_Physics2D__OverlapCircleNonAlloc
                                                   ((UnityEngine_Vector2_o)UVar44,(float)iVar26,
                                                    pUVar34,iVar27,(MethodInfo *)0x0);
                                UVar44 = (UnityEngine_Vector2_Fields)(longlong)iVar26;
                                UStack_2f0 = UVar44;
                                if (0 < iVar26) {
                                  lVar54 = 0x20;
                                  UVar51 = UVar48;
                                  do {
                                    if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                                      il2cpp_runtime_class_init(ColMgr_TypeInfo);
                                    }
                                    pCVar6 = ColMgr_TypeInfo->static_fields->I;
                                    if (((pCVar6 == (ColMgr_o *)0x0) ||
                                        (pSVar7 = (pCVar6->fields).ColAlloc,
                                        pSVar7 == (System_Collections_Generic_List_Collider2D____o *
                                                  )0x0)) ||
                                       (iVar35 = System_Collections_Generic_List<long>__get_Item__ICF2
                                                           ((System_Collections_Generic_List_long__o
                                                             *)pSVar7,iStack_2f8,
                                                            (MethodInfo_1370710 *)
                                                                                                                        
                                                  Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                                  ), iVar35 == 0)) goto LAB_1806c22d2;
                                    if ((uint)*(float *)(iVar35 + 0x18) <= (uint)UVar48.x)
                                    goto LAB_1806c22cc;
                                    pIVar42 = *(Il2CppObject **)(lVar54 + iVar35);
                                    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                                      il2cpp_runtime_class_init(GridMgr_TypeInfo);
                                    }
                                    pGVar2 = GridMgr_TypeInfo->static_fields->I;
                                    if ((pGVar2 == (GridMgr_o *)0x0) ||
                                       (pSVar8 = (System_Collections_Generic_Dictionary_object__int__o
                                                  *)(pGVar2->fields).PieceColDict,
                                       pSVar8 == (System_Collections_Generic_Dictionary_object__int__o
                                                  *)0x0)) goto LAB_1806c22d2;
                                    bVar23 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                                                       (pSVar8,pIVar42,
                                                        (MethodInfo_FF1420 *)
                                                                                                                
                                                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                                                  );
                                    if (bVar23) {
                                      pSVar3 = (__this->fields).TouchingCols;
                                      if (pSVar3 == (System_Collections_Generic_List_Collider2D__o *
                                                    )0x0) goto LAB_1806c22d2;
                                      bVar23 = System_Collections_Generic_List<object>__Contains
                                                         ((System_Collections_Generic_List_object__o
                                                           *)pSVar3,pIVar42,
                                                          (MethodInfo_13D1580 *)
                                                                                                                    
                                                  Method_System_Collections_Generic_List<Collider2D>_Contains__
                                                  );
                                      if (bVar23) {
                                        pSVar3 = (__this->fields).JustAddedTouchingCols;
                                        if (pSVar3 == (System_Collections_Generic_List_Collider2D__o
                                                       *)0x0) goto LAB_1806c22d2;
                                        bVar24 = System_Collections_Generic_List<object>__Contains
                                                           ((
                                                  System_Collections_Generic_List_object__o *)pSVar3
                                                  ,pIVar42,(MethodInfo_13D1580 *)
                                                                                                                      
                                                  Method_System_Collections_Generic_List<Collider2D>_Contains__
                                                  );
                                        if ((bVar24) || ((__this->fields).CurState == 2))
                                        goto LAB_1806bee95;
                                      }
                                      else {
LAB_1806bee95:
                                        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                                          il2cpp_runtime_class_init(GridMgr_TypeInfo);
                                        }
                                        pGVar2 = GridMgr_TypeInfo->static_fields->I;
                                        if (((pGVar2 == (GridMgr_o *)0x0) ||
                                            (pSVar9 = (
                                                  System_Collections_Generic_Dictionary_object__object__o
                                                  *)(pGVar2->fields).PieceColDict,
                                            pSVar9 == (
                                                  System_Collections_Generic_Dictionary_object__object__o
                                                  *)0x0)) ||
                                           (pGVar36 = (GridPieceObj_o *)
                                                                                                            
                                                  System_Collections_Generic_Dictionary<object,_object>__get_Item
                                                            (pSVar9,pIVar42,
                                                             (MethodInfo_10122E0 *)
                                                                                                                          
                                                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                                                  ), pGVar36 == (GridPieceObj_o *)0x0))
                                        goto LAB_1806c22d2;
                                        cVar25 = (*(pGVar36->klass->vtable)._30_CanBeDamaged.
                                                   methodPtr)(pGVar36);
                                        if (cVar25 != '\0') {
                                          iVar26 = (pGVar36->fields).Type;
                                          if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                                            il2cpp_runtime_class_init();
                                          }
                                          bVar24 = StatUtl__IsStoneAlly(iVar26,(MethodInfo *)0x0);
                                          if (!bVar24) {
                                            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                                              il2cpp_runtime_class_init(GridMgr_TypeInfo);
                                            }
                                            pGVar2 = GridMgr_TypeInfo->static_fields->I;
                                            if ((pGVar2 == (GridMgr_o *)0x0) ||
                                               (pHVar4 = (__this->fields).Inst,
                                               pHVar4 == (HeroInst_o *)0x0)) goto LAB_1806c22d2;
                                            iVar26 = HeroInst__GetBabyModifiedRangeProperty
                                                               (pHVar4,0xb5,(__this->fields)._isBaby
                                                                ,(pGVar2->fields).MiscRndThreadSafe,
                                                                (MethodInfo *)0x0);
                                            pGVar2 = GridMgr_TypeInfo->static_fields->I;
                                            if (pGVar2 == (GridMgr_o *)0x0) goto LAB_1806c22d2;
                                            bVar24 = GridMgr__DamagePiece
                                                               (pGVar2,pGVar36,iVar26,0x11,__this,1,
                                                                (MethodInfo *)0x0);
                                            if (bVar24) {
                                              pHVar4 = (__this->fields).Inst;
                                              if ((pHVar4 == (HeroInst_o *)0x0) ||
                                                 (pHVar37 = HeroInst__GetStatData
                                                                      (pHVar4,(MethodInfo *)0x0),
                                                 pHVar37 == (HeroStatData_o *)0x0))
                                              goto LAB_1806c22d2;
                                              HeroStatData__MarkAOEDmgDealt
                                                        (pHVar37,iVar26,(pGVar36->fields).Inst,
                                                         (MethodInfo *)0x0);
                                            }
                                          }
                                        }
                                        UVar44 = UStack_2f0;
                                        if (!bVar23) {
                                          pSVar3 = (__this->fields).TouchingCols;
                                          if (pSVar3 == (
                                                  System_Collections_Generic_List_Collider2D__o *)
                                                  0x0) goto LAB_1806c22d2;
                                          FUN_180001f30(pSVar3,pIVar42,
                                                                                                                
                                                  Method_System_Collections_Generic_List<Collider2D>_Add__
                                                  );
                                          pSVar3 = (__this->fields).JustAddedTouchingCols;
                                          if (pSVar3 == (
                                                  System_Collections_Generic_List_Collider2D__o *)
                                                  0x0) goto LAB_1806c22d2;
                                          FUN_180001f30(pSVar3,pIVar42,
                                                                                                                
                                                  Method_System_Collections_Generic_List<Collider2D>_Add__
                                                  );
                                          UVar44 = UStack_2f0;
                                        }
                                      }
                                      pSVar3 = (__this->fields).JustTouchedCols;
                                      if (pSVar3 == (System_Collections_Generic_List_Collider2D__o *
                                                    )0x0) goto LAB_1806c22d2;
                                      FUN_180001f30(pSVar3,pIVar42);
                                    }
                                    UVar48.x = (float)((int)UVar48.x + 1);
                                    UVar48.y = 0.0;
                                    UVar51 = (UnityEngine_Vector2_Fields)((longlong)UVar51 + 1);
                                    lVar54 = lVar54 + 8;
                                    uVar43 = uStackX_20;
                                  } while ((longlong)UVar51 < (longlong)UVar44);
                                }
                                goto LAB_1806bf0ab;
                              }
                            }
                          }
                        }
                        goto LAB_1806c22d2;
                      }
                    }
                    else if (iVar26 == 0x3d) {
                      fVar57 = BallObj__GetCurTime(__this,(MethodInfo *)0x0);
                      pSVar46 = (__this->fields)._nextSpecialActionTime;
                      if (pSVar46 == (System_Single_array *)0x0) goto LAB_1806c22c0;
                      if (*(uint *)&pSVar46->max_length <= uVar43) {
LAB_1806c22c6:
                        FUN_1802b5700();
                        pcVar21 = (code *)swi(3);
                        (*pcVar21)();
                        return;
                      }
                      if (pSVar46->m_Items[uVar49] <= fVar57) {
                        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init(GridMgr_TypeInfo);
                        }
                        pHVar4 = (__this->fields).Inst;
                        pGVar2 = GridMgr_TypeInfo->static_fields->I;
                        pUVar31 = UnityEngine_Component__get_transform
                                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                        if ((pUVar31 == (UnityEngine_Transform_o *)0x0) ||
                           (pUVar32 = UnityEngine_Transform__get_position
                                                (&UStack_178,pUVar31,(MethodInfo *)0x0),
                           pGVar2 == (GridMgr_o *)0x0)) goto LAB_1806c22c0;
                        UStack_268.fields.x = (__this->fields).AimDir.fields.x;
                        UStack_268.fields.y = (__this->fields).AimDir.fields.y;
                        UStack_268.fields.z = (__this->fields).AimDir.fields.z;
                        UStack_258.fields.x = (pUVar32->fields).x;
                        UStack_258.fields.y = (pUVar32->fields).y;
                        UStack_258.fields.z = (pUVar32->fields).z;
                        GridMgr__RunAOE(pGVar2,(GridPieceObj_o *)0x0,__this,pHVar4,&UStack_258,
                                        &UStack_268,(__this->fields)._isBaby,true,(MethodInfo *)0x0)
                        ;
                        pHVar4 = (__this->fields).Inst;
                        if (pHVar4 == (HeroInst_o *)0x0) goto LAB_1806c22c0;
                        fVar57 = HeroInst__GetAOERange
                                           (pHVar4,(__this->fields)._isBaby,(MethodInfo *)0x0);
                        pHVar4 = (__this->fields).Inst;
                        if (pHVar4 == (HeroInst_o *)0x0) goto LAB_1806c22c0;
                        iVar26 = HeroInst__GetDamageType(pHVar4,(MethodInfo *)0x0);
                        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init();
                        }
                        pAVar10 = AudioMgr_TypeInfo->static_fields->I;
                        pUVar31 = UnityEngine_Component__get_transform
                                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                        if (pAVar10 == (AudioMgr_o *)0x0) goto LAB_1806c22c0;
                        AudioMgr__PlayEvent(pAVar10,StringLiteral_8976,pUVar31,1.0,(MethodInfo *)0x0
                                           );
                        pFVar5 = FXMgr_TypeInfo->static_fields->I;
                        if (pFVar5 == (FXMgr_o *)0x0) goto LAB_1806c22c0;
                        UStack_248.fields.z = fStack_2e0;
                        UStack_248.fields._0_8_ = uVar61;
                        FXMgr__CreateRadialVFX(pFVar5,3,iVar26,&UStack_248,fVar57,(MethodInfo *)0x0)
                        ;
                        pGVar2 = GridMgr_TypeInfo->static_fields->I;
                        pHVar4 = (__this->fields).Inst;
                        if (pHVar4 == (HeroInst_o *)0x0) goto LAB_1806c22c0;
                        iVar27 = HeroInst__GetBabyModifiedProperty
                                           (pHVar4,0x19,(__this->fields)._isBaby,(MethodInfo *)0x0);
                        pHVar4 = (__this->fields).Inst;
                        if ((pHVar4 == (HeroInst_o *)0x0) ||
                           (iVar28 = HeroInst__GetBabyModifiedProperty
                                               (pHVar4,0x1a,(__this->fields)._isBaby,
                                                (MethodInfo *)0x0), pGVar2 == (GridMgr_o *)0x0))
                        goto LAB_1806c22c0;
                        fStack_230 = fStack_2e0;
                        UStack_238 = UStack_270;
                        ptB.fields.y = fVar57 * 0.5 + fVar56;
                        ptB.fields.x = fVar57 * 0.5 + fVar59;
                        UVar40.fields.y = (float)((uint)fVar57 ^ 0x80000000) * 0.5 + fVar56;
                        UVar40.fields.x = (float)((uint)fVar57 ^ 0x80000000) * 0.5 + fVar59;
                        GridMgr__DamageAreaRange
                                  (pGVar2,UVar40,ptB,iVar27,iVar28,iVar26,(__this->fields).Inst,
                                   (__this->fields)._isBaby,(UnityEngine_Vector3_o *)&UStack_238,1,
                                   (MethodInfo *)0x0);
                        pSVar46 = (__this->fields)._nextSpecialActionTime;
                        fVar57 = BallObj__GetCurTime(__this,(MethodInfo *)0x0);
                        if (pSVar46 == (System_Single_array *)0x0) goto LAB_1806c22c0;
                        if (*(uint *)&pSVar46->max_length <= uVar43) goto LAB_1806c22c6;
                        pSVar46->m_Items[uVar49] = fVar57 + 1.0;
                        bVar23 = bVar22;
                      }
                    }
                    auVar62._8_8_ = 0;
                    auVar62._0_4_ = UStack_270.x;
                    auVar62._4_4_ = UStack_270.y;
                    iStack_2b8 = iStack_2b8 + 1;
                    uStackX_20 = uVar43 + 1;
                    uVar53 = (ulonglong)uStackX_20;
                    uVar49 = uVar49 + 1;
                    uStack_2d8 = uVar49;
                  }
                  uStack_2b4 = uStack_2b4 + 1;
                  uVar45 = (ulonglong)uStack_2b4;
                } while ((int)uStack_2b4 < iStack_290);
              }
              iVar29 = 0;
              pSVar3 = (__this->fields).TouchingCols;
              while (pSVar3 != (System_Collections_Generic_List_Collider2D__o *)0x0) {
                if ((pSVar3->fields)._size <= iVar29) goto LAB_1806c21a2;
                pSVar3 = (__this->fields).TouchingCols;
                __this_01 = (__this->fields).JustTouchedCols;
                if ((pSVar3 == (System_Collections_Generic_List_Collider2D__o *)0x0) ||
                   (pIVar42 = (Il2CppObject *)
                              System_Collections_Generic_List<long>__get_Item__ICF2
                                        ((System_Collections_Generic_List_long__o *)pSVar3,iVar29,
                                         (MethodInfo_1370710 *)
                                         Method_System_Collections_Generic_List<Collider2D>_get_Item__
                                        ),
                   __this_01 == (System_Collections_Generic_List_Collider2D__o *)0x0)) break;
                bVar23 = System_Collections_Generic_List<object>__Contains
                                   ((System_Collections_Generic_List_object__o *)__this_01,pIVar42,
                                    (MethodInfo_13D1580 *)
                                    Method_System_Collections_Generic_List<Collider2D>_Contains__);
                if (!bVar23) {
                  pSVar3 = (__this->fields).TouchingCols;
                  if (pSVar3 == (System_Collections_Generic_List_Collider2D__o *)0x0) break;
                  System_Collections_Generic_List<object>__RemoveAt
                            ((System_Collections_Generic_List_object__o *)pSVar3,iVar29,
                             (MethodInfo_13D6940 *)
                             Method_System_Collections_Generic_List<Collider2D>_RemoveAt__);
                  iVar29 = iVar29 + -1;
                }
                iVar29 = iVar29 + 1;
                pSVar3 = (__this->fields).TouchingCols;
              }
              goto LAB_1806c22c0;
            }
          }
        }
      }
    }
LAB_1806c22d2:
    FUN_1802b5710();
    pcVar21 = (code *)swi(3);
    (*pcVar21)();
    return;
  }
LAB_1806c21a2:
  fVar59 = (__this->fields).SpeedMult;
  if (1.0 < fVar59) {
    pTVar20 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar20 == (TimeMgr_o *)0x0) {
LAB_1806c22c0:
      FUN_1802b5710();
      pcVar21 = (code *)swi(3);
      (*pcVar21)();
      return;
    }
    fVar59 = (__this->fields).SpeedMult - (pTVar20->fields)._gameDeltaTime * 3.0;
    if (fVar59 <= 1.0) {
      fVar59 = 1.0;
    }
    (__this->fields).SpeedMult = fVar59;
  }
  else if (fVar59 < 1.0) {
    pTVar20 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar20 == (TimeMgr_o *)0x0) goto LAB_1806c22c0;
    fVar59 = (pTVar20->fields)._gameDeltaTime;
    fVar59 = fVar59 + fVar59 + (__this->fields).SpeedMult;
    if (1.0 <= fVar59) {
      fVar59 = 1.0;
    }
    (__this->fields).SpeedMult = fVar59;
  }
  return;
}

/* ==================== BallObj :: private float GetCurTime() { } | RVA 0x6BC210 | VA 0x1806BC210 | Ghidra 函数: BallObj$$GetCurTime ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float BallObj__GetCurTime(BallObj_o *__this,MethodInfo *method)

{
  CharBattleInst_o *__this_00;
  BattleSaveData_o *pBVar1;
  TimeMgr_o *pTVar2;
  code *pcVar3;
  int32_t iVar4;
  float fVar5;
  
  if (DAT_1834432aa == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834432aa = '\x01';
  }
  __this_00 = CharBattleInst_TypeInfo->static_fields->I;
  if (__this_00 != (CharBattleInst_o *)0x0) {
    iVar4 = CharBattleInst__GetTimeMode(__this_00,(MethodInfo *)0x0);
    if (iVar4 == 0) {
      pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar1 != (BattleSaveData_o *)0x0) {
        return (pBVar1->fields).ElapsedTime;
      }
    }
    else {
      pTVar2 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar2 != (TimeMgr_o *)0x0) {
        return (pTVar2->fields)._gameTime;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  fVar5 = (float)(*pcVar3)();
  return fVar5;
}

/* ==================== BallObj :: private IEnumerator<float> _RunFlicker() { } | RVA 0x6C31A0 | VA 0x1806C31A0 | Ghidra 函数: BallObj$$_RunFlicker ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BallObj___RunFlicker(BallObj_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834432ab == '\0') {
    FUN_1802b54c0(&BallObj_<_RunFlicker>d__63_TypeInfo);
    DAT_1834432ab = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BallObj_<_RunFlicker>d__63_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BallObj :: private IEnumerator<float> _RunLaserCutter() { } | RVA 0x6C3210 | VA 0x1806C3210 | Ghidra 函数: BallObj$$_RunLaserCutter ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BallObj___RunLaserCutter(BallObj_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834432ac == '\0') {
    FUN_1802b54c0(&BallObj_<_RunLaserCutter>d__64_TypeInfo);
    DAT_1834432ac = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BallObj_<_RunLaserCutter>d__64_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BallObj :: public void SetAimDir(Vector2 aimDir) { } | RVA 0x6C2850 | VA 0x1806C2850 | Ghidra 函数: BallObj$$SetAimDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallObj__SetAimDir(BallObj_o *__this,UnityEngine_Vector2_o aimDir,MethodInfo *method)

{
  UnityEngine_Vector2_Fields from;
  int iVar1;
  BaseCharObj_o *__this_00;
  HeroInst_o *pHVar2;
  code *pcVar3;
  HeroInfo_o *pHVar4;
  UnityEngine_Transform_o *__this_01;
  float fVar5;
  UnityEngine_Vector2_Fields UStack_48;
  float fStack_40;
  
  pHVar2 = (__this->fields).Inst;
  (__this->fields).AimDir.fields.x = aimDir.fields.x;
  (__this->fields).AimDir.fields.y = aimDir.fields.y;
  (__this->fields).AimDir.fields.z = 0.0;
  if ((pHVar2 == (HeroInst_o *)0x0) || ((__this->fields)._isBaby != false)) {
    if ((__this->fields).WInst == (CharMetaInst_o *)0x0) {
      return;
    }
    __this_00 = (((__this->fields).WInst)->fields).BaseObj;
    if (__this_00 != (BaseCharObj_o *)0x0) {
      BaseCharObj__SetAimDir(__this_00,aimDir,(MethodInfo *)0x0);
      return;
    }
  }
  else {
    pHVar2 = (__this->fields).Inst;
    if ((pHVar2 != (HeroInst_o *)0x0) &&
       (pHVar4 = HeroInst__GetBaseInfo(pHVar2,(MethodInfo *)0x0), pHVar4 != (HeroInfo_o *)0x0)) {
      iVar1 = (pHVar4->fields).RotType;
      if ((iVar1 == 2) || ((iVar1 - 4U < 2 || (iVar1 == 7)))) {
        fStack_40 = (__this->fields).AimDir.fields.z;
        from.x = (__this->fields).AimDir.fields.x;
        from.y = (__this->fields).AimDir.fields.y;
        UStack_48 = from;
        if (DAT_183441c9c == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
          DAT_183441c9c = '\x01';
        }
        fVar5 = UnityEngine_Vector2__SignedAngle
                          ((UnityEngine_Vector2_o)from,
                           (UnityEngine_Vector2_o)
                           (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields,
                           (MethodInfo *)0x0);
        __this_01 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (__this_01 == (UnityEngine_Transform_o *)0x0) goto LAB_1806c29d4;
        UStack_48.x = 0.0;
        UStack_48.y = 0.0;
        fStack_40 = (float)((uint)fVar5 ^ 0x80000000);
        UnityEngine_Transform__set_localEulerAngles
                  (__this_01,(UnityEngine_Vector3_o *)&UStack_48,(MethodInfo *)0x0);
      }
      return;
    }
  }
LAB_1806c29d4:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BallObj :: public void Bounce(Vector2 nextAimDir) { } | RVA 0x6BBFC0 | VA 0x1806BBFC0 | Ghidra 函数: BallObj$$Bounce ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallObj__Bounce(BallObj_o *__this,UnityEngine_Vector2_o nextAimDir,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  DelegateUtl_NoArgsEvent_o *pDVar3;
  code *pcVar4;
  float fVar5;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  piVar1 = &(__this->fields).NumBouncesSinceHit;
  *piVar1 = *piVar1 + 1;
  piVar1 = &(__this->fields).NumBounces;
  *piVar1 = *piVar1 + 1;
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar6 = UnityEngine_Transform__get_position(aUStack_28,__this_00,(MethodInfo *)0x0);
    fVar2 = (pUVar6->fields).z;
    fVar5 = (pUVar6->fields).y;
    (__this->fields)._lastTrailTrackPos.fields.x = (pUVar6->fields).x;
    (__this->fields)._lastTrailTrackPos.fields.y = fVar5;
    (__this->fields)._lastTrailTrackPos.fields.z = fVar2;
    BallObj__SetAimDir(__this,nextAimDir,(MethodInfo *)0x0);
    pDVar3 = (__this->fields).OnBounce;
    if (pDVar3 != (DelegateUtl_NoArgsEvent_o *)0x0) {
      (*(code *)(pDVar3->fields).super.super.invoke_impl)
                ((pDVar3->fields).super.super.method_code,(pDVar3->fields).super.super.method);
    }
    return;
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== BallObj :: public bool HasTouchableTrail() { } | RVA 0x6BC2F0 | VA 0x1806BC2F0 | Ghidra 函数: BallObj$$HasTouchableTrail ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BallObj__HasTouchableTrail(BallObj_o *__this,MethodInfo *method)

{
  HeroInst_o *pHVar1;
  code *pcVar2;
  bool bVar3;
  
  if ((__this->fields).Inst == (HeroInst_o *)0x0) {
    return false;
  }
  bVar3 = HeroInst__HasSpecial((__this->fields).Inst,0x35,(MethodInfo *)0x0);
  if (bVar3) {
    return true;
  }
  pHVar1 = (__this->fields).Inst;
  if (pHVar1 != (HeroInst_o *)0x0) {
    bVar3 = HeroInst__HasSpecial(pHVar1,5,(MethodInfo *)0x0);
    if (bVar3) {
      return true;
    }
    pHVar1 = (__this->fields).Inst;
    if (pHVar1 != (HeroInst_o *)0x0) {
      bVar3 = HeroInst__HasSpecial(pHVar1,8,(MethodInfo *)0x0);
      return bVar3;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  bVar3 = (bool)(*pcVar2)();
  return bVar3;
}

/* ==================== BallObj :: public bool IsBaby() { } | RVA 0x6BDC30 | VA 0x1806BDC30 | Ghidra 函数: BallObj$$IsBaby__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BallObj__IsBaby__ICF3(BallObj_o *__this,MethodInfo *method)

{
  return (__this->fields)._isBaby;
}

/* ==================== BallObj :: public DamageType GetDamageType() { } | RVA 0x6BC2C0 | VA 0x1806BC2C0 | Ghidra 函数: BallObj$$GetDamageType ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BallObj__GetDamageType(BallObj_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  
  if ((__this->fields).Inst == (HeroInst_o *)0x0) {
    return 0;
  }
  iVar1 = HeroInst__GetDamageType((__this->fields).Inst,(MethodInfo *)0x0);
  return iVar1;
}

/* ==================== BallObj :: public void OnAboutToRemove() { } | RVA 0x6C2310 | VA 0x1806C2310 | Ghidra 函数: BallObj$$OnAboutToRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallObj__OnAboutToRemove(BallObj_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  PartSys_o *pPVar1;
  BallAttachment_o *pBVar2;
  BallVFXController_o *pBVar3;
  HeroInst_o *__this_00;
  GameMgr_o *pGVar4;
  AudioMgr_o *__this_01;
  code *pcVar5;
  bool bVar6;
  UnityEngine_Transform_o *__this_02;
  Il2CppObject *msg;
  
  if (DAT_1834432ad == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834432ad = '\x01';
  }
  pPVar1 = (__this->fields).PartTrail;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pPVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar6) {
    pPVar1 = (__this->fields).PartTrail;
    if (pPVar1 == (PartSys_o *)0x0) goto LAB_1806c2674;
    PartSys__DetachAndRemove(pPVar1,true,(MethodInfo *)0x0);
    (__this->fields).PartTrail = (PartSys_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).PartTrail);
  }
  pBVar2 = (__this->fields).FireAttachment;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar6) {
    pBVar2 = (__this->fields).FireAttachment;
    if (pBVar2 == (BallAttachment_o *)0x0) goto LAB_1806c2674;
    BallAttachment__DetachAndRemove(pBVar2,(MethodInfo *)0x0);
    (__this->fields).FireAttachment = (BallAttachment_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).FireAttachment);
  }
  pBVar2 = (__this->fields).PowerUpAttachment;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar6) {
    pBVar2 = (__this->fields).PowerUpAttachment;
    if (pBVar2 == (BallAttachment_o *)0x0) goto LAB_1806c2674;
    BallAttachment__DetachAndRemove(pBVar2,(MethodInfo *)0x0);
    (__this->fields).PowerUpAttachment = (BallAttachment_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).PowerUpAttachment);
  }
  pBVar3 = (__this->fields).VFX;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pBVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar6) {
    pBVar3 = (__this->fields).VFX;
    if (pBVar3 == (BallVFXController_o *)0x0) goto LAB_1806c2674;
    if (DAT_1834432d0 == '\0') {
      FUN_1802b54c0(&MEC_Timing_TypeInfo);
      DAT_1834432d0 = '\x01';
    }
    __this_02 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pBVar3,(MethodInfo *)0x0);
    if (__this_02 == (UnityEngine_Transform_o *)0x0) goto LAB_1806c2674;
    UnityEngine_Transform__SetParent__ICF2
              (__this_02,(UnityEngine_Transform_o *)0x0,(MethodInfo *)0x0);
    if (DAT_1834432d1 == '\0') {
      FUN_1802b54c0(&BallVFXController_<_DetachAndRemove>d__16_TypeInfo);
      DAT_1834432d1 = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(BallVFXController_<_DetachAndRemove>d__16_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[1].monitor = pBVar3;
    thunk_FUN_180331db0(&msg[1].monitor);
    *(undefined *)&msg[2].klass = 1;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__RunCoroutine
              ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    (__this->fields).VFX = (BallVFXController_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).VFX);
  }
  if (((__this->fields).IsSide != false) && ((__this->fields)._isBaby == false)) {
    __this_00 = (__this->fields).Inst;
    if (__this_00 == (HeroInst_o *)0x0) goto LAB_1806c2674;
    HeroInst__CleanUp(__this_00,(MethodInfo *)0x0);
  }
  bVar6 = FMOD_Studio_EventInstance__isValid
                    ((FMOD_Studio_EventInstance_o)&(__this->fields)._loopingSfx,(MethodInfo *)0x0);
  if (bVar6) {
    pGVar4 = GameMgr_TypeInfo->static_fields->I;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pGVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar6) {
      pGVar4 = GameMgr_TypeInfo->static_fields->I;
      if (pGVar4 == (GameMgr_o *)0x0) goto LAB_1806c2674;
      GameMgr__DeregisterLoopingSFX
                (pGVar4,(FMOD_Studio_EventInstance_o)(__this->fields)._loopingSfx.fields.handle,
                 (MethodInfo *)0x0);
    }
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    __this_01 = AudioMgr_TypeInfo->static_fields->I;
    if (__this_01 == (AudioMgr_o *)0x0) {
LAB_1806c2674:
      FUN_1802b5710();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    AudioMgr__StopEventInst
              (__this_01,(FMOD_Studio_EventInstance_o)(__this->fields)._loopingSfx.fields.handle,
               (MethodInfo *)0x0);
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._updateAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== BallObj :: public void SetState(BallObjState s) { } | RVA 0x6C2BD0 | VA 0x1806C2BD0 | Ghidra 函数: BallObj$$SetState ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallObj__SetState(BallObj_o *__this,int32_t s,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  int iVar3;
  TimeMgr_o *pTVar4;
  CharBattleInst_o *__this_00;
  UpgradeMgr_o *pUVar5;
  AudioMgr_o *__this_01;
  FXMgr_o *__this_02;
  code *pcVar6;
  bool bVar7;
  int32_t iVar8;
  int iVar9;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  UnityEngine_Transform_o *tgtXfm;
  BallAttachment_o *pBVar10;
  
  if (DAT_1834432ae == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_1834432ae = '\x01';
  }
  (__this->fields).CurState = s;
  pTVar4 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar4 != (TimeMgr_o *)0x0) {
    (__this->fields).StateChangeTime = (pTVar4->fields)._physicsTime;
    if ((s != 1) || (iVar8 = SceneMgr__GetCurScene((MethodInfo *)0x0), iVar8 != 3)) {
      return;
    }
    __this_00 = CharBattleInst_TypeInfo->static_fields->I;
    if (__this_00 != (CharBattleInst_o *)0x0) {
      bVar7 = CharBattleInst__HasProp(__this_00,5,(MethodInfo *)0x0);
      if (!bVar7) {
        pUVar5 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar5 == (UpgradeMgr_o *)0x0) goto LAB_1806c2eef;
        fVar1 = (pUVar5->fields).BallReturnSpeed;
        if (DAT_1834432af == '\0') {
          FUN_1802b54c0(&BallObj_<_AccelerateToSpeed>d__72_TypeInfo);
          DAT_1834432af = '\x01';
        }
        msg = (Il2CppObject *)thunk_FUN_1802f0450(BallObj_<_AccelerateToSpeed>d__72_TypeInfo);
        Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
        *(undefined4 *)&msg[1].klass = 0;
        msg[1].monitor = __this;
        thunk_FUN_180331db0(&msg[1].monitor);
        *(float *)((longlong)&msg[2].klass + 4) = fVar1;
        *(undefined4 *)&msg[2].klass = 0x3e000000;
        gameObject = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        coroutine = MECExtensionMethods__CancelWith
                              ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                               (MethodInfo *)0x0);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
      }
      pUVar5 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar5 != (UpgradeMgr_o *)0x0) {
        if ((pUVar5->fields).MinBonusFireBallDamage < 1) {
          return;
        }
        iVar8 = UpgradeMgr__GetMiscBonus(pUVar5,0x18,(MethodInfo *)0x0);
        if (iVar8 < 1) {
          return;
        }
        pUVar5 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar5 != (UpgradeMgr_o *)0x0) {
          iVar2 = (pUVar5->fields).MinBonusFireBallDamage;
          iVar3 = (pUVar5->fields).MaxBonusFireBallDamage;
          if (DAT_1834432b3 == '\0') {
            FUN_1802b54c0(&AudioMgr_TypeInfo);
            FUN_1802b54c0(&FXMgr_TypeInfo);
            FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
            FUN_1802b54c0(&StringLiteral_9011);
            DAT_1834432b3 = '\x01';
          }
          iVar9 = (__this->fields).MinBonusFireDamage;
          (__this->fields).IsOnFire = true;
          if (iVar9 <= iVar2) {
            iVar9 = iVar2;
          }
          (__this->fields).MinBonusFireDamage = iVar9;
          iVar2 = (__this->fields).MaxBonusFireDamage;
          if (iVar2 <= iVar3) {
            iVar2 = iVar3;
          }
          (__this->fields).MaxBonusFireDamage = iVar2;
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          __this_01 = AudioMgr_TypeInfo->static_fields->I;
          tgtXfm = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (__this_01 != (AudioMgr_o *)0x0) {
            AudioMgr__PlayEvent(__this_01,StringLiteral_9011,tgtXfm,1.0,(MethodInfo *)0x0);
            pBVar10 = (__this->fields).FireAttachment;
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar7 = UnityEngine_Object__op_Equality
                              ((UnityEngine_Object_o *)pBVar10,(UnityEngine_Object_o *)0x0,
                               (MethodInfo *)0x0);
            if (!bVar7) {
              return;
            }
            __this_02 = FXMgr_TypeInfo->static_fields->I;
            if (__this_02 != (FXMgr_o *)0x0) {
              pBVar10 = FXMgr__CreateBallAttachment(__this_02,1,__this,(MethodInfo *)0x0);
              (__this->fields).FireAttachment = pBVar10;
              thunk_FUN_180331db0(&(__this->fields).FireAttachment,pBVar10);
              return;
            }
          }
        }
      }
    }
  }
LAB_1806c2eef:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== BallObj :: private IEnumerator<float> _AccelerateToSpeed(float sp, float len) { } | RVA 0x6C2FE0 | VA 0x1806C2FE0 | Ghidra 函数: BallObj$$_AccelerateToSpeed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BallObj___AccelerateToSpeed(BallObj_o *__this,float sp,float len,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834432af == '\0') {
    FUN_1802b54c0(&BallObj_<_AccelerateToSpeed>d__72_TypeInfo);
    DAT_1834432af = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BallObj_<_AccelerateToSpeed>d__72_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(float *)((longlong)&msg[2].klass + 4) = sp;
  *(float *)&msg[2].klass = len;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BallObj :: public int GetBabyModifiedProperty(PropertyType pt) { } | RVA 0x6BC1A0 | VA 0x1806BC1A0 | Ghidra 函数: BallObj$$GetBabyModifiedProperty ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BallObj__GetBabyModifiedProperty(BallObj_o *__this,int32_t pt,MethodInfo *method)

{
  HeroInst_o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  
  __this_00 = (__this->fields).Inst;
  if (__this_00 != (HeroInst_o *)0x0) {
    iVar2 = HeroInst__GetBabyModifiedProperty
                      (__this_00,pt,(__this->fields)._isBaby,(MethodInfo *)0x0);
    return iVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

/* ==================== BallObj :: public int GetBabyModifiedRangeProperty(PropertyType ptMin, ThreadSafeRandom rnd) { } | RVA 0x6BC1D0 | VA 0x1806BC1D0 | Ghidra 函数: BallObj$$GetBabyModifiedRangeProperty ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BallObj__GetBabyModifiedRangeProperty
                  (BallObj_o *__this,int32_t ptMin,ThreadSafeRandom_o *rnd,MethodInfo *method)

{
  HeroInst_o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  
  __this_00 = (__this->fields).Inst;
  if (__this_00 != (HeroInst_o *)0x0) {
    iVar2 = HeroInst__GetBabyModifiedRangeProperty
                      (__this_00,ptMin,(__this->fields)._isBaby,rnd,(MethodInfo *)0x0);
    return iVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

/* ==================== BallObj :: public void PulseScale(float pulseAmt, float len) { } | RVA 0x6C2680 | VA 0x1806C2680 | Ghidra 函数: BallObj$$PulseScale ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallObj__PulseScale(BallObj_o *__this,float pulseAmt,float len,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  
  if (DAT_1834432b0 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834432b0 = '\x01';
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._pulseAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  if (DAT_1834432b1 == '\0') {
    FUN_1802b54c0(&BallObj_<_PulseScale>d__76_TypeInfo);
    DAT_1834432b1 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BallObj_<_PulseScale>d__76_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2);
  *(float *)&msg[2].monitor = pulseAmt;
  *(float *)&msg[1].monitor = len;
  MVar1 = MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
  (__this->fields)._pulseAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== BallObj :: private IEnumerator<float> _PulseScale(float pulseAmt, float len) { } | RVA 0x6C3070 | VA 0x1806C3070 | Ghidra 函数: BallObj$$_PulseScale ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BallObj___PulseScale(BallObj_o *__this,float pulseAmt,float len,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834432b1 == '\0') {
    FUN_1802b54c0(&BallObj_<_PulseScale>d__76_TypeInfo);
    DAT_1834432b1 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BallObj_<_PulseScale>d__76_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  *(float *)&msg[2].monitor = pulseAmt;
  *(float *)&msg[1].monitor = len;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BallObj :: public void SetPos(Vector3 pos) { } | RVA 0x6C2B10 | VA 0x1806C2B10 | Ghidra 函数: BallObj$$SetPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallObj__SetPos(BallObj_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  TimeMgr_o *pTVar1;
  code *pcVar2;
  UnityEngine_Transform_o *__this_00;
  float fVar3;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_1834432b2 == '\0') {
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834432b2 = '\x01';
  }
  if ((__this->fields).WInst == (CharMetaInst_o *)0x0) {
    pTVar1 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar1 == (TimeMgr_o *)0x0) goto LAB_1806c2bbe;
    fVar3 = (pTVar1->fields)._gameTime - (__this->fields).SpawnTime;
    if (1.0 <= fVar3) {
      fVar3 = 1.0;
    }
    (pos->fields).z = fVar3 * 0.75 - 1.0;
  }
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    UStack_18.fields.z = (pos->fields).z;
    UStack_18.fields.x = (pos->fields).x;
    UStack_18.fields.y = (pos->fields).y;
    UnityEngine_Transform__set_position(__this_00,&UStack_18,(MethodInfo *)0x0);
    return;
  }
LAB_1806c2bbe:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BallObj :: public float GetSpeed() { } | RVA 0x6BC2E0 | VA 0x1806BC2E0 | Ghidra 函数: BallObj$$GetSpeed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float BallObj__GetSpeed(BallObj_o *__this,MethodInfo *method)

{
  return (__this->fields).SpeedMult * (__this->fields).Speed;
}

/* ==================== BallObj :: public void LightOnFire(int minDmg, int maxDmg) { } | RVA 0x6BDDA0 | VA 0x1806BDDA0 | Ghidra 函数: BallObj$$LightOnFire ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallObj__LightOnFire(BallObj_o *__this,int32_t minDmg,int32_t maxDmg,MethodInfo *method)

{
  int iVar1;
  AudioMgr_o *__this_00;
  FXMgr_o *__this_01;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Transform_o *tgtXfm;
  BallAttachment_o *pBVar4;
  
  if (DAT_1834432b3 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9011);
    DAT_1834432b3 = '\x01';
  }
  iVar1 = (__this->fields).MinBonusFireDamage;
  (__this->fields).IsOnFire = true;
  if (minDmg < iVar1) {
    minDmg = iVar1;
  }
  iVar1 = (__this->fields).MaxBonusFireDamage;
  (__this->fields).MinBonusFireDamage = minDmg;
  if (maxDmg < iVar1) {
    maxDmg = iVar1;
  }
  (__this->fields).MaxBonusFireDamage = maxDmg;
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  __this_00 = AudioMgr_TypeInfo->static_fields->I;
  tgtXfm = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (__this_00 != (AudioMgr_o *)0x0) {
    AudioMgr__PlayEvent(__this_00,StringLiteral_9011,tgtXfm,1.0,(MethodInfo *)0x0);
    pBVar4 = (__this->fields).FireAttachment;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pBVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar3) {
      __this_01 = FXMgr_TypeInfo->static_fields->I;
      if (__this_01 == (FXMgr_o *)0x0) goto LAB_1806bdef8;
      pBVar4 = FXMgr__CreateBallAttachment(__this_01,1,__this,(MethodInfo *)0x0);
      (__this->fields).FireAttachment = pBVar4;
      thunk_FUN_180331db0(&(__this->fields).FireAttachment,pBVar4);
    }
    return;
  }
LAB_1806bdef8:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BallObj :: public void ExtinguishFire() { } | RVA 0x6BC050 | VA 0x1806BC050 | Ghidra 函数: BallObj$$ExtinguishFire ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallObj__ExtinguishFire(BallObj_o *__this,MethodInfo *method)

{
  BallAttachment_o *pBVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_1834432b4 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834432b4 = '\x01';
  }
  pBVar1 = (__this->fields).FireAttachment;
  (__this->fields).IsOnFire = false;
  (__this->fields).MinBonusFireDamage = 0;
  (__this->fields).MaxBonusFireDamage = 0;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pBVar1 = (__this->fields).FireAttachment;
    if (pBVar1 == (BallAttachment_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    BallAttachment__DetachAndRemove(pBVar1,(MethodInfo *)0x0);
    (__this->fields).FireAttachment = (BallAttachment_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).FireAttachment,0);
  }
  return;
}

/* ==================== BallObj :: public void AttachPowerUp() { } | RVA 0x6BBF10 | VA 0x1806BBF10 | Ghidra 函数: BallObj$$AttachPowerUp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallObj__AttachPowerUp(BallObj_o *__this,MethodInfo *method)

{
  FXMgr_o *__this_00;
  code *pcVar1;
  bool bVar2;
  BallAttachment_o *pBVar3;
  
  if (DAT_1834432b5 == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834432b5 = '\x01';
  }
  pBVar3 = (__this->fields).PowerUpAttachment;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pBVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    __this_00 = FXMgr_TypeInfo->static_fields->I;
    if (__this_00 == (FXMgr_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    pBVar3 = FXMgr__CreateBallAttachment(__this_00,0,__this,(MethodInfo *)0x0);
    (__this->fields).PowerUpAttachment = pBVar3;
    thunk_FUN_180331db0(&(__this->fields).PowerUpAttachment,pBVar3);
  }
  return;
}

/* ==================== BallObj :: public void ExtinguishPowerUp() { } | RVA 0x6BC100 | VA 0x1806BC100 | Ghidra 函数: BallObj$$ExtinguishPowerUp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallObj__ExtinguishPowerUp(BallObj_o *__this,MethodInfo *method)

{
  BallAttachment_o *pBVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_1834432b6 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834432b6 = '\x01';
  }
  pBVar1 = (__this->fields).PowerUpAttachment;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pBVar1 = (__this->fields).PowerUpAttachment;
    if (pBVar1 == (BallAttachment_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    BallAttachment__DetachAndRemove(pBVar1,(MethodInfo *)0x0);
    (__this->fields).PowerUpAttachment = (BallAttachment_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).PowerUpAttachment,0);
  }
  return;
}

/* ==================== BallObj :: public void MarkBouncedOnBackWall() { } | RVA 0x6BDFD0 | VA 0x1806BDFD0 | Ghidra 函数: BallObj$$MarkBouncedOnBackWall ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallObj__MarkBouncedOnBackWall(BallObj_o *__this,MethodInfo *method)

{
  UpgradeMgr_o *pUVar1;
  BallMgr_o *__this_00;
  code *pcVar2;
  
  if (DAT_1834432b7 == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_1834432b7 = '\x01';
  }
  if ((__this->fields).BouncedOnBackWall == false) {
    (__this->fields).BouncedOnBackWall = true;
    pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar1 == (UpgradeMgr_o *)0x0) goto LAB_1806be0bd;
    if ((pUVar1->fields).UpturnedHatchetPassive != (PassiveInst_o *)0x0) {
      BallObj__AttachPowerUp(__this,(MethodInfo *)0x0);
    }
    pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar1 == (UpgradeMgr_o *)0x0) goto LAB_1806be0bd;
    if (0.0 < (pUVar1->fields).NonBackBonusDamagePct) {
      BallObj__ExtinguishPowerUp(__this,(MethodInfo *)0x0);
    }
  }
  pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
  if (pUVar1 != (UpgradeMgr_o *)0x0) {
    if (0.0 < (pUVar1->fields).BounceRandomDamage) {
      __this_00 = BallMgr_TypeInfo->static_fields->I;
      if (__this_00 == (BallMgr_o *)0x0) goto LAB_1806be0bd;
      BallMgr__DamageRandomPiece(__this_00,__this,(MethodInfo *)0x0);
    }
    return;
  }
LAB_1806be0bd:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BallObj :: public void MarkLastBounceOnWall() { } | RVA 0x6BE510 | VA 0x1806BE510 | Ghidra 函数: BallObj$$MarkLastBounceOnWall ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallObj__MarkLastBounceOnWall(BallObj_o *__this,MethodInfo *method)

{
  UpgradeMgr_o *pUVar1;
  CharBattleInst_o *__this_00;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_1834432b8 == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_1834432b8 = '\x01';
  }
  if ((__this->fields).IsLastBounceOnWall == false) {
    (__this->fields).IsLastBounceOnWall = true;
    pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar1 == (UpgradeMgr_o *)0x0) goto LAB_1806be5de;
    if (0.0 < (pUVar1->fields).WallBonusDamagePct) {
      BallObj__AttachPowerUp(__this,(MethodInfo *)0x0);
    }
  }
  (__this->fields).IsLastWallBounceOnRight = 0.0 < (__this->fields).AimDir.fields.x;
  __this_00 = CharBattleInst_TypeInfo->static_fields->I;
  if (__this_00 != (CharBattleInst_o *)0x0) {
    bVar3 = CharBattleInst__HasProp(__this_00,0x14,(MethodInfo *)0x0);
    if (bVar3) {
      if ((__this->fields).IsLastWallBounceOnRight != false) {
        BallObj__AttachPowerUp(__this,(MethodInfo *)0x0);
        return;
      }
      BallObj__ExtinguishPowerUp(__this,(MethodInfo *)0x0);
    }
    return;
  }
LAB_1806be5de:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BallObj :: public void MarkLastBounceOnFrontWall() { } | RVA 0x6BE0D0 | VA 0x1806BE0D0 | Ghidra 函数: BallObj$$MarkLastBounceOnFrontWall ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallObj__MarkLastBounceOnFrontWall(BallObj_o *__this,MethodInfo *method)

{
  UpgradeMgr_o *pUVar1;
  GridMgr_o *pGVar2;
  ThreadSafeRandom_o *pTVar3;
  BallMgr_o *pBVar4;
  System_Collections_Generic_List_BallObj__o *pSVar5;
  HeroInst_o *parent;
  code *pcVar6;
  UnityEngine_Vector2_Fields v;
  int32_t iVar7;
  int32_t iVar8;
  UnityEngine_Vector2_o aimDir;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar9;
  BallObj_o *pBVar10;
  PassiveInst_o *pPVar11;
  int iVar12;
  float fVar13;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Vector3_o aUStack_78 [8];
  
  if (DAT_1834432b9 == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_1834432b9 = '\x01';
  }
  if ((__this->fields).IsLastBounceOnFrontWall == false) {
    (__this->fields).IsLastBounceOnFrontWall = true;
    pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar1 == (UpgradeMgr_o *)0x0) goto LAB_1806be4ff;
    fVar13 = UpgradeMgr__GetMiscBonus(pUVar1,3,(MethodInfo *)0x0);
    if (fVar13 <= 0.0) {
      pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar1 == (UpgradeMgr_o *)0x0) goto LAB_1806be4ff;
      fVar13 = UpgradeMgr__GetMiscBonus(pUVar1,6,(MethodInfo *)0x0);
      if (fVar13 <= 0.0) goto LAB_1806be1e1;
    }
    BallObj__AttachPowerUp(__this,(MethodInfo *)0x0);
  }
LAB_1806be1e1:
  if ((__this->fields).BouncedOnFrontWall == false) {
    (__this->fields).BouncedOnFrontWall = true;
  }
  pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
  if (pUVar1 != (UpgradeMgr_o *)0x0) {
    iVar7 = UpgradeMgr__GetMiscBonus(pUVar1,0x15,(MethodInfo *)0x0);
    if (((iVar7 < 1) || ((__this->fields)._isBaby != false)) ||
       ((__this->fields).Inst == (HeroInst_o *)0x0)) {
      return;
    }
    pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar1 != (UpgradeMgr_o *)0x0) {
      iVar8 = UpgradeMgr__GetMiscBonus(pUVar1,0x14,(MethodInfo *)0x0);
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pGVar2 = GridMgr_TypeInfo->static_fields->I;
      if ((pGVar2 != (GridMgr_o *)0x0) &&
         (pTVar3 = (pGVar2->fields).MiscRndThreadSafe, pTVar3 != (ThreadSafeRandom_o *)0x0)) {
        iVar7 = ThreadSafeRandom__RandomRange(pTVar3,iVar8,iVar7 + 1,(MethodInfo *)0x0);
        pGVar2 = GridMgr_TypeInfo->static_fields->I;
        if ((pGVar2 != (GridMgr_o *)0x0) &&
           ((pUVar1 = UpgradeMgr_TypeInfo->static_fields->I, pUVar1 != (UpgradeMgr_o *)0x0 &&
            (pTVar3 = (pGVar2->fields).MiscRndThreadSafe, pTVar3 != (ThreadSafeRandom_o *)0x0)))) {
          iVar8 = ThreadSafeRandom__RandomRange
                            (pTVar3,(pUVar1->fields).MinCornucopiaBabies,
                             (pUVar1->fields).MaxCornucopiaBabies + 1,(MethodInfo *)0x0);
          iVar12 = 0;
          if (iVar7 + iVar8 < 1) {
            return;
          }
          do {
            if (DAT_183441c9c == '\0') {
              FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
              DAT_183441c9c = '\x01';
            }
            v = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields;
            fVar13 = UnityEngine_Random__Range(-60.0,60.0,(MethodInfo *)0x0);
            if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            aimDir = Mathk__Rotate(v,fVar13,(MethodInfo *)0x0);
            pBVar4 = BallMgr_TypeInfo->static_fields->I;
            if ((pBVar4 == (BallMgr_o *)0x0) ||
               (pSVar5 = (pBVar4->fields).SideBalls,
               pSVar5 == (System_Collections_Generic_List_BallObj__o *)0x0)) break;
            if ((pSVar5->fields)._size < 1000) {
              parent = (__this->fields).Inst;
              pBVar4 = BallMgr_TypeInfo->static_fields->I;
              __this_00 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if (__this_00 == (UnityEngine_Transform_o *)0x0) break;
              pUVar9 = UnityEngine_Transform__get_position(aUStack_78,__this_00,(MethodInfo *)0x0);
              UStack_88.fields.x = (pUVar9->fields).x;
              UStack_88.fields.y = (pUVar9->fields).y;
              UStack_88.fields.z = (pUVar9->fields).z;
              pBVar10 = BallMgr__CreateSideBall(pBVar4,parent,&UStack_88,aimDir,2,(MethodInfo *)0x0)
              ;
              pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
              if ((pUVar1 == (UpgradeMgr_o *)0x0) ||
                 (pPVar11 = UpgradeMgr__GetPassive(pUVar1,0x67,(MethodInfo *)0x0),
                 pBVar10 == (BallObj_o *)0x0)) break;
              (pBVar10->fields).PassiveSrc = pPVar11;
              thunk_FUN_180331db0(&(pBVar10->fields).PassiveSrc,pPVar11);
              (pBVar10->fields).ParentInst = (__this->fields).ParentInst;
              thunk_FUN_180331db0(&(pBVar10->fields).ParentInst);
            }
            iVar12 = iVar12 + 1;
            if (iVar7 + iVar8 <= iVar12) {
              return;
            }
          } while( true );
        }
      }
    }
  }
LAB_1806be4ff:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== BallObj :: public void MarkBouncedOnAnyWall() { } | RVA 0x6BDF00 | VA 0x1806BDF00 | Ghidra 函数: BallObj$$MarkBouncedOnAnyWall ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallObj__MarkBouncedOnAnyWall(BallObj_o *__this,MethodInfo *method)

{
  UpgradeMgr_o *pUVar1;
  BallMgr_o *__this_00;
  code *pcVar2;
  
  if (DAT_1834432ba == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_1834432ba = '\x01';
  }
  if ((__this->fields).BouncedOnAnyWall == false) {
    (__this->fields).BouncedOnAnyWall = true;
    pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar1 == (UpgradeMgr_o *)0x0) goto LAB_1806bdfbf;
    if (0.0 < (pUVar1->fields).NonWallBonusDamagePct) {
      BallObj__ExtinguishPowerUp(__this,(MethodInfo *)0x0);
    }
  }
  pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
  if (pUVar1 != (UpgradeMgr_o *)0x0) {
    if (0.0 < (pUVar1->fields).BounceRandomDamage) {
      __this_00 = BallMgr_TypeInfo->static_fields->I;
      if (__this_00 == (BallMgr_o *)0x0) goto LAB_1806bdfbf;
      BallMgr__DamageRandomPiece(__this_00,__this,(MethodInfo *)0x0);
    }
    return;
  }
LAB_1806bdfbf:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BallObj :: public bool IsWorkerAtHarvestLength() { } | RVA 0x6BDC70 | VA 0x1806BDC70 | Ghidra 函数: BallObj$$IsWorkerAtHarvestLength ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BallObj__IsWorkerAtHarvestLength(BallObj_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int32_t lvl;
  BaseMgr_o *pBVar3;
  TimeMgr_o *pTVar4;
  code *pcVar5;
  undefined uVar6;
  int32_t iVar7;
  BuildingInst_o *pBVar8;
  
  if (DAT_1834432bb == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834432bb = '\x01';
  }
  if (((__this->fields).WInst != (CharMetaInst_o *)0x0) &&
     ((((__this->fields).WInst)->fields).CurState == 1)) {
    pBVar3 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar3 != (BaseMgr_o *)0x0) {
      if ((pBVar3->fields).CurState == 5) {
        return false;
      }
      pBVar8 = CharMetaInst__GetWorkerBuilding((__this->fields).WInst,(MethodInfo *)0x0);
      pTVar4 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar4 != (TimeMgr_o *)0x0) {
        fVar1 = (pTVar4->fields)._gameTime;
        fVar2 = (__this->fields).SpawnTime;
        if (pBVar8 != (BuildingInst_o *)0x0) {
          iVar7 = (pBVar8->fields).Type;
          lvl = (pBVar8->fields).UpgradeLvl;
          if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          iVar7 = BuildingUtl__GetHarvestLength(iVar7,lvl,(MethodInfo *)0x0);
          return (float)iVar7 <= fVar1 - fVar2;
        }
      }
    }
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    uVar6 = (*pcVar5)();
    return (bool)uVar6;
  }
  return false;
}

/* ==================== BallObj :: public bool IsSideBall() { } | RVA 0x6BDC40 | VA 0x1806BDC40 | Ghidra 函数: BallObj$$IsSideBall ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BallObj__IsSideBall(BallObj_o *__this,MethodInfo *method)

{
  if ((((__this->fields)._isBaby == false) || ((__this->fields).Inst == (HeroInst_o *)0x0)) &&
     ((__this->fields).ParentInst == (HeroInst_o *)0x0)) {
    return (__this->fields).PassiveSrc != (PassiveInst_o *)0x0;
  }
  return true;
}

/* ==================== BallObj :: public void RunBeast(GridPieceObj tgt, Vector3 hitPoint) { } | RVA 0x6C2760 | VA 0x1806C2760 | Ghidra 函数: BallObj$$RunBeast ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallObj__RunBeast(BallObj_o *__this,GridPieceObj_o *tgt,UnityEngine_Vector3_o *hitPoint,
                      MethodInfo *method)

{
  float fVar1;
  MEC_CoroutineHandle_o MVar2;
  Il2CppObject *msg;
  
  if (DAT_1834432bc == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834432bc = '\x01';
  }
  MVar2.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._beastAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar2,(MethodInfo *)0x0);
  if (DAT_1834432bd == '\0') {
    FUN_1802b54c0(&BallObj_<_RunBeast>d__90_TypeInfo);
    DAT_1834432bd = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BallObj_<_RunBeast>d__90_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  msg[3].klass = (Il2CppClass *)tgt;
  thunk_FUN_180331db0(msg + 3);
  fVar1 = (hitPoint->fields).z;
  msg[2].klass = *(Il2CppClass **)&hitPoint->fields;
  *(float *)&msg[2].monitor = fVar1;
  MVar2 = MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
  (__this->fields)._beastAnim.fields._id = (int32_t)MVar2.fields._id;
  return;
}

/* ==================== BallObj :: private IEnumerator<float> _RunBeast(GridPieceObj tgt, Vector3 hitPoint) { } | RVA 0x6C3100 | VA 0x1806C3100 | Ghidra 函数: BallObj$$_RunBeast ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BallObj___RunBeast(BallObj_o *__this,GridPieceObj_o *tgt,UnityEngine_Vector3_o *hitPoint,
                  MethodInfo *method)

{
  float fVar1;
  Il2CppObject *msg;
  
  if (DAT_1834432bd == '\0') {
    FUN_1802b54c0(&BallObj_<_RunBeast>d__90_TypeInfo);
    DAT_1834432bd = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BallObj_<_RunBeast>d__90_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  msg[3].klass = (Il2CppClass *)tgt;
  thunk_FUN_180331db0(msg + 3,tgt);
  fVar1 = (hitPoint->fields).z;
  msg[2].klass = *(Il2CppClass **)&hitPoint->fields;
  *(float *)&msg[2].monitor = fVar1;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BallObj :: public void TrackPositionForTouchTrail() { } | RVA 0x6C2F00 | VA 0x1806C2F00 | Ghidra 函数: BallObj$$TrackPositionForTouchTrail ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallObj__TrackPositionForTouchTrail(BallObj_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  DelegateUtl_NoArgsEvent_o *pDVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_Vector3_o *pUVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
    pUVar5 = UnityEngine_Transform__get_position(&UStack_28,pUVar4,(MethodInfo *)0x0);
    UStack_18.fields.x = (__this->fields)._lastTrailTrackPos.fields.x;
    UStack_18.fields.y = (__this->fields)._lastTrailTrackPos.fields.y;
    uVar1._0_4_ = (pUVar5->fields).x;
    uVar1._4_4_ = (pUVar5->fields).y;
    fVar7 = (float)uVar1 - (float)UStack_18.fields._0_8_;
    fVar8 = (float)((ulonglong)uVar1 >> 0x20) - SUB84(UStack_18.fields._0_8_,4);
    fVar6 = (pUVar5->fields).z - (__this->fields)._lastTrailTrackPos.fields.z;
    if (1.0 <= fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6) {
      pDVar2 = (__this->fields).OnBounce;
      if (pDVar2 != (DelegateUtl_NoArgsEvent_o *)0x0) {
        (*(code *)(pDVar2->fields).super.super.invoke_impl)
                  ((pDVar2->fields).super.super.method_code);
      }
      pUVar4 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar4 == (UnityEngine_Transform_o *)0x0) goto LAB_1806c2fd8;
      pUVar5 = UnityEngine_Transform__get_position(&UStack_18,pUVar4,(MethodInfo *)0x0);
      fVar7 = (pUVar5->fields).y;
      fVar6 = (pUVar5->fields).z;
      (__this->fields)._lastTrailTrackPos.fields.x = (pUVar5->fields).x;
      (__this->fields)._lastTrailTrackPos.fields.y = fVar7;
      (__this->fields)._lastTrailTrackPos.fields.z = fVar6;
    }
    return;
  }
LAB_1806c2fd8:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BallObj :: public void .ctor() { } | RVA 0x6C3280 | VA 0x1806C3280 | Ghidra 函数: BallObj$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallObj___ctor(BallObj_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Collider2D__o *pSVar1;
  System_Single_array *pSVar2;
  
  if (DAT_1834432be == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Collider2D>_TypeInfo);
    FUN_1802b54c0(&float___TypeInfo);
    DAT_1834432be = '\x01';
  }
  (__this->fields).SpeedMult = 1.0;
  pSVar1 = (System_Collections_Generic_List_Collider2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Collider2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar1,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Collider2D>__ctor__);
  (__this->fields).JustTouchedCols = pSVar1;
  thunk_FUN_180331db0(&(__this->fields).JustTouchedCols,pSVar1);
  pSVar1 = (System_Collections_Generic_List_Collider2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Collider2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar1,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Collider2D>__ctor__);
  (__this->fields).JustAddedTouchingCols = pSVar1;
  thunk_FUN_180331db0(&(__this->fields).JustAddedTouchingCols,pSVar1);
  pSVar1 = (System_Collections_Generic_List_Collider2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Collider2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar1,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Collider2D>__ctor__);
  (__this->fields).TouchingCols = pSVar1;
  thunk_FUN_180331db0(&(__this->fields).TouchingCols,pSVar1);
  pSVar2 = (System_Single_array *)FUN_1802b4870(float___TypeInfo,8);
  (__this->fields)._nextSpecialActionTime = pSVar2;
  thunk_FUN_180331db0(&(__this->fields)._nextSpecialActionTime);
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BallObj.<_AccelerateToSpeed>d__72 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== BallObj.<_AccelerateToSpeed>d__72 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== BallObj.<_AccelerateToSpeed>d__72 :: private bool MoveNext() { } | RVA 0x6C8CE0 | VA 0x1806C8CE0 | Ghidra 函数: BallObj.<_AccelerateToSpeed>d__72$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BallObj_<_AccelerateToSpeed>d__72__MoveNext
               (BallObj___AccelerateToSpeed_d__72_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  BallObj_o *pBVar3;
  TimeMgr_o *pTVar4;
  code *pcVar5;
  undefined uVar6;
  float fVar7;
  
  if (DAT_1834432bf == '\0') {
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834432bf = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  pBVar3 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if (pBVar3 == (BallObj_o *)0x0) goto LAB_1806c8e04;
    (__this->fields)._startSpeed_5__2 = (pBVar3->fields).Speed;
    pTVar4 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_1806c8e04;
    (__this->fields)._startTime_5__3 = (pTVar4->fields)._gameTime;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar4 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar4 != (TimeMgr_o *)0x0) {
    fVar1 = (__this->fields).len;
    if (fVar1 <= (pTVar4->fields)._gameTime - (__this->fields)._startTime_5__3) {
      if (pBVar3 != (BallObj_o *)0x0) {
        (pBVar3->fields).Speed = (__this->fields).sp;
        return false;
      }
    }
    else {
      fVar7 = TimeMgr__GetPct(pTVar4,(__this->fields)._startTime_5__3,fVar1,(MethodInfo *)0x0);
      fVar1 = (__this->fields)._startSpeed_5__2;
      if (fVar7 < 0.0) {
        fVar7 = 0.0;
      }
      else if (1.0 < fVar7) {
        fVar7 = 1.0;
      }
      if (pBVar3 != (BallObj_o *)0x0) {
        (pBVar3->fields).Speed = ((__this->fields).sp - fVar1) * fVar7 + fVar1;
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
LAB_1806c8e04:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== BallObj.<_AccelerateToSpeed>d__72 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== BallObj.<_AccelerateToSpeed>d__72 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x6C8E10 | VA 0x1806C8E10 | Ghidra 函数: BallObj.<_AccelerateToSpeed>d__72$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallObj_<_AccelerateToSpeed>d__72__System_Collections_IEnumerator_Reset
               (BallObj___AccelerateToSpeed_d__72_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BallObj_<_AccelerateToSpeed>d__72_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BallObj.<_AccelerateToSpeed>d__72 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== BallObj.<_PulseScale>d__76 :: private bool MoveNext() { } | RVA 0x6C91A0 | VA 0x1806C91A0 | Ghidra 函数: BallObj.<_PulseScale>d__76$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BallObj_<_PulseScale>d__76__MoveNext(BallObj___PulseScale_d__76_o *__this,MethodInfo *method)

{
  int iVar1;
  float fVar2;
  BallObj_o *__this_00;
  TimeMgr_o *pTVar3;
  UnityEngine_Vector3_StaticFields *pUVar4;
  AnimCurveMgr_o *pAVar5;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar6;
  undefined uVar7;
  UnityEngine_Transform_o *pUVar8;
  float fVar9;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_1834432c0 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834432c0 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pTVar3 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_1806c93c0;
    (__this->fields)._startTime_5__2 = (pTVar3->fields)._gameTime;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar3 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar3 != (TimeMgr_o *)0x0) {
    fVar9 = (__this->fields).len;
    if ((pTVar3->fields)._gameTime - (__this->fields)._startTime_5__2 < fVar9) {
      fVar9 = TimeMgr__GetPct(pTVar3,(__this->fields)._startTime_5__2,fVar9,(MethodInfo *)0x0);
      if (__this_00 != (BallObj_o *)0x0) {
        pUVar8 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (DAT_183441c9d == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441c9d = '\x01';
        }
        pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
        aUStack_28[0].fields.x = (pUVar4->oneVector).fields.x;
        aUStack_28[0].fields.y = (pUVar4->oneVector).fields.y;
        pAVar5 = AnimCurveMgr_TypeInfo->static_fields->I;
        fVar2 = (pUVar4->oneVector).fields.z;
        if ((pAVar5 != (AnimCurveMgr_o *)0x0) &&
           (__this_01 = (pAVar5->fields).CrvPulse, __this_01 != (UnityEngine_AnimationCurve_o *)0x0)
           ) {
          fVar9 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar9,(MethodInfo *)0x0);
          fVar9 = fVar9 * (__this->fields).pulseAmt + 1.0;
          aUStack_28[0].fields.z = fVar9 * fVar2;
          if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
            aUStack_28[0].fields.y = fVar9 * aUStack_28[0].fields.y;
            aUStack_28[0].fields.x = fVar9 * aUStack_28[0].fields.x;
            UnityEngine_Transform__set_localScale(pUVar8,aUStack_28,(MethodInfo *)0x0);
            (__this->fields).__1__state = 1;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
    }
    else if (__this_00 != (BallObj_o *)0x0) {
      pUVar8 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (DAT_183441c9d == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441c9d = '\x01';
      }
      pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
      if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
        aUStack_28[0].fields.x = (pUVar4->oneVector).fields.x;
        aUStack_28[0].fields.y = (pUVar4->oneVector).fields.y;
        aUStack_28[0].fields.z = (pUVar4->oneVector).fields.z;
        UnityEngine_Transform__set_localScale(pUVar8,aUStack_28,(MethodInfo *)0x0);
        return false;
      }
    }
  }
LAB_1806c93c0:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar7 = (*pcVar6)();
  return (bool)uVar7;
}

/* ==================== BallObj.<_PulseScale>d__76 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x6C93D0 | VA 0x1806C93D0 | Ghidra 函数: BallObj.<_PulseScale>d__76$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallObj_<_PulseScale>d__76__System_Collections_IEnumerator_Reset
               (BallObj___PulseScale_d__76_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BallObj_<_PulseScale>d__76_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BallObj.<_RunBeast>d__90 :: private bool MoveNext() { } | RVA 0x6CBFB0 | VA 0x1806CBFB0 | Ghidra 函数: BallObj.<_RunBeast>d__90$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BallObj_<_RunBeast>d__90__MoveNext(BallObj___RunBeast_d__90_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  BallObj_o *b;
  TimeMgr_o *pTVar3;
  GridPieceObj_o *pGVar4;
  HeroInst_o *pHVar5;
  GridMgr_o *pGVar6;
  System_Random_o *pSVar7;
  GridPieceInst_o *pGVar8;
  AudioMgr_o *__this_00;
  System_Collections_Generic_List_Collider2D__o *pSVar9;
  CharBattleInst_o *__this_01;
  FXMgr_o *__this_02;
  code *pcVar10;
  bool bVar11;
  char cVar12;
  undefined uVar13;
  int32_t iVar14;
  int32_t iVar15;
  uint dt;
  uint uVar16;
  int iVar17;
  UnityEngine_Transform_o *pUVar18;
  UnityEngine_Vector3_o *pUVar19;
  System_Collections_Generic_IEnumerable_EventReference__o *pSVar20;
  undefined8 *puVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  float fVar25;
  longlong lStackX_20;
  UnityEngine_Vector3_o UStack_a8;
  FMODUnity_EventReference_o FStack_98;
  undefined auStack_88 [80];
  
  if (DAT_1834432c1 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&System_IDisposable_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_IEnumerable<EventReference>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_IEnumerator<EventReference>_TypeInfo);
    FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D>_Clear__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834432c1 = '\x01';
  }
  iVar17 = (__this->fields).__1__state;
  b = (__this->fields).__4__this;
  if (iVar17 == 0) {
    (__this->fields).__1__state = -1;
    if (b != (BallObj_o *)0x0) {
      if (DAT_1834432ae == '\0') {
        FUN_1802b54c0(&CharBattleInst_TypeInfo);
        FUN_1802b54c0(&TimeMgr_TypeInfo);
        FUN_1802b54c0(&MEC_Timing_TypeInfo);
        FUN_1802b54c0(&UpgradeMgr_TypeInfo);
        DAT_1834432ae = '\x01';
      }
      (b->fields).CurState = 5;
      pTVar3 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar3 != (TimeMgr_o *)0x0) {
        (b->fields).StateChangeTime = (pTVar3->fields)._physicsTime;
        UStack_a8.fields.x = (__this->fields).hitPoint.fields.x;
        UStack_a8.fields.y = (__this->fields).hitPoint.fields.y;
        fVar22 = (__this->fields).hitPoint.fields.z;
        pGVar4 = (__this->fields).tgt;
        if ((pGVar4 != (GridPieceObj_o *)0x0) &&
           (pUVar18 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pGVar4,(MethodInfo *)0x0),
           pUVar18 != (UnityEngine_Transform_o *)0x0)) {
          pUVar19 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)&FStack_98,pUVar18,(MethodInfo *)0x0);
          FStack_98.fields.Guid.fields.Data1 = (int32_t)(pUVar19->fields).x;
          FStack_98.fields.Guid.fields.Data2 = (int32_t)(pUVar19->fields).y;
          fVar23 = (pUVar19->fields).z;
          uVar24 = CONCAT44(UStack_a8.fields.y - SUB84(FStack_98.fields.Guid.fields._0_8_,4),
                            UStack_a8.fields.x - (float)FStack_98.fields.Guid.fields._0_8_);
          (__this->fields)._offset_5__2.fields.x = (float)(int)uVar24;
          (__this->fields)._offset_5__2.fields.y = (float)(int)((ulonglong)uVar24 >> 0x20);
          (__this->fields)._offset_5__2.fields.z = fVar22 - fVar23;
          pTVar3 = TimeMgr_TypeInfo->static_fields->I;
          if (pTVar3 != (TimeMgr_o *)0x0) {
            (__this->fields)._lastAttackTime_5__3 = (pTVar3->fields)._gameTime;
            (__this->fields)._nHits_5__4 = 0;
            goto LAB_1806cc1b2;
          }
        }
      }
    }
  }
  else {
    if (iVar17 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
LAB_1806cc1b2:
    pGVar4 = (__this->fields).tgt;
    if (pGVar4 != (GridPieceObj_o *)0x0) {
      if (((pGVar4->fields).Inst == (GridPieceInst_o *)0x0) ||
         (bVar11 = GridPieceInst__CanBeDamaged((pGVar4->fields).Inst,(MethodInfo *)0x0), !bVar11)) {
LAB_1806cc7bb:
        pGVar4 = (__this->fields).tgt;
        if (pGVar4 != (GridPieceObj_o *)0x0) {
          if (((pGVar4->fields).Inst == (GridPieceInst_o *)0x0) ||
             ((((pGVar4->fields).Inst)->fields).CurState != 1)) {
            if (b != (BallObj_o *)0x0) goto LAB_1806cc922;
          }
          else {
            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(GridMgr_TypeInfo);
            }
            pGVar6 = GridMgr_TypeInfo->static_fields->I;
            if (pGVar6 != (GridMgr_o *)0x0) {
              pSVar7 = (pGVar6->fields).MiscRnd;
              if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              fVar22 = Mathk__RandomValue(pSVar7,(MethodInfo *)0x0);
              if ((b != (BallObj_o *)0x0) &&
                 (pHVar5 = (b->fields).Inst, pHVar5 != (HeroInst_o *)0x0)) {
                iVar17 = (*(pHVar5->klass->vtable)._5_GetProperty.methodPtr)
                                   (pHVar5,0x1c,0xffffffff,
                                    (pHVar5->klass->vtable)._5_GetProperty.method);
                if ((float)iVar17 * 0.001 <= fVar22) {
LAB_1806cc922:
                  if (DAT_1834432ae == '\0') {
                    FUN_1802b54c0(&CharBattleInst_TypeInfo);
                    FUN_1802b54c0(&TimeMgr_TypeInfo);
                    FUN_1802b54c0(&MEC_Timing_TypeInfo);
                    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
                    DAT_1834432ae = '\x01';
                  }
                  (b->fields).CurState = 0;
                  pTVar3 = TimeMgr_TypeInfo->static_fields->I;
                  if (pTVar3 != (TimeMgr_o *)0x0) {
                    (b->fields).StateChangeTime = (pTVar3->fields)._physicsTime;
                    return false;
                  }
                }
                else {
                  __this_02 = FXMgr_TypeInfo->static_fields->I;
                  pUVar18 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)b,(MethodInfo *)0x0);
                  if (pUVar18 != (UnityEngine_Transform_o *)0x0) {
                    pUVar19 = UnityEngine_Transform__get_position
                                        ((UnityEngine_Vector3_o *)auStack_88,pUVar18,
                                         (MethodInfo *)0x0);
                    uVar24._0_4_ = (int32_t)(pUVar19->fields).x;
                    uVar24._4_4_ = (int32_t)(pUVar19->fields).y;
                    fVar22 = (pUVar19->fields).z;
                    pHVar5 = (b->fields).Inst;
                    if ((pHVar5 != (HeroInst_o *)0x0) &&
                       (iVar17 = (*(pHVar5->klass->vtable)._5_GetProperty.methodPtr)
                                           (pHVar5,0x1d,0xffffffff), __this_02 != (FXMgr_o *)0x0)) {
                      FStack_98.fields.Guid.fields._0_8_ = uVar24;
                      FStack_98.fields.Guid.fields.Data3 = (int32_t)fVar22;
                      FXMgr__RunLifestealTrail
                                (__this_02,(UnityEngine_Vector3_o *)&FStack_98,(float)iVar17,
                                 (MethodInfo *)0x0);
                      goto LAB_1806cc922;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else if (b != (BallObj_o *)0x0) {
        if ((b->fields).Inst == (HeroInst_o *)0x0) goto LAB_1806cc7bb;
        pGVar4 = (__this->fields).tgt;
        if ((pGVar4 != (GridPieceObj_o *)0x0) &&
           (pUVar18 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pGVar4,(MethodInfo *)0x0),
           pUVar18 != (UnityEngine_Transform_o *)0x0)) {
          pUVar19 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)&FStack_98,pUVar18,(MethodInfo *)0x0);
          uVar2._0_4_ = (__this->fields)._offset_5__2.fields.x;
          uVar2._4_4_ = (__this->fields)._offset_5__2.fields.y;
          FStack_98.fields.Guid.fields.Data1 = (int32_t)(pUVar19->fields).x;
          FStack_98.fields.Guid.fields.Data2 = (int32_t)(pUVar19->fields).y;
          fVar25 = (__this->fields)._offset_5__2.fields.z + (pUVar19->fields).z;
          fVar23 = (float)FStack_98.fields.Guid.fields._0_8_;
          fVar22 = SUB84(FStack_98.fields.Guid.fields._0_8_,4);
          if (DAT_1834432b2 == '\0') {
            FUN_1802b54c0(&TimeMgr_TypeInfo);
            DAT_1834432b2 = '\x01';
          }
          if ((b->fields).WInst == (CharMetaInst_o *)0x0) {
            pTVar3 = TimeMgr_TypeInfo->static_fields->I;
            if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_1806cc987;
            fVar25 = (pTVar3->fields)._gameTime - (b->fields).SpawnTime;
            if (1.0 <= fVar25) {
              fVar25 = 1.0;
            }
            fVar25 = fVar25 * 0.75 - 1.0;
          }
          pUVar18 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)b,(MethodInfo *)0x0);
          if (pUVar18 != (UnityEngine_Transform_o *)0x0) {
            UStack_a8.fields.y = (float)((ulonglong)uVar2 >> 0x20) + fVar22;
            UStack_a8.fields.x = (float)uVar2 + fVar23;
            UStack_a8.fields.z = fVar25;
            UnityEngine_Transform__set_position(pUVar18,&UStack_a8,(MethodInfo *)0x0);
            pTVar3 = TimeMgr_TypeInfo->static_fields->I;
            if (pTVar3 != (TimeMgr_o *)0x0) {
              if ((pTVar3->fields)._gameTime - (__this->fields)._lastAttackTime_5__3 < 1.0) {
LAB_1806cc7af:
                (__this->fields).__1__state = 1;
                (__this->fields).__2__current = 0.0;
                return true;
              }
              pHVar5 = (b->fields).Inst;
              if (pHVar5 != (HeroInst_o *)0x0) {
                iVar14 = HeroInst__GetBabyModifiedProperty
                                   (pHVar5,0xbf,(b->fields)._isBaby,(MethodInfo *)0x0);
                pHVar5 = (b->fields).Inst;
                if (pHVar5 != (HeroInst_o *)0x0) {
                  iVar15 = HeroInst__GetBabyModifiedProperty
                                     (pHVar5,0xc0,(b->fields)._isBaby,(MethodInfo *)0x0);
                  pHVar5 = (b->fields).Inst;
                  if (pHVar5 != (HeroInst_o *)0x0) {
                    dt = HeroInst__GetDamageType(pHVar5,(MethodInfo *)0x0);
                    pGVar4 = (__this->fields).tgt;
                    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    pGVar6 = GridMgr_TypeInfo->static_fields->I;
                    if (pGVar6 != (GridMgr_o *)0x0) {
                      pSVar7 = (pGVar6->fields).MiscRnd;
                      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init();
                      }
                      uVar16 = Mathk__RandomRange(pSVar7,iVar14,iVar15 + 1,(MethodInfo *)0x0);
                      if (pGVar4 != (GridPieceObj_o *)0x0) {
                        (*(pGVar4->klass->vtable)._33_Damage.methodPtr)
                                  (pGVar4,(ulonglong)uVar16,(ulonglong)dt,0,
                                   (pGVar4->klass->vtable)._33_Damage.method);
                        pGVar4 = (__this->fields).tgt;
                        if (pGVar4 != (GridPieceObj_o *)0x0) {
                          GridPieceObj__OnDamaged(pGVar4,dt,(MethodInfo *)0x0);
                          pGVar6 = GridMgr_TypeInfo->static_fields->I;
                          pGVar4 = (__this->fields).tgt;
                          pHVar5 = (b->fields).Inst;
                          pUVar18 = UnityEngine_Component__get_transform
                                              ((UnityEngine_Component_o *)b,(MethodInfo *)0x0);
                          if (pUVar18 != (UnityEngine_Transform_o *)0x0) {
                            pUVar19 = UnityEngine_Transform__get_position
                                                ((UnityEngine_Vector3_o *)auStack_88,pUVar18,
                                                 (MethodInfo *)0x0);
                            if (pGVar6 != (GridMgr_o *)0x0) {
                              UStack_a8.fields.x = (b->fields).AimDir.fields.x;
                              UStack_a8.fields.y = (b->fields).AimDir.fields.y;
                              UStack_a8.fields.z = (b->fields).AimDir.fields.z;
                              FStack_98.fields.Guid.fields.Data1 = (int32_t)(pUVar19->fields).x;
                              FStack_98.fields.Guid.fields.Data2 = (int32_t)(pUVar19->fields).y;
                              FStack_98.fields.Guid.fields.Data3 = (int32_t)(pUVar19->fields).z;
                              GridMgr__RunAOE(pGVar6,pGVar4,b,pHVar5,
                                              (UnityEngine_Vector3_o *)&FStack_98,&UStack_a8,
                                              (b->fields)._isBaby,true,(MethodInfo *)0x0);
                              pGVar4 = (__this->fields).tgt;
                              if ((pGVar4 != (GridPieceObj_o *)0x0) &&
                                 (pGVar8 = (pGVar4->fields).Inst, pGVar8 != (GridPieceInst_o *)0x0))
                              {
                                if (0 < (pGVar8->fields).CurHealth) {
                                  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                                    il2cpp_runtime_class_init(GridMgr_TypeInfo);
                                  }
                                  pGVar6 = GridMgr_TypeInfo->static_fields->I;
                                  if (pGVar6 == (GridMgr_o *)0x0) goto LAB_1806cc987;
                                  FStack_98.fields.Guid.fields.Data1 =
                                       (int32_t)(__this->fields).hitPoint.fields.x;
                                  FStack_98.fields.Guid.fields.Data2 =
                                       (int32_t)(__this->fields).hitPoint.fields.y;
                                  FStack_98.fields.Guid.fields.Data3 =
                                       (int32_t)(__this->fields).hitPoint.fields.z;
                                  GridMgr__ApplyHitEffects
                                            (pGVar6,(__this->fields).tgt,(b->fields).Inst,
                                             (b->fields)._isBaby,(UnityEngine_Vector3_o *)&FStack_98
                                             ,0,(MethodInfo *)0x0);
                                }
                                BallObj__PulseScale(b,0.4,0.15,(MethodInfo *)0x0);
                                pHVar5 = (b->fields).Inst;
                                if ((pHVar5 != (HeroInst_o *)0x0) &&
                                   (pSVar20 = HeroInst__GetHitSFX(pHVar5,(b->fields)._isBaby,
                                                                  (MethodInfo *)0x0),
                                   pSVar20 !=
                                   (System_Collections_Generic_IEnumerable_EventReference__o *)0x0))
                                {
                                  lStackX_20 = FUN_180001de0(0,
                                                  System_Collections_Generic_IEnumerable<EventReference>_TypeInfo
                                                  ,pSVar20);
                                  auStack_88._0_4_ = 0.0;
                                  auStack_88._4_4_ = 0.0;
                                  auStack_88._8_8_ = &lStackX_20;
                                  while (lStackX_20 != 0) {
                                    cVar12 = FUN_180001de0(0);
                                    if (cVar12 == '\0') {
                                      if (lStackX_20 != 0) {
                                        FUN_180001de0(0,System_IDisposable_TypeInfo,lStackX_20);
                                      }
                                      pSVar9 = (b->fields).TouchingCols;
                                      if (pSVar9 == (System_Collections_Generic_List_Collider2D__o *
                                                    )0x0) goto LAB_1806cc987;
                                      piVar1 = &(pSVar9->fields)._version;
                                      *piVar1 = *piVar1 + 1;
                                      iVar17 = (pSVar9->fields)._size;
                                      (pSVar9->fields)._size = 0;
                                      if (0 < iVar17) {
                                        System_Array__Clear((System_Array_o *)
                                                            (pSVar9->fields)._items,0,iVar17,
                                                            (MethodInfo *)0x0);
                                      }
                                      (__this->fields)._lastAttackTime_5__3 =
                                           (__this->fields)._lastAttackTime_5__3 + 1.0;
                                      piVar1 = &(__this->fields)._nHits_5__4;
                                      *piVar1 = *piVar1 + 1;
                                      __this_01 = CharBattleInst_TypeInfo->static_fields->I;
                                      if (__this_01 == (CharBattleInst_o *)0x0) goto LAB_1806cc987;
                                      iVar14 = CharBattleInst__GetTimeMode
                                                         (__this_01,(MethodInfo *)0x0);
                                      if ((iVar14 == 1) && (4 < (__this->fields)._nHits_5__4)) {
                                        BallObj__SetState(b,1,(MethodInfo *)0x0);
                                        return false;
                                      }
                                      goto LAB_1806cc7af;
                                    }
                                    if (lStackX_20 == 0) goto LAB_1806cc998;
                                    puVar21 = (undefined8 *)
                                              FUN_180003ad0(&UStack_a8,0,
                                                                                                                        
                                                  System_Collections_Generic_IEnumerator<EventReference>_TypeInfo
                                                  );
                                    uVar24 = *puVar21;
                                    fVar22 = *(float *)(puVar21 + 1);
                                    iVar14 = *(int32_t *)((longlong)puVar21 + 0xc);
                                    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                                      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                                    }
                                    __this_00 = AudioMgr_TypeInfo->static_fields->I;
                                    pHVar5 = (b->fields).Inst;
                                    if (pHVar5 == (HeroInst_o *)0x0) goto LAB_1806cc993;
                                    fVar23 = (pHVar5->fields).LastHitSFXTime;
                                    pUVar18 = UnityEngine_Component__get_transform
                                                        ((UnityEngine_Component_o *)b,
                                                         (MethodInfo *)0x0);
                                    if (__this_00 == (AudioMgr_o *)0x0) goto LAB_1806cc98d;
                                    FStack_98.fields.Guid.fields._0_8_ = uVar24;
                                    FStack_98.fields.Guid.fields.Data3 = (int32_t)fVar22;
                                    FStack_98.fields.Guid.fields.Data4 = iVar14;
                                    AudioMgr__PlayBallBounceEvent
                                              (__this_00,&FStack_98,fVar23,pUVar18,
                                               (b->fields)._isBaby,(MethodInfo *)0x0);
                                  }
                                  goto LAB_1806cc99d;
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
    }
  }
LAB_1806cc987:
  FUN_1802b5710();
LAB_1806cc98d:
  FUN_1802b5710();
LAB_1806cc993:
  FUN_1802b5710();
LAB_1806cc998:
  FUN_1802b5710();
LAB_1806cc99d:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar10 = (code *)swi(3);
  uVar13 = (*pcVar10)();
  return (bool)uVar13;
}

/* ==================== BallObj.<_RunBeast>d__90 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x6CC9B0 | VA 0x1806CC9B0 | Ghidra 函数: BallObj.<_RunBeast>d__90$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallObj_<_RunBeast>d__90__System_Collections_IEnumerator_Reset
               (BallObj___RunBeast_d__90_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BallObj_<_RunBeast>d__90_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BallObj.<_RunFlicker>d__63 :: private bool MoveNext() { } | RVA 0x6CCF40 | VA 0x1806CCF40 | Ghidra 函数: BallObj.<_RunFlicker>d__63$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BallObj_<_RunFlicker>d__63__MoveNext(BallObj___RunFlicker_d__63_o *__this,MethodInfo *method)

{
  BallObj_o *__this_00;
  BallVFXController_o *pBVar1;
  UnityEngine_MeshRenderer_array *pUVar2;
  BattleSaveData_o *pBVar3;
  System_Collections_Generic_List_GridPieceInst__o *pSVar4;
  GridMgr_o *pGVar5;
  ThreadSafeRandom_o *pTVar6;
  GridPieceObj_o *pGVar7;
  UnityEngine_Collider2D_o *pUVar8;
  HeroInst_o *pHVar9;
  SubGridPieceObj_array *pSVar10;
  code *pcVar11;
  bool bVar12;
  undefined uVar13;
  int iVar14;
  int32_t iVar15;
  int32_t iVar16;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Material_array *pUVar17;
  GridPieceInst_o *__this_02;
  UnityEngine_Transform_o *pUVar18;
  UnityEngine_Vector3_o *pUVar19;
  HeroStatData_o *pHVar20;
  uint uVar21;
  longlong lVar22;
  float fVar23;
  UnityEngine_Vector3_o UStack_b8;
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Vector3_o UStack_68;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Vector3_o UStack_48;
  
  if (DAT_1834432c2 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_13997);
    DAT_1834432c2 = '\x01';
  }
  iVar14 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar14 == 0) {
    (__this->fields).__1__state = -1;
    if ((__this_00 == (BallObj_o *)0x0) ||
       (pHVar9 = (__this_00->fields).Inst, pHVar9 == (HeroInst_o *)0x0)) goto LAB_1806cd97b;
    iVar15 = HeroInst__GetBabyModifiedProperty
                       (pHVar9,0x8a,(__this_00->fields)._isBaby,(MethodInfo *)0x0);
    (__this->fields)._minDmg_5__2 = iVar15;
    pHVar9 = (__this_00->fields).Inst;
    if (pHVar9 == (HeroInst_o *)0x0) goto LAB_1806cd97b;
    iVar15 = HeroInst__GetBabyModifiedProperty
                       (pHVar9,0x8b,(__this_00->fields)._isBaby,(MethodInfo *)0x0);
    (__this->fields)._maxDmg_5__3 = iVar15;
    pHVar9 = (__this_00->fields).Inst;
    if (pHVar9 == (HeroInst_o *)0x0) goto LAB_1806cd97b;
    iVar14 = (*(pHVar9->klass->vtable)._5_GetProperty.methodPtr)();
    (__this->fields)._cycleLen_5__4 = (float)iVar14 * 0.1;
    fVar23 = BallObj__GetCurTime(__this_00,(MethodInfo *)0x0);
    (__this->fields)._lastFlickerTime_5__5 = fVar23;
    (__this->fields)._isLightOn_5__6 = false;
LAB_1806cd0e1:
    pBVar1 = (__this_00->fields).VFX;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar12 = UnityEngine_Object__op_Equality
                       ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (bVar12) {
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    pBVar1 = (__this_00->fields).VFX;
    if ((pBVar1 == (BallVFXController_o *)0x0) ||
       (pUVar2 = (pBVar1->fields).TexturedMeshes, pUVar2 == (UnityEngine_MeshRenderer_array *)0x0))
    goto LAB_1806cd97b;
    if (pUVar2->max_length != 0) {
      if (*(int *)&pUVar2->max_length == 0) goto LAB_1806cd975;
      if (((UnityEngine_Renderer_o *)pUVar2->m_Items[0] == (UnityEngine_Renderer_o *)0x0) ||
         (pUVar17 = UnityEngine_Renderer__get_materials__ICF2
                              ((UnityEngine_Renderer_o *)pUVar2->m_Items[0],(MethodInfo *)0x0),
         pUVar17 == (UnityEngine_Material_array *)0x0)) goto LAB_1806cd97b;
      if (1 < *(int *)&pUVar17->max_length) {
        pBVar1 = (__this_00->fields).VFX;
        if ((pBVar1 == (BallVFXController_o *)0x0) ||
           (pUVar2 = (pBVar1->fields).TexturedMeshes,
           pUVar2 == (UnityEngine_MeshRenderer_array *)0x0)) goto LAB_1806cd97b;
        if (*(int *)&pUVar2->max_length == 0) goto LAB_1806cd975;
        if (((UnityEngine_Renderer_o *)pUVar2->m_Items[0] == (UnityEngine_Renderer_o *)0x0) ||
           (pUVar17 = UnityEngine_Renderer__get_materials__ICF2
                                ((UnityEngine_Renderer_o *)pUVar2->m_Items[0],(MethodInfo *)0x0),
           pUVar17 == (UnityEngine_Material_array *)0x0)) goto LAB_1806cd97b;
        if (*(uint *)&pUVar17->max_length < 2) goto LAB_1806cd975;
        if (pUVar17->m_Items[1] == (UnityEngine_Material_o *)0x0) goto LAB_1806cd97b;
        UnityEngine_Material__SetFloat
                  (pUVar17->m_Items[1],StringLiteral_13997,1.0,(MethodInfo *)0x0);
      }
    }
    pHVar9 = (__this_00->fields).Inst;
    if (pHVar9 == (HeroInst_o *)0x0) goto LAB_1806cd97b;
    iVar15 = HeroInst__GetDamageType(pHVar9,(MethodInfo *)0x0);
    (__this->fields)._damageType_5__7 = iVar15;
LAB_1806cd232:
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto LAB_1806cd97b;
    bVar12 = UnityEngine_GameObject__get_activeInHierarchy(__this_01,(MethodInfo *)0x0);
    if (!bVar12) {
      return false;
    }
  }
  else {
    if (iVar14 == 1) {
      (__this->fields).__1__state = -1;
      if (__this_00 == (BallObj_o *)0x0) goto LAB_1806cd97b;
      goto LAB_1806cd0e1;
    }
    if (iVar14 != 2) {
      if (iVar14 != 3) {
        return false;
      }
      (__this->fields).__1__state = -1;
      if (__this_00 == (BallObj_o *)0x0) goto LAB_1806cd97b;
      goto LAB_1806cd232;
    }
    (__this->fields).__1__state = -1;
  }
  if (__this_00 != (BallObj_o *)0x0) {
    fVar23 = BallObj__GetCurTime(__this_00,(MethodInfo *)0x0);
    if (fVar23 - (__this->fields)._lastFlickerTime_5__5 < (__this->fields)._cycleLen_5__4) {
      if (((__this->fields)._isLightOn_5__6 != false) &&
         (fVar23 = BallObj__GetCurTime(__this_00,(MethodInfo *)0x0),
         0.2 < fVar23 - (__this->fields)._lastFlickerTime_5__5)) {
        pBVar1 = (__this_00->fields).VFX;
        if ((pBVar1 == (BallVFXController_o *)0x0) ||
           (pUVar2 = (pBVar1->fields).TexturedMeshes,
           pUVar2 == (UnityEngine_MeshRenderer_array *)0x0)) goto LAB_1806cd97b;
        if (pUVar2->max_length != 0) {
          if (*(int *)&pUVar2->max_length == 0) goto LAB_1806cd975;
          if (((UnityEngine_Renderer_o *)pUVar2->m_Items[0] == (UnityEngine_Renderer_o *)0x0) ||
             (pUVar17 = UnityEngine_Renderer__get_materials__ICF2
                                  ((UnityEngine_Renderer_o *)pUVar2->m_Items[0],(MethodInfo *)0x0),
             pUVar17 == (UnityEngine_Material_array *)0x0)) goto LAB_1806cd97b;
          if (1 < *(int *)&pUVar17->max_length) {
            pBVar1 = (__this_00->fields).VFX;
            if ((pBVar1 == (BallVFXController_o *)0x0) ||
               (pUVar2 = (pBVar1->fields).TexturedMeshes,
               pUVar2 == (UnityEngine_MeshRenderer_array *)0x0)) goto LAB_1806cd97b;
            if (*(int *)&pUVar2->max_length == 0) goto LAB_1806cd975;
            if (((UnityEngine_Renderer_o *)pUVar2->m_Items[0] == (UnityEngine_Renderer_o *)0x0) ||
               (pUVar17 = UnityEngine_Renderer__get_materials__ICF2
                                    ((UnityEngine_Renderer_o *)pUVar2->m_Items[0],(MethodInfo *)0x0)
               , pUVar17 == (UnityEngine_Material_array *)0x0)) goto LAB_1806cd97b;
            if (*(uint *)&pUVar17->max_length < 2) goto LAB_1806cd975;
            if (pUVar17->m_Items[1] == (UnityEngine_Material_o *)0x0) goto LAB_1806cd97b;
            UnityEngine_Material__SetFloat
                      (pUVar17->m_Items[1],StringLiteral_13997,1.0,(MethodInfo *)0x0);
          }
        }
        (__this->fields)._isLightOn_5__6 = false;
      }
      (__this->fields).__1__state = 2;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar3 != (BattleSaveData_o *)0x0) &&
       (pSVar4 = (pBVar3->fields).Pieces,
       pSVar4 != (System_Collections_Generic_List_GridPieceInst__o *)0x0)) {
      iVar14 = (pSVar4->fields)._size;
      while (iVar14 = iVar14 + -1, -1 < iVar14) {
        pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
        if (((pBVar3 == (BattleSaveData_o *)0x0) ||
            (pSVar4 = (pBVar3->fields).Pieces,
            pSVar4 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) ||
           (__this_02 = (GridPieceInst_o *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar4,iVar14,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<GridPieceInst>_get_Item__)
           , __this_02 == (GridPieceInst_o *)0x0)) goto LAB_1806cd97b;
        bVar12 = GridPieceInst__CanBeDamaged(__this_02,(MethodInfo *)0x0);
        if (bVar12) {
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar5 = GridMgr_TypeInfo->static_fields->I;
          if ((pGVar5 == (GridMgr_o *)0x0) ||
             (pTVar6 = (pGVar5->fields).MiscRndThreadSafe, pTVar6 == (ThreadSafeRandom_o *)0x0))
          goto LAB_1806cd97b;
          iVar15 = ThreadSafeRandom__RandomRange
                             (pTVar6,(__this->fields)._minDmg_5__2,(__this->fields)._maxDmg_5__3 + 1
                              ,(MethodInfo *)0x0);
          pGVar7 = (__this_02->fields).Obj;
          pGVar5 = GridMgr_TypeInfo->static_fields->I;
          if (pGVar7 == (GridPieceObj_o *)0x0) goto LAB_1806cd97b;
          pUVar8 = (pGVar7->fields).Col;
          bVar12 = (__this_00->fields)._isBaby;
          iVar16 = (__this->fields)._damageType_5__7;
          pHVar9 = (__this_00->fields).Inst;
          pUVar18 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          if ((pUVar18 == (UnityEngine_Transform_o *)0x0) ||
             (pUVar19 = UnityEngine_Transform__get_position(&UStack_78,pUVar18,(MethodInfo *)0x0),
             pGVar5 == (GridMgr_o *)0x0)) goto LAB_1806cd97b;
          UStack_b8.fields.x = (pUVar19->fields).x;
          UStack_b8.fields.y = (pUVar19->fields).y;
          UStack_b8.fields.z = (pUVar19->fields).z;
          bVar12 = GridMgr__DamageCollider
                             (pGVar5,pUVar8,iVar15,iVar16,pHVar9,bVar12,&UStack_b8,1,
                              (MethodInfo *)0x0);
          if (bVar12) {
            pHVar9 = (__this_00->fields).Inst;
            if ((pHVar9 == (HeroInst_o *)0x0) ||
               (pHVar20 = HeroInst__GetStatData(pHVar9,(MethodInfo *)0x0),
               pHVar20 == (HeroStatData_o *)0x0)) goto LAB_1806cd97b;
            HeroStatData__MarkAOEDmgDealt(pHVar20,iVar15,__this_02,(MethodInfo *)0x0);
          }
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar7 = (__this_02->fields).Obj;
          pHVar9 = (__this_00->fields).Inst;
          bVar12 = (__this_00->fields)._isBaby;
          pGVar5 = GridMgr_TypeInfo->static_fields->I;
          pUVar18 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          if ((pUVar18 == (UnityEngine_Transform_o *)0x0) ||
             (pUVar19 = UnityEngine_Transform__get_position(&UStack_68,pUVar18,(MethodInfo *)0x0),
             pGVar5 == (GridMgr_o *)0x0)) goto LAB_1806cd97b;
          UStack_a8.fields.x = (pUVar19->fields).x;
          UStack_a8.fields.y = (pUVar19->fields).y;
          UStack_a8.fields.z = (pUVar19->fields).z;
          GridMgr__ApplyHitEffects(pGVar5,pGVar7,pHVar9,bVar12,&UStack_a8,1,(MethodInfo *)0x0);
        }
        pGVar7 = (__this_02->fields).Obj;
        if ((pGVar7 == (GridPieceObj_o *)0x0) ||
           (pSVar10 = (pGVar7->fields).Children, pSVar10 == (SubGridPieceObj_array *)0x0))
        goto LAB_1806cd97b;
        if (pSVar10->max_length != 0) {
          uVar21 = 0;
          lVar22 = 0x20;
          while( true ) {
            pGVar7 = (__this_02->fields).Obj;
            if ((pGVar7 == (GridPieceObj_o *)0x0) ||
               (pSVar10 = (pGVar7->fields).Children, pSVar10 == (SubGridPieceObj_array *)0x0))
            goto LAB_1806cd97b;
            if ((int)*(uint *)&pSVar10->max_length <= (int)uVar21) break;
            if (*(uint *)&pSVar10->max_length <= uVar21) goto LAB_1806cd975;
            pGVar7 = *(GridPieceObj_o **)((longlong)pSVar10->m_Items + lVar22 + -0x20);
            if (pGVar7 == (GridPieceObj_o *)0x0) goto LAB_1806cd97b;
            if (((pGVar7->fields).Inst != (GridPieceInst_o *)0x0) &&
               (bVar12 = GridPieceInst__CanBeDamaged((pGVar7->fields).Inst,(MethodInfo *)0x0),
               bVar12)) {
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(GridMgr_TypeInfo);
              }
              pGVar5 = GridMgr_TypeInfo->static_fields->I;
              if ((pGVar5 == (GridMgr_o *)0x0) ||
                 (pTVar6 = (pGVar5->fields).MiscRndThreadSafe, pTVar6 == (ThreadSafeRandom_o *)0x0))
              goto LAB_1806cd97b;
              iVar16 = ThreadSafeRandom__RandomRange
                                 (pTVar6,(__this->fields)._minDmg_5__2,
                                  (__this->fields)._maxDmg_5__3 + 1,(MethodInfo *)0x0);
              pUVar8 = (pGVar7->fields).Col;
              iVar15 = (__this->fields)._damageType_5__7;
              pHVar9 = (__this_00->fields).Inst;
              bVar12 = (__this_00->fields)._isBaby;
              pGVar5 = GridMgr_TypeInfo->static_fields->I;
              pUVar18 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
              if ((pUVar18 == (UnityEngine_Transform_o *)0x0) ||
                 (pUVar19 = UnityEngine_Transform__get_position
                                      (&UStack_58,pUVar18,(MethodInfo *)0x0),
                 pGVar5 == (GridMgr_o *)0x0)) goto LAB_1806cd97b;
              UStack_98.fields.x = (pUVar19->fields).x;
              UStack_98.fields.y = (pUVar19->fields).y;
              UStack_98.fields.z = (pUVar19->fields).z;
              bVar12 = GridMgr__DamageCollider
                                 (pGVar5,pUVar8,iVar16,iVar15,pHVar9,bVar12,&UStack_98,1,
                                  (MethodInfo *)0x0);
              if (bVar12) {
                pHVar9 = (__this_00->fields).Inst;
                if ((pHVar9 == (HeroInst_o *)0x0) ||
                   (pHVar20 = HeroInst__GetStatData(pHVar9,(MethodInfo *)0x0),
                   pHVar20 == (HeroStatData_o *)0x0)) goto LAB_1806cd97b;
                HeroStatData__MarkAOEDmgDealt(pHVar20,iVar16,__this_02,(MethodInfo *)0x0);
              }
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(GridMgr_TypeInfo);
              }
              pHVar9 = (__this_00->fields).Inst;
              bVar12 = (__this_00->fields)._isBaby;
              pGVar5 = GridMgr_TypeInfo->static_fields->I;
              pUVar18 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
              if ((pUVar18 == (UnityEngine_Transform_o *)0x0) ||
                 (pUVar19 = UnityEngine_Transform__get_position
                                      (&UStack_48,pUVar18,(MethodInfo *)0x0),
                 pGVar5 == (GridMgr_o *)0x0)) goto LAB_1806cd97b;
              UStack_88.fields.x = (pUVar19->fields).x;
              UStack_88.fields.y = (pUVar19->fields).y;
              UStack_88.fields.z = (pUVar19->fields).z;
              GridMgr__ApplyHitEffects(pGVar5,pGVar7,pHVar9,bVar12,&UStack_88,1,(MethodInfo *)0x0);
            }
            uVar21 = uVar21 + 1;
            lVar22 = lVar22 + 8;
          }
        }
      }
      (__this->fields)._isLightOn_5__6 = true;
      pBVar1 = (__this_00->fields).VFX;
      if ((pBVar1 != (BallVFXController_o *)0x0) &&
         (pUVar2 = (pBVar1->fields).TexturedMeshes, pUVar2 != (UnityEngine_MeshRenderer_array *)0x0)
         ) {
        if (pUVar2->max_length == 0) {
LAB_1806cd958:
          fVar23 = BallObj__GetCurTime(__this_00,(MethodInfo *)0x0);
          (__this->fields)._lastFlickerTime_5__5 = fVar23;
          (__this->fields).__1__state = 3;
          (__this->fields).__2__current = 0.0;
          return true;
        }
        if (*(int *)&pUVar2->max_length == 0) goto LAB_1806cd975;
        if (((UnityEngine_Renderer_o *)pUVar2->m_Items[0] != (UnityEngine_Renderer_o *)0x0) &&
           (pUVar17 = UnityEngine_Renderer__get_materials__ICF2
                                ((UnityEngine_Renderer_o *)pUVar2->m_Items[0],(MethodInfo *)0x0),
           pUVar17 != (UnityEngine_Material_array *)0x0)) {
          if (*(int *)&pUVar17->max_length < 2) goto LAB_1806cd958;
          pBVar1 = (__this_00->fields).VFX;
          if ((pBVar1 != (BallVFXController_o *)0x0) &&
             (pUVar2 = (pBVar1->fields).TexturedMeshes,
             pUVar2 != (UnityEngine_MeshRenderer_array *)0x0)) {
            if (*(int *)&pUVar2->max_length == 0) {
LAB_1806cd975:
              FUN_1802b5700();
              pcVar11 = (code *)swi(3);
              uVar13 = (*pcVar11)();
              return (bool)uVar13;
            }
            if (((UnityEngine_Renderer_o *)pUVar2->m_Items[0] != (UnityEngine_Renderer_o *)0x0) &&
               (pUVar17 = UnityEngine_Renderer__get_materials__ICF2
                                    ((UnityEngine_Renderer_o *)pUVar2->m_Items[0],(MethodInfo *)0x0)
               , pUVar17 != (UnityEngine_Material_array *)0x0)) {
              if (*(uint *)&pUVar17->max_length < 2) goto LAB_1806cd975;
              if (pUVar17->m_Items[1] != (UnityEngine_Material_o *)0x0) {
                UnityEngine_Material__SetFloat
                          (pUVar17->m_Items[1],StringLiteral_13997,50.0,(MethodInfo *)0x0);
                goto LAB_1806cd958;
              }
            }
          }
        }
      }
    }
  }
LAB_1806cd97b:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  uVar13 = (*pcVar11)();
  return (bool)uVar13;
}

/* ==================== BallObj.<_RunFlicker>d__63 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x6CD990 | VA 0x1806CD990 | Ghidra 函数: BallObj.<_RunFlicker>d__63$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallObj_<_RunFlicker>d__63__System_Collections_IEnumerator_Reset
               (BallObj___RunFlicker_d__63_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BallObj_<_RunFlicker>d__63_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BallObj.<_RunLaserCutter>d__64 :: private bool MoveNext() { } | RVA 0x6CD9D0 | VA 0x1806CD9D0 | Ghidra 函数: BallObj.<_RunLaserCutter>d__64$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BallObj_<_RunLaserCutter>d__64__MoveNext
               (BallObj___RunLaserCutter_d__64_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  UnityEngine_Vector2_Fields direction;
  byte bVar2;
  BallObj_o *__this_00;
  SerializedObjectPool_LineFX__array *pSVar3;
  UnityEngine_Vector3_StaticFields *pUVar4;
  GameMgr_o *__this_01;
  ColMgr_o *pCVar5;
  System_Collections_Generic_List_RaycastHit2D____o *pSVar6;
  GridMgr_o *pGVar7;
  HeroInst_o *__this_02;
  LineRendFX_o *pLVar8;
  FMOD_Studio_EventInstance_o evInst;
  AudioMgr_o *__this_03;
  FXMgr_o *pFVar9;
  code *pcVar10;
  float fVar11;
  UnityEngine_Vector2_Fields origin;
  float fVar12;
  bool bVar13;
  bool bVar14;
  undefined uVar15;
  int32_t iVar16;
  int32_t iVar17;
  int32_t iVar18;
  int32_t iVar19;
  LineFX_o *pLVar20;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *pUVar21;
  UnityEngine_Transform_o *pUVar22;
  UnityEngine_Vector2_Fields *pUVar23;
  UnityEngine_RaycastHit2D_array *results;
  int64_t iVar24;
  UnityEngine_Collider2D_o *col;
  HeroStatData_o *__this_04;
  UnityEngine_Vector2_o UVar25;
  longlong lVar26;
  longlong lVar27;
  uint uVar28;
  int iVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fStackX_18;
  float fStackX_1c;
  undefined8 in_stack_fffffffffffffec8;
  undefined4 uVar34;
  HeroInst_o *pHVar33;
  ulonglong uVar35;
  undefined8 uVar36;
  UnityEngine_Vector2_Fields UStack_108;
  float fStack_100;
  UnityEngine_Vector2_Fields UStack_f8;
  float fStack_f0;
  undefined auStack_e8 [32];
  int32_t iStack_c8;
  
  uVar34 = (undefined4)((ulonglong)in_stack_fffffffffffffec8 >> 0x20);
  if (DAT_1834432c3 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&LineRendFX_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<LineFX>_Get__);
    FUN_1802b54c0(&StringLiteral_8885);
    DAT_1834432c3 = '\x01';
  }
  iVar29 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  iStack_c8 = 0;
  auStack_e8._0_16_ = ZEXT816(0);
  auStack_e8._16_16_ = ZEXT816(0);
  if (iVar29 == 0) {
    (__this->fields).__1__state = -1;
    pFVar9 = FXMgr_TypeInfo->static_fields->I;
    if ((pFVar9 == (FXMgr_o *)0x0) ||
       (pSVar3 = (pFVar9->fields).LineFXPool, pSVar3 == (SerializedObjectPool_LineFX__array *)0x0))
    goto LAB_1806ce3c5;
    if (*(uint *)&pSVar3->max_length < 3) {
LAB_1806ce3bf:
      FUN_1802b5700();
      pcVar10 = (code *)swi(3);
      uVar15 = (*pcVar10)();
      return (bool)uVar15;
    }
    if ((SerializedObjectPool_T__o *)pSVar3->m_Items[2] == (SerializedObjectPool_T__o *)0x0)
    goto LAB_1806ce3c5;
    pLVar20 = (LineFX_o *)
              SerializedObjectPool<object>__Get
                        ((SerializedObjectPool_T__o *)pSVar3->m_Items[2],
                         (UnityEngine_Transform_o *)0x0,
                         (MethodInfo_BEB120 *)Method_SerializedObjectPool<LineFX>_Get__);
    (__this->fields)._fx_5__2 = pLVar20;
    thunk_FUN_180331db0(&(__this->fields)._fx_5__2,pLVar20);
    pLVar8 = (LineRendFX_o *)(__this->fields)._fx_5__2;
    if (pLVar8 == (LineRendFX_o *)0x0) {
      (__this->fields)._lineRendFX_5__3 = (LineRendFX_o *)0x0;
    }
    else {
      bVar2 = (LineRendFX_TypeInfo->_2).naturalAligment;
      if (((((LineFX_c *)pLVar8->klass)->_2).naturalAligment < bVar2) ||
         ((((LineFX_c *)pLVar8->klass)->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)LineRendFX_TypeInfo)) {
        FUN_1802b4830(pLVar8);
        pcVar10 = (code *)swi(3);
        uVar15 = (*pcVar10)();
        return (bool)uVar15;
      }
      (__this->fields)._lineRendFX_5__3 = pLVar8;
      bVar2 = (LineRendFX_TypeInfo->_2).naturalAligment;
      if (((((LineFX_c *)pLVar8->klass)->_2).naturalAligment < bVar2) ||
         ((((LineFX_c *)pLVar8->klass)->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)LineRendFX_TypeInfo)) {
        FUN_1802b4830(pLVar8);
        pcVar10 = (code *)swi(3);
        uVar15 = (*pcVar10)();
        return (bool)uVar15;
      }
    }
    thunk_FUN_180331db0(&(__this->fields)._lineRendFX_5__3);
    pLVar20 = (__this->fields)._fx_5__2;
    if (pLVar20 == (LineFX_o *)0x0) goto LAB_1806ce3c5;
    pUVar22 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pLVar20,(MethodInfo *)0x0);
    if (DAT_183441b81 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441b81 = '\x01';
    }
    pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
    if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto LAB_1806ce3c5;
    UStack_108.x = (pUVar4->zeroVector).fields.x;
    UStack_108.y = (pUVar4->zeroVector).fields.y;
    fStack_100 = (pUVar4->zeroVector).fields.z;
    UnityEngine_Transform__set_position
              (pUVar22,(UnityEngine_Vector3_o *)&UStack_108,(MethodInfo *)0x0);
    if (__this_00 == (BallObj_o *)0x0) goto LAB_1806ce3c5;
    fVar31 = BallObj__GetCurTime(__this_00,(MethodInfo *)0x0);
    (__this->fields)._nextHitTime_5__4 = fVar31;
    pHVar33 = (__this_00->fields).Inst;
    if (pHVar33 == (HeroInst_o *)0x0) goto LAB_1806ce3c5;
    iVar16 = HeroInst__GetDamageType(pHVar33,(MethodInfo *)0x0);
    (__this->fields)._dt_5__5 = iVar16;
    BallObj__SetLoopingSFX(__this_00,StringLiteral_8885,(MethodInfo *)0x0);
    __this_01 = GameMgr_TypeInfo->static_fields->I;
    if (__this_01 == (GameMgr_o *)0x0) goto LAB_1806ce3c5;
    GameMgr__RegisterLoopingSFX
              (__this_01,(FMOD_Studio_EventInstance_o)(__this_00->fields)._loopingSfx.fields.handle,
               (MethodInfo *)0x0);
  }
  else {
    if (iVar29 != 1) {
      if (iVar29 == 2) {
        (__this->fields).__1__state = -1;
        return false;
      }
      return false;
    }
    (__this->fields).__1__state = -1;
    if (__this_00 == (BallObj_o *)0x0) goto LAB_1806ce3c5;
  }
  x = (UnityEngine_Object_o *)
      UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar13 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar13) {
    pUVar21 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar21 == (UnityEngine_GameObject_o *)0x0) goto LAB_1806ce3c5;
    bVar13 = UnityEngine_GameObject__get_activeInHierarchy(pUVar21,(MethodInfo *)0x0);
    if (bVar13) {
      pUVar22 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (pUVar22 != (UnityEngine_Transform_o *)0x0) {
        pUVar23 = (UnityEngine_Vector2_Fields *)
                  UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)&UStack_f8,pUVar22,(MethodInfo *)0x0);
        UVar1 = *pUVar23;
        fVar31 = pUVar23[1].x - 0.375;
        UStack_108 = UVar1;
        if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(ColMgr_TypeInfo);
        }
        pCVar5 = ColMgr_TypeInfo->static_fields->I;
        if (pCVar5 != (ColMgr_o *)0x0) {
          iVar16 = ColMgr__GetAvailRaycastHit(pCVar5,(MethodInfo *)0x0);
          origin = UStack_108;
          fVar11 = UStack_108.x;
          fVar12 = UStack_108.y;
          direction.x = (__this_00->fields).AimDir.fields.x;
          direction.y = (__this_00->fields).AimDir.fields.y;
          fStack_f0 = (__this_00->fields).AimDir.fields.z;
          pCVar5 = ColMgr_TypeInfo->static_fields->I;
          UStack_f8 = direction;
          if ((pCVar5 != (ColMgr_o *)0x0) &&
             (pSVar6 = (pCVar5->fields).RaycastAlloc,
             pSVar6 != (System_Collections_Generic_List_RaycastHit2D____o *)0x0)) {
            results = (UnityEngine_RaycastHit2D_array *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar6,iVar16,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__);
            iVar17 = ColMgr_TypeInfo->static_fields->kLayerMaskBounce;
            if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            uVar35 = 0;
            pHVar33 = (HeroInst_o *)CONCAT44(uVar34,iVar17);
            iVar17 = UnityEngine_Physics2D__RaycastNonAlloc
                               ((UnityEngine_Vector2_o)origin,(UnityEngine_Vector2_o)direction,
                                results,198.0,iVar17,(MethodInfo *)0x0);
            UStack_f8.x = (__this_00->fields).AimDir.fields.x;
            UStack_f8.y = (__this_00->fields).AimDir.fields.y;
            fStackX_1c = UStack_f8.y * 99.0 + fVar12;
            fStackX_18 = UStack_f8.x * 99.0 + fVar11;
            fVar32 = (__this_00->fields).AimDir.fields.z * 99.0 + fVar31;
            fVar30 = BallObj__GetCurTime(__this_00,(MethodInfo *)0x0);
            bVar13 = (__this->fields)._nextHitTime_5__4 <= fVar30;
            uVar28 = 0;
            if (0 < iVar17) {
              lVar27 = 0;
              lVar26 = 0;
              do {
                if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(ColMgr_TypeInfo);
                }
                pCVar5 = ColMgr_TypeInfo->static_fields->I;
                if (((pCVar5 == (ColMgr_o *)0x0) ||
                    (pSVar6 = (pCVar5->fields).RaycastAlloc,
                    pSVar6 == (System_Collections_Generic_List_RaycastHit2D____o *)0x0)) ||
                   (iVar24 = System_Collections_Generic_List<long>__get_Item__ICF2
                                       ((System_Collections_Generic_List_long__o *)pSVar6,iVar16,
                                        (MethodInfo_1370710 *)
                                        Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__
                                       ), iVar24 == 0)) goto LAB_1806ce3c5;
                if (*(uint *)(iVar24 + 0x18) <= uVar28) goto LAB_1806ce3bf;
                auStack_e8._0_16_ = *(undefined (*) [16])(lVar26 + 0x20 + iVar24);
                auStack_e8._16_16_ = *(undefined (*) [16])(lVar26 + 0x30 + iVar24);
                iStack_c8 = *(int32_t *)(lVar26 + 0x40 + iVar24);
                if (bVar13) {
                  pHVar33 = (__this_00->fields).Inst;
                  bVar14 = (__this_00->fields)._isBaby;
                  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init(GridMgr_TypeInfo);
                  }
                  pGVar7 = GridMgr_TypeInfo->static_fields->I;
                  if ((pGVar7 == (GridMgr_o *)0x0) || (pHVar33 == (HeroInst_o *)0x0))
                  goto LAB_1806ce3c5;
                  uVar36 = 0;
                  iVar18 = HeroInst__GetBabyModifiedRangeProperty
                                     (pHVar33,0x56,6,bVar14,(pGVar7->fields).MiscRndThreadSafe,
                                      (MethodInfo *)0x0);
                  iVar29 = (int)((iVar18 >> 0x1f & 7U) + iVar18) >> 3;
                  pGVar7 = GridMgr_TypeInfo->static_fields->I;
                  col = UnityEngine_RaycastHit2D__get_collider
                                  ((UnityEngine_RaycastHit2D_o *)auStack_e8,(MethodInfo *)0x0);
                  pHVar33 = (__this_00->fields).Inst;
                  bVar14 = (__this_00->fields)._isBaby;
                  if (pGVar7 == (GridMgr_o *)0x0) goto LAB_1806ce3c5;
                  uVar35 = CONCAT71((int7)((ulonglong)uVar36 >> 8),bVar14);
                  UStack_108 = UVar1;
                  fStack_100 = fVar31;
                  bVar14 = GridMgr__DamageCollider
                                     (pGVar7,col,iVar29,(__this->fields)._dt_5__5,pHVar33,bVar14,
                                      (UnityEngine_Vector3_o *)&UStack_108,1,(MethodInfo *)0x0);
                  if (bVar14) {
                    __this_02 = (__this_00->fields).Inst;
                    if ((__this_02 == (HeroInst_o *)0x0) ||
                       (__this_04 = HeroInst__GetStatData(__this_02,(MethodInfo *)0x0),
                       __this_04 == (HeroStatData_o *)0x0)) goto LAB_1806ce3c5;
                    HeroStatData__MarkAOEDmgDealt(__this_04,iVar29,(MethodInfo *)0x0);
                  }
                }
                pUVar22 = UnityEngine_RaycastHit2D__get_transform
                                    ((UnityEngine_RaycastHit2D_o *)auStack_e8,(MethodInfo *)0x0);
                if ((pUVar22 == (UnityEngine_Transform_o *)0x0) ||
                   (pUVar21 = UnityEngine_Component__get_gameObject
                                        ((UnityEngine_Component_o *)pUVar22,(MethodInfo *)0x0),
                   pUVar21 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1806ce3c5;
                iVar18 = UnityEngine_GameObject__get_layer(pUVar21,(MethodInfo *)0x0);
                if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                pCVar5 = ColMgr_TypeInfo->static_fields->I;
                if (pCVar5 == (ColMgr_o *)0x0) goto LAB_1806ce3c5;
                iVar19 = ColMgr__GetGameLayer(pCVar5,0,(MethodInfo *)0x0);
                if (iVar18 == iVar19) {
                  UVar25 = UnityEngine_Rect__get_size__ICF2
                                     ((UnityEngine_Rect_o *)auStack_e8,(MethodInfo *)0x0);
                  fStackX_18 = UVar25.fields.x;
                  fVar32 = 0.0;
                  fStackX_1c = UVar25.fields.y;
                  break;
                }
                uVar28 = uVar28 + 1;
                lVar27 = lVar27 + 1;
                lVar26 = lVar26 + 0x24;
              } while (lVar27 < iVar17);
            }
            if (bVar13) {
              (__this->fields)._nextHitTime_5__4 = (__this->fields)._nextHitTime_5__4 + 0.125;
            }
            pLVar20 = (__this->fields)._fx_5__2;
            if (pLVar20 != (LineFX_o *)0x0) {
              UStack_108.y = fStackX_1c;
              UStack_108.x = fStackX_18;
              UStack_f8 = origin;
              fStack_100 = fVar32;
              fStack_f0 = fVar31;
              (*(pLVar20->klass->vtable)._6_Init.methodPtr)
                        (pLVar20,(ulonglong)(uint)(__this->fields)._dt_5__5,&UStack_f8,&UStack_108,
                         CONCAT71((int7)((ulonglong)pHVar33 >> 8),(__this_00->fields)._isBaby),
                         uVar35 & 0xffffffff00000000,0,(pLVar20->klass->vtable)._6_Init.method);
              pLVar8 = (__this->fields)._lineRendFX_5__3;
              if (pLVar8 != (LineRendFX_o *)0x0) {
                pUVar22 = (pLVar8->fields).StartXfm;
                if (pUVar22 != (UnityEngine_Transform_o *)0x0) {
                  UStack_f8.y = fVar12 + 0.0;
                  UStack_f8.x = fVar11 + 0.0;
                  fStack_f0 = fVar31 + 0.5;
                  UnityEngine_Transform__set_position
                            (pUVar22,(UnityEngine_Vector3_o *)&UStack_f8,(MethodInfo *)0x0);
                  pLVar8 = (__this->fields)._lineRendFX_5__3;
                  if (pLVar8 != (LineRendFX_o *)0x0) {
                    pUVar22 = (pLVar8->fields).EndXfm;
                    if (pUVar22 != (UnityEngine_Transform_o *)0x0) {
                      UStack_f8.y = fStackX_1c + 0.0;
                      UStack_f8.x = fStackX_18 + 0.0;
                      fStack_f0 = fVar32 - 0.25;
                      UnityEngine_Transform__set_position
                                (pUVar22,(UnityEngine_Vector3_o *)&UStack_f8,(MethodInfo *)0x0);
                      if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init(ColMgr_TypeInfo);
                      }
                      pCVar5 = ColMgr_TypeInfo->static_fields->I;
                      if (pCVar5 != (ColMgr_o *)0x0) {
                        ColMgr__ReleaseRaycastHit(pCVar5,iVar16,(MethodInfo *)0x0);
                        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                        }
                        evInst.fields.handle =
                             (FMOD_Studio_EventInstance_Fields)
                             (__this_00->fields)._loopingSfx.fields.handle;
                        __this_03 = AudioMgr_TypeInfo->static_fields->I;
                        pUVar22 = UnityEngine_Component__get_transform
                                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0)
                        ;
                        if (__this_03 != (AudioMgr_o *)0x0) {
                          AudioMgr__FakeSpatialize(__this_03,evInst,pUVar22,(MethodInfo *)0x0);
                          (__this->fields).__1__state = 1;
                          (__this->fields).__2__current = 0.0;
                          return true;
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
      goto LAB_1806ce3c5;
    }
  }
  pFVar9 = FXMgr_TypeInfo->static_fields->I;
  if (pFVar9 != (FXMgr_o *)0x0) {
    FXMgr__RemoveLineFX(pFVar9,(__this->fields)._fx_5__2,(MethodInfo *)0x0);
    (__this->fields).__1__state = 2;
    (__this->fields).__2__current = 0.0;
    return true;
  }
LAB_1806ce3c5:
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  uVar15 = (*pcVar10)();
  return (bool)uVar15;
}

/* ==================== BallObj.<_RunLaserCutter>d__64 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x6CE3E0 | VA 0x1806CE3E0 | Ghidra 函数: BallObj.<_RunLaserCutter>d__64$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallObj_<_RunLaserCutter>d__64__System_Collections_IEnumerator_Reset
               (BallObj___RunLaserCutter_d__64_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BallObj_<_RunLaserCutter>d__64_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
