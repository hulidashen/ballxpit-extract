/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjYetiQueenShield :: public override void Init(GridPieceInst inst) { } | RVA 0x45EDD0 | VA 0x18045EDD0 | Ghidra 函数: GridPieceObjYetiQueenShield$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjYetiQueenShield__Init
               (GridPieceObjYetiQueenShield_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  PartSysGroup_o *__this_00;
  UnityEngine_Behaviour_o *__this_01;
  code *pcVar1;
  UnityEngine_GameObject_o *__this_02;
  
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  __this_00 = (__this->fields).PunchParts;
  if (__this_00 != (PartSysGroup_o *)0x0) {
    __this_02 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_02,false,(MethodInfo *)0x0);
      __this_01 = (UnityEngine_Behaviour_o *)(__this->fields).super.super.Col;
      if (__this_01 != (UnityEngine_Behaviour_o *)0x0) {
        UnityEngine_Behaviour__set_enabled(__this_01,true,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjYetiQueenShield :: public override void Reset() { } | RVA 0x423760 | VA 0x180423760 | Ghidra 函数: GridPieceObjEightBody$$Reset__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjEightBody__Reset__ICF2(GridPieceObjEightBody_o *__this,MethodInfo *method)

{
  GridPieceObj__Reset((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjYetiQueenShield :: public override bool CanBeDamaged() { } | RVA 0x3F78B0 | VA 0x1803F78B0 | Ghidra 函数: GridPieceObj$$IsChild__ICF507 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *__this,MethodInfo *method)

{
  return false;
}

/* ==================== GridPieceObjYetiQueenShield :: public override bool IsShielded(Vector2 hitNormal) { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== GridPieceObjYetiQueenShield :: public void ResetColSize() { } | RVA 0x45EE30 | VA 0x18045EE30 | Ghidra 函数: GridPieceObjYetiQueenShield$$ResetColSize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjYetiQueenShield__ResetColSize
               (GridPieceObjYetiQueenShield_o *__this,MethodInfo *method)

{
  UnityEngine_BoxCollider2D_o *__this_00;
  UnityEngine_Collider2D_o *__this_01;
  code *pcVar1;
  
  __this_00 = (__this->fields).BoxCol;
  if (__this_00 != (UnityEngine_BoxCollider2D_o *)0x0) {
    UnityEngine_BoxCollider2D__set_size
              (__this_00,(UnityEngine_Vector2_o)0x3f80000040400000,(MethodInfo *)0x0);
    __this_01 = (UnityEngine_Collider2D_o *)(__this->fields).BoxCol;
    if (__this_01 != (UnityEngine_Collider2D_o *)0x0) {
      UnityEngine_Collider2D__set_offset
                (__this_01,(UnityEngine_Vector2_o)0x8000000000000000,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjYetiQueenShield :: public void SetColSize(float size, float mult = -1) { } | RVA 0x45EEA0 | VA 0x18045EEA0 | Ghidra 函数: GridPieceObjYetiQueenShield$$SetColSize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjYetiQueenShield__SetColSize
               (GridPieceObjYetiQueenShield_o *__this,float size,float mult,MethodInfo *method)

{
  UnityEngine_BoxCollider2D_o *__this_00;
  UnityEngine_Collider2D_o *__this_01;
  code *pcVar1;
  UnityEngine_Vector2_o value;
  
  __this_00 = (__this->fields).BoxCol;
  if (__this_00 != (UnityEngine_BoxCollider2D_o *)0x0) {
    value.fields.y = size;
    value.fields.x = 3.0;
    UnityEngine_BoxCollider2D__set_size(__this_00,value,(MethodInfo *)0x0);
    __this_01 = (UnityEngine_Collider2D_o *)(__this->fields).BoxCol;
    if (__this_01 != (UnityEngine_Collider2D_o *)0x0) {
      UnityEngine_Collider2D__set_offset
                (__this_01,
                 (UnityEngine_Vector2_o)((ulonglong)(uint)((size - 1.0) * mult * 0.5) << 0x20),
                 (MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjYetiQueenShield :: public void .ctor() { } | RVA 0x45CE80 | VA 0x18045CE80 | Ghidra 函数: SubGridPieceObj$$.ctor__ICF5 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SubGridPieceObj___ctor__ICF5(SubGridPieceObj_o *__this,MethodInfo *method)

{
  (__this->fields).HealthMult = 1.0;
  (__this->fields).ShouldAnimateEntry = true;
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}
