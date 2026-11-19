/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PetObjWorm :: public override void Init(int idx, PetBattleInst p) { } | RVA 0x753540 | VA 0x180753540 | Ghidra 函数: PetObjWorm$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjWorm__Init(PetObjWorm_o *__this,int32_t idx,PetBattleInst_o *p,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  
  if (DAT_18344363d == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344363d = '\x01';
  }
  PetObj__Init((PetObj_o *)__this,idx,p,(MethodInfo *)0x0);
  if (DAT_183443641 == '\0') {
    FUN_1802b54c0(&PetObjWorm_<_RunWorm>d__14_TypeInfo);
    DAT_183443641 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(PetObjWorm_<_RunWorm>d__14_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MVar1 = MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
  (__this->fields)._runAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== PetObjWorm :: public override void Reset() { } | RVA 0x753850 | VA 0x180753850 | Ghidra 函数: PetObjWorm$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjWorm__Reset(PetObjWorm_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_18344363e == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344363e = '\x01';
  }
  PetObj__Reset((PetObj_o *)__this,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._runAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== PetObjWorm :: public override void RefreshProperties() { } | RVA 0x753790 | VA 0x180753790 | Ghidra 函数: PetObjWorm$$RefreshProperties ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjWorm__RefreshProperties(PetObjWorm_o *__this,MethodInfo *method)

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
    pPVar6 = PetBattleInst__GetUpgrade(pPVar4,8,(MethodInfo *)0x0);
    (__this->fields)._burstInst = pPVar6;
    thunk_FUN_180331db0(&(__this->fields)._burstInst,pPVar6);
    pPVar4 = (__this->fields).super.Inst;
    if (pPVar4 != (PetBattleInst_o *)0x0) {
      pPVar6 = PetBattleInst__GetUpgrade(pPVar4,9,(MethodInfo *)0x0);
      (__this->fields)._arcInst = pPVar6;
      thunk_FUN_180331db0(&(__this->fields)._arcInst,pPVar6);
      pPVar4 = (__this->fields).super.Inst;
      if (pPVar4 != (PetBattleInst_o *)0x0) {
        pPVar6 = PetBattleInst__GetUpgrade(pPVar4,10,(MethodInfo *)0x0);
        (__this->fields)._magnetInst = pPVar6;
        thunk_FUN_180331db0(&(__this->fields)._magnetInst,pPVar6);
        pPVar4 = (__this->fields).super.Inst;
        if (pPVar4 != (PetBattleInst_o *)0x0) {
          pPVar6 = PetBattleInst__GetUpgrade(pPVar4,0xb,(MethodInfo *)0x0);
          (__this->fields)._goldInst = pPVar6;
          if (_DAT_183459b48 != 0) {
            uVar7 = (uint)((ulonglong)&(__this->fields)._goldInst >> 0xc);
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

/* ==================== PetObjWorm :: public override void InitPlacement(int idx) { } | RVA 0x753070 | VA 0x180753070 | Ghidra 函数: PetObjWorm$$InitPlacement ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjWorm__InitPlacement(PetObjWorm_o *__this,int32_t idx,MethodInfo *method)

{
  UnityEngine_Vector2_Fields point;
  int32_t layerMask;
  GridMgr_o *pGVar1;
  CamMgr_o *pCVar2;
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
  UnityEngine_Vector3_o aUStack_98 [2];
  UnityEngine_Vector3_o aUStack_78 [9];
  
  if (DAT_18344363f == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    DAT_18344363f = '\x01';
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
    if (Player_TypeInfo->static_fields->I != (Player_o *)0x0) {
      if (DAT_18344369c == '\0') {
        FUN_1802b54c0(&CamMgr_TypeInfo);
        DAT_18344369c = '\x01';
      }
      pCVar2 = CamMgr_TypeInfo->static_fields->I;
      if (pCVar2 != (CamMgr_o *)0x0) {
        fVar10 = CamMgr__GetMinY(pCVar2,(MethodInfo *)0x0);
        if (Player_TypeInfo->static_fields->I != (Player_o *)0x0) {
          if (DAT_18344369d == '\0') {
            FUN_1802b54c0(&CamMgr_TypeInfo);
            DAT_18344369d = '\x01';
          }
          pCVar2 = CamMgr_TypeInfo->static_fields->I;
          if (pCVar2 != (CamMgr_o *)0x0) {
            fVar11 = CamMgr__GetMaxY(pCVar2,(MethodInfo *)0x0);
            fVar10 = UnityEngine_Random__Range(fVar10 + 0.16875,fVar11 - 2.0,(MethodInfo *)0x0);
            if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
              aUStack_98[0].fields.z = 0.0;
              aUStack_98[0].fields.y = fVar10;
              aUStack_98[0].fields.x = fVar9;
              UnityEngine_Transform__set_position(pUVar5,aUStack_98,(MethodInfo *)0x0);
              iVar8 = 0;
              do {
                pUVar5 = UnityEngine_Component__get_transform
                                   ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto LAB_18075352e;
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
                if (pGVar1 == (GridMgr_o *)0x0) goto LAB_18075352e;
                fVar9 = UnityEngine_Random__Range
                                  ((pGVar1->fields).LeftBorderX,(pGVar1->fields).RightBorderX,
                                   (MethodInfo *)0x0);
                if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(Player_TypeInfo);
                }
                if (Player_TypeInfo->static_fields->I == (Player_o *)0x0) goto LAB_18075352e;
                if (DAT_18344369c == '\0') {
                  FUN_1802b54c0(&CamMgr_TypeInfo);
                  DAT_18344369c = '\x01';
                }
                pCVar2 = CamMgr_TypeInfo->static_fields->I;
                if (pCVar2 == (CamMgr_o *)0x0) goto LAB_18075352e;
                fVar10 = CamMgr__GetMinY(pCVar2,(MethodInfo *)0x0);
                if (Player_TypeInfo->static_fields->I == (Player_o *)0x0) goto LAB_18075352e;
                if (DAT_18344369d == '\0') {
                  FUN_1802b54c0(&CamMgr_TypeInfo);
                  DAT_18344369d = '\x01';
                }
                pCVar2 = CamMgr_TypeInfo->static_fields->I;
                if (pCVar2 == (CamMgr_o *)0x0) goto LAB_18075352e;
                fVar11 = CamMgr__GetMaxY(pCVar2,(MethodInfo *)0x0);
                fVar10 = UnityEngine_Random__Range(fVar10 + 0.16875,fVar11 - 2.0,(MethodInfo *)0x0);
                if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto LAB_18075352e;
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
  }
LAB_18075352e:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== PetObjWorm :: public bool IsHiding() { } | RVA 0x74AD70 | VA 0x18074AD70 | Ghidra 函数: PetObjMole$$IsHiding__ICF2 ==================== */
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

/* ==================== PetObjWorm :: protected override void MyUpdate() { } | RVA 0x753610 | VA 0x180753610 | Ghidra 函数: PetObjWorm$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjWorm__MyUpdate(PetObjWorm_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  GridSpriteObj_o *pGVar3;
  UnityEngine_SpriteRenderer_o *__this_00;
  PickupMgr_o *__this_01;
  PetUpgradeInst_o *pPVar4;
  Player_o *pPVar5;
  PlayerCharController_array *pPVar6;
  code *pcVar7;
  bool bVar8;
  int iVar9;
  int32_t controllerIdx;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar10;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183443640 == '\0') {
    FUN_1802b54c0(&PickupMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    DAT_183443640 = '\x01';
  }
  if ((__this->fields)._magnetInst == (PetUpgradeInst_o *)0x0) {
    return;
  }
  pGVar3 = (__this->fields).super.SprObj;
  if ((pGVar3 != (GridSpriteObj_o *)0x0) &&
     (__this_00 = (pGVar3->fields).Rend, __this_00 != (UnityEngine_SpriteRenderer_o *)0x0)) {
    bVar8 = UnityEngine_Renderer__get_enabled((UnityEngine_Renderer_o *)__this_00,(MethodInfo *)0x0)
    ;
    if (!bVar8) {
      return;
    }
    __this_01 = PickupMgr_TypeInfo->static_fields->I;
    __this_02 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_02 != (UnityEngine_Transform_o *)0x0) {
      pUVar10 = UnityEngine_Transform__get_position(aUStack_28,__this_02,(MethodInfo *)0x0);
      pPVar4 = (__this->fields)._magnetInst;
      uVar1._0_4_ = (pUVar10->fields).x;
      uVar1._4_4_ = (pUVar10->fields).y;
      fVar2 = (pUVar10->fields).z;
      if (pPVar4 != (PetUpgradeInst_o *)0x0) {
        iVar9 = (*(pPVar4->klass->vtable)._5_GetProperty.methodPtr)
                          (pPVar4,0x1b,0xffffffff,(pPVar4->klass->vtable)._5_GetProperty.method);
        if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pPVar5 = Player_TypeInfo->static_fields->I;
        if (((pPVar5 != (Player_o *)0x0) &&
            (pPVar6 = (pPVar5->fields).CharControllers, pPVar6 != (PlayerCharController_array *)0x0)
            ) && (controllerIdx =
                       UnityEngine_Random__Range__ICF2
                                 (0,*(int32_t *)&pPVar6->max_length,(MethodInfo *)0x0),
                 __this_01 != (PickupMgr_o *)0x0)) {
          aUStack_28[0].fields._0_8_ = uVar1;
          aUStack_28[0].fields.z = fVar2;
          PickupMgr__PickUpResourcesInRange
                    (__this_01,aUStack_28,(float)iVar9 * 0.01,controllerIdx,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== PetObjWorm :: private IEnumerator<float> _RunWorm() { } | RVA 0x7538B0 | VA 0x1807538B0 | Ghidra 函数: PetObjWorm$$_RunWorm ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
PetObjWorm___RunWorm(PetObjWorm_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183443641 == '\0') {
    FUN_1802b54c0(&PetObjWorm_<_RunWorm>d__14_TypeInfo);
    DAT_183443641 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(PetObjWorm_<_RunWorm>d__14_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== PetObjWorm :: public void .ctor() { } | RVA 0x753920 | VA 0x180753920 | Ghidra 函数: PetObjWorm$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjWorm___ctor(PetObjWorm_o *__this,MethodInfo *method)

{
  (__this->fields)._lastShootTime = -500.0;
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== PetObjWorm.<_RunWorm>d__14 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== PetObjWorm.<_RunWorm>d__14 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== PetObjWorm.<_RunWorm>d__14 :: private bool MoveNext() { } | RVA 0x76A8D0 | VA 0x18076A8D0 | Ghidra 函数: PetObjWorm.<_RunWorm>d__14$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PetObjWorm_<_RunWorm>d__14__MoveNext(PetObjWorm___RunWorm_d__14_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  PetObjWorm_o *__this_00;
  GridSpriteObj_o *pGVar3;
  UnityEngine_SpriteRenderer_o *pUVar4;
  BattleSaveData_o *pBVar5;
  UpgradeInfo_o *__this_01;
  GridMgr_o *pGVar6;
  ThreadSafeRandom_o *pTVar7;
  PetUpgradeInst_o *pPVar8;
  PickupMgr_o *__this_02;
  PetUpgradeInst_c *pPVar9;
  BallMgr_o *pBVar10;
  code *pcVar11;
  bool bVar12;
  undefined uVar13;
  int32_t iVar14;
  int iVar15;
  uint uVar16;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_03;
  UnityEngine_Transform_o *pUVar17;
  UnityEngine_Vector3_o *pUVar18;
  UnityEngine_Vector2_o UVar19;
  BallObj_o *pBVar20;
  uint uVar21;
  int iVar22;
  float fVar23;
  float fVar24;
  UnityEngine_Vector2_o aimDir;
  float fStackX_8;
  float fStackX_c;
  UnityEngine_Vector3_o UStack_e8;
  UnityEngine_Vector3_o UStack_d8;
  UnityEngine_Vector3_o UStack_c8;
  UnityEngine_Vector3_o aUStack_b8 [13];
  
  if (DAT_183443642 == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PickupMgr_TypeInfo);
    DAT_183443642 = '\x01';
  }
  uVar21 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (6 < uVar21) {
    return (bool)0;
  }
  iVar22 = 0;
  switch(uVar21) {
  default:
    (__this->fields).__1__state = -1;
    if (__this_00 == (PetObjWorm_o *)0x0) goto code_r0x00018076b228;
    x = (UnityEngine_Object_o *)
        UnityEngine_Component__get_gameObject
                  ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar12 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar12) {
      return false;
    }
    __this_03 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (__this_03 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018076b228;
    bVar12 = UnityEngine_GameObject__get_activeInHierarchy(__this_03,(MethodInfo *)0x0);
    if (!bVar12) {
      return (bool)0;
    }
    pGVar3 = (__this_00->fields).super.SprObj;
    if ((pGVar3 == (GridSpriteObj_o *)0x0) ||
       (pUVar4 = (pGVar3->fields).Rend, pUVar4 == (UnityEngine_SpriteRenderer_o *)0x0))
    goto code_r0x00018076b228;
    UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar4,false,(MethodInfo *)0x0);
    break;
  case 1:
    (__this->fields).__1__state = -1;
    break;
  case 2:
    (__this->fields).__1__state = -1;
    goto code_r0x00018076ad0b;
  case 3:
    (__this->fields).__1__state = -1;
    goto code_r0x00018076b086;
  case 4:
    (__this->fields).__1__state = -1;
    goto code_r0x00018076b0ed;
  case 5:
    (__this->fields).__1__state = -1;
    if (__this_00 == (PetObjWorm_o *)0x0) goto code_r0x00018076b228;
    goto code_r0x00018076b156;
  }
  pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
  if (((pBVar5 != (BattleSaveData_o *)0x0) && (__this_00 != (PetObjWorm_o *)0x0)) &&
     (__this_01 = (UpgradeInfo_o *)(__this_00->fields).super._metaInst,
     __this_01 != (UpgradeInfo_o *)0x0)) {
    fVar23 = (pBVar5->fields).ElapsedTime;
    fVar24 = (__this_00->fields)._lastShootTime;
    iVar14 = UpgradeInfo__GetIdx__ICF363(__this_01,(MethodInfo *)0x20);
    if (fVar23 - fVar24 < (float)iVar14 * 0.1) {
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    (*(__this_00->klass->vtable)._6_InitPlacement.methodPtr)(__this_00,0);
    pGVar3 = (__this_00->fields).super.SprObj;
    if ((pGVar3 != (GridSpriteObj_o *)0x0) &&
       (pUVar4 = (pGVar3->fields).Rend, pUVar4 != (UnityEngine_SpriteRenderer_o *)0x0)) {
      UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar4,true,(MethodInfo *)0x0);
      pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar5 != (BattleSaveData_o *)0x0) {
        (__this->fields)._lastStateTime_5__2 = (pBVar5->fields).ElapsedTime;
        if ((__this_00->fields)._goldInst != (PetUpgradeInst_o *)0x0) {
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar6 = GridMgr_TypeInfo->static_fields->I;
          if ((pGVar6 == (GridMgr_o *)0x0) ||
             (pTVar7 = (pGVar6->fields).MiscRndThreadSafe, pTVar7 == (ThreadSafeRandom_o *)0x0))
          goto code_r0x00018076b228;
          fVar23 = ThreadSafeRandom__RandomValue(pTVar7,(MethodInfo *)0x0);
          pPVar8 = (__this_00->fields)._goldInst;
          if (pPVar8 == (PetUpgradeInst_o *)0x0) goto code_r0x00018076b228;
          iVar15 = (*(pPVar8->klass->vtable)._5_GetProperty.methodPtr)();
          if (fVar23 < (float)iVar15 * 0.01) {
            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(GridMgr_TypeInfo);
            }
            pGVar6 = GridMgr_TypeInfo->static_fields->I;
            if ((pGVar6 == (GridMgr_o *)0x0) ||
               (pTVar7 = (pGVar6->fields).MiscRndThreadSafe, pTVar7 == (ThreadSafeRandom_o *)0x0))
            goto code_r0x00018076b228;
            iVar14 = ThreadSafeRandom__RandomRange(pTVar7,2,6,(MethodInfo *)0x0);
            if (0 < iVar14) {
              do {
                __this_02 = PickupMgr_TypeInfo->static_fields->I;
                pUVar17 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
                if ((pUVar17 == (UnityEngine_Transform_o *)0x0) ||
                   (pUVar18 = UnityEngine_Transform__get_position
                                        (&UStack_d8,pUVar17,(MethodInfo *)0x0),
                   __this_02 == (PickupMgr_o *)0x0)) goto code_r0x00018076b228;
                UStack_e8.fields.x = (pUVar18->fields).x;
                UStack_e8.fields.y = (pUVar18->fields).y;
                UStack_e8.fields.z = (pUVar18->fields).z;
                PickupMgr__DropPickup(__this_02,&UStack_e8,9,(MethodInfo *)0x0);
                iVar22 = iVar22 + 1;
              } while (iVar22 < iVar14);
            }
          }
        }
code_r0x00018076ad0b:
        pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar5 != (BattleSaveData_o *)0x0) {
          if ((pBVar5->fields).ElapsedTime - (__this->fields)._lastStateTime_5__2 < 1.0) {
            (__this->fields).__1__state = 2;
            (__this->fields).__2__current = 0.0;
            return true;
          }
          if ((__this_00 != (PetObjWorm_o *)0x0) &&
             (pUVar17 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
             pUVar17 != (UnityEngine_Transform_o *)0x0)) {
            pUVar18 = UnityEngine_Transform__get_position(&UStack_d8,pUVar17,(MethodInfo *)0x0);
            uVar2._0_4_ = (pUVar18->fields).x;
            uVar2._4_4_ = (pUVar18->fields).y;
            fVar23 = (pUVar18->fields).z;
            UVar19.fields = (UnityEngine_Vector2_Fields)FUN_180392b30(0);
            UStack_e8.fields._0_8_ = uVar2;
            UStack_e8.fields.z = fVar23;
            UVar19 = BallUtl__PickBestAimDir(&UStack_e8,UVar19,1.570796,(MethodInfo *)0x0);
            fStackX_8 = UVar19.fields.x;
            fStackX_c = UVar19.fields.y;
            (__this_00->fields).AimDir.fields.x = fStackX_8;
            (__this_00->fields).AimDir.fields.y = fStackX_c;
            (__this->fields)._burstSize_5__3 = 1;
            if ((__this_00->fields)._burstInst != (PetUpgradeInst_o *)0x0) {
              pPVar8 = (__this_00->fields)._burstInst;
              pPVar9 = pPVar8->klass;
              iVar14 = (*(pPVar9->vtable)._5_GetProperty.methodPtr)
                                 (pPVar8,0x62,0xffffffff,(pPVar9->vtable)._5_GetProperty.method);
              (__this->fields)._burstSize_5__3 = iVar14;
            }
            (__this->fields)._arcSize_5__4 = 1;
            if ((__this_00->fields)._arcInst != (PetUpgradeInst_o *)0x0) {
              pPVar8 = (__this_00->fields)._arcInst;
              pPVar9 = pPVar8->klass;
              iVar14 = (*(pPVar9->vtable)._5_GetProperty.methodPtr)
                                 (pPVar8,99,0xffffffff,(pPVar9->vtable)._5_GetProperty.method);
              (__this->fields)._arcSize_5__4 = iVar14;
            }
            (__this->fields)._i_5__5 = 0;
            while ((__this->fields)._i_5__5 < (__this->fields)._burstSize_5__3) {
              pBVar10 = BallMgr_TypeInfo->static_fields->I;
              if ((__this_00 == (PetObjWorm_o *)0x0) ||
                 (pUVar17 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
                 pUVar17 == (UnityEngine_Transform_o *)0x0)) goto code_r0x00018076b228;
              pUVar18 = UnityEngine_Transform__get_position(&UStack_c8,pUVar17,(MethodInfo *)0x0);
              if (pBVar10 == (BallMgr_o *)0x0) goto code_r0x00018076b228;
              UStack_e8.fields.x = (pUVar18->fields).x;
              UStack_e8.fields.y = (pUVar18->fields).y;
              UStack_e8.fields.z = (pUVar18->fields).z;
              UVar19.fields.y = (__this_00->fields).AimDir.fields.y;
              UVar19.fields.x = (__this_00->fields).AimDir.fields.x;
              pBVar20 = BallMgr__CreateSideBall
                                  (pBVar10,(HeroInst_o *)0x0,&UStack_e8,UVar19,3,(MethodInfo *)0x0);
              (__this_00->fields)._attachedBall = pBVar20;
              thunk_FUN_180331db0(&(__this_00->fields)._attachedBall);
              if (1 < (__this->fields)._arcSize_5__4) {
                fVar23 = ((float)(__this->fields)._arcSize_5__4 * 3.141593) / 24.0;
                if (1.570796 <= fVar23) {
                  fVar23 = 1.570796;
                }
                pBVar10 = BallMgr_TypeInfo->static_fields->I;
                if (pBVar10 == (BallMgr_o *)0x0) goto code_r0x00018076b228;
                aimDir.fields.y = (__this_00->fields).AimDir.fields.y;
                aimDir.fields.x = (__this_00->fields).AimDir.fields.x;
                fVar24 = BallMgr__AimDirToTheta(pBVar10,aimDir,(MethodInfo *)0x0);
                uVar21 = 1;
                if (1 < (__this->fields)._arcSize_5__4) {
                  do {
                    pBVar10 = BallMgr_TypeInfo->static_fields->I;
                    if (pBVar10 == (BallMgr_o *)0x0) goto code_r0x00018076b228;
                    uVar16 = uVar21 & 0x80000001;
                    if ((int)uVar16 < 0) {
                      uVar16 = (uVar16 - 1 | 0xfffffffe) + 1;
                    }
                    UVar19 = BallMgr__ThetaToAimDir
                                       (pBVar10,((float)((int)(uVar21 + 1) / 2) /
                                                ((float)((__this->fields)._arcSize_5__4 + -1) * 0.5)
                                                ) * fVar23 * (float)(uVar16 * 2 + -1) + fVar24,
                                        (MethodInfo *)0x0);
                    pBVar10 = BallMgr_TypeInfo->static_fields->I;
                    pUVar17 = UnityEngine_Component__get_transform
                                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
                    if ((pUVar17 == (UnityEngine_Transform_o *)0x0) ||
                       (pUVar18 = UnityEngine_Transform__get_position
                                            (aUStack_b8,pUVar17,(MethodInfo *)0x0),
                       pBVar10 == (BallMgr_o *)0x0)) goto code_r0x00018076b228;
                    UStack_d8.fields.x = (pUVar18->fields).x;
                    UStack_d8.fields.y = (pUVar18->fields).y;
                    UStack_d8.fields.z = (pUVar18->fields).z;
                    pBVar20 = BallMgr__CreateSideBall
                                        (pBVar10,(HeroInst_o *)0x0,&UStack_d8,UVar19,3,
                                         (MethodInfo *)0x0);
                    (__this_00->fields)._attachedBall = pBVar20;
                    thunk_FUN_180331db0(&(__this_00->fields)._attachedBall);
                    uVar21 = uVar21 + 1;
                  } while ((int)uVar21 < (__this->fields)._arcSize_5__4);
                }
              }
              pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
              if (pBVar5 == (BattleSaveData_o *)0x0) goto code_r0x00018076b228;
              (__this_00->fields)._lastShootTime = (pBVar5->fields).ElapsedTime;
              pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
              if (pBVar5 == (BattleSaveData_o *)0x0) goto code_r0x00018076b228;
              (__this->fields)._lastStateTime_5__2 = (pBVar5->fields).ElapsedTime;
code_r0x00018076b086:
              pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
              if (pBVar5 == (BattleSaveData_o *)0x0) goto code_r0x00018076b228;
              if ((pBVar5->fields).ElapsedTime - (__this->fields)._lastStateTime_5__2 < 0.2) {
                (__this->fields).__1__state = 3;
                (__this->fields).__2__current = 0.0;
                return true;
              }
              piVar1 = &(__this->fields)._i_5__5;
              *piVar1 = *piVar1 + 1;
            }
            pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
            if (pBVar5 != (BattleSaveData_o *)0x0) {
              (__this->fields)._lastStateTime_5__2 = (pBVar5->fields).ElapsedTime;
code_r0x00018076b0ed:
              pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
              if (pBVar5 != (BattleSaveData_o *)0x0) {
                if ((pBVar5->fields).ElapsedTime - (__this->fields)._lastStateTime_5__2 < 1.0) {
                  (__this->fields).__1__state = 4;
                  (__this->fields).__2__current = 0.0;
                  return true;
                }
                if (((__this_00 != (PetObjWorm_o *)0x0) &&
                    (pGVar3 = (__this_00->fields).super.SprObj, pGVar3 != (GridSpriteObj_o *)0x0))
                   && (pUVar4 = (pGVar3->fields).Rend, pUVar4 != (UnityEngine_SpriteRenderer_o *)0x0
                      )) {
                  UnityEngine_Renderer__set_enabled
                            ((UnityEngine_Renderer_o *)pUVar4,false,(MethodInfo *)0x0);
code_r0x00018076b156:
                  pBVar20 = (__this_00->fields)._attachedBall;
                  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  bVar12 = UnityEngine_Object__op_Inequality
                                     ((UnityEngine_Object_o *)pBVar20,(UnityEngine_Object_o *)0x0,
                                      (MethodInfo *)0x0);
                  if (bVar12) {
                    pBVar20 = (__this_00->fields)._attachedBall;
                    if (pBVar20 == (BallObj_o *)0x0) goto code_r0x00018076b228;
                    bVar12 = UnityEngine_Behaviour__get_isActiveAndEnabled
                                       ((UnityEngine_Behaviour_o *)pBVar20,(MethodInfo *)0x0);
                    if (bVar12) {
                      (__this->fields).__1__state = 5;
                      (__this->fields).__2__current = 0.0;
                      return true;
                    }
                  }
                  (__this->fields).__1__state = 6;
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
code_r0x00018076b228:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  uVar13 = (*pcVar11)();
  return (bool)uVar13;
}

/* ==================== PetObjWorm.<_RunWorm>d__14 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== PetObjWorm.<_RunWorm>d__14 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x76B250 | VA 0x18076B250 | Ghidra 函数: PetObjWorm.<_RunWorm>d__14$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjWorm_<_RunWorm>d__14__System_Collections_IEnumerator_Reset
               (PetObjWorm___RunWorm_d__14_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_PetObjWorm_<_RunWorm>d__14_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PetObjWorm.<_RunWorm>d__14 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
