/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjShroomSwarm :: private void Awake() { } | RVA 0x44BA10 | VA 0x18044BA10 | Ghidra 函数: GridPieceObjShroomSwarm$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShroomSwarm__Awake(GridPieceObjShroomSwarm_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  SubGridPieceObj_array *pSVar4;
  code *pcVar5;
  UnityEngine_Vector3_array *pUVar6;
  MEC_CoroutineHandle_array *pMVar7;
  uint uVar8;
  
  if (DAT_1834420f2 == '\0') {
    FUN_1802b54c0(&MEC_CoroutineHandle___TypeInfo);
    FUN_1802b54c0(&UnityEngine_Vector3___TypeInfo);
    DAT_1834420f2 = '\x01';
  }
  pSVar4 = (__this->fields).super.Children;
  if (pSVar4 != (SubGridPieceObj_array *)0x0) {
    pUVar6 = (UnityEngine_Vector3_array *)
             FUN_1802b4870(UnityEngine_Vector3___TypeInfo,*(undefined4 *)&pSVar4->max_length);
    (__this->fields)._childPooledPos = pUVar6;
    thunk_FUN_180331db0(&(__this->fields)._childPooledPos,pUVar6);
    pSVar4 = (__this->fields).super.Children;
    if (pSVar4 != (SubGridPieceObj_array *)0x0) {
      pMVar7 = (MEC_CoroutineHandle_array *)
               FUN_1802b4870(MEC_CoroutineHandle___TypeInfo,*(undefined4 *)&pSVar4->max_length);
      (__this->fields)._bounceAnims = pMVar7;
      if (_DAT_183459b48 != 0) {
        uVar8 = (uint)((ulonglong)&(__this->fields)._bounceAnims >> 0xc);
        puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar3 = *puVar1;
          LOCK();
          uVar2 = *puVar1;
          if (uVar3 == uVar2) {
            *puVar1 = uVar3 | 1L << (uVar8 & 0x3f);
          }
          UNLOCK();
        } while (uVar3 != uVar2);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== GridPieceObjShroomSwarm :: public override void InitEditor() { } | RVA 0x44BF60 | VA 0x18044BF60 | Ghidra 函数: GridPieceObjShroomSwarm$$InitEditor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShroomSwarm__InitEditor(GridPieceObjShroomSwarm_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  SubGridPieceObj_array *pSVar3;
  UnityEngine_Component_o *__this_00;
  code *pcVar4;
  undefined auVar5 [16];
  System_Math_c *pSVar6;
  UnityEngine_Vector3_array *pUVar7;
  System_Single_array *pSVar8;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  float fVar14;
  double dVar15;
  undefined auVar16 [16];
  float fVar17;
  float fStack_d8;
  float fStack_d4;
  UnityEngine_Vector3_o aUStack_c8 [14];
  
  if (DAT_1834420f3 == '\0') {
    FUN_1802b54c0(&float___TypeInfo);
    FUN_1802b54c0(&UnityEngine_Vector3___TypeInfo);
    DAT_1834420f3 = '\x01';
  }
  GridPieceObj__InitEditor__ICF2((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  pSVar3 = (__this->fields).super.Children;
  if (pSVar3 != (SubGridPieceObj_array *)0x0) {
    pUVar7 = (UnityEngine_Vector3_array *)
             FUN_1802b4870(UnityEngine_Vector3___TypeInfo,*(undefined4 *)&pSVar3->max_length);
    (__this->fields).DefaultPos = pUVar7;
    thunk_FUN_180331db0(&(__this->fields).DefaultPos,pUVar7);
    pSVar3 = (__this->fields).super.Children;
    if (pSVar3 != (SubGridPieceObj_array *)0x0) {
      pSVar8 = (System_Single_array *)
               FUN_1802b4870(float___TypeInfo,*(undefined4 *)&pSVar3->max_length);
      (__this->fields).DefaultTheta = pSVar8;
      thunk_FUN_180331db0(&(__this->fields).DefaultTheta,pSVar8);
      pSVar3 = (__this->fields).super.Children;
      if (pSVar3 != (SubGridPieceObj_array *)0x0) {
        pSVar8 = (System_Single_array *)
                 FUN_1802b4870(float___TypeInfo,*(undefined4 *)&pSVar3->max_length);
        (__this->fields).DefaultRadius = pSVar8;
        thunk_FUN_180331db0(&(__this->fields).DefaultRadius);
        pUVar7 = (__this->fields).DefaultPos;
        uVar10 = 0;
        if (pUVar7 != (UnityEngine_Vector3_array *)0x0) {
          lVar13 = 0x20;
          lVar11 = 0x20;
          lVar12 = 0;
          while( true ) {
            if (*(int *)&pUVar7->max_length <= (int)uVar10) {
              return;
            }
            pSVar3 = (__this->fields).super.Children;
            pUVar7 = (__this->fields).DefaultPos;
            if (pSVar3 == (SubGridPieceObj_array *)0x0) break;
            if (*(uint *)&pSVar3->max_length <= uVar10) {
LAB_18044c49e:
              FUN_1802b5700();
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            __this_00 = *(UnityEngine_Component_o **)((longlong)pSVar3->m_Items + lVar11 + -0x20);
            if (((__this_00 == (UnityEngine_Component_o *)0x0) ||
                (__this_01 = UnityEngine_Component__get_transform(__this_00,(MethodInfo *)0x0),
                __this_01 == (UnityEngine_Transform_o *)0x0)) ||
               (pUVar9 = UnityEngine_Transform__get_localPosition
                                   (aUStack_c8,__this_01,(MethodInfo *)0x0),
               pUVar7 == (UnityEngine_Vector3_array *)0x0)) break;
            if (*(uint *)&pUVar7->max_length <= uVar10) goto LAB_18044c49e;
            *(undefined8 *)((longlong)&pUVar7->m_Items[0].fields.x + lVar12) =
                 *(undefined8 *)&pUVar9->fields;
            *(float *)((longlong)&pUVar7->m_Items[0].fields.z + lVar12) = (pUVar9->fields).z;
            pUVar7 = (__this->fields).DefaultPos;
            pSVar8 = (__this->fields).DefaultRadius;
            if (pUVar7 == (UnityEngine_Vector3_array *)0x0) break;
            if (*(uint *)&pUVar7->max_length <= uVar10) goto LAB_18044c49e;
            if (DAT_183441c9b == '\0') {
              FUN_1802b54c0(&System_Math_TypeInfo);
              DAT_183441c9b = '\x01';
            }
            fVar14 = *(float *)((longlong)&pUVar7->m_Items[0].fields.x + lVar12);
            fVar1 = *(float *)((longlong)&pUVar7->m_Items[0].fields.y + lVar12);
            fVar17 = *(float *)((longlong)&pUVar7->m_Items[0].fields.z + lVar12);
            if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            if (pSVar8 == (System_Single_array *)0x0) break;
            if (*(uint *)&pSVar8->max_length <= uVar10) goto LAB_18044c49e;
            dVar15 = (double)(fVar1 * fVar1 + fVar14 * fVar14 + fVar17 * fVar17);
            if (dVar15 < 0.0) {
              dVar15 = (double)FUN_18034a160();
            }
            else {
              auVar16._8_8_ = 0;
              auVar16._0_8_ = dVar15;
              auVar16 = sqrtpd(ZEXT816(0),auVar16);
              dVar15 = auVar16._0_8_;
            }
            *(float *)((longlong)pSVar8->m_Items + lVar13 + -0x20) = (float)dVar15;
            pSVar8 = (__this->fields).DefaultTheta;
            if (DAT_183441d84 == '\0') {
              FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
              DAT_183441d84 = '\x01';
            }
            fVar14 = (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields.x;
            fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields.y;
            pUVar7 = (__this->fields).DefaultPos;
            if (pUVar7 == (UnityEngine_Vector3_array *)0x0) break;
            if (*(uint *)&pUVar7->max_length <= uVar10) goto LAB_18044c49e;
            uVar2 = *(undefined8 *)((longlong)&pUVar7->m_Items[0].fields.x + lVar12);
            if (DAT_183441ca1 == '\0') {
              FUN_1802b54c0(&System_Math_TypeInfo);
              DAT_183441ca1 = '\x01';
            }
            fStack_d4 = (float)((ulonglong)uVar2 >> 0x20);
            fStack_d8 = (float)uVar2;
            if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(System_Math_TypeInfo);
            }
            pSVar6 = System_Math_TypeInfo;
            dVar15 = (double)((fStack_d4 * fStack_d4 + fStack_d8 * fStack_d8) *
                             (fVar14 * fVar14 + fVar1 * fVar1));
            if (dVar15 < 0.0) {
              dVar15 = (double)FUN_18034a160();
            }
            else {
              auVar5._8_8_ = 0;
              auVar5._0_8_ = dVar15;
              auVar16 = sqrtpd(ZEXT816(0),auVar5);
              dVar15 = auVar16._0_8_;
            }
            if ((float)dVar15 < 1e-15) {
              fVar17 = 0.0;
            }
            else {
              fVar17 = (fStack_d8 * fVar14 + fStack_d4 * fVar1) / (float)dVar15;
              if (fVar17 < -1.0) {
                fVar17 = -1.0;
              }
              else if (1.0 < fVar17) {
                fVar17 = 1.0;
              }
              if (*(int *)&(pSVar6->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(pSVar6);
              }
              dVar15 = (double)FUN_18034a2f0((double)fVar17);
              fVar17 = (float)dVar15 * 57.29578;
            }
            if (fStack_d4 * fVar14 - fStack_d8 * fVar1 < 0.0) {
              fVar14 = -1.0;
            }
            else {
              fVar14 = 1.0;
            }
            if (pSVar8 == (System_Single_array *)0x0) break;
            if (*(uint *)&pSVar8->max_length <= uVar10) goto LAB_18044c49e;
            uVar10 = uVar10 + 1;
            lVar11 = lVar11 + 8;
            lVar12 = lVar12 + 0xc;
            *(float *)((longlong)pSVar8->m_Items + lVar13 + -0x20) =
                 (float)((uint)(fVar14 * fVar17) ^ 0x80000000) * 0.01745329;
            lVar13 = lVar13 + 4;
            pUVar7 = (__this->fields).DefaultPos;
            if (pUVar7 == (UnityEngine_Vector3_array *)0x0) break;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== GridPieceObjShroomSwarm :: public override bool CanApplyStatusEffect(StatusEffect ef) { } | RVA 0x3F78B0 | VA 0x1803F78B0 | Ghidra 函数: GridPieceObj$$IsChild__ICF507 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *__this,MethodInfo *method)

{
  return false;
}

/* ==================== GridPieceObjShroomSwarm :: public override void Init(GridPieceInst inst) { } | RVA 0x44C4B0 | VA 0x18044C4B0 | Ghidra 函数: GridPieceObjShroomSwarm$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShroomSwarm__Init
               (GridPieceObjShroomSwarm_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  SubGridPieceObj_array *pSVar1;
  GridSpriteObj_o *__this_00;
  code *pcVar2;
  MEC_CoroutineHandle_o MVar3;
  UnityEngine_GameObject_o *pUVar4;
  Il2CppObject *msg;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).super.Children;
  if (pSVar1 != (SubGridPieceObj_array *)0x0) {
    __this_00 = (__this->fields).super.SpriteObj;
    (__this->fields)._numActiveChildren = *(int32_t *)&pSVar1->max_length;
    if (__this_00 != (GridSpriteObj_o *)0x0) {
      pUVar4 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
        if (DAT_1834420f7 == '\0') {
          FUN_1802b54c0(&MEC_Timing_TypeInfo);
          DAT_1834420f7 = '\x01';
        }
        MVar3.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._phaseAnim.fields._id;
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__KillCoroutines(MVar3,(MethodInfo *)0x0);
        (__this->fields).CurPhase = 0;
        if (DAT_1834420f9 == '\0') {
          FUN_1802b54c0(&GridPieceObjShroomSwarm_<_RunIdle>d__26_TypeInfo);
          DAT_1834420f9 = '\x01';
        }
        msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShroomSwarm_<_RunIdle>d__26_TypeInfo);
        Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
        *(undefined4 *)&msg[1].klass = 0;
        msg[1].monitor = __this;
        thunk_FUN_180331db0(&msg[1].monitor);
        pUVar4 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        coroutine = MECExtensionMethods__CancelWith
                              ((System_Collections_Generic_IEnumerator_float__o *)msg,pUVar4,
                               (MethodInfo *)0x0);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MVar3 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
        (__this->fields)._phaseAnim.fields._id = (int32_t)MVar3.fields._id;
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjShroomSwarm :: public override void Reset() { } | RVA 0x44C6F0 | VA 0x18044C6F0 | Ghidra 函数: GridPieceObjShroomSwarm$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShroomSwarm__Reset(GridPieceObjShroomSwarm_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_1834420f4 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834420f4 = '\x01';
  }
  GridPieceObj__Reset((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._phaseAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjShroomSwarm :: public override IEnumerator<float> _AnimateEntry(float delay = 0) { } | RVA 0x44CAB0 | VA 0x18044CAB0 | Ghidra 函数: GridPieceObjShroomSwarm$$_AnimateEntry ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjShroomSwarm___AnimateEntry
          (GridPieceObjShroomSwarm_o *__this,float delay,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834420f5 == '\0') {
    FUN_1802b54c0(&GridPieceObjShroomSwarm_<_AnimateEntry>d__18_TypeInfo);
    DAT_1834420f5 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShroomSwarm_<_AnimateEntry>d__18_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(float *)&msg[2].klass = delay;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjShroomSwarm :: public override void InitShadow() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjShroomSwarm :: protected override void InitChildren() { } | RVA 0x44BC40 | VA 0x18044BC40 | Ghidra 函数: GridPieceObjShroomSwarm$$InitChildren ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShroomSwarm__InitChildren(GridPieceObjShroomSwarm_o *__this,MethodInfo *method)

{
  GridMgr_o *pGVar1;
  SubGridPieceObj_array *pSVar2;
  EnemyMeshController_o *__this_00;
  longlong lVar3;
  UnityEngine_Component_o *__this_01;
  UnityEngine_Vector3_StaticFields *pUVar4;
  GridPieceInst_o *__this_02;
  code *pcVar5;
  EnemyMeshController_array *pEVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_GameObject_o *pUVar9;
  GridPieceInfo_o *pInf;
  uint uVar10;
  longlong lVar11;
  UnityEngine_Vector3_o UStack_48;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_1834420f6 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_ListUtl_Shuffle<EnemyMeshController>__);
    DAT_1834420f6 = '\x01';
  }
  pEVar6 = (__this->fields).EnemyControllers;
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  pGVar1 = GridMgr_TypeInfo->static_fields->I;
  if (pGVar1 != (GridMgr_o *)0x0) {
    ListUtl__Shuffle<object>
              ((System_Object_array *)pEVar6,(pGVar1->fields).MiscRnd,
               (MethodInfo_94B0B0 *)Method_ListUtl_Shuffle<EnemyMeshController>__);
    pEVar6 = (__this->fields).EnemyControllers;
    uVar10 = 0;
    if (pEVar6 != (EnemyMeshController_array *)0x0) {
      lVar11 = 0x20;
      do {
        if (*(int *)&pEVar6->max_length <= (int)uVar10) {
          GridPieceObj__InitChildren((GridPieceObj_o *)__this,(MethodInfo *)0x0);
          return;
        }
        pEVar6 = (__this->fields).EnemyControllers;
        if (pEVar6 == (EnemyMeshController_array *)0x0) break;
        if (*(uint *)&pEVar6->max_length <= uVar10) goto LAB_18044bf50;
        pSVar2 = (__this->fields).super.Children;
        __this_00 = *(EnemyMeshController_o **)((longlong)pEVar6->m_Items + lVar11 + -0x20);
        if ((pSVar2 == (SubGridPieceObj_array *)0x0) || (__this_00 == (EnemyMeshController_o *)0x0))
        break;
        if ((int)uVar10 < *(int *)&pSVar2->max_length) {
          pUVar9 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          if (pUVar9 == (UnityEngine_GameObject_o *)0x0) break;
          UnityEngine_GameObject__SetActive(pUVar9,true,(MethodInfo *)0x0);
          pUVar7 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          pSVar2 = (__this->fields).super.Children;
          if (pSVar2 == (SubGridPieceObj_array *)0x0) break;
          if (*(uint *)&pSVar2->max_length <= uVar10) {
LAB_18044bf50:
            FUN_1802b5700();
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
          lVar3 = *(longlong *)((longlong)pSVar2->m_Items + lVar11 + -0x20);
          if (((lVar3 == 0) ||
              (__this_01 = *(UnityEngine_Component_o **)(lVar3 + 0x70),
              __this_01 == (UnityEngine_Component_o *)0x0)) ||
             (pUVar8 = UnityEngine_Component__get_transform(__this_01,(MethodInfo *)0x0),
             pUVar7 == (UnityEngine_Transform_o *)0x0)) break;
          UnityEngine_Transform__SetParent__ICF2(pUVar7,pUVar8,(MethodInfo *)0x0);
          pUVar7 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          if (DAT_183441b81 == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
            DAT_183441b81 = '\x01';
          }
          pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
          if (pUVar7 == (UnityEngine_Transform_o *)0x0) break;
          UStack_48.fields.x = (pUVar4->zeroVector).fields.x;
          UStack_48.fields.y = (pUVar4->zeroVector).fields.y;
          UStack_48.fields.z = (pUVar4->zeroVector).fields.z;
          UnityEngine_Transform__set_localPosition(pUVar7,&UStack_48,(MethodInfo *)0x0);
          pUVar7 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          if (pUVar7 == (UnityEngine_Transform_o *)0x0) break;
          aUStack_38[0].fields.z = 0.0;
          aUStack_38[0].fields.x = -90.0;
          aUStack_38[0].fields.y = 0.0;
          UnityEngine_Transform__set_localEulerAngles(pUVar7,aUStack_38,(MethodInfo *)0x0);
          pSVar2 = (__this->fields).super.Children;
          if (pSVar2 == (SubGridPieceObj_array *)0x0) break;
          if (*(uint *)&pSVar2->max_length <= uVar10) goto LAB_18044bf50;
          lVar3 = *(longlong *)((longlong)pSVar2->m_Items + lVar11 + -0x20);
          if (lVar3 == 0) break;
          *(EnemyMeshController_o **)(lVar3 + 0x80) = __this_00;
          thunk_FUN_180331db0(lVar3 + 0x80);
          __this_02 = (__this->fields).super.Inst;
          if (__this_02 == (GridPieceInst_o *)0x0) break;
          pInf = GridPieceInst__GetInfo(__this_02,(MethodInfo *)0x0);
          EnemyMeshController__Init(__this_00,pInf,(MethodInfo *)0x0);
        }
        else {
          pUVar7 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          pUVar8 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar7 == (UnityEngine_Transform_o *)0x0) break;
          UnityEngine_Transform__SetParent__ICF2(pUVar7,pUVar8,(MethodInfo *)0x0);
          pUVar9 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          if (pUVar9 == (UnityEngine_GameObject_o *)0x0) break;
          UnityEngine_GameObject__SetActive(pUVar9,false,(MethodInfo *)0x0);
        }
        pEVar6 = (__this->fields).EnemyControllers;
        uVar10 = uVar10 + 1;
        lVar11 = lVar11 + 8;
      } while (pEVar6 != (EnemyMeshController_array *)0x0);
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== GridPieceObjShroomSwarm :: private void SetPhase(ShroomSwarmPhase ph) { } | RVA 0x44C750 | VA 0x18044C750 | Ghidra 函数: GridPieceObjShroomSwarm$$SetPhase ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShroomSwarm__SetPhase
               (GridPieceObjShroomSwarm_o *__this,int32_t ph,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  GridPieceObjShroomSwarm___RunTar_d__27_c *pGVar2;
  
  if (DAT_1834420f7 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834420f7 = '\x01';
  }
  if (ph != 0) {
    (__this->fields)._prevPhase = ph;
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._phaseAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  (__this->fields).CurPhase = ph;
  if (ph == 0) {
    pGVar2 = (GridPieceObjShroomSwarm___RunTar_d__27_c *)
             GridPieceObjShroomSwarm_<_RunIdle>d__26_TypeInfo;
    if (DAT_1834420f9 == '\0') {
      FUN_1802b54c0(&GridPieceObjShroomSwarm_<_RunIdle>d__26_TypeInfo);
      DAT_1834420f9 = '\x01';
      pGVar2 = (GridPieceObjShroomSwarm___RunTar_d__27_c *)
               GridPieceObjShroomSwarm_<_RunIdle>d__26_TypeInfo;
    }
  }
  else if (ph == 1) {
    pGVar2 = GridPieceObjShroomSwarm_<_RunTar>d__27_TypeInfo;
    if (DAT_1834420fa == '\0') {
      FUN_1802b54c0(&GridPieceObjShroomSwarm_<_RunTar>d__27_TypeInfo);
      DAT_1834420fa = '\x01';
      pGVar2 = GridPieceObjShroomSwarm_<_RunTar>d__27_TypeInfo;
    }
  }
  else if (ph == 2) {
    pGVar2 = (GridPieceObjShroomSwarm___RunTar_d__27_c *)
             GridPieceObjShroomSwarm_<_RunCannon>d__28_TypeInfo;
    if (DAT_1834420fb == '\0') {
      FUN_1802b54c0(&GridPieceObjShroomSwarm_<_RunCannon>d__28_TypeInfo);
      DAT_1834420fb = '\x01';
      pGVar2 = (GridPieceObjShroomSwarm___RunTar_d__27_c *)
               GridPieceObjShroomSwarm_<_RunCannon>d__28_TypeInfo;
    }
  }
  else {
    if (ph != 3) {
      return;
    }
    pGVar2 = (GridPieceObjShroomSwarm___RunTar_d__27_c *)
             GridPieceObjShroomSwarm_<_RunSummon>d__31_TypeInfo;
    if (DAT_1834420fd == '\0') {
      FUN_1802b54c0(&GridPieceObjShroomSwarm_<_RunSummon>d__31_TypeInfo);
      DAT_1834420fd = '\x01';
      pGVar2 = (GridPieceObjShroomSwarm___RunTar_d__27_c *)
               GridPieceObjShroomSwarm_<_RunSummon>d__31_TypeInfo;
    }
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(pGVar2);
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
  MVar1 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
  (__this->fields)._phaseAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== GridPieceObjShroomSwarm :: private IEnumerator<float> _MoveToThetaPos(float tgtTheta, float tgtRadius) { } | RVA 0x44CC70 | VA 0x18044CC70 | Ghidra 函数: GridPieceObjShroomSwarm$$_MoveToThetaPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjShroomSwarm___MoveToThetaPos
          (GridPieceObjShroomSwarm_o *__this,float tgtTheta,float tgtRadius,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834420f8 == '\0') {
    FUN_1802b54c0(&GridPieceObjShroomSwarm_<_MoveToThetaPos>d__23_TypeInfo);
    DAT_1834420f8 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShroomSwarm_<_MoveToThetaPos>d__23_TypeInfo)
  ;
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(float *)&msg[2].klass = tgtTheta;
  *(float *)((longlong)&msg[2].klass + 4) = tgtRadius;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjShroomSwarm :: private void SetThetaPos(float thetaOffset, float radiusMult) { } | RVA 0x44C8E0 | VA 0x18044C8E0 | Ghidra 函数: GridPieceObjShroomSwarm$$SetThetaPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShroomSwarm__SetThetaPos
               (GridPieceObjShroomSwarm_o *__this,float thetaOffset,float radiusMult,
               MethodInfo *method)

{
  UnityEngine_Behaviour_o *__this_00;
  System_Single_array *pSVar1;
  UnityEngine_Component_o *__this_01;
  code *pcVar2;
  bool bVar3;
  SubGridPieceObj_array *pSVar4;
  UnityEngine_Transform_o *__this_02;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3_o aUStack_78 [9];
  
  uVar5 = 0;
  pSVar4 = (__this->fields).super.Children;
  (__this->fields)._curTheta = thetaOffset;
  (__this->fields)._curRadius = radiusMult;
  if (pSVar4 != (SubGridPieceObj_array *)0x0) {
    lVar7 = 0x20;
    lVar6 = 0x20;
    do {
      if (*(int *)&pSVar4->max_length <= (int)uVar5) {
        return;
      }
      pSVar4 = (__this->fields).super.Children;
      if (pSVar4 == (SubGridPieceObj_array *)0x0) break;
      if (*(uint *)&pSVar4->max_length <= uVar5) goto LAB_18044caa6;
      __this_00 = *(UnityEngine_Behaviour_o **)((longlong)pSVar4->m_Items + lVar7 + -0x20);
      if (__this_00 == (UnityEngine_Behaviour_o *)0x0) break;
      bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled(__this_00,(MethodInfo *)0x0);
      if (bVar3) {
        pSVar1 = (__this->fields).DefaultTheta;
        if (pSVar1 == (System_Single_array *)0x0) break;
        if (*(uint *)&pSVar1->max_length <= uVar5) {
LAB_18044caa6:
          FUN_1802b5700();
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        fVar9 = thetaOffset + *(float *)((longlong)pSVar1->m_Items + lVar6 + -0x20);
        pSVar1 = (__this->fields).DefaultRadius;
        if (pSVar1 == (System_Single_array *)0x0) break;
        if (*(uint *)&pSVar1->max_length <= uVar5) goto LAB_18044caa6;
        fVar10 = radiusMult * *(float *)((longlong)pSVar1->m_Items + lVar6 + -0x20);
        fVar8 = (float)FUN_18034bd60(fVar9);
        fVar9 = (float)FUN_18034ca70(fVar9);
        pSVar4 = (__this->fields).super.Children;
        if (pSVar4 == (SubGridPieceObj_array *)0x0) break;
        if (*(uint *)&pSVar4->max_length <= uVar5) goto LAB_18044caa6;
        __this_01 = *(UnityEngine_Component_o **)((longlong)pSVar4->m_Items + lVar7 + -0x20);
        if ((__this_01 == (UnityEngine_Component_o *)0x0) ||
           (__this_02 = UnityEngine_Component__get_transform(__this_01,(MethodInfo *)0x0),
           __this_02 == (UnityEngine_Transform_o *)0x0)) break;
        aUStack_78[0].fields.y = fVar9 * fVar10;
        aUStack_78[0].fields.x = fVar8 * fVar10;
        aUStack_78[0].fields.z = fVar10 * 0.0;
        UnityEngine_Transform__set_localPosition(__this_02,aUStack_78,(MethodInfo *)0x0);
      }
      pSVar4 = (__this->fields).super.Children;
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 4;
      lVar7 = lVar7 + 8;
    } while (pSVar4 != (SubGridPieceObj_array *)0x0);
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjShroomSwarm :: private IEnumerator<float> _RunIdle() { } | RVA 0x44CDE0 | VA 0x18044CDE0 | Ghidra 函数: GridPieceObjShroomSwarm$$_RunIdle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjShroomSwarm___RunIdle(GridPieceObjShroomSwarm_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834420f9 == '\0') {
    FUN_1802b54c0(&GridPieceObjShroomSwarm_<_RunIdle>d__26_TypeInfo);
    DAT_1834420f9 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShroomSwarm_<_RunIdle>d__26_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjShroomSwarm :: private IEnumerator<float> _RunTar() { } | RVA 0x44CEC0 | VA 0x18044CEC0 | Ghidra 函数: GridPieceObjShroomSwarm$$_RunTar ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjShroomSwarm___RunTar(GridPieceObjShroomSwarm_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834420fa == '\0') {
    FUN_1802b54c0(&GridPieceObjShroomSwarm_<_RunTar>d__27_TypeInfo);
    DAT_1834420fa = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShroomSwarm_<_RunTar>d__27_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjShroomSwarm :: private IEnumerator<float> _RunCannon() { } | RVA 0x44CD00 | VA 0x18044CD00 | Ghidra 函数: GridPieceObjShroomSwarm$$_RunCannon ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjShroomSwarm___RunCannon(GridPieceObjShroomSwarm_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834420fb == '\0') {
    FUN_1802b54c0(&GridPieceObjShroomSwarm_<_RunCannon>d__28_TypeInfo);
    DAT_1834420fb = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShroomSwarm_<_RunCannon>d__28_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjShroomSwarm :: private IEnumerator<float> _MoveChildToPos(int idx, Vector3 pos, float speed) { } | RVA 0x44CBC0 | VA 0x18044CBC0 | Ghidra 函数: GridPieceObjShroomSwarm$$_MoveChildToPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjShroomSwarm___MoveChildToPos
          (GridPieceObjShroomSwarm_o *__this,int32_t idx,UnityEngine_Vector3_o *pos,float speed,
          MethodInfo *method)

{
  float fVar1;
  Il2CppObject *msg;
  
  if (DAT_1834420fc == '\0') {
    FUN_1802b54c0(&GridPieceObjShroomSwarm_<_MoveChildToPos>d__29_TypeInfo);
    DAT_1834420fc = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShroomSwarm_<_MoveChildToPos>d__29_TypeInfo)
  ;
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  fVar1 = (pos->fields).z;
  *(undefined8 *)((longlong)&msg[2].klass + 4) = *(undefined8 *)&pos->fields;
  *(float *)&msg[3].klass = speed;
  *(int32_t *)&msg[2].klass = idx;
  *(float *)((longlong)&msg[2].monitor + 4) = fVar1;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjShroomSwarm :: private IEnumerator<float> _RunSummon() { } | RVA 0x44CE50 | VA 0x18044CE50 | Ghidra 函数: GridPieceObjShroomSwarm$$_RunSummon ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjShroomSwarm___RunSummon(GridPieceObjShroomSwarm_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834420fd == '\0') {
    FUN_1802b54c0(&GridPieceObjShroomSwarm_<_RunSummon>d__31_TypeInfo);
    DAT_1834420fd = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShroomSwarm_<_RunSummon>d__31_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjShroomSwarm :: public override void OnChildDied(SubGridPieceObj child) { } | RVA 0x44C5F0 | VA 0x18044C5F0 | Ghidra 函数: GridPieceObjShroomSwarm$$OnChildDied ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShroomSwarm__OnChildDied
               (GridPieceObjShroomSwarm_o *__this,SubGridPieceObj_o *child,MethodInfo *method)

{
  int32_t *piVar1;
  GridPieceInst_o *__this_00;
  AudioMgr_o *__this_01;
  code *pcVar2;
  
  if (DAT_1834420fe == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo,(char)child);
    DAT_1834420fe = '\x01';
  }
  piVar1 = &(__this->fields)._numActiveChildren;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 != 0) {
    return;
  }
  __this_00 = (__this->fields).super.Inst;
  if (__this_00 != (GridPieceInst_o *)0x0) {
    GridPieceInst__InstantKill(__this_00,true,(MethodInfo *)0x0);
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    __this_01 = AudioMgr_TypeInfo->static_fields->I;
    if (__this_01 != (AudioMgr_o *)0x0) {
      AudioMgr__FadeOutMusic(__this_01,1.5,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjShroomSwarm :: public override void Die(bool runDeathAnim) { } | RVA 0x44BBD0 | VA 0x18044BBD0 | Ghidra 函数: GridPieceObjShroomSwarm$$Die ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShroomSwarm__Die
               (GridPieceObjShroomSwarm_o *__this,bool runDeathAnim,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_1834420ff == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834420ff = '\x01';
  }
  GridPieceObj__Die((GridPieceObj_o *)__this,runDeathAnim,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._phaseAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjShroomSwarm :: protected override IEnumerator<float> _RunDeath() { } | RVA 0x44CD70 | VA 0x18044CD70 | Ghidra 函数: GridPieceObjShroomSwarm$$_RunDeath ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjShroomSwarm___RunDeath(GridPieceObjShroomSwarm_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442100 == '\0') {
    FUN_1802b54c0(&GridPieceObjShroomSwarm_<_RunDeath>d__34_TypeInfo);
    DAT_183442100 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShroomSwarm_<_RunDeath>d__34_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjShroomSwarm :: protected override void OnDeathComplete() { } | RVA 0x44C680 | VA 0x18044C680 | Ghidra 函数: GridPieceObjShroomSwarm$$OnDeathComplete ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShroomSwarm__OnDeathComplete(GridPieceObjShroomSwarm_o *__this,MethodInfo *method)

{
  GridMgr_o *__this_00;
  code *pcVar1;
  
  if (DAT_183442101 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_183442101 = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  __this_00 = GridMgr_TypeInfo->static_fields->I;
  if (__this_00 != (GridMgr_o *)0x0) {
    GridMgr__RemovePiece(__this_00,(GridPieceObj_o *)__this,true,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjShroomSwarm :: public override bool ShouldDestroyPieceOnTouch() { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== GridPieceObjShroomSwarm :: public override float GetHealthPct() { } | RVA 0x43BB00 | VA 0x18043BB00 | Ghidra 函数: GridPieceObjQuartet$$GetHealthPct__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridPieceObjQuartet__GetHealthPct__ICF2(GridPieceObjQuartet_o *__this,MethodInfo *method)

{
  SubGridPieceObj_array *pSVar1;
  longlong lVar2;
  longlong *plVar3;
  code *pcVar4;
  SubGridPieceObj_array *pSVar5;
  longlong lVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  
  uVar7 = 0;
  fVar9 = 0.0;
  pSVar5 = (__this->fields).super.Children;
  if (pSVar5 != (SubGridPieceObj_array *)0x0) {
    lVar6 = 0x20;
    do {
      pSVar1 = (__this->fields).super.Children;
      if (*(int *)&pSVar5->max_length <= (int)uVar7) {
        if (pSVar1 != (SubGridPieceObj_array *)0x0) {
          return fVar9 / (float)*(int *)&pSVar1->max_length;
        }
        break;
      }
      if (pSVar1 == (SubGridPieceObj_array *)0x0) break;
      if (*(uint *)&pSVar1->max_length <= uVar7) {
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        fVar9 = (float)(*pcVar4)();
        return fVar9;
      }
      lVar2 = *(longlong *)((longlong)pSVar1->m_Items + lVar6 + -0x20);
      if (lVar2 == 0) break;
      if ((*(longlong *)(lVar2 + 0x68) != 0) &&
         (0 < *(longlong *)(*(longlong *)(lVar2 + 0x68) + 0x30))) {
        plVar3 = *(longlong **)
                  ((longlong)((__this->fields).super.Children)->m_Items + lVar6 + -0x20);
        lVar2 = *plVar3;
        fVar8 = (float)(**(code **)(lVar2 + 0x628))(plVar3,*(undefined8 *)(lVar2 + 0x630));
        fVar9 = fVar9 + fVar8;
      }
      pSVar5 = (__this->fields).super.Children;
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 8;
    } while (pSVar5 != (SubGridPieceObj_array *)0x0);
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  fVar9 = (float)(*pcVar4)();
  return fVar9;
}

/* ==================== GridPieceObjShroomSwarm :: public void BounceChild(int idx, float zIntensity) { } | RVA 0x44BAB0 | VA 0x18044BAB0 | Ghidra 函数: GridPieceObjShroomSwarm$$BounceChild ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShroomSwarm__BounceChild
               (GridPieceObjShroomSwarm_o *__this,int32_t idx,float zIntensity,MethodInfo *method)

{
  MEC_CoroutineHandle_array *pMVar1;
  code *pcVar2;
  MEC_CoroutineHandle_o MVar3;
  Il2CppObject *msg;
  
  if (DAT_183442102 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442102 = '\x01';
  }
  pMVar1 = (__this->fields)._bounceAnims;
  if (pMVar1 != (MEC_CoroutineHandle_array *)0x0) {
    if ((uint)idx < *(uint *)&pMVar1->max_length) {
      MVar3.fields._id = (MEC_CoroutineHandle_Fields)pMVar1->m_Items[idx].fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines(MVar3,(MethodInfo *)0x0);
      pMVar1 = (__this->fields)._bounceAnims;
      if (DAT_183442103 == '\0') {
        FUN_1802b54c0(&GridPieceObjShroomSwarm_<_BounceChild>d__39_TypeInfo);
        DAT_183442103 = '\x01';
      }
      msg = (Il2CppObject *)
            thunk_FUN_1802f0450(GridPieceObjShroomSwarm_<_BounceChild>d__39_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[1].monitor = __this;
      thunk_FUN_180331db0(&msg[1].monitor);
      *(float *)((longlong)&msg[2].klass + 4) = zIntensity;
      *(int32_t *)&msg[2].klass = idx;
      MVar3 = MEC_Timing__RunCoroutine
                        ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
      if (pMVar1 == (MEC_CoroutineHandle_array *)0x0) goto LAB_18044bbb6;
      if ((uint)idx < *(uint *)&pMVar1->max_length) {
        pMVar1->m_Items[idx].fields._id = (int32_t)MVar3.fields._id;
        return;
      }
    }
    FUN_1802b5700();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
LAB_18044bbb6:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjShroomSwarm :: private IEnumerator<float> _BounceChild(int idx, float zIntensity) { } | RVA 0x44CB30 | VA 0x18044CB30 | Ghidra 函数: GridPieceObjShroomSwarm$$_BounceChild ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjShroomSwarm___BounceChild
          (GridPieceObjShroomSwarm_o *__this,int32_t idx,float zIntensity,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442103 == '\0') {
    FUN_1802b54c0(&GridPieceObjShroomSwarm_<_BounceChild>d__39_TypeInfo);
    DAT_183442103 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShroomSwarm_<_BounceChild>d__39_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(float *)((longlong)&msg[2].klass + 4) = zIntensity;
  *(int32_t *)&msg[2].klass = idx;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjShroomSwarm :: public void .ctor() { } | RVA 0x44CF30 | VA 0x18044CF30 | Ghidra 函数: GridPieceObjShroomSwarm$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShroomSwarm___ctor(GridPieceObjShroomSwarm_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Vector3__o *__this_00;
  
  if (DAT_183442104 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector3>_TypeInfo);
    DAT_183442104 = '\x01';
  }
  (__this->fields)._thetaSpeed = 2.5;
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

/* ==================== GridPieceObjShroomSwarm :: private IEnumerator<float> <>n__0(float delay) { } | RVA 0x4256C0 | VA 0x1804256C0 | Ghidra 函数: GridPieceObjMoon$$<>n__0__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjMoon__<>n__0__ICF4(GridPieceObjMoon_o *__this,float delay,MethodInfo *method)

{
  System_Collections_Generic_IEnumerator_float__o *pSVar1;
  
  pSVar1 = GridPieceObj___AnimateEntry((GridPieceObj_o *)__this,delay,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== GridPieceObjShroomSwarm.<_AnimateEntry>d__18 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjShroomSwarm.<_AnimateEntry>d__18 :: private bool MoveNext() { } | RVA 0x44FA30 | VA 0x18044FA30 | Ghidra 函数: GridPieceObjShroomSwarm.<_AnimateEntry>d__18$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjShroomSwarm_<_AnimateEntry>d__18__MoveNext
               (GridPieceObjShroomSwarm___AnimateEntry_d__18_o *__this,MethodInfo *method)

{
  int iVar1;
  GridPieceObjShroomSwarm_o *__this_00;
  AudioMgr_o *__this_01;
  code *pcVar2;
  undefined uVar3;
  System_Collections_Generic_IEnumerator_float__o *routine;
  float fVar4;
  
  if (DAT_183442105 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10242);
    DAT_183442105 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    __this_00 = (__this->fields).__4__this;
    (__this->fields).__1__state = -1;
    if (__this_00 != (GridPieceObjShroomSwarm_o *)0x0) {
      routine = GridPieceObj___AnimateEntry
                          ((GridPieceObj_o *)__this_00,(__this->fields).delay,(MethodInfo *)0x0);
      fVar4 = MECUtl__WaitUntilDone(routine,0,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar4;
      (__this->fields).__1__state = 1;
      return true;
    }
LAB_18044faf7:
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    uVar3 = (*pcVar2)();
    return (bool)uVar3;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    __this_01 = AudioMgr_TypeInfo->static_fields->I;
    if (__this_01 == (AudioMgr_o *)0x0) goto LAB_18044faf7;
    AudioMgr__PlayMusic(__this_01,StringLiteral_10242,(MethodInfo *)0x0);
  }
  return false;
}

/* ==================== GridPieceObjShroomSwarm.<_AnimateEntry>d__18 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjShroomSwarm.<_AnimateEntry>d__18 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x44FB00 | VA 0x18044FB00 | Ghidra 函数: GridPieceObjShroomSwarm.<_AnimateEntry>d__18$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShroomSwarm_<_AnimateEntry>d__18__System_Collections_IEnumerator_Reset
               (GridPieceObjShroomSwarm___AnimateEntry_d__18_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjShroomSwarm_<_AnimateEntry>d__18_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjShroomSwarm.<_AnimateEntry>d__18 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== GridPieceObjShroomSwarm.<_BounceChild>d__39 :: private bool MoveNext() { } | RVA 0x450F10 | VA 0x180450F10 | Ghidra 函数: GridPieceObjShroomSwarm.<_BounceChild>d__39$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjShroomSwarm_<_BounceChild>d__39__MoveNext
               (GridPieceObjShroomSwarm___BounceChild_d__39_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  GridPieceObjShroomSwarm_o *pGVar6;
  TimeMgr_o *pTVar7;
  AnimCurveMgr_o *pAVar8;
  UnityEngine_AnimationCurve_o *__this_00;
  EnemyMeshController_array *pEVar9;
  UnityEngine_Vector3_StaticFields *pUVar10;
  code *pcVar11;
  undefined uVar12;
  UnityEngine_Transform_o *pUVar13;
  float fVar14;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_183442106 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183442106 = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  pGVar6 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    pTVar7 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar7 == (TimeMgr_o *)0x0) goto LAB_1804511f6;
    (__this->fields)._startTime_5__2 = (pTVar7->fields)._gameTime;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar7 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar7 != (TimeMgr_o *)0x0) {
    if ((pTVar7->fields)._gameTime - (__this->fields)._startTime_5__2 < 0.3) {
      pAVar8 = AnimCurveMgr_TypeInfo->static_fields->I;
      if (pAVar8 != (AnimCurveMgr_o *)0x0) {
        __this_00 = (pAVar8->fields).CrvBouncePulse;
        fVar14 = TimeMgr__GetPct(TimeMgr_TypeInfo->static_fields->I,(__this->fields)._startTime_5__2
                                 ,0.3,(MethodInfo *)0x0);
        if (((__this_00 != (UnityEngine_AnimationCurve_o *)0x0) &&
            (fVar14 = UnityEngine_AnimationCurve__Evaluate(__this_00,fVar14,(MethodInfo *)0x0),
            pGVar6 != (GridPieceObjShroomSwarm_o *)0x0)) &&
           (pEVar9 = (pGVar6->fields).EnemyControllers, pEVar9 != (EnemyMeshController_array *)0x0))
        {
          uVar4 = (__this->fields).idx;
          if (*(uint *)&pEVar9->max_length <= uVar4) goto LAB_1804511fc;
          if (pEVar9->m_Items[(int)uVar4] != (EnemyMeshController_o *)0x0) {
            pUVar13 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pEVar9->m_Items[(int)uVar4],
                                 (MethodInfo *)0x0);
            if (DAT_183441b81 == '\0') {
              FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
              DAT_183441b81 = '\x01';
            }
            pUVar10 = UnityEngine_Vector3_TypeInfo->static_fields;
            aUStack_38[0].fields.x = (pUVar10->zeroVector).fields.x;
            aUStack_38[0].fields.y = (pUVar10->zeroVector).fields.y;
            fVar5 = (pUVar10->zeroVector).fields.z;
            if (DAT_183441c9a == '\0') {
              FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
              DAT_183441c9a = '\x01';
            }
            pUVar10 = UnityEngine_Vector3_TypeInfo->static_fields;
            fVar1 = (__this->fields).zIntensity;
            uVar2._0_4_ = (pUVar10->backVector).fields.x;
            uVar2._4_4_ = (pUVar10->backVector).fields.y;
            aUStack_38[0].fields.z =
                 (fVar1 * (pUVar10->backVector).fields.z * 0.25 - fVar5) * fVar14 + fVar5;
            if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
              aUStack_38[0].fields.y =
                   (fVar1 * (float)((ulonglong)uVar2 >> 0x20) * 0.25 - aUStack_38[0].fields.y) *
                   fVar14 + aUStack_38[0].fields.y;
              aUStack_38[0].fields.x =
                   (fVar1 * (float)uVar2 * 0.25 - aUStack_38[0].fields.x) * fVar14 +
                   aUStack_38[0].fields.x;
              UnityEngine_Transform__set_localPosition(pUVar13,aUStack_38,(MethodInfo *)0x0);
              (__this->fields).__1__state = 1;
              (__this->fields).__2__current = 0.0;
              return true;
            }
          }
        }
      }
    }
    else if ((pGVar6 != (GridPieceObjShroomSwarm_o *)0x0) &&
            (pEVar9 = (pGVar6->fields).EnemyControllers, pEVar9 != (EnemyMeshController_array *)0x0)
            ) {
      uVar4 = (__this->fields).idx;
      if (*(uint *)&pEVar9->max_length <= uVar4) {
LAB_1804511fc:
        FUN_1802b5700();
        pcVar11 = (code *)swi(3);
        uVar12 = (*pcVar11)();
        return (bool)uVar12;
      }
      if (pEVar9->m_Items[(int)uVar4] != (EnemyMeshController_o *)0x0) {
        pUVar13 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pEVar9->m_Items[(int)uVar4],
                             (MethodInfo *)0x0);
        if (DAT_183441b81 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441b81 = '\x01';
        }
        pUVar10 = UnityEngine_Vector3_TypeInfo->static_fields;
        if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
          aUStack_38[0].fields.x = (pUVar10->zeroVector).fields.x;
          aUStack_38[0].fields.y = (pUVar10->zeroVector).fields.y;
          aUStack_38[0].fields.z = (pUVar10->zeroVector).fields.z;
          UnityEngine_Transform__set_localPosition(pUVar13,aUStack_38,(MethodInfo *)0x0);
          return false;
        }
      }
    }
  }
LAB_1804511f6:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  uVar12 = (*pcVar11)();
  return (bool)uVar12;
}

/* ==================== GridPieceObjShroomSwarm.<_BounceChild>d__39 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x451210 | VA 0x180451210 | Ghidra 函数: GridPieceObjShroomSwarm.<_BounceChild>d__39$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShroomSwarm_<_BounceChild>d__39__System_Collections_IEnumerator_Reset
               (GridPieceObjShroomSwarm___BounceChild_d__39_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjShroomSwarm_<_BounceChild>d__39_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjShroomSwarm.<_MoveChildToPos>d__29 :: private bool MoveNext() { } | RVA 0x451250 | VA 0x180451250 | Ghidra 函数: GridPieceObjShroomSwarm.<_MoveChildToPos>d__29$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjShroomSwarm_<_MoveChildToPos>d__29__MoveNext
               (GridPieceObjShroomSwarm___MoveChildToPos_d__29_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  GridPieceObjShroomSwarm_o *pGVar4;
  SubGridPieceObj_array *pSVar5;
  SubGridPieceObj_o *pSVar6;
  BattleSaveData_o *pBVar7;
  code *pcVar8;
  undefined uVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uStack_38;
  float fStack_30;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183442107 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    DAT_183442107 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  if (iVar2 == 0) {
    pGVar4 = (__this->fields).__4__this;
    (__this->fields).__1__state = -1;
    if ((pGVar4 == (GridPieceObjShroomSwarm_o *)0x0) ||
       (pSVar5 = (pGVar4->fields).super.Children, pSVar5 == (SubGridPieceObj_array *)0x0))
    goto LAB_1804514db;
    uVar3 = (__this->fields).idx;
    if (*(uint *)&pSVar5->max_length <= uVar3) {
      FUN_1802b5700();
      pcVar8 = (code *)swi(3);
      uVar9 = (*pcVar8)();
      return (bool)uVar9;
    }
    (__this->fields)._child_5__2 = pSVar5->m_Items[(int)uVar3];
    thunk_FUN_180331db0(&(__this->fields)._child_5__2);
    pSVar6 = (__this->fields)._child_5__2;
    if ((pSVar6 == (SubGridPieceObj_o *)0x0) ||
       (pUVar10 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pSVar6,(MethodInfo *)0x0),
       pUVar10 == (UnityEngine_Transform_o *)0x0)) goto LAB_1804514db;
    pUVar11 = UnityEngine_Transform__get_localPosition(aUStack_28,pUVar10,(MethodInfo *)0x0);
    uStack_38._0_4_ = (pUVar11->fields).x;
    uStack_38._4_4_ = (pUVar11->fields).y;
    fVar12 = (pUVar11->fields).z;
    (__this->fields)._startPos_5__3.fields.x = (float)(int)uStack_38;
    (__this->fields)._startPos_5__3.fields.y = (float)(int)((ulonglong)uStack_38 >> 0x20);
    (__this->fields)._startPos_5__3.fields.z = fVar12;
    pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar7 == (BattleSaveData_o *)0x0) goto LAB_1804514db;
    aUStack_28[0].fields.x = (__this->fields).pos.fields.x;
    aUStack_28[0].fields.y = (__this->fields).pos.fields.y;
    fStack_30 = (__this->fields).pos.fields.z;
    uStack_38._4_4_ = (float)((ulonglong)uStack_38 >> 0x20);
    (__this->fields)._startTime_5__4 = (pBVar7->fields).ElapsedTime;
    fStack_30 = fStack_30 - fVar12;
    uStack_38 = CONCAT44(SUB84(aUStack_28[0].fields._0_8_,4) - uStack_38._4_4_,
                         (float)aUStack_28[0].fields._0_8_ - (float)uStack_38);
    fVar12 = (float)FUN_180392c80(&uStack_38,0);
    (__this->fields)._len_5__5 = fVar12 / (__this->fields).speed;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar7 != (BattleSaveData_o *)0x0) {
    fVar12 = (__this->fields)._len_5__5;
    if (fVar12 <= (pBVar7->fields).ElapsedTime - (__this->fields)._startTime_5__4) {
      pSVar6 = (__this->fields)._child_5__2;
      if ((pSVar6 != (SubGridPieceObj_o *)0x0) &&
         (pUVar10 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pSVar6,(MethodInfo *)0x0),
         pUVar10 != (UnityEngine_Transform_o *)0x0)) {
        aUStack_28[0].fields.z = (__this->fields).pos.fields.z;
        aUStack_28[0].fields.x = (__this->fields).pos.fields.x;
        aUStack_28[0].fields.y = (__this->fields).pos.fields.y;
        UnityEngine_Transform__set_localPosition(pUVar10,aUStack_28,(MethodInfo *)0x0);
        return false;
      }
    }
    else {
      pSVar6 = (__this->fields)._child_5__2;
      fVar12 = ((pBVar7->fields).ElapsedTime - (__this->fields)._startTime_5__4) / fVar12;
      if (pSVar6 != (SubGridPieceObj_o *)0x0) {
        pUVar10 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pSVar6,(MethodInfo *)0x0);
        uVar1._0_4_ = (__this->fields).pos.fields.x;
        uVar1._4_4_ = (__this->fields).pos.fields.y;
        aUStack_28[0].fields.x = (__this->fields)._startPos_5__3.fields.x;
        aUStack_28[0].fields.y = (__this->fields)._startPos_5__3.fields.y;
        if (fVar12 < 0.0) {
          fVar12 = 0.0;
        }
        else if (1.0 < fVar12) {
          fVar12 = 1.0;
        }
        uStack_38._0_4_ = (float)uVar1;
        uStack_38._4_4_ = (float)((ulonglong)uVar1 >> 0x20);
        fVar13 = (float)uStack_38 - aUStack_28[0].fields.x;
        fVar14 = uStack_38._4_4_ - aUStack_28[0].fields.y;
        aUStack_28[0].fields.z =
             ((__this->fields).pos.fields.z - (__this->fields)._startPos_5__3.fields.z) * fVar12 +
             (__this->fields)._startPos_5__3.fields.z;
        uStack_38 = uVar1;
        if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
          aUStack_28[0].fields.y = fVar14 * fVar12 + aUStack_28[0].fields.y;
          aUStack_28[0].fields.x = fVar13 * fVar12 + aUStack_28[0].fields.x;
          UnityEngine_Transform__set_localPosition(pUVar10,aUStack_28,(MethodInfo *)0x0);
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
  }
LAB_1804514db:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  uVar9 = (*pcVar8)();
  return (bool)uVar9;
}

/* ==================== GridPieceObjShroomSwarm.<_MoveChildToPos>d__29 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4514F0 | VA 0x1804514F0 | Ghidra 函数: GridPieceObjShroomSwarm.<_MoveChildToPos>d__29$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShroomSwarm_<_MoveChildToPos>d__29__System_Collections_IEnumerator_Reset
               (GridPieceObjShroomSwarm___MoveChildToPos_d__29_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjShroomSwarm_<_MoveChildToPos>d__29_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjShroomSwarm.<_MoveToThetaPos>d__23 :: private bool MoveNext() { } | RVA 0x451530 | VA 0x180451530 | Ghidra 函数: GridPieceObjShroomSwarm.<_MoveToThetaPos>d__23$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjShroomSwarm_<_MoveToThetaPos>d__23__MoveNext
               (GridPieceObjShroomSwarm___MoveToThetaPos_d__23_o *__this,MethodInfo *method)

{
  int iVar1;
  GridPieceObjShroomSwarm_o *__this_00;
  BattleSaveData_o *pBVar2;
  code *pcVar3;
  undefined uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (DAT_183442108 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    DAT_183442108 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar2 == (BattleSaveData_o *)0x0) ||
       ((__this->fields)._startTime_5__2 = (pBVar2->fields).ElapsedTime,
       __this_00 == (GridPieceObjShroomSwarm_o *)0x0)) goto LAB_180451751;
    (__this->fields)._startTheta_5__3 = (__this_00->fields)._curTheta;
    (__this->fields)._startRadius_5__4 = (__this_00->fields)._curRadius;
    fVar5 = (__this->fields).tgtTheta;
    fVar6 = (__this_00->fields)._curTheta;
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar5 = Mathk__ModTheta(fVar5 - fVar6,(MethodInfo *)0x0);
    (__this->fields)._thetaDir_5__6 = 1.0;
    (__this->fields)._diffTheta_5__5 = fVar5;
    if (3.141593 < (float)((uint)fVar5 & 0x7fffffff)) {
      (__this->fields)._thetaDir_5__6 = -1.0;
      (__this->fields)._diffTheta_5__5 = 6.283185 - fVar5;
    }
    fVar5 = (__this->fields)._diffTheta_5__5 / (__this_00->fields)._thetaSpeed;
    fVar6 = (float)((uint)((__this->fields).tgtRadius - (__this->fields)._startRadius_5__4) &
                   0x7fffffff) / 2.5;
    if (fVar5 <= fVar6) {
      fVar5 = fVar6;
    }
    (__this->fields)._len_5__7 = fVar5;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar2 != (BattleSaveData_o *)0x0) {
    if ((__this->fields)._len_5__7 <=
        (pBVar2->fields).ElapsedTime - (__this->fields)._startTime_5__2) {
      if (__this_00 != (GridPieceObjShroomSwarm_o *)0x0) {
        GridPieceObjShroomSwarm__SetThetaPos
                  (__this_00,(__this->fields).tgtTheta,(__this->fields).tgtRadius,(MethodInfo *)0x0)
        ;
        return false;
      }
    }
    else {
      fVar5 = (__this->fields)._startRadius_5__4;
      fVar6 = ((pBVar2->fields).ElapsedTime - (__this->fields)._startTime_5__2) /
              (__this->fields)._len_5__7;
      fVar7 = (__this->fields)._thetaDir_5__6 * (__this->fields)._diffTheta_5__5 * fVar6;
      if (fVar6 < 0.0) {
        fVar6 = 0.0;
      }
      else if (1.0 < fVar6) {
        fVar6 = 1.0;
      }
      if (__this_00 != (GridPieceObjShroomSwarm_o *)0x0) {
        GridPieceObjShroomSwarm__SetThetaPos
                  (__this_00,fVar7 + (__this->fields)._startTheta_5__3,
                   ((__this->fields).tgtRadius - fVar5) * fVar6 + fVar5,(MethodInfo *)0x0);
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
LAB_180451751:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== GridPieceObjShroomSwarm.<_MoveToThetaPos>d__23 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x451760 | VA 0x180451760 | Ghidra 函数: GridPieceObjShroomSwarm.<_MoveToThetaPos>d__23$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShroomSwarm_<_MoveToThetaPos>d__23__System_Collections_IEnumerator_Reset
               (GridPieceObjShroomSwarm___MoveToThetaPos_d__23_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjShroomSwarm_<_MoveToThetaPos>d__23_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjShroomSwarm.<_RunCannon>d__28 :: private bool MoveNext() { } | RVA 0x453E90 | VA 0x180453E90 | Ghidra 函数: GridPieceObjShroomSwarm.<_RunCannon>d__28$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjShroomSwarm_<_RunCannon>d__28__MoveNext
               (GridPieceObjShroomSwarm___RunCannon_d__28_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  GridPieceObjShroomSwarm_o *__this_00;
  SubGridPieceObj_array *pSVar7;
  SubGridPieceObj_o *__this_01;
  AudioMgr_o *__this_02;
  GridMgr_o *pGVar8;
  GridPieceInst_o *pGVar9;
  Player_o *__this_03;
  GameMgr_o *pGVar10;
  code *pcVar11;
  bool bVar12;
  undefined uVar13;
  int iVar14;
  int32_t dmg;
  MEC_CoroutineHandle_o MVar15;
  UnityEngine_Transform_o *pUVar16;
  UnityEngine_Vector3_o *pUVar17;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *pSVar18;
  float fVar19;
  FXMgr_o *__this_04;
  UnityEngine_Vector3_o *srcPos;
  float fVar20;
  undefined8 uVar21;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Vector3_o aUStack_78 [8];
  
  if (DAT_183442109 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9850);
    DAT_183442109 = '\x01';
  }
  iVar14 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar14 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 != (GridPieceObjShroomSwarm_o *)0x0) {
      pSVar18 = GridPieceObjShroomSwarm___MoveToThetaPos(__this_00,3.141593,1.0,(MethodInfo *)0x0);
      fVar20 = MECUtl__WaitUntilDone(pSVar18,0,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar20;
      (__this->fields).__1__state = 1;
      return true;
    }
    goto LAB_180454569;
  }
  if (iVar14 == 1) {
    (__this->fields)._j_5__2 = 0;
LAB_180454007:
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjShroomSwarm_o *)0x0) goto LAB_180454569;
    if (2 < (__this->fields)._j_5__2) {
      if (DAT_1834420f7 == '\0') {
        FUN_1802b54c0(&MEC_Timing_TypeInfo);
        DAT_1834420f7 = '\x01';
      }
      MVar15.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines(MVar15,(MethodInfo *)0x0);
      (__this_00->fields).CurPhase = 0;
      if (DAT_1834420f9 == '\0') {
        FUN_1802b54c0(&GridPieceObjShroomSwarm_<_RunIdle>d__26_TypeInfo);
        DAT_1834420f9 = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShroomSwarm_<_RunIdle>d__26_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[1].monitor = __this_00;
      thunk_FUN_180331db0(&msg[1].monitor);
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      pSVar18 = MECExtensionMethods__CancelWith
                          ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                           (MethodInfo *)0x0);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MVar15 = MEC_Timing__RunCoroutine(pSVar18,(MethodInfo *)0x0);
      (__this_00->fields)._phaseAnim.fields._id = (int32_t)MVar15.fields._id;
      return false;
    }
    pSVar7 = (__this_00->fields).super.Children;
    if (pSVar7 == (SubGridPieceObj_array *)0x0) goto LAB_180454569;
    iVar14 = *(int *)&pSVar7->max_length - (__this_00->fields)._numActiveChildren;
    (__this->fields)._numCannon_5__3 = ((int)(iVar14 + (iVar14 >> 0x1f & 3U)) >> 2) + 0xc;
    while (0 < (__this->fields)._numCannon_5__3) {
      (__this->fields)._targetedPlayer_5__4 = false;
      (__this->fields)._i_5__5 = 0;
      while( true ) {
        if ((__this_00 == (GridPieceObjShroomSwarm_o *)0x0) ||
           (pSVar7 = (__this_00->fields).super.Children, pSVar7 == (SubGridPieceObj_array *)0x0))
        goto LAB_180454569;
        if (*(int *)&pSVar7->max_length <= (__this->fields)._i_5__5) break;
        pSVar7 = (__this_00->fields).super.Children;
        uVar5 = (__this->fields)._i_5__5;
        if (*(uint *)&pSVar7->max_length <= uVar5) {
LAB_18045456f:
          FUN_1802b5700();
          pcVar11 = (code *)swi(3);
          uVar13 = (*pcVar11)();
          return (bool)uVar13;
        }
        __this_01 = pSVar7->m_Items[(int)uVar5];
        if (__this_01 == (SubGridPieceObj_o *)0x0) goto LAB_180454569;
        bVar12 = UnityEngine_Behaviour__get_isActiveAndEnabled
                           ((UnityEngine_Behaviour_o *)__this_01,(MethodInfo *)0x0);
        if (bVar12) {
          pSVar7 = (__this_00->fields).super.Children;
          if (pSVar7 == (SubGridPieceObj_array *)0x0) goto LAB_180454569;
          uVar5 = (__this->fields)._i_5__5;
          if (*(uint *)&pSVar7->max_length <= uVar5) goto LAB_18045456f;
          if (pSVar7->m_Items[(int)uVar5] == (SubGridPieceObj_o *)0x0) goto LAB_180454569;
          if (((pSVar7->m_Items[(int)uVar5]->fields).super.Inst != (GridPieceInst_o *)0x0) &&
             (iVar14 = (__this->fields)._numCannon_5__3,
             iVar6 = (__this_00->fields)._numActiveChildren,
             fVar20 = UnityEngine_Random__get_value((MethodInfo *)0x0),
             fVar20 < (float)iVar14 / (float)iVar6)) {
            GridPieceObjShroomSwarm__BounceChild
                      (__this_00,(__this->fields)._i_5__5,-1.0,(MethodInfo *)0x0);
            if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(AudioMgr_TypeInfo);
            }
            __this_02 = AudioMgr_TypeInfo->static_fields->I;
            pUVar16 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            if (__this_02 == (AudioMgr_o *)0x0) goto LAB_180454569;
            AudioMgr__PlayEvent(__this_02,StringLiteral_9850,pUVar16,1.0,(MethodInfo *)0x0);
            if ((__this->fields)._targetedPlayer_5__4 == false) {
              (__this->fields)._targetedPlayer_5__4 = true;
              __this_04 = FXMgr_TypeInfo->static_fields->I;
              pSVar7 = (__this_00->fields).super.Children;
              if (pSVar7 == (SubGridPieceObj_array *)0x0) goto LAB_180454569;
              uVar5 = (__this->fields)._i_5__5;
              if (*(uint *)&pSVar7->max_length <= uVar5) goto LAB_18045456f;
              if ((pSVar7->m_Items[(int)uVar5] == (SubGridPieceObj_o *)0x0) ||
                 (pUVar16 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pSVar7->m_Items[(int)uVar5],
                                       (MethodInfo *)0x0), pUVar16 == (UnityEngine_Transform_o *)0x0
                 )) goto LAB_180454569;
              pUVar17 = UnityEngine_Transform__get_position(aUStack_78,pUVar16,(MethodInfo *)0x0);
              uVar3._0_4_ = (pUVar17->fields).x;
              uVar3._4_4_ = (pUVar17->fields).y;
              fVar20 = (pUVar17->fields).z;
              if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(Player_TypeInfo);
              }
              __this_03 = Player_TypeInfo->static_fields->I;
              if ((__this_03 == (Player_o *)0x0) ||
                 (pUVar16 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)__this_03,(MethodInfo *)0x0),
                 pUVar16 == (UnityEngine_Transform_o *)0x0)) goto LAB_180454569;
              pUVar17 = UnityEngine_Transform__get_position(aUStack_78,pUVar16,(MethodInfo *)0x0);
              pGVar9 = (__this_00->fields).super.Inst;
              uVar4._0_4_ = (pUVar17->fields).x;
              uVar4._4_4_ = (pUVar17->fields).y;
              fVar19 = (pUVar17->fields).z;
              if ((pGVar9 == (GridPieceInst_o *)0x0) ||
                 (dmg = GridPieceInst__GetArrowDamage(pGVar9,(MethodInfo *)0x0),
                 __this_04 == (FXMgr_o *)0x0)) goto LAB_180454569;
              pUVar17 = aUStack_78;
              srcPos = &UStack_88;
              UStack_88.fields._0_8_ = uVar3;
              UStack_88.fields.z = fVar20;
              aUStack_78[0].fields._0_8_ = uVar4;
            }
            else {
              __this_04 = FXMgr_TypeInfo->static_fields->I;
              pSVar7 = (__this_00->fields).super.Children;
              if (pSVar7 == (SubGridPieceObj_array *)0x0) goto LAB_180454569;
              uVar5 = (__this->fields)._i_5__5;
              if (*(uint *)&pSVar7->max_length <= uVar5) goto LAB_18045456f;
              if ((pSVar7->m_Items[(int)uVar5] == (SubGridPieceObj_o *)0x0) ||
                 (pUVar16 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pSVar7->m_Items[(int)uVar5],
                                       (MethodInfo *)0x0), pUVar16 == (UnityEngine_Transform_o *)0x0
                 )) goto LAB_180454569;
              pUVar17 = UnityEngine_Transform__get_position(aUStack_78,pUVar16,(MethodInfo *)0x0);
              uVar2._0_4_ = (pUVar17->fields).x;
              uVar2._4_4_ = (pUVar17->fields).y;
              fVar19 = (pUVar17->fields).z;
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              pGVar8 = GridMgr_TypeInfo->static_fields->I;
              if (pGVar8 == (GridMgr_o *)0x0) goto LAB_180454569;
              uVar21._0_4_ = UnityEngine_Random__Range
                                       ((pGVar8->fields).LeftBorderX + 1.0,
                                        (pGVar8->fields).RightBorderX - 1.0,(MethodInfo *)0x0);
              pGVar8 = GridMgr_TypeInfo->static_fields->I;
              if (pGVar8 == (GridMgr_o *)0x0) goto LAB_180454569;
              fVar20 = (pGVar8->fields).BottomBorderY;
              pUVar16 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
              if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_180454569;
              pUVar17 = UnityEngine_Transform__get_position(aUStack_78,pUVar16,(MethodInfo *)0x0);
              fVar20 = UnityEngine_Random__Range
                                 (fVar20 + 1.0,(pUVar17->fields).y - 3.0,(MethodInfo *)0x0);
              pGVar9 = (__this_00->fields).super.Inst;
              if ((pGVar9 == (GridPieceInst_o *)0x0) ||
                 (dmg = GridPieceInst__GetArrowDamage(pGVar9,(MethodInfo *)0x0),
                 __this_04 == (FXMgr_o *)0x0)) goto LAB_180454569;
              UStack_88.fields.z = 0.0;
              uVar21._4_4_ = fVar20;
              pUVar17 = &UStack_88;
              srcPos = aUStack_78;
              UStack_88.fields._0_8_ = uVar21;
              aUStack_78[0].fields._0_8_ = uVar2;
            }
            aUStack_78[0].fields.z = fVar19;
            FXMgr__CreateCannonball(__this_04,0,srcPos,pUVar17,2.0,1.0,dmg,(MethodInfo *)0x0);
            piVar1 = &(__this->fields)._numCannon_5__3;
            *piVar1 = *piVar1 + -1;
            pGVar10 = GameMgr_TypeInfo->static_fields->I;
            if (pGVar10 != (GameMgr_o *)0x0) {
              fVar20 = GameMgr__WaitForBattleSeconds(pGVar10,0.25,(MethodInfo *)0x0);
              (__this->fields).__2__current = fVar20;
              (__this->fields).__1__state = 2;
              return true;
            }
            goto LAB_180454569;
          }
        }
LAB_1804540fd:
        piVar1 = &(__this->fields)._i_5__5;
        *piVar1 = *piVar1 + 1;
      }
    }
  }
  else {
    if (iVar14 != 2) {
      if (iVar14 != 3) {
        return false;
      }
      piVar1 = &(__this->fields)._j_5__2;
      *piVar1 = *piVar1 + 1;
      goto LAB_180454007;
    }
    (__this->fields).__1__state = -1;
    if (0 < (__this->fields)._numCannon_5__3) goto LAB_1804540fd;
  }
  pGVar10 = GameMgr_TypeInfo->static_fields->I;
  if (pGVar10 != (GameMgr_o *)0x0) {
    fVar20 = GameMgr__WaitForBattleSeconds(pGVar10,1.0,(MethodInfo *)0x0);
    (__this->fields).__2__current = fVar20;
    (__this->fields).__1__state = 3;
    return true;
  }
LAB_180454569:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  uVar13 = (*pcVar11)();
  return (bool)uVar13;
}

/* ==================== GridPieceObjShroomSwarm.<_RunCannon>d__28 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x454580 | VA 0x180454580 | Ghidra 函数: GridPieceObjShroomSwarm.<_RunCannon>d__28$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShroomSwarm_<_RunCannon>d__28__System_Collections_IEnumerator_Reset
               (GridPieceObjShroomSwarm___RunCannon_d__28_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjShroomSwarm_<_RunCannon>d__28_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjShroomSwarm.<_RunDeath>d__34 :: private bool MoveNext() { } | RVA 0x455BB0 | VA 0x180455BB0 | Ghidra 函数: GridPieceObjShroomSwarm.<_RunDeath>d__34$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjShroomSwarm_<_RunDeath>d__34__MoveNext
               (GridPieceObjShroomSwarm___RunDeath_d__34_o *__this,MethodInfo *method)

{
  int iVar1;
  GridPieceObjShroomSwarm_o *pGVar2;
  code *pcVar3;
  undefined uVar4;
  
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    pGVar2 = (__this->fields).__4__this;
    if (pGVar2 == (GridPieceObjShroomSwarm_o *)0x0) {
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      uVar4 = (*pcVar3)();
      return (bool)uVar4;
    }
    (*(pGVar2->klass->vtable)._61_OnDeathComplete.methodPtr)
              (pGVar2,(pGVar2->klass->vtable)._61_OnDeathComplete.method);
  }
  return false;
}

/* ==================== GridPieceObjShroomSwarm.<_RunDeath>d__34 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x455C00 | VA 0x180455C00 | Ghidra 函数: GridPieceObjShroomSwarm.<_RunDeath>d__34$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShroomSwarm_<_RunDeath>d__34__System_Collections_IEnumerator_Reset
               (GridPieceObjShroomSwarm___RunDeath_d__34_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjShroomSwarm_<_RunDeath>d__34_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjShroomSwarm.<_RunIdle>d__26 :: private bool MoveNext() { } | RVA 0x456100 | VA 0x180456100 | Ghidra 函数: GridPieceObjShroomSwarm.<_RunIdle>d__26$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjShroomSwarm_<_RunIdle>d__26__MoveNext
               (GridPieceObjShroomSwarm___RunIdle_d__26_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  GridPieceObjShroomSwarm_o *__this_00;
  BattleSaveData_o *pBVar3;
  GameMgr_o *pGVar4;
  SubGridPieceObj_array *pSVar5;
  UnityEngine_Behaviour_o *__this_01;
  System_Single_array *pSVar6;
  System_Single_array *pSVar7;
  UnityEngine_Component_o *pUVar8;
  GridMgr_o *pGVar9;
  ThreadSafeRandom_o *pTVar10;
  code *pcVar11;
  bool bVar12;
  undefined uVar13;
  int iVar14;
  UnityEngine_Transform_o *pUVar15;
  UnityEngine_Vector3_o *pUVar16;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar17;
  uint uVar18;
  longlong lVar19;
  longlong lVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fStack_d8;
  float fStack_d4;
  UnityEngine_Vector3_o UStack_c8;
  UnityEngine_Vector3_o UStack_b8;
  UnityEngine_Vector3_o aUStack_a8 [2];
  UnityEngine_Vector3_o aUStack_88 [9];
  
  if (DAT_18344210a == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    DAT_18344210a = '\x01';
  }
  iVar14 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar14 == 0) {
    (__this->fields).__1__state = -1;
    pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar3 == (BattleSaveData_o *)0x0) goto LAB_18045670d;
    (__this->fields)._startTime_5__2 = (pBVar3->fields).ElapsedTime;
    fVar21 = UnityEngine_Random__Range(5.0,10.0,(MethodInfo *)0x0);
    (__this->fields)._len_5__3 = fVar21;
  }
  else {
    if (iVar14 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar3 != (BattleSaveData_o *)0x0) {
    if ((__this->fields)._len_5__3 <=
        (pBVar3->fields).ElapsedTime - (__this->fields)._startTime_5__2) {
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar9 = GridMgr_TypeInfo->static_fields->I;
      if (((pGVar9 != (GridMgr_o *)0x0) &&
          (pTVar10 = (pGVar9->fields).MiscRndThreadSafe, pTVar10 != (ThreadSafeRandom_o *)0x0)) &&
         (iVar14 = ThreadSafeRandom__RandomRange(pTVar10,1,4,(MethodInfo *)0x0),
         __this_00 != (GridPieceObjShroomSwarm_o *)0x0)) {
        while( true ) {
          if (iVar14 != (__this_00->fields)._prevPhase) {
            GridPieceObjShroomSwarm__SetPhase(__this_00,iVar14,(MethodInfo *)0x0);
            return false;
          }
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar9 = GridMgr_TypeInfo->static_fields->I;
          if ((pGVar9 == (GridMgr_o *)0x0) ||
             (pTVar10 = (pGVar9->fields).MiscRndThreadSafe, pTVar10 == (ThreadSafeRandom_o *)0x0))
          break;
          iVar14 = ThreadSafeRandom__RandomRange(pTVar10,1,4,(MethodInfo *)0x0);
        }
      }
    }
    else {
      fVar21 = (pBVar3->fields).ElapsedTime;
      fVar23 = (__this->fields)._startTime_5__2;
      if (__this_00 != (GridPieceObjShroomSwarm_o *)0x0) {
        fVar22 = (__this_00->fields)._curTheta;
        pGVar4 = GameMgr_TypeInfo->static_fields->I;
        if (pGVar4 != (GameMgr_o *)0x0) {
          fVar24 = (pGVar4->fields)._battleDeltaTime;
          fVar25 = (__this_00->fields)._thetaSpeed;
          if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          fVar22 = Mathk__ModTheta(fVar25 * fVar24 * 0.125 + fVar22,(MethodInfo *)0x0);
          fVar21 = ((fVar21 - fVar23) / 20.0) * 3.141593;
          (__this_00->fields)._curTheta = fVar22;
          fVar21 = fVar21 + fVar21;
          fVar21 = ApproxUtl__LowSin(fVar21 + fVar21,(MethodInfo *)0x0);
          uVar18 = 0;
          lVar19 = 0x20;
          lVar20 = 0x20;
          (__this_00->fields)._curRadius = fVar21 * 0.25 + 1.25;
          while (pSVar5 = (__this_00->fields).super.Children, pSVar5 != (SubGridPieceObj_array *)0x0
                ) {
            if (*(int *)&pSVar5->max_length <= (int)uVar18) {
              (__this->fields).__1__state = 1;
              (__this->fields).__2__current = 0.0;
              return true;
            }
            if (*(uint *)&pSVar5->max_length <= uVar18) goto LAB_180456713;
            __this_01 = *(UnityEngine_Behaviour_o **)((longlong)pSVar5->m_Items + lVar19 + -0x20);
            if (__this_01 == (UnityEngine_Behaviour_o *)0x0) break;
            bVar12 = UnityEngine_Behaviour__get_isActiveAndEnabled(__this_01,(MethodInfo *)0x0);
            if (bVar12) {
              pSVar6 = (__this_00->fields).DefaultTheta;
              if (pSVar6 == (System_Single_array *)0x0) break;
              if (*(uint *)&pSVar6->max_length <= uVar18) {
LAB_180456713:
                FUN_1802b5700();
                pcVar11 = (code *)swi(3);
                uVar13 = (*pcVar11)();
                return (bool)uVar13;
              }
              pSVar7 = (__this_00->fields).DefaultRadius;
              fVar21 = *(float *)((longlong)pSVar6->m_Items + lVar20 + -0x20) +
                       (__this_00->fields)._curTheta;
              if (pSVar7 == (System_Single_array *)0x0) break;
              if (*(uint *)&pSVar7->max_length <= uVar18) goto LAB_180456713;
              fVar22 = *(float *)((longlong)pSVar7->m_Items + lVar20 + -0x20) *
                       (__this_00->fields)._curRadius;
              fVar23 = (float)FUN_18034bd60(fVar21);
              fVar23 = fVar23 * fVar22;
              fVar21 = (float)FUN_18034ca70(fVar21);
              fVar21 = fVar21 * fVar22;
              fVar22 = fVar22 * 0.0;
              pSVar5 = (__this_00->fields).super.Children;
              if (pSVar5 == (SubGridPieceObj_array *)0x0) break;
              if (*(uint *)&pSVar5->max_length <= uVar18) goto LAB_180456713;
              pUVar8 = *(UnityEngine_Component_o **)((longlong)pSVar5->m_Items + lVar19 + -0x20);
              if ((pUVar8 == (UnityEngine_Component_o *)0x0) ||
                 (pUVar15 = UnityEngine_Component__get_transform(pUVar8,(MethodInfo *)0x0),
                 pUVar15 == (UnityEngine_Transform_o *)0x0)) break;
              pUVar16 = UnityEngine_Transform__get_localPosition
                                  (aUStack_a8,pUVar15,(MethodInfo *)0x0);
              uVar1._0_4_ = (pUVar16->fields).x;
              uVar1._4_4_ = (pUVar16->fields).y;
              fVar25 = fVar23 - (float)uVar1;
              fVar24 = fVar22 - (pUVar16->fields).z;
              fVar26 = fVar21 - (float)((ulonglong)uVar1 >> 0x20);
              pSVar5 = (__this_00->fields).super.Children;
              if (fVar26 * fVar26 + fVar25 * fVar25 + fVar24 * fVar24 < 0.025) {
                if (pSVar5 == (SubGridPieceObj_array *)0x0) break;
                if (*(uint *)&pSVar5->max_length <= uVar18) goto LAB_180456713;
                pUVar8 = *(UnityEngine_Component_o **)((longlong)pSVar5->m_Items + lVar19 + -0x20);
                if ((pUVar8 == (UnityEngine_Component_o *)0x0) ||
                   (pUVar15 = UnityEngine_Component__get_transform(pUVar8,(MethodInfo *)0x0),
                   pUVar15 == (UnityEngine_Transform_o *)0x0)) break;
                UStack_b8.fields.y = fVar21;
                UStack_b8.fields.x = fVar23;
                pUVar16 = &UStack_b8;
                UStack_b8.fields.z = fVar22;
              }
              else {
                if (pSVar5 == (SubGridPieceObj_array *)0x0) break;
                if (*(uint *)&pSVar5->max_length <= uVar18) goto LAB_180456713;
                pUVar8 = *(UnityEngine_Component_o **)((longlong)pSVar5->m_Items + lVar19 + -0x20);
                if (pUVar8 == (UnityEngine_Component_o *)0x0) break;
                pUVar15 = UnityEngine_Component__get_transform(pUVar8,(MethodInfo *)0x0);
                pSVar5 = (__this_00->fields).super.Children;
                if (pSVar5 == (SubGridPieceObj_array *)0x0) break;
                if (*(uint *)&pSVar5->max_length <= uVar18) goto LAB_180456713;
                pUVar8 = *(UnityEngine_Component_o **)((longlong)pSVar5->m_Items + lVar19 + -0x20);
                if ((pUVar8 == (UnityEngine_Component_o *)0x0) ||
                   (__this_02 = UnityEngine_Component__get_transform(pUVar8,(MethodInfo *)0x0),
                   __this_02 == (UnityEngine_Transform_o *)0x0)) break;
                pUVar17 = UnityEngine_Transform__get_localPosition
                                    (aUStack_88,__this_02,(MethodInfo *)0x0);
                pGVar4 = GameMgr_TypeInfo->static_fields->I;
                if (pGVar4 == (GameMgr_o *)0x0) break;
                fVar24 = (pGVar4->fields)._battleDeltaTime;
                uVar2._0_4_ = (pUVar17->fields).x;
                uVar2._4_4_ = (pUVar17->fields).y;
                fVar24 = fVar24 + fVar24;
                if (fVar24 < 0.0) {
                  fVar24 = 0.0;
                }
                else if (1.0 < fVar24) {
                  fVar24 = 1.0;
                }
                fStack_d8 = (float)uVar2;
                fStack_d4 = (float)((ulonglong)uVar2 >> 0x20);
                if (pUVar15 == (UnityEngine_Transform_o *)0x0) break;
                UStack_c8.fields.y = (fVar21 - fStack_d4) * fVar24 + fStack_d4;
                UStack_c8.fields.x = (fVar23 - fStack_d8) * fVar24 + fStack_d8;
                pUVar16 = &UStack_c8;
                UStack_c8.fields.z = (fVar22 - (pUVar17->fields).z) * fVar24 + (pUVar17->fields).z;
              }
              UnityEngine_Transform__set_localPosition(pUVar15,pUVar16,(MethodInfo *)0x0);
            }
            uVar18 = uVar18 + 1;
            lVar20 = lVar20 + 4;
            lVar19 = lVar19 + 8;
          }
        }
      }
    }
  }
LAB_18045670d:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  uVar13 = (*pcVar11)();
  return (bool)uVar13;
}

/* ==================== GridPieceObjShroomSwarm.<_RunIdle>d__26 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x456720 | VA 0x180456720 | Ghidra 函数: GridPieceObjShroomSwarm.<_RunIdle>d__26$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShroomSwarm_<_RunIdle>d__26__System_Collections_IEnumerator_Reset
               (GridPieceObjShroomSwarm___RunIdle_d__26_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjShroomSwarm_<_RunIdle>d__26_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjShroomSwarm.<_RunSummon>d__31 :: private bool MoveNext() { } | RVA 0x45A260 | VA 0x18045A260 | Ghidra 函数: GridPieceObjShroomSwarm.<_RunSummon>d__31$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjShroomSwarm_<_RunSummon>d__31__MoveNext
               (GridPieceObjShroomSwarm___RunSummon_d__31_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  GridPieceObjShroomSwarm_o *__this_00;
  GridMgr_o *pGVar3;
  InfoDB_o *pIVar4;
  GridPieceInfo_array *pGVar5;
  BattleSaveData_o *pBVar6;
  System_Collections_Generic_List_GridPieceInst__o *pSVar7;
  SubGridPieceObj_array *pSVar8;
  UnityEngine_Behaviour_o *pUVar9;
  System_Single_array *pSVar10;
  GameMgr_o *pGVar11;
  code *pcVar12;
  bool bVar13;
  undefined uVar14;
  MEC_CoroutineHandle_o MVar15;
  int iVar16;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *pSVar17;
  uint uVar18;
  uint idx;
  longlong lVar19;
  longlong lVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  UnityEngine_Vector3_o aUStack_b8 [13];
  
  if (DAT_18344210b == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344210b = '\x01';
  }
  iVar16 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar16 == 0) {
    (__this->fields).__1__state = -1;
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar6 != (BattleSaveData_o *)0x0) &&
       (pGVar3 = GridMgr_TypeInfo->static_fields->I, pGVar3 != (GridMgr_o *)0x0)) {
      uVar18 = 0;
      fVar21 = GridMgr__GetWorldY(pGVar3,(float)((pBVar6->fields).NumRows + -3),1.0,-1.0,
                                  (MethodInfo *)0x0);
      pGVar3 = GridMgr_TypeInfo->static_fields->I;
      if ((pGVar3 != (GridMgr_o *)0x0) &&
         (fVar22 = GridMgr__GetWorldX(pGVar3,0.0,1.0,-1.0,(MethodInfo *)0x0),
         __this_00 != (GridPieceObjShroomSwarm_o *)0x0)) {
        lVar19 = 0x20;
        idx = uVar18;
        while (pSVar8 = (__this_00->fields).super.Children, pSVar8 != (SubGridPieceObj_array *)0x0)
        {
          if (*(int *)&pSVar8->max_length <= (int)idx) {
            pGVar11 = GameMgr_TypeInfo->static_fields->I;
            if (pGVar11 != (GameMgr_o *)0x0) {
              fVar21 = GameMgr__WaitForBattleSeconds(pGVar11,1.0,(MethodInfo *)0x0);
              (__this->fields).__2__current = fVar21;
              (__this->fields).__1__state = 1;
              return true;
            }
            break;
          }
          if (*(uint *)&pSVar8->max_length <= idx) goto LAB_18045ab43;
          pUVar9 = *(UnityEngine_Behaviour_o **)((longlong)pSVar8->m_Items + lVar19 + -0x20);
          if (pUVar9 == (UnityEngine_Behaviour_o *)0x0) break;
          bVar13 = UnityEngine_Behaviour__get_isActiveAndEnabled(pUVar9,(MethodInfo *)0x0);
          if (bVar13) {
            pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
            if (pBVar6 == (BattleSaveData_o *)0x0) break;
            iVar16 = (__this_00->fields)._numActiveChildren;
            fVar23 = 0.0;
            iVar2 = (pBVar6->fields).NumCols;
            if ((int)uVar18 / (pBVar6->fields).NumCols == iVar16 / iVar2) {
              fVar23 = (float)((BattleSaveData_TypeInfo->static_fields->I->fields).NumCols -
                              iVar16 % iVar2) * 0.5;
            }
            aUStack_b8[0].fields.x = fVar23 + fVar22;
            aUStack_b8[0].fields.z = 0.0;
            aUStack_b8[0].fields.y = fVar21;
            pSVar17 = GridPieceObjShroomSwarm___MoveChildToPos
                                (__this_00,idx,aUStack_b8,10.0,(MethodInfo *)0x0);
            if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            MEC_Timing__RunCoroutine(pSVar17,(MethodInfo *)0x0);
            fVar22 = fVar22 + 1.125;
            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(GridMgr_TypeInfo);
            }
            pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
            if ((pBVar6 == (BattleSaveData_o *)0x0) ||
               (pGVar3 = GridMgr_TypeInfo->static_fields->I, pGVar3 == (GridMgr_o *)0x0)) break;
            fVar23 = GridMgr__GetWorldX(pGVar3,(float)((pBVar6->fields).NumCols + -1),1.0,-1.0,
                                        (MethodInfo *)0x0);
            if (fVar23 < fVar22) {
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(GridMgr_TypeInfo);
              }
              pGVar3 = GridMgr_TypeInfo->static_fields->I;
              if (pGVar3 == (GridMgr_o *)0x0) break;
              fVar22 = GridMgr__GetWorldX(pGVar3,0.0,1.0,-1.0,(MethodInfo *)0x0);
              fVar21 = fVar21 + -1.125;
            }
            uVar18 = uVar18 + 1;
          }
          idx = idx + 1;
          lVar19 = lVar19 + 8;
        }
      }
    }
    goto LAB_18045ab3d;
  }
  uVar18 = 0;
  if (iVar16 == 1) {
    (__this->fields).__1__state = -1;
    if ((__this_00 == (GridPieceObjShroomSwarm_o *)0x0) ||
       (pSVar8 = (__this_00->fields).super.Children, pSVar8 == (SubGridPieceObj_array *)0x0))
    goto LAB_18045ab3d;
    iVar16 = *(int *)&pSVar8->max_length - (__this_00->fields)._numActiveChildren;
    (__this->fields)._i_5__6 = 0;
    (__this->fields)._numToSpawn_5__2 = ((int)(iVar16 + (iVar16 >> 0x1f & 3U)) >> 2) + 0xf;
LAB_18045a4b3:
    if ((__this->fields)._i_5__6 < (__this->fields)._numToSpawn_5__2) {
      fVar21 = UnityEngine_Random__get_value((MethodInfo *)0x0);
      if (fVar21 < 0.33) {
        uVar18 = 0x36;
        lVar19 = 0x1d0;
      }
      else if (fVar21 < 0.66) {
        uVar18 = 0x38;
        lVar19 = 0x1e0;
      }
      else {
        uVar18 = 0x39;
        lVar19 = 0x1e8;
      }
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar3 = GridMgr_TypeInfo->static_fields->I;
      pIVar4 = InfoDB_TypeInfo->static_fields->I;
      if ((pIVar4 != (InfoDB_o *)0x0) &&
         (pGVar5 = (pIVar4->fields).GridPieces, pGVar5 != (GridPieceInfo_array *)0x0)) {
        if (*(uint *)&pGVar5->max_length <= uVar18) {
LAB_18045ab43:
          FUN_1802b5700();
          pcVar12 = (code *)swi(3);
          uVar14 = (*pcVar12)();
          return (bool)uVar14;
        }
        if ((__this_00 != (GridPieceObjShroomSwarm_o *)0x0) && (pGVar3 != (GridMgr_o *)0x0)) {
          GridMgr__SpawnFromBoss
                    (pGVar3,(GridPieceObj_o *)__this_00,1,
                     *(GridPieceInfo_o **)((longlong)pGVar5->m_Items + lVar19 + -0x20),5.0,
                     (__this_00->fields)._spawnPos,(MethodInfo *)0x0);
          pGVar11 = GameMgr_TypeInfo->static_fields->I;
          if (pGVar11 != (GameMgr_o *)0x0) {
            fVar21 = GameMgr__WaitForBattleSeconds(pGVar11,0.125,(MethodInfo *)0x0);
            (__this->fields).__2__current = fVar21;
            (__this->fields).__1__state = 2;
            return true;
          }
        }
      }
      goto LAB_18045ab3d;
    }
    pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar6 == (BattleSaveData_o *)0x0) goto LAB_18045ab3d;
    (__this->fields)._startTime_5__3 = (pBVar6->fields).ElapsedTime;
  }
  else {
    if (iVar16 == 2) {
      piVar1 = &(__this->fields)._i_5__6;
      *piVar1 = *piVar1 + 1;
      (__this->fields).__1__state = -1;
      goto LAB_18045a4b3;
    }
    if (iVar16 != 3) {
      if (iVar16 == 4) {
        (__this->fields).__1__state = -1;
        if (__this_00 == (GridPieceObjShroomSwarm_o *)0x0) goto LAB_18045ab3d;
        GridPieceObjShroomSwarm__SetThetaPos
                  (__this_00,(__this->fields)._tgtTheta_5__4,(__this->fields)._tgtRadius_5__5,
                   (MethodInfo *)0x0);
        if (DAT_1834420f7 == '\0') {
          FUN_1802b54c0(&MEC_Timing_TypeInfo);
          DAT_1834420f7 = '\x01';
        }
        MVar15.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__KillCoroutines(MVar15,(MethodInfo *)0x0);
        (__this_00->fields).CurPhase = 0;
        if (DAT_1834420f9 == '\0') {
          FUN_1802b54c0(&GridPieceObjShroomSwarm_<_RunIdle>d__26_TypeInfo);
          DAT_1834420f9 = '\x01';
        }
        msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShroomSwarm_<_RunIdle>d__26_TypeInfo);
        Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
        *(undefined4 *)&msg[1].klass = 0;
        msg[1].monitor = __this_00;
        thunk_FUN_180331db0(&msg[1].monitor);
        gameObject = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        pSVar17 = MECExtensionMethods__CancelWith
                            ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                             (MethodInfo *)0x0);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MVar15 = MEC_Timing__RunCoroutine(pSVar17,(MethodInfo *)0x0);
        (__this_00->fields)._phaseAnim.fields._id = (int32_t)MVar15.fields._id;
      }
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
  if ((pBVar6 != (BattleSaveData_o *)0x0) &&
     (pSVar7 = (pBVar6->fields).Pieces,
     pSVar7 != (System_Collections_Generic_List_GridPieceInst__o *)0x0)) {
    if ((3 < (pSVar7->fields)._size) &&
       ((BattleSaveData_TypeInfo->static_fields->I->fields).ElapsedTime -
        (__this->fields)._startTime_5__3 < 15.0)) {
      (__this->fields).__1__state = 3;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    (__this->fields)._tgtTheta_5__4 = 1.570796;
    (__this->fields)._tgtRadius_5__5 = 1.5;
    if (__this_00 != (GridPieceObjShroomSwarm_o *)0x0) {
      lVar19 = 0x20;
      lVar20 = 0x20;
      while (pSVar8 = (__this_00->fields).super.Children, pSVar8 != (SubGridPieceObj_array *)0x0) {
        if (*(int *)&pSVar8->max_length <= (int)uVar18) {
          pGVar11 = GameMgr_TypeInfo->static_fields->I;
          if (pGVar11 != (GameMgr_o *)0x0) {
            fVar21 = GameMgr__WaitForBattleSeconds(pGVar11,1.0,(MethodInfo *)0x0);
            (__this->fields).__2__current = fVar21;
            (__this->fields).__1__state = 4;
            return true;
          }
          break;
        }
        if (*(uint *)&pSVar8->max_length <= uVar18) goto LAB_18045ab43;
        pUVar9 = *(UnityEngine_Behaviour_o **)((longlong)pSVar8->m_Items + lVar20 + -0x20);
        if (pUVar9 == (UnityEngine_Behaviour_o *)0x0) break;
        bVar13 = UnityEngine_Behaviour__get_isActiveAndEnabled(pUVar9,(MethodInfo *)0x0);
        if (bVar13) {
          pSVar10 = (__this_00->fields).DefaultTheta;
          if (pSVar10 == (System_Single_array *)0x0) break;
          if (*(uint *)&pSVar10->max_length <= uVar18) goto LAB_18045ab43;
          pSVar10 = (__this_00->fields).DefaultRadius;
          if (pSVar10 == (System_Single_array *)0x0) break;
          if (*(uint *)&pSVar10->max_length <= uVar18) goto LAB_18045ab43;
          fVar23 = *(float *)((longlong)pSVar10->m_Items + lVar19 + -0x20) *
                   (__this->fields)._tgtRadius_5__5;
          fVar21 = (float)FUN_18034bd60();
          fVar22 = (float)FUN_18034ca70();
          aUStack_b8[0].fields.z = fVar23 * 0.0;
          aUStack_b8[0].fields.y = fVar22 * fVar23;
          aUStack_b8[0].fields.x = fVar21 * fVar23;
          pSVar17 = GridPieceObjShroomSwarm___MoveChildToPos
                              (__this_00,uVar18,aUStack_b8,10.0,(MethodInfo *)0x0);
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          MEC_Timing__RunCoroutine(pSVar17,(MethodInfo *)0x0);
        }
        uVar18 = uVar18 + 1;
        lVar20 = lVar20 + 8;
        lVar19 = lVar19 + 4;
      }
    }
  }
LAB_18045ab3d:
  FUN_1802b5710();
  pcVar12 = (code *)swi(3);
  uVar14 = (*pcVar12)();
  return (bool)uVar14;
}

/* ==================== GridPieceObjShroomSwarm.<_RunSummon>d__31 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x45AB50 | VA 0x18045AB50 | Ghidra 函数: GridPieceObjShroomSwarm.<_RunSummon>d__31$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShroomSwarm_<_RunSummon>d__31__System_Collections_IEnumerator_Reset
               (GridPieceObjShroomSwarm___RunSummon_d__31_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjShroomSwarm_<_RunSummon>d__31_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjShroomSwarm.<_RunTar>d__27 :: private bool MoveNext() { } | RVA 0x45B7C0 | VA 0x18045B7C0 | Ghidra 函数: GridPieceObjShroomSwarm.<_RunTar>d__27$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjShroomSwarm_<_RunTar>d__27__MoveNext
               (GridPieceObjShroomSwarm___RunTar_d__27_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  UnityEngine_Vector2_Fields v;
  int iVar4;
  GridPieceObjShroomSwarm_o *__this_00;
  SubGridPieceObj_array *pSVar5;
  UnityEngine_Behaviour_o *__this_01;
  Player_o *__this_02;
  UnityEngine_Component_o *pUVar6;
  PoolMgr_o *__this_03;
  longlong lVar7;
  GridPieceInst_o *shooter;
  AudioMgr_o *__this_04;
  GameMgr_o *pGVar8;
  code *pcVar9;
  bool bVar10;
  bool bVar11;
  undefined uVar12;
  int32_t iVar13;
  MEC_CoroutineHandle_o MVar14;
  UnityEngine_Transform_o *pUVar15;
  UnityEngine_Vector3_o *pUVar16;
  UnityEngine_Vector2_Fields *pUVar17;
  UnityEngine_Vector2_o dir;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *pSVar18;
  uint idx;
  longlong lVar19;
  int iVar20;
  float fVar21;
  float fStack_e8;
  float fStack_e4;
  undefined8 uStack_d8;
  float fStack_d0;
  UnityEngine_Vector3_o aUStack_c8 [2];
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_Vector3_o UStack_98;
  undefined auStack_88 [16];
  UnityEngine_Vector3_o aUStack_78 [6];
  
  if (DAT_18344210c == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10011);
    DAT_18344210c = '\x01';
  }
  iVar20 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar20 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 != (GridPieceObjShroomSwarm_o *)0x0) {
      pSVar18 = GridPieceObjShroomSwarm___MoveToThetaPos(__this_00,1.570796,1.5,(MethodInfo *)0x0);
      fVar21 = MECUtl__WaitUntilDone(pSVar18,0,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar21;
      (__this->fields).__1__state = 1;
      return true;
    }
  }
  else if (iVar20 == 1) {
    (__this->fields).__1__state = -1;
    pGVar8 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar8 != (GameMgr_o *)0x0) {
      fVar21 = GameMgr__WaitForBattleSeconds(pGVar8,1.0,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar21;
      (__this->fields).__1__state = 2;
      return true;
    }
  }
  else {
    if (iVar20 == 2) {
      (__this->fields)._j_5__2 = 0;
    }
    else {
      if (iVar20 != 3) {
        return false;
      }
      piVar1 = &(__this->fields)._j_5__2;
      *piVar1 = *piVar1 + 1;
    }
    (__this->fields).__1__state = -1;
    if (__this_00 != (GridPieceObjShroomSwarm_o *)0x0) {
      if (2 < (__this->fields)._j_5__2) {
        if (DAT_1834420f7 == '\0') {
          FUN_1802b54c0(&MEC_Timing_TypeInfo);
          DAT_1834420f7 = '\x01';
        }
        MVar14.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__KillCoroutines(MVar14,(MethodInfo *)0x0);
        (__this_00->fields).CurPhase = 0;
        if (DAT_1834420f9 == '\0') {
          FUN_1802b54c0(&GridPieceObjShroomSwarm_<_RunIdle>d__26_TypeInfo);
          DAT_1834420f9 = '\x01';
        }
        msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShroomSwarm_<_RunIdle>d__26_TypeInfo);
        Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
        *(undefined4 *)&msg[1].klass = 0;
        msg[1].monitor = __this_00;
        thunk_FUN_180331db0(&msg[1].monitor);
        gameObject = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        pSVar18 = MECExtensionMethods__CancelWith
                            ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                             (MethodInfo *)0x0);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MVar14 = MEC_Timing__RunCoroutine(pSVar18,(MethodInfo *)0x0);
        (__this_00->fields)._phaseAnim.fields._id = (int32_t)MVar14.fields._id;
        return false;
      }
      pSVar5 = (__this_00->fields).super.Children;
      if (pSVar5 != (SubGridPieceObj_array *)0x0) {
        iVar20 = (*(int *)&pSVar5->max_length - (__this_00->fields)._numActiveChildren) / 2 + 0xc;
        do {
          if (iVar20 < 1) break;
          bVar10 = false;
          lVar19 = 0x20;
          idx = 0;
          while( true ) {
            pSVar5 = (__this_00->fields).super.Children;
            if (pSVar5 == (SubGridPieceObj_array *)0x0) goto LAB_18045be2a;
            if ((int)*(uint *)&pSVar5->max_length <= (int)idx) break;
            if (*(uint *)&pSVar5->max_length <= idx) goto LAB_18045be30;
            __this_01 = *(UnityEngine_Behaviour_o **)((longlong)pSVar5->m_Items + lVar19 + -0x20);
            if (__this_01 == (UnityEngine_Behaviour_o *)0x0) goto LAB_18045be2a;
            bVar11 = UnityEngine_Behaviour__get_isActiveAndEnabled(__this_01,(MethodInfo *)0x0);
            if (bVar11) {
              iVar4 = (__this_00->fields)._numActiveChildren;
              fVar21 = UnityEngine_Random__get_value((MethodInfo *)0x0);
              if (fVar21 < (float)iVar20 / (float)iVar4) {
                GridPieceObjShroomSwarm__BounceChild(__this_00,idx,-1.0,(MethodInfo *)0x0);
                if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(Player_TypeInfo);
                }
                __this_02 = Player_TypeInfo->static_fields->I;
                if ((__this_02 == (Player_o *)0x0) ||
                   (pUVar15 = UnityEngine_Component__get_transform
                                        ((UnityEngine_Component_o *)__this_02,(MethodInfo *)0x0),
                   pUVar15 == (UnityEngine_Transform_o *)0x0)) goto LAB_18045be2a;
                pUVar16 = UnityEngine_Transform__get_position(&UStack_a8,pUVar15,(MethodInfo *)0x0);
                uVar2._0_4_ = (pUVar16->fields).x;
                uVar2._4_4_ = (pUVar16->fields).y;
                fVar21 = (pUVar16->fields).z;
                pSVar5 = (__this_00->fields).super.Children;
                if (pSVar5 == (SubGridPieceObj_array *)0x0) goto LAB_18045be2a;
                if (*(uint *)&pSVar5->max_length <= idx) {
LAB_18045be30:
                  FUN_1802b5700();
                  pcVar9 = (code *)swi(3);
                  uVar12 = (*pcVar9)();
                  return (bool)uVar12;
                }
                pUVar6 = *(UnityEngine_Component_o **)((longlong)pSVar5->m_Items + lVar19 + -0x20);
                if ((pUVar6 == (UnityEngine_Component_o *)0x0) ||
                   (pUVar15 = UnityEngine_Component__get_transform(pUVar6,(MethodInfo *)0x0),
                   pUVar15 == (UnityEngine_Transform_o *)0x0)) goto LAB_18045be2a;
                pUVar16 = UnityEngine_Transform__get_position(&UStack_98,pUVar15,(MethodInfo *)0x0);
                fStack_e8 = (float)uVar2;
                fStack_e4 = (float)((ulonglong)uVar2 >> 0x20);
                uVar3._0_4_ = (pUVar16->fields).x;
                uVar3._4_4_ = (pUVar16->fields).y;
                fStack_d0 = fVar21 - (pUVar16->fields).z;
                uStack_d8 = CONCAT44(fStack_e4 - (float)((ulonglong)uVar3 >> 0x20),
                                     fStack_e8 - (float)uVar3);
                pUVar17 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(auStack_88,&uStack_d8);
                v = *pUVar17;
                pSVar5 = (__this_00->fields).super.Children;
                __this_03 = PoolMgr_TypeInfo->static_fields->I;
                if (pSVar5 == (SubGridPieceObj_array *)0x0) goto LAB_18045be2a;
                if (*(uint *)&pSVar5->max_length <= idx) goto LAB_18045be30;
                lVar7 = *(longlong *)((longlong)pSVar5->m_Items + lVar19 + -0x20);
                if (lVar7 == 0) goto LAB_18045be2a;
                shooter = *(GridPieceInst_o **)(lVar7 + 0x68);
                iVar13 = UnityEngine_Random__Range__ICF2(-0x14,0x14,(MethodInfo *)0x0);
                if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                dir = Mathk__Rotate(v,(float)iVar13,(MethodInfo *)0x0);
                pSVar5 = (__this_00->fields).super.Children;
                if (pSVar5 == (SubGridPieceObj_array *)0x0) goto LAB_18045be2a;
                if (*(uint *)&pSVar5->max_length <= idx) goto LAB_18045be30;
                pUVar6 = *(UnityEngine_Component_o **)((longlong)pSVar5->m_Items + lVar19 + -0x20);
                if (((pUVar6 == (UnityEngine_Component_o *)0x0) ||
                    (pUVar15 = UnityEngine_Component__get_transform(pUVar6,(MethodInfo *)0x0),
                    pUVar15 == (UnityEngine_Transform_o *)0x0)) ||
                   (pUVar16 = UnityEngine_Transform__get_position
                                        (aUStack_78,pUVar15,(MethodInfo *)0x0),
                   __this_03 == (PoolMgr_o *)0x0)) goto LAB_18045be2a;
                aUStack_c8[0].fields.x = (pUVar16->fields).x;
                aUStack_c8[0].fields.y = (pUVar16->fields).y;
                aUStack_c8[0].fields.z = (pUVar16->fields).z;
                PoolMgr__CreateArrow(__this_03,5,shooter,dir,aUStack_c8,(MethodInfo *)0x0);
                if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                }
                __this_04 = AudioMgr_TypeInfo->static_fields->I;
                pSVar5 = (__this_00->fields).super.Children;
                if (pSVar5 == (SubGridPieceObj_array *)0x0) goto LAB_18045be2a;
                if (*(uint *)&pSVar5->max_length <= idx) goto LAB_18045be30;
                pUVar6 = *(UnityEngine_Component_o **)((longlong)pSVar5->m_Items + lVar19 + -0x20);
                if ((pUVar6 == (UnityEngine_Component_o *)0x0) ||
                   (pUVar15 = UnityEngine_Component__get_transform(pUVar6,(MethodInfo *)0x0),
                   __this_04 == (AudioMgr_o *)0x0)) goto LAB_18045be2a;
                AudioMgr__PlayEvent(__this_04,StringLiteral_10011,pUVar15,1.0,(MethodInfo *)0x0);
                iVar20 = iVar20 + -1;
                if (iVar20 < 1) break;
              }
              bVar10 = true;
            }
            idx = idx + 1;
            lVar19 = lVar19 + 8;
          }
        } while (bVar10);
        pGVar8 = GameMgr_TypeInfo->static_fields->I;
        if (pGVar8 != (GameMgr_o *)0x0) {
          fVar21 = GameMgr__WaitForBattleSeconds(pGVar8,1.0,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar21;
          (__this->fields).__1__state = 3;
          return true;
        }
      }
    }
  }
LAB_18045be2a:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  uVar12 = (*pcVar9)();
  return (bool)uVar12;
}

/* ==================== GridPieceObjShroomSwarm.<_RunTar>d__27 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x45BE40 | VA 0x18045BE40 | Ghidra 函数: GridPieceObjShroomSwarm.<_RunTar>d__27$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShroomSwarm_<_RunTar>d__27__System_Collections_IEnumerator_Reset
               (GridPieceObjShroomSwarm___RunTar_d__27_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjShroomSwarm_<_RunTar>d__27_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
