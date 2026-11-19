/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PetObjMole :: public override void Init(int idx, PetBattleInst p) { } | RVA 0x74AC00 | VA 0x18074AC00 | Ghidra 函数: PetObjMole$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjMole__Init(PetObjMole_o *__this,int32_t idx,PetBattleInst_o *p,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  int32_t length;
  int length_00;
  BattleSaveData_o *pBVar3;
  System_Collections_Generic_List_BallObj__o *pSVar4;
  code *pcVar5;
  MEC_CoroutineHandle_o MVar6;
  Joint2D_o *__this_00;
  
  if (DAT_183443620 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Clear__);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183443620 = '\x01';
  }
  PetObj__Init((PetObj_o *)__this,idx,p,(MethodInfo *)0x0);
  pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar3 != (BattleSaveData_o *)0x0) {
    fVar2 = (pBVar3->fields).ElapsedTime;
    pSVar4 = (__this->fields).TouchingBalls;
    (__this->fields)._lastCollectTime = fVar2;
    (__this->fields)._lastQuakeTime = fVar2;
    if (pSVar4 != (System_Collections_Generic_List_BallObj__o *)0x0) {
      length = (pSVar4->fields)._size;
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar4->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,length,(MethodInfo *)0x0);
      }
      pSVar4 = (__this->fields).TouchedBallsThisFrame;
      if (pSVar4 != (System_Collections_Generic_List_BallObj__o *)0x0) {
        length_00 = (pSVar4->fields)._size;
        piVar1 = &(pSVar4->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar4->fields)._size = 0;
        if (0 < length_00) {
          System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,length_00,
                              (MethodInfo *)0x0);
        }
        if (DAT_183443623 == '\0') {
          FUN_1802b54c0(&PetObjMole_<_RunMole>d__14_TypeInfo);
          DAT_183443623 = '\x01';
        }
        __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(PetObjMole_<_RunMole>d__14_TypeInfo);
        Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
        if (__this_00 != (Joint2D_o *)0x0) {
          (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
          thunk_FUN_180331db0(&(__this_00->fields).gameObject);
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          MVar6 = MEC_Timing__RunCoroutine
                            ((System_Collections_Generic_IEnumerator_float__o *)__this_00,
                             (MethodInfo *)0x0);
          (__this->fields)._runAnim.fields._id = (int32_t)MVar6.fields._id;
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== PetObjMole :: public override void RefreshProperties() { } | RVA 0x74B6E0 | VA 0x18074B6E0 | Ghidra 函数: PetObjMole$$RefreshProperties ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjMole__RefreshProperties(PetObjMole_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  PetBattleInst_o *pPVar4;
  code *pcVar5;
  PetUpgradeInst_o *pPVar6;
  uint uVar7;
  
  pPVar4 = (__this->fields).super.Inst;
  if (pPVar4 != (PetBattleInst_o *)0x0) {
    pPVar6 = PetBattleInst__GetUpgrade(pPVar4,0x19,(MethodInfo *)0x0);
    (__this->fields)._healInst = pPVar6;
    thunk_FUN_180331db0(&(__this->fields)._healInst,pPVar6);
    pPVar4 = (__this->fields).super.Inst;
    if (pPVar4 != (PetBattleInst_o *)0x0) {
      pPVar6 = PetBattleInst__GetUpgrade(pPVar4,10,(MethodInfo *)0x0);
      (__this->fields)._magnetInst = pPVar6;
      thunk_FUN_180331db0(&(__this->fields)._magnetInst,pPVar6);
      pPVar4 = (__this->fields).super.Inst;
      if (pPVar4 != (PetBattleInst_o *)0x0) {
        pPVar6 = PetBattleInst__GetUpgrade(pPVar4,0x1a,(MethodInfo *)0x0);
        (__this->fields)._quakeInst = pPVar6;
        thunk_FUN_180331db0(&(__this->fields)._quakeInst,pPVar6);
        pPVar4 = (__this->fields).super.Inst;
        if (pPVar4 != (PetBattleInst_o *)0x0) {
          pPVar6 = PetBattleInst__GetUpgrade(pPVar4,0x1b,(MethodInfo *)0x0);
          (__this->fields)._speedInst = pPVar6;
          if (_DAT_183459b48 != 0) {
            uVar7 = (uint)((ulonglong)&(__this->fields)._speedInst >> 0xc);
            puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
            do {
              uVar3 = *puVar1;
              LOCK();
              uVar2 = *puVar1;
              if (uVar3 == uVar2) {
                *puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
              }
              UNLOCK();
            } while (uVar3 != uVar2);
          }
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== PetObjMole :: public override void InitPlacement(int idx) { } | RVA 0x74A7C0 | VA 0x18074A7C0 | Ghidra 函数: PetObjMole$$InitPlacement ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjMole__InitPlacement(PetObjMole_o *__this,int32_t idx,MethodInfo *method)

{
  UnityEngine_Vector2_Fields point;
  int32_t layerMask;
  GridMgr_o *pGVar1;
  Player_o *pPVar2;
  GridSpriteObj_o *__this_00;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Vector2_Fields *pUVar6;
  UnityEngine_Object_o *exists;
  UnityEngine_Vector3_o *pUVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector3_o aUStack_98 [2];
  UnityEngine_Vector3_o aUStack_78 [9];
  
  if (DAT_183443621 == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    DAT_183443621 = '\x01';
  }
  pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  pGVar1 = GridMgr_TypeInfo->static_fields->I;
  if (pGVar1 != (GridMgr_o *)0x0) {
    fVar9 = UnityEngine_Random__Range
                      ((pGVar1->fields).LeftBorderX,(pGVar1->fields).RightBorderX,(MethodInfo *)0x0)
    ;
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    pPVar2 = Player_TypeInfo->static_fields->I;
    if (pPVar2 != (Player_o *)0x0) {
      fVar10 = Player__GetMinY(pPVar2,(MethodInfo *)0x0);
      pPVar2 = Player_TypeInfo->static_fields->I;
      if (pPVar2 != (Player_o *)0x0) {
        fVar11 = Player__GetMaxY(pPVar2,(MethodInfo *)0x0);
        pPVar2 = Player_TypeInfo->static_fields->I;
        if (pPVar2 != (Player_o *)0x0) {
          fVar12 = Player__GetMaxY(pPVar2,(MethodInfo *)0x0);
          fVar10 = UnityEngine_Random__Range((fVar11 + fVar10) * 0.5,fVar12,(MethodInfo *)0x0);
          if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
            aUStack_98[0].fields.z = 0.0;
            aUStack_98[0].fields.y = fVar10;
            aUStack_98[0].fields.x = fVar9;
            UnityEngine_Transform__set_position(pUVar5,aUStack_98,(MethodInfo *)0x0);
            iVar8 = 0;
            do {
              pUVar5 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto LAB_18074abf8;
              pUVar6 = (UnityEngine_Vector2_Fields *)
                       UnityEngine_Transform__get_position(aUStack_78,pUVar5,(MethodInfo *)0x0);
              point = *pUVar6;
              if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(ColMgr_TypeInfo);
              }
              layerMask = ColMgr_TypeInfo->static_fields->kLayerMaskEnemyPlacement;
              if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              exists = (UnityEngine_Object_o *)
                       UnityEngine_Physics2D__OverlapCircle
                                 ((UnityEngine_Vector2_o)point,0.25,layerMask,(MethodInfo *)0x0);
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar4 = UnityEngine_Object__op_Implicit(exists,(MethodInfo *)0x0);
              if (!bVar4) break;
              pUVar5 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(GridMgr_TypeInfo);
              }
              pGVar1 = GridMgr_TypeInfo->static_fields->I;
              if (pGVar1 == (GridMgr_o *)0x0) goto LAB_18074abf8;
              fVar9 = UnityEngine_Random__Range
                                ((pGVar1->fields).LeftBorderX,(pGVar1->fields).RightBorderX,
                                 (MethodInfo *)0x0);
              if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(Player_TypeInfo);
              }
              pPVar2 = Player_TypeInfo->static_fields->I;
              if (pPVar2 == (Player_o *)0x0) goto LAB_18074abf8;
              fVar10 = Player__GetMinY(pPVar2,(MethodInfo *)0x0);
              pPVar2 = Player_TypeInfo->static_fields->I;
              if (pPVar2 == (Player_o *)0x0) goto LAB_18074abf8;
              fVar11 = Player__GetMaxY(pPVar2,(MethodInfo *)0x0);
              pPVar2 = Player_TypeInfo->static_fields->I;
              if (pPVar2 == (Player_o *)0x0) goto LAB_18074abf8;
              fVar12 = Player__GetMaxY(pPVar2,(MethodInfo *)0x0);
              fVar10 = UnityEngine_Random__Range((fVar11 + fVar10) * 0.5,fVar12,(MethodInfo *)0x0);
              if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto LAB_18074abf8;
              aUStack_98[0].fields.z = 0.0;
              aUStack_98[0].fields.y = fVar10;
              aUStack_98[0].fields.x = fVar9;
              UnityEngine_Transform__set_position(pUVar5,aUStack_98,(MethodInfo *)0x0);
              iVar8 = iVar8 + 1;
            } while (iVar8 < 10);
            __this_00 = (__this->fields).super.SprObj;
            pUVar5 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
              pUVar7 = UnityEngine_Transform__get_position(aUStack_78,pUVar5,(MethodInfo *)0x0);
              if (__this_00 != (GridSpriteObj_o *)0x0) {
                aUStack_98[0].fields.x = (pUVar7->fields).x;
                aUStack_98[0].fields.y = (pUVar7->fields).y;
                aUStack_98[0].fields.z = (pUVar7->fields).z;
                GridSpriteObj__RefreshSortOrder(__this_00,aUStack_98,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_18074abf8:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== PetObjMole :: protected override void MyUpdate() { } | RVA 0x74ADA0 | VA 0x18074ADA0 | Ghidra 函数: PetObjMole$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjMole__MyUpdate(PetObjMole_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  GridSpriteObj_o *pGVar4;
  UnityEngine_SpriteRenderer_o *__this_00;
  PickupMgr_o *__this_01;
  PetUpgradeInst_o *pPVar5;
  Player_o *pPVar6;
  PlayerCharController_array *pPVar7;
  BattleSaveData_o *pBVar8;
  FXMgr_o *pFVar9;
  GridMgr_o *__this_02;
  BallMgr_o *pBVar10;
  AudioMgr_o *__this_03;
  System_Collections_Generic_List_BallObj__o *__this_04;
  code *pcVar11;
  bool bVar12;
  int iVar13;
  int32_t iVar14;
  int32_t maxAmt;
  int iVar15;
  UnityEngine_Transform_o *pUVar16;
  UnityEngine_Vector3_o *pUVar17;
  UnityEngine_Component_o *__this_05;
  System_Collections_Generic_List_BallObj__o *pSVar18;
  Il2CppObject *item;
  int index;
  UnityEngine_Vector2_o ptB;
  float fVar19;
  float fVar20;
  UnityEngine_Vector2_o ptA;
  float fVar21;
  float fVar22;
  UnityEngine_Vector3_o UStack_d8;
  UnityEngine_Vector3_o UStack_c8;
  UnityEngine_Vector3_o UStack_b8;
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Vector3_o aUStack_88 [8];
  
  if (DAT_183443622 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Contains__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Item__);
    FUN_1802b54c0(&PickupMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9004);
    DAT_183443622 = '\x01';
  }
  pGVar4 = (__this->fields).super.SprObj;
  if ((pGVar4 != (GridSpriteObj_o *)0x0) &&
     (__this_00 = (pGVar4->fields).Rend, __this_00 != (UnityEngine_SpriteRenderer_o *)0x0)) {
    bVar12 = UnityEngine_Renderer__get_enabled
                       ((UnityEngine_Renderer_o *)__this_00,(MethodInfo *)0x0);
    if (bVar12) {
      index = 0;
      if ((__this->fields)._magnetInst != (PetUpgradeInst_o *)0x0) {
        __this_01 = PickupMgr_TypeInfo->static_fields->I;
        pUVar16 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_18074b6d9;
        pUVar17 = UnityEngine_Transform__get_position(&UStack_b8,pUVar16,(MethodInfo *)0x0);
        pPVar5 = (__this->fields)._magnetInst;
        uVar2._0_4_ = (pUVar17->fields).x;
        uVar2._4_4_ = (pUVar17->fields).y;
        fVar20 = (pUVar17->fields).z;
        if (pPVar5 == (PetUpgradeInst_o *)0x0) goto LAB_18074b6d9;
        iVar13 = (*(pPVar5->klass->vtable)._5_GetProperty.methodPtr)
                           (pPVar5,0x1b,0xffffffff,(pPVar5->klass->vtable)._5_GetProperty.method);
        if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pPVar6 = Player_TypeInfo->static_fields->I;
        if (((pPVar6 == (Player_o *)0x0) ||
            (pPVar7 = (pPVar6->fields).CharControllers, pPVar7 == (PlayerCharController_array *)0x0)
            ) || (iVar14 = UnityEngine_Random__Range__ICF2
                                     (0,*(int32_t *)&pPVar7->max_length,(MethodInfo *)0x0),
                 __this_01 == (PickupMgr_o *)0x0)) goto LAB_18074b6d9;
        UStack_d8.fields._0_8_ = uVar2;
        UStack_d8.fields.z = fVar20;
        PickupMgr__PickUpResourcesInRange
                  (__this_01,&UStack_d8,(float)iVar13 * 0.01,iVar14,(MethodInfo *)0x0);
      }
      if ((__this->fields)._quakeInst != (PetUpgradeInst_o *)0x0) {
        pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_18074b6d9;
        fVar20 = (pBVar8->fields).ElapsedTime;
        pPVar5 = (__this->fields)._quakeInst;
        fVar21 = (__this->fields)._lastQuakeTime;
        iVar13 = (*(pPVar5->klass->vtable)._5_GetProperty.methodPtr)(pPVar5,0x5e,0xffffffff);
        if ((float)iVar13 <= fVar20 - fVar21) {
          pPVar5 = (__this->fields)._quakeInst;
          if (pPVar5 == (PetUpgradeInst_o *)0x0) goto LAB_18074b6d9;
          iVar13 = (*(pPVar5->klass->vtable)._5_GetProperty.methodPtr)
                             (pPVar5,0x16,0xffffffff,(pPVar5->klass->vtable)._5_GetProperty.method);
          pFVar9 = FXMgr_TypeInfo->static_fields->I;
          pUVar16 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if ((pUVar16 == (UnityEngine_Transform_o *)0x0) ||
             (pUVar17 = UnityEngine_Transform__get_position(&UStack_b8,pUVar16,(MethodInfo *)0x0),
             pFVar9 == (FXMgr_o *)0x0)) goto LAB_18074b6d9;
          UStack_d8.fields.x = (pUVar17->fields).x;
          UStack_d8.fields.y = (pUVar17->fields).y;
          UStack_d8.fields.z = (pUVar17->fields).z;
          FXMgr__CreateLineFX(pFVar9,0,8,&UStack_d8,(float)iVar13,(MethodInfo *)0x0);
          pUVar16 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_18074b6d9;
          pUVar17 = UnityEngine_Transform__get_position(&UStack_b8,pUVar16,(MethodInfo *)0x0);
          UStack_c8.fields.x = (pUVar17->fields).x;
          UStack_c8.fields.y = (pUVar17->fields).y;
          UStack_c8.fields.z = (pUVar17->fields).z;
          fVar21 = (float)UStack_c8.fields._0_8_;
          fVar20 = SUB84(UStack_c8.fields._0_8_,4);
          pUVar16 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_18074b6d9;
          pUVar17 = UnityEngine_Transform__get_position(&UStack_b8,pUVar16,(MethodInfo *)0x0);
          UStack_c8.fields.x = (pUVar17->fields).x;
          UStack_c8.fields.y = (pUVar17->fields).y;
          UStack_c8.fields.z = (pUVar17->fields).z;
          fVar19 = (float)UStack_c8.fields._0_8_;
          fVar22 = SUB84(UStack_c8.fields._0_8_,4);
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          __this_02 = GridMgr_TypeInfo->static_fields->I;
          pPVar5 = (__this->fields)._quakeInst;
          if (pPVar5 == (PetUpgradeInst_o *)0x0) goto LAB_18074b6d9;
          iVar14 = (*(pPVar5->klass->vtable)._5_GetProperty.methodPtr)
                             (pPVar5,0x19,0xffffffff,(pPVar5->klass->vtable)._5_GetProperty.method);
          pPVar5 = (__this->fields)._quakeInst;
          if (pPVar5 == (PetUpgradeInst_o *)0x0) goto LAB_18074b6d9;
          maxAmt = (*(pPVar5->klass->vtable)._5_GetProperty.methodPtr)();
          pUVar16 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if ((pUVar16 == (UnityEngine_Transform_o *)0x0) ||
             (pUVar17 = UnityEngine_Transform__get_position(&UStack_b8,pUVar16,(MethodInfo *)0x0),
             __this_02 == (GridMgr_o *)0x0)) goto LAB_18074b6d9;
          UStack_d8.fields.x = (pUVar17->fields).x;
          UStack_d8.fields.y = (pUVar17->fields).y;
          UStack_d8.fields.z = (pUVar17->fields).z;
          ptB.fields.y = (float)iVar13 * 0.5 + fVar22;
          ptB.fields.x = (float)iVar13 * 0.5 + fVar19;
          ptA.fields.y = (float)-iVar13 * 0.5 + fVar20;
          ptA.fields.x = (float)-iVar13 * 0.5 + fVar21;
          GridMgr__DamageAreaRange
                    (__this_02,ptA,ptB,iVar14,maxAmt,8,(HeroInst_o *)0x0,false,&UStack_d8,1,
                     (MethodInfo *)0x0);
          pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
          if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_18074b6d9;
          (__this->fields)._lastQuakeTime = (pBVar8->fields).ElapsedTime;
        }
      }
      if ((__this->fields)._speedInst != (PetUpgradeInst_o *)0x0) {
        pSVar18 = (__this->fields).TouchedBallsThisFrame;
        if (pSVar18 != (System_Collections_Generic_List_BallObj__o *)0x0) {
          iVar14 = (pSVar18->fields)._size;
          piVar1 = &(pSVar18->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar18->fields)._size = 0;
          if (0 < iVar14) {
            System_Array__Clear((System_Array_o *)(pSVar18->fields)._items,0,iVar14,
                                (MethodInfo *)0x0);
          }
          pBVar10 = BallMgr_TypeInfo->static_fields->I;
          iVar13 = index;
          while( true ) {
            if ((pBVar10 == (BallMgr_o *)0x0) ||
               (pSVar18 = (pBVar10->fields).ActiveBalls,
               pSVar18 == (System_Collections_Generic_List_BallObj__o *)0x0)) goto LAB_18074b6d9;
            if ((pSVar18->fields)._size <= iVar13) break;
            pBVar10 = BallMgr_TypeInfo->static_fields->I;
            if ((((pBVar10 == (BallMgr_o *)0x0) ||
                 (pSVar18 = (pBVar10->fields).ActiveBalls,
                 pSVar18 == (System_Collections_Generic_List_BallObj__o *)0x0)) ||
                (__this_05 = (UnityEngine_Component_o *)
                             System_Collections_Generic_List<long>__get_Item__ICF2
                                       ((System_Collections_Generic_List_long__o *)pSVar18,iVar13,
                                        (MethodInfo_1370710 *)
                                        Method_System_Collections_Generic_List<BallObj>_get_Item__),
                __this_05 == (UnityEngine_Component_o *)0x0)) ||
               (pUVar16 = UnityEngine_Component__get_transform(__this_05,(MethodInfo *)0x0),
               pUVar16 == (UnityEngine_Transform_o *)0x0)) goto LAB_18074b6d9;
            pUVar17 = UnityEngine_Transform__get_position(&UStack_a8,pUVar16,(MethodInfo *)0x0);
            UStack_d8.fields.x = (pUVar17->fields).x;
            UStack_d8.fields.y = (pUVar17->fields).y;
            fVar20 = (pUVar17->fields).z;
            pUVar16 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_18074b6d9;
            pUVar17 = UnityEngine_Transform__get_position(&UStack_98,pUVar16,(MethodInfo *)0x0);
            uVar3._0_4_ = (pUVar17->fields).x;
            uVar3._4_4_ = (pUVar17->fields).y;
            fVar21 = UStack_d8.fields.x - (float)uVar3;
            fVar22 = UStack_d8.fields.y - (float)((ulonglong)uVar3 >> 0x20);
            fVar20 = fVar20 - (pUVar17->fields).z;
            if (fVar22 * fVar22 + fVar21 * fVar21 + fVar20 * fVar20 < 0.25) {
              pSVar18 = (__this->fields).TouchingBalls;
              if (pSVar18 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_18074b6d9;
              bVar12 = System_Collections_Generic_List<object>__Contains
                                 ((System_Collections_Generic_List_object__o *)pSVar18,
                                  (Il2CppObject *)__this_05,
                                  (MethodInfo_13D1580 *)
                                  Method_System_Collections_Generic_List<BallObj>_Contains__);
              if (!bVar12) {
                pPVar5 = (__this->fields)._speedInst;
                fVar20 = *(float *)&__this_05[3].klass;
                if (pPVar5 == (PetUpgradeInst_o *)0x0) goto LAB_18074b6d9;
                iVar15 = (*(pPVar5->klass->vtable)._5_GetProperty.methodPtr)();
                *(float *)&__this_05[3].klass = ((float)iVar15 * 0.01 + 1.0) * fVar20;
                pFVar9 = FXMgr_TypeInfo->static_fields->I;
                pUVar16 = UnityEngine_Component__get_transform(__this_05,(MethodInfo *)0x0);
                if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_18074b6d9;
                pUVar17 = UnityEngine_Transform__get_position(aUStack_88,pUVar16,(MethodInfo *)0x0);
                if (pFVar9 == (FXMgr_o *)0x0) goto LAB_18074b6d9;
                UStack_c8.fields.x = (pUVar17->fields).x;
                UStack_c8.fields.y = (pUVar17->fields).y;
                UStack_c8.fields.z = (pUVar17->fields).z;
                FXMgr__CreateImpactPart
                          (pFVar9,&UStack_c8,
                           (UnityEngine_Vector2_o)
                           (CONCAT44(*(undefined4 *)&__this_05[3].fields.super.m_CachedPtr,
                                     (int)*(undefined8 *)((longlong)&__this_05[3].monitor + 4)) ^
                           0x8000000080000000),(MethodInfo *)0x0);
                if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                }
                __this_03 = AudioMgr_TypeInfo->static_fields->I;
                pUVar16 = UnityEngine_Component__get_transform(__this_05,(MethodInfo *)0x0);
                if (__this_03 == (AudioMgr_o *)0x0) goto LAB_18074b6d9;
                AudioMgr__PlayEvent(__this_03,StringLiteral_9004,pUVar16,1.0,(MethodInfo *)0x0);
                pSVar18 = (__this->fields).TouchingBalls;
                if (pSVar18 == (System_Collections_Generic_List_BallObj__o *)0x0)
                goto LAB_18074b6d9;
                FUN_180001f30(pSVar18,__this_05,
                              Method_System_Collections_Generic_List<BallObj>_Add__);
              }
              pSVar18 = (__this->fields).TouchedBallsThisFrame;
              if (pSVar18 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_18074b6d9;
              FUN_180001f30(pSVar18,__this_05,Method_System_Collections_Generic_List<BallObj>_Add__)
              ;
            }
            iVar13 = iVar13 + 1;
            pBVar10 = BallMgr_TypeInfo->static_fields->I;
          }
          pSVar18 = (__this->fields).TouchingBalls;
          if (pSVar18 != (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_18074b600;
        }
        goto LAB_18074b6d9;
      }
    }
    return;
  }
  goto LAB_18074b6d9;
  while( true ) {
    pSVar18 = (__this->fields).TouchingBalls;
    index = index + 1;
    if (pSVar18 == (System_Collections_Generic_List_BallObj__o *)0x0) break;
LAB_18074b600:
    if ((pSVar18->fields)._size <= index) {
      return;
    }
    pSVar18 = (__this->fields).TouchingBalls;
    __this_04 = (__this->fields).TouchedBallsThisFrame;
    if ((pSVar18 == (System_Collections_Generic_List_BallObj__o *)0x0) ||
       (item = (Il2CppObject *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)pSVar18,index,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<BallObj>_get_Item__),
       __this_04 == (System_Collections_Generic_List_BallObj__o *)0x0)) break;
    bVar12 = System_Collections_Generic_List<object>__Contains
                       ((System_Collections_Generic_List_object__o *)__this_04,item,
                        (MethodInfo_13D1580 *)
                        Method_System_Collections_Generic_List<BallObj>_Contains__);
    if (!bVar12) {
      pSVar18 = (__this->fields).TouchingBalls;
      if (pSVar18 == (System_Collections_Generic_List_BallObj__o *)0x0) break;
      System_Collections_Generic_List<object>__RemoveAt
                ((System_Collections_Generic_List_object__o *)pSVar18,index,
                 (MethodInfo_13D6940 *)Method_System_Collections_Generic_List<BallObj>_RemoveAt__);
      index = index + -1;
    }
  }
LAB_18074b6d9:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  (*pcVar11)();
  return;
}

/* ==================== PetObjMole :: public bool IsHiding() { } | RVA 0x74AD70 | VA 0x18074AD70 | Ghidra 函数: PetObjMole$$IsHiding__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PetObjMole__IsHiding__ICF2(PetObjMole_o *__this,MethodInfo *method)

{
  GridSpriteObj_o *pGVar1;
  UnityEngine_SpriteRenderer_o *__this_00;
  code *pcVar2;
  bool bVar3;
  
  pGVar1 = (__this->fields).super.SprObj;
  if ((pGVar1 != (GridSpriteObj_o *)0x0) &&
     (__this_00 = (pGVar1->fields).Rend, __this_00 != (UnityEngine_SpriteRenderer_o *)0x0)) {
    bVar3 = UnityEngine_Renderer__get_enabled((UnityEngine_Renderer_o *)__this_00,(MethodInfo *)0x0)
    ;
    return !bVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  bVar3 = (bool)(*pcVar2)();
  return bVar3;
}

/* ==================== PetObjMole :: private IEnumerator<float> _RunMole() { } | RVA 0x74B7A0 | VA 0x18074B7A0 | Ghidra 函数: PetObjMole$$_RunMole ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
PetObjMole___RunMole(PetObjMole_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_183443623 == '\0') {
    FUN_1802b54c0(&PetObjMole_<_RunMole>d__14_TypeInfo);
    DAT_183443623 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(PetObjMole_<_RunMole>d__14_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== PetObjMole :: public override bool ShouldScrollWithBoard() { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== PetObjMole :: public void .ctor() { } | RVA 0x74B810 | VA 0x18074B810 | Ghidra 函数: PetObjMole$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjMole___ctor(PetObjMole_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BallObj__o *pSVar1;
  
  if (DAT_183443624 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<BallObj>_TypeInfo);
    DAT_183443624 = '\x01';
  }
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

/* ==================== PetObjMole.<_RunMole>d__14 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== PetObjMole.<_RunMole>d__14 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== PetObjMole.<_RunMole>d__14 :: private bool MoveNext() { } | RVA 0x76A090 | VA 0x18076A090 | Ghidra 函数: PetObjMole.<_RunMole>d__14$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PetObjMole_<_RunMole>d__14__MoveNext(PetObjMole___RunMole_d__14_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  PetObjMole_o *__this_00;
  CamMgr_o *__this_01;
  Player_o *pPVar3;
  UpgradeMgr_o *pUVar4;
  UpgradeInfo_o *pUVar5;
  PetUpgradeInst_o *pPVar6;
  AudioMgr_o *__this_02;
  BattleSaveData_o *pBVar7;
  GridSpriteObj_o *pGVar8;
  UnityEngine_SpriteRenderer_o *pUVar9;
  code *pcVar10;
  bool bVar11;
  undefined uVar12;
  int32_t iVar13;
  int iVar14;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_03;
  UnityEngine_Transform_o *pUVar15;
  UnityEngine_Vector3_o *pUVar16;
  PlayerStatusEffect_o *__this_04;
  float fVar17;
  float fVar18;
  float fStack_88;
  float fStack_84;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Vector3_o UStack_68;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  if (DAT_183443625 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PlayerStatusEffect_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10375);
    DAT_183443625 = '\x01';
  }
  iVar14 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar14 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 != (PetObjMole_o *)0x0) goto LAB_18076a199;
  }
  else {
    if (iVar14 == 1) {
      (__this->fields).__1__state = -1;
      goto LAB_18076a215;
    }
    if (iVar14 != 2) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (__this_00 != (PetObjMole_o *)0x0) {
      while (pUVar15 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
            pUVar15 != (UnityEngine_Transform_o *)0x0) {
        pUVar16 = UnityEngine_Transform__get_position(&UStack_78,pUVar15,(MethodInfo *)0x0);
        fVar18 = (pUVar16->fields).y;
        __this_01 = CamMgr_TypeInfo->static_fields->I;
        if (__this_01 == (CamMgr_o *)0x0) break;
        fVar17 = CamMgr__GetMinY(__this_01,(MethodInfo *)0x0);
        if (fVar17 - 0.5 < fVar18) {
          pUVar15 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          if (pUVar15 == (UnityEngine_Transform_o *)0x0) break;
          pUVar16 = UnityEngine_Transform__get_position(&UStack_68,pUVar15,(MethodInfo *)0x0);
          uVar1._0_4_ = (pUVar16->fields).x;
          uVar1._4_4_ = (pUVar16->fields).y;
          fVar18 = (pUVar16->fields).z;
          if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Player_TypeInfo);
          }
          pPVar3 = Player_TypeInfo->static_fields->I;
          if ((pPVar3 == (Player_o *)0x0) ||
             (pUVar15 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)pPVar3,(MethodInfo *)0x0),
             pUVar15 == (UnityEngine_Transform_o *)0x0)) break;
          pUVar16 = UnityEngine_Transform__get_position(aUStack_58,pUVar15,(MethodInfo *)0x0);
          fStack_88 = (float)uVar1;
          fStack_84 = (float)((ulonglong)uVar1 >> 0x20);
          uVar2._0_4_ = (pUVar16->fields).x;
          uVar2._4_4_ = (pUVar16->fields).y;
          fStack_88 = fStack_88 - (float)uVar2;
          fStack_84 = fStack_84 - (float)((ulonglong)uVar2 >> 0x20);
          fVar18 = fVar18 - (pUVar16->fields).z;
          pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
          if (pUVar4 == (UpgradeMgr_o *)0x0) break;
          fVar17 = (pUVar4->fields).PickupRange;
          if (fVar17 * fVar17 <= fStack_84 * fStack_84 + fStack_88 * fStack_88 + fVar18 * fVar18) {
            (__this->fields).__1__state = 2;
            (__this->fields).__2__current = 0.0;
            return true;
          }
          pUVar5 = (UpgradeInfo_o *)(__this_00->fields).super._metaInst;
          if (pUVar5 == (UpgradeInfo_o *)0x0) break;
          iVar13 = UpgradeInfo__GetIdx__ICF363(pUVar5,(MethodInfo *)0x75);
          __this_04 = (PlayerStatusEffect_o *)thunk_FUN_1802f0450(PlayerStatusEffect_TypeInfo);
          PlayerStatusEffect___ctor(__this_04,0,(float)iVar13,(MethodInfo *)0x0);
          pUVar5 = (UpgradeInfo_o *)(__this_00->fields).super._metaInst;
          if ((pUVar5 == (UpgradeInfo_o *)0x0) ||
             (iVar13 = UpgradeInfo__GetIdx__ICF363(pUVar5,(MethodInfo *)0xa),
             __this_04 == (PlayerStatusEffect_o *)0x0)) break;
          (__this_04->fields).MinIntensity = iVar13;
          (__this_04->fields).MaxIntensity = iVar13;
          if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Player_TypeInfo);
          }
          pPVar3 = Player_TypeInfo->static_fields->I;
          if (pPVar3 == (Player_o *)0x0) break;
          Player__ApplyStatusEffect(pPVar3,__this_04,(MethodInfo *)0x0);
          if ((__this_00->fields)._healInst != (PetUpgradeInst_o *)0x0) {
            if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(Player_TypeInfo);
            }
            pPVar6 = (__this_00->fields)._healInst;
            pPVar3 = Player_TypeInfo->static_fields->I;
            if ((pPVar6 == (PetUpgradeInst_o *)0x0) ||
               (iVar14 = (*(pPVar6->klass->vtable)._5_GetProperty.methodPtr)(),
               pPVar3 == (Player_o *)0x0)) break;
            Player__Heal(pPVar3,(float)iVar14,(MethodInfo *)0x0);
            if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(AudioMgr_TypeInfo);
            }
            __this_02 = AudioMgr_TypeInfo->static_fields->I;
            pPVar3 = Player_TypeInfo->static_fields->I;
            if ((pPVar3 == (Player_o *)0x0) ||
               (pUVar15 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pPVar3,(MethodInfo *)0x0),
               __this_02 == (AudioMgr_o *)0x0)) break;
            AudioMgr__PlayEvent(__this_02,StringLiteral_10375,pUVar15,1.0,(MethodInfo *)0x0);
          }
        }
        pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar7 == (BattleSaveData_o *)0x0) break;
        pGVar8 = (__this_00->fields).super.SprObj;
        (__this_00->fields)._lastCollectTime = (pBVar7->fields).ElapsedTime;
        if ((pGVar8 == (GridSpriteObj_o *)0x0) ||
           (pUVar9 = (pGVar8->fields).Rend, pUVar9 == (UnityEngine_SpriteRenderer_o *)0x0)) break;
        UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar9,false,(MethodInfo *)0x0);
LAB_18076a199:
        x = (UnityEngine_Object_o *)
            UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar11 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (!bVar11) {
          return false;
        }
        __this_03 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (__this_03 == (UnityEngine_GameObject_o *)0x0) break;
        bVar11 = UnityEngine_GameObject__get_activeInHierarchy(__this_03,(MethodInfo *)0x0);
        if (!bVar11) {
          return false;
        }
        pGVar8 = (__this_00->fields).super.SprObj;
        if ((pGVar8 == (GridSpriteObj_o *)0x0) ||
           (pUVar9 = (pGVar8->fields).Rend, pUVar9 == (UnityEngine_SpriteRenderer_o *)0x0)) break;
        UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar9,false,(MethodInfo *)0x0);
LAB_18076a215:
        pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
        if (((pBVar7 == (BattleSaveData_o *)0x0) || (__this_00 == (PetObjMole_o *)0x0)) ||
           (pUVar5 = (UpgradeInfo_o *)(__this_00->fields).super._metaInst,
           pUVar5 == (UpgradeInfo_o *)0x0)) break;
        fVar18 = (pBVar7->fields).ElapsedTime;
        fVar17 = (__this_00->fields)._lastCollectTime;
        iVar13 = UpgradeInfo__GetIdx__ICF363(pUVar5,(MethodInfo *)0x74);
        if (fVar18 - fVar17 < (float)iVar13) {
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
        (*(__this_00->klass->vtable)._6_InitPlacement.methodPtr)(__this_00,0);
        pGVar8 = (__this_00->fields).super.SprObj;
        if ((pGVar8 == (GridSpriteObj_o *)0x0) ||
           (pUVar9 = (pGVar8->fields).Rend, pUVar9 == (UnityEngine_SpriteRenderer_o *)0x0)) break;
        UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar9,true,(MethodInfo *)0x0);
      }
    }
  }
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  uVar12 = (*pcVar10)();
  return (bool)uVar12;
}

/* ==================== PetObjMole.<_RunMole>d__14 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== PetObjMole.<_RunMole>d__14 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x76A620 | VA 0x18076A620 | Ghidra 函数: PetObjMole.<_RunMole>d__14$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjMole_<_RunMole>d__14__System_Collections_IEnumerator_Reset
               (PetObjMole___RunMole_d__14_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_PetObjMole_<_RunMole>d__14_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PetObjMole.<_RunMole>d__14 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
