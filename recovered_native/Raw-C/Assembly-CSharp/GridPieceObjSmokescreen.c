/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjSmokescreen :: public override void Init(GridPieceInst inst) { } | RVA 0x45C1C0 | VA 0x18045C1C0 | Ghidra 函数: GridPieceObjSmokescreen$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSmokescreen__Init
               (GridPieceObjSmokescreen_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  (__this->fields)._lastSmokeTime = -9999.0;
  return;
}

/* ==================== GridPieceObjSmokescreen :: public override void OnHit(Vector3 hitPos, Vector2 hitNormal, DamageType dmgType) { } | RVA 0x45C1F0 | VA 0x18045C1F0 | Ghidra 函数: GridPieceObjSmokescreen$$OnHit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSmokescreen__OnHit
               (GridPieceObjSmokescreen_o *__this,UnityEngine_Vector3_o *hitPos,
               UnityEngine_Vector2_o hitNormal,int32_t dmgType,MethodInfo *method)

{
  GridPieceInst_o *__this_00;
  BattleSaveData_o *pBVar1;
  FXMgr_o *__this_01;
  AudioMgr_o *__this_02;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_18344213c == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9990);
    DAT_18344213c = '\x01';
  }
  __this_00 = (__this->fields).super.Inst;
  if (__this_00 != (GridPieceInst_o *)0x0) {
    bVar3 = GridPieceInst__CanBeDamaged(__this_00,(MethodInfo *)0x0);
    if (!bVar3) {
LAB_18045c3a5:
      UStack_38.fields.x = (hitPos->fields).x;
      UStack_38.fields.y = (hitPos->fields).y;
      UStack_38.fields.z = (hitPos->fields).z;
      GridPieceObj__OnHit((GridPieceObj_o *)__this,&UStack_38,hitNormal,dmgType,(MethodInfo *)0x0);
      return;
    }
    pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar1 != (BattleSaveData_o *)0x0) {
      if ((pBVar1->fields).ElapsedTime - (__this->fields)._lastSmokeTime < 10.0) goto LAB_18045c3a5;
      __this_01 = FXMgr_TypeInfo->static_fields->I;
      pUVar4 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
        pUVar5 = UnityEngine_Transform__get_position(aUStack_28,pUVar4,(MethodInfo *)0x0);
        if (__this_01 != (FXMgr_o *)0x0) {
          UStack_38.fields.x = (pUVar5->fields).x;
          UStack_38.fields.y = (pUVar5->fields).y;
          UStack_38.fields.z = (pUVar5->fields).z;
          FXMgr__CreateRadialVFX(__this_01,0xe,0,&UStack_38,3.0,(MethodInfo *)0x0);
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          __this_02 = AudioMgr_TypeInfo->static_fields->I;
          pUVar4 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (__this_02 != (AudioMgr_o *)0x0) {
            AudioMgr__PlayEvent(__this_02,StringLiteral_9990,pUVar4,1.0,(MethodInfo *)0x0);
            pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
            if (pBVar1 != (BattleSaveData_o *)0x0) {
              (__this->fields)._lastSmokeTime = (pBVar1->fields).ElapsedTime;
              goto LAB_18045c3a5;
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

/* ==================== GridPieceObjSmokescreen :: public void .ctor() { } | RVA 0x411780 | VA 0x180411780 | Ghidra 函数: GridPieceObjVoid$$.ctor__ICF10 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjVoid___ctor__ICF10(GridPieceObjVoid_o *__this,MethodInfo *method)

{
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}
