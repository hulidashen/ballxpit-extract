/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjGemspring :: public override void Init(GridPieceInst inst) { } | RVA 0x4288F0 | VA 0x1804288F0 | Ghidra 函数: GridPieceObjGemspring$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjGemspring__Init
               (GridPieceObjGemspring_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  (__this->fields).NumHits = 0;
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjGemspring :: public override bool Damage(int amt, DamageType dt, HitType hitType) { } | RVA 0x428530 | VA 0x180428530 | Ghidra 函数: GridPieceObjGemspring$$Damage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjGemspring__Damage
               (GridPieceObjGemspring_o *__this,int32_t amt,int32_t dt,int32_t hitType,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  int iVar4;
  float fVar5;
  uint uVar6;
  GridPieceInst_o *__this_00;
  PickupMgr_o *__this_01;
  System_Int32_array *pSVar7;
  GridMgr_o *__this_02;
  code *pcVar8;
  undefined uVar9;
  int32_t iVar10;
  GridPieceInfo_o *pGVar11;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Vector3_o *pUVar12;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  int iVar13;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_183441ff4 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&GridPieceObjGemspring_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&PickupMgr_TypeInfo);
    FUN_1802b54c0(&PickupObj_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441ff4 = '\x01';
  }
  iVar4 = (__this->fields)._curThreshold;
  iVar13 = (__this->fields).NumHits + 1;
  (__this->fields).NumHits = iVar13;
  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar10 = Mathk__Pow2(iVar4 + 1,(MethodInfo *)0x0);
  if (iVar13 % (iVar10 * 6) == 0) {
    __this_00 = (__this->fields).super.Inst;
    if (__this_00 == (GridPieceInst_o *)0x0) goto LAB_1804287bf;
    pGVar11 = GridPieceInst__GetInfo(__this_00,(MethodInfo *)0x0);
    __this_01 = PickupMgr_TypeInfo->static_fields->I;
    __this_03 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_03 == (UnityEngine_Transform_o *)0x0) goto LAB_1804287bf;
    pUVar12 = UnityEngine_Transform__get_position(aUStack_48,__this_03,(MethodInfo *)0x0);
    uVar3._0_4_ = (pUVar12->fields).x;
    uVar3._4_4_ = (pUVar12->fields).y;
    fVar5 = (pUVar12->fields).z;
    if (pGVar11 == (GridPieceInfo_o *)0x0) goto LAB_1804287bf;
    fVar1 = (pGVar11->fields).GridWidth;
    fVar2 = (pGVar11->fields).GridHeight;
    if (*(int *)&(PickupObj_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PickupObj_TypeInfo);
    }
    pSVar7 = PickupObj_TypeInfo->static_fields->kXPVals;
    if (pSVar7 == (System_Int32_array *)0x0) goto LAB_1804287bf;
    uVar6 = (__this->fields)._curThreshold;
    if (*(uint *)&pSVar7->max_length <= uVar6) goto LAB_1804287c5;
    if (__this_01 == (PickupMgr_o *)0x0) goto LAB_1804287bf;
    aUStack_48[0].fields._0_8_ = uVar3;
    aUStack_48[0].fields.z = fVar5;
    coroutine = PickupMgr___SpawnGem
                          (__this_01,aUStack_48,fVar1 * 1.125,fVar2 * 1.125,
                           pSVar7->m_Items[(int)uVar6],(MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
  }
  iVar4 = (__this->fields).NumHits;
  if (*(int *)&(GridPieceObjGemspring_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridPieceObjGemspring_TypeInfo);
  }
  pSVar7 = GridPieceObjGemspring_TypeInfo->static_fields->kXPThresholds;
  if (pSVar7 != (System_Int32_array *)0x0) {
    if (*(uint *)&pSVar7->max_length <= *(int *)&pSVar7->max_length - 1U) {
LAB_1804287c5:
      FUN_1802b5700();
      pcVar8 = (code *)swi(3);
      uVar9 = (*pcVar8)();
      return (bool)uVar9;
    }
    if (pSVar7->m_Items[(longlong)*(int *)&pSVar7->max_length + -1] + 100 <= iVar4) {
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      __this_02 = GridMgr_TypeInfo->static_fields->I;
      if (__this_02 == (GridMgr_o *)0x0) goto LAB_1804287bf;
      GridMgr__KillPiece(__this_02,(GridPieceObj_o *)__this,(MethodInfo *)0x0);
    }
    return true;
  }
LAB_1804287bf:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  uVar9 = (*pcVar8)();
  return (bool)uVar9;
}

/* ==================== GridPieceObjGemspring :: public override void ResetSprite() { } | RVA 0x428910 | VA 0x180428910 | Ghidra 函数: GridPieceObjGemspring$$ResetSprite ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjGemspring__ResetSprite(GridPieceObjGemspring_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Int32_array *pSVar2;
  code *pcVar3;
  GridPieceObjGemspring_c *pGVar4;
  uint uVar5;
  longlong lVar6;
  
  if (DAT_183441ff5 == '\0') {
    FUN_1802b54c0(&GridPieceObjGemspring_TypeInfo);
    DAT_183441ff5 = '\x01';
  }
  uVar5 = 0;
  lVar6 = 0x20;
  pGVar4 = GridPieceObjGemspring_TypeInfo;
  do {
    if (*(int *)&(pGVar4->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(pGVar4);
      pGVar4 = GridPieceObjGemspring_TypeInfo;
    }
    pSVar2 = pGVar4->static_fields->kXPThresholds;
    if (pSVar2 == (System_Int32_array *)0x0) {
LAB_180428a0e:
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    if (*(int *)&pSVar2->max_length <= (int)uVar5) {
      return;
    }
    iVar1 = (__this->fields).NumHits;
    if (*(int *)&(pGVar4->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(pGVar4);
      pGVar4 = GridPieceObjGemspring_TypeInfo;
    }
    pSVar2 = pGVar4->static_fields->kXPThresholds;
    if (pSVar2 == (System_Int32_array *)0x0) goto LAB_180428a0e;
    if (*(uint *)&pSVar2->max_length <= uVar5) {
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    if (iVar1 < *(int *)((longlong)pSVar2->m_Items + lVar6 + -0x20)) {
LAB_1804289f3:
      (__this->fields)._curThreshold = uVar5;
      return;
    }
    if (*(int *)&(pGVar4->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(pGVar4);
      pGVar4 = GridPieceObjGemspring_TypeInfo;
    }
    pSVar2 = pGVar4->static_fields->kXPThresholds;
    if (pSVar2 == (System_Int32_array *)0x0) goto LAB_180428a0e;
    if (uVar5 == *(int *)&pSVar2->max_length - 1U) goto LAB_1804289f3;
    uVar5 = uVar5 + 1;
    lVar6 = lVar6 + 4;
  } while( true );
}

/* ==================== GridPieceObjGemspring :: public override void AttackPlayer() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjGemspring :: public override void DropDeathStuff() { } | RVA 0x4287D0 | VA 0x1804287D0 | Ghidra 函数: GridPieceObjGemspring$$DropDeathStuff ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjGemspring__DropDeathStuff(GridPieceObjGemspring_o *__this,MethodInfo *method)

{
  int iVar1;
  PickupMgr_o *__this_00;
  code *pcVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  UnityEngine_Vector3_o UStack_28;
  undefined auStack_18 [16];
  
  if (DAT_183441ff6 == '\0') {
    FUN_1802b54c0(&PickupMgr_TypeInfo);
    DAT_183441ff6 = '\x01';
  }
  iVar1 = (__this->fields).NumHits;
  iVar4 = iVar1 >> 0x1f;
  if (iVar1 < 1000) {
    if (iVar1 < 100) {
      iVar5 = iVar1;
      if (iVar1 < 10) goto LAB_18042884e;
      iVar4 = iVar1 / 10 + iVar4;
    }
    else {
      iVar4 = iVar1 / 100 + iVar4;
    }
  }
  else {
    iVar4 = iVar1 / 1000 + iVar4;
  }
  iVar5 = iVar4 - (iVar4 >> 0x1f);
LAB_18042884e:
  uVar6 = 0;
  if (0 < iVar5) {
    do {
      __this_00 = PickupMgr_TypeInfo->static_fields->I;
      puVar3 = (undefined8 *)
               (*(__this->klass->vtable)._40_GetDropPos.methodPtr)
                         (auStack_18,__this,(ulonglong)uVar6);
      if (__this_00 == (PickupMgr_o *)0x0) {
        FUN_1802b5710();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      UStack_28.fields._0_8_ = *puVar3;
      UStack_28.fields.z = *(float *)(puVar3 + 1);
      PickupMgr__DropXP(__this_00,&UStack_28,iVar1 / iVar5,(MethodInfo *)0x0);
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < iVar5);
  }
  return;
}

/* ==================== GridPieceObjGemspring :: public void .ctor() { } | RVA 0x411780 | VA 0x180411780 | Ghidra 函数: GridPieceObjVoid$$.ctor__ICF10 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjVoid___ctor__ICF10(GridPieceObjVoid_o *__this,MethodInfo *method)

{
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjGemspring :: private static void .cctor() { } | RVA 0x428A20 | VA 0x180428A20 | Ghidra 函数: GridPieceObjGemspring$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjGemspring___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Int32_array *array;
  uint uVar4;
  
  if (DAT_183441ff7 == '\0') {
    FUN_1802b54c0(&GridPieceObjGemspring_TypeInfo);
    FUN_1802b54c0(&int___TypeInfo);
    FUN_1802b54c0(&
                  Field_<PrivateImplementationDetails>_A07CE09A451DD3E873FA74F1C4EC5CAB9A46BE274DD3D90252E3A268E7588678
                 );
    DAT_183441ff7 = '\x01';
  }
  array = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,3);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)array,
             _Field_<PrivateImplementationDetails>_A07CE09A451DD3E873FA74F1C4EC5CAB9A46BE274DD3D90252E3A268E7588678
             ,(MethodInfo *)0x0);
  GridPieceObjGemspring_TypeInfo->static_fields->kXPThresholds = array;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)GridPieceObjGemspring_TypeInfo->static_fields >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}
