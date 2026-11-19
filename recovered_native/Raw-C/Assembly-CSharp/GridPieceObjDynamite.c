/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjDynamite :: public override void Init(GridPieceInst inst) { } | RVA 0x414160 | VA 0x180414160 | Ghidra 函数: GridPieceObjDynamite$$Init ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjDynamite__Init
               (GridPieceObjDynamite_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  UpgradeMgr_o *__this_00;
  code *pcVar4;
  PassiveInst_o *pPVar5;
  uint uVar6;
  
  if (DAT_183441fa3 == '\0') {
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_183441fa3 = '\x01';
  }
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  __this_00 = UpgradeMgr_TypeInfo->static_fields->I;
  if (__this_00 == (UpgradeMgr_o *)0x0) {
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  pPVar5 = UpgradeMgr__GetPassive(__this_00,0x13,(MethodInfo *)0x0);
  (__this->fields)._dynamitePassive = pPVar5;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)&(__this->fields)._dynamitePassive >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== GridPieceObjDynamite :: public override bool Damage(int amt, DamageType dt, HitType hitType) { } | RVA 0x414110 | VA 0x180414110 | Ghidra 函数: GridPieceObjDynamite$$Damage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjDynamite__Damage
               (GridPieceObjDynamite_o *__this,int32_t amt,int32_t dt,int32_t hitType,
               MethodInfo *method)

{
  GridPieceInst_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (dt != 1) {
    bVar2 = GridPieceObj__Damage((GridPieceObj_o *)__this,amt,dt,hitType,(MethodInfo *)0x0);
    return bVar2;
  }
  __this_00 = (__this->fields).super.Inst;
  if (__this_00 != (GridPieceInst_o *)0x0) {
    bVar2 = GridPieceInst__DamageInstantKill(__this_00,2,(MethodInfo *)0x0);
    return bVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}

/* ==================== GridPieceObjDynamite :: public override void Die(bool runDeathAnim) { } | RVA 0x414150 | VA 0x180414150 | Ghidra 函数: SubGridPieceObj$$Die__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SubGridPieceObj__Die__ICF3(SubGridPieceObj_o *__this,bool runDeathAnim,MethodInfo *method)

{
  GridPieceObj__Die((GridPieceObj_o *)__this,runDeathAnim,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjDynamite :: protected override void OnDeathComplete() { } | RVA 0x4141F0 | VA 0x1804141F0 | Ghidra 函数: GridPieceObjDynamite$$OnDeathComplete ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjDynamite__OnDeathComplete(GridPieceObjDynamite_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  AudioMgr_o *__this_00;
  FXMgr_o *__this_01;
  GridMgr_o *__this_02;
  PassiveInst_o *pPVar2;
  UpgradeMgr_o *__this_03;
  code *pcVar3;
  UnityEngine_Vector2_o ptB;
  UnityEngine_Vector2_o ptA;
  int32_t iVar4;
  int32_t maxAmt;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Vector3_o *pUVar6;
  PartSys_o *pPVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Vector3_o aUStack_68 [8];
  
  if (DAT_183441fa4 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9871);
    DAT_183441fa4 = '\x01';
  }
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  __this_00 = AudioMgr_TypeInfo->static_fields->I;
  pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (__this_00 != (AudioMgr_o *)0x0) {
    AudioMgr__PlayEvent(__this_00,StringLiteral_9871,pUVar5,1.0,(MethodInfo *)0x0);
    pUVar5 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
      pUVar6 = UnityEngine_Transform__get_position(&UStack_78,pUVar5,(MethodInfo *)0x0);
      uVar1._0_4_ = (pUVar6->fields).x;
      uVar1._4_4_ = (pUVar6->fields).y;
      UStack_78.fields.z = (pUVar6->fields).z;
      __this_01 = FXMgr_TypeInfo->static_fields->I;
      if (__this_01 != (FXMgr_o *)0x0) {
        UStack_78.fields.z = -0.5;
        UStack_78.fields._0_8_ = uVar1;
        pPVar7 = FXMgr__CreatePartSys(__this_01,0x11,&UStack_78,(MethodInfo *)0x0);
        if (pPVar7 != (PartSys_o *)0x0) {
          (*(pPVar7->klass->vtable)._13_SetScale.methodPtr)(pPVar7,0x40333333);
          pUVar5 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
            pUVar6 = UnityEngine_Transform__get_position(&UStack_78,pUVar5,(MethodInfo *)0x0);
            UStack_78.fields.x = (pUVar6->fields).x;
            UStack_78.fields.y = (pUVar6->fields).y;
            UStack_78.fields.z = (pUVar6->fields).z;
            fVar8 = (float)UStack_78.fields._0_8_;
            fVar10 = SUB84(UStack_78.fields._0_8_,4);
            pUVar5 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
              pUVar6 = UnityEngine_Transform__get_position(&UStack_78,pUVar5,(MethodInfo *)0x0);
              UStack_78.fields.x = (pUVar6->fields).x;
              UStack_78.fields.y = (pUVar6->fields).y;
              UStack_78.fields.z = (pUVar6->fields).z;
              fVar9 = (float)UStack_78.fields._0_8_;
              fVar11 = SUB84(UStack_78.fields._0_8_,4);
              if ((__this->fields)._dynamitePassive == (PassiveInst_o *)0x0) goto LAB_180414567;
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(GridMgr_TypeInfo);
              }
              __this_02 = GridMgr_TypeInfo->static_fields->I;
              pPVar2 = (__this->fields)._dynamitePassive;
              if (pPVar2 != (PassiveInst_o *)0x0) {
                iVar4 = (*(pPVar2->klass->vtable)._5_GetProperty.methodPtr)
                                  (pPVar2,0x42,0xffffffff,
                                   (pPVar2->klass->vtable)._5_GetProperty.method);
                pPVar2 = (__this->fields)._dynamitePassive;
                if (pPVar2 != (PassiveInst_o *)0x0) {
                  maxAmt = (*(pPVar2->klass->vtable)._5_GetProperty.methodPtr)
                                     (pPVar2,0x43,0xffffffff,
                                      (pPVar2->klass->vtable)._5_GetProperty.method);
                  pUVar5 = UnityEngine_Component__get_transform
                                     ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                  if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
                    pUVar6 = UnityEngine_Transform__get_position
                                       (aUStack_68,pUVar5,(MethodInfo *)0x0);
                    if (__this_02 != (GridMgr_o *)0x0) {
                      UStack_78.fields.x = (pUVar6->fields).x;
                      UStack_78.fields.y = (pUVar6->fields).y;
                      UStack_78.fields.z = (pUVar6->fields).z;
                      ptB.fields.y = fVar11 + 2.0;
                      ptB.fields.x = fVar9 + 2.0;
                      ptA.fields.y = fVar10 - 2.0;
                      ptA.fields.x = fVar8 - 2.0;
                      iVar4 = GridMgr__DamageAreaRange
                                        (__this_02,ptA,ptB,iVar4,maxAmt,5,(HeroInst_o *)0x0,false,
                                         &UStack_78,1,(MethodInfo *)0x0);
                      if (0 < iVar4) {
                        __this_03 = UpgradeMgr_TypeInfo->static_fields->I;
                        if (__this_03 == (UpgradeMgr_o *)0x0) goto LAB_1804145bc;
                        UpgradeMgr__LogPassiveBonusDamage
                                  (__this_03,0x13,(longlong)iVar4,(MethodInfo *)0x0);
                      }
LAB_180414567:
                      GridPieceObj__OnDeathComplete((GridPieceObj_o *)__this,(MethodInfo *)0x0);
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
LAB_1804145bc:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GridPieceObjDynamite :: public override void AttackPlayer() { } | RVA 0x414030 | VA 0x180414030 | Ghidra 函数: GridPieceObjDynamite$$AttackPlayer ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjDynamite__AttackPlayer(GridPieceObjDynamite_o *__this,MethodInfo *method)

{
  GridMgr_o *__this_00;
  code *pcVar1;
  
  if (DAT_183441fa5 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_183441fa5 = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  __this_00 = GridMgr_TypeInfo->static_fields->I;
  if (__this_00 != (GridMgr_o *)0x0) {
    GridMgr__KillPiece(__this_00,(GridPieceObj_o *)__this,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjDynamite :: public override void AttackTortoise(PetObjTortoise tortoise) { } | RVA 0x4140A0 | VA 0x1804140A0 | Ghidra 函数: GridPieceObjDynamite$$AttackTortoise ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjDynamite__AttackTortoise
               (GridPieceObjDynamite_o *__this,PetObjTortoise_o *tortoise,MethodInfo *method)

{
  GridMgr_o *__this_00;
  code *pcVar1;
  
  if (DAT_183441fa6 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_183441fa6 = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  __this_00 = GridMgr_TypeInfo->static_fields->I;
  if (__this_00 != (GridMgr_o *)0x0) {
    GridMgr__KillPiece(__this_00,(GridPieceObj_o *)__this,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjDynamite :: public void .ctor() { } | RVA 0x411780 | VA 0x180411780 | Ghidra 函数: GridPieceObjVoid$$.ctor__ICF10 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjVoid___ctor__ICF10(GridPieceObjVoid_o *__this,MethodInfo *method)

{
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}
