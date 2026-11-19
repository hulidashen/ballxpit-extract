/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== SubGridPieceObj :: protected override void Remove() { } | RVA 0x465C40 | VA 0x180465C40 | Ghidra 函数: SubGridPieceObj$$Remove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SubGridPieceObj__Remove(SubGridPieceObj_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *__this_00;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_00,false,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x000180465c7b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(__this->klass->vtable)._27_Reset.methodPtr)(__this,(__this->klass->vtable)._27_Reset.method);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== SubGridPieceObj :: public override bool ShouldSpawnMesh() { } | RVA 0x3F78B0 | VA 0x1803F78B0 | Ghidra 函数: GridPieceObj$$IsChild__ICF507 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *__this,MethodInfo *method)

{
  return false;
}

/* ==================== SubGridPieceObj :: public override bool CanApplyStatusEffect(StatusEffect ef) { } | RVA 0x465990 | VA 0x180465990 | Ghidra 函数: SubGridPieceObj$$CanApplyStatusEffect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SubGridPieceObj__CanApplyStatusEffect
               (SubGridPieceObj_o *__this,StatusEffect_o *ef,MethodInfo *method)

{
  bool bVar1;
  
  if ((__this->fields).IsInanimate == false) {
    bVar1 = GridPieceObj__CanApplyStatusEffect((GridPieceObj_o *)__this,ef,(MethodInfo *)0x0);
    return bVar1;
  }
  return false;
}

/* ==================== SubGridPieceObj :: public override void ResetSprite() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== SubGridPieceObj :: public override void OnHit(Vector3 hitPos, Vector2 hitNormal, DamageType dmgType) { } | RVA 0x465B50 | VA 0x180465B50 | Ghidra 函数: SubGridPieceObj$$OnHit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SubGridPieceObj__OnHit
               (SubGridPieceObj_o *__this,UnityEngine_Vector3_o *hitPos,
               UnityEngine_Vector2_o hitNormal,int32_t dmgType,MethodInfo *method)

{
  UnityEngine_Vector3_o aUStack_18 [2];
  
  if ((__this->fields).IsAnimated == false) {
    aUStack_18[0].fields.x = (hitPos->fields).x;
    aUStack_18[0].fields.y = (hitPos->fields).y;
    aUStack_18[0].fields.z = (hitPos->fields).z;
    GridPieceObj__OnHit((GridPieceObj_o *)__this,aUStack_18,hitNormal,dmgType,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== SubGridPieceObj :: public override void InitShadow() { } | RVA 0x4659E0 | VA 0x1804659E0 | Ghidra 函数: SubGridPieceObj$$InitShadow ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SubGridPieceObj__InitShadow(SubGridPieceObj_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  bool bVar1;
  
  if (DAT_1834421af == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834421af = '\x01';
  }
  x = (UnityEngine_Object_o *)(__this->fields).CustomShadow;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar1) {
    GridPieceObj__InitShadow((GridPieceObj_o *)__this,(MethodInfo *)0x0);
    return;
  }
  GridPieceObj__InitShadow((GridPieceObj_o *)__this,(__this->fields).CustomShadow,(MethodInfo *)0x0)
  ;
  return;
}

/* ==================== SubGridPieceObj :: public override bool IsChild() { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== SubGridPieceObj :: public override void Die(bool runDeathAnim) { } | RVA 0x414150 | VA 0x180414150 | Ghidra 函数: SubGridPieceObj$$Die__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SubGridPieceObj__Die__ICF3(SubGridPieceObj_o *__this,bool runDeathAnim,MethodInfo *method)

{
  GridPieceObj__Die((GridPieceObj_o *)__this,runDeathAnim,(MethodInfo *)0x0);
  return;
}

/* ==================== SubGridPieceObj :: public override StackState GetStackState() { } | RVA 0x4659B0 | VA 0x1804659B0 | Ghidra 函数: SubGridPieceObj$$GetStackState ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SubGridPieceObj__GetStackState(SubGridPieceObj_o *__this,MethodInfo *method)

{
  GridPieceObj_o *pGVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pGVar1 = (__this->fields).Owner;
  if (pGVar1 != (GridPieceObj_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001804659d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar3 = (*(pGVar1->klass->vtable)._20_GetStackState.methodPtr)
                      (pGVar1,(pGVar1->klass->vtable)._20_GetStackState.method);
    return iVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== SubGridPieceObj :: protected override void OnDeathComplete() { } | RVA 0x465A70 | VA 0x180465A70 | Ghidra 函数: SubGridPieceObj$$OnDeathComplete ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SubGridPieceObj__OnDeathComplete(SubGridPieceObj_o *__this,MethodInfo *method)

{
  GridPieceObj_o *pGVar1;
  GridMgr_o *__this_00;
  code *pcVar2;
  UnityEngine_GameObject_o *__this_01;
  
  if (DAT_1834421b0 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_1834421b0 = '\x01';
  }
  pGVar1 = (__this->fields).Owner;
  if (pGVar1 != (GridPieceObj_o *)0x0) {
    (*(pGVar1->klass->vtable)._17_OnChildDied.methodPtr)(pGVar1,__this);
    (*(__this->klass->vtable)._58_PlayBreakSFX.methodPtr)
              (__this,(__this->klass->vtable)._58_PlayBreakSFX.method);
    (*(__this->klass->vtable)._87_CreateDeathParts.methodPtr)
              (__this,(__this->klass->vtable)._87_CreateDeathParts.method);
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    __this_00 = GridMgr_TypeInfo->static_fields->I;
    if (__this_00 != (GridMgr_o *)0x0) {
      GridMgr__RemovePiece(__this_00,(GridPieceObj_o *)__this,false,(MethodInfo *)0x0);
      __this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== SubGridPieceObj :: public override void PlayDeathVox() { } | RVA 0x465B90 | VA 0x180465B90 | Ghidra 函数: SubGridPieceObj$$PlayDeathVox ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SubGridPieceObj__PlayDeathVox(SubGridPieceObj_o *__this,MethodInfo *method)

{
  GridPieceObj_o *pGVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_1834421b1 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834421b1 = '\x01';
  }
  pGVar1 = (__this->fields).Owner;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pGVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar3) {
    pGVar1 = (__this->fields).Owner;
    if (pGVar1 == (GridPieceObj_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if (((((pGVar1->fields).Type != 0x69) && ((pGVar1->fields).Type != 0x6c)) &&
        ((pGVar1->fields).Type != 0x67)) &&
       ((((pGVar1->fields).Type != 0x6b && ((pGVar1->fields).Type != 0x68)) &&
        (((pGVar1->fields).Type != 0x53 && ((pGVar1->fields).Type != 0x55)))))) {
      GridPieceObj__PlayDeathVox((GridPieceObj_o *)__this,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== SubGridPieceObj :: public void .ctor() { } | RVA 0x45CE80 | VA 0x18045CE80 | Ghidra 函数: SubGridPieceObj$$.ctor__ICF5 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SubGridPieceObj___ctor__ICF5(SubGridPieceObj_o *__this,MethodInfo *method)

{
  (__this->fields).HealthMult = 1.0;
  (__this->fields).ShouldAnimateEntry = true;
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}
