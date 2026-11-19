/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BuildingMeshGroup :: public override void Init(BuildingObj b) { } | RVA 0x4B4F80 | VA 0x1804B4F80 | Ghidra 函数: BuildingMeshGroup$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingMeshGroup__Init(BuildingMeshGroup_o *__this,BuildingObj_o *b,MethodInfo *method)

{
  BuildingInst_o *pBVar1;
  Cost_o *__this_00;
  BuildingMeshObj_array *pBVar2;
  UnityEngine_Component_o *__this_01;
  BuildingMeshObj_o *pBVar3;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  UnityEngine_GameObject_o *__this_02;
  uint uVar7;
  BuildingMeshObj_array *pBVar8;
  uint uVar9;
  longlong lVar10;
  
  if (DAT_18344236a == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    DAT_18344236a = '\x01';
  }
  (__this->fields).super._tgtBld = b;
  thunk_FUN_180331db0(&(__this->fields).super._tgtBld);
  uVar9 = 0;
  uVar7 = 0;
  if ((b != (BuildingObj_o *)0x0) && (pBVar1 = (b->fields).Inst, pBVar1 != (BuildingInst_o *)0x0)) {
    iVar6 = (pBVar1->fields).Type;
    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar5 = BuildingUtl__IsResource(iVar6,(MethodInfo *)0x0);
    if (bVar5) {
      pBVar1 = (b->fields).Inst;
      if ((pBVar1 == (BuildingInst_o *)0x0) ||
         (__this_00 = (pBVar1->fields).HeldResources, __this_00 == (Cost_o *)0x0))
      goto LAB_1804b51ad;
      iVar6 = Cost__GetTotalAmount(__this_00,(MethodInfo *)0x0);
      uVar7 = 0;
      if (iVar6 == 0) {
        uVar7 = 1;
      }
    }
    pBVar8 = (__this->fields).SubMeshes;
    (__this->fields).CurMeshIdx = uVar7;
    if (pBVar8 != (BuildingMeshObj_array *)0x0) {
      lVar10 = 0x20;
      while (pBVar2 = (__this->fields).SubMeshes, (int)uVar9 < *(int *)&pBVar8->max_length) {
        if (pBVar2 == (BuildingMeshObj_array *)0x0) goto LAB_1804b51ad;
        if (*(uint *)&pBVar2->max_length <= uVar9) goto LAB_1804b51b3;
        __this_01 = *(UnityEngine_Component_o **)((longlong)pBVar2->m_Items + lVar10 + -0x20);
        if ((__this_01 == (UnityEngine_Component_o *)0x0) ||
           (__this_02 = UnityEngine_Component__get_gameObject(__this_01,(MethodInfo *)0x0),
           __this_02 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804b51ad;
        UnityEngine_GameObject__SetActive(__this_02,uVar9 == uVar7,(MethodInfo *)0x0);
        pBVar8 = (__this->fields).SubMeshes;
        uVar9 = uVar9 + 1;
        lVar10 = lVar10 + 8;
        if (pBVar8 == (BuildingMeshObj_array *)0x0) goto LAB_1804b51ad;
      }
      if (pBVar2 != (BuildingMeshObj_array *)0x0) {
        if (*(uint *)&pBVar2->max_length <= uVar7) {
LAB_1804b51b3:
          FUN_1802b5700();
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        pBVar3 = pBVar2->m_Items[uVar7];
        if (pBVar3 != (BuildingMeshObj_o *)0x0) {
          (__this->fields).super.BldMesh = (pBVar3->fields).BldMesh;
          thunk_FUN_180331db0(&(__this->fields).super.BldMesh);
          (__this->fields).super.BldFilt = (pBVar3->fields).BldFilt;
          thunk_FUN_180331db0(&(__this->fields).super.BldFilt);
          (__this->fields).super.OutlineObj = (pBVar3->fields).OutlineObj;
          thunk_FUN_180331db0(&(__this->fields).super.OutlineObj);
          (__this->fields).super.PlatformMesh = (pBVar3->fields).PlatformMesh;
          thunk_FUN_180331db0(&(__this->fields).super.PlatformMesh);
          (__this->fields).super.PlatformOutline = (pBVar3->fields).PlatformOutline;
          thunk_FUN_180331db0(&(__this->fields).super.PlatformOutline);
          (__this->fields).super.WrapperGroundSurrounding =
               (pBVar3->fields).WrapperGroundSurrounding;
          thunk_FUN_180331db0(&(__this->fields).super.WrapperGroundSurrounding);
          (*(pBVar3->klass->vtable)._4_Init.methodPtr)(pBVar3,(__this->fields).super._tgtBld);
          BuildingMeshObj__Init((BuildingMeshObj_o *)__this,b,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_1804b51ad:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== BuildingMeshGroup :: public void SetMeshIdx(int idx) { } | RVA 0x4B5210 | VA 0x1804B5210 | Ghidra 函数: BuildingMeshGroup$$SetMeshIdx ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingMeshGroup__SetMeshIdx(BuildingMeshGroup_o *__this,int32_t idx,MethodInfo *method)

{
  BuildingMeshObj_array *pBVar1;
  UnityEngine_Component_o *__this_00;
  BuildingMeshObj_o *pBVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *__this_01;
  uint uVar4;
  longlong lVar5;
  BuildingMeshObj_array *pBVar6;
  
  uVar4 = 0;
  (__this->fields).CurMeshIdx = idx;
  pBVar6 = (__this->fields).SubMeshes;
  if (pBVar6 != (BuildingMeshObj_array *)0x0) {
    lVar5 = 0x20;
    while (pBVar1 = (__this->fields).SubMeshes, (int)uVar4 < *(int *)&pBVar6->max_length) {
      if (pBVar1 == (BuildingMeshObj_array *)0x0) goto LAB_1804b5389;
      if (*(uint *)&pBVar1->max_length <= uVar4) goto LAB_1804b538f;
      __this_00 = *(UnityEngine_Component_o **)((longlong)pBVar1->m_Items + lVar5 + -0x20);
      if ((__this_00 == (UnityEngine_Component_o *)0x0) ||
         (__this_01 = UnityEngine_Component__get_gameObject(__this_00,(MethodInfo *)0x0),
         __this_01 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804b5389;
      UnityEngine_GameObject__SetActive(__this_01,uVar4 == idx,(MethodInfo *)0x0);
      pBVar6 = (__this->fields).SubMeshes;
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
      if (pBVar6 == (BuildingMeshObj_array *)0x0) goto LAB_1804b5389;
    }
    if (pBVar1 != (BuildingMeshObj_array *)0x0) {
      if (*(uint *)&pBVar1->max_length <= (uint)idx) {
LAB_1804b538f:
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      pBVar2 = pBVar1->m_Items[idx];
      if (pBVar2 != (BuildingMeshObj_o *)0x0) {
        (__this->fields).super.BldMesh = (pBVar2->fields).BldMesh;
        thunk_FUN_180331db0(&(__this->fields).super.BldMesh);
        (__this->fields).super.BldFilt = (pBVar2->fields).BldFilt;
        thunk_FUN_180331db0(&(__this->fields).super.BldFilt);
        (__this->fields).super.OutlineObj = (pBVar2->fields).OutlineObj;
        thunk_FUN_180331db0(&(__this->fields).super.OutlineObj);
        (__this->fields).super.PlatformMesh = (pBVar2->fields).PlatformMesh;
        thunk_FUN_180331db0(&(__this->fields).super.PlatformMesh);
        (__this->fields).super.PlatformOutline = (pBVar2->fields).PlatformOutline;
        thunk_FUN_180331db0(&(__this->fields).super.PlatformOutline);
        (__this->fields).super.WrapperGroundSurrounding = (pBVar2->fields).WrapperGroundSurrounding;
        thunk_FUN_180331db0(&(__this->fields).super.WrapperGroundSurrounding);
                    /* WARNING: Could not recover jumptable at 0x0001804b5386. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(pBVar2->klass->vtable)._4_Init.methodPtr)
                  (pBVar2,(__this->fields).super._tgtBld,(pBVar2->klass->vtable)._4_Init.method);
        return;
      }
    }
  }
LAB_1804b5389:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BuildingMeshGroup :: public override void SetLvl(int lvl) { } | RVA 0x4B51C0 | VA 0x1804B51C0 | Ghidra 函数: BuildingMeshGroup$$SetLvl ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingMeshGroup__SetLvl(BuildingMeshGroup_o *__this,int32_t lvl,MethodInfo *method)

{
  uint uVar1;
  BuildingMeshObj_array *pBVar2;
  BuildingMeshObj_o *pBVar3;
  code *pcVar4;
  
  pBVar2 = (__this->fields).SubMeshes;
  if (pBVar2 != (BuildingMeshObj_array *)0x0) {
    uVar1 = (__this->fields).CurMeshIdx;
    if (*(uint *)&pBVar2->max_length <= uVar1) {
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    pBVar3 = pBVar2->m_Items[(int)uVar1];
    if (pBVar3 != (BuildingMeshObj_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001804b51fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pBVar3->klass->vtable)._5_SetLvl.methodPtr)
                (pBVar3,lvl,(pBVar3->klass->vtable)._5_SetLvl.method);
      return;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== BuildingMeshGroup :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
