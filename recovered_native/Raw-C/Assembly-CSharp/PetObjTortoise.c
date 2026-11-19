/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PetObjTortoise :: public override void Init(int idx, PetBattleInst p) { } | RVA 0x7527B0 | VA 0x1807527B0 | Ghidra 函数: PetObjTortoise$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjTortoise__Init
               (PetObjTortoise_o *__this,int32_t idx,PetBattleInst_o *p,MethodInfo *method)

{
  UpgradeInfo_o *__this_00;
  GridSpriteObj_o *pGVar1;
  UnityEngine_SpriteRenderer_o *__this_01;
  code *pcVar2;
  int32_t iVar3;
  
  if (DAT_183443635 == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    DAT_183443635 = '\x01';
  }
  if ((p != (PetBattleInst_o *)0x0) &&
     (__this_00 = (UpgradeInfo_o *)(p->fields)._metaInst, __this_00 != (UpgradeInfo_o *)0x0)) {
    iVar3 = UpgradeInfo__GetIdx__ICF363(__this_00,(MethodInfo *)0x5c);
    (__this->fields)._recoveryTime = (float)iVar3;
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar3 = Mathk__RandomSign((MethodInfo *)0x0);
    (__this->fields)._faceDir = iVar3;
    pGVar1 = (__this->fields).super.SprObj;
    if ((pGVar1 != (GridSpriteObj_o *)0x0) &&
       (__this_01 = (pGVar1->fields).Rend, __this_01 != (UnityEngine_SpriteRenderer_o *)0x0)) {
      UnityEngine_SpriteRenderer__set_flipX
                (__this_01,SUB41((uint)iVar3 >> 0x1f,0),(MethodInfo *)0x0);
      PetObjTortoise__RefreshHealthBar(__this,(MethodInfo *)0x0);
      PetObj__Init((PetObj_o *)__this,idx,p,(MethodInfo *)0x0);
      PetObjTortoise__SetState(__this,0,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PetObjTortoise :: public override void RefreshProperties() { } | RVA 0x752DA0 | VA 0x180752DA0 | Ghidra 函数: PetObjTortoise$$RefreshProperties ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjTortoise__RefreshProperties(PetObjTortoise_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  PetBattleInst_o *pPVar4;
  code *pcVar5;
  int32_t iVar6;
  PetUpgradeInst_o *pPVar7;
  uint uVar8;
  
  pPVar4 = (__this->fields).super.Inst;
  if (pPVar4 != (PetBattleInst_o *)0x0) {
    pPVar7 = PetBattleInst__GetUpgrade(pPVar4,4,(MethodInfo *)0x0);
    (__this->fields)._reflectsArrows = pPVar7 != (PetUpgradeInst_o *)0x0;
    if (pPVar7 != (PetUpgradeInst_o *)0x0) {
      iVar6 = (*(pPVar7->klass->vtable)._5_GetProperty.methodPtr)
                        (pPVar7,0,0xffffffff,(pPVar7->klass->vtable)._5_GetProperty.method);
      (__this->fields)._minArrowDmg = iVar6;
      iVar6 = (*(pPVar7->klass->vtable)._5_GetProperty.methodPtr)
                        (pPVar7,1,0xffffffff,(pPVar7->klass->vtable)._5_GetProperty.method);
      (__this->fields)._maxArrowDmg = iVar6;
    }
    pPVar4 = (__this->fields).super.Inst;
    if (pPVar4 != (PetBattleInst_o *)0x0) {
      pPVar7 = PetBattleInst__GetUpgrade(pPVar4,5,(MethodInfo *)0x0);
      (__this->fields)._shootBabies = pPVar7 != (PetUpgradeInst_o *)0x0;
      if (pPVar7 != (PetUpgradeInst_o *)0x0) {
        iVar6 = (*(pPVar7->klass->vtable)._5_GetProperty.methodPtr)
                          (pPVar7,0x32,0xffffffff,(pPVar7->klass->vtable)._5_GetProperty.method);
        (__this->fields)._minShootBabies = iVar6;
        iVar6 = (*(pPVar7->klass->vtable)._5_GetProperty.methodPtr)
                          (pPVar7,0x33,0xffffffff,(pPVar7->klass->vtable)._5_GetProperty.method);
        (__this->fields)._maxShootBabies = iVar6;
      }
      pPVar4 = (__this->fields).super.Inst;
      if (pPVar4 != (PetBattleInst_o *)0x0) {
        pPVar7 = PetBattleInst__GetUpgrade(pPVar4,6,(MethodInfo *)0x0);
        (__this->fields)._laserInst = pPVar7;
        thunk_FUN_180331db0(&(__this->fields)._laserInst,pPVar7);
        pPVar4 = (__this->fields).super.Inst;
        if (pPVar4 != (PetBattleInst_o *)0x0) {
          pPVar7 = PetBattleInst__GetUpgrade(pPVar4,7,(MethodInfo *)0x0);
          (__this->fields)._thornsInst = pPVar7;
          if (_DAT_183459b48 != 0) {
            uVar8 = (uint)((ulonglong)&(__this->fields)._thornsInst >> 0xc);
            puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
            do {
              uVar3 = *puVar1;
              LOCK();
              uVar2 = *puVar1;
              if (uVar3 == uVar2) {
                *puVar1 = uVar3 | 1L << (uVar8 & 0x3f);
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

/* ==================== PetObjTortoise :: public override void Reset() { } | RVA 0x752F10 | VA 0x180752F10 | Ghidra 函数: PetObjTortoise$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjTortoise__Reset(PetObjTortoise_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_183443636 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183443636 = '\x01';
  }
  PetObj__Reset((PetObj_o *)__this,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._blockAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== PetObjTortoise :: public override void InitPlacement(int idx) { } | RVA 0x7525E0 | VA 0x1807525E0 | Ghidra 函数: PetObjTortoise$$InitPlacement ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjTortoise__InitPlacement(PetObjTortoise_o *__this,int32_t idx,MethodInfo *method)

{
  GridMgr_o *pGVar1;
  GridSpriteObj_o *__this_00;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Vector3_o *pUVar4;
  float fVar5;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (DAT_183443638 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_183443638 = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pGVar1 = GridMgr_TypeInfo->static_fields->I;
  if (pGVar1 != (GridMgr_o *)0x0) {
    fVar5 = (pGVar1->fields).LeftBorderX;
    if (DAT_183443639 == '\0') {
      FUN_1802b54c0(&GridMgr_TypeInfo);
      DAT_183443639 = '\x01';
    }
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pGVar1 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar1 != (GridMgr_o *)0x0) {
      fVar5 = UnityEngine_Random__Range
                        (fVar5 + 0.5,(pGVar1->fields).RightBorderX - 0.5,(MethodInfo *)0x0);
      if (DAT_18344363a == '\0') {
        FUN_1802b54c0(&GridMgr_TypeInfo);
        DAT_18344363a = '\x01';
      }
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pGVar1 = GridMgr_TypeInfo->static_fields->I;
      if ((pGVar1 != (GridMgr_o *)0x0) && (pUVar3 != (UnityEngine_Transform_o *)0x0)) {
        UStack_38.fields.y = ((pGVar1->fields).TopBorderY + (pGVar1->fields).BottomBorderY) * 0.5;
        UStack_38.fields.x = fVar5;
        UStack_38.fields.z = 0.0;
        UnityEngine_Transform__set_position(pUVar3,&UStack_38,(MethodInfo *)0x0);
        __this_00 = (__this->fields).super.SprObj;
        pUVar3 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
          pUVar4 = UnityEngine_Transform__get_position(aUStack_28,pUVar3,(MethodInfo *)0x0);
          if (__this_00 != (GridSpriteObj_o *)0x0) {
            UStack_38.fields.x = (pUVar4->fields).x;
            UStack_38.fields.y = (pUVar4->fields).y;
            UStack_38.fields.z = (pUVar4->fields).z;
            GridSpriteObj__RefreshSortOrder(__this_00,&UStack_38,(MethodInfo *)0x0);
            return;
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

/* ==================== PetObjTortoise :: public void SetFaceDir(int dir) { } | RVA 0x752F70 | VA 0x180752F70 | Ghidra 函数: PetObjTortoise$$SetFaceDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjTortoise__SetFaceDir(PetObjTortoise_o *__this,int32_t dir,MethodInfo *method)

{
  GridSpriteObj_o *pGVar1;
  UnityEngine_SpriteRenderer_o *__this_00;
  code *pcVar2;
  
  (__this->fields)._faceDir = dir;
  pGVar1 = (__this->fields).super.SprObj;
  if ((pGVar1 != (GridSpriteObj_o *)0x0) &&
     (__this_00 = (pGVar1->fields).Rend, __this_00 != (UnityEngine_SpriteRenderer_o *)0x0)) {
    UnityEngine_SpriteRenderer__set_flipX(__this_00,SUB41((uint)dir >> 0x1f,0),(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PetObjTortoise :: public void SetState(TortoiseState st) { } | RVA 0x752FA0 | VA 0x180752FA0 | Ghidra 函数: PetObjTortoise$$SetState ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjTortoise__SetState(PetObjTortoise_o *__this,int32_t st,MethodInfo *method)

{
  BattleSaveData_o *pBVar1;
  PetBattleInst_o *pPVar2;
  GridSpriteObj_o *pGVar3;
  UnityEngine_SpriteRenderer_o *__this_00;
  code *pcVar4;
  
  if (DAT_183443637 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    DAT_183443637 = '\x01';
  }
  if ((__this->fields).CurState == st) {
    return;
  }
  (__this->fields).CurState = st;
  pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
  if ((pBVar1 != (BattleSaveData_o *)0x0) &&
     (pPVar2 = (__this->fields).super.Inst, pPVar2 != (PetBattleInst_o *)0x0)) {
    (pPVar2->fields).StateChangeTime = (pBVar1->fields).ElapsedTime;
    pGVar3 = (__this->fields).super.SprObj;
    if ((pGVar3 != (GridSpriteObj_o *)0x0) &&
       (__this_00 = (pGVar3->fields).Rend, __this_00 != (UnityEngine_SpriteRenderer_o *)0x0)) {
      UnityEngine_SpriteRenderer__set_flipY
                (__this_00,(__this->fields).CurState == 2,(MethodInfo *)0x0);
      pGVar3 = (__this->fields).super.SprObj;
      if (pGVar3 != (GridSpriteObj_o *)0x0) {
        if ((__this->fields).CurState != 2) {
          GridSpriteObj__SetSortLayer(pGVar3,3,(MethodInfo *)0x0);
          return;
        }
        GridSpriteObj__SetSortLayer(pGVar3,2,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== PetObjTortoise :: public float GetMinX() { } | RVA 0x752500 | VA 0x180752500 | Ghidra 函数: PetObjTortoise$$GetMinX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PetObjTortoise__GetMinX(PetObjTortoise_o *__this,MethodInfo *method)

{
  GridMgr_o *pGVar1;
  code *pcVar2;
  float fVar3;
  
  if (DAT_183443638 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_183443638 = '\x01';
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

/* ==================== PetObjTortoise :: public float GetMaxX() { } | RVA 0x752490 | VA 0x180752490 | Ghidra 函数: PetObjTortoise$$GetMaxX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PetObjTortoise__GetMaxX(PetObjTortoise_o *__this,MethodInfo *method)

{
  GridMgr_o *pGVar1;
  code *pcVar2;
  float fVar3;
  
  if (DAT_183443639 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_183443639 = '\x01';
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

/* ==================== PetObjTortoise :: public float GetTgtY() { } | RVA 0x752570 | VA 0x180752570 | Ghidra 函数: PetObjTortoise$$GetTgtY ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PetObjTortoise__GetTgtY(PetObjTortoise_o *__this,MethodInfo *method)

{
  GridMgr_o *pGVar1;
  code *pcVar2;
  float fVar3;
  
  if (DAT_18344363a == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_18344363a = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pGVar1 = GridMgr_TypeInfo->static_fields->I;
  if (pGVar1 != (GridMgr_o *)0x0) {
    return ((pGVar1->fields).TopBorderY + (pGVar1->fields).BottomBorderY) * 0.5;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}

/* ==================== PetObjTortoise :: protected override void MyUpdate() { } | RVA 0x7528A0 | VA 0x1807528A0 | Ghidra 函数: PetObjTortoise$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjTortoise__MyUpdate(PetObjTortoise_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_Fields origin;
  int iVar1;
  int32_t layerMask;
  BattleSaveData_o *pBVar2;
  PetBattleInst_o *pPVar3;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_UI_Image_o *pUVar4;
  GameMgr_o *pGVar5;
  GridMgr_o *pGVar6;
  GridSpriteObj_o *pGVar7;
  code *pcVar8;
  UnityEngine_Vector2_o direction;
  bool bVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  UnityEngine_Vector2_Fields *pUVar12;
  UnityEngine_RaycastHit2D_o *pUVar13;
  UnityEngine_SpriteRenderer_o *__this_01;
  float fVar14;
  float fVar15;
  float fVar16;
  UnityEngine_Vector3_o UStack_d8;
  UnityEngine_Vector2_Fields UStack_c8;
  undefined8 uStack_c0;
  UnityEngine_RaycastHit2D_o UStack_b8;
  UnityEngine_RaycastHit2D_o aUStack_88 [3];
  
  if (DAT_18344363b == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    DAT_18344363b = '\x01';
  }
  if ((__this->fields).CurState != 0) {
    if ((__this->fields).CurState != 2) {
      return;
    }
    pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar2 != (BattleSaveData_o *)0x0) &&
       (pPVar3 = (__this->fields).super.Inst, pPVar3 != (PetBattleInst_o *)0x0)) {
      fVar15 = ((pBVar2->fields).ElapsedTime - (pPVar3->fields).StateChangeTime) /
               (__this->fields)._recoveryTime;
      if (1.0 <= fVar15) {
        if (pPVar3 != (PetBattleInst_o *)0x0) {
          (pPVar3->fields).CurHealth = (pPVar3->fields).MaxHealth;
          PetObjTortoise__SetState(__this,0,(MethodInfo *)0x0);
          PetObjTortoise__RefreshHealthBar(__this,(MethodInfo *)0x0);
          return;
        }
      }
      else {
        __this_00 = (__this->fields).WrapperHealthBar;
        if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(__this_00,true,(MethodInfo *)0x0);
          pUVar4 = (__this->fields).HealthBarFill;
          if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
            UStack_c8.x = 1.0;
            UStack_c8.y = 1.0;
            uStack_c0 = 0x3f8000003f800000;
            (*(pUVar4->klass->vtable)._23_set_color.methodPtr)(pUVar4,&UStack_c8);
            pUVar4 = (__this->fields).HealthBarFill;
            if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
              UnityEngine_UI_Image__set_fillAmount(pUVar4,fVar15,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
LAB_180752cd9:
    FUN_1802b5710();
    pcVar8 = (code *)swi(3);
    (*pcVar8)();
    return;
  }
  pUVar10 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_180752cd9;
  pUVar11 = UnityEngine_Transform__get_position
                      ((UnityEngine_Vector3_o *)&UStack_c8,pUVar10,(MethodInfo *)0x0);
  UStack_d8.fields.x = (pUVar11->fields).x;
  UStack_d8.fields.y = (pUVar11->fields).y;
  fVar15 = (pUVar11->fields).z;
  pGVar5 = GameMgr_TypeInfo->static_fields->I;
  if (pGVar5 == (GameMgr_o *)0x0) goto LAB_180752cd9;
  fVar16 = (float)(__this->fields)._faceDir * (__this->fields)._speed *
           (pGVar5->fields)._battleDeltaTime + UStack_d8.fields.x;
  UStack_d8.fields.x = fVar16;
  if (DAT_18344363a == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_18344363a = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pGVar6 = GridMgr_TypeInfo->static_fields->I;
  if (pGVar6 == (GridMgr_o *)0x0) goto LAB_180752cd9;
  UStack_d8.fields.y = ((pGVar6->fields).TopBorderY + (pGVar6->fields).BottomBorderY) * 0.5;
  pUVar10 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_180752cd9;
  pUVar12 = (UnityEngine_Vector2_Fields *)
            UnityEngine_Transform__get_position
                      ((UnityEngine_Vector3_o *)&UStack_c8,pUVar10,(MethodInfo *)0x0);
  origin = *pUVar12;
  uStack_c0 = CONCAT44(uStack_c0._4_4_,pUVar12[1].x);
  iVar1 = (__this->fields)._faceDir;
  UStack_c8 = origin;
  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(ColMgr_TypeInfo);
  }
  layerMask = ColMgr_TypeInfo->static_fields->kLayerMaskEnemyPlacement;
  if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  direction.fields.y = 0.0;
  direction.fields.x = (float)iVar1;
  pUVar13 = UnityEngine_Physics2D__Raycast
                      (aUStack_88,(UnityEngine_Vector2_o)origin,direction,1.0,layerMask,
                       (MethodInfo *)0x0);
  UStack_b8.fields.m_Centroid.fields.x = (pUVar13->fields).m_Centroid.fields.x;
  UStack_b8.fields.m_Centroid.fields.y = (pUVar13->fields).m_Centroid.fields.y;
  UStack_b8.fields.m_Point.fields.x = (pUVar13->fields).m_Point.fields.x;
  UStack_b8.fields.m_Point.fields.y = (pUVar13->fields).m_Point.fields.y;
  UStack_b8.fields.m_Normal.fields.x = (pUVar13->fields).m_Normal.fields.x;
  UStack_b8.fields.m_Normal.fields.y = (pUVar13->fields).m_Normal.fields.y;
  UStack_b8.fields.m_Distance = (pUVar13->fields).m_Distance;
  UStack_b8.fields.m_Fraction = (pUVar13->fields).m_Fraction;
  UStack_b8.fields.m_Collider = (pUVar13->fields).m_Collider;
  bVar9 = UnityEngine_RaycastHit2D__op_Implicit(&UStack_b8,(MethodInfo *)0x0);
  if (bVar9) {
    pUVar10 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_180752cd9;
    pUVar11 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_c8,pUVar10,(MethodInfo *)0x0);
    UStack_d8.fields.x = (pUVar11->fields).x;
    UStack_d8.fields.y = (pUVar11->fields).y;
    fVar15 = (pUVar11->fields).z;
    fVar16 = (float)UStack_d8.fields._0_8_;
  }
  fVar14 = PetObjTortoise__GetMaxX(__this,(MethodInfo *)0x0);
  if (fVar14 < fVar16) {
    fVar16 = PetObjTortoise__GetMaxX(__this,(MethodInfo *)0x0);
    pGVar7 = (__this->fields).super.SprObj;
    UStack_d8.fields.x = fVar16;
    (__this->fields)._faceDir = -1;
    if ((pGVar7 == (GridSpriteObj_o *)0x0) ||
       (__this_01 = (pGVar7->fields).Rend, __this_01 == (UnityEngine_SpriteRenderer_o *)0x0))
    goto LAB_180752cd9;
    bVar9 = true;
  }
  else {
    fVar14 = PetObjTortoise__GetMinX(__this,(MethodInfo *)0x0);
    if (fVar14 <= fVar16) goto LAB_180752cb4;
    fVar16 = PetObjTortoise__GetMinX(__this,(MethodInfo *)0x0);
    pGVar7 = (__this->fields).super.SprObj;
    UStack_d8.fields.x = fVar16;
    (__this->fields)._faceDir = 1;
    if ((pGVar7 == (GridSpriteObj_o *)0x0) ||
       (__this_01 = (pGVar7->fields).Rend, __this_01 == (UnityEngine_SpriteRenderer_o *)0x0))
    goto LAB_180752cd9;
    bVar9 = false;
  }
  UnityEngine_SpriteRenderer__set_flipX(__this_01,bVar9,(MethodInfo *)0x0);
LAB_180752cb4:
  UStack_d8.fields.z = fVar15;
  PetObj__SetPos__ICF2((PetObj_o *)__this,&UStack_d8,(MethodInfo *)0x0);
  return;
}

/* ==================== PetObjTortoise :: public void Damage(int amt, PieceDmgType dmgType) { } | RVA 0x751FE0 | VA 0x180751FE0 | Ghidra 函数: PetObjTortoise$$Damage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjTortoise__Damage(PetObjTortoise_o *__this,int32_t amt,int32_t dmgType,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float fVar5;
  CamMgr_o *pCVar6;
  FXMgr_o *__this_00;
  BattleSaveData_o *pBVar7;
  GridMgr_o *pGVar8;
  PetUpgradeInst_o *pPVar9;
  PetBattleInst_o *pPVar10;
  code *pcVar11;
  UnityEngine_Vector2_o ptB;
  UnityEngine_Vector2_o ptA;
  int32_t iVar12;
  int32_t maxAmt;
  UnityEngine_Transform_o *pUVar13;
  UnityEngine_Vector3_o *pUVar14;
  float fVar15;
  float fVar16;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Vector3_o aUStack_68 [6];
  
  if (DAT_18344363c == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_18344363c = '\x01';
  }
  pCVar6 = CamMgr_TypeInfo->static_fields->I;
  if (pCVar6 != (CamMgr_o *)0x0) {
    (*(pCVar6->klass->vtable)._10_ShakeScreen.methodPtr)();
    __this_00 = FXMgr_TypeInfo->static_fields->I;
    pUVar13 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
      pUVar14 = UnityEngine_Transform__get_position(&UStack_78,pUVar13,(MethodInfo *)0x0);
      fVar5 = (pUVar14->fields).z;
      uVar3._0_4_ = (pUVar14->fields).x;
      uVar3._4_4_ = (pUVar14->fields).y;
      iVar12 = FUN_1803925a0();
      if (__this_00 != (FXMgr_o *)0x0) {
        UStack_78.fields._0_8_ = uVar3;
        UStack_78.fields.z = fVar5;
        FXMgr__CreateNumberSprite(__this_00,&UStack_78,10,iVar12,(MethodInfo *)0x0);
        if ((__this->fields)._laserInst != (PetUpgradeInst_o *)0x0) {
          pUVar13 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_18075247e;
          pUVar14 = UnityEngine_Transform__get_position(&UStack_78,pUVar13,(MethodInfo *)0x0);
          fVar5 = (pUVar14->fields).x;
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
          if ((pBVar7 == (BattleSaveData_o *)0x0) ||
             (pGVar8 = GridMgr_TypeInfo->static_fields->I, pGVar8 == (GridMgr_o *)0x0))
          goto LAB_18075247e;
          fVar15 = GridMgr__GetWorldY(pGVar8,(float)((pBVar7->fields).NumRows + -1),1.0,-1.0,
                                      (MethodInfo *)0x0);
          pUVar13 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_18075247e;
          pUVar14 = UnityEngine_Transform__get_position(&UStack_78,pUVar13,(MethodInfo *)0x0);
          fVar2 = (pUVar14->fields).x;
          pGVar8 = GridMgr_TypeInfo->static_fields->I;
          if (pGVar8 == (GridMgr_o *)0x0) goto LAB_18075247e;
          fVar16 = GridMgr__GetWorldY(pGVar8,0.0,1.0,-1.0,(MethodInfo *)0x0);
          pGVar8 = GridMgr_TypeInfo->static_fields->I;
          pPVar9 = (__this->fields)._laserInst;
          if (pPVar9 == (PetUpgradeInst_o *)0x0) goto LAB_18075247e;
          iVar12 = (*(pPVar9->klass->vtable)._5_GetProperty.methodPtr)
                             (pPVar9,6,0xffffffff,(pPVar9->klass->vtable)._5_GetProperty.method);
          pPVar9 = (__this->fields)._laserInst;
          if (pPVar9 == (PetUpgradeInst_o *)0x0) goto LAB_18075247e;
          maxAmt = (*(pPVar9->klass->vtable)._5_GetProperty.methodPtr)
                             (pPVar9,0xc,0xffffffff,(pPVar9->klass->vtable)._5_GetProperty.method);
          pUVar13 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_18075247e;
          pUVar14 = UnityEngine_Transform__get_position(aUStack_68,pUVar13,(MethodInfo *)0x0);
          if (pGVar8 == (GridMgr_o *)0x0) goto LAB_18075247e;
          UStack_78.fields.x = (pUVar14->fields).x;
          UStack_78.fields.y = (pUVar14->fields).y;
          UStack_78.fields.z = (pUVar14->fields).z;
          ptB.fields.y = fVar16;
          ptB.fields.x = fVar2 + 0.0625;
          ptA.fields.y = fVar15;
          ptA.fields.x = fVar5 - 0.0625;
          GridMgr__DamageAreaRange
                    (pGVar8,ptA,ptB,iVar12,maxAmt,3,(HeroInst_o *)0x0,false,&UStack_78,1,
                     (MethodInfo *)0x0);
        }
        if ((__this->fields)._thornsInst != (PetUpgradeInst_o *)0x0) {
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar8 = GridMgr_TypeInfo->static_fields->I;
          pUVar13 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_18075247e;
          pUVar14 = UnityEngine_Transform__get_position(aUStack_68,pUVar13,(MethodInfo *)0x0);
          pPVar9 = (__this->fields)._thornsInst;
          uVar4._0_4_ = (pUVar14->fields).x;
          uVar4._4_4_ = (pUVar14->fields).y;
          fVar5 = (pUVar14->fields).z;
          if (pPVar9 == (PetUpgradeInst_o *)0x0) goto LAB_18075247e;
          iVar12 = (*(pPVar9->klass->vtable)._5_GetProperty.methodPtr)(pPVar9,0x2c,0xffffffff);
          if (pGVar8 == (GridMgr_o *)0x0) goto LAB_18075247e;
          UStack_78.fields._0_8_ = uVar4;
          UStack_78.fields.z = fVar5;
          GridMgr__EmitThorns(pGVar8,&UStack_78,iVar12,(MethodInfo *)0x0);
        }
        pPVar10 = (__this->fields).super.Inst;
        if (pPVar10 != (PetBattleInst_o *)0x0) {
          piVar1 = &(pPVar10->fields).CurHealth;
          *piVar1 = *piVar1 - amt;
          pPVar10 = (__this->fields).super.Inst;
          if (pPVar10 != (PetBattleInst_o *)0x0) {
            if ((pPVar10->fields).CurHealth < 1) {
              (pPVar10->fields).CurHealth = 0;
              PetObjTortoise__SetState(__this,2,(MethodInfo *)0x0);
            }
            PetObjTortoise__RefreshHealthBar(__this,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_18075247e:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  (*pcVar11)();
  return;
}

/* ==================== PetObjTortoise :: public void RefreshHealthBar() { } | RVA 0x752CE0 | VA 0x180752CE0 | Ghidra 函数: PetObjTortoise$$RefreshHealthBar ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjTortoise__RefreshHealthBar(PetObjTortoise_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  PetBattleInst_o *pPVar2;
  UnityEngine_GameObject_o *pUVar3;
  code *pcVar4;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  if ((__this->fields).CurState == 2) {
    pUVar3 = (__this->fields).WrapperHealthBar;
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar3,false,(MethodInfo *)0x0);
      return;
    }
  }
  else {
    pUVar1 = (__this->fields).HealthBarFill;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      uStack_18 = 0x3f800000;
      uStack_10 = 0x3f80000000000000;
      (*(pUVar1->klass->vtable)._23_set_color.methodPtr)(pUVar1,&uStack_18);
      pPVar2 = (__this->fields).super.Inst;
      if ((pPVar2 != (PetBattleInst_o *)0x0) &&
         (pUVar3 = (__this->fields).WrapperHealthBar, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive
                  (pUVar3,(pPVar2->fields).CurHealth < (pPVar2->fields).MaxHealth,(MethodInfo *)0x0)
        ;
        pPVar2 = (__this->fields).super.Inst;
        if ((pPVar2 != (PetBattleInst_o *)0x0) &&
           (pUVar1 = (__this->fields).HealthBarFill, pUVar1 != (UnityEngine_UI_Image_o *)0x0)) {
          UnityEngine_UI_Image__set_fillAmount
                    (pUVar1,(float)(pPVar2->fields).CurHealth / (float)(pPVar2->fields).MaxHealth,
                     (MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== PetObjTortoise :: public void .ctor() { } | RVA 0x753060 | VA 0x180753060 | Ghidra 函数: PetObjTortoise$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObjTortoise___ctor(PetObjTortoise_o *__this,MethodInfo *method)

{
  (__this->fields)._speed = 0.125;
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}
