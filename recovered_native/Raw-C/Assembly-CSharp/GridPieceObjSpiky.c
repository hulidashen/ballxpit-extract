/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjSpiky :: public override void Init(GridPieceInst inst) { } | RVA 0x45C960 | VA 0x18045C960 | Ghidra 函数: GridPieceObjSpiky$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSpiky__Init(GridPieceObjSpiky_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  (__this->fields)._lastHitTime = -9999.0;
  return;
}

/* ==================== GridPieceObjSpiky :: public override void OnHit(Vector3 hitPos, Vector2 hitNormal, DamageType dmgType) { } | RVA 0x45C990 | VA 0x18045C990 | Ghidra 函数: GridPieceObjSpiky$$OnHit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSpiky__OnHit
               (GridPieceObjSpiky_o *__this,UnityEngine_Vector3_o *hitPos,
               UnityEngine_Vector2_o hitNormal,int32_t dmgType,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  int32_t type;
  float fVar7;
  TimeMgr_o *pTVar8;
  Player_o *__this_00;
  GridMgr_o *pGVar9;
  FXMgr_o *__this_01;
  GridPieceInst_o *__this_02;
  AudioMgr_o *__this_03;
  code *pcVar10;
  char cVar11;
  int32_t dmg;
  UnityEngine_Transform_o *pUVar12;
  UnityEngine_Vector3_o *pUVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Vector3_o aUStack_68 [8];
  
  if (DAT_183442147 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9843);
    DAT_183442147 = '\x01';
  }
  UStack_78.fields.x = (hitPos->fields).x;
  UStack_78.fields.y = (hitPos->fields).y;
  UStack_78.fields.z = (hitPos->fields).z;
  GridPieceObj__OnHit((GridPieceObj_o *)__this,&UStack_78,hitNormal,dmgType,(MethodInfo *)0x0);
  cVar11 = (*(__this->klass->vtable)._22_IsTopOfStack.methodPtr)
                     (__this,(__this->klass->vtable)._22_IsTopOfStack.method);
  if (cVar11 == '\0') {
    return;
  }
  pTVar8 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar8 != (TimeMgr_o *)0x0) {
    if ((pTVar8->fields)._gameTime - (__this->fields)._lastHitTime < (__this->fields).CooldownLen) {
      return;
    }
    (__this->fields)._lastHitTime = (pTVar8->fields)._gameTime;
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    __this_00 = Player_TypeInfo->static_fields->I;
    if ((__this_00 != (Player_o *)0x0) &&
       (pUVar12 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
       pUVar12 != (UnityEngine_Transform_o *)0x0)) {
      pUVar13 = UnityEngine_Transform__get_position(aUStack_68,pUVar12,(MethodInfo *)0x0);
      UStack_78.fields.x = (pUVar13->fields).x;
      UStack_78.fields.y = (pUVar13->fields).y;
      fVar5 = (pUVar13->fields).z;
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pUVar13 = Mathk__UnseededRandomOnUnitCircle3(aUStack_68,(MethodInfo *)0x0);
      uVar3._0_4_ = (pUVar13->fields).x;
      uVar3._4_4_ = (pUVar13->fields).y;
      fVar6 = (pUVar13->fields).z;
      fVar14 = UnityEngine_Random__get_value((MethodInfo *)0x0);
      fVar1 = (__this->fields).CannonRange;
      fVar16 = SUB84(uVar3,4) * fVar14 * fVar1 + UStack_78.fields.y;
      fVar15 = (float)uVar3 * fVar14 * fVar1 + UStack_78.fields.x;
      aUStack_68[0].fields._0_8_ = uVar3;
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pGVar9 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar9 != (GridMgr_o *)0x0) {
        fVar2 = (pGVar9->fields).LeftBorderX;
        if ((fVar15 < fVar2) || (fVar2 = (pGVar9->fields).RightBorderX, fVar2 < fVar15)) {
          fVar15 = fVar2;
        }
        type = (__this->fields).CannonType;
        __this_01 = FXMgr_TypeInfo->static_fields->I;
        pUVar12 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
          pUVar13 = UnityEngine_Transform__get_position(aUStack_68,pUVar12,(MethodInfo *)0x0);
          __this_02 = (__this->fields).super.Inst;
          fVar2 = (__this->fields).CannonRadius;
          uVar4._0_4_ = (pUVar13->fields).x;
          uVar4._4_4_ = (pUVar13->fields).y;
          fVar7 = (pUVar13->fields).z;
          if ((__this_02 != (GridPieceInst_o *)0x0) &&
             (dmg = GridPieceInst__GetArrowDamage(__this_02,(MethodInfo *)0x0),
             __this_01 != (FXMgr_o *)0x0)) {
            UStack_78.fields.y = fVar16;
            UStack_78.fields.x = fVar15;
            UStack_78.fields.z = fVar6 * fVar14 * fVar1 + fVar5;
            aUStack_68[0].fields._0_8_ = uVar4;
            aUStack_68[0].fields.z = fVar7;
            FXMgr__CreateCannonball
                      (__this_01,type,aUStack_68,&UStack_78,3.0,fVar2,dmg,(MethodInfo *)0x0);
            if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(AudioMgr_TypeInfo);
            }
            __this_03 = AudioMgr_TypeInfo->static_fields->I;
            pUVar12 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if (__this_03 != (AudioMgr_o *)0x0) {
              AudioMgr__PlayEvent(__this_03,StringLiteral_9843,pUVar12,1.0,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  (*pcVar10)();
  return;
}

/* ==================== GridPieceObjSpiky :: public void .ctor() { } | RVA 0x45CD50 | VA 0x18045CD50 | Ghidra 函数: GridPieceObjSpiky$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSpiky___ctor(GridPieceObjSpiky_o *__this,MethodInfo *method)

{
  (__this->fields).CannonRadius = 0.5;
  (__this->fields).CannonRange = 2.0;
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}
