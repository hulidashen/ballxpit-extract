/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjSwarmUnit :: public override bool ShouldDestroyPieceOnTouch() { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== GridPieceObjSwarmUnit :: public override bool CanApplyStatusEffect(StatusEffect ef) { } | RVA 0x45CD70 | VA 0x18045CD70 | Ghidra 函数: GridPieceObjSwarmUnit$$CanApplyStatusEffect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjSwarmUnit__CanApplyStatusEffect
               (GridPieceObjSwarmUnit_o *__this,StatusEffect_o *ef,MethodInfo *method)

{
  int32_t ef_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_183442148 == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183442148 = '\x01';
  }
  if (ef == (StatusEffect_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    bVar2 = (bool)(*pcVar1)();
    return bVar2;
  }
  if ((ef->fields).Type != 7) {
    ef_00 = (ef->fields).Type;
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = StatUtl__IsFreezeEffect(ef_00,(MethodInfo *)0x0);
    if ((!bVar2) && ((__this->fields).super.IsInanimate == bVar2)) {
      bVar2 = GridPieceObj__CanApplyStatusEffect((GridPieceObj_o *)__this,ef,(MethodInfo *)0x0);
      return bVar2;
    }
  }
  return false;
}

/* ==================== GridPieceObjSwarmUnit :: protected override IEnumerator<float> _RunSimpleAnim() { } | RVA 0x45CE10 | VA 0x18045CE10 | Ghidra 函数: GridPieceObjSwarmUnit$$_RunSimpleAnim ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjSwarmUnit___RunSimpleAnim(GridPieceObjSwarmUnit_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442149 == '\0') {
    FUN_1802b54c0(&GridPieceObjSwarmUnit_<_RunSimpleAnim>d__2_TypeInfo);
    DAT_183442149 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjSwarmUnit_<_RunSimpleAnim>d__2_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjSwarmUnit :: public void .ctor() { } | RVA 0x45CE80 | VA 0x18045CE80 | Ghidra 函数: SubGridPieceObj$$.ctor__ICF5 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SubGridPieceObj___ctor__ICF5(SubGridPieceObj_o *__this,MethodInfo *method)

{
  (__this->fields).HealthMult = 1.0;
  (__this->fields).ShouldAnimateEntry = true;
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjSwarmUnit.<_RunSimpleAnim>d__2 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjSwarmUnit.<_RunSimpleAnim>d__2 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjSwarmUnit.<_RunSimpleAnim>d__2 :: private bool MoveNext() { } | RVA 0x46D580 | VA 0x18046D580 | Ghidra 函数: GridPieceObjSwarmUnit.<_RunSimpleAnim>d__2$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjSwarmUnit_<_RunSimpleAnim>d__2__MoveNext
               (GridPieceObjSwarmUnit___RunSimpleAnim_d__2_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  int iVar2;
  float fVar3;
  GridPieceObjSwarmUnit_o *__this_00;
  EnemyMeshController_o *pEVar4;
  UnityEngine_Component_o *__this_01;
  GridPieceInst_o *__this_02;
  UnityEngine_Vector3_StaticFields *pUVar5;
  AnimCurveMgr_o *pAVar6;
  UnityEngine_AnimationCurve_o *__this_03;
  TimeMgr_o *pTVar7;
  code *pcVar8;
  bool bVar9;
  undefined uVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_GameObject_o *__this_04;
  float fVar12;
  float fVar13;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_18344214a == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0();
    DAT_18344214a = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    (__this->fields)._sc_5__2 = 1.0;
    fVar12 = UnityEngine_Random__get_value((MethodInfo *)0x0);
    (__this->fields)._t_5__3 = fVar12;
    if ((((__this_00 == (GridPieceObjSwarmUnit_o *)0x0) ||
         (pEVar4 = (__this_00->fields).super.super.MeshController,
         pEVar4 == (EnemyMeshController_o *)0x0)) ||
        (__this_01 = (UnityEngine_Component_o *)(pEVar4->fields).SimplifiedChar,
        __this_01 == (UnityEngine_Component_o *)0x0)) ||
       (pUVar11 = UnityEngine_Component__get_transform(__this_01,(MethodInfo *)0x0),
       pUVar11 == (UnityEngine_Transform_o *)0x0)) goto LAB_18046d7d6;
    pUVar11 = UnityEngine_Transform__GetParent__ICF3(pUVar11,(MethodInfo *)0x0);
    (__this->fields)._tgtXfm_5__4 = pUVar11;
    thunk_FUN_180331db0(&(__this->fields)._tgtXfm_5__4);
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjSwarmUnit_o *)0x0) goto LAB_18046d7d6;
  }
  __this_04 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
  if (__this_04 != (UnityEngine_GameObject_o *)0x0) {
    bVar9 = UnityEngine_GameObject__get_activeSelf(__this_04,(MethodInfo *)0x0);
    if (!bVar9) {
      return false;
    }
    __this_02 = (__this_00->fields).super.super.Inst;
    if (__this_02 != (GridPieceInst_o *)0x0) {
      bVar9 = GridPieceInst__IsFrozen(__this_02,(MethodInfo *)0x0);
      if (bVar9) {
LAB_18046d7aa:
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      pUVar11 = (__this->fields)._tgtXfm_5__4;
      if ((bool)DAT_183441c9d == bVar9) {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441c9d = '\x01';
      }
      pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
      pAVar6 = AnimCurveMgr_TypeInfo->static_fields->I;
      if ((pAVar6 != (AnimCurveMgr_o *)0x0) &&
         (__this_03 = (pAVar6->fields).CrvApproxSin,
         __this_03 != (UnityEngine_AnimationCurve_o *)0x0)) {
        uVar1._0_4_ = (pUVar5->oneVector).fields.x;
        uVar1._4_4_ = (pUVar5->oneVector).fields.y;
        fVar3 = (pUVar5->oneVector).fields.z;
        fVar12 = UnityEngine_AnimationCurve__Evaluate
                           (__this_03,(__this->fields)._t_5__3,(MethodInfo *)0x0);
        fVar13 = fVar12 * 0.075 + 1.0;
        fVar12 = (__this->fields)._sc_5__2;
        aUStack_28[0].fields._0_8_ = uVar1;
        if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
          aUStack_28[0].fields.y = fVar13 * SUB84(uVar1,4) * fVar12;
          aUStack_28[0].fields.x = fVar13 * (float)uVar1 * fVar12;
          aUStack_28[0].fields.z = fVar13 * fVar3 * fVar12;
          UnityEngine_Transform__set_localScale(pUVar11,aUStack_28,(MethodInfo *)0x0);
          pTVar7 = TimeMgr_TypeInfo->static_fields->I;
          if (pTVar7 != (TimeMgr_o *)0x0) {
            fVar12 = (float)FUN_18034c010((pTVar7->fields)._gameDeltaTime * 0.75 +
                                          (__this->fields)._t_5__3,0x3f800000);
            (__this->fields)._t_5__3 = fVar12;
            goto LAB_18046d7aa;
          }
        }
      }
    }
  }
LAB_18046d7d6:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  uVar10 = (*pcVar8)();
  return (bool)uVar10;
}

/* ==================== GridPieceObjSwarmUnit.<_RunSimpleAnim>d__2 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjSwarmUnit.<_RunSimpleAnim>d__2 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x46D7E0 | VA 0x18046D7E0 | Ghidra 函数: GridPieceObjSwarmUnit.<_RunSimpleAnim>d__2$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSwarmUnit_<_RunSimpleAnim>d__2__System_Collections_IEnumerator_Reset
               (GridPieceObjSwarmUnit___RunSimpleAnim_d__2_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjSwarmUnit_<_RunSimpleAnim>d__2_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjSwarmUnit.<_RunSimpleAnim>d__2 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501
          (UIUtl__ShakeUI_d__4_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  float afStackX_8 [8];
  
  afStackX_8[0] = (__this->fields).__2__current;
  pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
  return pIVar1;
}
