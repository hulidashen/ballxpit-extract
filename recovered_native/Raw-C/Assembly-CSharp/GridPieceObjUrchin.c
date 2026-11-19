/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjUrchin :: protected override void OnDeathComplete() { } | RVA 0x45CEA0 | VA 0x18045CEA0 | Ghidra 函数: GridPieceObjUrchin$$OnDeathComplete ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjUrchin__OnDeathComplete(GridPieceObjUrchin_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_Fields v;
  Player_o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Vector2_Fields *pUVar4;
  UnityEngine_Vector2_Fields dir;
  PoolMgr_o *__this_01;
  int32_t t;
  int iVar5;
  GridPieceInst_o *pGVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3_o aUStack_88 [8];
  
  if (DAT_18344214b == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    DAT_18344214b = '\x01';
  }
  if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Player_TypeInfo);
  }
  __this_00 = Player_TypeInfo->static_fields->I;
  if ((__this_00 != (Player_o *)0x0) &&
     (pUVar3 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
     pUVar3 != (UnityEngine_Transform_o *)0x0)) {
    UnityEngine_Transform__get_position(aUStack_88,pUVar3,(MethodInfo *)0x0);
    pUVar3 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__get_position(aUStack_88,pUVar3,(MethodInfo *)0x0);
      pUVar4 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_88);
      v = *pUVar4;
      iVar5 = 0;
      if (0 < (__this->fields).NumArrows) {
        do {
          pGVar6 = (__this->fields).super.Inst;
          if ((__this->fields).NumArrows < 2) {
            if (pGVar6 == (GridPieceInst_o *)0x0) goto LAB_18045d22e;
            bVar2 = GridPieceInst__HasStatusEffect(pGVar6,10,(MethodInfo *)0x0);
            if (bVar2) {
              __this_01 = PoolMgr_TypeInfo->static_fields->I;
              t = (__this->fields).TgtArrow;
              pGVar6 = (__this->fields).super.Inst;
              fVar7 = UnityEngine_Random__get_value((MethodInfo *)0x0);
              if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              fVar7 = fVar7 * 45.0;
              goto LAB_18045d190;
            }
            __this_01 = PoolMgr_TypeInfo->static_fields->I;
            if (__this_01 == (PoolMgr_o *)0x0) goto LAB_18045d22e;
            pGVar6 = (__this->fields).super.Inst;
            t = (__this->fields).TgtArrow;
            dir = v;
          }
          else {
            fVar7 = ((float)iVar5 / (float)((__this->fields).NumArrows + -1)) * 360.0 - 180.0;
            if (pGVar6 == (GridPieceInst_o *)0x0) goto LAB_18045d22e;
            bVar2 = GridPieceInst__HasStatusEffect(pGVar6,10,(MethodInfo *)0x0);
            t = (__this->fields).TgtArrow;
            pGVar6 = (__this->fields).super.Inst;
            __this_01 = PoolMgr_TypeInfo->static_fields->I;
            if (bVar2) {
              fVar8 = UnityEngine_Random__get_value((MethodInfo *)0x0);
              if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              fVar7 = fVar8 * 45.0 + fVar7;
            }
            else if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
LAB_18045d190:
            dir = (UnityEngine_Vector2_Fields)
                  Mathk__Rotate((UnityEngine_Vector2_o)v,fVar7,(MethodInfo *)0x0);
            if (__this_01 == (PoolMgr_o *)0x0) goto LAB_18045d22e;
          }
          PoolMgr__CreateArrow(__this_01,t,pGVar6,(UnityEngine_Vector2_o)dir,(MethodInfo *)0x0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (__this->fields).NumArrows);
      }
      GridPieceObj__OnDeathComplete((GridPieceObj_o *)__this,(MethodInfo *)0x0);
      return;
    }
  }
LAB_18045d22e:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjUrchin :: public void .ctor() { } | RVA 0x45D240 | VA 0x18045D240 | Ghidra 函数: GridPieceObjUrchin$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjUrchin___ctor(GridPieceObjUrchin_o *__this,MethodInfo *method)

{
  (__this->fields).NumArrows = 8;
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}
