/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceInst :: public void set_GridPos(Vector2 value) { } | RVA 0x3F7520 | VA 0x1803F7520 | Ghidra 函数: GridPieceInst$$set_GridPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceInst__set_GridPos
               (GridPieceInst_o *__this,UnityEngine_Vector2_o value,MethodInfo *method)

{
  float fStackX_8;
  float fStackX_c;
  
  fStackX_8 = value.fields.x;
  fStackX_c = value.fields.y;
  (__this->fields).X = fStackX_8;
  (__this->fields).Y = fStackX_c;
  return;
}

/* ==================== GridPieceInst :: public Vector2 get_GridPos() { } | RVA 0x3F7500 | VA 0x1803F7500 | Ghidra 函数: GridPieceInst$$get_GridPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o GridPieceInst__get_GridPos(GridPieceInst_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  
  UVar1.x = (__this->fields).X;
  UVar1.y = (__this->fields).Y;
  return (UnityEngine_Vector2_o)UVar1;
}

/* ==================== GridPieceInst :: public void .ctor(GridPieceType type, float x, float y, int numTurns, float moveSpeed) { } | RVA 0x3F6E30 | VA 0x1803F6E30 | Ghidra 函数: GridPieceInst$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceInst___ctor
               (GridPieceInst_o *__this,int32_t type,float x,float y,int32_t numTurns,
               float moveSpeed,MethodInfo *method)

{
  uint uVar1;
  InfoDB_o *pIVar2;
  GridPieceInfo_array *pGVar3;
  GridPieceInfo_o *pGVar4;
  LevelMgr_o *pLVar5;
  BattleSaveData_o *pBVar6;
  longlong lVar7;
  UpgradeMgr_o *pUVar8;
  code *pcVar9;
  int32_t iVar10;
  int iVar11;
  int32_t iVar12;
  int64_t iVar13;
  PassiveInst_o *pPVar14;
  System_Collections_Generic_List_StatusEffect__o *__this_00;
  bool bVar15;
  float fVar16;
  float fVar17;
  double dVar18;
  
  if (DAT_183441ee5 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffect>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<StatusEffect>_TypeInfo);
    FUN_1802b54c0(&System_Math_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_183441ee5 = '\x01';
  }
  (__this->fields).ChildIdx = -1;
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  bVar15 = DAT_183441ef8 == '\0';
  (__this->fields).X = x;
  (__this->fields).Y = y;
  (__this->fields).Type = type;
  (__this->fields).SpawnTurn = numTurns;
  if (bVar15) {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    DAT_183441ef8 = '\x01';
  }
  pIVar2 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar2 == (InfoDB_o *)0x0) ||
     (pGVar3 = (pIVar2->fields).GridPieces, pGVar3 == (GridPieceInfo_array *)0x0))
  goto LAB_1803f74f3;
  uVar1 = (__this->fields).Type;
  if (*(uint *)&pGVar3->max_length <= uVar1) goto LAB_1803f74f9;
  pGVar4 = pGVar3->m_Items[(int)uVar1];
  if (pGVar4 == (GridPieceInfo_o *)0x0) goto LAB_1803f74f3;
  fVar16 = moveSpeed * (pGVar4->fields).SpeedMult;
  (__this->fields).MaxSpeed = fVar16;
  (__this->fields).CurSpeed = fVar16;
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
  }
  pLVar5 = LevelMgr_TypeInfo->static_fields->I;
  if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_1803f74f3;
  iVar13 = LevelMgr__GetDefaultMaxHP(pLVar5,numTurns,(MethodInfo *)0x0);
  (__this->fields).MaxHealth = iVar13;
  fVar16 = (pGVar4->fields).HealthScale;
  pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar6 == (BattleSaveData_o *)0x0) goto LAB_1803f74f3;
  fVar17 = (pBVar6->fields).DifficultyModifier;
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  dVar18 = (double)FUN_180002820((double)((float)iVar13 * fVar16 * fVar17));
  iVar10 = (__this->fields).Type;
  (__this->fields).MaxHealth = (longlong)dVar18;
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar15 = StatUtl__IsEndBoss(iVar10,(MethodInfo *)0x0);
  if (bVar15) {
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pLVar5 = LevelMgr_TypeInfo->static_fields->I;
    if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_1803f74f3;
    if (1 < (pLVar5->fields).CurDifficulty) {
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pLVar5 = LevelMgr_TypeInfo->static_fields->I;
      if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_1803f74f3;
      iVar11 = (pLVar5->fields).CurDifficulty;
      lVar7 = (__this->fields).MaxHealth;
      if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      dVar18 = (double)FUN_180002820((double)((float)lVar7 * ((float)(iVar11 + -1) * 0.25 + 1.0)));
      (__this->fields).MaxHealth = (longlong)dVar18;
    }
  }
  iVar10 = (__this->fields).Type;
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar15 = StatUtl__IsAlly(iVar10,(MethodInfo *)0x0);
  if (bVar15) {
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar10 = StatUtl__GetPassiveSource(type,(MethodInfo *)0x0);
    pUVar8 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar8 == (UpgradeMgr_o *)0x0) goto LAB_1803f74f3;
    pPVar14 = UpgradeMgr__GetPassive(pUVar8,iVar10,(MethodInfo *)0x0);
    if (pPVar14 != (PassiveInst_o *)0x0) {
      iVar11 = (*(pPVar14->klass->vtable)._5_GetProperty.methodPtr)(pPVar14,0x51,0xffffffff);
      pUVar8 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar8 == (UpgradeMgr_o *)0x0) goto LAB_1803f74f3;
      fVar16 = (pUVar8->fields).AllyHealthMult;
      if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar17 = (float)iVar11;
      goto LAB_1803f7212;
    }
  }
  else {
    iVar10 = (__this->fields).Type;
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar15 = StatUtl__ShouldNotHit(iVar10,(MethodInfo *)0x0);
    if (bVar15) {
      lVar7 = (__this->fields).MaxHealth;
      pUVar8 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar8 == (UpgradeMgr_o *)0x0) goto LAB_1803f74f3;
      fVar16 = (pUVar8->fields).AllyHealthMult;
      if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar17 = (float)lVar7;
LAB_1803f7212:
      dVar18 = (double)FUN_180002820((double)(fVar17 * fVar16));
      (__this->fields).MaxHealth = (longlong)dVar18;
    }
  }
  if ((__this->fields).MaxHealth < 0) {
    (__this->fields).MaxHealth = 0x7fffffffffffffff;
  }
  if (DAT_183441eef == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183441eef = '\x01';
  }
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
  }
  iVar10 = (__this->fields).SpawnTurn;
  pLVar5 = LevelMgr_TypeInfo->static_fields->I;
  if (DAT_183441ef8 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    DAT_183441ef8 = '\x01';
  }
  pIVar2 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar2 != (InfoDB_o *)0x0) &&
     (pGVar3 = (pIVar2->fields).GridPieces, pGVar3 != (GridPieceInfo_array *)0x0)) {
    uVar1 = (__this->fields).Type;
    if (*(uint *)&pGVar3->max_length <= uVar1) {
LAB_1803f74f9:
      FUN_1802b5700();
      pcVar9 = (code *)swi(3);
      (*pcVar9)();
      return;
    }
    if ((pGVar3->m_Items[(int)uVar1] != (GridPieceInfo_o *)0x0) && (pLVar5 != (LevelMgr_o *)0x0)) {
      iVar12 = LevelMgr__GetDefaultXP
                         (pLVar5,iVar10,(pGVar3->m_Items[(int)uVar1]->fields).HealthScale,
                          (MethodInfo *)0x0);
      iVar10 = (__this->fields).Type;
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar15 = StatUtl__IsBoss(iVar10,(MethodInfo *)0x0);
      if (bVar15) {
        pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar6 == (BattleSaveData_o *)0x0) goto LAB_1803f74f3;
        iVar12 = iVar12 + (pBVar6->fields).NumBossTurnsElapsed * 400 + 400;
      }
      pUVar8 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar8 != (UpgradeMgr_o *)0x0) {
        fVar16 = (pUVar8->fields).BonusXPDropped;
        if (DAT_183441c9f == '\0') {
          FUN_1802b54c0(&System_Math_TypeInfo);
          DAT_183441c9f = '\x01';
        }
        if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        dVar18 = (double)FUN_180002820((double)((fVar16 + 1.0) * (float)iVar12));
        (__this->fields).XPVal = (int)dVar18;
        (__this->fields).RemainingXP = (int)dVar18;
        (__this->fields).CurHealth = (__this->fields).MaxHealth;
        __this_00 = (System_Collections_Generic_List_StatusEffect__o *)
                    thunk_FUN_1802f0450(System_Collections_Generic_List<StatusEffect>_TypeInfo);
        System_Collections_Generic_List<int>___ctor__ICF2
                  ((System_Collections_Generic_List_int__o *)__this_00,
                   (MethodInfo_1351510 *)
                   Method_System_Collections_Generic_List<StatusEffect>__ctor__);
        (__this->fields).StatusEffects = __this_00;
        thunk_FUN_180331db0(&(__this->fields).StatusEffects);
        GridPieceInst__RefreshStatusEffectHash(__this,(MethodInfo *)0x0);
        bVar15 = GridUtl__CanFlipX((__this->fields).Type,(MethodInfo *)0x0);
        if (bVar15) {
          fVar16 = UnityEngine_Random__get_value((MethodInfo *)0x0);
          (__this->fields).IsFlippedX = fVar16 < 0.5;
        }
        bVar15 = GridUtl__CanFlipY((__this->fields).Type,(MethodInfo *)0x0);
        if (!bVar15) {
          return;
        }
        if ((__this->fields).Type != 0xc) {
          if ((__this->fields).Type == 0xd) {
            if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pLVar5 = LevelMgr_TypeInfo->static_fields->I;
            if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_1803f74f3;
            if ((pLVar5->fields).CurLevel == 1) goto LAB_1803f74ed;
          }
          if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pLVar5 = LevelMgr_TypeInfo->static_fields->I;
          if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_1803f74f3;
          if ((pLVar5->fields).CurLevel != 7) {
            fVar16 = UnityEngine_Random__get_value((MethodInfo *)0x0);
            (__this->fields).IsFlippedY = fVar16 < 0.5;
            return;
          }
        }
LAB_1803f74ed:
        (__this->fields).IsFlippedY = false;
        return;
      }
    }
  }
LAB_1803f74f3:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
}

/* ==================== GridPieceInst :: public void InitChild(int idx) { } | RVA 0x3F63C0 | VA 0x1803F63C0 | Ghidra 函数: GridPieceInst$$InitChild ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceInst__InitChild(GridPieceInst_o *__this,int32_t idx,MethodInfo *method)

{
  longlong lVar1;
  
  (__this->fields).ChildIdx = idx;
  lVar1 = (__this->fields).MaxHealth / 2;
  (__this->fields).MaxHealth = lVar1;
  (__this->fields).CurHealth = lVar1;
  return;
}

/* ==================== GridPieceInst :: public void SetMaxHealth(int h) { } | RVA 0x3F6C60 | VA 0x1803F6C60 | Ghidra 函数: GridPieceInst$$SetMaxHealth ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceInst__SetMaxHealth(GridPieceInst_o *__this,int32_t h,MethodInfo *method)

{
  (__this->fields).MaxHealth = (longlong)h;
  (__this->fields).CurHealth = (longlong)h;
  return;
}

/* ==================== GridPieceInst :: public void SetState(PieceState st) { } | RVA 0x3F6C70 | VA 0x1803F6C70 | Ghidra 函数: GridPieceInst$$SetState ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceInst__SetState(GridPieceInst_o *__this,int32_t st,MethodInfo *method)

{
  int iVar1;
  GridPieceObj_o *pGVar2;
  TimeMgr_o *pTVar3;
  GridPieceInst_o *pGVar4;
  code *pcVar5;
  MethodInfo *pMVar6;
  
  iVar1 = (__this->fields).CurState;
  do {
    if (iVar1 == st) {
      return;
    }
    pGVar2 = (__this->fields).Obj;
    (__this->fields).CurState = st;
    if (pGVar2 != (GridPieceObj_o *)0x0) {
      if (DAT_183441f29 == '\0') {
        FUN_1802b54c0(&TimeMgr_TypeInfo);
        DAT_183441f29 = '\x01';
      }
      pTVar3 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar3 == (TimeMgr_o *)0x0) {
LAB_1803f6d46:
        FUN_1802b5710();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      (pGVar2->fields).StateChangePhysTime = (pTVar3->fields)._physicsTime;
      pGVar4 = (pGVar2->fields).Inst;
      if (pGVar4 == (GridPieceInst_o *)0x0) goto LAB_1803f6d46;
      if ((pGVar4->fields).CurState == 1) {
        pMVar6 = (pGVar2->klass->vtable)._41_DropDeathStuff.method;
        (*(pGVar2->klass->vtable)._41_DropDeathStuff.methodPtr)(pGVar2,pMVar6);
        (*(pGVar2->klass->vtable)._57_Die.methodPtr)
                  (pGVar2,CONCAT71((int7)((ulonglong)pMVar6 >> 8),1),
                   (pGVar2->klass->vtable)._57_Die.method);
      }
    }
    if ((st & 0xfffffffbU) != 0) {
      return;
    }
    if ((__this->fields).AbovePiece == (GridPieceInst_o *)0x0) {
      return;
    }
    __this = (__this->fields).AbovePiece;
    iVar1 = (__this->fields).CurState;
  } while( true );
}

/* ==================== GridPieceInst :: public bool CanBeDamaged() { } | RVA 0x3F52B0 | VA 0x1803F52B0 | Ghidra 函数: GridPieceInst$$CanBeDamaged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceInst__CanBeDamaged(GridPieceInst_o *__this,MethodInfo *method)

{
  GridPieceObj_o *pGVar1;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  
  if (DAT_183441ee6 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441ee6 = '\x01';
  }
  if (((((__this->fields).CurState != 1) &&
       ((__this->fields).Type == 0x45 || (__this->fields).CurState != 4)) &&
      ((__this->fields).CurState != 5)) && ((__this->fields).CurState != 6)) {
    pGVar1 = (__this->fields).Obj;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pGVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar3) {
      pGVar1 = (__this->fields).Obj;
      if (pGVar1 != (GridPieceObj_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001803f5356. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar4 = (*(pGVar1->klass->vtable)._30_CanBeDamaged.methodPtr)
                          (pGVar1,(pGVar1->klass->vtable)._30_CanBeDamaged.method);
        return (bool)uVar4;
      }
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      uVar4 = (*pcVar2)();
      return (bool)uVar4;
    }
  }
  return false;
}

/* ==================== GridPieceInst :: public void InstantKill(bool force = False) { } | RVA 0x3F63E0 | VA 0x1803F63E0 | Ghidra 函数: GridPieceInst$$InstantKill ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceInst__InstantKill(GridPieceInst_o *__this,bool force,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = GridPieceInst__CanBeDamaged(__this,(MethodInfo *)0x0);
  if ((bVar1) || (force)) {
    if ((__this->fields).AbovePiece != (GridPieceInst_o *)0x0) {
      GridPieceInst__InstantKill((__this->fields).AbovePiece,force,(MethodInfo *)0x0);
    }
    (__this->fields).CurHealth = 0;
    GridPieceInst__OnKilled(__this,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== GridPieceInst :: public bool DamageInstantKill(HitType instantKillType = 2) { } | RVA 0x3F5370 | VA 0x1803F5370 | Ghidra 函数: GridPieceInst$$DamageInstantKill ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceInst__DamageInstantKill
               (GridPieceInst_o *__this,int32_t instantKillType,MethodInfo *method)

{
  GridPieceObj_o *pGVar1;
  FXMgr_o *__this_00;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  undefined8 *puVar5;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Color_o aUStack_28 [2];
  
  if (DAT_183441ee7 == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_7512);
    DAT_183441ee7 = '\x01';
  }
  bVar3 = GridPieceInst__CanBeDamaged(__this,(MethodInfo *)0x0);
  if (bVar3) {
    pGVar1 = (__this->fields).Obj;
    (__this->fields).CurHealth = 0;
    if (pGVar1 != (GridPieceObj_o *)0x0) {
      puVar5 = (undefined8 *)
               (*(pGVar1->klass->vtable)._90_GetDmgNumPos.methodPtr)
                         (&UStack_38,pGVar1,(ulonglong)(uint)instantKillType,
                          (pGVar1->klass->vtable)._90_GetDmgNumPos.method);
      pGVar1 = (__this->fields).Obj;
      UStack_38.fields._0_8_ = *puVar5;
      UStack_38.fields.z = *(float *)(puVar5 + 1);
      if (pGVar1 != (GridPieceObj_o *)0x0) {
        (*(pGVar1->klass->vtable)._84_PlayHitVox.methodPtr)
                  (pGVar1,(pGVar1->klass->vtable)._84_PlayHitVox.method);
        __this_00 = FXMgr_TypeInfo->static_fields->I;
        if (__this_00 != (FXMgr_o *)0x0) {
          aUStack_28[0].fields.r = 1.0;
          aUStack_28[0].fields.g = 0.9215686;
          aUStack_28[0].fields.b = 0.01568628;
          aUStack_28[0].fields.a = 1.0;
          FXMgr__CreateTextPart
                    (__this_00,&UStack_38,StringLiteral_7512,aUStack_28,false,(MethodInfo *)0x0);
          GridPieceInst__OnKilled(__this,(MethodInfo *)0x0);
          return true;
        }
      }
    }
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    uVar4 = (*pcVar2)();
    return (bool)uVar4;
  }
  return false;
}

/* ==================== GridPieceInst :: public bool Damage(int amt, DamageType dt, HitType hitType) { } | RVA 0x3F54A0 | VA 0x1803F54A0 | Ghidra 函数: GridPieceInst$$Damage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceInst__Damage
               (GridPieceInst_o *__this,int32_t amt,int32_t dt,int32_t hitType,MethodInfo *method)

{
  int64_t *piVar1;
  float fVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  GameCheatMgr_o *pGVar5;
  LevelMgr_o *pLVar6;
  BuildingMgr_o *pBVar7;
  BattleSaveData_o *pBVar8;
  GridPieceObj_o *pGVar9;
  FXMgr_o *pFVar10;
  code *pcVar11;
  char cVar12;
  bool bVar13;
  undefined uVar14;
  StatusEffect_o *pSVar15;
  undefined8 *puVar16;
  NumberSprite_o *__this_00;
  double dVar17;
  undefined auVar18 [16];
  UnityEngine_Color_Fields UStack_48;
  UnityEngine_Color_o aUStack_38 [3];
  
  if (DAT_183441ee8 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameCheatMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_7512);
    DAT_183441ee8 = '\x01';
  }
  bVar13 = GridPieceInst__CanBeDamaged(__this,(MethodInfo *)0x0);
  if (bVar13) {
    if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
    }
    pGVar5 = GameCheatMgr_TypeInfo->static_fields->I;
    if (pGVar5 == (GameCheatMgr_o *)0x0) goto LAB_1803f5934;
    auVar18._0_12_ = ZEXT812(0x3f800000);
    auVar18._12_4_ = 0;
    if ((pGVar5->fields).UnkillableEnemies == false) {
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      pLVar6 = LevelMgr_TypeInfo->static_fields->I;
      if (pLVar6 == (LevelMgr_o *)0x0) goto LAB_1803f5934;
      bVar13 = DLCUtl__IsDLC((pLVar6->fields).CurLevel,(MethodInfo *)0x0);
      if (bVar13) {
        pBVar7 = BuildingMgr_TypeInfo->static_fields->I;
        if (pBVar7 == (BuildingMgr_o *)0x0) goto LAB_1803f5934;
        auVar18 = ZEXT416((uint)(pBVar7->fields).RisenBallbylonDamagePct);
      }
      pSVar15 = GridPieceInst__GetStatusEffect(__this,0xe,(MethodInfo *)0x0);
      if (pSVar15 != (StatusEffect_o *)0x0) {
        auVar18._0_4_ = auVar18._0_4_ + (float)(pSVar15->fields).MinIntensity * 0.01;
      }
      if (DAT_183441d8d == '\0') {
        FUN_1802b54c0(&System_Math_TypeInfo);
        DAT_183441d8d = '\x01';
      }
      if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      cVar12 = DAT_183441d8d;
      dVar17 = (double)FUN_18034a5b0((double)((float)amt * auVar18._0_4_));
      amt = (int32_t)dVar17;
      pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_1803f5934;
      fVar2 = (pBVar8->fields).DifficultyModifier;
      if (cVar12 == '\0') {
        FUN_1802b54c0(&System_Math_TypeInfo);
        DAT_183441d8d = '\x01';
      }
      if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      dVar17 = (double)FUN_18034a5b0((double)((float)amt / fVar2));
      piVar1 = &(__this->fields).CurHealth;
      *piVar1 = *piVar1 - (longlong)(int)dVar17;
    }
    if (0 < amt) {
      pGVar9 = (__this->fields).Obj;
      if (pGVar9 == (GridPieceObj_o *)0x0) {
LAB_1803f5934:
        FUN_1802b5710();
        pcVar11 = (code *)swi(3);
        uVar14 = (*pcVar11)();
        return (bool)uVar14;
      }
      puVar16 = (undefined8 *)
                (*(pGVar9->klass->vtable)._90_GetDmgNumPos.methodPtr)
                          (&UStack_48,pGVar9,hitType,(pGVar9->klass->vtable)._90_GetDmgNumPos.method
                          );
      pGVar9 = (__this->fields).Obj;
      uVar3 = *puVar16;
      uVar4 = *(undefined4 *)(puVar16 + 1);
      if (pGVar9 == (GridPieceObj_o *)0x0) goto LAB_1803f5934;
      (*(pGVar9->klass->vtable)._84_PlayHitVox.methodPtr)();
      if (hitType == 1) {
        pFVar10 = FXMgr_TypeInfo->static_fields->I;
        if (pFVar10 == (FXMgr_o *)0x0) goto LAB_1803f5934;
        UStack_48.b = (float)uVar4;
        UStack_48.r = (float)(int)uVar3;
        UStack_48.g = (float)(int)((ulonglong)uVar3 >> 0x20);
        FXMgr__CreateCritNumber
                  (pFVar10,(UnityEngine_Vector3_o *)&UStack_48,dt,amt,(MethodInfo *)0x0);
      }
      else if (hitType == 2) {
        pFVar10 = FXMgr_TypeInfo->static_fields->I;
        if (pFVar10 == (FXMgr_o *)0x0) goto LAB_1803f5934;
        UStack_48.b = (float)uVar4;
        aUStack_38[0].fields.r = 1.0;
        aUStack_38[0].fields.g = 0.9215686;
        aUStack_38[0].fields.b = 0.01568628;
        aUStack_38[0].fields.a = 1.0;
        UStack_48.r = (float)(int)uVar3;
        UStack_48.g = (float)(int)((ulonglong)uVar3 >> 0x20);
        FXMgr__CreateTextPart
                  (pFVar10,(UnityEngine_Vector3_o *)&UStack_48,StringLiteral_7512,aUStack_38,false,
                   (MethodInfo *)0x0);
        (__this->fields).CurHealth = 0;
      }
      else if (hitType == 4) {
        (__this->fields).CurHealth = 0;
      }
      else {
        pFVar10 = FXMgr_TypeInfo->static_fields->I;
        if (hitType == 3) {
          if (pFVar10 == (FXMgr_o *)0x0) goto LAB_1803f5934;
          UStack_48.b = (float)uVar4;
          UStack_48.r = (float)(int)uVar3;
          UStack_48.g = (float)(int)((ulonglong)uVar3 >> 0x20);
          __this_00 = FXMgr__CreateNumberSprite
                                (pFVar10,(UnityEngine_Vector3_o *)&UStack_48,dt,amt,
                                 (MethodInfo *)0x0);
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar13 = UnityEngine_Object__op_Inequality
                             ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0,
                              (MethodInfo *)0x0);
          if (bVar13) {
            if (__this_00 == (NumberSprite_o *)0x0) goto LAB_1803f5934;
            UStack_48.g = (__this_00->fields).Color.fields.g * 0.5;
            UStack_48.r = (__this_00->fields).Color.fields.r * 0.5;
            UStack_48.b = (__this_00->fields).Color.fields.b * 0.5;
            UStack_48.a = 1.0;
            NumberSprite__SetColor(__this_00,(UnityEngine_Color_o *)&UStack_48,(MethodInfo *)0x0);
          }
        }
        else {
          if (pFVar10 == (FXMgr_o *)0x0) goto LAB_1803f5934;
          UStack_48.b = (float)uVar4;
          UStack_48.r = (float)(int)uVar3;
          UStack_48.g = (float)(int)((ulonglong)uVar3 >> 0x20);
          FXMgr__CreateNumberSprite
                    (pFVar10,(UnityEngine_Vector3_o *)&UStack_48,dt,amt,(MethodInfo *)0x0);
        }
      }
    }
    if ((__this->fields).CurHealth < 1) {
      GridPieceInst__OnKilled(__this,(MethodInfo *)0x0);
    }
    bVar13 = true;
  }
  else {
    bVar13 = false;
  }
  return bVar13;
}

/* ==================== GridPieceInst :: public void OnKilled() { } | RVA 0x3F6610 | VA 0x1803F6610 | Ghidra 函数: GridPieceInst$$OnKilled ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceInst__OnKilled(GridPieceInst_o *__this,MethodInfo *method)

{
  float y;
  float x;
  uint uVar1;
  int32_t iVar2;
  UpgradeMgr_o *pUVar3;
  FXMgr_o *__this_00;
  InfoDB_o *pIVar4;
  GridPieceInfo_array *pGVar5;
  GridPieceInfo_o *pGVar6;
  GridMgr_o *pGVar7;
  ThreadSafeRandom_o *__this_01;
  code *pcVar8;
  bool bVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  GridPieceInst_o *__this_02;
  GridPieceObj_o *pGVar12;
  UnityEngine_Transform_o *__this_03;
  float fVar13;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_183441ee9 == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&GridPieceInst_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_183441ee9 = '\x01';
  }
  pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
  if (pUVar3 == (UpgradeMgr_o *)0x0) goto LAB_1803f6a41;
  if (0 < (pUVar3->fields).HealthPerKill) {
    __this_00 = FXMgr_TypeInfo->static_fields->I;
    pGVar12 = (__this->fields).Obj;
    if ((pGVar12 == (GridPieceObj_o *)0x0) ||
       (pUVar10 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pGVar12,(MethodInfo *)0x0),
       pUVar10 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803f6a41;
    pUVar11 = UnityEngine_Transform__get_position(aUStack_48,pUVar10,(MethodInfo *)0x0);
    pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
    if ((pUVar3 == (UpgradeMgr_o *)0x0) || (__this_00 == (FXMgr_o *)0x0)) goto LAB_1803f6a41;
    UStack_58.fields.x = (pUVar11->fields).x;
    UStack_58.fields.y = (pUVar11->fields).y;
    UStack_58.fields.z = (pUVar11->fields).z;
    FXMgr__RunLifestealTrail
              (__this_00,&UStack_58,(float)(pUVar3->fields).HealthPerKill,(MethodInfo *)0x0);
  }
  if (DAT_183441ef8 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    DAT_183441ef8 = '\x01';
  }
  pIVar4 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar4 != (InfoDB_o *)0x0) &&
     (pGVar5 = (pIVar4->fields).GridPieces, pGVar5 != (GridPieceInfo_array *)0x0)) {
    uVar1 = (__this->fields).Type;
    if (*(uint *)&pGVar5->max_length <= uVar1) {
      FUN_1802b5700();
      pcVar8 = (code *)swi(3);
      (*pcVar8)();
      return;
    }
    pGVar6 = pGVar5->m_Items[(int)uVar1];
    if (pGVar6 != (GridPieceInfo_o *)0x0) {
      if (((pGVar6->fields).GridHeight == 1.0) && ((pGVar6->fields).GridWidth == 1.0)) {
        pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar3 == (UpgradeMgr_o *)0x0) goto LAB_1803f6a41;
        if (0.0 < (pUVar3->fields).PoisonZombieChance) {
          iVar2 = (__this->fields).Type;
          if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar9 = StatUtl__ShouldNotHit(iVar2,(MethodInfo *)0x0);
          if ((!bVar9) &&
             (((bVar9 = GridPieceInst__HasStatusEffect(__this,2,(MethodInfo *)0x0), bVar9 ||
               (bVar9 = GridPieceInst__HasStatusEffect(__this,6,(MethodInfo *)0x0), bVar9)) ||
              (bVar9 = GridPieceInst__HasStatusEffect(__this,0x14,(MethodInfo *)0x0), bVar9)))) {
            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(GridMgr_TypeInfo);
            }
            pGVar7 = GridMgr_TypeInfo->static_fields->I;
            if ((pGVar7 == (GridMgr_o *)0x0) ||
               (__this_01 = (pGVar7->fields).MiscRndThreadSafe,
               __this_01 == (ThreadSafeRandom_o *)0x0)) goto LAB_1803f6a41;
            fVar13 = ThreadSafeRandom__RandomValue(__this_01,(MethodInfo *)0x0);
            pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
            if (pUVar3 == (UpgradeMgr_o *)0x0) goto LAB_1803f6a41;
            if (fVar13 < (pUVar3->fields).PoisonZombieChance) {
              iVar2 = (__this->fields).SpawnTurn;
              fVar13 = (__this->fields).MaxSpeed;
              y = (__this->fields).Y;
              x = (__this->fields).X;
              __this_02 = (GridPieceInst_o *)thunk_FUN_1802f0450(GridPieceInst_TypeInfo);
              GridPieceInst___ctor(__this_02,0x35,x,y,iVar2,fVar13,(MethodInfo *)0x0);
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(GridMgr_TypeInfo);
              }
              pGVar7 = GridMgr_TypeInfo->static_fields->I;
              if ((pGVar7 == (GridMgr_o *)0x0) ||
                 (pGVar12 = GridMgr__CreatePiece(pGVar7,__this_02,false,(MethodInfo *)0x0),
                 pGVar12 == (GridPieceObj_o *)0x0)) goto LAB_1803f6a41;
              pUVar10 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)pGVar12,(MethodInfo *)0x0);
              pGVar12 = (__this->fields).Obj;
              if ((pGVar12 == (GridPieceObj_o *)0x0) ||
                 ((__this_03 = UnityEngine_Component__get_transform
                                         ((UnityEngine_Component_o *)pGVar12,(MethodInfo *)0x0),
                  __this_03 == (UnityEngine_Transform_o *)0x0 ||
                  (pUVar11 = UnityEngine_Transform__get_position
                                       (aUStack_48,__this_03,(MethodInfo *)0x0),
                  pUVar10 == (UnityEngine_Transform_o *)0x0)))) goto LAB_1803f6a41;
              UStack_58.fields.x = (pUVar11->fields).x;
              UStack_58.fields.y = (pUVar11->fields).y;
              UStack_58.fields.z = (pUVar11->fields).z;
              UnityEngine_Transform__set_position(pUVar10,&UStack_58,(MethodInfo *)0x0);
            }
          }
        }
      }
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar7 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar7 != (GridMgr_o *)0x0) {
        GridMgr__KillPiece(pGVar7,(__this->fields).Obj,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_1803f6a41:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== GridPieceInst :: public void Heal(int amt) { } | RVA 0x3F6250 | VA 0x1803F6250 | Ghidra 函数: GridPieceInst$$Heal ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceInst__Heal(GridPieceInst_o *__this,int32_t amt,MethodInfo *method)

{
  longlong lVar1;
  GridPieceObj_o *pGVar2;
  FXMgr_o *__this_00;
  code *pcVar3;
  bool bVar4;
  int64_t iVar5;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_183441eea == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&System_Math_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441eea = '\x01';
  }
  lVar1 = (__this->fields).CurHealth;
  iVar5 = (__this->fields).MaxHealth;
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar5 = System_Math__Min__ICF2(lVar1 + amt,iVar5,(MethodInfo *)0x0);
  pGVar2 = (__this->fields).Obj;
  (__this->fields).CurHealth = iVar5;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pGVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar4) {
    return;
  }
  pGVar2 = (__this->fields).Obj;
  if (pGVar2 != (GridPieceObj_o *)0x0) {
    (*(pGVar2->klass->vtable)._35_HitFlash.methodPtr)();
    __this_00 = FXMgr_TypeInfo->static_fields->I;
    pGVar2 = (__this->fields).Obj;
    if (((pGVar2 != (GridPieceObj_o *)0x0) &&
        (__this_01 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)pGVar2,(MethodInfo *)0x0),
        __this_01 != (UnityEngine_Transform_o *)0x0)) &&
       (pUVar6 = UnityEngine_Transform__get_position(&UStack_28,__this_01,(MethodInfo *)0x0),
       __this_00 != (FXMgr_o *)0x0)) {
      UStack_18.fields.r = 0.0;
      UStack_18.fields.g = 1.0;
      UStack_18.fields.b = 0.0;
      UStack_18.fields.a = 1.0;
      UStack_38.fields.x = (pUVar6->fields).x;
      UStack_38.fields.y = (pUVar6->fields).y;
      UStack_38.fields.z = (pUVar6->fields).z;
      FXMgr__CreateNumberSprite(__this_00,&UStack_38,&UStack_18,amt,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GridPieceInst :: private int ModifyDLCDamage(int dmg) { } | RVA 0x3F6550 | VA 0x1803F6550 | Ghidra 函数: GridPieceInst$$ModifyDLCDamage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GridPieceInst__ModifyDLCDamage(GridPieceInst_o *__this,int32_t dmg,MethodInfo *method)

{
  uint uVar1;
  LevelMgr_o *pLVar2;
  System_Int32_array *pSVar3;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  
  if (DAT_183441eeb == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    DAT_183441eeb = '\x01';
  }
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
  }
  pLVar2 = LevelMgr_TypeInfo->static_fields->I;
  if (pLVar2 != (LevelMgr_o *)0x0) {
    bVar5 = DLCUtl__IsDLC((pLVar2->fields).CurLevel,(MethodInfo *)0x0);
    if (bVar5) {
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pLVar2 = LevelMgr_TypeInfo->static_fields->I;
      pSVar3 = LevelMgr_TypeInfo->static_fields->kLevelIdx;
      if ((pLVar2 == (LevelMgr_o *)0x0) || (pSVar3 == (System_Int32_array *)0x0))
      goto LAB_1803f6602;
      uVar1 = (pLVar2->fields).CurLevel;
      if (*(uint *)&pSVar3->max_length <= uVar1) {
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        iVar6 = (*pcVar4)();
        return iVar6;
      }
      dmg = (dmg + (pSVar3->m_Items[(int)uVar1] + 1) * 5) * 2;
    }
    return dmg;
  }
LAB_1803f6602:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  iVar6 = (*pcVar4)();
  return iVar6;
}

/* ==================== GridPieceInst :: public int GetTouchDamage() { } | RVA 0x3F60E0 | VA 0x1803F60E0 | Ghidra 函数: GridPieceInst$$GetTouchDamage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GridPieceInst__GetTouchDamage(GridPieceInst_o *__this,MethodInfo *method)

{
  LevelMgr_o *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  int32_t dmg;
  
  if (DAT_183441eec == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183441eec = '\x01';
  }
  dmg = 5;
  iVar3 = (__this->fields).Type;
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = StatUtl__IsBoss(iVar3,(MethodInfo *)0x0);
  if (bVar2) {
    iVar3 = (__this->fields).Type;
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = StatUtl__IsEndBoss(iVar3,(MethodInfo *)0x0);
    dmg = 10;
    if (bVar2) {
      dmg = 0x14;
    }
  }
  iVar3 = GridPieceInst__ModifyDLCDamage(__this,dmg,(MethodInfo *)0x0);
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_00 = LevelMgr_TypeInfo->static_fields->I;
  if (__this_00 != (LevelMgr_o *)0x0) {
    iVar3 = LevelMgr__ModifyEnemyDamage(__this_00,iVar3,(MethodInfo *)0x0);
    return iVar3;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar3 = (*pcVar1)();
  return iVar3;
}

/* ==================== GridPieceInst :: public int GetMeleeDamage() { } | RVA 0x3F5D30 | VA 0x1803F5D30 | Ghidra 函数: GridPieceInst$$GetMeleeDamage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GridPieceInst__GetMeleeDamage(GridPieceInst_o *__this,MethodInfo *method)

{
  LevelMgr_o *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  StatusEffect_o *pSVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  
  if (DAT_183441eed == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183441eed = '\x01';
  }
  iVar6 = 10;
  if (((__this->fields).Type == 2) || ((__this->fields).Type == 0x29)) {
    iVar6 = 5;
  }
  pSVar4 = GridPieceInst__GetStatusEffect(__this,0x11,(MethodInfo *)0x0);
  if (pSVar4 != (StatusEffect_o *)0x0) {
    iVar5 = (pSVar4->fields).MinIntensity;
    if (DAT_183441d8d == '\0') {
      FUN_1802b54c0(&System_Math_TypeInfo);
      DAT_183441d8d = '\x01';
    }
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    dVar7 = (double)FUN_18034a5b0((double)((1.0 - (float)iVar5 * 0.01) * (float)iVar6));
    iVar6 = (int)dVar7;
  }
  iVar3 = (__this->fields).Type;
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = StatUtl__IsBoss(iVar3,(MethodInfo *)0x0);
  iVar5 = iVar6 * 2;
  if (!bVar2) {
    iVar5 = iVar6;
  }
  iVar3 = GridPieceInst__ModifyDLCDamage(__this,iVar5,(MethodInfo *)0x0);
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_00 = LevelMgr_TypeInfo->static_fields->I;
  if (__this_00 != (LevelMgr_o *)0x0) {
    iVar3 = LevelMgr__ModifyEnemyDamage(__this_00,iVar3,(MethodInfo *)0x0);
    return iVar3;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar3 = (*pcVar1)();
  return iVar3;
}

/* ==================== GridPieceInst :: public int GetArrowDamage() { } | RVA 0x3F59C0 | VA 0x1803F59C0 | Ghidra 函数: GridPieceInst$$GetArrowDamage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GridPieceInst__GetArrowDamage(GridPieceInst_o *__this,MethodInfo *method)

{
  int iVar1;
  LevelMgr_o *__this_00;
  code *pcVar2;
  int32_t iVar3;
  StatusEffect_o *pSVar4;
  int iVar5;
  bool bVar6;
  double dVar7;
  
  if (DAT_183441eee == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183441eee = '\x01';
  }
  iVar1 = (__this->fields).Type;
  iVar5 = 5;
  if (iVar1 < 0x37) {
    if (iVar1 == 0x1b) {
      iVar5 = 0xf;
      goto LAB_1803f5a2d;
    }
    bVar6 = iVar1 == 0x36;
LAB_1803f5a26:
    if (!bVar6) goto LAB_1803f5a2d;
  }
  else if ((iVar1 != 0x3a) && (iVar1 != 0x3d)) {
    bVar6 = iVar1 == 0x44;
    goto LAB_1803f5a26;
  }
  iVar5 = 10;
LAB_1803f5a2d:
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = StatUtl__IsBoss(iVar1,(MethodInfo *)0x0);
  iVar3 = iVar5 * 2;
  if (!bVar6) {
    iVar3 = iVar5;
  }
  iVar3 = GridPieceInst__ModifyDLCDamage(__this,iVar3,(MethodInfo *)0x0);
  pSVar4 = GridPieceInst__GetStatusEffect(__this,0x11,(MethodInfo *)0x0);
  if (pSVar4 != (StatusEffect_o *)0x0) {
    iVar1 = (pSVar4->fields).MinIntensity;
    if (DAT_183441d8d == '\0') {
      FUN_1802b54c0(&System_Math_TypeInfo);
      DAT_183441d8d = '\x01';
    }
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    dVar7 = (double)FUN_18034a5b0((double)((1.0 - (float)iVar1 * 0.01) * (float)iVar3));
    iVar3 = (int32_t)dVar7;
  }
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
  }
  __this_00 = LevelMgr_TypeInfo->static_fields->I;
  if (__this_00 != (LevelMgr_o *)0x0) {
    iVar3 = LevelMgr__ModifyEnemyDamage(__this_00,iVar3,(MethodInfo *)0x0);
    return iVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== GridPieceInst :: public int CalculateXPValue() { } | RVA 0x3F5150 | VA 0x1803F5150 | Ghidra 函数: GridPieceInst$$CalculateXPValue ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GridPieceInst__CalculateXPValue(GridPieceInst_o *__this,MethodInfo *method)

{
  uint uVar1;
  LevelMgr_o *__this_00;
  InfoDB_o *pIVar2;
  GridPieceInfo_array *pGVar3;
  BattleSaveData_o *pBVar4;
  code *pcVar5;
  bool bVar6;
  int32_t iVar7;
  int32_t iVar8;
  
  if (DAT_183441eef == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183441eef = '\x01';
  }
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
  }
  iVar8 = (__this->fields).SpawnTurn;
  __this_00 = LevelMgr_TypeInfo->static_fields->I;
  if (DAT_183441ef8 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    DAT_183441ef8 = '\x01';
  }
  pIVar2 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar2 != (InfoDB_o *)0x0) &&
     (pGVar3 = (pIVar2->fields).GridPieces, pGVar3 != (GridPieceInfo_array *)0x0)) {
    uVar1 = (__this->fields).Type;
    if (*(uint *)&pGVar3->max_length <= uVar1) {
      FUN_1802b5700();
      pcVar5 = (code *)swi(3);
      iVar8 = (*pcVar5)();
      return iVar8;
    }
    if ((pGVar3->m_Items[(int)uVar1] != (GridPieceInfo_o *)0x0) && (__this_00 != (LevelMgr_o *)0x0))
    {
      iVar7 = LevelMgr__GetDefaultXP
                        (__this_00,iVar8,(pGVar3->m_Items[(int)uVar1]->fields).HealthScale,
                         (MethodInfo *)0x0);
      iVar8 = (__this->fields).Type;
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar6 = StatUtl__IsBoss(iVar8,(MethodInfo *)0x0);
      if (bVar6) {
        pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_1803f5297;
        iVar7 = iVar7 + (pBVar4->fields).NumBossTurnsElapsed * 400 + 400;
      }
      return iVar7;
    }
  }
LAB_1803f5297:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  iVar8 = (*pcVar5)();
  return iVar8;
}

/* ==================== GridPieceInst :: public int GetGoldValue(Random rnd) { } | RVA 0x3F5BC0 | VA 0x1803F5BC0 | Ghidra 函数: GridPieceInst$$GetGoldValue ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GridPieceInst__GetGoldValue(GridPieceInst_o *__this,System_Random_o *rnd,MethodInfo *method)

{
  uint uVar1;
  LevelMgr_o *__this_00;
  InfoDB_o *pIVar2;
  GridPieceInfo_array *pGVar3;
  code *pcVar4;
  int32_t iVar5;
  
  if (DAT_183441ef0 == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    DAT_183441ef0 = '\x01';
  }
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
  }
  iVar5 = (__this->fields).SpawnTurn;
  __this_00 = LevelMgr_TypeInfo->static_fields->I;
  if (DAT_183441ef8 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    DAT_183441ef8 = '\x01';
  }
  pIVar2 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar2 != (InfoDB_o *)0x0) &&
     (pGVar3 = (pIVar2->fields).GridPieces, pGVar3 != (GridPieceInfo_array *)0x0)) {
    uVar1 = (__this->fields).Type;
    if (*(uint *)&pGVar3->max_length <= uVar1) {
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      iVar5 = (*pcVar4)();
      return iVar5;
    }
    if ((pGVar3->m_Items[(int)uVar1] != (GridPieceInfo_o *)0x0) && (__this_00 != (LevelMgr_o *)0x0))
    {
      iVar5 = LevelMgr__GetDefaultGoldValue
                        (__this_00,iVar5,(pGVar3->m_Items[(int)uVar1]->fields).HealthScale,rnd,
                         (MethodInfo *)0x0);
      return iVar5;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  iVar5 = (*pcVar4)();
  return iVar5;
}

/* ==================== GridPieceInst :: public void ApplyStatusEffect(StatusEffect ef, HeroInst src) { } | RVA 0x3F45D0 | VA 0x1803F45D0 | Ghidra 函数: GridPieceInst$$ApplyStatusEffect ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceInst__ApplyStatusEffect
               (GridPieceInst_o *__this,StatusEffect_o *ef,HeroInst_o *src,MethodInfo *method)

{
  float *pfVar1;
  int32_t *piVar2;
  uint uVar3;
  GridPieceObj_o *pGVar4;
  System_Collections_Generic_List_StatusEffect__o *pSVar5;
  EnemyMeshController_o *pEVar6;
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *pFVar7;
  UnityEngine_Object_o *x;
  AudioMgr_o *pAVar8;
  FXMgr_o *pFVar9;
  GridMgr_o *__this_00;
  HeroInst_o *pHVar10;
  UpgradeMgr_o *pUVar11;
  StatusEffect_array *pSVar12;
  code *pcVar13;
  UnityEngine_Vector2_o ptB;
  bool bVar14;
  char cVar15;
  int iVar16;
  int iVar17;
  int32_t iVar18;
  int32_t maxAmt;
  int32_t dt;
  int64_t iVar19;
  PartSys_o *pPVar20;
  Il2CppMethodPointer pIVar21;
  UnityEngine_Transform_o *pUVar22;
  UnityEngine_Vector3_o *pUVar23;
  float *pfVar24;
  longlong lVar25;
  UnityEngine_MeshRenderer_o *pUVar26;
  undefined8 uVar27;
  undefined7 uVar28;
  MethodInfo *pMVar29;
  int iVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  UnityEngine_Vector2_o ptA;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Vector3_o aUStack_88 [9];
  
  if (DAT_183441ef1 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffect>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffect>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_8864);
    FUN_1802b54c0(&StringLiteral_9032);
    DAT_183441ef1 = '\x01';
  }
  pGVar4 = (__this->fields).Obj;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar14 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pGVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar14) {
    return;
  }
  pGVar4 = (__this->fields).Obj;
  if (pGVar4 != (GridPieceObj_o *)0x0) {
    cVar15 = (*(pGVar4->klass->vtable)._63_CanApplyStatusEffect.methodPtr)(pGVar4,ef);
    if (cVar15 == '\0') {
      return;
    }
    if (ef != (StatusEffect_o *)0x0) {
      iVar17 = (ef->fields).Type;
      if (DAT_183441ef6 == '\0') {
        FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffect>_get_Count__);
        FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffect>_get_Item__);
        DAT_183441ef6 = '\x01';
      }
      pSVar5 = (__this->fields).StatusEffects;
      iVar30 = 0;
joined_r0x0001803f4754:
      if (pSVar5 != (System_Collections_Generic_List_StatusEffect__o *)0x0) {
        if ((pSVar5->fields)._size <= iVar30) {
LAB_1803f501a:
          (ef->fields).LastSrc = src;
          thunk_FUN_180331db0(&(ef->fields).LastSrc);
          if ((ef->fields).Type == 3) {
            iVar17 = (ef->fields).NumStacks;
            pUVar11 = UpgradeMgr_TypeInfo->static_fields->I;
            if (pUVar11 == (UpgradeMgr_o *)0x0) goto LAB_1803f50e3;
            iVar18 = UpgradeMgr__GetMiscBonus(pUVar11,0,(MethodInfo *)0x0);
            (ef->fields).NumStacks = iVar18 + iVar17;
          }
          pMVar29 = Method_System_Collections_Generic_List<StatusEffect>_Add__;
          pSVar5 = (__this->fields).StatusEffects;
          if (pSVar5 != (System_Collections_Generic_List_StatusEffect__o *)0x0) {
            piVar2 = &(pSVar5->fields)._version;
            *piVar2 = *piVar2 + 1;
            pSVar12 = (pSVar5->fields)._items;
            uVar3 = (pSVar5->fields)._size;
            if (pSVar12 != (StatusEffect_array *)0x0) {
              if (uVar3 < *(uint *)&pSVar12->max_length) {
                (pSVar5->fields)._size = uVar3 + 1;
                if (*(uint *)&pSVar12->max_length <= uVar3) {
                  FUN_1802b5700();
                  pcVar13 = (code *)swi(3);
                  (*pcVar13)();
                  return;
                }
                pSVar12->m_Items[(int)uVar3] = ef;
                thunk_FUN_180331db0(pSVar12->m_Items + (int)uVar3);
              }
              else {
                System_Collections_Generic_List<object>__AddWithResize
                          ((System_Collections_Generic_List_object__o *)pSVar5,(Il2CppObject *)ef,
                           (MethodInfo_13CF940 *)pMVar29->klass->rgctx_data[0xe].method);
              }
              GridPieceInst__RefreshStatusEffectHash(__this,(MethodInfo *)0x0);
              pGVar4 = (__this->fields).Obj;
              if (pGVar4 != (GridPieceObj_o *)0x0) {
                GridPieceObj__OnStatusEffectApplied(pGVar4,ef,(MethodInfo *)0x0);
                return;
              }
            }
          }
          goto LAB_1803f50e3;
        }
        pSVar5 = (__this->fields).StatusEffects;
        if ((pSVar5 == (System_Collections_Generic_List_StatusEffect__o *)0x0) ||
           (iVar19 = System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar5,iVar30,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<StatusEffect>_get_Item__),
           iVar19 == 0)) goto LAB_1803f50e3;
        if (*(int *)(iVar19 + 0x10) != iVar17) goto code_r0x0001803f4793;
        if (iVar30 < 0) goto LAB_1803f501a;
        pSVar5 = (__this->fields).StatusEffects;
        if (pSVar5 == (System_Collections_Generic_List_StatusEffect__o *)0x0) goto LAB_1803f50e3;
        iVar19 = System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar5,iVar30,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<StatusEffect>_get_Item__);
        iVar17 = (ef->fields).Type;
        switch(iVar17) {
        case 0:
        case 2:
        case 6:
        case 0xd:
        case 0xe:
        case 0x13:
        case 0x14:
          if (iVar19 != 0) {
            iVar17 = (ef->fields).MinIntensity;
            if (iVar17 <= *(int *)(iVar19 + 0x1c)) {
              iVar17 = *(int *)(iVar19 + 0x1c);
            }
            *(int *)(iVar19 + 0x1c) = iVar17;
            iVar17 = (ef->fields).MaxIntensity;
            if (iVar17 <= *(int *)(iVar19 + 0x20)) {
              iVar17 = *(int *)(iVar19 + 0x20);
            }
            *(int *)(iVar19 + 0x20) = iVar17;
            iVar17 = (ef->fields).MaxStacks;
            if (iVar17 <= *(int *)(iVar19 + 0x28)) {
              iVar17 = *(int *)(iVar19 + 0x28);
            }
            *(int *)(iVar19 + 0x28) = iVar17;
            iVar30 = *(int *)(iVar19 + 0x24) + (ef->fields).NumStacks;
            if (iVar17 <= iVar30) {
              iVar30 = iVar17;
            }
            *(int *)(iVar19 + 0x24) = iVar30;
            goto code_r0x0001803f4fed;
          }
          goto LAB_1803f50e3;
        case 1:
        case 4:
        case 7:
        case 8:
        case 9:
        case 10:
        case 0xc:
        case 0xf:
        case 0x11:
        case 0x12:
        case 0x15:
          goto LAB_1803f4fe4;
        case 3:
          if ((src != (HeroInst_o *)0x0) &&
             (bVar14 = HeroInst__HasSpecial(src,0x1c,(MethodInfo *)0x0), bVar14)) {
            if (iVar19 == 0) goto LAB_1803f50e3;
            iVar17 = *(int *)(iVar19 + 0x24);
            iVar16 = (*(src->klass->vtable)._5_GetProperty.methodPtr)
                               (src,0x18,0xffffffff,(src->klass->vtable)._5_GetProperty.method);
            if (iVar16 <= iVar17) {
              GridPieceInst__RemoveStatusEffect(__this,iVar30,(MethodInfo *)0x0);
              iVar17 = (*(src->klass->vtable)._5_GetProperty.methodPtr)
                                 (src,0x8f,0xffffffff,(src->klass->vtable)._5_GetProperty.method);
              if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(AudioMgr_TypeInfo);
              }
              pGVar4 = (__this->fields).Obj;
              pAVar8 = AudioMgr_TypeInfo->static_fields->I;
              if ((pGVar4 == (GridPieceObj_o *)0x0) ||
                 (pUVar22 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pGVar4,(MethodInfo *)0x0),
                 pAVar8 == (AudioMgr_o *)0x0)) goto LAB_1803f50e3;
              AudioMgr__PlayEvent(pAVar8,StringLiteral_8864,pUVar22,1.0,(MethodInfo *)0x0);
              lVar25 = (longlong)((float)(__this->fields).CurHealth * (float)iVar17 * 0.01);
              if (0x7fffffff < lVar25) {
                lVar25 = 0x7fffffff;
              }
              GridPieceInst__Damage(__this,(int32_t)lVar25,7,1,(MethodInfo *)0x0);
              pFVar9 = FXMgr_TypeInfo->static_fields->I;
              pGVar4 = (__this->fields).Obj;
              if ((pGVar4 == (GridPieceObj_o *)0x0) ||
                 (pUVar22 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pGVar4,(MethodInfo *)0x0),
                 pUVar22 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803f50e3;
              pUVar23 = UnityEngine_Transform__get_position(aUStack_88,pUVar22,(MethodInfo *)0x0);
              pGVar4 = (__this->fields).Obj;
              UStack_98.fields.x = (pUVar23->fields).x;
              UStack_98.fields.y = (pUVar23->fields).y;
              fVar32 = (pUVar23->fields).z;
              if (pGVar4 == (GridPieceObj_o *)0x0) goto LAB_1803f50e3;
              fVar31 = (float)(*(pGVar4->klass->vtable)._44_GetCharLocalTopZ.methodPtr)
                                        (pGVar4,(pGVar4->klass->vtable)._44_GetCharLocalTopZ.method)
              ;
              if (pFVar9 == (FXMgr_o *)0x0) goto LAB_1803f50e3;
              UStack_98.fields.y = UStack_98.fields.y + 0.0;
              UStack_98.fields.x = UStack_98.fields.x + 0.0;
              UStack_98.fields.z = fVar31 + fVar32;
              pPVar20 = FXMgr__CreatePartSys(pFVar9,0x1c,&UStack_98,(MethodInfo *)0x0);
              pGVar4 = (__this->fields).Obj;
              if ((pGVar4 == (GridPieceObj_o *)0x0) ||
                 (pEVar6 = (pGVar4->fields).MeshController, pEVar6 == (EnemyMeshController_o *)0x0))
              goto LAB_1803f50e3;
              pFVar7 = (pEVar6->fields).GPUAnimator;
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              uVar27 = 0;
              bVar14 = UnityEngine_Object__op_Inequality
                                 ((UnityEngine_Object_o *)pFVar7,(UnityEngine_Object_o *)0x0,
                                  (MethodInfo *)0x0);
              pGVar4 = (__this->fields).Obj;
              if (pGVar4 == (GridPieceObj_o *)0x0) goto LAB_1803f50e3;
              pEVar6 = (pGVar4->fields).MeshController;
              if (bVar14) {
                if (((pEVar6 == (EnemyMeshController_o *)0x0) ||
                    (pFVar7 = (pEVar6->fields).GPUAnimator,
                    pFVar7 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0)) ||
                   (pPVar20 == (PartSys_o *)0x0)) goto LAB_1803f50e3;
                uVar28 = (undefined7)((ulonglong)uVar27 >> 8);
                pUVar26 = (pFVar7->fields).super.meshRenderer;
                pIVar21 = (pPVar20->klass->vtable)._14_EmitFromMeshRenderer.methodPtr;
                pMVar29 = (pPVar20->klass->vtable)._14_EmitFromMeshRenderer.method;
              }
              else {
                if (pEVar6 == (EnemyMeshController_o *)0x0) goto LAB_1803f50e3;
                x = (UnityEngine_Object_o *)(pEVar6->fields).RendChar;
                if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                uVar27 = 0;
                bVar14 = UnityEngine_Object__op_Inequality
                                   (x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
                if (!bVar14) {
                  return;
                }
                pGVar4 = (__this->fields).Obj;
                if (((pGVar4 == (GridPieceObj_o *)0x0) ||
                    (pEVar6 = (pGVar4->fields).MeshController,
                    pEVar6 == (EnemyMeshController_o *)0x0)) || (pPVar20 == (PartSys_o *)0x0))
                goto LAB_1803f50e3;
                uVar28 = (undefined7)((ulonglong)uVar27 >> 8);
                pUVar26 = (UnityEngine_MeshRenderer_o *)(pEVar6->fields).RendChar;
                pIVar21 = (pPVar20->klass->vtable)._15_EmitFromSkinnedMeshRenderer.methodPtr;
                pMVar29 = (pPVar20->klass->vtable)._15_EmitFromSkinnedMeshRenderer.method;
              }
              (*pIVar21)(pPVar20,pUVar26,CONCAT71(uVar28,1),pMVar29);
              return;
            }
          }
          if (iVar19 == 0) goto LAB_1803f50e3;
          iVar17 = (ef->fields).MaxStacks;
          if (iVar17 <= *(int *)(iVar19 + 0x28)) {
            iVar17 = *(int *)(iVar19 + 0x28);
          }
          *(int *)(iVar19 + 0x28) = iVar17;
          iVar17 = (ef->fields).NumStacks;
          pUVar11 = UpgradeMgr_TypeInfo->static_fields->I;
          if (pUVar11 == (UpgradeMgr_o *)0x0) goto LAB_1803f50e3;
          iVar18 = UpgradeMgr__GetMiscBonus(pUVar11,0,(MethodInfo *)0x0);
          iVar17 = *(int *)(iVar19 + 0x24) + iVar18 + iVar17;
          if (*(int *)(iVar19 + 0x28) <= iVar17) {
            iVar17 = *(int *)(iVar19 + 0x28);
          }
          *(int *)(iVar19 + 0x24) = iVar17;
          break;
        case 5:
          if (iVar19 == 0) goto LAB_1803f50e3;
          *(int32_t *)(iVar19 + 0x20) = (ef->fields).MaxIntensity;
          iVar17 = (ef->fields).MinIntensity;
          if (iVar17 <= *(int *)(iVar19 + 0x1c)) {
            iVar17 = *(int *)(iVar19 + 0x1c);
          }
          *(int *)(iVar19 + 0x1c) = iVar17;
          break;
        case 0xb:
          if (iVar19 == 0) goto LAB_1803f50e3;
          iVar17 = (ef->fields).MinIntensity;
          if (iVar17 <= *(int *)(iVar19 + 0x1c)) {
            iVar17 = *(int *)(iVar19 + 0x1c);
          }
          *(int *)(iVar19 + 0x1c) = iVar17;
          iVar17 = (ef->fields).MaxIntensity;
          if (iVar17 <= *(int *)(iVar19 + 0x20)) {
            iVar17 = *(int *)(iVar19 + 0x20);
          }
          *(int *)(iVar19 + 0x20) = iVar17;
          break;
        case 0x10:
code_r0x0001803f4c61:
          if (iVar19 == 0) goto LAB_1803f50e3;
          if (*(int *)(iVar19 + 0x28) <= *(int *)(iVar19 + 0x24)) {
            GridPieceInst__RemoveStatusEffect(__this,iVar30,(MethodInfo *)0x0);
            if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(AudioMgr_TypeInfo);
            }
            pGVar4 = (__this->fields).Obj;
            pAVar8 = AudioMgr_TypeInfo->static_fields->I;
            if ((pGVar4 == (GridPieceObj_o *)0x0) ||
               (pUVar22 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pGVar4,(MethodInfo *)0x0),
               pAVar8 == (AudioMgr_o *)0x0)) goto LAB_1803f50e3;
            AudioMgr__PlayEvent(pAVar8,StringLiteral_9032,pUVar22,1.0,(MethodInfo *)0x0);
            if (*(HeroInst_o **)(iVar19 + 0x30) == (HeroInst_o *)0x0) goto LAB_1803f50e3;
            fVar32 = HeroInst__GetAOERange(*(HeroInst_o **)(iVar19 + 0x30),false,(MethodInfo *)0x0);
            iVar17 = *(int *)(iVar19 + 0x10);
            pFVar9 = FXMgr_TypeInfo->static_fields->I;
            pGVar4 = (__this->fields).Obj;
            if (((pGVar4 == (GridPieceObj_o *)0x0) ||
                (pUVar22 = UnityEngine_Component__get_transform
                                     ((UnityEngine_Component_o *)pGVar4,(MethodInfo *)0x0),
                pUVar22 == (UnityEngine_Transform_o *)0x0)) ||
               (pUVar23 = UnityEngine_Transform__get_position(aUStack_88,pUVar22,(MethodInfo *)0x0),
               pFVar9 == (FXMgr_o *)0x0)) goto LAB_1803f50e3;
            UStack_98.fields.x = (pUVar23->fields).x;
            UStack_98.fields.y = (pUVar23->fields).y;
            UStack_98.fields.z = (pUVar23->fields).z;
            iVar18 = 0x41;
            if (iVar17 != 0x19) {
              iVar18 = 0x1d;
            }
            FXMgr__CreatePartSys(pFVar9,iVar18,&UStack_98,(MethodInfo *)0x0);
            pGVar4 = (__this->fields).Obj;
            if ((pGVar4 == (GridPieceObj_o *)0x0) ||
               (pUVar22 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pGVar4,(MethodInfo *)0x0),
               pUVar22 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803f50e3;
            pUVar23 = UnityEngine_Transform__get_position(aUStack_88,pUVar22,(MethodInfo *)0x0);
            UStack_98.fields.x = (pUVar23->fields).x;
            UStack_98.fields.y = (pUVar23->fields).y;
            UStack_98.fields.z = (pUVar23->fields).z;
            fVar31 = (float)UStack_98.fields._0_8_;
            fVar34 = SUB84(UStack_98.fields._0_8_,4);
            pGVar4 = (__this->fields).Obj;
            if ((pGVar4 == (GridPieceObj_o *)0x0) ||
               (pUVar22 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pGVar4,(MethodInfo *)0x0),
               pUVar22 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803f50e3;
            pUVar23 = UnityEngine_Transform__get_position(aUStack_88,pUVar22,(MethodInfo *)0x0);
            UStack_98.fields.x = (pUVar23->fields).x;
            UStack_98.fields.y = (pUVar23->fields).y;
            UStack_98.fields.z = (pUVar23->fields).z;
            fVar33 = (float)UStack_98.fields._0_8_;
            fVar35 = SUB84(UStack_98.fields._0_8_,4);
            iVar18 = *(int32_t *)(iVar19 + 0x1c);
            maxAmt = *(int32_t *)(iVar19 + 0x20);
            if (*(longlong *)(iVar19 + 0x30) != 0) {
              lVar25 = **(longlong **)(iVar19 + 0x30);
              iVar18 = (**(code **)(lVar25 + 0x188))
                                 (*(longlong **)(iVar19 + 0x30),0x93,0xffffffff,
                                  *(undefined8 *)(lVar25 + 400));
              if (*(longlong **)(iVar19 + 0x30) == (longlong *)0x0) goto LAB_1803f50e3;
              maxAmt = (**(code **)(**(longlong **)(iVar19 + 0x30) + 0x188))();
            }
            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            __this_00 = GridMgr_TypeInfo->static_fields->I;
            pHVar10 = (ef->fields).LastSrc;
            if (pHVar10 != (HeroInst_o *)0x0) {
              dt = HeroInst__GetDamageType(pHVar10,(MethodInfo *)0x0);
              pGVar4 = (__this->fields).Obj;
              pHVar10 = (ef->fields).LastSrc;
              if (((pGVar4 != (GridPieceObj_o *)0x0) &&
                  (pUVar22 = UnityEngine_Component__get_transform
                                       ((UnityEngine_Component_o *)pGVar4,(MethodInfo *)0x0),
                  pUVar22 != (UnityEngine_Transform_o *)0x0)) &&
                 (pUVar23 = UnityEngine_Transform__get_position
                                      (aUStack_88,pUVar22,(MethodInfo *)0x0),
                 __this_00 != (GridMgr_o *)0x0)) {
                UStack_98.fields.x = (pUVar23->fields).x;
                UStack_98.fields.y = (pUVar23->fields).y;
                UStack_98.fields.z = (pUVar23->fields).z;
                ptA.fields.y = (float)((uint)fVar32 ^ 0x80000000) * 0.5 + fVar34;
                ptA.fields.x = fVar31 + (float)((uint)fVar32 ^ 0x80000000) * 0.5;
                ptB.fields.y = fVar32 * 0.5 + fVar35;
                ptB.fields.x = fVar33 + fVar32 * 0.5;
                GridMgr__DamageAreaRange
                          (__this_00,ptA,ptB,iVar18,maxAmt,dt,pHVar10,false,&UStack_98,2,
                           (MethodInfo *)0x0);
                return;
              }
            }
            goto LAB_1803f50e3;
          }
          iVar17 = (ef->fields).MinIntensity;
          if (iVar17 <= *(int *)(iVar19 + 0x1c)) {
            iVar17 = *(int *)(iVar19 + 0x1c);
          }
          *(int *)(iVar19 + 0x1c) = iVar17;
          iVar17 = (ef->fields).MaxIntensity;
          if (iVar17 <= *(int *)(iVar19 + 0x20)) {
            iVar17 = *(int *)(iVar19 + 0x20);
          }
          *(int *)(iVar19 + 0x20) = iVar17;
          iVar17 = (ef->fields).MaxStacks;
          if (*(int *)(iVar19 + 0x28) <= iVar17) {
            iVar17 = *(int *)(iVar19 + 0x28);
          }
          *(int *)(iVar19 + 0x28) = iVar17;
          iVar30 = *(int *)(iVar19 + 0x24) + (ef->fields).NumStacks;
          if (iVar17 <= iVar30) {
            iVar30 = iVar17;
          }
          *(int *)(iVar19 + 0x24) = iVar30;
          break;
        case 0x16:
          if (iVar19 == 0) goto LAB_1803f50e3;
          break;
        default:
          if (iVar17 == 0x19) goto code_r0x0001803f4c61;
LAB_1803f4fe4:
          if (iVar19 == 0) goto LAB_1803f50e3;
code_r0x0001803f4fed:
          pfVar1 = &(ef->fields).RemainingLen;
          fVar32 = *(float *)(iVar19 + 0x14);
          pfVar24 = (float *)(iVar19 + 0x14);
          if (fVar32 < *pfVar1 || fVar32 == *pfVar1) {
            pfVar24 = pfVar1;
          }
          *(float *)(iVar19 + 0x14) = *pfVar24;
        }
        *(HeroInst_o **)(iVar19 + 0x30) = src;
        thunk_FUN_180331db0(iVar19 + 0x30,src);
        return;
      }
    }
  }
LAB_1803f50e3:
  FUN_1802b5710();
  pcVar13 = (code *)swi(3);
  (*pcVar13)();
  return;
code_r0x0001803f4793:
  pSVar5 = (__this->fields).StatusEffects;
  iVar30 = iVar30 + 1;
  goto joined_r0x0001803f4754;
}

/* ==================== GridPieceInst :: public void RemoveStatusEffect(int idx) { } | RVA 0x3F6B30 | VA 0x1803F6B30 | Ghidra 函数: GridPieceInst$$RemoveStatusEffect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceInst__RemoveStatusEffect(GridPieceInst_o *__this,int32_t idx,MethodInfo *method)

{
  System_Collections_Generic_List_StatusEffect__o *pSVar1;
  GridPieceObj_o *__this_00;
  code *pcVar2;
  StatusEffect_o *ef;
  
  if (DAT_183441ef2 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffect>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffect>_get_Item__);
    DAT_183441ef2 = '\x01';
  }
  pSVar1 = (__this->fields).StatusEffects;
  if (pSVar1 != (System_Collections_Generic_List_StatusEffect__o *)0x0) {
    ef = (StatusEffect_o *)
         System_Collections_Generic_List<long>__get_Item__ICF2
                   ((System_Collections_Generic_List_long__o *)pSVar1,idx,
                    (MethodInfo_1370710 *)
                    Method_System_Collections_Generic_List<StatusEffect>_get_Item__);
    pSVar1 = (__this->fields).StatusEffects;
    if (pSVar1 != (System_Collections_Generic_List_StatusEffect__o *)0x0) {
      System_Collections_Generic_List<object>__RemoveAt
                ((System_Collections_Generic_List_object__o *)pSVar1,idx,
                 (MethodInfo_13D6940 *)
                 Method_System_Collections_Generic_List<StatusEffect>_RemoveAt__);
      GridPieceInst__RefreshStatusEffectHash(__this,(MethodInfo *)0x0);
      __this_00 = (__this->fields).Obj;
      if (__this_00 != (GridPieceObj_o *)0x0) {
        GridPieceObj__OnStatusEffectRemoved(__this_00,ef,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceInst :: public bool IsFrozen() { } | RVA 0x3F6450 | VA 0x1803F6450 | Ghidra 函数: GridPieceInst$$IsFrozen ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceInst__IsFrozen(GridPieceInst_o *__this,MethodInfo *method)

{
  int iVar1;
  GridMgr_o *pGVar2;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  int32_t iVar6;
  uint uVar7;
  
  if (DAT_183441ef3 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_183441ef3 = '\x01';
  }
  if (DAT_183441ef4 == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    DAT_183441ef4 = '\x01';
  }
  iVar1 = (__this->fields).StatusEffectHash;
  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar6 = Mathk__Pow2(1,(MethodInfo *)0x0);
  uVar7 = iVar1 / iVar6 & 0x80000001;
  if ((int)uVar7 < 0) {
    uVar7 = (uVar7 - 1 | 0xfffffffe) + 1;
  }
  if ((int)uVar7 < 1) {
    bVar4 = GridPieceInst__HasStatusEffect(__this,0x17,(MethodInfo *)0x0);
    if (!bVar4) {
      bVar4 = GridPieceInst__HasStatusEffect(__this,0x18,(MethodInfo *)0x0);
      if (!bVar4) {
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar2 = GridMgr_TypeInfo->static_fields->I;
        if (pGVar2 != (GridMgr_o *)0x0) {
          return (pGVar2->fields)._timeFrozen;
        }
        FUN_1802b5710();
        pcVar3 = (code *)swi(3);
        uVar5 = (*pcVar3)();
        return (bool)uVar5;
      }
    }
  }
  return true;
}

/* ==================== GridPieceInst :: public bool HasStatusEffect(StatusEffectType t) { } | RVA 0x3F61D0 | VA 0x1803F61D0 | Ghidra 函数: GridPieceInst$$HasStatusEffect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceInst__HasStatusEffect(GridPieceInst_o *__this,int32_t t,MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  uint uVar3;
  
  if (DAT_183441ef4 == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    DAT_183441ef4 = '\x01';
  }
  iVar1 = (__this->fields).StatusEffectHash;
  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar2 = Mathk__Pow2(t,(MethodInfo *)0x0);
  uVar3 = iVar1 / iVar2 & 0x80000001;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
  }
  return 0 < (int)uVar3;
}

/* ==================== GridPieceInst :: public StatusEffect GetStatusEffect(StatusEffectType t) { } | RVA 0x3F6020 | VA 0x1803F6020 | Ghidra 函数: GridPieceInst$$GetStatusEffect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

StatusEffect_o *
GridPieceInst__GetStatusEffect(GridPieceInst_o *__this,int32_t t,MethodInfo *method)

{
  System_Collections_Generic_List_StatusEffect__o *pSVar1;
  code *pcVar2;
  int64_t iVar3;
  StatusEffect_o *pSVar4;
  int index;
  
  if (DAT_183441ef5 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffect>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffect>_get_Item__);
    DAT_183441ef5 = '\x01';
  }
  pSVar1 = (__this->fields).StatusEffects;
  index = 0;
  do {
    if (pSVar1 == (System_Collections_Generic_List_StatusEffect__o *)0x0) {
LAB_1803f60d9:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      pSVar4 = (StatusEffect_o *)(*pcVar2)();
      return pSVar4;
    }
    if ((pSVar1->fields)._size <= index) {
      return (StatusEffect_o *)0x0;
    }
    pSVar1 = (__this->fields).StatusEffects;
    if ((pSVar1 == (System_Collections_Generic_List_StatusEffect__o *)0x0) ||
       (iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar1,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<StatusEffect>_get_Item__),
       iVar3 == 0)) goto LAB_1803f60d9;
    pSVar1 = (__this->fields).StatusEffects;
    if (*(int *)(iVar3 + 0x10) == t) {
      if (pSVar1 != (System_Collections_Generic_List_StatusEffect__o *)0x0) {
        pSVar4 = (StatusEffect_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar1,index,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<StatusEffect>_get_Item__);
        return pSVar4;
      }
      goto LAB_1803f60d9;
    }
    index = index + 1;
  } while( true );
}

/* ==================== GridPieceInst :: public int GetStatusEffectIdx(StatusEffectType t) { } | RVA 0x3F5F60 | VA 0x1803F5F60 | Ghidra 函数: GridPieceInst$$GetStatusEffectIdx ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GridPieceInst__GetStatusEffectIdx(GridPieceInst_o *__this,int32_t t,MethodInfo *method)

{
  System_Collections_Generic_List_StatusEffect__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  int64_t iVar4;
  int index;
  
  if (DAT_183441ef6 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffect>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffect>_get_Item__);
    DAT_183441ef6 = '\x01';
  }
  index = 0;
  pSVar1 = (__this->fields).StatusEffects;
  while (pSVar1 != (System_Collections_Generic_List_StatusEffect__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return -1;
    }
    pSVar1 = (__this->fields).StatusEffects;
    if ((pSVar1 == (System_Collections_Generic_List_StatusEffect__o *)0x0) ||
       (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar1,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<StatusEffect>_get_Item__),
       iVar4 == 0)) break;
    if (*(int *)(iVar4 + 0x10) == t) {
      return index;
    }
    index = index + 1;
    pSVar1 = (__this->fields).StatusEffects;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== GridPieceInst :: public override string ToString() { } | RVA 0x3F6D50 | VA 0x1803F6D50 | Ghidra 函数: GridPieceInst$$ToString ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * GridPieceInst__ToString(GridPieceInst_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  Il2CppObject *arg0;
  Il2CppObject *arg1;
  System_String_o *str1;
  float afStackX_8 [2];
  float afStackX_18 [2];
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  if (DAT_183441ef7 == '\0') {
    FUN_1802b54c0(&GridPieceType_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12478);
    DAT_183441ef7 = '\x01';
  }
  SStack_28.klass = (System_Enum_c *)GridPieceType_TypeInfo;
  iStack_18 = (__this->fields).Type;
  SStack_28.monitor = (void *)0xffffffffffffffff;
  pSVar1 = System_Enum__ToString(&SStack_28,(MethodInfo *)0x0);
  afStackX_8[0] = (__this->fields).X;
  arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
  afStackX_18[0] = (__this->fields).Y;
  arg1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_18);
  str1 = System_String__Format(StringLiteral_12478,arg0,arg1,(MethodInfo *)0x0);
  pSVar1 = System_String__Concat(pSVar1,str1,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== GridPieceInst :: public GridPieceInfo GetInfo() { } | RVA 0x3F5CC0 | VA 0x1803F5CC0 | Ghidra 函数: GridPieceInst$$GetInfo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GridPieceInfo_o * GridPieceInst__GetInfo(GridPieceInst_o *__this,MethodInfo *method)

{
  uint uVar1;
  InfoDB_o *pIVar2;
  GridPieceInfo_array *pGVar3;
  code *pcVar4;
  GridPieceInfo_o *pGVar5;
  
  if (DAT_183441ef8 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    DAT_183441ef8 = '\x01';
  }
  pIVar2 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar2 != (InfoDB_o *)0x0) &&
     (pGVar3 = (pIVar2->fields).GridPieces, pGVar3 != (GridPieceInfo_array *)0x0)) {
    uVar1 = (__this->fields).Type;
    if (uVar1 < *(uint *)&pGVar3->max_length) {
      return pGVar3->m_Items[(int)uVar1];
    }
    FUN_1802b5700();
    pcVar4 = (code *)swi(3);
    pGVar5 = (GridPieceInfo_o *)(*pcVar4)();
    return pGVar5;
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pGVar5 = (GridPieceInfo_o *)(*pcVar4)();
  return pGVar5;
}

/* ==================== GridPieceInst :: public int GetStackTopHeight() { } | RVA 0x3F5ED0 | VA 0x1803F5ED0 | Ghidra 函数: GridPieceInst$$GetStackTopHeight ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GridPieceInst__GetStackTopHeight(GridPieceInst_o *__this,MethodInfo *method)

{
  code *pcVar1;
  int iVar2;
  int32_t iVar3;
  
  iVar2 = 0;
  if (__this != (GridPieceInst_o *)0x0) {
    do {
      if ((__this->fields).AbovePiece == (GridPieceInst_o *)0x0) {
        return iVar2;
      }
      if (__this == (GridPieceInst_o *)0x0) break;
      __this = (__this->fields).AbovePiece;
      iVar2 = iVar2 + 1;
    } while (__this != (GridPieceInst_o *)0x0);
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar3 = (*pcVar1)();
  return iVar3;
}

/* ==================== GridPieceInst :: public GridPieceInst GetStackTop() { } | RVA 0x3F5F10 | VA 0x1803F5F10 | Ghidra 函数: GridPieceInst$$GetStackTop ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GridPieceInst_o * GridPieceInst__GetStackTop(GridPieceInst_o *__this,MethodInfo *method)

{
  code *pcVar1;
  GridPieceInst_o *pGVar2;
  
  if (__this != (GridPieceInst_o *)0x0) {
    do {
      if ((__this->fields).AbovePiece == (GridPieceInst_o *)0x0) {
        return __this;
      }
    } while ((__this != (GridPieceInst_o *)0x0) &&
            (__this = (__this->fields).AbovePiece, __this != (GridPieceInst_o *)0x0));
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pGVar2 = (GridPieceInst_o *)(*pcVar1)();
  return pGVar2;
}

/* ==================== GridPieceInst :: public GridPieceInst GetStackBot() { } | RVA 0x3F5E90 | VA 0x1803F5E90 | Ghidra 函数: GridPieceInst$$GetStackBot ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GridPieceInst_o * GridPieceInst__GetStackBot(GridPieceInst_o *__this,MethodInfo *method)

{
  code *pcVar1;
  GridPieceInst_o *pGVar2;
  
  if (__this != (GridPieceInst_o *)0x0) {
    do {
      if ((__this->fields).BelowPiece == (GridPieceInst_o *)0x0) {
        return __this;
      }
    } while ((__this != (GridPieceInst_o *)0x0) &&
            (__this = (__this->fields).BelowPiece, __this != (GridPieceInst_o *)0x0));
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pGVar2 = (GridPieceInst_o *)(*pcVar1)();
  return pGVar2;
}

/* ==================== GridPieceInst :: public IEnumerable<GridPieceInst> GetAbovePieces() { } | RVA 0x3F5940 | VA 0x1803F5940 | Ghidra 函数: GridPieceInst$$GetAbovePieces ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerable_GridPieceInst__o *
GridPieceInst__GetAbovePieces(GridPieceInst_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  Il2CppObject *msg;
  
  if (DAT_183441ef9 == '\0') {
    FUN_1802b54c0(&GridPieceInst_<GetAbovePieces>d__52_TypeInfo);
    DAT_183441ef9 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceInst_<GetAbovePieces>d__52_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0xfffffffe;
  iVar1 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  *(int32_t *)&msg[2].klass = iVar1;
  msg[2].monitor = __this;
  thunk_FUN_180331db0(&msg[2].monitor,__this);
  return (System_Collections_Generic_IEnumerable_GridPieceInst__o *)msg;
}

/* ==================== GridPieceInst :: public IEnumerable<GridPieceInst> GetBelowPieces() { } | RVA 0x3F5B40 | VA 0x1803F5B40 | Ghidra 函数: GridPieceInst$$GetBelowPieces ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerable_GridPieceInst__o *
GridPieceInst__GetBelowPieces(GridPieceInst_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  Il2CppObject *msg;
  
  if (DAT_183441efa == '\0') {
    FUN_1802b54c0(&GridPieceInst_<GetBelowPieces>d__53_TypeInfo);
    DAT_183441efa = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceInst_<GetBelowPieces>d__53_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0xfffffffe;
  iVar1 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  *(int32_t *)&msg[2].klass = iVar1;
  msg[2].monitor = __this;
  thunk_FUN_180331db0(&msg[2].monitor,__this);
  return (System_Collections_Generic_IEnumerable_GridPieceInst__o *)msg;
}

/* ==================== GridPieceInst :: public bool IsChild() { } | RVA 0x3F6440 | VA 0x1803F6440 | Ghidra 函数: GridPieceInst$$IsChild ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceInst__IsChild(GridPieceInst_o *__this,MethodInfo *method)

{
  return (bool)((byte)((uint)(__this->fields).ChildIdx >> 0x1f) ^ 1);
}

/* ==================== GridPieceInst :: public void SetHealthMult(float mult) { } | RVA 0x3F6BE0 | VA 0x1803F6BE0 | Ghidra 函数: GridPieceInst$$SetHealthMult ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceInst__SetHealthMult(GridPieceInst_o *__this,float mult,MethodInfo *method)

{
  longlong lVar1;
  double dVar2;
  
  if (DAT_183441efb == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183441efb = '\x01';
  }
  lVar1 = (__this->fields).MaxHealth;
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  dVar2 = (double)FUN_180002820((double)((float)lVar1 * mult));
  (__this->fields).MaxHealth = (longlong)dVar2;
  (__this->fields).CurHealth = (longlong)dVar2;
  return;
}

/* ==================== GridPieceInst :: public void RefreshStatusEffectHash() { } | RVA 0x3F6A50 | VA 0x1803F6A50 | Ghidra 函数: GridPieceInst$$RefreshStatusEffectHash ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceInst__RefreshStatusEffectHash(GridPieceInst_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_StatusEffect__o *pSVar2;
  code *pcVar3;
  int32_t iVar4;
  int64_t iVar5;
  int index;
  
  if (DAT_183441efc == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffect>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffect>_get_Item__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    DAT_183441efc = '\x01';
  }
  pSVar2 = (__this->fields).StatusEffects;
  index = 0;
  (__this->fields).StatusEffectHash = 0;
  while (pSVar2 != (System_Collections_Generic_List_StatusEffect__o *)0x0) {
    if ((pSVar2->fields)._size <= index) {
      return;
    }
    pSVar2 = (__this->fields).StatusEffects;
    iVar1 = (__this->fields).StatusEffectHash;
    if ((pSVar2 == (System_Collections_Generic_List_StatusEffect__o *)0x0) ||
       (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar2,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<StatusEffect>_get_Item__),
       iVar5 == 0)) break;
    iVar4 = *(int32_t *)(iVar5 + 0x10);
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar4 = Mathk__Pow2(iVar4,(MethodInfo *)0x0);
    index = index + 1;
    (__this->fields).StatusEffectHash = iVar4 + iVar1;
    pSVar2 = (__this->fields).StatusEffects;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GridPieceInst :: public int GetStatusEffectHash() { } | RVA 0x3F5F50 | VA 0x1803F5F50 | Ghidra 函数: System.Exception$$get_HResult__ICF18 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Exception__get_HResult__ICF18(System_Exception_o *__this,MethodInfo *method)

{
  return (__this->fields)._HResult;
}

/* ==================== GridPieceInst.<GetAbovePieces>d__52 :: public void .ctor(int <>1__state) { } | RVA 0x405680 | VA 0x180405680 | Ghidra 函数: GridPieceInst.<GetAbovePieces>d__52$$.ctor__ICF148 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceInst_<GetAbovePieces>d__52___ctor__ICF148
               (GridPieceInst__GetAbovePieces_d__52_o *__this,int32_t __1__state,MethodInfo *method)

{
  int32_t iVar1;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).__1__state = __1__state;
  iVar1 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  (__this->fields).__l__initialThreadId = iVar1;
  return;
}

/* ==================== GridPieceInst.<GetAbovePieces>d__52 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceInst.<GetAbovePieces>d__52 :: private bool MoveNext() { } | RVA 0x405510 | VA 0x180405510 | Ghidra 函数: GridPieceInst.<GetAbovePieces>d__52$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceInst_<GetAbovePieces>d__52__MoveNext
               (GridPieceInst__GetAbovePieces_d__52_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  undefined uVar3;
  GridPieceInst_o *pGVar4;
  
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    pGVar4 = (__this->fields).__4__this;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    pGVar4 = (__this->fields)._p_5__2;
  }
  (__this->fields).__1__state = -1;
  if (pGVar4 != (GridPieceInst_o *)0x0) {
    (__this->fields)._p_5__2 = (pGVar4->fields).AbovePiece;
    thunk_FUN_180331db0(&(__this->fields)._p_5__2);
    if ((__this->fields)._p_5__2 == (GridPieceInst_o *)0x0) {
      return false;
    }
    (__this->fields).__2__current = (__this->fields)._p_5__2;
    thunk_FUN_180331db0(&(__this->fields).__2__current);
    (__this->fields).__1__state = 1;
    return true;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== GridPieceInst.<GetAbovePieces>d__52 :: private GridPieceInst System.Collections.Generic.IEnumerator<GridPieceInst>.get_Current() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== GridPieceInst.<GetAbovePieces>d__52 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x405640 | VA 0x180405640 | Ghidra 函数: GridPieceInst.<GetAbovePieces>d__52$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceInst_<GetAbovePieces>d__52__System_Collections_IEnumerator_Reset
               (GridPieceInst__GetAbovePieces_d__52_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceInst_<GetAbovePieces>d__52_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceInst.<GetAbovePieces>d__52 :: private IEnumerator<GridPieceInst> System.Collections.Generic.IEnumerable<GridPieceInst>.GetEnumerator() { } | RVA 0x405590 | VA 0x180405590 | Ghidra 函数: GridPieceInst.<GetAbovePieces>d__52$$System.Collections.IEnumerable.GetEnumerator__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
GridPieceInst_<GetAbovePieces>d__52__System_Collections_IEnumerable_GetEnumerator__ICF2
          (GridPieceInst__GetAbovePieces_d__52_o *__this,MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  Il2CppObject *msg;
  
  if (DAT_183441efd == '\0') {
    FUN_1802b54c0();
    DAT_183441efd = '\x01';
  }
  if ((__this->fields).__1__state == -2) {
    iVar1 = (__this->fields).__l__initialThreadId;
    iVar2 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
    if (iVar1 == iVar2) {
      (__this->fields).__1__state = 0;
      return (System_Collections_IEnumerator_o *)__this;
    }
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceInst_<GetAbovePieces>d__52_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  iVar2 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  *(int32_t *)&msg[2].klass = iVar2;
  msg[2].monitor = (__this->fields).__4__this;
  thunk_FUN_180331db0(&msg[2].monitor);
  return (System_Collections_IEnumerator_o *)msg;
}

/* ==================== GridPieceInst.<GetBelowPieces>d__53 :: private bool MoveNext() { } | RVA 0x4056B0 | VA 0x1804056B0 | Ghidra 函数: GridPieceInst.<GetBelowPieces>d__53$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceInst_<GetBelowPieces>d__53__MoveNext
               (GridPieceInst__GetBelowPieces_d__53_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  undefined uVar3;
  GridPieceInst_o *pGVar4;
  
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    pGVar4 = (__this->fields).__4__this;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    pGVar4 = (__this->fields)._p_5__2;
  }
  (__this->fields).__1__state = -1;
  if (pGVar4 != (GridPieceInst_o *)0x0) {
    (__this->fields)._p_5__2 = (pGVar4->fields).BelowPiece;
    thunk_FUN_180331db0(&(__this->fields)._p_5__2);
    if ((__this->fields)._p_5__2 == (GridPieceInst_o *)0x0) {
      return false;
    }
    (__this->fields).__2__current = (__this->fields)._p_5__2;
    thunk_FUN_180331db0(&(__this->fields).__2__current);
    (__this->fields).__1__state = 1;
    return true;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== GridPieceInst.<GetBelowPieces>d__53 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4057D0 | VA 0x1804057D0 | Ghidra 函数: GridPieceInst.<GetBelowPieces>d__53$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceInst_<GetBelowPieces>d__53__System_Collections_IEnumerator_Reset
               (GridPieceInst__GetBelowPieces_d__53_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceInst_<GetBelowPieces>d__53_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceInst.<GetBelowPieces>d__53 :: private IEnumerator<GridPieceInst> System.Collections.Generic.IEnumerable<GridPieceInst>.GetEnumerator() { } | RVA 0x405730 | VA 0x180405730 | Ghidra 函数: GridPieceInst.<GetBelowPieces>d__53$$System.Collections.IEnumerable.GetEnumerator__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
GridPieceInst_<GetBelowPieces>d__53__System_Collections_IEnumerable_GetEnumerator__ICF2
          (GridPieceInst__GetBelowPieces_d__53_o *__this,MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  Il2CppObject *msg;
  
  if (DAT_183441efe == '\0') {
    FUN_1802b54c0();
    DAT_183441efe = '\x01';
  }
  if ((__this->fields).__1__state == -2) {
    iVar1 = (__this->fields).__l__initialThreadId;
    iVar2 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
    if (iVar1 == iVar2) {
      (__this->fields).__1__state = 0;
      return (System_Collections_IEnumerator_o *)__this;
    }
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceInst_<GetBelowPieces>d__53_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  iVar2 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  *(int32_t *)&msg[2].klass = iVar2;
  msg[2].monitor = (__this->fields).__4__this;
  thunk_FUN_180331db0(&msg[2].monitor);
  return (System_Collections_IEnumerator_o *)msg;
}
