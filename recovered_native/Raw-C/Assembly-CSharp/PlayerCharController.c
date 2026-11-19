/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PlayerCharController :: public virtual void Init() { } | RVA 0x3BF980 | VA 0x1803BF980 | Ghidra 函数: PlayerCharController$$Init__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerCharController__Init__ICF2(PlayerCharController_o *__this,MethodInfo *method)

{
  UnityEngine_Renderer_o *__this_00;
  code *pcVar1;
  
  if (DAT_183441d97 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_183441d97 = '\x01';
  }
  __this_00 = (UnityEngine_Renderer_o *)(__this->fields).MeshColliderViz;
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  if (__this_00 != (UnityEngine_Renderer_o *)0x0) {
    UnityEngine_Renderer__set_enabled
              (__this_00,PlayerPrefsMgr_TypeInfo->static_fields->sVizColliders,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PlayerCharController :: public virtual void InitEnding(Material mat) { } | RVA 0x3BF830 | VA 0x1803BF830 | Ghidra 函数: PlayerCharController$$InitEnding ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerCharController__InitEnding
               (PlayerCharController_o *__this,UnityEngine_Material_o *mat,MethodInfo *method)

{
  UnityEngine_Renderer_o *pUVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  System_String_o *name;
  
  if (DAT_183441d98 == '\0') {
    FUN_1802b54c0(&StringLiteral_10311);
    DAT_183441d98 = '\x01';
  }
  pUVar1 = (UnityEngine_Renderer_o *)(__this->fields).MeshColliderViz;
  if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
    UnityEngine_Renderer__set_enabled(pUVar1,false,(MethodInfo *)0x0);
    if (DAT_183441d87 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
      DAT_183441d87 = '\x01';
    }
    PlayerCharController__SetMoveDir
              (__this,(UnityEngine_Vector2_o)
                      (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields,
               (MethodInfo *)0x0);
    if (DAT_183441c9c == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
      DAT_183441c9c = '\x01';
    }
    (*(__this->klass->vtable)._6_SetAimDir.methodPtr)
              (__this,(UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields);
    pUVar1 = (UnityEngine_Renderer_o *)(__this->fields).SkinnedMesh;
    if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
      UnityEngine_Renderer__SetMaterial__ICF3(pUVar1,mat,(MethodInfo *)0x0);
      name = StringLiteral_10311;
      pUVar2 = (__this->fields).AnimController;
      if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__SetLayerWeight(pUVar2,1,0.0,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).AnimController;
        if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
          UnityEngine_Animator__SetLayerWeight(pUVar2,2,0.0,(MethodInfo *)0x0);
          pUVar2 = (__this->fields).AnimController;
          if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
            UnityEngine_Animator__SetTrigger(pUVar2,name,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== PlayerCharController :: public virtual void SetAimDir(Vector2 dir) { } | RVA 0x3BFB40 | VA 0x1803BFB40 | Ghidra 函数: PlayerCharController$$SetAimDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerCharController__SetAimDir
               (PlayerCharController_o *__this,UnityEngine_Vector2_o dir,MethodInfo *method)

{
  CharBattleInst_o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Animator_o *__this_02;
  float fVar3;
  float fStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183441d99 == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&StringLiteral_187);
    DAT_183441d99 = '\x01';
  }
  __this_00 = CharBattleInst_TypeInfo->static_fields->I;
  if (__this_00 != (CharBattleInst_o *)0x0) {
    iVar2 = CharBattleInst__GetAimMode(__this_00,(MethodInfo *)0x0);
    if (iVar2 == 3) {
      __this_01 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (DAT_183441d86 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
        DAT_183441d86 = '\x01';
      }
      fVar3 = UnityEngine_Vector2__SignedAngle
                        ((UnityEngine_Vector2_o)
                         (UnityEngine_Vector2_TypeInfo->static_fields->leftVector).fields,dir,
                         (MethodInfo *)0x0);
      if (__this_01 != (UnityEngine_Transform_o *)0x0) {
        aUStack_28[0].fields.y = -90.0;
        aUStack_28[0].fields.x = fVar3;
        aUStack_28[0].fields.z = 90.0;
        UnityEngine_Transform__set_localEulerAngles(__this_01,aUStack_28,(MethodInfo *)0x0);
        __this_02 = (__this->fields).AnimController;
        if (__this_02 != (UnityEngine_Animator_o *)0x0) {
          fStack_38 = 1.0;
          goto LAB_1803bfc69;
        }
      }
    }
    else {
      __this_02 = (__this->fields).AnimController;
      if (__this_02 != (UnityEngine_Animator_o *)0x0) {
        fStack_38 = dir.fields.x;
        fStack_38 = fStack_38 + 1.0;
LAB_1803bfc69:
        UnityEngine_Animator__SetFloat(__this_02,StringLiteral_187,fStack_38,(MethodInfo *)0x0);
        (__this->fields).AnimAimDir.fields = dir.fields;
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PlayerCharController :: public virtual void SetAnimSpeed(float speed) { } | RVA 0x3BFD70 | VA 0x1803BFD70 | Ghidra 函数: PlayerCharController$$SetAnimSpeed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerCharController__SetAnimSpeed
               (PlayerCharController_o *__this,float speed,MethodInfo *method)

{
  UnityEngine_Animator_o *__this_00;
  code *pcVar1;
  
  __this_00 = (__this->fields).AnimController;
  if (__this_00 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__set_speed(__this_00,speed,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PlayerCharController :: public void SetAimRot(Vector2 dir) { } | RVA 0x3BFCA0 | VA 0x1803BFCA0 | Ghidra 函数: PlayerCharController$$SetAimRot ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerCharController__SetAimRot
               (PlayerCharController_o *__this,UnityEngine_Vector2_o dir,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Transform_o *__this_00;
  float fVar2;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  (*(__this->klass->vtable)._6_SetAimDir.methodPtr)();
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (DAT_183441d84 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d84 = '\x01';
  }
  fVar2 = UnityEngine_Vector2__SignedAngle
                    ((UnityEngine_Vector2_o)
                     (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields,dir,
                     (MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    aUStack_28[0].fields.y = 90.0;
    aUStack_28[0].fields.x = (float)((uint)fVar2 ^ 0x80000000);
    aUStack_28[0].fields.z = -90.0;
    UnityEngine_Transform__set_localEulerAngles(__this_00,aUStack_28,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PlayerCharController :: public void SetMoveDir(Vector2 dir) { } | RVA 0x3BFDC0 | VA 0x1803BFDC0 | Ghidra 函数: PlayerCharController$$SetMoveDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerCharController__SetMoveDir
               (PlayerCharController_o *__this,UnityEngine_Vector2_o dir,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_183441d9a == '\0') {
    FUN_1802b54c0(&StringLiteral_17050);
    FUN_1802b54c0(&StringLiteral_17057);
    DAT_183441d9a = '\x01';
  }
  pUVar1 = (__this->fields).AnimController;
  (__this->fields)._animMoveDir.fields = dir.fields;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    fStackX_8 = dir.fields.x;
    UnityEngine_Animator__SetFloat(pUVar1,StringLiteral_17050,fStackX_8,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).AnimController;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      fStackX_c = dir.fields.y;
      UnityEngine_Animator__SetFloat(pUVar1,StringLiteral_17057,fStackX_c,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PlayerCharController :: public void LerpToMoveDir(Vector2 dir) { } | RVA 0x3BFA00 | VA 0x1803BFA00 | Ghidra 函数: PlayerCharController$$LerpToMoveDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerCharController__LerpToMoveDir
               (PlayerCharController_o *__this,UnityEngine_Vector2_o dir,MethodInfo *method)

{
  TimeMgr_o *pTVar1;
  code *pcVar2;
  double dVar3;
  undefined auVar4 [16];
  float fVar5;
  float fVar6;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_183441d9b == '\0') {
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441d9b = '\x01';
  }
  fStackX_8 = dir.fields.x;
  fStackX_c = dir.fields.y;
  fStackX_8 = fStackX_8 - (__this->fields)._animMoveDir.fields.x;
  fStackX_c = fStackX_c - (__this->fields)._animMoveDir.fields.y;
  if (DAT_183441d8f == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183441d8f = '\x01';
  }
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  dVar3 = (double)(fStackX_c * fStackX_c + fStackX_8 * fStackX_8);
  if (dVar3 < 0.0) {
    dVar3 = (double)FUN_18034a160();
  }
  else {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = dVar3;
    auVar4 = sqrtpd(ZEXT816(0),auVar4);
    dVar3 = auVar4._0_8_;
  }
  fVar6 = (float)dVar3;
  pTVar1 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar1 != (TimeMgr_o *)0x0) {
    fVar5 = (pTVar1->fields)._gameDeltaTime;
    fVar5 = fVar5 + fVar5;
    if ((fVar5 <= fVar6) && (fVar6 != 0.0)) {
      dir.fields.y = (fStackX_c / fVar6) * fVar5 + (__this->fields)._animMoveDir.fields.y;
      dir.fields.x = (fStackX_8 / fVar6) * fVar5 + (__this->fields)._animMoveDir.fields.x;
    }
    PlayerCharController__SetMoveDir(__this,dir,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PlayerCharController :: public void TriggerSpecialAnim(string animName) { } | RVA 0x3BFE60 | VA 0x1803BFE60 | Ghidra 函数: PlayerCharController$$TriggerSpecialAnim ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerCharController__TriggerSpecialAnim
               (PlayerCharController_o *__this,System_String_o *animName,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  
  pUVar1 = (__this->fields).AnimController;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__SetLayerWeight(pUVar1,1,0.0,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).AnimController;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetLayerWeight(pUVar1,2,0.0,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).AnimController;
      if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__SetTrigger(pUVar1,animName,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PlayerCharController :: public void SetLobPct(float pct) { } | RVA 0x3BFD90 | VA 0x1803BFD90 | Ghidra 函数: PlayerCharController$$SetLobPct ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerCharController__SetLobPct(PlayerCharController_o *__this,float pct,MethodInfo *method)

{
  UnityEngine_Animator_o *__this_00;
  code *pcVar1;
  
  __this_00 = (__this->fields).AnimController;
  if (__this_00 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__SetLayerWeight(__this_00,3,pct,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PlayerCharController :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
