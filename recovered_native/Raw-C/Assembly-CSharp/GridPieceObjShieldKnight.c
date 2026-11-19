/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjShieldKnight :: public override void Init(GridPieceInst inst) { } | RVA 0x449DB0 | VA 0x180449DB0 | Ghidra 函数: GridPieceObjShieldKnight$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShieldKnight__Init
               (GridPieceObjShieldKnight_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  UnityEngine_Quaternion_StaticFields *pUVar1;
  longlong lVar2;
  UnityEngine_Behaviour_o *__this_00;
  code *pcVar3;
  UnityEngine_Transform_o *__this_01;
  SubGridPieceObj_array *pSVar4;
  System_Action_o *__this_02;
  uint uVar5;
  longlong lVar6;
  UnityEngine_Quaternion_o UStack_18;
  
  if (DAT_1834420d5 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&Method_GridPieceObjShieldKnight_MyUpdate__);
    FUN_1802b54c0(&GridPieceObjShieldKnight_TypeInfo);
    DAT_1834420d5 = '\x01';
  }
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  GridPieceObjShieldKnight_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(GridPieceObjShieldKnight_TypeInfo->static_fields);
  __this_01 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (DAT_183441ca0 == '\0') {
    FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
    DAT_183441ca0 = '\x01';
  }
  pUVar1 = UnityEngine_Quaternion_TypeInfo->static_fields;
  if (__this_01 != (UnityEngine_Transform_o *)0x0) {
    UStack_18.fields.x = (pUVar1->identityQuaternion).fields.x;
    UStack_18.fields.y = (pUVar1->identityQuaternion).fields.y;
    UStack_18.fields.z = (pUVar1->identityQuaternion).fields.z;
    UStack_18.fields.w = (pUVar1->identityQuaternion).fields.w;
    UnityEngine_Transform__set_localRotation(__this_01,&UStack_18,(MethodInfo *)0x0);
    pSVar4 = (__this->fields).super.Children;
    uVar5 = 0;
    if (pSVar4 != (SubGridPieceObj_array *)0x0) {
      lVar6 = 0x20;
      while( true ) {
        if (*(int *)&pSVar4->max_length <= (int)uVar5) {
          __this_02 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
          System_Action___ctor__ICF34
                    (__this_02,(Il2CppObject *)__this,
                     (intptr_t)Method_GridPieceObjShieldKnight_MyUpdate__,(MethodInfo *)0x0);
          MECUtl__RunEmulateUpdate
                    (__this_02,(UnityEngine_MonoBehaviour_o *)__this,&(__this->fields)._updateAnim,0
                     ,(MethodInfo *)0x0);
          return;
        }
        if (pSVar4 == (SubGridPieceObj_array *)0x0) break;
        if (*(uint *)&pSVar4->max_length <= uVar5) {
          FUN_1802b5700();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        lVar2 = *(longlong *)((longlong)pSVar4->m_Items + lVar6 + -0x20);
        if ((lVar2 == 0) ||
           (__this_00 = *(UnityEngine_Behaviour_o **)(lVar2 + 0x88),
           __this_00 == (UnityEngine_Behaviour_o *)0x0)) break;
        UnityEngine_Behaviour__set_enabled(__this_00,true,(MethodInfo *)0x0);
        pSVar4 = (__this->fields).super.Children;
        uVar5 = uVar5 + 1;
        lVar6 = lVar6 + 8;
        if (pSVar4 == (SubGridPieceObj_array *)0x0) break;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GridPieceObjShieldKnight :: public override IEnumerator<float> _AnimateEntry(float delay = 0) { } | RVA 0x44AC70 | VA 0x18044AC70 | Ghidra 函数: GridPieceObjShieldKnight$$_AnimateEntry ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjShieldKnight___AnimateEntry
          (GridPieceObjShieldKnight_o *__this,float delay,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834420d6 == '\0') {
    FUN_1802b54c0(&GridPieceObjShieldKnight_<_AnimateEntry>d__8_TypeInfo);
    DAT_1834420d6 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShieldKnight_<_AnimateEntry>d__8_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjShieldKnight :: public override void OnChildDied(SubGridPieceObj child) { } | RVA 0x44A830 | VA 0x18044A830 | Ghidra 函数: GridPieceObjShieldKnight$$OnChildDied ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShieldKnight__OnChildDied
               (GridPieceObjShieldKnight_o *__this,SubGridPieceObj_o *child,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  System_String_o *pSVar2;
  Il2CppObject *msg;
  System_Enum_o SStack_28;
  undefined4 uStack_18;
  
  if (DAT_1834420d7 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834420d7 = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)child);
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._phaseAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  if (DAT_1834420dd == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&ShieldKnightPhase_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_8754);
    DAT_1834420dd = '\x01';
  }
  (__this->fields)._prevPhase = 3;
  SStack_28.klass = (System_Enum_c *)ShieldKnightPhase_TypeInfo;
  SStack_28.monitor = (void *)0xffffffffffffffff;
  uStack_18 = 3;
  pSVar2 = System_Enum__ToString(&SStack_28,(MethodInfo *)0x0);
  pSVar2 = System_String__Concat(StringLiteral_8754,pSVar2,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Debug__Log((Il2CppObject *)pSVar2,(MethodInfo *)0x0);
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._phaseAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  (__this->fields).CurPhase = 3;
  if (DAT_1834420e1 == '\0') {
    FUN_1802b54c0(&GridPieceObjShieldKnight_<_RunRespawningShield>d__21_TypeInfo);
    DAT_1834420e1 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(GridPieceObjShieldKnight_<_RunRespawningShield>d__21_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MVar1 = MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
  (__this->fields)._phaseAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== GridPieceObjShieldKnight :: public override void Die(bool runDeathAnim) { } | RVA 0x449C50 | VA 0x180449C50 | Ghidra 函数: GridPieceObjShieldKnight$$Die ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShieldKnight__Die
               (GridPieceObjShieldKnight_o *__this,bool runDeathAnim,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_1834420d8 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834420d8 = '\x01';
  }
  GridPieceObj__Die((GridPieceObj_o *)__this,runDeathAnim,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._updateAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  MEC_Timing__KillCoroutines
            ((MEC_CoroutineHandle_o)(__this->fields)._phaseAnim.fields._id,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjShieldKnight :: public override void Reset() { } | RVA 0x44A9E0 | VA 0x18044A9E0 | Ghidra 函数: GridPieceObjShieldKnight$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShieldKnight__Reset(GridPieceObjShieldKnight_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_1834420d9 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834420d9 = '\x01';
  }
  GridPieceObj__Reset((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._updateAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  MEC_Timing__KillCoroutines
            ((MEC_CoroutineHandle_o)(__this->fields)._phaseAnim.fields._id,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjShieldKnight :: private void MyUpdate() { } | RVA 0x449F60 | VA 0x180449F60 | Ghidra 函数: GridPieceObjShieldKnight$$MyUpdate ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShieldKnight__MyUpdate(GridPieceObjShieldKnight_o *__this,MethodInfo *method)

{
  float *pfVar1;
  undefined8 uVar2;
  SubGridPieceObj_array *pSVar3;
  TimeMgr_o *pTVar4;
  GridPieceInst_o *__this_00;
  System_Collections_Generic_List_BallObj__o *pSVar5;
  GridMgr_o *pGVar6;
  UpgradeMgr_o *pUVar7;
  code *pcVar8;
  bool bVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Object_o *__this_01;
  UnityEngine_Vector3_o *pUVar11;
  Il2CppObject *arg0;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *message;
  BallMgr_o *pBVar12;
  GridMgr_c *pGVar13;
  int iVar14;
  int32_t index;
  UnityEngine_Object_o *x;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float afStackX_8 [2];
  float afStackX_20 [2];
  UnityEngine_Vector3_o UStack_e8;
  UnityEngine_Vector3_o UStack_d8;
  UnityEngine_Vector3_o UStack_c8;
  UnityEngine_Vector3_o aUStack_b8 [10];
  
  if (DAT_1834420da == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_17311);
    DAT_1834420da = '\x01';
  }
  pSVar3 = (__this->fields).super.Children;
  if (pSVar3 == (SubGridPieceObj_array *)0x0) goto LAB_18044a825;
  if (*(int *)&pSVar3->max_length == 0) {
LAB_18044a81f:
    FUN_1802b5700();
    pcVar8 = (code *)swi(3);
    (*pcVar8)();
    return;
  }
  if (pSVar3->m_Items[0] == (SubGridPieceObj_o *)0x0) goto LAB_18044a825;
  bVar9 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)pSVar3->m_Items[0],(MethodInfo *)0x0);
  if ((bVar9) && ((__this->fields).CurPhase != 3)) {
    pSVar3 = (__this->fields).super.Children;
    if (pSVar3 == (SubGridPieceObj_array *)0x0) goto LAB_18044a825;
    if (*(int *)&pSVar3->max_length == 0) goto LAB_18044a81f;
    if (pSVar3->m_Items[0] == (SubGridPieceObj_o *)0x0) goto LAB_18044a825;
    pUVar10 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pSVar3->m_Items[0],(MethodInfo *)0x0);
    pTVar4 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_18044a825;
    fVar15 = ApproxUtl__LowSin((pTVar4->fields)._gameTime * 4.0,(MethodInfo *)0x0);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_18044a825;
    UStack_e8.fields.x = 0.0;
    UStack_e8.fields.y = -2.0;
    UStack_e8.fields.z = (float)((uint)(fVar15 * 0.1) & 0x7fffffff) - 0.1;
    UnityEngine_Transform__set_localPosition(pUVar10,&UStack_e8,(MethodInfo *)0x0);
  }
  __this_00 = (__this->fields).super.Inst;
  if (__this_00 != (GridPieceInst_o *)0x0) {
    if ((((__this_00->fields).CurState != 0) ||
        (bVar9 = GridPieceInst__IsFrozen(__this_00,(MethodInfo *)0x0), bVar9)) ||
       ((__this->fields).CurPhase == 3)) {
      return;
    }
    x = (UnityEngine_Object_o *)0x0;
    fVar15 = 9999.0;
    index = 0;
    pBVar12 = BallMgr_TypeInfo->static_fields->I;
    if (pBVar12 != (BallMgr_o *)0x0) {
LAB_18044a1c0:
      pSVar5 = (pBVar12->fields).ActiveBalls;
      if (pSVar5 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_18044a825;
      if ((pSVar5->fields)._size <= index) {
        pUVar10 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_18044a825;
        pUVar11 = UnityEngine_Transform__get_position(aUStack_b8,pUVar10,(MethodInfo *)0x0);
        fVar15 = (__this->fields)._tgtX;
        fVar17 = (pUVar11->fields).x;
        if (DAT_183441ed1 == '\0') {
          FUN_1802b54c0(&UnityEngine_Mathf_TypeInfo);
          DAT_183441ed1 = '\x01';
        }
        fVar16 = (float)((uint)fVar15 & 0x7fffffff);
        fVar19 = (float)((uint)fVar17 & 0x7fffffff);
        if (fVar19 <= fVar16) {
          fVar19 = fVar16;
        }
        fVar18 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
        fVar16 = fVar19 * 1e-06;
        if (fVar19 * 1e-06 <= fVar18) {
          fVar16 = fVar18;
        }
        if ((float)((uint)(fVar15 - fVar17) & 0x7fffffff) < fVar16) {
          return;
        }
        fVar15 = (__this->fields)._tgtX;
        fVar17 = (__this->fields)._defaultY;
        pUVar10 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_18044a825;
        pUVar11 = UnityEngine_Transform__get_position(aUStack_b8,pUVar10,(MethodInfo *)0x0);
        fVar19 = fVar15 - (pUVar11->fields).x;
        pTVar4 = TimeMgr_TypeInfo->static_fields->I;
        if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_18044a825;
        fVar16 = (pTVar4->fields)._gameDeltaTime * 6.0;
        if ((float)((uint)fVar19 & 0x7fffffff) < fVar16) {
          UStack_e8.fields.z = 0.0;
          UStack_e8.fields.y = fVar17;
          UStack_e8.fields.x = fVar15;
        }
        else {
          if (fVar19 < 0.0) {
            fVar15 = -1.0;
          }
          else {
            fVar15 = 1.0;
          }
          pUVar10 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_18044a825;
          pUVar11 = UnityEngine_Transform__get_position(aUStack_b8,pUVar10,(MethodInfo *)0x0);
          uVar2._0_4_ = (pUVar11->fields).x;
          uVar2._4_4_ = (pUVar11->fields).y;
          UStack_e8.fields.z = (pUVar11->fields).z + 0.0;
          UStack_e8.fields.y = (float)((ulonglong)uVar2 >> 0x20) + 0.0;
          UStack_e8.fields.x = fVar15 * fVar16 + (float)uVar2;
        }
        GridPieceObj__SetPosition((GridPieceObj_o *)__this,&UStack_e8,(MethodInfo *)0x0);
        return;
      }
      pBVar12 = BallMgr_TypeInfo->static_fields->I;
      if (((pBVar12 == (BallMgr_o *)0x0) ||
          (pSVar5 = (pBVar12->fields).ActiveBalls,
          pSVar5 == (System_Collections_Generic_List_BallObj__o *)0x0)) ||
         (__this_01 = (UnityEngine_Object_o *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar5,index,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<BallObj>_get_Item__),
         __this_01 == (UnityEngine_Object_o *)0x0)) goto LAB_18044a825;
      if ((*(int *)&((UnityEngine_Object_Fields *)&__this_01[1].fields.m_CachedPtr)->m_CachedPtr ==
           0) && (0.0 < *(float *)&((UnityEngine_Object_Fields *)&__this_01[3].fields.m_CachedPtr)->
                                   m_CachedPtr)) {
        pUVar10 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
        if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
          pUVar11 = UnityEngine_Transform__get_position(&UStack_d8,pUVar10,(MethodInfo *)0x0);
          fVar17 = (pUVar11->fields).y - ((__this->fields)._defaultY + 0.5);
          fVar19 = (float)((uint)(fVar17 / *(float *)&((UnityEngine_Object_Fields *)
                                                      &__this_01[3].fields.m_CachedPtr)->m_CachedPtr
                                 ) & 0x7fffffff) * *(float *)((longlong)&__this_01[3].monitor + 4);
          fVar17 = fVar19 * fVar19 + fVar17 * fVar17;
          if (fVar17 < 0.0) {
            fVar17 = (float)FUN_18034cdc0(fVar17);
          }
          else {
            fVar17 = SQRT(fVar17);
          }
          fVar19 = fVar17 / *(float *)&__this_01[3].klass;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar9 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
          if ((!bVar9) && (fVar15 <= fVar19)) goto LAB_18044a5e4;
          pUVar10 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
          if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
            pUVar11 = UnityEngine_Transform__get_position(&UStack_c8,pUVar10,(MethodInfo *)0x0);
            UStack_e8.fields.x = (pUVar11->fields).x;
            UStack_e8.fields.y = (pUVar11->fields).y;
            UStack_e8.fields.z = (pUVar11->fields).z;
            iVar14 = 0;
            fVar17 = (float)*(undefined8 *)((longlong)&__this_01[3].monitor + 4) * fVar17 +
                     (float)UStack_e8.fields._0_8_;
            pGVar13 = GridMgr_TypeInfo;
LAB_18044a333:
            if (*(int *)&(pGVar13->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(pGVar13);
              pGVar13 = GridMgr_TypeInfo;
            }
            pGVar6 = pGVar13->static_fields->I;
            if (pGVar6 == (GridMgr_o *)0x0) goto LAB_18044a825;
            if ((pGVar6->fields).LeftBorderX <= fVar17) {
              if (*(int *)&(pGVar13->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(pGVar13);
                pGVar13 = GridMgr_TypeInfo;
              }
              pGVar6 = pGVar13->static_fields->I;
              if (pGVar6 == (GridMgr_o *)0x0) goto LAB_18044a825;
              pfVar1 = &(pGVar6->fields).RightBorderX;
              if (fVar17 < *pfVar1 || fVar17 == *pfVar1) goto LAB_18044a54a;
            }
            if (99 < iVar14) goto LAB_18044a54a;
            if (*(int *)&(pGVar13->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(pGVar13);
              pGVar13 = GridMgr_TypeInfo;
            }
            pGVar6 = pGVar13->static_fields->I;
            if (pGVar6 == (GridMgr_o *)0x0) goto LAB_18044a825;
            if (fVar17 < (pGVar6->fields).LeftBorderX) {
              if (*(int *)&(pGVar13->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(pGVar13);
                pGVar13 = GridMgr_TypeInfo;
              }
              pGVar6 = pGVar13->static_fields->I;
              if (pGVar6 == (GridMgr_o *)0x0) goto LAB_18044a825;
              fVar17 = (float)((uint)(fVar17 - (pGVar6->fields).LeftBorderX) & 0x7fffffff) +
                       (pGVar6->fields).LeftBorderX;
            }
            if (*(int *)&(pGVar13->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(pGVar13);
              pGVar13 = GridMgr_TypeInfo;
            }
            pGVar6 = pGVar13->static_fields->I;
            if (pGVar6 == (GridMgr_o *)0x0) goto LAB_18044a825;
            pfVar1 = &(pGVar6->fields).RightBorderX;
            if (*pfVar1 <= fVar17 && fVar17 != *pfVar1) {
              if (*(int *)&(pGVar13->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(pGVar13);
                pGVar13 = GridMgr_TypeInfo;
              }
              pGVar6 = pGVar13->static_fields->I;
              if (pGVar6 == (GridMgr_o *)0x0) goto LAB_18044a825;
              fVar17 = (pGVar6->fields).RightBorderX -
                       (float)((uint)(fVar17 - (pGVar6->fields).RightBorderX) & 0x7fffffff);
            }
            iVar14 = iVar14 + 1;
            if (0x59 < iVar14) {
              afStackX_8[0] = GridPieceObjShieldKnight__GetMinX(__this,(MethodInfo *)0x0);
              arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
              arg1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8);
              afStackX_20[0] = GridPieceObjShieldKnight__GetMaxX(__this,(MethodInfo *)0x0);
              arg2 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_20);
              message = System_String__Format(StringLiteral_17311,arg0,arg1,arg2,(MethodInfo *)0x0);
              if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              UnityEngine_Debug__Log((Il2CppObject *)message,(MethodInfo *)0x0);
              pGVar13 = GridMgr_TypeInfo;
            }
            goto LAB_18044a333;
          }
        }
        goto LAB_18044a825;
      }
      goto LAB_18044a5e4;
    }
  }
LAB_18044a825:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
LAB_18044a54a:
  pUVar10 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_18044a825;
  pUVar11 = UnityEngine_Transform__get_position(aUStack_b8,pUVar10,(MethodInfo *)0x0);
  pUVar7 = UpgradeMgr_TypeInfo->static_fields->I;
  if (pUVar7 == (UpgradeMgr_o *)0x0) goto LAB_18044a825;
  if ((((float)((uint)(fVar17 - (pUVar11->fields).x) & 0x7fffffff) - 0.5) /
       (pUVar7->fields).MoveSpeed <= fVar19) && (fVar19 < fVar15)) {
    fVar15 = GridPieceObjShieldKnight__GetMinX(__this,(MethodInfo *)0x0);
    fVar16 = GridPieceObjShieldKnight__GetMaxX(__this,(MethodInfo *)0x0);
    if ((fVar15 <= fVar17) && (fVar15 = fVar17, fVar16 < fVar17)) {
      fVar15 = fVar16;
    }
    (__this->fields)._tgtX = fVar15;
    x = __this_01;
    fVar15 = fVar19;
  }
LAB_18044a5e4:
  index = index + 1;
  pBVar12 = BallMgr_TypeInfo->static_fields->I;
  if (pBVar12 == (BallMgr_o *)0x0) goto LAB_18044a825;
  goto LAB_18044a1c0;
}

/* ==================== GridPieceObjShieldKnight :: public override bool ShouldDestroyPieceOnTouch() { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== GridPieceObjShieldKnight :: public float GetMinX() { } | RVA 0x449D40 | VA 0x180449D40 | Ghidra 函数: GridPieceObjShieldKnight$$GetMinX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridPieceObjShieldKnight__GetMinX(GridPieceObjShieldKnight_o *__this,MethodInfo *method)

{
  GridMgr_o *pGVar1;
  code *pcVar2;
  float fVar3;
  
  if (DAT_1834420db == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_1834420db = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  pGVar1 = GridMgr_TypeInfo->static_fields->I;
  if (pGVar1 != (GridMgr_o *)0x0) {
    return (pGVar1->fields).OutOfBoundsLeftX + 3.9375;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}

/* ==================== GridPieceObjShieldKnight :: public float GetMaxX() { } | RVA 0x449CD0 | VA 0x180449CD0 | Ghidra 函数: GridPieceObjShieldKnight$$GetMaxX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridPieceObjShieldKnight__GetMaxX(GridPieceObjShieldKnight_o *__this,MethodInfo *method)

{
  GridMgr_o *pGVar1;
  code *pcVar2;
  float fVar3;
  
  if (DAT_1834420dc == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_1834420dc = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  pGVar1 = GridMgr_TypeInfo->static_fields->I;
  if (pGVar1 != (GridMgr_o *)0x0) {
    return (pGVar1->fields).OutOfBoundsRightX - 3.9375;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}

/* ==================== GridPieceObjShieldKnight :: public void SetPhase(ShieldKnightPhase ph) { } | RVA 0x44AA50 | VA 0x18044AA50 | Ghidra 函数: GridPieceObjShieldKnight$$SetPhase ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShieldKnight__SetPhase
               (GridPieceObjShieldKnight_o *__this,int32_t ph,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  System_String_o *pSVar2;
  Il2CppObject *msg;
  GridPieceObjShieldKnight___RunShootSpikes_d__18_c *pGVar3;
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  if (DAT_1834420dd == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&ShieldKnightPhase_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_8754);
    DAT_1834420dd = '\x01';
  }
  if (ph != 0) {
    (__this->fields)._prevPhase = ph;
  }
  SStack_28.klass = (System_Enum_c *)ShieldKnightPhase_TypeInfo;
  SStack_28.monitor = (void *)0xffffffffffffffff;
  iStack_18 = ph;
  pSVar2 = System_Enum__ToString(&SStack_28,(MethodInfo *)0x0);
  pSVar2 = System_String__Concat(StringLiteral_8754,pSVar2,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Debug__Log((Il2CppObject *)pSVar2,(MethodInfo *)0x0);
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._phaseAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  (__this->fields).CurPhase = ph;
  if (ph == 0) {
    pGVar3 = (GridPieceObjShieldKnight___RunShootSpikes_d__18_c *)
             GridPieceObjShieldKnight_<_RunIdle>d__17_TypeInfo;
    if (DAT_1834420de == '\0') {
      FUN_1802b54c0(&GridPieceObjShieldKnight_<_RunIdle>d__17_TypeInfo);
      DAT_1834420de = '\x01';
      pGVar3 = (GridPieceObjShieldKnight___RunShootSpikes_d__18_c *)
               GridPieceObjShieldKnight_<_RunIdle>d__17_TypeInfo;
    }
  }
  else if (ph == 1) {
    pGVar3 = GridPieceObjShieldKnight_<_RunShootSpikes>d__18_TypeInfo;
    if (DAT_1834420df == '\0') {
      FUN_1802b54c0(&GridPieceObjShieldKnight_<_RunShootSpikes>d__18_TypeInfo);
      DAT_1834420df = '\x01';
      pGVar3 = GridPieceObjShieldKnight_<_RunShootSpikes>d__18_TypeInfo;
    }
  }
  else if (ph == 2) {
    pGVar3 = (GridPieceObjShieldKnight___RunShootSpikes_d__18_c *)
             GridPieceObjShieldKnight_<_RunSummon>d__20_TypeInfo;
    if (DAT_1834420e0 == '\0') {
      FUN_1802b54c0(&GridPieceObjShieldKnight_<_RunSummon>d__20_TypeInfo);
      DAT_1834420e0 = '\x01';
      pGVar3 = (GridPieceObjShieldKnight___RunShootSpikes_d__18_c *)
               GridPieceObjShieldKnight_<_RunSummon>d__20_TypeInfo;
    }
  }
  else if (ph == 3) {
    pGVar3 = (GridPieceObjShieldKnight___RunShootSpikes_d__18_c *)
             GridPieceObjShieldKnight_<_RunRespawningShield>d__21_TypeInfo;
    if (DAT_1834420e1 == '\0') {
      FUN_1802b54c0(&GridPieceObjShieldKnight_<_RunRespawningShield>d__21_TypeInfo);
      DAT_1834420e1 = '\x01';
      pGVar3 = (GridPieceObjShieldKnight___RunShootSpikes_d__18_c *)
               GridPieceObjShieldKnight_<_RunRespawningShield>d__21_TypeInfo;
    }
  }
  else {
    if (ph != 4) {
      return;
    }
    pGVar3 = (GridPieceObjShieldKnight___RunShootSpikes_d__18_c *)
             GridPieceObjShieldKnight_<_RunShieldMaze>d__22_TypeInfo;
    if (DAT_1834420e2 == '\0') {
      FUN_1802b54c0(&GridPieceObjShieldKnight_<_RunShieldMaze>d__22_TypeInfo);
      DAT_1834420e2 = '\x01';
      pGVar3 = (GridPieceObjShieldKnight___RunShootSpikes_d__18_c *)
               GridPieceObjShieldKnight_<_RunShieldMaze>d__22_TypeInfo;
    }
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(pGVar3);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MVar1 = MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
  (__this->fields)._phaseAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== GridPieceObjShieldKnight :: private IEnumerator<float> _RunIdle() { } | RVA 0x44ACE0 | VA 0x18044ACE0 | Ghidra 函数: GridPieceObjShieldKnight$$_RunIdle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjShieldKnight___RunIdle(GridPieceObjShieldKnight_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834420de == '\0') {
    FUN_1802b54c0(&GridPieceObjShieldKnight_<_RunIdle>d__17_TypeInfo);
    DAT_1834420de = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShieldKnight_<_RunIdle>d__17_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjShieldKnight :: private IEnumerator<float> _RunShootSpikes() { } | RVA 0x44AE30 | VA 0x18044AE30 | Ghidra 函数: GridPieceObjShieldKnight$$_RunShootSpikes ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjShieldKnight___RunShootSpikes(GridPieceObjShieldKnight_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834420df == '\0') {
    FUN_1802b54c0(&GridPieceObjShieldKnight_<_RunShootSpikes>d__18_TypeInfo);
    DAT_1834420df = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(GridPieceObjShieldKnight_<_RunShootSpikes>d__18_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjShieldKnight :: private IEnumerator<float> _RunSummon() { } | RVA 0x44AEA0 | VA 0x18044AEA0 | Ghidra 函数: GridPieceObjShieldKnight$$_RunSummon ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjShieldKnight___RunSummon(GridPieceObjShieldKnight_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834420e0 == '\0') {
    FUN_1802b54c0(&GridPieceObjShieldKnight_<_RunSummon>d__20_TypeInfo);
    DAT_1834420e0 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShieldKnight_<_RunSummon>d__20_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjShieldKnight :: private IEnumerator<float> _RunRespawningShield() { } | RVA 0x44AD50 | VA 0x18044AD50 | Ghidra 函数: GridPieceObjShieldKnight$$_RunRespawningShield ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjShieldKnight___RunRespawningShield
          (GridPieceObjShieldKnight_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834420e1 == '\0') {
    FUN_1802b54c0(&GridPieceObjShieldKnight_<_RunRespawningShield>d__21_TypeInfo);
    DAT_1834420e1 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(GridPieceObjShieldKnight_<_RunRespawningShield>d__21_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjShieldKnight :: private IEnumerator<float> _RunShieldMaze() { } | RVA 0x44ADC0 | VA 0x18044ADC0 | Ghidra 函数: GridPieceObjShieldKnight$$_RunShieldMaze ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjShieldKnight___RunShieldMaze(GridPieceObjShieldKnight_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834420e2 == '\0') {
    FUN_1802b54c0(&GridPieceObjShieldKnight_<_RunShieldMaze>d__22_TypeInfo);
    DAT_1834420e2 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShieldKnight_<_RunShieldMaze>d__22_TypeInfo)
  ;
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjShieldKnight :: public void .ctor() { } | RVA 0x44AF10 | VA 0x18044AF10 | Ghidra 函数: GridPieceObjShieldKnight$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShieldKnight___ctor(GridPieceObjShieldKnight_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Vector3__o *__this_00;
  
  if (DAT_1834420e3 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector3>_TypeInfo);
    DAT_1834420e3 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_Vector3__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector3>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector3>__ctor__);
  (__this->fields)._spawnPos = __this_00;
  thunk_FUN_180331db0(&(__this->fields)._spawnPos);
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjShieldKnight.<_AnimateEntry>d__8 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjShieldKnight.<_AnimateEntry>d__8 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjShieldKnight.<_AnimateEntry>d__8 :: private bool MoveNext() { } | RVA 0x44FF90 | VA 0x18044FF90 | Ghidra 函数: GridPieceObjShieldKnight.<_AnimateEntry>d__8$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjShieldKnight_<_AnimateEntry>d__8__MoveNext
               (GridPieceObjShieldKnight___AnimateEntry_d__8_o *__this,MethodInfo *method)

{
  float *pfVar1;
  int iVar2;
  GridPieceObjShieldKnight_o *__this_00;
  GridPieceInst_o *pGVar3;
  SubGridPieceObj_array *pSVar4;
  UnityEngine_Behaviour_o *__this_01;
  InGameUI_o *__this_02;
  AudioMgr_o *__this_03;
  GridMgr_o *__this_04;
  code *pcVar5;
  undefined8 uVar6;
  bool bVar7;
  undefined uVar8;
  MEC_CoroutineHandle_o MVar9;
  UnityEngine_GameObject_o *__this_05;
  System_String_o *pSVar10;
  Il2CppObject *msg;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector3_o UStack_48;
  System_Enum_o SStack_38;
  undefined4 uStack_28;
  
  if (DAT_1834420e4 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9500);
    DAT_1834420e4 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if ((__this_00 == (GridPieceObjShieldKnight_o *)0x0) ||
       (pGVar3 = (__this_00->fields).super.Inst, pGVar3 == (GridPieceInst_o *)0x0))
    goto LAB_1804504e0;
    GridPieceInst__SetState(pGVar3,4,(MethodInfo *)0x0);
    pUVar11 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_1804504e0;
    pUVar12 = UnityEngine_Transform__get_position(&UStack_48,pUVar11,(MethodInfo *)0x0);
    SStack_38.klass = *(System_Enum_c **)&pUVar12->fields;
    fVar13 = (pUVar12->fields).z;
    uVar6 = CONCAT44((float)((ulonglong)SStack_38.klass >> 0x20) + 1.0,
                     SUB84(SStack_38.klass,0) + 0.0);
    (__this->fields)._tgtPos_5__2.fields.x = (float)(int)uVar6;
    (__this->fields)._tgtPos_5__2.fields.y = (float)(int)((ulonglong)uVar6 >> 0x20);
    (__this->fields)._tgtPos_5__2.fields.z = fVar13 + 0.0;
    __this_01 = (UnityEngine_Behaviour_o *)(__this_00->fields).super.Col;
    (__this_00->fields)._defaultY = (__this->fields)._tgtPos_5__2.fields.y;
    if (__this_01 == (UnityEngine_Behaviour_o *)0x0) goto LAB_1804504e0;
    UnityEngine_Behaviour__set_enabled(__this_01,true,(MethodInfo *)0x0);
    SStack_38.klass = *(System_Enum_c **)&(__this->fields)._tgtPos_5__2.fields;
    UStack_48.fields.z = (__this->fields)._tgtPos_5__2.fields.z + 0.0;
    UStack_48.fields.y = (float)((ulonglong)SStack_38.klass >> 0x20) + 15.0;
    UStack_48.fields.x = SUB84(SStack_38.klass,0) + 0.0;
    GridPieceObj__SetPosition((GridPieceObj_o *)__this_00,&UStack_48,(MethodInfo *)0x0);
    __this_02 = InGameUI_TypeInfo->static_fields->I;
    if (__this_02 == (InGameUI_o *)0x0) goto LAB_1804504e0;
    InGameUI__ActivateBossBar(__this_02,(GridPieceObj_o *)__this_00,(MethodInfo *)0x0);
    (__this->fields)._elapsedTime_5__3 = 0.0;
    (__this->fields)._playedEntry_5__4 = false;
  }
  else {
    if (iVar2 != 1) {
      if (iVar2 != 2) {
        return false;
      }
      (__this->fields).__1__state = -1;
      if ((__this_00 != (GridPieceObjShieldKnight_o *)0x0) &&
         (pGVar3 = (__this_00->fields).super.Inst, pGVar3 != (GridPieceInst_o *)0x0)) {
        GridPieceInst__SetState(pGVar3,0,(MethodInfo *)0x0);
        pSVar4 = (__this_00->fields).super.Children;
        if (pSVar4 != (SubGridPieceObj_array *)0x0) {
          if (*(int *)&pSVar4->max_length == 0) {
            FUN_1802b5700();
            pcVar5 = (code *)swi(3);
            uVar8 = (*pcVar5)();
            return (bool)uVar8;
          }
          if ((pSVar4->m_Items[0] != (SubGridPieceObj_o *)0x0) &&
             (__this_05 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pSVar4->m_Items[0],(MethodInfo *)0x0
                                    ), __this_05 != (UnityEngine_GameObject_o *)0x0)) {
            bVar7 = UnityEngine_GameObject__get_activeSelf(__this_05,(MethodInfo *)0x0);
            if (bVar7) {
              GridPieceObjShieldKnight__SetPhase(__this_00,0,(MethodInfo *)0x0);
              return false;
            }
            if (DAT_1834420dd == '\0') {
              FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
              FUN_1802b54c0(&ShieldKnightPhase_TypeInfo);
              FUN_1802b54c0(&MEC_Timing_TypeInfo);
              FUN_1802b54c0(&StringLiteral_8754);
              DAT_1834420dd = '\x01';
            }
            (__this_00->fields)._prevPhase = 3;
            SStack_38.klass = (System_Enum_c *)ShieldKnightPhase_TypeInfo;
            SStack_38.monitor = (void *)0xffffffffffffffff;
            uStack_28 = 3;
            pSVar10 = System_Enum__ToString(&SStack_38,(MethodInfo *)0x0);
            pSVar10 = System_String__Concat(StringLiteral_8754,pSVar10,(MethodInfo *)0x0);
            if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            UnityEngine_Debug__Log((Il2CppObject *)pSVar10,(MethodInfo *)0x0);
            MVar9.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id
            ;
            if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            MEC_Timing__KillCoroutines(MVar9,(MethodInfo *)0x0);
            (__this_00->fields).CurPhase = 3;
            if (DAT_1834420e1 == '\0') {
              FUN_1802b54c0(&GridPieceObjShieldKnight_<_RunRespawningShield>d__21_TypeInfo);
              DAT_1834420e1 = '\x01';
            }
            msg = (Il2CppObject *)
                  thunk_FUN_1802f0450(GridPieceObjShieldKnight_<_RunRespawningShield>d__21_TypeInfo)
            ;
            Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
            *(undefined4 *)&msg[1].klass = 0;
            msg[1].monitor = __this_00;
            thunk_FUN_180331db0(&msg[1].monitor);
            if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            MVar9 = MEC_Timing__RunCoroutine
                              ((System_Collections_Generic_IEnumerator_float__o *)msg,
                               (MethodInfo *)0x0);
            (__this_00->fields)._phaseAnim.fields._id = (int32_t)MVar9.fields._id;
            return false;
          }
        }
      }
      goto LAB_1804504e0;
    }
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjShieldKnight_o *)0x0) goto LAB_1804504e0;
  }
  pUVar11 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
  if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
    pUVar12 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&SStack_38,pUVar11,(MethodInfo *)0x0);
    fVar13 = (pUVar12->fields).y;
    pfVar1 = &(__this->fields)._tgtPos_5__2.fields.y;
    if (fVar13 < *pfVar1 || fVar13 == *pfVar1) {
      UStack_48.fields.x = (__this->fields)._tgtPos_5__2.fields.x;
      UStack_48.fields.y = (__this->fields)._tgtPos_5__2.fields.y;
      UStack_48.fields.z = (__this->fields)._tgtPos_5__2.fields.z;
      GridPieceObj__SetPosition((GridPieceObj_o *)__this_00,&UStack_48,(MethodInfo *)0x0);
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      __this_04 = GridMgr_TypeInfo->static_fields->I;
      if (__this_04 != (GridMgr_o *)0x0) {
        fVar13 = GridMgr__WaitForTurns(__this_04,0.5,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar13;
        (__this->fields).__1__state = 2;
        return (bool)1;
      }
    }
    else {
      fVar13 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
      pUVar11 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
        pUVar12 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)&SStack_38,pUVar11,(MethodInfo *)0x0);
        uVar6._0_4_ = (pUVar12->fields).x;
        uVar6._4_4_ = (pUVar12->fields).y;
        UStack_48.fields.z = (pUVar12->fields).z;
        UStack_48.fields.x = (float)uVar6;
        UStack_48.fields.y = (float)((ulonglong)uVar6 >> 0x20) - (fVar13 + fVar13);
        GridPieceObj__SetPosition((GridPieceObj_o *)__this_00,&UStack_48,(MethodInfo *)0x0);
        if ((__this->fields)._playedEntry_5__4 == false) {
          pUVar11 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_1804504e0;
          pUVar12 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)&SStack_38,pUVar11,(MethodInfo *)0x0);
          fVar13 = (__this->fields)._tgtPos_5__2.fields.y + 6.0;
          pfVar1 = &(pUVar12->fields).y;
          if (*pfVar1 <= fVar13 && fVar13 != *pfVar1) {
            if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(AudioMgr_TypeInfo);
            }
            __this_03 = AudioMgr_TypeInfo->static_fields->I;
            if (__this_03 == (AudioMgr_o *)0x0) goto LAB_1804504e0;
            AudioMgr__PlayEvent(__this_03,StringLiteral_9500,(UnityEngine_Transform_o *)0x0,1.0,
                                (MethodInfo *)0x0);
            (__this->fields)._playedEntry_5__4 = true;
          }
        }
        fVar13 = (__this->fields)._elapsedTime_5__3;
        fVar14 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        (__this->fields)._elapsedTime_5__3 = fVar14 + fVar13;
        return true;
      }
    }
  }
LAB_1804504e0:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar8 = (*pcVar5)();
  return (bool)uVar8;
}

/* ==================== GridPieceObjShieldKnight.<_AnimateEntry>d__8 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjShieldKnight.<_AnimateEntry>d__8 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4504F0 | VA 0x1804504F0 | Ghidra 函数: GridPieceObjShieldKnight.<_AnimateEntry>d__8$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShieldKnight_<_AnimateEntry>d__8__System_Collections_IEnumerator_Reset
               (GridPieceObjShieldKnight___AnimateEntry_d__8_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjShieldKnight_<_AnimateEntry>d__8_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjShieldKnight.<_AnimateEntry>d__8 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== GridPieceObjShieldKnight.<_RunIdle>d__17 :: private bool MoveNext() { } | RVA 0x455DE0 | VA 0x180455DE0 | Ghidra 函数: GridPieceObjShieldKnight.<_RunIdle>d__17$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjShieldKnight_<_RunIdle>d__17__MoveNext
               (GridPieceObjShieldKnight___RunIdle_d__17_o *__this,MethodInfo *method)

{
  int iVar1;
  GridPieceObjShieldKnight_o *__this_00;
  GridMgr_o *pGVar2;
  SubGridPieceObj_array *pSVar3;
  ThreadSafeRandom_o *__this_01;
  code *pcVar4;
  bool bVar5;
  undefined uVar6;
  int32_t ph;
  MEC_CoroutineHandle_o MVar7;
  UnityEngine_GameObject_o *__this_02;
  System_String_o *pSVar8;
  Il2CppObject *msg;
  float fVar9;
  System_Enum_o SStack_28;
  undefined4 uStack_18;
  
  if (DAT_1834420e5 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_1834420e5 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar2 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar2 != (GridMgr_o *)0x0) {
      fVar9 = GridMgr__WaitForTurns(pGVar2,3.0,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar9;
      (__this->fields).__1__state = 1;
      return true;
    }
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if ((__this_00 != (GridPieceObjShieldKnight_o *)0x0) &&
       (pSVar3 = (__this_00->fields).super.Children, pSVar3 != (SubGridPieceObj_array *)0x0)) {
      if (*(int *)&pSVar3->max_length == 0) {
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        uVar6 = (*pcVar4)();
        return (bool)uVar6;
      }
      if ((pSVar3->m_Items[0] != (SubGridPieceObj_o *)0x0) &&
         (__this_02 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pSVar3->m_Items[0],(MethodInfo *)0x0),
         __this_02 != (UnityEngine_GameObject_o *)0x0)) {
        bVar5 = UnityEngine_GameObject__get_activeSelf(__this_02,(MethodInfo *)0x0);
        if (!bVar5) {
          if (DAT_1834420dd == '\0') {
            FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
            FUN_1802b54c0(&ShieldKnightPhase_TypeInfo);
            FUN_1802b54c0(&MEC_Timing_TypeInfo);
            FUN_1802b54c0(&StringLiteral_8754);
            DAT_1834420dd = '\x01';
          }
          (__this_00->fields)._prevPhase = 3;
          SStack_28.klass = (System_Enum_c *)ShieldKnightPhase_TypeInfo;
          SStack_28.monitor = (void *)0xffffffffffffffff;
          uStack_18 = 3;
          pSVar8 = System_Enum__ToString(&SStack_28,(MethodInfo *)0x0);
          pSVar8 = System_String__Concat(StringLiteral_8754,pSVar8,(MethodInfo *)0x0);
          if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UnityEngine_Debug__Log((Il2CppObject *)pSVar8,(MethodInfo *)0x0);
          MVar7.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          MEC_Timing__KillCoroutines(MVar7,(MethodInfo *)0x0);
          (__this_00->fields).CurPhase = 3;
          if (DAT_1834420e1 == '\0') {
            FUN_1802b54c0(&GridPieceObjShieldKnight_<_RunRespawningShield>d__21_TypeInfo);
            DAT_1834420e1 = '\x01';
          }
          msg = (Il2CppObject *)
                thunk_FUN_1802f0450(GridPieceObjShieldKnight_<_RunRespawningShield>d__21_TypeInfo);
          Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
          *(undefined4 *)&msg[1].klass = 0;
          msg[1].monitor = __this_00;
          thunk_FUN_180331db0(&msg[1].monitor);
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          MVar7 = MEC_Timing__RunCoroutine
                            ((System_Collections_Generic_IEnumerator_float__o *)msg,
                             (MethodInfo *)0x0);
          (__this_00->fields)._phaseAnim.fields._id = (int32_t)MVar7.fields._id;
          return false;
        }
        while( true ) {
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar2 = GridMgr_TypeInfo->static_fields->I;
          if ((pGVar2 == (GridMgr_o *)0x0) ||
             (__this_01 = (pGVar2->fields).MiscRndThreadSafe, __this_01 == (ThreadSafeRandom_o *)0x0
             )) break;
          ph = ThreadSafeRandom__RandomRange(__this_01,1,5,(MethodInfo *)0x0);
          if ((ph != (__this_00->fields)._prevPhase) && (ph != 3)) {
            GridPieceObjShieldKnight__SetPhase(__this_00,ph,(MethodInfo *)0x0);
            return false;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar6 = (*pcVar4)();
  return (bool)uVar6;
}

/* ==================== GridPieceObjShieldKnight.<_RunIdle>d__17 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4560C0 | VA 0x1804560C0 | Ghidra 函数: GridPieceObjShieldKnight.<_RunIdle>d__17$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShieldKnight_<_RunIdle>d__17__System_Collections_IEnumerator_Reset
               (GridPieceObjShieldKnight___RunIdle_d__17_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjShieldKnight_<_RunIdle>d__17_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjShieldKnight.<_RunRespawningShield>d__21 :: private bool MoveNext() { } | RVA 0x4586E0 | VA 0x1804586E0 | Ghidra 函数: GridPieceObjShieldKnight.<_RunRespawningShield>d__21$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjShieldKnight_<_RunRespawningShield>d__21__MoveNext
               (GridPieceObjShieldKnight___RunRespawningShield_d__21_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  GridPieceObjShieldKnight_o *__this_00;
  InfoDB_o *pIVar7;
  GridPieceInfo_array *pGVar8;
  GameMgr_o *__this_01;
  PoolMgr_o *pPVar9;
  SerializedObjectPool_GridPieceObj__array *pSVar10;
  BattleSaveData_o *pBVar11;
  TimeMgr_o *pTVar12;
  SubGridPieceObj_array *pSVar13;
  AnimCurveMgr_o *pAVar14;
  UnityEngine_AnimationCurve_o *__this_02;
  UnityEngine_Behaviour_o *__this_03;
  GridMgr_o *pGVar15;
  System_Collections_Generic_Dictionary_object__int__o *__this_04;
  SubGridPieceObj_o *pSVar16;
  EnemyMeshController_o *pEVar17;
  UnityEngine_Animator_o *pUVar18;
  code *pcVar19;
  bool bVar20;
  undefined uVar21;
  int32_t iVar22;
  UnityEngine_Vector3_o *pUVar23;
  UnityEngine_Transform_o *pUVar24;
  float fVar25;
  float fStack_38;
  float fStack_34;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_1834420e6 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                 );
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<GridPieceObj>_get_Count__);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10815);
    DAT_1834420e6 = '\x01';
  }
  __this_00 = (__this->fields).__4__this;
  switch((__this->fields).__1__state) {
  case 0:
    (__this->fields).__1__state = -1;
    if (((__this_00 == (GridPieceObjShieldKnight_o *)0x0) ||
        (pEVar17 = (__this_00->fields).super.MeshController, pEVar17 == (EnemyMeshController_o *)0x0
        )) || (pUVar18 = (pEVar17->fields).AnimController, pUVar18 == (UnityEngine_Animator_o *)0x0)
       ) goto code_r0x000180458e90;
    UnityEngine_Animator__SetBool(pUVar18,StringLiteral_10815,true,(MethodInfo *)0x0);
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar15 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar15 == (GridMgr_o *)0x0) goto code_r0x000180458e90;
    (pGVar15->fields)._scrollSpeedMult = 0.0;
    (__this->fields)._t_5__2 = 0x67;
    (__this->fields)._numToSpawn_5__3 = 6;
    (__this->fields)._i_5__7 = 0;
    break;
  case 1:
    piVar1 = &(__this->fields)._i_5__7;
    *piVar1 = *piVar1 + 1;
    (__this->fields).__1__state = -1;
    break;
  case 2:
    (__this->fields).__1__state = -1;
    pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar11 == (BattleSaveData_o *)0x0) goto code_r0x000180458e90;
    (__this->fields)._startTime_5__4 = (pBVar11->fields).ElapsedTime;
    goto code_r0x000180458990;
  case 3:
    (__this->fields).__1__state = -1;
code_r0x000180458990:
    pPVar9 = PoolMgr_TypeInfo->static_fields->I;
    if ((pPVar9 != (PoolMgr_o *)0x0) &&
       (pSVar10 = (pPVar9->fields).PiecePool,
       pSVar10 != (SerializedObjectPool_GridPieceObj__array *)0x0)) {
      uVar4 = (__this->fields)._t_5__2;
      if (uVar4 < *(uint *)&pSVar10->max_length) {
        if (pSVar10->m_Items[(int)uVar4] != (SerializedObjectPool_GridPieceObj__o *)0x0) {
          iVar22 = FastPool<object>__get_Count__ICF9
                             ((FastPool_T__o *)pSVar10->m_Items[(int)uVar4],
                              (MethodInfo_AEC120 *)
                              Method_SerializedObjectPool<GridPieceObj>_get_Count__);
          if (0 < iVar22) {
            pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
            if (pBVar11 == (BattleSaveData_o *)0x0) goto code_r0x000180458e90;
            if ((pBVar11->fields).ElapsedTime - (__this->fields)._startTime_5__4 < 15.0) {
              (__this->fields).__1__state = 3;
              (__this->fields).__2__current = 0.0;
              return true;
            }
          }
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar15 = GridMgr_TypeInfo->static_fields->I;
          if (pGVar15 != (GridMgr_o *)0x0) {
            fVar25 = GridMgr__WaitForTurns(pGVar15,2.0,(MethodInfo *)0x0);
            (__this->fields).__2__current = fVar25;
            (__this->fields).__1__state = 4;
            return true;
          }
        }
        goto code_r0x000180458e90;
      }
      goto code_r0x000180458e96;
    }
    goto code_r0x000180458e90;
  case 4:
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjShieldKnight_o *)0x0) goto code_r0x000180458e90;
    (*(__this_00->klass->vtable)._15_InitChildren.methodPtr)(__this_00);
    pTVar12 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar12 == (TimeMgr_o *)0x0) goto code_r0x000180458e90;
    (__this->fields)._startTime_5__4 = (pTVar12->fields)._gameTime;
    pSVar13 = (__this_00->fields).super.Children;
    if (pSVar13 == (SubGridPieceObj_array *)0x0) goto code_r0x000180458e90;
    if (*(int *)&pSVar13->max_length == 0) goto code_r0x000180458e96;
    if ((pSVar13->m_Items[0] == (SubGridPieceObj_o *)0x0) ||
       (pUVar24 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pSVar13->m_Items[0],(MethodInfo *)0x0),
       pUVar24 == (UnityEngine_Transform_o *)0x0)) goto code_r0x000180458e90;
    pUVar23 = UnityEngine_Transform__get_localPosition(aUStack_28,pUVar24,(MethodInfo *)0x0);
    uVar2._0_4_ = (pUVar23->fields).x;
    uVar2._4_4_ = (pUVar23->fields).y;
    (__this->fields)._startPos_5__5.fields.x = (float)(int)uVar2;
    (__this->fields)._startPos_5__5.fields.y = (float)(int)((ulonglong)uVar2 >> 0x20);
    (__this->fields)._tgtPos_5__6.fields.x = (float)(int)uVar2;
    (__this->fields)._tgtPos_5__6.fields.y = (float)(int)((ulonglong)uVar2 >> 0x20);
    (__this->fields)._startPos_5__5.fields.z = -10.0;
    (__this->fields)._tgtPos_5__6.fields.z = 0.0;
    goto code_r0x000180458b29;
  case 5:
    (__this->fields).__1__state = -1;
code_r0x000180458b29:
    pTVar12 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar12 != (TimeMgr_o *)0x0) {
      if ((pTVar12->fields)._gameTime - (__this->fields)._startTime_5__4 < 0.5) {
        fVar25 = TimeMgr__GetPct(pTVar12,(__this->fields)._startTime_5__4,0.5,(MethodInfo *)0x0);
        if ((__this_00 != (GridPieceObjShieldKnight_o *)0x0) &&
           (pSVar13 = (__this_00->fields).super.Children, pSVar13 != (SubGridPieceObj_array *)0x0))
        {
          if (*(int *)&pSVar13->max_length == 0) goto code_r0x000180458e96;
          if (pSVar13->m_Items[0] != (SubGridPieceObj_o *)0x0) {
            pUVar24 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pSVar13->m_Items[0],(MethodInfo *)0x0);
            pAVar14 = AnimCurveMgr_TypeInfo->static_fields->I;
            if ((pAVar14 != (AnimCurveMgr_o *)0x0) &&
               (__this_02 = (pAVar14->fields).CrvEaseOut,
               __this_02 != (UnityEngine_AnimationCurve_o *)0x0)) {
              uVar3._0_4_ = (__this->fields)._tgtPos_5__6.fields.x;
              uVar3._4_4_ = (__this->fields)._tgtPos_5__6.fields.y;
              aUStack_28[0].fields.x = (__this->fields)._startPos_5__5.fields.x;
              aUStack_28[0].fields.y = (__this->fields)._startPos_5__5.fields.y;
              fVar5 = (__this->fields)._startPos_5__5.fields.z;
              fVar6 = (__this->fields)._tgtPos_5__6.fields.z;
              fVar25 = UnityEngine_AnimationCurve__Evaluate(__this_02,fVar25,(MethodInfo *)0x0);
              if (fVar25 < 0.0) {
                fVar25 = 0.0;
              }
              else if (1.0 < fVar25) {
                fVar25 = 1.0;
              }
              fStack_38 = (float)uVar3;
              fStack_34 = (float)((ulonglong)uVar3 >> 0x20);
              if (pUVar24 != (UnityEngine_Transform_o *)0x0) {
                aUStack_28[0].fields.y =
                     (fStack_34 - aUStack_28[0].fields.y) * fVar25 + aUStack_28[0].fields.y;
                aUStack_28[0].fields.x =
                     (fStack_38 - aUStack_28[0].fields.x) * fVar25 + aUStack_28[0].fields.x;
                aUStack_28[0].fields.z = (fVar6 - fVar5) * fVar25 + fVar5;
                UnityEngine_Transform__set_localPosition(pUVar24,aUStack_28,(MethodInfo *)0x0);
                (__this->fields).__1__state = 5;
                (__this->fields).__2__current = 0.0;
                return true;
              }
            }
          }
        }
        goto code_r0x000180458e90;
      }
      if ((__this_00 == (GridPieceObjShieldKnight_o *)0x0) ||
         (pSVar13 = (__this_00->fields).super.Children, pSVar13 == (SubGridPieceObj_array *)0x0))
      goto code_r0x000180458e90;
      if (*(int *)&pSVar13->max_length != 0) {
        if ((pSVar13->m_Items[0] != (SubGridPieceObj_o *)0x0) &&
           (pUVar24 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pSVar13->m_Items[0],(MethodInfo *)0x0),
           pUVar24 != (UnityEngine_Transform_o *)0x0)) {
          aUStack_28[0].fields.z = (__this->fields)._tgtPos_5__6.fields.z;
          aUStack_28[0].fields.x = (__this->fields)._tgtPos_5__6.fields.x;
          aUStack_28[0].fields.y = (__this->fields)._tgtPos_5__6.fields.y;
          UnityEngine_Transform__set_localPosition(pUVar24,aUStack_28,(MethodInfo *)0x0);
          pSVar13 = (__this_00->fields).super.Children;
          if (pSVar13 != (SubGridPieceObj_array *)0x0) {
            if (*(int *)&pSVar13->max_length == 0) goto code_r0x000180458e96;
            if ((pSVar13->m_Items[0] != (SubGridPieceObj_o *)0x0) &&
               (__this_03 = (UnityEngine_Behaviour_o *)(pSVar13->m_Items[0]->fields).super.Col,
               __this_03 != (UnityEngine_Behaviour_o *)0x0)) {
              UnityEngine_Behaviour__set_enabled(__this_03,true,(MethodInfo *)0x0);
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(GridMgr_TypeInfo);
              }
              pGVar15 = GridMgr_TypeInfo->static_fields->I;
              if (pGVar15 != (GridMgr_o *)0x0) {
                pSVar13 = (__this_00->fields).super.Children;
                __this_04 = (System_Collections_Generic_Dictionary_object__int__o *)
                            (pGVar15->fields).PieceColDict;
                if (pSVar13 != (SubGridPieceObj_array *)0x0) {
                  if (*(int *)&pSVar13->max_length == 0) goto code_r0x000180458e96;
                  if ((pSVar13->m_Items[0] != (SubGridPieceObj_o *)0x0) &&
                     (__this_04 != (System_Collections_Generic_Dictionary_object__int__o *)0x0)) {
                    bVar20 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                                       (__this_04,
                                        (Il2CppObject *)(pSVar13->m_Items[0]->fields).super.Col,
                                        (MethodInfo_FF1420 *)
                                        Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                                       );
                    if (!bVar20) {
                      pSVar13 = (__this_00->fields).super.Children;
                      if (pSVar13 == (SubGridPieceObj_array *)0x0) goto code_r0x000180458e90;
                      if (*(int *)&pSVar13->max_length == 0) goto code_r0x000180458e96;
                      pSVar16 = pSVar13->m_Items[0];
                      if (pSVar16 == (SubGridPieceObj_o *)0x0) goto code_r0x000180458e90;
                      (*(pSVar16->klass->vtable)._18_RegisterColliders.methodPtr)
                                (pSVar16,(pSVar16->klass->vtable)._18_RegisterColliders.method);
                    }
                    pEVar17 = (__this_00->fields).super.MeshController;
                    if ((pEVar17 != (EnemyMeshController_o *)0x0) &&
                       (pUVar18 = (pEVar17->fields).AnimController,
                       pUVar18 != (UnityEngine_Animator_o *)0x0)) {
                      UnityEngine_Animator__SetBool
                                (pUVar18,StringLiteral_10815,false,(MethodInfo *)0x0);
                      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init(GridMgr_TypeInfo);
                      }
                      pGVar15 = GridMgr_TypeInfo->static_fields->I;
                      if (pGVar15 != (GridMgr_o *)0x0) {
                        (pGVar15->fields)._scrollSpeedMult = 1.0;
                        GridPieceObjShieldKnight__SetPhase(__this_00,0,(MethodInfo *)0x0);
LAB_180458e73:
                        return false;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto code_r0x000180458e90;
      }
      goto code_r0x000180458e96;
    }
    goto code_r0x000180458e90;
  default:
    goto LAB_180458e73;
  }
  if ((__this->fields)._numToSpawn_5__3 <= (__this->fields)._i_5__7) {
    (__this->fields).__1__state = 2;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  pGVar15 = GridMgr_TypeInfo->static_fields->I;
  pIVar7 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar7 != (InfoDB_o *)0x0) &&
     (pGVar8 = (pIVar7->fields).GridPieces, pGVar8 != (GridPieceInfo_array *)0x0)) {
    uVar4 = (__this->fields)._t_5__2;
    if (*(uint *)&pGVar8->max_length <= uVar4) {
code_r0x000180458e96:
      FUN_1802b5700();
      pcVar19 = (code *)swi(3);
      uVar21 = (*pcVar19)();
      return (bool)uVar21;
    }
    if ((__this_00 != (GridPieceObjShieldKnight_o *)0x0) && (pGVar15 != (GridMgr_o *)0x0)) {
      GridMgr__SpawnFromBoss
                (pGVar15,(GridPieceObj_o *)__this_00,1,pGVar8->m_Items[(int)uVar4],
                 (UnityEngine_Vector2_o)0xc1000000c1000000,(UnityEngine_Vector2_o)0x4190000041000000
                 ,(__this_00->fields)._spawnPos,(MethodInfo *)0x0);
      __this_01 = GameMgr_TypeInfo->static_fields->I;
      if (__this_01 != (GameMgr_o *)0x0) {
        fVar25 = GameMgr__WaitForBattleSeconds(__this_01,0.5,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar25;
        (__this->fields).__1__state = 1;
        return true;
      }
    }
  }
code_r0x000180458e90:
  FUN_1802b5710();
  pcVar19 = (code *)swi(3);
  uVar21 = (*pcVar19)();
  return (bool)uVar21;
}

/* ==================== GridPieceObjShieldKnight.<_RunRespawningShield>d__21 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x458EC0 | VA 0x180458EC0 | Ghidra 函数: GridPieceObjShieldKnight.<_RunRespawningShield>d__21$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShieldKnight_<_RunRespawningShield>d__21__System_Collections_IEnumerator_Reset
               (GridPieceObjShieldKnight___RunRespawningShield_d__21_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjShieldKnight_<_RunRespawningShield>d__21_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjShieldKnight.<_RunShieldMaze>d__22 :: private bool MoveNext() { } | RVA 0x458F00 | VA 0x180458F00 | Ghidra 函数: GridPieceObjShieldKnight.<_RunShieldMaze>d__22$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjShieldKnight_<_RunShieldMaze>d__22__MoveNext
               (GridPieceObjShieldKnight___RunShieldMaze_d__22_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  int iVar3;
  GridPieceObjShieldKnight_o *__this_00;
  PoolMgr_o *pPVar4;
  GridPieceInst_o *pGVar5;
  GridMgr_o *pGVar6;
  SubGridPieceObj_array *pSVar7;
  AudioMgr_o *__this_01;
  code *pcVar8;
  UnityEngine_Vector2_o dir;
  UnityEngine_Vector2_o dir_00;
  undefined uVar9;
  ArrowObj_o *__this_02;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  ArrowObj_o *__this_03;
  float fVar12;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_1834420e7 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9780);
    DAT_1834420e7 = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields)._i_5__2 = 0;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    piVar1 = &(__this->fields)._i_5__2;
    *piVar1 = *piVar1 + 1;
  }
  (__this->fields).__1__state = -1;
  if ((__this->fields)._i_5__2 < 0x10) {
    pPVar4 = PoolMgr_TypeInfo->static_fields->I;
    if (__this_00 != (GridPieceObjShieldKnight_o *)0x0) {
      pGVar5 = (__this_00->fields).super.Inst;
      if (DAT_183441d85 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
        DAT_183441d85 = '\x01';
      }
      if (pPVar4 != (PoolMgr_o *)0x0) {
        dir.fields.y = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields.y;
        dir.fields.x = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields.x;
        __this_02 = PoolMgr__CreateArrow(pPVar4,0x12,pGVar5,dir,(MethodInfo *)0x0);
        if ((*(byte *)&(__this->fields)._i_5__2 & 1) == 0) {
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pGVar6 = GridMgr_TypeInfo->static_fields->I;
          if (pGVar6 == (GridMgr_o *)0x0) goto LAB_1804593bd;
          fVar12 = UnityEngine_Random__Range
                             ((pGVar6->fields).LeftBorderX + 8.0,(pGVar6->fields).RightBorderX - 8.0
                              ,(MethodInfo *)0x0);
          pSVar7 = (__this_00->fields).super.Children;
          if (pSVar7 == (SubGridPieceObj_array *)0x0) goto LAB_1804593bd;
          if (*(int *)&pSVar7->max_length == 0) goto LAB_1804593b7;
          if ((pSVar7->m_Items[0] == (SubGridPieceObj_o *)0x0) ||
             (pUVar10 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)pSVar7->m_Items[0],(MethodInfo *)0x0),
             pUVar10 == (UnityEngine_Transform_o *)0x0)) goto LAB_1804593bd;
          pUVar11 = UnityEngine_Transform__get_position(aUStack_48,pUVar10,(MethodInfo *)0x0);
          fVar2 = (pUVar11->fields).y;
          if (__this_02 == (ArrowObj_o *)0x0) goto LAB_1804593bd;
          pUVar10 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_02,(MethodInfo *)0x0);
          if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_1804593bd;
          aUStack_48[0].fields.y = fVar2 + 0.0;
          aUStack_48[0].fields.x = fVar12 - 4.0;
          aUStack_48[0].fields.z = 0.0;
          UnityEngine_Transform__set_position(pUVar10,aUStack_48,(MethodInfo *)0x0);
          pGVar5 = (__this_00->fields).super.Inst;
          pPVar4 = PoolMgr_TypeInfo->static_fields->I;
          if (DAT_183441d85 == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
            DAT_183441d85 = '\x01';
          }
          if ((pPVar4 == (PoolMgr_o *)0x0) ||
             (dir_00.fields.y = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields.y,
             dir_00.fields.x = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields.x,
             __this_03 = PoolMgr__CreateArrow(pPVar4,0x12,pGVar5,dir_00,(MethodInfo *)0x0),
             __this_03 == (ArrowObj_o *)0x0)) goto LAB_1804593bd;
          pUVar10 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_03,(MethodInfo *)0x0);
          if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_1804593bd;
          aUStack_48[0].fields.y = fVar2 + 0.0;
          aUStack_48[0].fields.x = fVar12 + 4.0;
        }
        else {
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pGVar6 = GridMgr_TypeInfo->static_fields->I;
          if (pGVar6 == (GridMgr_o *)0x0) goto LAB_1804593bd;
          fVar12 = UnityEngine_Random__Range
                             ((pGVar6->fields).LeftBorderX + 3.0,(pGVar6->fields).RightBorderX - 3.0
                              ,(MethodInfo *)0x0);
          pSVar7 = (__this_00->fields).super.Children;
          if (pSVar7 == (SubGridPieceObj_array *)0x0) goto LAB_1804593bd;
          if (*(int *)&pSVar7->max_length == 0) {
LAB_1804593b7:
            FUN_1802b5700();
            pcVar8 = (code *)swi(3);
            uVar9 = (*pcVar8)();
            return (bool)uVar9;
          }
          if ((pSVar7->m_Items[0] == (SubGridPieceObj_o *)0x0) ||
             (pUVar10 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)pSVar7->m_Items[0],(MethodInfo *)0x0),
             pUVar10 == (UnityEngine_Transform_o *)0x0)) goto LAB_1804593bd;
          pUVar11 = UnityEngine_Transform__get_position(aUStack_48,pUVar10,(MethodInfo *)0x0);
          fVar2 = (pUVar11->fields).y;
          if ((__this_02 == (ArrowObj_o *)0x0) ||
             (pUVar10 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this_02,(MethodInfo *)0x0),
             pUVar10 == (UnityEngine_Transform_o *)0x0)) goto LAB_1804593bd;
          aUStack_48[0].fields.y = fVar2;
          aUStack_48[0].fields.x = fVar12;
        }
        aUStack_48[0].fields.z = 0.0;
        UnityEngine_Transform__set_position(pUVar10,aUStack_48,(MethodInfo *)0x0);
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        __this_01 = AudioMgr_TypeInfo->static_fields->I;
        pUVar10 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_02,(MethodInfo *)0x0);
        if (__this_01 != (AudioMgr_o *)0x0) {
          AudioMgr__PlayEvent(__this_01,StringLiteral_9780,pUVar10,1.0,(MethodInfo *)0x0);
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar6 = GridMgr_TypeInfo->static_fields->I;
          if (pGVar6 != (GridMgr_o *)0x0) {
            fVar12 = GridMgr__WaitForTurns(pGVar6,0.5,(MethodInfo *)0x0);
            (__this->fields).__2__current = fVar12;
            (__this->fields).__1__state = 1;
            return true;
          }
        }
      }
    }
  }
  else if (__this_00 != (GridPieceObjShieldKnight_o *)0x0) {
    GridPieceObjShieldKnight__SetPhase(__this_00,0,(MethodInfo *)0x0);
    return false;
  }
LAB_1804593bd:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  uVar9 = (*pcVar8)();
  return (bool)uVar9;
}

/* ==================== GridPieceObjShieldKnight.<_RunShieldMaze>d__22 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4593D0 | VA 0x1804593D0 | Ghidra 函数: GridPieceObjShieldKnight.<_RunShieldMaze>d__22$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShieldKnight_<_RunShieldMaze>d__22__System_Collections_IEnumerator_Reset
               (GridPieceObjShieldKnight___RunShieldMaze_d__22_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjShieldKnight_<_RunShieldMaze>d__22_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjShieldKnight.<_RunShootSpikes>d__18 :: private bool MoveNext() { } | RVA 0x459410 | VA 0x180459410 | Ghidra 函数: GridPieceObjShieldKnight.<_RunShootSpikes>d__18$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjShieldKnight_<_RunShootSpikes>d__18__MoveNext
               (GridPieceObjShieldKnight___RunShootSpikes_d__18_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  int iVar3;
  GridPieceObjShieldKnight_o *__this_00;
  PoolMgr_o *__this_01;
  GridPieceInst_o *shooter;
  SubGridPieceObj_array *pSVar4;
  AudioMgr_o *__this_02;
  GameMgr_o *__this_03;
  code *pcVar5;
  UnityEngine_Vector2_o dir;
  undefined uVar6;
  ArrowObj_o *__this_04;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_1834420e8 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9787);
    DAT_1834420e8 = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields)._i_5__2 = 0;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    piVar1 = &(__this->fields)._i_5__2;
    *piVar1 = *piVar1 + 1;
  }
  (__this->fields).__1__state = -1;
  if ((__this->fields)._i_5__2 < 0x14) {
    __this_01 = PoolMgr_TypeInfo->static_fields->I;
    if (__this_00 != (GridPieceObjShieldKnight_o *)0x0) {
      shooter = (__this_00->fields).super.Inst;
      if (DAT_183441d85 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
        DAT_183441d85 = '\x01';
      }
      if (__this_01 != (PoolMgr_o *)0x0) {
        dir.fields.y = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields.y;
        dir.fields.x = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields.x;
        __this_04 = PoolMgr__CreateArrow(__this_01,0x18,shooter,dir,(MethodInfo *)0x0);
        pSVar4 = (__this_00->fields).super.Children;
        if (pSVar4 != (SubGridPieceObj_array *)0x0) {
          if (*(int *)&pSVar4->max_length == 0) {
            FUN_1802b5700();
            pcVar5 = (code *)swi(3);
            uVar6 = (*pcVar5)();
            return (bool)uVar6;
          }
          if ((pSVar4->m_Items[0] != (SubGridPieceObj_o *)0x0) &&
             (pUVar7 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)pSVar4->m_Items[0],(MethodInfo *)0x0),
             pUVar7 != (UnityEngine_Transform_o *)0x0)) {
            pUVar8 = UnityEngine_Transform__get_position(aUStack_28,pUVar7,(MethodInfo *)0x0);
            uVar2._0_4_ = (pUVar8->fields).x;
            uVar2._4_4_ = (pUVar8->fields).y;
            fVar10 = (pUVar8->fields).z;
            fVar9 = UnityEngine_Random__Range(-3.5,3.5,(MethodInfo *)0x0);
            aUStack_28[0].fields.y = (float)((ulonglong)uVar2 >> 0x20);
            aUStack_28[0].fields.x = fVar9 + (float)uVar2;
            if ((__this_04 != (ArrowObj_o *)0x0) &&
               (pUVar7 = UnityEngine_Component__get_transform
                                   ((UnityEngine_Component_o *)__this_04,(MethodInfo *)0x0),
               pUVar7 != (UnityEngine_Transform_o *)0x0)) {
              aUStack_28[0].fields.z = fVar10;
              UnityEngine_Transform__set_position(pUVar7,aUStack_28,(MethodInfo *)0x0);
              if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(AudioMgr_TypeInfo);
              }
              __this_02 = AudioMgr_TypeInfo->static_fields->I;
              pUVar7 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this_04,(MethodInfo *)0x0);
              if (__this_02 != (AudioMgr_o *)0x0) {
                AudioMgr__PlayEvent(__this_02,StringLiteral_9787,pUVar7,1.0,(MethodInfo *)0x0);
                __this_03 = GameMgr_TypeInfo->static_fields->I;
                if (__this_03 != (GameMgr_o *)0x0) {
                  fVar10 = GameMgr__WaitForBattleSeconds(__this_03,0.5,(MethodInfo *)0x0);
                  (__this->fields).__2__current = fVar10;
                  (__this->fields).__1__state = 1;
                  return true;
                }
              }
            }
          }
        }
      }
    }
  }
  else if (__this_00 != (GridPieceObjShieldKnight_o *)0x0) {
    GridPieceObjShieldKnight__SetPhase(__this_00,0,(MethodInfo *)0x0);
    return false;
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== GridPieceObjShieldKnight.<_RunShootSpikes>d__18 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4596B0 | VA 0x1804596B0 | Ghidra 函数: GridPieceObjShieldKnight.<_RunShootSpikes>d__18$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShieldKnight_<_RunShootSpikes>d__18__System_Collections_IEnumerator_Reset
               (GridPieceObjShieldKnight___RunShootSpikes_d__18_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjShieldKnight_<_RunShootSpikes>d__18_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjShieldKnight.<_RunSummon>d__20 :: private bool MoveNext() { } | RVA 0x459F00 | VA 0x180459F00 | Ghidra 函数: GridPieceObjShieldKnight.<_RunSummon>d__20$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjShieldKnight_<_RunSummon>d__20__MoveNext
               (GridPieceObjShieldKnight___RunSummon_d__20_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  GridPieceObjShieldKnight_o *__this_00;
  PoolMgr_o *pPVar3;
  SerializedObjectPool_GridPieceObj__array *pSVar4;
  BattleSaveData_o *pBVar5;
  GridMgr_o *__this_01;
  InfoDB_o *pIVar6;
  GridPieceInfo_array *pGVar7;
  GameMgr_o *__this_02;
  code *pcVar8;
  undefined uVar9;
  int32_t iVar10;
  int iVar11;
  float fVar12;
  
  if (DAT_1834420e9 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<GridPieceObj>_get_Count__);
    DAT_1834420e9 = '\x01';
  }
  iVar11 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar11 == 0) {
    (__this->fields).__1__state = -1;
    fVar12 = UnityEngine_Random__get_value((MethodInfo *)0x0);
    iVar11 = 0x68;
    if (0.75 <= fVar12) {
      iVar11 = 0x6a;
    }
    (__this->fields)._t_5__2 = iVar11;
    iVar10 = 8;
    if (iVar11 != 0x68) {
      iVar10 = 4;
    }
    (__this->fields)._numToSpawn_5__3 = iVar10;
    (__this->fields)._i_5__5 = 0;
  }
  else {
    if (iVar11 != 1) {
      if (iVar11 == 2) {
        (__this->fields).__1__state = -1;
        pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar5 == (BattleSaveData_o *)0x0) goto LAB_18045a20d;
        (__this->fields)._startTime_5__4 = (pBVar5->fields).ElapsedTime;
      }
      else {
        if (iVar11 != 3) {
          return false;
        }
        (__this->fields).__1__state = -1;
      }
      pPVar3 = PoolMgr_TypeInfo->static_fields->I;
      if ((pPVar3 != (PoolMgr_o *)0x0) &&
         (pSVar4 = (pPVar3->fields).PiecePool,
         pSVar4 != (SerializedObjectPool_GridPieceObj__array *)0x0)) {
        uVar2 = (__this->fields)._t_5__2;
        if (uVar2 < *(uint *)&pSVar4->max_length) {
          if (pSVar4->m_Items[(int)uVar2] != (SerializedObjectPool_GridPieceObj__o *)0x0) {
            iVar10 = FastPool<object>__get_Count__ICF9
                               ((FastPool_T__o *)pSVar4->m_Items[(int)uVar2],
                                (MethodInfo_AEC120 *)
                                Method_SerializedObjectPool<GridPieceObj>_get_Count__);
            if (0 < iVar10) {
              pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
              if (pBVar5 == (BattleSaveData_o *)0x0) goto LAB_18045a20d;
              if ((pBVar5->fields).ElapsedTime - (__this->fields)._startTime_5__4 < 15.0) {
                (__this->fields).__1__state = 3;
                (__this->fields).__2__current = 0.0;
                return true;
              }
            }
            if (__this_00 != (GridPieceObjShieldKnight_o *)0x0) {
              GridPieceObjShieldKnight__SetPhase(__this_00,0,(MethodInfo *)0x0);
              return false;
            }
          }
          goto LAB_18045a20d;
        }
        goto LAB_18045a207;
      }
      goto LAB_18045a20d;
    }
    piVar1 = &(__this->fields)._i_5__5;
    *piVar1 = *piVar1 + 1;
    (__this->fields).__1__state = -1;
  }
  if ((__this->fields)._numToSpawn_5__3 <= (__this->fields)._i_5__5) {
    (__this->fields).__1__state = 2;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  __this_01 = GridMgr_TypeInfo->static_fields->I;
  pIVar6 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar6 != (InfoDB_o *)0x0) &&
     (pGVar7 = (pIVar6->fields).GridPieces, pGVar7 != (GridPieceInfo_array *)0x0)) {
    uVar2 = (__this->fields)._t_5__2;
    if (*(uint *)&pGVar7->max_length <= uVar2) {
LAB_18045a207:
      FUN_1802b5700();
      pcVar8 = (code *)swi(3);
      uVar9 = (*pcVar8)();
      return (bool)uVar9;
    }
    if ((__this_00 != (GridPieceObjShieldKnight_o *)0x0) && (__this_01 != (GridMgr_o *)0x0)) {
      GridMgr__SpawnFromBoss
                (__this_01,(GridPieceObj_o *)__this_00,1,pGVar7->m_Items[(int)uVar2],
                 (UnityEngine_Vector2_o)0xc1000000c1000000,(UnityEngine_Vector2_o)0x4190000041000000
                 ,(__this_00->fields)._spawnPos,(MethodInfo *)0x0);
      __this_02 = GameMgr_TypeInfo->static_fields->I;
      if (__this_02 != (GameMgr_o *)0x0) {
        fVar12 = GameMgr__WaitForBattleSeconds(__this_02,0.5,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar12;
        (__this->fields).__1__state = 1;
        return true;
      }
    }
  }
LAB_18045a20d:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  uVar9 = (*pcVar8)();
  return (bool)uVar9;
}

/* ==================== GridPieceObjShieldKnight.<_RunSummon>d__20 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x45A220 | VA 0x18045A220 | Ghidra 函数: GridPieceObjShieldKnight.<_RunSummon>d__20$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShieldKnight_<_RunSummon>d__20__System_Collections_IEnumerator_Reset
               (GridPieceObjShieldKnight___RunSummon_d__20_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjShieldKnight_<_RunSummon>d__20_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
