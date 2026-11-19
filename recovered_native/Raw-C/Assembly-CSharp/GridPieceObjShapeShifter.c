/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjShapeShifter :: public override void Init(GridPieceInst inst) { } | RVA 0x4491D0 | VA 0x1804491D0 | Ghidra 函数: GridPieceObjShapeShifter$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShapeShifter__Init
               (GridPieceObjShapeShifter_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  byte bVar1;
  GridPieceInst_o *pGVar2;
  GridPieceObj_o *pGVar3;
  UnityEngine_Collider2D_array *pUVar4;
  code *pcVar5;
  bool bVar6;
  int32_t idx;
  MEC_CoroutineHandle_o MVar7;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_1834420cc == '\0') {
    FUN_1802b54c0(&GridPieceObjShapeShifter_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834420cc = '\x01';
  }
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  pGVar2 = (__this->fields).super.Inst;
  if (pGVar2 == (GridPieceInst_o *)0x0) goto LAB_180449395;
  if ((pGVar2->fields).BelowPiece != (GridPieceInst_o *)0x0) {
    pGVar3 = (((pGVar2->fields).BelowPiece)->fields).Obj;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pGVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar6) {
      pGVar2 = (__this->fields).super.Inst;
      if ((pGVar2 == (GridPieceInst_o *)0x0) ||
         (pGVar2 = (pGVar2->fields).BelowPiece, pGVar2 == (GridPieceInst_o *)0x0))
      goto LAB_180449395;
      pGVar3 = (pGVar2->fields).Obj;
      if (pGVar3 == (GridPieceObj_o *)0x0) goto LAB_180449395;
      bVar1 = (GridPieceObjShapeShifter_TypeInfo->_2).naturalAligment;
      if (((pGVar3->klass->_2).naturalAligment < bVar1) ||
         ((pGVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)GridPieceObjShapeShifter_TypeInfo)) {
        FUN_1802b4830(pGVar3);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      idx = *(int32_t *)((longlong)&pGVar3[1].monitor + 4);
      goto LAB_1804492ee;
    }
  }
  pUVar4 = (__this->fields).ShiftColliders;
  if (pUVar4 == (UnityEngine_Collider2D_array *)0x0) {
LAB_180449395:
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  idx = UnityEngine_Random__Range__ICF2(0,*(int32_t *)&pUVar4->max_length,(MethodInfo *)0x0);
LAB_1804492ee:
  GridPieceObjShapeShifter__SetShiftIdx(__this,idx,true,(MethodInfo *)0x0);
  if (DAT_1834420ce == '\0') {
    FUN_1802b54c0(&GridPieceObjShapeShifter_<_MyUpdate>d__9_TypeInfo);
    DAT_1834420ce = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShapeShifter_<_MyUpdate>d__9_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  gameObject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  coroutine = MECExtensionMethods__CancelWith
                        ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                         (MethodInfo *)0x0);
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MVar7 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
  (__this->fields)._update.fields._id = (int32_t)MVar7.fields._id;
  return;
}

/* ==================== GridPieceObjShapeShifter :: public override void Reset() { } | RVA 0x4494A0 | VA 0x1804494A0 | Ghidra 函数: GridPieceObjShapeShifter$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShapeShifter__Reset(GridPieceObjShapeShifter_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_1834420cd == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834420cd = '\x01';
  }
  GridPieceObj__Reset((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._shiftAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  MEC_Timing__KillCoroutines
            ((MEC_CoroutineHandle_o)(__this->fields)._update.fields._id,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjShapeShifter :: private float PickRandomCycle() { } | RVA 0x411D10 | VA 0x180411D10 | Ghidra 函数: GridPieceObjLaser$$PickRandomCycle__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridPieceObjLaser__PickRandomCycle__ICF6(GridPieceObjLaser_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = UnityEngine_Random__Range
                    ((__this->fields).MinShootCycle,(__this->fields).MaxShootCycle,(MethodInfo *)0x0
                    );
  return fVar1;
}

/* ==================== GridPieceObjShapeShifter :: private IEnumerator<float> _MyUpdate() { } | RVA 0x449BC0 | VA 0x180449BC0 | Ghidra 函数: GridPieceObjShapeShifter$$_MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjShapeShifter___MyUpdate(GridPieceObjShapeShifter_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834420ce == '\0') {
    FUN_1802b54c0(&GridPieceObjShapeShifter_<_MyUpdate>d__9_TypeInfo);
    DAT_1834420ce = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShapeShifter_<_MyUpdate>d__9_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjShapeShifter :: public void SetShiftIdx(int idx, bool force = False) { } | RVA 0x449510 | VA 0x180449510 | Ghidra 函数: GridPieceObjShapeShifter$$SetShiftIdx ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShapeShifter__SetShiftIdx
               (GridPieceObjShapeShifter_o *__this,int32_t idx,bool force,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  UnityEngine_Collider2D_array *pUVar3;
  UnityEngine_Behaviour_o *__this_00;
  GridPieceInst_o *pGVar4;
  GridPieceObj_o *x;
  GridPieceObjShapeShifter_o *__this_01;
  UnityEngine_Vector3_StaticFields *pUVar5;
  EnemyMeshController_o *pEVar6;
  UnityEngine_Component_o *pUVar7;
  GridPieceShadow_o *pGVar8;
  code *pcVar9;
  byte bVar10;
  bool bVar11;
  MEC_CoroutineHandle_o MVar12;
  UnityEngine_Transform_o *pUVar13;
  GridPieceInfo_o *pGVar14;
  Il2CppObject *msg;
  UnityEngine_Collider2D_array *pUVar15;
  uint uVar16;
  longlong lVar17;
  undefined8 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uStack_a8;
  undefined8 uStack_98;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Vector3_o aUStack_78 [8];
  
  if (DAT_1834420cf == '\0') {
    FUN_1802b54c0(&GridPieceObjShapeShifter_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834420cf = '\x01';
  }
  MVar12.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._shiftAnim.fields._id;
  (__this->fields).CurShiftIdx = idx;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar12,(MethodInfo *)0x0);
  bVar10 = (*(__this->klass->vtable)._21_IsBottomOfStack.methodPtr)
                     (__this,(__this->klass->vtable)._21_IsBottomOfStack.method);
  pUVar15 = (__this->fields).ShiftColliders;
  uVar16 = 0;
  if (pUVar15 != (UnityEngine_Collider2D_array *)0x0) {
    lVar17 = 0x20;
    do {
      pUVar3 = (__this->fields).ShiftColliders;
      if (*(int *)&pUVar15->max_length <= (int)uVar16) {
        if (pUVar3 == (UnityEngine_Collider2D_array *)0x0) break;
        uVar16 = (__this->fields).CurShiftIdx;
        if (*(uint *)&pUVar3->max_length <= uVar16) {
LAB_180449b2c:
          FUN_1802b5700();
          pcVar9 = (code *)swi(3);
          (*pcVar9)();
          return;
        }
        (__this->fields).super.Col = pUVar3->m_Items[(int)uVar16];
        thunk_FUN_180331db0(&(__this->fields).super.Col);
        GridPieceObj__InitEditor__ICF2((GridPieceObj_o *)__this,(MethodInfo *)0x0);
        (*(__this->klass->vtable)._69_RecalculateColBounds.methodPtr)(__this);
        pGVar4 = (__this->fields).super.Inst;
        if (pGVar4 == (GridPieceInst_o *)0x0) break;
        if ((pGVar4->fields).AbovePiece != (GridPieceInst_o *)0x0) {
          x = (((pGVar4->fields).AbovePiece)->fields).Obj;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar11 = UnityEngine_Object__op_Inequality
                             ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,
                              (MethodInfo *)0x0);
          if (bVar11) {
            pGVar4 = (__this->fields).super.Inst;
            if (((pGVar4 == (GridPieceInst_o *)0x0) ||
                (pGVar4 = (pGVar4->fields).AbovePiece, pGVar4 == (GridPieceInst_o *)0x0)) ||
               (__this_01 = (GridPieceObjShapeShifter_o *)(pGVar4->fields).Obj,
               __this_01 == (GridPieceObjShapeShifter_o *)0x0)) break;
            bVar10 = (GridPieceObjShapeShifter_TypeInfo->_2).naturalAligment;
            if (((__this_01->klass->_2).naturalAligment < bVar10) ||
               ((__this_01->klass->_2).typeHierarchy[(ulonglong)bVar10 - 1] !=
                (Il2CppClass *)GridPieceObjShapeShifter_TypeInfo)) {
              FUN_1802b4830(__this_01);
              pcVar9 = (code *)swi(3);
              (*pcVar9)();
              return;
            }
            GridPieceObjShapeShifter__SetShiftIdx(__this_01,idx,force,(MethodInfo *)0x0);
          }
        }
        if (force) {
          if (idx == 1) {
            if (DAT_183441c9d == '\0') {
              FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
              DAT_183441c9d = '\x01';
            }
            pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
            uVar1._0_4_ = (pUVar5->oneVector).fields.x;
            uVar1._4_4_ = (pUVar5->oneVector).fields.y;
            fVar20 = (float)((ulonglong)uVar1 >> 0x20) * 0.75;
            fVar22 = (float)uVar1 * 0.75;
            fVar19 = (pUVar5->oneVector).fields.z * 0.75;
            fVar21 = 45.0;
            uStack_a8._4_4_ = fVar20;
            uStack_a8._0_4_ = fVar22;
            fVar23 = 0.0;
            uVar18 = 0;
            UStack_88.fields.y = 0.0;
            UStack_88.fields.z = 0.0;
            aUStack_78[0].fields._0_8_ = uStack_a8;
          }
          else {
            if (DAT_183441c9d == '\0') {
              FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
              DAT_183441c9d = '\x01';
            }
            pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
            uStack_a8._0_4_ = (pUVar5->oneVector).fields.x;
            uStack_a8._4_4_ = (pUVar5->oneVector).fields.y;
            fVar22 = (float)uStack_a8;
            fVar20 = SUB84(uStack_a8,4);
            fVar19 = (pUVar5->oneVector).fields.z;
            aUStack_78[0].fields._0_8_ = uStack_a8;
            if (DAT_183441b81 == '\0') {
              FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
              DAT_183441b81 = '\x01';
            }
            pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
            uVar18._0_4_ = (pUVar5->zeroVector).fields.x;
            uVar18._4_4_ = (pUVar5->zeroVector).fields.y;
            fVar23 = (pUVar5->zeroVector).fields.z;
            fVar21 = (float)((ulonglong)uVar18 >> 0x20);
            UStack_88.fields.x = (float)uVar18;
            UStack_88.fields.y = fVar21;
          }
          pEVar6 = (__this->fields).super.MeshController;
          if (((pEVar6 == (EnemyMeshController_o *)0x0) ||
              (pUVar7 = (UnityEngine_Component_o *)(pEVar6->fields).RendPlatform,
              pUVar7 == (UnityEngine_Component_o *)0x0)) ||
             (pUVar13 = UnityEngine_Component__get_transform(pUVar7,(MethodInfo *)0x0),
             pUVar13 == (UnityEngine_Transform_o *)0x0)) break;
          UStack_88.fields.x = fVar22;
          UStack_88.fields.y = fVar20;
          UStack_88.fields.z = fVar19;
          UnityEngine_Transform__set_localScale(pUVar13,&UStack_88,(MethodInfo *)0x0);
          pEVar6 = (__this->fields).super.MeshController;
          if (((pEVar6 == (EnemyMeshController_o *)0x0) ||
              (pUVar7 = (UnityEngine_Component_o *)(pEVar6->fields).RendPlatform,
              pUVar7 == (UnityEngine_Component_o *)0x0)) ||
             (pUVar13 = UnityEngine_Component__get_transform(pUVar7,(MethodInfo *)0x0),
             pUVar13 == (UnityEngine_Transform_o *)0x0)) break;
          UStack_88.fields.x = (float)uVar18;
          UStack_88.fields.y = fVar21;
          UStack_88.fields.z = fVar23;
          UnityEngine_Transform__set_localEulerAngles(pUVar13,&UStack_88,(MethodInfo *)0x0);
          pEVar6 = (__this->fields).super.MeshController;
          if (((pEVar6 == (EnemyMeshController_o *)0x0) ||
              (pUVar13 = (pEVar6->fields).WrapperChar, pUVar13 == (UnityEngine_Transform_o *)0x0))
             || (pUVar13 = UnityEngine_Component__get_transform
                                     ((UnityEngine_Component_o *)pUVar13,(MethodInfo *)0x0),
                pUVar13 == (UnityEngine_Transform_o *)0x0)) break;
          UStack_88.fields.x = fVar22;
          UStack_88.fields.y = fVar20;
          UStack_88.fields.z = fVar19;
          UnityEngine_Transform__set_localScale(pUVar13,&UStack_88,(MethodInfo *)0x0);
          pGVar8 = (__this->fields).super.Shadow;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar11 = UnityEngine_Object__op_Inequality
                             ((UnityEngine_Object_o *)pGVar8,(UnityEngine_Object_o *)0x0,
                              (MethodInfo *)0x0);
          if (bVar11) {
            pGVar4 = (__this->fields).super.Inst;
            if ((pGVar4 == (GridPieceInst_o *)0x0) ||
               (pGVar14 = GridPieceInst__GetInfo(pGVar4,(MethodInfo *)0x0),
               pGVar14 == (GridPieceInfo_o *)0x0)) break;
            uVar2._0_4_ = (pGVar14->fields).ShadowScale.fields.x;
            uVar2._4_4_ = (pGVar14->fields).ShadowScale.fields.y;
            pGVar8 = (__this->fields).super.Shadow;
            fVar20 = (pGVar14->fields).ShadowScale.fields.z;
            fVar22 = aUStack_78[0].fields.x * (float)uVar2;
            aUStack_78[0].fields._0_8_ = uVar2;
            if ((pGVar8 == (GridPieceShadow_o *)0x0) ||
               (pUVar13 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pGVar8,(MethodInfo *)0x0),
               pUVar13 == (UnityEngine_Transform_o *)0x0)) break;
            aUStack_78[0].fields.y = uStack_a8._4_4_ * SUB84(uVar2,4);
            aUStack_78[0].fields.x = fVar22;
            aUStack_78[0].fields.z = fVar19 * fVar20;
            UnityEngine_Transform__set_localScale(pUVar13,aUStack_78,(MethodInfo *)0x0);
            pGVar8 = (__this->fields).super.Shadow;
            uStack_98._4_4_ = fVar23;
            uStack_98._0_4_ = (float)uVar18;
            if ((pGVar8 == (GridPieceShadow_o *)0x0) ||
               (pUVar13 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pGVar8,(MethodInfo *)0x0),
               pUVar13 == (UnityEngine_Transform_o *)0x0)) break;
            aUStack_78[0].fields.x = (float)uStack_98;
            aUStack_78[0].fields.y = uStack_98._4_4_;
            aUStack_78[0].fields.z = fVar21;
            UnityEngine_Transform__set_localEulerAngles(pUVar13,aUStack_78,(MethodInfo *)0x0);
          }
        }
        else {
          if (DAT_1834420d0 == '\0') {
            FUN_1802b54c0(&GridPieceObjShapeShifter_<_AnimateShiftIdx>d__11_TypeInfo);
            DAT_1834420d0 = '\x01';
          }
          msg = (Il2CppObject *)
                thunk_FUN_1802f0450(GridPieceObjShapeShifter_<_AnimateShiftIdx>d__11_TypeInfo);
          Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
          *(undefined4 *)&msg[1].klass = 0;
          msg[1].monitor = __this;
          thunk_FUN_180331db0(&msg[1].monitor);
          *(int32_t *)&msg[2].klass = idx;
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          MVar12 = MEC_Timing__RunCoroutine
                             ((System_Collections_Generic_IEnumerator_float__o *)msg,
                              (MethodInfo *)0x0);
          (__this->fields)._shiftAnim.fields._id = (int32_t)MVar12.fields._id;
        }
        return;
      }
      if (pUVar3 == (UnityEngine_Collider2D_array *)0x0) break;
      if (*(uint *)&pUVar3->max_length <= uVar16) goto LAB_180449b2c;
      __this_00 = *(UnityEngine_Behaviour_o **)((longlong)pUVar3->m_Items + lVar17 + -0x20);
      if (__this_00 == (UnityEngine_Behaviour_o *)0x0) break;
      UnityEngine_Behaviour__set_enabled
                (__this_00,(bool)(uVar16 == (__this->fields).CurShiftIdx & bVar10),(MethodInfo *)0x0
                );
      pUVar15 = (__this->fields).ShiftColliders;
      uVar16 = uVar16 + 1;
      lVar17 = lVar17 + 8;
    } while (pUVar15 != (UnityEngine_Collider2D_array *)0x0);
  }
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
}

/* ==================== GridPieceObjShapeShifter :: private IEnumerator<float> _AnimateShiftIdx(int idx) { } | RVA 0x449B40 | VA 0x180449B40 | Ghidra 函数: GridPieceObjShapeShifter$$_AnimateShiftIdx ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjShapeShifter___AnimateShiftIdx
          (GridPieceObjShapeShifter_o *__this,int32_t idx,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834420d0 == '\0') {
    FUN_1802b54c0(&GridPieceObjShapeShifter_<_AnimateShiftIdx>d__11_TypeInfo);
    DAT_1834420d0 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(GridPieceObjShapeShifter_<_AnimateShiftIdx>d__11_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(int32_t *)&msg[2].klass = idx;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjShapeShifter :: private Vector3 GetTgtPlatformScale(int idx) { } | RVA 0x449110 | VA 0x180449110 | Ghidra 函数: GridPieceObjShapeShifter$$GetTgtPlatformScale ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
GridPieceObjShapeShifter__GetTgtPlatformScale
          (UnityEngine_Vector3_o *__return_storage_ptr__,GridPieceObjShapeShifter_o *__this,
          int32_t idx,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  undefined8 uVar4;
  
  if (idx != 1) {
    if (DAT_183441c9d == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441c9d = '\x01';
    }
    pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
    fVar3 = (pUVar2->oneVector).fields.y;
    fVar1 = (pUVar2->oneVector).fields.z;
    (__return_storage_ptr__->fields).x = (pUVar2->oneVector).fields.x;
    (__return_storage_ptr__->fields).y = fVar3;
    (__return_storage_ptr__->fields).z = fVar1;
    return __return_storage_ptr__;
  }
  if (DAT_183441c9d == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441c9d = '\x01';
  }
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  uVar4._0_4_ = (pUVar2->oneVector).fields.x;
  uVar4._4_4_ = (pUVar2->oneVector).fields.y;
  fVar1 = (pUVar2->oneVector).fields.z;
  uVar4 = CONCAT44((pUVar2->oneVector).fields.y * 0.75,(float)uVar4 * 0.75);
  (__return_storage_ptr__->fields).x = (float)(int)uVar4;
  (__return_storage_ptr__->fields).y = (float)(int)((ulonglong)uVar4 >> 0x20);
  (__return_storage_ptr__->fields).z = fVar1 * 0.75;
  return __return_storage_ptr__;
}

/* ==================== GridPieceObjShapeShifter :: private Vector3 GetTgtPlatformRot(int idx) { } | RVA 0x4490A0 | VA 0x1804490A0 | Ghidra 函数: GridPieceObjShapeShifter$$GetTgtPlatformRot ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
GridPieceObjShapeShifter__GetTgtPlatformRot
          (UnityEngine_Vector3_o *__return_storage_ptr__,GridPieceObjShapeShifter_o *__this,
          int32_t idx,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  
  if (idx != 1) {
    if (DAT_183441b81 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441b81 = '\x01';
    }
    pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
    fVar3 = (pUVar2->zeroVector).fields.y;
    fVar1 = (pUVar2->zeroVector).fields.z;
    (__return_storage_ptr__->fields).x = (pUVar2->zeroVector).fields.x;
    (__return_storage_ptr__->fields).y = fVar3;
    (__return_storage_ptr__->fields).z = fVar1;
    return __return_storage_ptr__;
  }
  (__return_storage_ptr__->fields).y = 45.0;
  (__return_storage_ptr__->fields).z = 0.0;
  (__return_storage_ptr__->fields).x = 0.0;
  return __return_storage_ptr__;
}

/* ==================== GridPieceObjShapeShifter :: public override void RegisterColliders() { } | RVA 0x4493B0 | VA 0x1804493B0 | Ghidra 函数: GridPieceObjShapeShifter$$RegisterColliders ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShapeShifter__RegisterColliders
               (GridPieceObjShapeShifter_o *__this,MethodInfo *method)

{
  GridMgr_o *pGVar1;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar2;
  UnityEngine_Collider2D_array *pUVar3;
  uint uVar4;
  longlong lVar5;
  
  if (DAT_1834420d1 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Add__);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_1834420d1 = '\x01';
  }
  pUVar3 = (__this->fields).ShiftColliders;
  uVar4 = 0;
  if (pUVar3 != (UnityEngine_Collider2D_array *)0x0) {
    lVar5 = 0x20;
    do {
      if (*(int *)&pUVar3->max_length <= (int)uVar4) {
        return;
      }
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar1 = GridMgr_TypeInfo->static_fields->I;
      if ((pGVar1 == (GridMgr_o *)0x0) ||
         (pUVar3 = (__this->fields).ShiftColliders, pUVar3 == (UnityEngine_Collider2D_array *)0x0))
      break;
      if (*(uint *)&pUVar3->max_length <= uVar4) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                  (pGVar1->fields).PieceColDict;
      if (__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) break;
      System_Collections_Generic_Dictionary<object,_object>__Add
                (__this_00,*(Il2CppObject **)((longlong)pUVar3->m_Items + lVar5 + -0x20),
                 (Il2CppObject *)__this,
                 (MethodInfo_1003100 *)
                 Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Add__);
      pUVar3 = (__this->fields).ShiftColliders;
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
    } while (pUVar3 != (UnityEngine_Collider2D_array *)0x0);
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjShapeShifter :: public override void DeregisterColliders() { } | RVA 0x448FB0 | VA 0x180448FB0 | Ghidra 函数: GridPieceObjShapeShifter$$DeregisterColliders ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShapeShifter__DeregisterColliders
               (GridPieceObjShapeShifter_o *__this,MethodInfo *method)

{
  GridMgr_o *pGVar1;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar2;
  UnityEngine_Collider2D_array *pUVar3;
  uint uVar4;
  longlong lVar5;
  
  if (DAT_1834420d2 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Remove__);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_1834420d2 = '\x01';
  }
  pUVar3 = (__this->fields).ShiftColliders;
  uVar4 = 0;
  if (pUVar3 != (UnityEngine_Collider2D_array *)0x0) {
    lVar5 = 0x20;
    do {
      if (*(int *)&pUVar3->max_length <= (int)uVar4) {
        return;
      }
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar1 = GridMgr_TypeInfo->static_fields->I;
      if ((pGVar1 == (GridMgr_o *)0x0) ||
         (pUVar3 = (__this->fields).ShiftColliders, pUVar3 == (UnityEngine_Collider2D_array *)0x0))
      break;
      if (*(uint *)&pUVar3->max_length <= uVar4) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                  (pGVar1->fields).PieceColDict;
      if (__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) break;
      System_Collections_Generic_Dictionary<object,_object>__Remove
                (__this_00,*(Il2CppObject **)((longlong)pUVar3->m_Items + lVar5 + -0x20),
                 (MethodInfo_1008720 *)
                 Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Remove__);
      pUVar3 = (__this->fields).ShiftColliders;
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
    } while (pUVar3 != (UnityEngine_Collider2D_array *)0x0);
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjShapeShifter :: public override void ResetSprite() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjShapeShifter :: public void .ctor() { } | RVA 0x449C30 | VA 0x180449C30 | Ghidra 函数: GridPieceObjShapeShifter$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShapeShifter___ctor(GridPieceObjShapeShifter_o *__this,MethodInfo *method)

{
  (__this->fields).MinShapeShiftCycle = 1.0;
  (__this->fields).MaxShapeShiftCycle = 2.0;
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjShapeShifter.<_AnimateShiftIdx>d__11 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjShapeShifter.<_AnimateShiftIdx>d__11 :: private bool MoveNext() { } | RVA 0x450530 | VA 0x180450530 | Ghidra 函数: GridPieceObjShapeShifter.<_AnimateShiftIdx>d__11$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjShapeShifter_<_AnimateShiftIdx>d__11__MoveNext
               (GridPieceObjShapeShifter___AnimateShiftIdx_d__11_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  int32_t idx;
  float fVar7;
  GridPieceObjShapeShifter_o *__this_00;
  EnemyMeshController_o *pEVar8;
  UnityEngine_Component_o *pUVar9;
  UnityEngine_Vector3_StaticFields *pUVar10;
  GridPieceInst_o *__this_01;
  GridPieceShadow_o *pGVar11;
  TimeMgr_o *pTVar12;
  code *pcVar13;
  bool bVar14;
  undefined uVar15;
  UnityEngine_Transform_o *pUVar16;
  UnityEngine_Vector3_o *pUVar17;
  GridPieceInfo_o *pGVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  float fVar21;
  float fVar22;
  float fStack_58;
  float fStack_54;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_1834420d3 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834420d3 = '\x01';
  }
  iVar6 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar6 == 0) {
    (__this->fields).__1__state = -1;
    uVar20 = aUStack_48[0].fields._0_8_;
    if ((((__this_00 == (GridPieceObjShapeShifter_o *)0x0) ||
         (pEVar8 = (__this_00->fields).super.MeshController, pEVar8 == (EnemyMeshController_o *)0x0)
         ) || (pUVar9 = (UnityEngine_Component_o *)(pEVar8->fields).RendPlatform,
              pUVar9 == (UnityEngine_Component_o *)0x0)) ||
       (pUVar16 = UnityEngine_Component__get_transform(pUVar9,(MethodInfo *)0x0),
       uVar20 = aUStack_48[0].fields._0_8_, pUVar16 == (UnityEngine_Transform_o *)0x0))
    goto LAB_180450ebe;
    pUVar17 = UnityEngine_Transform__get_localScale(aUStack_48,pUVar16,(MethodInfo *)0x0);
    fVar22 = (pUVar17->fields).z;
    fVar21 = (pUVar17->fields).y;
    (__this->fields)._startScale_5__2.fields.x = (pUVar17->fields).x;
    (__this->fields)._startScale_5__2.fields.y = fVar21;
    (__this->fields)._startScale_5__2.fields.z = fVar22;
    pEVar8 = (__this_00->fields).super.MeshController;
    uVar20 = aUStack_48[0].fields._0_8_;
    if (((pEVar8 == (EnemyMeshController_o *)0x0) ||
        (pUVar9 = (UnityEngine_Component_o *)(pEVar8->fields).RendPlatform,
        pUVar9 == (UnityEngine_Component_o *)0x0)) ||
       (pUVar16 = UnityEngine_Component__get_transform(pUVar9,(MethodInfo *)0x0),
       uVar20 = aUStack_48[0].fields._0_8_, pUVar16 == (UnityEngine_Transform_o *)0x0))
    goto LAB_180450ebe;
    pUVar17 = UnityEngine_Transform__get_localEulerAngles(aUStack_48,pUVar16,(MethodInfo *)0x0);
    idx = (__this->fields).idx;
    fVar22 = (pUVar17->fields).z;
    fVar21 = (pUVar17->fields).y;
    (__this->fields)._startRot_5__3.fields.x = (pUVar17->fields).x;
    (__this->fields)._startRot_5__3.fields.y = fVar21;
    (__this->fields)._startRot_5__3.fields.z = fVar22;
    pUVar17 = GridPieceObjShapeShifter__GetTgtPlatformScale
                        (aUStack_48,__this_00,idx,(MethodInfo *)0x0);
    iVar6 = (__this->fields).idx;
    fVar21 = (pUVar17->fields).y;
    fVar22 = (pUVar17->fields).z;
    (__this->fields)._tgtScale_5__4.fields.x = (pUVar17->fields).x;
    (__this->fields)._tgtScale_5__4.fields.y = fVar21;
    (__this->fields)._tgtScale_5__4.fields.z = fVar22;
    if (iVar6 == 1) {
      fVar21 = 45.0;
      uVar19._0_4_ = 0.0;
      uVar19._4_4_ = 0.0;
      fVar22 = 0.0;
    }
    else {
      if (DAT_183441b81 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441b81 = '\x01';
      }
      pUVar10 = UnityEngine_Vector3_TypeInfo->static_fields;
      uVar19._0_4_ = (pUVar10->zeroVector).fields.x;
      uVar19._4_4_ = (pUVar10->zeroVector).fields.y;
      fVar22 = (pUVar10->zeroVector).fields.z;
      fVar21 = SUB84(uVar19,4);
      aUStack_48[0].fields._0_8_ = uVar19;
    }
    uVar20 = CONCAT44(fVar21,(float)uVar19);
    (__this->fields)._tgtRot_5__5.fields.x = (float)(int)uVar20;
    (__this->fields)._tgtRot_5__5.fields.y = (float)(int)((ulonglong)uVar20 >> 0x20);
    (__this->fields)._tgtRot_5__5.fields.z = fVar22;
    __this_01 = (__this_00->fields).super.Inst;
    uVar20 = aUStack_48[0].fields._0_8_;
    if (__this_01 == (GridPieceInst_o *)0x0) goto LAB_180450ebe;
    pGVar18 = GridPieceInst__GetInfo(__this_01,(MethodInfo *)0x0);
    if (DAT_183441b81 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441b81 = '\x01';
    }
    pUVar10 = UnityEngine_Vector3_TypeInfo->static_fields;
    fVar21 = (pUVar10->zeroVector).fields.y;
    fVar22 = (pUVar10->zeroVector).fields.z;
    (__this->fields)._startShadowScale_5__6.fields.x = (pUVar10->zeroVector).fields.x;
    (__this->fields)._startShadowScale_5__6.fields.y = fVar21;
    (__this->fields)._startShadowScale_5__6.fields.z = fVar22;
    if (DAT_183441b81 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441b81 = '\x01';
    }
    pUVar10 = UnityEngine_Vector3_TypeInfo->static_fields;
    fVar21 = (pUVar10->zeroVector).fields.y;
    fVar22 = (pUVar10->zeroVector).fields.z;
    (__this->fields)._tgtShadowScale_5__7.fields.x = (pUVar10->zeroVector).fields.x;
    (__this->fields)._tgtShadowScale_5__7.fields.y = fVar21;
    (__this->fields)._tgtShadowScale_5__7.fields.z = fVar22;
    if (DAT_183441b81 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441b81 = '\x01';
    }
    pUVar10 = UnityEngine_Vector3_TypeInfo->static_fields;
    fVar21 = (pUVar10->zeroVector).fields.y;
    fVar22 = (pUVar10->zeroVector).fields.z;
    (__this->fields)._startShadowRot_5__8.fields.x = (pUVar10->zeroVector).fields.x;
    (__this->fields)._startShadowRot_5__8.fields.y = fVar21;
    (__this->fields)._startShadowRot_5__8.fields.z = fVar22;
    if (DAT_183441b81 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441b81 = '\x01';
    }
    pUVar10 = UnityEngine_Vector3_TypeInfo->static_fields;
    fVar21 = (pUVar10->zeroVector).fields.y;
    fVar22 = (pUVar10->zeroVector).fields.z;
    (__this->fields)._tgtShadowRot_5__9.fields.x = (pUVar10->zeroVector).fields.x;
    (__this->fields)._tgtShadowRot_5__9.fields.y = fVar21;
    (__this->fields)._tgtShadowRot_5__9.fields.z = fVar22;
    pGVar11 = (__this_00->fields).super.Shadow;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar14 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pGVar11,(UnityEngine_Object_o *)0x0,
                        (MethodInfo *)0x0);
    if (bVar14) {
      pGVar11 = (__this_00->fields).super.Shadow;
      uVar20 = aUStack_48[0].fields._0_8_;
      if ((pGVar11 == (GridPieceShadow_o *)0x0) ||
         (pUVar16 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pGVar11,(MethodInfo *)0x0),
         uVar20 = aUStack_48[0].fields._0_8_, pUVar16 == (UnityEngine_Transform_o *)0x0))
      goto LAB_180450ebe;
      pUVar17 = UnityEngine_Transform__get_localScale(aUStack_48,pUVar16,(MethodInfo *)0x0);
      fVar7 = (pUVar17->fields).y;
      fVar22 = (pUVar17->fields).z;
      fVar21 = (__this->fields)._tgtScale_5__4.fields.z;
      (__this->fields)._startShadowScale_5__6.fields.x = (pUVar17->fields).x;
      (__this->fields)._startShadowScale_5__6.fields.y = fVar7;
      fVar7 = (__this->fields)._tgtScale_5__4.fields.y;
      (__this->fields)._tgtShadowScale_5__7.fields.x = (__this->fields)._tgtScale_5__4.fields.x;
      (__this->fields)._tgtShadowScale_5__7.fields.y = fVar7;
      (__this->fields)._tgtShadowScale_5__7.fields.z = fVar21;
      (__this->fields)._startShadowScale_5__6.fields.z = fVar22;
      uVar20 = aUStack_48[0].fields._0_8_;
      if (pGVar18 == (GridPieceInfo_o *)0x0) goto LAB_180450ebe;
      aUStack_48[0].fields.x = (pGVar18->fields).ShadowScale.fields.x;
      aUStack_48[0].fields.y = (pGVar18->fields).ShadowScale.fields.y;
      fVar7 = (pGVar18->fields).ShadowScale.fields.z;
      pGVar11 = (__this_00->fields).super.Shadow;
      fVar22 = (__this->fields)._tgtShadowScale_5__7.fields.y;
      (__this->fields)._tgtShadowScale_5__7.fields.x =
           (float)aUStack_48[0].fields._0_8_ * (__this->fields)._tgtShadowScale_5__7.fields.x;
      fVar21 = (__this->fields)._tgtShadowScale_5__7.fields.z;
      (__this->fields)._tgtShadowScale_5__7.fields.y = SUB84(aUStack_48[0].fields._0_8_,4) * fVar22;
      (__this->fields)._tgtShadowScale_5__7.fields.z = fVar7 * fVar21;
      uVar20 = aUStack_48[0].fields._0_8_;
      if ((pGVar11 == (GridPieceShadow_o *)0x0) ||
         (pUVar16 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pGVar11,(MethodInfo *)0x0),
         uVar20 = aUStack_48[0].fields._0_8_, pUVar16 == (UnityEngine_Transform_o *)0x0))
      goto LAB_180450ebe;
      pUVar17 = UnityEngine_Transform__get_localEulerAngles(aUStack_48,pUVar16,(MethodInfo *)0x0);
      fVar7 = (pUVar17->fields).y;
      fVar22 = (pUVar17->fields).z;
      fVar21 = (__this->fields)._tgtRot_5__5.fields.z;
      (__this->fields)._startShadowRot_5__8.fields.x = (pUVar17->fields).x;
      (__this->fields)._startShadowRot_5__8.fields.y = fVar7;
      fVar7 = (__this->fields)._tgtRot_5__5.fields.y;
      (__this->fields)._tgtShadowRot_5__9.fields.x = (__this->fields)._tgtRot_5__5.fields.x;
      (__this->fields)._tgtShadowRot_5__9.fields.y = fVar7;
      (__this->fields)._tgtShadowRot_5__9.fields.z = fVar21;
      (__this->fields)._startShadowRot_5__8.fields.z = fVar22;
      fVar22 = (__this->fields)._tgtShadowRot_5__9.fields.y;
      (__this->fields)._tgtShadowRot_5__9.fields.y = fVar21;
      (__this->fields)._tgtShadowRot_5__9.fields.z = fVar22;
    }
    pTVar12 = TimeMgr_TypeInfo->static_fields->I;
    uVar20 = aUStack_48[0].fields._0_8_;
    if (pTVar12 == (TimeMgr_o *)0x0) goto LAB_180450ebe;
    (__this->fields)._startTime_5__10 = (pTVar12->fields)._gameTime;
    (__this->fields)._len_5__11 = 0.2;
  }
  else {
    if (iVar6 != 1) {
      return (bool)0;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar12 = TimeMgr_TypeInfo->static_fields->I;
  uVar20 = aUStack_48[0].fields._0_8_;
  if (pTVar12 != (TimeMgr_o *)0x0) {
    fVar22 = (__this->fields)._len_5__11;
    if ((pTVar12->fields)._gameTime - (__this->fields)._startTime_5__10 < fVar22) {
      fVar22 = ((pTVar12->fields)._gameTime - (__this->fields)._startTime_5__10) / fVar22;
      if (((__this_00 != (GridPieceObjShapeShifter_o *)0x0) &&
          (pEVar8 = (__this_00->fields).super.MeshController, pEVar8 != (EnemyMeshController_o *)0x0
          )) && (pUVar9 = (UnityEngine_Component_o *)(pEVar8->fields).RendPlatform,
                pUVar9 != (UnityEngine_Component_o *)0x0)) {
        pUVar16 = UnityEngine_Component__get_transform(pUVar9,(MethodInfo *)0x0);
        uVar1._0_4_ = (__this->fields)._tgtScale_5__4.fields.x;
        uVar1._4_4_ = (__this->fields)._tgtScale_5__4.fields.y;
        uVar20._0_4_ = (__this->fields)._startScale_5__2.fields.x;
        uVar20._4_4_ = (__this->fields)._startScale_5__2.fields.y;
        if (fVar22 < 0.0) {
          fVar21 = 0.0;
        }
        else {
          fVar21 = fVar22;
          if (1.0 < fVar22) {
            fVar21 = 1.0;
          }
        }
        fStack_58 = (float)uVar1;
        fStack_54 = (float)((ulonglong)uVar1 >> 0x20);
        aUStack_48[0].fields.x = (float)uVar20;
        aUStack_48[0].fields.y = SUB84(uVar20,4);
        aUStack_48[0].fields.x =
             (fStack_58 - aUStack_48[0].fields.x) * fVar21 + aUStack_48[0].fields.x;
        if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
          aUStack_48[0].fields.y =
               (fStack_54 - aUStack_48[0].fields.y) * fVar21 + aUStack_48[0].fields.y;
          aUStack_48[0].fields.z =
               ((__this->fields)._tgtScale_5__4.fields.z -
               (__this->fields)._startScale_5__2.fields.z) * fVar21 +
               (__this->fields)._startScale_5__2.fields.z;
          UnityEngine_Transform__set_localScale(pUVar16,aUStack_48,(MethodInfo *)0x0);
          pEVar8 = (__this_00->fields).super.MeshController;
          uVar20 = aUStack_48[0].fields._0_8_;
          if ((pEVar8 != (EnemyMeshController_o *)0x0) &&
             (pUVar9 = (UnityEngine_Component_o *)(pEVar8->fields).RendPlatform,
             pUVar9 != (UnityEngine_Component_o *)0x0)) {
            pUVar16 = UnityEngine_Component__get_transform(pUVar9,(MethodInfo *)0x0);
            uVar20._0_4_ = (__this->fields)._tgtRot_5__5.fields.x;
            uVar20._4_4_ = (__this->fields)._tgtRot_5__5.fields.y;
            uVar2._0_4_ = (__this->fields)._startRot_5__3.fields.x;
            uVar2._4_4_ = (__this->fields)._startRot_5__3.fields.y;
            if (fVar22 < 0.0) {
              fVar21 = 0.0;
            }
            else {
              fVar21 = fVar22;
              if (1.0 < fVar22) {
                fVar21 = 1.0;
              }
            }
            aUStack_48[0].fields.x = (float)uVar20;
            aUStack_48[0].fields.y = SUB84(uVar20,4);
            fStack_58 = (float)uVar2;
            fStack_54 = (float)((ulonglong)uVar2 >> 0x20);
            aUStack_48[0].fields.x = (aUStack_48[0].fields.x - fStack_58) * fVar21 + fStack_58;
            if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
              aUStack_48[0].fields.y = (aUStack_48[0].fields.y - fStack_54) * fVar21 + fStack_54;
              aUStack_48[0].fields.z =
                   ((__this->fields)._tgtRot_5__5.fields.z -
                   (__this->fields)._startRot_5__3.fields.z) * fVar21 +
                   (__this->fields)._startRot_5__3.fields.z;
              UnityEngine_Transform__set_localEulerAngles(pUVar16,aUStack_48,(MethodInfo *)0x0);
              pEVar8 = (__this_00->fields).super.MeshController;
              uVar20 = aUStack_48[0].fields._0_8_;
              if ((pEVar8 != (EnemyMeshController_o *)0x0) &&
                 (pUVar16 = (pEVar8->fields).WrapperChar, pUVar16 != (UnityEngine_Transform_o *)0x0)
                 ) {
                pUVar16 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pUVar16,(MethodInfo *)0x0);
                uVar20._0_4_ = (__this->fields)._tgtScale_5__4.fields.x;
                uVar20._4_4_ = (__this->fields)._tgtScale_5__4.fields.y;
                uVar3._0_4_ = (__this->fields)._startScale_5__2.fields.x;
                uVar3._4_4_ = (__this->fields)._startScale_5__2.fields.y;
                if (fVar22 < 0.0) {
                  fVar21 = 0.0;
                }
                else {
                  fVar21 = fVar22;
                  if (1.0 < fVar22) {
                    fVar21 = 1.0;
                  }
                }
                aUStack_48[0].fields.x = (float)uVar20;
                aUStack_48[0].fields.y = SUB84(uVar20,4);
                fStack_58 = (float)uVar3;
                fStack_54 = (float)((ulonglong)uVar3 >> 0x20);
                aUStack_48[0].fields.x = (aUStack_48[0].fields.x - fStack_58) * fVar21 + fStack_58;
                if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
                  aUStack_48[0].fields.y = (aUStack_48[0].fields.y - fStack_54) * fVar21 + fStack_54
                  ;
                  aUStack_48[0].fields.z =
                       ((__this->fields)._tgtScale_5__4.fields.z -
                       (__this->fields)._startScale_5__2.fields.z) * fVar21 +
                       (__this->fields)._startScale_5__2.fields.z;
                  UnityEngine_Transform__set_localScale(pUVar16,aUStack_48,(MethodInfo *)0x0);
                  pGVar11 = (__this_00->fields).super.Shadow;
                  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  bVar14 = UnityEngine_Object__op_Inequality
                                     ((UnityEngine_Object_o *)pGVar11,(UnityEngine_Object_o *)0x0,
                                      (MethodInfo *)0x0);
                  if (!bVar14) {
LAB_180450cfa:
                    (__this->fields).__1__state = 1;
                    (__this->fields).__2__current = 0.0;
                    return true;
                  }
                  pGVar11 = (__this_00->fields).super.Shadow;
                  uVar20 = aUStack_48[0].fields._0_8_;
                  if (pGVar11 != (GridPieceShadow_o *)0x0) {
                    pUVar16 = UnityEngine_Component__get_transform
                                        ((UnityEngine_Component_o *)pGVar11,(MethodInfo *)0x0);
                    uVar20._0_4_ = (__this->fields)._tgtShadowScale_5__7.fields.x;
                    uVar20._4_4_ = (__this->fields)._tgtShadowScale_5__7.fields.y;
                    uVar4._0_4_ = (__this->fields)._startShadowScale_5__6.fields.x;
                    uVar4._4_4_ = (__this->fields)._startShadowScale_5__6.fields.y;
                    if (fVar22 < 0.0) {
                      fVar21 = 0.0;
                    }
                    else {
                      fVar21 = fVar22;
                      if (1.0 < fVar22) {
                        fVar21 = 1.0;
                      }
                    }
                    aUStack_48[0].fields.x = (float)uVar20;
                    aUStack_48[0].fields.y = SUB84(uVar20,4);
                    fStack_58 = (float)uVar4;
                    fStack_54 = (float)((ulonglong)uVar4 >> 0x20);
                    aUStack_48[0].fields.x =
                         (aUStack_48[0].fields.x - fStack_58) * fVar21 + fStack_58;
                    if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
                      aUStack_48[0].fields.y =
                           (aUStack_48[0].fields.y - fStack_54) * fVar21 + fStack_54;
                      aUStack_48[0].fields.z =
                           ((__this->fields)._tgtShadowScale_5__7.fields.z -
                           (__this->fields)._startShadowScale_5__6.fields.z) * fVar21 +
                           (__this->fields)._startShadowScale_5__6.fields.z;
                      UnityEngine_Transform__set_localScale(pUVar16,aUStack_48,(MethodInfo *)0x0);
                      pGVar11 = (__this_00->fields).super.Shadow;
                      uVar20 = aUStack_48[0].fields._0_8_;
                      if (pGVar11 != (GridPieceShadow_o *)0x0) {
                        pUVar16 = UnityEngine_Component__get_transform
                                            ((UnityEngine_Component_o *)pGVar11,(MethodInfo *)0x0);
                        uVar20._0_4_ = (__this->fields)._tgtShadowRot_5__9.fields.x;
                        uVar20._4_4_ = (__this->fields)._tgtShadowRot_5__9.fields.y;
                        uVar5._0_4_ = (__this->fields)._startShadowRot_5__8.fields.x;
                        uVar5._4_4_ = (__this->fields)._startShadowRot_5__8.fields.y;
                        if (fVar22 < 0.0) {
                          fVar22 = 0.0;
                        }
                        else if (1.0 < fVar22) {
                          fVar22 = 1.0;
                        }
                        aUStack_48[0].fields.x = (float)uVar20;
                        aUStack_48[0].fields.y = SUB84(uVar20,4);
                        fStack_58 = (float)uVar5;
                        fStack_54 = (float)((ulonglong)uVar5 >> 0x20);
                        if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
                          aUStack_48[0].fields.y =
                               (aUStack_48[0].fields.y - fStack_54) * fVar22 + fStack_54;
                          aUStack_48[0].fields.x =
                               (aUStack_48[0].fields.x - fStack_58) * fVar22 + fStack_58;
                          aUStack_48[0].fields.z =
                               ((__this->fields)._tgtShadowRot_5__9.fields.z -
                               (__this->fields)._startShadowRot_5__8.fields.z) * fVar22 +
                               (__this->fields)._startShadowRot_5__8.fields.z;
                          UnityEngine_Transform__set_localEulerAngles
                                    (pUVar16,aUStack_48,(MethodInfo *)0x0);
                          goto LAB_180450cfa;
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
    }
    else if ((((__this_00 != (GridPieceObjShapeShifter_o *)0x0) &&
              (pEVar8 = (__this_00->fields).super.MeshController,
              pEVar8 != (EnemyMeshController_o *)0x0)) &&
             (pUVar9 = (UnityEngine_Component_o *)(pEVar8->fields).RendPlatform,
             pUVar9 != (UnityEngine_Component_o *)0x0)) &&
            (pUVar16 = UnityEngine_Component__get_transform(pUVar9,(MethodInfo *)0x0),
            uVar20 = aUStack_48[0].fields._0_8_, pUVar16 != (UnityEngine_Transform_o *)0x0)) {
      aUStack_48[0].fields.z = (__this->fields)._tgtScale_5__4.fields.z;
      aUStack_48[0].fields.x = (__this->fields)._tgtScale_5__4.fields.x;
      aUStack_48[0].fields.y = (__this->fields)._tgtScale_5__4.fields.y;
      UnityEngine_Transform__set_localScale(pUVar16,aUStack_48,(MethodInfo *)0x0);
      pEVar8 = (__this_00->fields).super.MeshController;
      uVar20 = aUStack_48[0].fields._0_8_;
      if (((pEVar8 != (EnemyMeshController_o *)0x0) &&
          (pUVar16 = (pEVar8->fields).WrapperChar, pUVar16 != (UnityEngine_Transform_o *)0x0)) &&
         (pUVar16 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pUVar16,(MethodInfo *)0x0),
         uVar20 = aUStack_48[0].fields._0_8_, pUVar16 != (UnityEngine_Transform_o *)0x0)) {
        aUStack_48[0].fields.z = (__this->fields)._tgtScale_5__4.fields.z;
        aUStack_48[0].fields.x = (__this->fields)._tgtScale_5__4.fields.x;
        aUStack_48[0].fields.y = (__this->fields)._tgtScale_5__4.fields.y;
        UnityEngine_Transform__set_localScale(pUVar16,aUStack_48,(MethodInfo *)0x0);
        pEVar8 = (__this_00->fields).super.MeshController;
        uVar20 = aUStack_48[0].fields._0_8_;
        if (((pEVar8 != (EnemyMeshController_o *)0x0) &&
            (pUVar9 = (UnityEngine_Component_o *)(pEVar8->fields).RendPlatform,
            pUVar9 != (UnityEngine_Component_o *)0x0)) &&
           (pUVar16 = UnityEngine_Component__get_transform(pUVar9,(MethodInfo *)0x0),
           uVar20 = aUStack_48[0].fields._0_8_, pUVar16 != (UnityEngine_Transform_o *)0x0)) {
          aUStack_48[0].fields.z = (__this->fields)._tgtRot_5__5.fields.z;
          aUStack_48[0].fields.x = (__this->fields)._tgtRot_5__5.fields.x;
          aUStack_48[0].fields.y = (__this->fields)._tgtRot_5__5.fields.y;
          UnityEngine_Transform__set_localEulerAngles(pUVar16,aUStack_48,(MethodInfo *)0x0);
          pGVar11 = (__this_00->fields).super.Shadow;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar14 = UnityEngine_Object__op_Inequality
                             ((UnityEngine_Object_o *)pGVar11,(UnityEngine_Object_o *)0x0,
                              (MethodInfo *)0x0);
          if (!bVar14) {
            return false;
          }
          pGVar11 = (__this_00->fields).super.Shadow;
          uVar20 = aUStack_48[0].fields._0_8_;
          if ((pGVar11 != (GridPieceShadow_o *)0x0) &&
             (pUVar16 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)pGVar11,(MethodInfo *)0x0),
             uVar20 = aUStack_48[0].fields._0_8_, pUVar16 != (UnityEngine_Transform_o *)0x0)) {
            aUStack_48[0].fields.z = (__this->fields)._tgtShadowScale_5__7.fields.z;
            aUStack_48[0].fields.x = (__this->fields)._tgtShadowScale_5__7.fields.x;
            aUStack_48[0].fields.y = (__this->fields)._tgtShadowScale_5__7.fields.y;
            UnityEngine_Transform__set_localScale(pUVar16,aUStack_48,(MethodInfo *)0x0);
            pGVar11 = (__this_00->fields).super.Shadow;
            uVar20 = aUStack_48[0].fields._0_8_;
            if ((pGVar11 != (GridPieceShadow_o *)0x0) &&
               (pUVar16 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pGVar11,(MethodInfo *)0x0),
               uVar20 = aUStack_48[0].fields._0_8_, pUVar16 != (UnityEngine_Transform_o *)0x0)) {
              aUStack_48[0].fields.z = (__this->fields)._tgtShadowRot_5__9.fields.z;
              aUStack_48[0].fields.x = (__this->fields)._tgtShadowRot_5__9.fields.x;
              aUStack_48[0].fields.y = (__this->fields)._tgtShadowRot_5__9.fields.y;
              UnityEngine_Transform__set_localEulerAngles(pUVar16,aUStack_48,(MethodInfo *)0x0);
              return (bool)0;
            }
          }
        }
      }
    }
  }
LAB_180450ebe:
  aUStack_48[0].fields._0_8_ = uVar20;
  FUN_1802b5710();
  pcVar13 = (code *)swi(3);
  uVar15 = (*pcVar13)();
  return (bool)uVar15;
}

/* ==================== GridPieceObjShapeShifter.<_AnimateShiftIdx>d__11 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjShapeShifter.<_AnimateShiftIdx>d__11 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x450ED0 | VA 0x180450ED0 | Ghidra 函数: GridPieceObjShapeShifter.<_AnimateShiftIdx>d__11$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShapeShifter_<_AnimateShiftIdx>d__11__System_Collections_IEnumerator_Reset
               (GridPieceObjShapeShifter___AnimateShiftIdx_d__11_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjShapeShifter_<_AnimateShiftIdx>d__11_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjShapeShifter.<_AnimateShiftIdx>d__11 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== GridPieceObjShapeShifter.<_MyUpdate>d__9 :: private bool MoveNext() { } | RVA 0x452A20 | VA 0x180452A20 | Ghidra 函数: GridPieceObjShapeShifter.<_MyUpdate>d__9$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjShapeShifter_<_MyUpdate>d__9__MoveNext
               (GridPieceObjShapeShifter___MyUpdate_d__9_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  GridPieceObjShapeShifter_o *__this_00;
  GridPieceInst_o *pGVar3;
  BattleSaveData_o *pBVar4;
  UnityEngine_Collider2D_array *pUVar5;
  LevelMgr_o *pLVar6;
  code *pcVar7;
  char cVar8;
  bool bVar9;
  undefined uVar10;
  float fVar11;
  float fVar12;
  
  if (DAT_1834420d4 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    DAT_1834420d4 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_180452c91;
    fVar1 = (pBVar4->fields).ElapsedTime;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar6 = LevelMgr_TypeInfo->static_fields->I;
    if ((pLVar6 == (LevelMgr_o *)0x0) ||
       (fVar11 = LevelMgr__GetTurnLen(pLVar6,(MethodInfo *)0x0),
       __this_00 == (GridPieceObjShapeShifter_o *)0x0)) goto LAB_180452c91;
    fVar12 = UnityEngine_Random__Range
                       ((__this_00->fields).MinShapeShiftCycle,
                        (__this_00->fields).MaxShapeShiftCycle,(MethodInfo *)0x0);
    (__this->fields)._nextShiftTime_5__2 = fVar12 * fVar11 + fVar1;
    pGVar3 = (__this_00->fields).super.Inst;
    if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_180452c91;
    GridPieceInst__GetInfo(pGVar3,(MethodInfo *)0x0);
  }
  else {
    if ((iVar2 != 1) && (iVar2 != 2)) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjShapeShifter_o *)0x0) goto LAB_180452c91;
  }
  pGVar3 = (__this_00->fields).super.Inst;
  if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_180452c91;
  if ((pGVar3->fields).CurState == 1) {
    return false;
  }
  if (((pGVar3->fields).CurState == 4) ||
     (cVar8 = (*(__this_00->klass->vtable)._21_IsBottomOfStack.methodPtr)(__this_00), cVar8 == '\0')
     ) {
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
  }
  else {
    pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_180452c91;
    if ((__this->fields)._nextShiftTime_5__2 <= (pBVar4->fields).ElapsedTime) {
      pGVar3 = (__this_00->fields).super.Inst;
      if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_180452c91;
      bVar9 = GridPieceInst__IsFrozen(pGVar3,(MethodInfo *)0x0);
      if (!bVar9) {
        pUVar5 = (__this_00->fields).ShiftColliders;
        if (pUVar5 == (UnityEngine_Collider2D_array *)0x0) {
LAB_180452c91:
          FUN_1802b5710();
          pcVar7 = (code *)swi(3);
          uVar10 = (*pcVar7)();
          return (bool)uVar10;
        }
        GridPieceObjShapeShifter__SetShiftIdx
                  (__this_00,((__this_00->fields).CurShiftIdx + 1) % *(int *)&pUVar5->max_length,
                   false,(MethodInfo *)0x0);
        pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_180452c91;
        fVar1 = (pBVar4->fields).ElapsedTime;
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(LevelMgr_TypeInfo);
        }
        pLVar6 = LevelMgr_TypeInfo->static_fields->I;
        if (pLVar6 == (LevelMgr_o *)0x0) goto LAB_180452c91;
        fVar11 = LevelMgr__GetTurnLen(pLVar6,(MethodInfo *)0x0);
        fVar12 = UnityEngine_Random__Range
                           ((__this_00->fields).MinShapeShiftCycle,
                            (__this_00->fields).MaxShapeShiftCycle,(MethodInfo *)0x0);
        (__this->fields)._nextShiftTime_5__2 = fVar12 * fVar11 + fVar1;
      }
    }
    (__this->fields).__1__state = 2;
    (__this->fields).__2__current = 0.0;
  }
  return true;
}

/* ==================== GridPieceObjShapeShifter.<_MyUpdate>d__9 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x452CE0 | VA 0x180452CE0 | Ghidra 函数: GridPieceObjShapeShifter.<_MyUpdate>d__9$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShapeShifter_<_MyUpdate>d__9__System_Collections_IEnumerator_Reset
               (GridPieceObjShapeShifter___MyUpdate_d__9_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjShapeShifter_<_MyUpdate>d__9_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
