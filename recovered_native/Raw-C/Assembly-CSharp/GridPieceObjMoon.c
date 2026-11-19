/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjMoon :: public override void Init(GridPieceInst inst) { } | RVA 0x42A930 | VA 0x18042A930 | Ghidra 函数: GridPieceObjMoon$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoon__Init(GridPieceObjMoon_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  UnityEngine_Component_o *pUVar3;
  SubGridPieceObj_array *pSVar4;
  UnityEngine_Vector3_StaticFields *pUVar5;
  code *pcVar6;
  UnityEngine_GameObject_o *pUVar7;
  System_Single_array *pSVar8;
  UnityEngine_Transform_o *pUVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 uVar13;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_18344200e == '\0') {
    FUN_1802b54c0(&GridPieceObjMoon_TypeInfo);
    FUN_1802b54c0(&float___TypeInfo);
    DAT_18344200e = '\x01';
  }
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  GridPieceObjMoon_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(GridPieceObjMoon_TypeInfo->static_fields);
  pUVar3 = (UnityEngine_Component_o *)(__this->fields).ColEndGame;
  if ((pUVar3 != (UnityEngine_Component_o *)0x0) &&
     (pUVar7 = UnityEngine_Component__get_gameObject(pUVar3,(MethodInfo *)0x0),
     pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar7,false,(MethodInfo *)0x0);
    pUVar3 = (UnityEngine_Component_o *)(__this->fields).ColEndGameBlocker;
    if ((pUVar3 != (UnityEngine_Component_o *)0x0) &&
       (pUVar7 = UnityEngine_Component__get_gameObject(pUVar3,(MethodInfo *)0x0),
       pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar7,false,(MethodInfo *)0x0);
      if ((__this->fields)._childRadius == (System_Single_array *)0x0) {
        pSVar4 = (__this->fields).super.Children;
        if (pSVar4 == (SubGridPieceObj_array *)0x0) goto LAB_18042ac57;
        pSVar8 = (System_Single_array *)
                 FUN_1802b4870(float___TypeInfo,*(undefined4 *)&pSVar4->max_length);
        (__this->fields)._childRadius = pSVar8;
        thunk_FUN_180331db0();
      }
      pSVar8 = (__this->fields)._childRadius;
      uVar10 = 0;
      if (pSVar8 != (System_Single_array *)0x0) {
        lVar11 = 0x20;
        lVar12 = 0x20;
        do {
          if (*(int *)&pSVar8->max_length <= (int)uVar10) {
            if (DAT_183441d87 == '\0') {
              FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
              DAT_183441d87 = '\x01';
            }
            fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
            (__this->fields)._moveDir.fields.y =
                 (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
            (__this->fields)._moveDir.fields.x = fVar1;
            (__this->fields)._moveSpeed = 0.0;
            GridPieceObjMoon__SetTheta(__this,0.0,(MethodInfo *)0x0);
            pUVar9 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if (DAT_183441c9d == '\0') {
              FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
              DAT_183441c9d = '\x01';
            }
            pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
            if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
              aUStack_38[0].fields.x = (pUVar5->oneVector).fields.x;
              aUStack_38[0].fields.y = (pUVar5->oneVector).fields.y;
              aUStack_38[0].fields.z = (pUVar5->oneVector).fields.z;
              UnityEngine_Transform__set_localScale(pUVar9,aUStack_38,(MethodInfo *)0x0);
              (__this->fields).IsEnteringEndGame = false;
              (__this->fields).EntranceBaby = (GridPieceObjMoonBaby_o *)0x0;
              thunk_FUN_180331db0(&(__this->fields).EntranceBaby,0);
              (__this->fields)._childrenDead = false;
              return;
            }
            break;
          }
          pSVar8 = (__this->fields)._childRadius;
          if (pSVar8 == (System_Single_array *)0x0) break;
          if (*(uint *)&pSVar8->max_length <= uVar10) {
LAB_18042ac5d:
            FUN_1802b5700();
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
          *(undefined4 *)((longlong)pSVar8->m_Items + lVar12 + -0x20) = 0x40180000;
          pSVar4 = (__this->fields).super.Children;
          if (pSVar4 == (SubGridPieceObj_array *)0x0) break;
          if (*(uint *)&pSVar4->max_length <= uVar10) goto LAB_18042ac5d;
          pUVar3 = *(UnityEngine_Component_o **)((longlong)pSVar4->m_Items + lVar11 + -0x20);
          if (pUVar3 == (UnityEngine_Component_o *)0x0) break;
          pUVar9 = UnityEngine_Component__get_transform(pUVar3,(MethodInfo *)0x0);
          if (DAT_183441c9d == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
            DAT_183441c9d = '\x01';
          }
          pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
          uVar2._0_4_ = (pUVar5->oneVector).fields.x;
          uVar2._4_4_ = (pUVar5->oneVector).fields.y;
          uVar13._0_4_ = (float)uVar2 * 1.25;
          if (pUVar9 == (UnityEngine_Transform_o *)0x0) break;
          uVar13._4_4_ = (pUVar5->oneVector).fields.y * 1.25;
          aUStack_38[0].fields._0_8_ = uVar13;
          aUStack_38[0].fields.z = (pUVar5->oneVector).fields.z * 1.25;
          UnityEngine_Transform__set_localScale(pUVar9,aUStack_38,(MethodInfo *)0x0);
          pSVar8 = (__this->fields)._childRadius;
          uVar10 = uVar10 + 1;
          lVar12 = lVar12 + 4;
          lVar11 = lVar11 + 8;
        } while (pSVar8 != (System_Single_array *)0x0);
      }
    }
  }
LAB_18042ac57:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== GridPieceObjMoon :: public override bool CanApplyStatusEffect(StatusEffect ef) { } | RVA 0x429E80 | VA 0x180429E80 | Ghidra 函数: GridPieceObjMoon$$CanApplyStatusEffect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjMoon__CanApplyStatusEffect
               (GridPieceObjMoon_o *__this,StatusEffect_o *ef,MethodInfo *method)

{
  int32_t ef_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_18344200f == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_18344200f = '\x01';
  }
  if (ef == (StatusEffect_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    bVar2 = (bool)(*pcVar1)();
    return bVar2;
  }
  ef_00 = (ef->fields).Type;
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = StatUtl__IsFreezeEffect(ef_00,(MethodInfo *)0x0);
  if ((!bVar2) && ((ef->fields).Type != 10)) {
    bVar2 = GridPieceObj__CanApplyStatusEffect((GridPieceObj_o *)__this,ef,(MethodInfo *)0x0);
    return bVar2;
  }
  return false;
}

/* ==================== GridPieceObjMoon :: public override IEnumerator<float> _AnimateEntry(float delay = 0) { } | RVA 0x42B530 | VA 0x18042B530 | Ghidra 函数: GridPieceObjMoon$$_AnimateEntry ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjMoon___AnimateEntry(GridPieceObjMoon_o *__this,float delay,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442010 == '\0') {
    FUN_1802b54c0(&GridPieceObjMoon_<_AnimateEntry>d__24_TypeInfo);
    DAT_183442010 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_AnimateEntry>d__24_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(float *)&msg[2].klass = delay;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjMoon :: public override void DestroyTouchingPieces() { } | RVA 0x429F50 | VA 0x180429F50 | Ghidra 函数: GridPieceObjMoon$$DestroyTouchingPieces ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoon__DestroyTouchingPieces(GridPieceObjMoon_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_Fields point;
  ColMgr_o *pCVar1;
  System_Collections_Generic_List_Collider2D____o *pSVar2;
  GridMgr_o *pGVar3;
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  int32_t index;
  int32_t iVar7;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector2_Fields *pUVar8;
  UnityEngine_Collider2D_array *results;
  int64_t iVar9;
  Il2CppObject *pIVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  UnityEngine_Vector3_o aUStack_48 [4];
  
  if (DAT_183442011 == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                 );
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    DAT_183442011 = '\x01';
  }
  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(ColMgr_TypeInfo);
  }
  pCVar1 = ColMgr_TypeInfo->static_fields->I;
  if (pCVar1 != (ColMgr_o *)0x0) {
    index = ColMgr__GetAvailColAlloc(pCVar1,(MethodInfo *)0x0);
    __this_02 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_02 != (UnityEngine_Transform_o *)0x0) {
      pUVar8 = (UnityEngine_Vector2_Fields *)
               UnityEngine_Transform__get_position(aUStack_48,__this_02,(MethodInfo *)0x0);
      point = *pUVar8;
      pCVar1 = ColMgr_TypeInfo->static_fields->I;
      if ((pCVar1 != (ColMgr_o *)0x0) &&
         (pSVar2 = (pCVar1->fields).ColAlloc,
         pSVar2 != (System_Collections_Generic_List_Collider2D____o *)0x0)) {
        results = (UnityEngine_Collider2D_array *)
                  System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar2,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
        iVar7 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemies;
        if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        uVar11 = 0;
        iVar7 = UnityEngine_Physics2D__OverlapCircleNonAlloc
                          ((UnityEngine_Vector2_o)point,5.0,results,iVar7,(MethodInfo *)0x0);
        if (0 < iVar7) {
          lVar13 = 0x20;
          uVar12 = uVar11;
          do {
            if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(ColMgr_TypeInfo);
            }
            pCVar1 = ColMgr_TypeInfo->static_fields->I;
            if ((pCVar1 == (ColMgr_o *)0x0) ||
               (pSVar2 = (pCVar1->fields).ColAlloc,
               pSVar2 == (System_Collections_Generic_List_Collider2D____o *)0x0))
            goto LAB_18042a2a2;
            iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar2,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
            if (iVar9 == 0) goto LAB_18042a2a2;
            if (*(uint *)(iVar9 + 0x18) <= (uint)uVar12) {
              FUN_1802b5700();
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            pIVar10 = *(Il2CppObject **)(lVar13 + iVar9);
            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(GridMgr_TypeInfo);
            }
            pGVar3 = GridMgr_TypeInfo->static_fields->I;
            if ((pGVar3 == (GridMgr_o *)0x0) ||
               (__this_00 = (System_Collections_Generic_Dictionary_object__int__o *)
                            (pGVar3->fields).PieceColDict,
               __this_00 == (System_Collections_Generic_Dictionary_object__int__o *)0x0))
            goto LAB_18042a2a2;
            bVar5 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                              (__this_00,pIVar10,
                               (MethodInfo_FF1420 *)
                               Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                              );
            if (bVar5) {
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(GridMgr_TypeInfo);
              }
              pGVar3 = GridMgr_TypeInfo->static_fields->I;
              if ((pGVar3 == (GridMgr_o *)0x0) ||
                 (__this_01 = (System_Collections_Generic_Dictionary_object__object__o *)
                              (pGVar3->fields).PieceColDict,
                 __this_01 == (System_Collections_Generic_Dictionary_object__object__o *)0x0))
              goto LAB_18042a2a2;
              pIVar10 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                                  (__this_01,pIVar10,
                                   (MethodInfo_10122E0 *)
                                   Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                                  );
              if (pIVar10 == (Il2CppObject *)0x0) goto LAB_18042a2a2;
              cVar6 = (*pIVar10->klass->vtable[0x33].methodPtr)(pIVar10);
              if (cVar6 == '\0') {
                if ((GridPieceInst_o *)pIVar10[6].monitor == (GridPieceInst_o *)0x0)
                goto LAB_18042a2a2;
                GridPieceInst__InstantKill
                          ((GridPieceInst_o *)pIVar10[6].monitor,false,(MethodInfo *)0x0);
              }
            }
            uVar12 = (ulonglong)((uint)uVar12 + 1);
            uVar11 = uVar11 + 1;
            lVar13 = lVar13 + 8;
          } while ((longlong)uVar11 < (longlong)iVar7);
        }
        if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(ColMgr_TypeInfo);
        }
        pCVar1 = ColMgr_TypeInfo->static_fields->I;
        if (pCVar1 != (ColMgr_o *)0x0) {
          ColMgr__ReleaseColAlloc(pCVar1,index,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_18042a2a2:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== GridPieceObjMoon :: protected override void InitChildren() { } | RVA 0x42A760 | VA 0x18042A760 | Ghidra 函数: GridPieceObjMoon$$InitChildren ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoon__InitChildren(GridPieceObjMoon_o *__this,MethodInfo *method)

{
  float x;
  float y;
  float moveSpeed;
  int32_t numTurns;
  GridPieceInst_o *pGVar1;
  longlong *plVar2;
  code *pcVar3;
  SubGridPieceObj_array *pSVar4;
  GridPieceInst_o *__this_00;
  longlong lVar5;
  uint idx;
  longlong lVar6;
  
  if (DAT_183442012 == '\0') {
    FUN_1802b54c0(&GridPieceInst_TypeInfo);
    DAT_183442012 = '\x01';
  }
  pSVar4 = (__this->fields).super.Children;
  idx = 0;
  if (pSVar4 != (SubGridPieceObj_array *)0x0) {
    lVar6 = 0x20;
    while( true ) {
      if (*(int *)&pSVar4->max_length <= (int)idx) {
        return;
      }
      pGVar1 = (__this->fields).super.Inst;
      if (pGVar1 == (GridPieceInst_o *)0x0) break;
      x = (pGVar1->fields).X;
      y = (pGVar1->fields).Y;
      numTurns = (pGVar1->fields).SpawnTurn;
      moveSpeed = (pGVar1->fields).MaxSpeed;
      __this_00 = (GridPieceInst_o *)thunk_FUN_1802f0450(GridPieceInst_TypeInfo);
      GridPieceInst___ctor(__this_00,8,x,y,numTurns,moveSpeed,(MethodInfo *)0x0);
      pGVar1 = (__this->fields).super.Inst;
      if ((pGVar1 == (GridPieceInst_o *)0x0) || (__this_00 == (GridPieceInst_o *)0x0)) break;
      lVar5 = (pGVar1->fields).MaxHealth / 2;
      (__this_00->fields).MaxHealth = lVar5;
      (__this_00->fields).CurHealth = lVar5;
      GridPieceInst__InitChild(__this_00,idx,(MethodInfo *)0x0);
      pSVar4 = (__this->fields).super.Children;
      if (pSVar4 == (SubGridPieceObj_array *)0x0) break;
      if (*(uint *)&pSVar4->max_length <= idx) {
LAB_18042a91e:
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      lVar5 = *(longlong *)((longlong)pSVar4->m_Items + lVar6 + -0x20);
      if (lVar5 == 0) break;
      *(GridPieceObjMoon_o **)(lVar5 + 0x1a0) = __this;
      thunk_FUN_180331db0(lVar5 + 0x1a0,__this);
      pSVar4 = (__this->fields).super.Children;
      if (pSVar4 == (SubGridPieceObj_array *)0x0) break;
      if (*(uint *)&pSVar4->max_length <= idx) goto LAB_18042a91e;
      plVar2 = *(longlong **)((longlong)pSVar4->m_Items + lVar6 + -0x20);
      if (plVar2 == (longlong *)0x0) break;
      (**(code **)(*plVar2 + 0x1d8))(plVar2,__this_00);
      pSVar4 = (__this->fields).super.Children;
      idx = idx + 1;
      lVar6 = lVar6 + 8;
      if (pSVar4 == (SubGridPieceObj_array *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GridPieceObjMoon :: public override void OnChildDied(SubGridPieceObj child) { } | RVA 0x42AC70 | VA 0x18042AC70 | Ghidra 函数: GridPieceObjMoon$$OnChildDied ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoon__OnChildDied
               (GridPieceObjMoon_o *__this,SubGridPieceObj_o *child,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442013 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442013 = '\x01';
  }
  if (DAT_183442014 == '\0') {
    FUN_1802b54c0(&GridPieceObjMoon_<_RunDeadChild>d__28_TypeInfo);
    DAT_183442014 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunDeadChild>d__28_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  msg[2].klass = (Il2CppClass *)child;
  thunk_FUN_180331db0(msg + 2);
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0)
  ;
  return;
}

/* ==================== GridPieceObjMoon :: private IEnumerator<float> _RunDeadChild(SubGridPieceObj child) { } | RVA 0x42B7E0 | VA 0x18042B7E0 | Ghidra 函数: GridPieceObjMoon$$_RunDeadChild ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjMoon___RunDeadChild
          (GridPieceObjMoon_o *__this,SubGridPieceObj_o *child,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442014 == '\0') {
    FUN_1802b54c0(&GridPieceObjMoon_<_RunDeadChild>d__28_TypeInfo);
    DAT_183442014 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunDeadChild>d__28_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  msg[2].klass = (Il2CppClass *)child;
  thunk_FUN_180331db0(msg + 2,child);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjMoon :: private IEnumerator<float> _RunAllDeadChildren() { } | RVA 0x42B690 | VA 0x18042B690 | Ghidra 函数: GridPieceObjMoon$$_RunAllDeadChildren ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjMoon___RunAllDeadChildren(GridPieceObjMoon_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442015 == '\0') {
    FUN_1802b54c0(&GridPieceObjMoon_<_RunAllDeadChildren>d__29_TypeInfo);
    DAT_183442015 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunAllDeadChildren>d__29_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjMoon :: public override void HitFlash(DamageType dmgType) { } | RVA 0x42A640 | VA 0x18042A640 | Ghidra 函数: GridPieceObjMoon$$HitFlash ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoon__HitFlash(GridPieceObjMoon_o *__this,int32_t dmgType,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  code *pcVar3;
  SubGridPieceObj_array *pSVar4;
  longlong lVar5;
  uint uVar6;
  
  if (DAT_183442016 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_183442016 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  if (PlayerPrefsMgr_TypeInfo->static_fields->sReduceFlashing != false) {
    return;
  }
  GridPieceObj__HitFlash((GridPieceObj_o *)__this,dmgType,(MethodInfo *)0x0);
  pSVar4 = (__this->fields).super.Children;
  uVar6 = 0;
  if (pSVar4 != (SubGridPieceObj_array *)0x0) {
    lVar5 = 0x20;
    do {
      if (*(int *)&pSVar4->max_length <= (int)uVar6) {
        return;
      }
      pSVar4 = (__this->fields).super.Children;
      if (pSVar4 == (SubGridPieceObj_array *)0x0) break;
      if (*(uint *)&pSVar4->max_length <= uVar6) {
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      lVar1 = *(longlong *)((longlong)pSVar4->m_Items + lVar5 + -0x20);
      if (lVar1 == 0) break;
      if ((*(longlong *)(lVar1 + 0x68) == 0) || (*(int *)(*(longlong *)(lVar1 + 0x68) + 0x48) == 1))
      {
        plVar2 = *(longlong **)
                  ((longlong)((__this->fields).super.Children)->m_Items + lVar5 + -0x20);
        lVar1 = *plVar2;
        (**(code **)(lVar1 + 0x368))(plVar2,dmgType,*(undefined8 *)(lVar1 + 0x370));
      }
      pSVar4 = (__this->fields).super.Children;
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 8;
    } while (pSVar4 != (SubGridPieceObj_array *)0x0);
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GridPieceObjMoon :: public override bool Damage(int amt, DamageType dt, HitType hitType) { } | RVA 0x429F30 | VA 0x180429F30 | Ghidra 函数: GridPieceObjMoon$$Damage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjMoon__Damage
               (GridPieceObjMoon_o *__this,int32_t amt,int32_t dt,int32_t hitType,MethodInfo *method
               )

{
  bool bVar1;
  
  if ((__this->fields)._childrenDead != false) {
    bVar1 = GridPieceObj__Damage((GridPieceObj_o *)__this,amt,dt,hitType,(MethodInfo *)0x0);
    return bVar1;
  }
  return false;
}

/* ==================== GridPieceObjMoon :: protected override IEnumerator<float> _RunHitTilt(Vector2 hitNormal, Vector3 hitOffset, float intensity, float len) { } | RVA 0x42B870 | VA 0x18042B870 | Ghidra 函数: GridPieceObjMoon$$_RunHitTilt ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjMoon___RunHitTilt
          (GridPieceObjMoon_o *__this,UnityEngine_Vector2_o hitNormal,
          UnityEngine_Vector3_o *hitOffset,float intensity,float len,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442017 == '\0') {
    FUN_1802b54c0(&GridPieceObjMoon_<_RunHitTilt>d__32_TypeInfo);
    DAT_183442017 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunHitTilt>d__32_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjMoon :: public override bool CanBeDamaged() { } | RVA 0x429F20 | VA 0x180429F20 | Ghidra 函数: GridPieceObjMoon$$CanBeDamaged__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjMoon__CanBeDamaged__ICF2(GridPieceObjMoon_o *__this,MethodInfo *method)

{
  return (__this->fields)._childrenDead;
}

/* ==================== GridPieceObjMoon :: public override void Reset() { } | RVA 0x42ADD0 | VA 0x18042ADD0 | Ghidra 函数: GridPieceObjMoon$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoon__Reset(GridPieceObjMoon_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  AudioMgr_o *pAVar1;
  GameMgr_o *pGVar2;
  code *pcVar3;
  bool bVar4;
  
  if (DAT_183442018 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442018 = '\x01';
  }
  GridPieceObj__Reset((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._update.fields._id;
  (__this->fields)._childrenDead = false;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  MEC_Timing__KillCoroutines
            ((MEC_CoroutineHandle_o)(__this->fields)._phaseAnim.fields._id,(MethodInfo *)0x0);
  bVar4 = FMOD_Studio_EventInstance__isValid
                    ((FMOD_Studio_EventInstance_o)&(__this->fields)._curLoopingSFX,(MethodInfo *)0x0
                    );
  if (bVar4) {
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar1 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar1 == (AudioMgr_o *)0x0) goto LAB_18042af4e;
    AudioMgr__StopEventInst
              (pAVar1,(FMOD_Studio_EventInstance_o)(__this->fields)._curLoopingSFX.fields.handle,
               (MethodInfo *)0x0);
    pGVar2 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar2 == (GameMgr_o *)0x0) goto LAB_18042af4e;
    GameMgr__DeregisterLoopingSFX
              (pGVar2,(FMOD_Studio_EventInstance_o)(__this->fields)._curLoopingSFX.fields.handle,
               (MethodInfo *)0x0);
  }
  bVar4 = FMOD_Studio_EventInstance__isValid
                    ((FMOD_Studio_EventInstance_o)&(__this->fields)._spinSFX,(MethodInfo *)0x0);
  if (!bVar4) {
    return;
  }
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  pAVar1 = AudioMgr_TypeInfo->static_fields->I;
  if (pAVar1 != (AudioMgr_o *)0x0) {
    AudioMgr__StopEventInst
              (pAVar1,(FMOD_Studio_EventInstance_o)(__this->fields)._spinSFX.fields.handle,
               (MethodInfo *)0x0);
    pGVar2 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar2 != (GameMgr_o *)0x0) {
      GameMgr__DeregisterLoopingSFX
                (pGVar2,(FMOD_Studio_EventInstance_o)(__this->fields)._spinSFX.fields.handle,
                 (MethodInfo *)0x0);
      return;
    }
  }
LAB_18042af4e:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GridPieceObjMoon :: public void SetPhase(MoonPhase ph) { } | RVA 0x42AF60 | VA 0x18042AF60 | Ghidra 函数: GridPieceObjMoon$$SetPhase ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoon__SetPhase(GridPieceObjMoon_o *__this,int32_t ph,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  GridPieceObjMoon___RunWideArrows_d__43_c *pGVar2;
  
  if (DAT_183442019 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442019 = '\x01';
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
  switch(ph) {
  case 0:
    pGVar2 = (GridPieceObjMoon___RunWideArrows_d__43_c *)GridPieceObjMoon_<_RunIdle>d__36_TypeInfo;
    if (DAT_18344201a == '\0') {
      FUN_1802b54c0(&GridPieceObjMoon_<_RunIdle>d__36_TypeInfo);
      DAT_18344201a = '\x01';
      pGVar2 = (GridPieceObjMoon___RunWideArrows_d__43_c *)GridPieceObjMoon_<_RunIdle>d__36_TypeInfo
      ;
    }
    break;
  case 1:
    pGVar2 = (GridPieceObjMoon___RunWideArrows_d__43_c *)
             GridPieceObjMoon_<_RunBoulders>d__37_TypeInfo;
    if (DAT_18344201b == '\0') {
      FUN_1802b54c0(&GridPieceObjMoon_<_RunBoulders>d__37_TypeInfo);
      DAT_18344201b = '\x01';
      pGVar2 = (GridPieceObjMoon___RunWideArrows_d__43_c *)
               GridPieceObjMoon_<_RunBoulders>d__37_TypeInfo;
    }
    break;
  case 2:
    pGVar2 = (GridPieceObjMoon___RunWideArrows_d__43_c *)GridPieceObjMoon_<_RunBabies>d__39_TypeInfo
    ;
    if (DAT_18344201c == '\0') {
      FUN_1802b54c0(&GridPieceObjMoon_<_RunBabies>d__39_TypeInfo);
      DAT_18344201c = '\x01';
      pGVar2 = (GridPieceObjMoon___RunWideArrows_d__43_c *)
               GridPieceObjMoon_<_RunBabies>d__39_TypeInfo;
    }
    break;
  case 3:
    pGVar2 = (GridPieceObjMoon___RunWideArrows_d__43_c *)
             GridPieceObjMoon_<_RunMagicArrows>d__40_TypeInfo;
    if (DAT_18344201d == '\0') {
      FUN_1802b54c0(&GridPieceObjMoon_<_RunMagicArrows>d__40_TypeInfo);
      DAT_18344201d = '\x01';
      pGVar2 = (GridPieceObjMoon___RunWideArrows_d__43_c *)
               GridPieceObjMoon_<_RunMagicArrows>d__40_TypeInfo;
    }
    break;
  case 4:
    pGVar2 = GridPieceObjMoon_<_RunWideArrows>d__43_TypeInfo;
    if (DAT_18344201e == '\0') {
      FUN_1802b54c0(&GridPieceObjMoon_<_RunWideArrows>d__43_TypeInfo);
      DAT_18344201e = '\x01';
      pGVar2 = GridPieceObjMoon_<_RunWideArrows>d__43_TypeInfo;
    }
    break;
  case 5:
    pGVar2 = (GridPieceObjMoon___RunWideArrows_d__43_c *)
             GridPieceObjMoon_<_RunWideSpears>d__46_TypeInfo;
    if (DAT_18344201f == '\0') {
      FUN_1802b54c0(&GridPieceObjMoon_<_RunWideSpears>d__46_TypeInfo);
      DAT_18344201f = '\x01';
      pGVar2 = (GridPieceObjMoon___RunWideArrows_d__43_c *)
               GridPieceObjMoon_<_RunWideSpears>d__46_TypeInfo;
    }
    break;
  default:
    goto LAB_18042b111;
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(pGVar2);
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
LAB_18042b111:
  return;
}

/* ==================== GridPieceObjMoon :: private IEnumerator<float> _RunIdle() { } | RVA 0x42B8C0 | VA 0x18042B8C0 | Ghidra 函数: GridPieceObjMoon$$_RunIdle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjMoon___RunIdle(GridPieceObjMoon_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344201a == '\0') {
    FUN_1802b54c0(&GridPieceObjMoon_<_RunIdle>d__36_TypeInfo);
    DAT_18344201a = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunIdle>d__36_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjMoon :: private IEnumerator<float> _RunBoulders() { } | RVA 0x42B770 | VA 0x18042B770 | Ghidra 函数: GridPieceObjMoon$$_RunBoulders ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjMoon___RunBoulders(GridPieceObjMoon_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344201b == '\0') {
    FUN_1802b54c0(&GridPieceObjMoon_<_RunBoulders>d__37_TypeInfo);
    DAT_18344201b = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunBoulders>d__37_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjMoon :: private IEnumerator<float> _RunBabies() { } | RVA 0x42B700 | VA 0x18042B700 | Ghidra 函数: GridPieceObjMoon$$_RunBabies ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjMoon___RunBabies(GridPieceObjMoon_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344201c == '\0') {
    FUN_1802b54c0(&GridPieceObjMoon_<_RunBabies>d__39_TypeInfo);
    DAT_18344201c = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunBabies>d__39_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjMoon :: private IEnumerator<float> _RunMagicArrows() { } | RVA 0x42B930 | VA 0x18042B930 | Ghidra 函数: GridPieceObjMoon$$_RunMagicArrows ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjMoon___RunMagicArrows(GridPieceObjMoon_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344201d == '\0') {
    FUN_1802b54c0(&GridPieceObjMoon_<_RunMagicArrows>d__40_TypeInfo);
    DAT_18344201d = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunMagicArrows>d__40_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjMoon :: private IEnumerator<float> _RunWideArrows() { } | RVA 0x42B9A0 | VA 0x18042B9A0 | Ghidra 函数: GridPieceObjMoon$$_RunWideArrows ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjMoon___RunWideArrows(GridPieceObjMoon_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344201e == '\0') {
    FUN_1802b54c0(&GridPieceObjMoon_<_RunWideArrows>d__43_TypeInfo);
    DAT_18344201e = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunWideArrows>d__43_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjMoon :: private IEnumerator<float> _RunWideSpears() { } | RVA 0x42BA10 | VA 0x18042BA10 | Ghidra 函数: GridPieceObjMoon$$_RunWideSpears ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjMoon___RunWideSpears(GridPieceObjMoon_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344201f == '\0') {
    FUN_1802b54c0(&GridPieceObjMoon_<_RunWideSpears>d__46_TypeInfo);
    DAT_18344201f = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunWideSpears>d__46_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjMoon :: private void SetTheta(float theta) { } | RVA 0x42B2F0 | VA 0x18042B2F0 | Ghidra 函数: GridPieceObjMoon$$SetTheta ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoon__SetTheta(GridPieceObjMoon_o *__this,float theta,MethodInfo *method)

{
  float fVar1;
  GridSpriteObj_o *__this_00;
  System_Single_array *pSVar2;
  UnityEngine_Component_o *__this_01;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  SubGridPieceObj_array *pSVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3_o aUStack_68 [8];
  
  if (DAT_183442020 == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    DAT_183442020 = '\x01';
  }
  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  fVar9 = Mathk__ModTheta(theta,(MethodInfo *)0x0);
  __this_00 = (__this->fields).super.SpriteObj;
  (__this->fields)._revolveTheta = fVar9;
  if (__this_00 != (GridSpriteObj_o *)0x0) {
    pUVar4 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
      aUStack_68[0].fields.x = 0.0;
      aUStack_68[0].fields.y = 0.0;
      aUStack_68[0].fields.z = (__this->fields)._revolveTheta * 57.29578;
      UnityEngine_Transform__set_localEulerAngles(pUVar4,aUStack_68,(MethodInfo *)0x0);
      pSVar5 = (__this->fields).super.Children;
      uVar8 = 0;
      if (pSVar5 != (SubGridPieceObj_array *)0x0) {
        lVar7 = 0x20;
        lVar6 = 0x20;
        while( true ) {
          if (*(int *)&pSVar5->max_length <= (int)uVar8) {
            return;
          }
          pSVar5 = (__this->fields).super.Children;
          if (pSVar5 == (SubGridPieceObj_array *)0x0) break;
          fVar10 = ((float)uVar8 / (float)*(int *)&pSVar5->max_length) * 3.141593;
          fVar9 = (float)FUN_18034bd60(fVar10 + fVar10);
          fVar10 = (float)FUN_18034ca70(fVar10 + fVar10);
          pSVar2 = (__this->fields)._childRadius;
          if (pSVar2 == (System_Single_array *)0x0) break;
          if (*(uint *)&pSVar2->max_length <= uVar8) {
LAB_18042b51d:
            FUN_1802b5700();
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          fVar1 = *(float *)((longlong)pSVar2->m_Items + lVar6 + -0x20);
          pSVar5 = (__this->fields).super.Children;
          if (*(uint *)&pSVar5->max_length <= uVar8) goto LAB_18042b51d;
          __this_01 = *(UnityEngine_Component_o **)((longlong)pSVar5->m_Items + lVar7 + -0x20);
          if ((__this_01 == (UnityEngine_Component_o *)0x0) ||
             (pUVar4 = UnityEngine_Component__get_transform(__this_01,(MethodInfo *)0x0),
             pUVar4 == (UnityEngine_Transform_o *)0x0)) break;
          aUStack_68[0].fields.y = fVar1 * fVar10;
          aUStack_68[0].fields.x = fVar1 * fVar9;
          aUStack_68[0].fields.z = fVar1 * 0.0;
          UnityEngine_Transform__set_localPosition(pUVar4,aUStack_68,(MethodInfo *)0x0);
          pSVar5 = (__this->fields).super.Children;
          uVar8 = uVar8 + 1;
          lVar6 = lVar6 + 4;
          lVar7 = lVar7 + 8;
          if (pSVar5 == (SubGridPieceObj_array *)0x0) break;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GridPieceObjMoon :: private IEnumerator<float> _MyUpdate() { } | RVA 0x42B5B0 | VA 0x18042B5B0 | Ghidra 函数: GridPieceObjMoon$$_MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjMoon___MyUpdate(GridPieceObjMoon_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442021 == '\0') {
    FUN_1802b54c0(&GridPieceObjMoon_<_MyUpdate>d__48_TypeInfo);
    DAT_183442021 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_MyUpdate>d__48_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjMoon :: public override bool ShouldDestroyPieceOnTouch() { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== GridPieceObjMoon :: public override float GetHealthPct() { } | RVA 0x42A530 | VA 0x18042A530 | Ghidra 函数: GridPieceObjMoon$$GetHealthPct ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridPieceObjMoon__GetHealthPct(GridPieceObjMoon_o *__this,MethodInfo *method)

{
  SubGridPieceObj_array *pSVar1;
  longlong lVar2;
  code *pcVar3;
  SubGridPieceObj_array *pSVar4;
  uint uVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  
  uVar5 = 0;
  fVar8 = 0.0;
  pSVar4 = (__this->fields).super.Children;
  if (pSVar4 != (SubGridPieceObj_array *)0x0) {
    lVar6 = 0x20;
    do {
      pSVar1 = (__this->fields).super.Children;
      if (*(int *)&pSVar4->max_length <= (int)uVar5) {
        if (pSVar1 != (SubGridPieceObj_array *)0x0) {
          fVar7 = GridPieceObj__GetHealthPct((GridPieceObj_o *)__this,(MethodInfo *)0x0);
          return (fVar8 / (float)*(int *)&pSVar1->max_length) * 0.5 + fVar7 * 0.5;
        }
        break;
      }
      if (pSVar1 == (SubGridPieceObj_array *)0x0) break;
      if (*(uint *)&pSVar1->max_length <= uVar5) {
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        fVar8 = (float)(*pcVar3)();
        return fVar8;
      }
      lVar2 = *(longlong *)((longlong)pSVar1->m_Items + lVar6 + -0x20);
      if (lVar2 == 0) break;
      if ((*(longlong *)(lVar2 + 0x68) != 0) &&
         (0 < *(longlong *)(*(longlong *)(lVar2 + 0x68) + 0x30))) {
        fVar7 = (float)(**(code **)(**(longlong **)((longlong)pSVar1->m_Items + lVar6 + -0x20) +
                                   0x628))();
        fVar8 = fVar8 + fVar7;
      }
      pSVar4 = (__this->fields).super.Children;
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
    } while (pSVar4 != (SubGridPieceObj_array *)0x0);
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  fVar8 = (float)(*pcVar3)();
  return fVar8;
}

/* ==================== GridPieceObjMoon :: private void PulseBabies() { } | RVA 0x42AD30 | VA 0x18042AD30 | Ghidra 函数: GridPieceObjMoon$$PulseBabies ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoon__PulseBabies(GridPieceObjMoon_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  GridPieceObjMoonBaby_array *pGVar3;
  longlong lVar4;
  uint uVar5;
  
  uVar5 = 0;
  pGVar3 = (__this->fields).MoonBabies;
  if (pGVar3 != (GridPieceObjMoonBaby_array *)0x0) {
    lVar4 = 0x20;
    do {
      if (*(int *)&pGVar3->max_length <= (int)uVar5) {
        return;
      }
      pGVar3 = (__this->fields).MoonBabies;
      if (pGVar3 == (GridPieceObjMoonBaby_array *)0x0) break;
      if (*(uint *)&pGVar3->max_length <= uVar5) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      lVar1 = *(longlong *)((longlong)pGVar3->m_Items + lVar4 + -0x20);
      if (lVar1 == 0) break;
      if ((*(longlong *)(lVar1 + 0x68) != 0) && (*(int *)(*(longlong *)(lVar1 + 0x68) + 0x48) != 1))
      {
        GridPieceObjMoonBaby__RunPulse
                  (*(GridPieceObjMoonBaby_o **)
                    ((longlong)((__this->fields).MoonBabies)->m_Items + lVar4 + -0x20),
                   (MethodInfo *)0x0);
      }
      pGVar3 = (__this->fields).MoonBabies;
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 8;
    } while (pGVar3 != (GridPieceObjMoonBaby_array *)0x0);
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjMoon :: public override void Die(bool runDeathAnim) { } | RVA 0x42A2B0 | VA 0x18042A2B0 | Ghidra 函数: GridPieceObjMoon$$Die ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoon__Die(GridPieceObjMoon_o *__this,bool runDeathAnim,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  int iVar1;
  AudioMgr_o *pAVar2;
  GameMgr_o *pGVar3;
  LevelMgr_o *pLVar4;
  MetaSaveData_o *__this_00;
  GameCheatMgr_o *pGVar5;
  GameTileMgr_o *pGVar6;
  GameCompleteObj_o *__this_01;
  code *pcVar7;
  bool bVar8;
  int32_t iVar9;
  
  if (DAT_183442022 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GameCheatMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GameTileMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442022 = '\x01';
  }
  bVar8 = FMOD_Studio_EventInstance__isValid
                    ((FMOD_Studio_EventInstance_o)&(__this->fields)._spinSFX,(MethodInfo *)0x0);
  if (bVar8) {
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar2 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar2 == (AudioMgr_o *)0x0) goto LAB_18042a527;
    AudioMgr__StopEventInst
              (pAVar2,(FMOD_Studio_EventInstance_o)(__this->fields)._spinSFX.fields.handle,
               (MethodInfo *)0x0);
    pGVar3 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar3 == (GameMgr_o *)0x0) goto LAB_18042a527;
    GameMgr__DeregisterLoopingSFX
              (pGVar3,(FMOD_Studio_EventInstance_o)(__this->fields)._spinSFX.fields.handle,
               (MethodInfo *)0x0);
  }
  bVar8 = FMOD_Studio_EventInstance__isValid
                    ((FMOD_Studio_EventInstance_o)&(__this->fields)._curLoopingSFX,(MethodInfo *)0x0
                    );
  if (bVar8) {
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar2 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar2 == (AudioMgr_o *)0x0) goto LAB_18042a527;
    AudioMgr__StopEventInst
              (pAVar2,(FMOD_Studio_EventInstance_o)(__this->fields)._curLoopingSFX.fields.handle,
               (MethodInfo *)0x0);
    pGVar3 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar3 == (GameMgr_o *)0x0) goto LAB_18042a527;
    GameMgr__DeregisterLoopingSFX
              (pGVar3,(FMOD_Studio_EventInstance_o)(__this->fields)._curLoopingSFX.fields.handle,
               (MethodInfo *)0x0);
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._phaseAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
  }
  pLVar4 = LevelMgr_TypeInfo->static_fields->I;
  if (pLVar4 != (LevelMgr_o *)0x0) {
    iVar1 = (pLVar4->fields).CurNGPlusLvl;
    __this_00 = MetaSaveData_TypeInfo->static_fields->I;
    if (__this_00 == (MetaSaveData_o *)0x0) goto LAB_18042a527;
    iVar9 = MetaSaveData__GetLatestNGPlusLevel(__this_00,false,(MethodInfo *)0x0);
    if (iVar1 != iVar9) {
      if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
      }
      pGVar5 = GameCheatMgr_TypeInfo->static_fields->I;
      if (pGVar5 == (GameCheatMgr_o *)0x0) goto LAB_18042a527;
      if ((pGVar5->fields).DebugGameCompletion == false) goto LAB_18042a4e0;
    }
    pGVar6 = GameTileMgr_TypeInfo->static_fields->I;
    if ((pGVar6 != (GameTileMgr_o *)0x0) &&
       (__this_01 = (pGVar6->fields).GameComplete, __this_01 != (GameCompleteObj_o *)0x0)) {
      GameCompleteObj__Run(__this_01,(MethodInfo *)0x0);
      runDeathAnim = false;
LAB_18042a4e0:
      GridPieceObj__Die((GridPieceObj_o *)__this,runDeathAnim,(MethodInfo *)0x0);
      return;
    }
  }
LAB_18042a527:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== GridPieceObjMoon :: protected override IEnumerator<float> _QueueRemove() { } | RVA 0x42B620 | VA 0x18042B620 | Ghidra 函数: GridPieceObjMoon$$_QueueRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjMoon___QueueRemove(GridPieceObjMoon_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442023 == '\0') {
    FUN_1802b54c0(&GridPieceObjMoon_<_QueueRemove>d__53_TypeInfo);
    DAT_183442023 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_QueueRemove>d__53_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjMoon :: public override float GetLocalPlatformTopZ() { } | RVA 0x423F10 | VA 0x180423F10 | Ghidra 函数: GridPieceObjMoon$$GetLocalPlatformTopZ__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridPieceObjMoon__GetLocalPlatformTopZ__ICF2(GridPieceObjMoon_o *__this,MethodInfo *method)

{
  return -3.0;
}

/* ==================== GridPieceObjMoon :: private void SetRevolveDir(float dir) { } | RVA 0x42B140 | VA 0x18042B140 | Ghidra 函数: GridPieceObjMoon$$SetRevolveDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoon__SetRevolveDir(GridPieceObjMoon_o *__this,float dir,MethodInfo *method)

{
  float fVar1;
  GameMgr_o *pGVar2;
  AudioMgr_o *pAVar3;
  code *pcVar4;
  bool bVar5;
  FMOD_Studio_EventInstance_o inst;
  
  if (DAT_183442024 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9297);
    DAT_183442024 = '\x01';
  }
  fVar1 = (__this->fields)._revolveDir;
  if (fVar1 == dir) {
    return;
  }
  (__this->fields)._revolveDir = dir;
  if ((__this->fields)._childrenDead != false) {
    return;
  }
  if (!NAN(dir)) {
    if ((dir == 0.0) && (fVar1 != 0.0)) {
      bVar5 = FMOD_Studio_EventInstance__isValid
                        ((FMOD_Studio_EventInstance_o)&(__this->fields)._spinSFX,(MethodInfo *)0x0);
      if (!bVar5) {
        return;
      }
      pGVar2 = GameMgr_TypeInfo->static_fields->I;
      if (pGVar2 != (GameMgr_o *)0x0) {
        GameMgr__DeregisterLoopingSFX
                  (pGVar2,(FMOD_Studio_EventInstance_o)(__this->fields)._spinSFX.fields.handle,
                   (MethodInfo *)0x0);
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pAVar3 = AudioMgr_TypeInfo->static_fields->I;
        if (pAVar3 != (AudioMgr_o *)0x0) {
          AudioMgr__StopEventInst
                    (pAVar3,(FMOD_Studio_EventInstance_o)(__this->fields)._spinSFX.fields.handle,
                     (MethodInfo *)0x0);
          return;
        }
      }
      goto LAB_18042b2e3;
    }
    if (dir == 0.0) {
      return;
    }
  }
  if ((fVar1 != 0.0) ||
     (bVar5 = FMOD_Studio_EventInstance__isValid
                        ((FMOD_Studio_EventInstance_o)&(__this->fields)._spinSFX,(MethodInfo *)0x0),
     bVar5)) {
    return;
  }
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  pAVar3 = AudioMgr_TypeInfo->static_fields->I;
  if (pAVar3 != (AudioMgr_o *)0x0) {
    inst = AudioMgr__PlayEventCustomStop(pAVar3,StringLiteral_9297,(MethodInfo *)0x0);
    (__this->fields)._spinSFX.fields.handle = (intptr_t)inst.fields.handle;
    pGVar2 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar2 != (GameMgr_o *)0x0) {
      GameMgr__RegisterLoopingSFX(pGVar2,inst,(MethodInfo *)0x0);
      return;
    }
  }
LAB_18042b2e3:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== GridPieceObjMoon :: public void .ctor() { } | RVA 0x42BA80 | VA 0x18042BA80 | Ghidra 函数: GridPieceObjMoon$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoon___ctor(GridPieceObjMoon_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Vector3__o *__this_00;
  
  if (DAT_183442025 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector3>_TypeInfo);
    DAT_183442025 = '\x01';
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

/* ==================== GridPieceObjMoon :: private IEnumerator<float> <>n__0(float delay) { } | RVA 0x4256C0 | VA 0x1804256C0 | Ghidra 函数: GridPieceObjMoon$$<>n__0__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjMoon__<>n__0__ICF4(GridPieceObjMoon_o *__this,float delay,MethodInfo *method)

{
  System_Collections_Generic_IEnumerator_float__o *pSVar1;
  
  pSVar1 = GridPieceObj___AnimateEntry((GridPieceObj_o *)__this,delay,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== GridPieceObjMoon.<_AnimateEntry>d__24 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjMoon.<_AnimateEntry>d__24 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjMoon.<_AnimateEntry>d__24 :: private bool MoveNext() { } | RVA 0x42BB00 | VA 0x18042BB00 | Ghidra 函数: GridPieceObjMoon.<_AnimateEntry>d__24$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjMoon_<_AnimateEntry>d__24__MoveNext
               (GridPieceObjMoon___AnimateEntry_d__24_o *__this,MethodInfo *method)

{
  GridPieceObjMoon_o *__this_00;
  SubGridPieceObj_array *pSVar1;
  UnityEngine_Behaviour_o *pUVar2;
  PartSys_o *pPVar3;
  GridMgr_o *__this_01;
  CamMgr_o *pCVar4;
  AudioMgr_o *pAVar5;
  System_Single_array *pSVar6;
  GridPieceObjMoonBaby_array *pGVar7;
  longlong lVar8;
  TimeMgr_o *pTVar9;
  code *pcVar10;
  bool bVar11;
  undefined uVar12;
  MEC_CoroutineHandle_o MVar13;
  int32_t iVar14;
  Il2CppObject *pIVar15;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *pSVar16;
  uint uVar17;
  uint uVar18;
  longlong lVar19;
  longlong lVar20;
  float fVar21;
  
  if (DAT_183442026 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10270);
    FUN_1802b54c0(&StringLiteral_9269);
    FUN_1802b54c0(&StringLiteral_9276);
    DAT_183442026 = '\x01';
  }
  uVar18 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (5 < uVar18) {
    return false;
  }
  lVar19 = 0x20;
  uVar17 = 0;
  switch(uVar18) {
  case 0:
    (__this->fields).__1__state = -1;
    if (__this_00 != (GridPieceObjMoon_o *)0x0) {
      lVar20 = 0x20;
      uVar18 = uVar17;
      while (pSVar1 = (__this_00->fields).super.Children, pSVar1 != (SubGridPieceObj_array *)0x0) {
        if (*(int *)&pSVar1->max_length <= (int)uVar18) {
          pUVar2 = (UnityEngine_Behaviour_o *)(__this_00->fields).super.Col;
          if (pUVar2 != (UnityEngine_Behaviour_o *)0x0) {
            UnityEngine_Behaviour__set_enabled(pUVar2,true,(MethodInfo *)0x0);
            pSVar16 = GridPieceObj___AnimateEntry
                                ((GridPieceObj_o *)__this_00,(__this->fields).delay,
                                 (MethodInfo *)0x0);
            if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            MEC_Timing__RunCoroutine(pSVar16,(MethodInfo *)0x0);
            (__this->fields)._playedEntrySFX_5__2 = false;
            goto code_r0x00018042bcb1;
          }
          break;
        }
        if (*(uint *)&pSVar1->max_length <= uVar18) goto code_r0x00018042c325;
        lVar8 = *(longlong *)((longlong)pSVar1->m_Items + lVar20 + -0x20);
        if ((lVar8 == 0) ||
           (pUVar2 = *(UnityEngine_Behaviour_o **)(lVar8 + 0x88),
           pUVar2 == (UnityEngine_Behaviour_o *)0x0)) break;
        UnityEngine_Behaviour__set_enabled(pUVar2,false,(MethodInfo *)0x0);
        uVar18 = uVar18 + 1;
        lVar20 = lVar20 + 8;
      }
    }
    break;
  case 1:
    (__this->fields).__1__state = -1;
    if (__this_00 != (GridPieceObjMoon_o *)0x0) {
code_r0x00018042bcb1:
      if (0.0 < (__this_00->fields).super.RemainingEntryTime) {
        if ((__this->fields)._playedEntrySFX_5__2 == false) {
          pTVar9 = TimeMgr_TypeInfo->static_fields->I;
          if (pTVar9 == (TimeMgr_o *)0x0) break;
          fVar21 = (pTVar9->fields)._gameSpeed;
          if ((0.0 < fVar21) && ((__this_00->fields).super.RemainingEntryTime / fVar21 < 0.5)) {
            if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(AudioMgr_TypeInfo);
            }
            pAVar5 = AudioMgr_TypeInfo->static_fields->I;
            if (pAVar5 == (AudioMgr_o *)0x0) break;
            AudioMgr__PlayEvent(pAVar5,StringLiteral_9269,(UnityEngine_Transform_o *)0x0,1.0,
                                (MethodInfo *)0x0);
            (__this->fields)._playedEntrySFX_5__2 = true;
          }
        }
        (*(__this_00->klass->vtable)._26_DestroyTouchingPieces.methodPtr)
                  (__this_00,(__this_00->klass->vtable)._26_DestroyTouchingPieces.method);
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar5 = AudioMgr_TypeInfo->static_fields->I;
      if (pAVar5 != (AudioMgr_o *)0x0) {
        AudioMgr__PlayMusic(pAVar5,StringLiteral_10270,(MethodInfo *)0x0);
        lVar20 = 0x20;
        uVar18 = uVar17;
        while (pSVar1 = (__this_00->fields).super.Children, pSVar1 != (SubGridPieceObj_array *)0x0)
        {
          if (*(int *)&pSVar1->max_length <= (int)uVar18) {
            (*(__this_00->klass->vtable)._26_DestroyTouchingPieces.methodPtr)
                      (__this_00,(__this_00->klass->vtable)._26_DestroyTouchingPieces.method);
            pPVar3 = (__this_00->fields).LandParts;
            if (pPVar3 != (PartSys_o *)0x0) {
              (*(pPVar3->klass->vtable)._7_Run.methodPtr)();
              goto code_r0x00018042be61;
            }
            break;
          }
          if (*(uint *)&pSVar1->max_length <= uVar18) goto code_r0x00018042c325;
          lVar8 = *(longlong *)((longlong)pSVar1->m_Items + lVar20 + -0x20);
          if ((lVar8 == 0) ||
             (pUVar2 = *(UnityEngine_Behaviour_o **)(lVar8 + 0x88),
             pUVar2 == (UnityEngine_Behaviour_o *)0x0)) break;
          UnityEngine_Behaviour__set_enabled(pUVar2,true,(MethodInfo *)0x0);
          uVar18 = uVar18 + 1;
          lVar20 = lVar20 + 8;
        }
      }
    }
    break;
  case 2:
    (__this->fields).__1__state = -1;
code_r0x00018042be61:
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    __this_01 = GridMgr_TypeInfo->static_fields->I;
    if (__this_01 == (GridMgr_o *)0x0) break;
    bVar11 = GridMgr__ShouldTimeMoveForward(__this_01,(MethodInfo *)0x0);
    if (!bVar11) {
      (__this->fields).__1__state = 2;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    fVar21 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__3 = fVar21;
    goto code_r0x00018042bec2;
  case 3:
    (__this->fields).__1__state = -1;
code_r0x00018042bec2:
    fVar21 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if (fVar21 - (__this->fields)._startTime_5__3 < 5.0) {
      (__this->fields).__1__state = 3;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    (__this->fields)._len_5__4 = 0.5;
    fVar21 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__3 = fVar21;
    pCVar4 = CamMgr_TypeInfo->static_fields->I;
    if (pCVar4 != (CamMgr_o *)0x0) {
      (*(pCVar4->klass->vtable)._10_ShakeScreen.methodPtr)();
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar5 = AudioMgr_TypeInfo->static_fields->I;
      if (pAVar5 != (AudioMgr_o *)0x0) {
        AudioMgr__PlayEvent(pAVar5,StringLiteral_9276,(UnityEngine_Transform_o *)0x0,1.0,
                            (MethodInfo *)0x0);
code_r0x00018042bf89:
        fVar21 = UnityEngine_Time__get_time((MethodInfo *)0x0);
        if ((__this->fields)._len_5__4 <= fVar21 - (__this->fields)._startTime_5__3) {
          if (__this_00 != (GridPieceObjMoon_o *)0x0) {
            lVar20 = 0x20;
            while (pSVar6 = (__this_00->fields)._childRadius, pSVar6 != (System_Single_array *)0x0)
            {
              if (*(int *)&pSVar6->max_length <= (int)uVar17) {
                GridPieceObjMoon__SetTheta(__this_00,0.0,(MethodInfo *)0x0);
                pTVar9 = TimeMgr_TypeInfo->static_fields->I;
                if (pTVar9 != (TimeMgr_o *)0x0) {
                  (__this->fields)._startTime_5__3 = (pTVar9->fields)._gameTime;
                  goto code_r0x00018042c137;
                }
                break;
              }
              pGVar7 = (__this_00->fields).MoonBabies;
              if (pGVar7 == (GridPieceObjMoonBaby_array *)0x0) break;
              if (*(uint *)&pGVar7->max_length <= uVar17) goto code_r0x00018042c325;
              lVar8 = *(longlong *)((longlong)pGVar7->m_Items + lVar20 + -0x20);
              if (lVar8 == 0) break;
              if ((*(longlong *)(lVar8 + 0x68) != 0) &&
                 (*(int *)(*(longlong *)(lVar8 + 0x68) + 0x48) != 1)) {
                pSVar6 = (__this_00->fields)._childRadius;
                if (*(uint *)&pSVar6->max_length <= uVar17) goto code_r0x00018042c325;
                *(undefined4 *)((longlong)pSVar6->m_Items + lVar19 + -0x20) = 0x406ccccd;
              }
              uVar17 = uVar17 + 1;
              lVar20 = lVar20 + 8;
              lVar19 = lVar19 + 4;
            }
          }
        }
        else {
          fVar21 = UnityEngine_Time__get_time((MethodInfo *)0x0);
          fVar21 = (fVar21 - (__this->fields)._startTime_5__3) / (__this->fields)._len_5__4;
          if (fVar21 < 0.0) {
            fVar21 = 0.0;
          }
          else if (1.0 < fVar21) {
            fVar21 = 1.0;
          }
          if (__this_00 != (GridPieceObjMoon_o *)0x0) {
            lVar20 = 0x20;
            while (pSVar6 = (__this_00->fields)._childRadius, pSVar6 != (System_Single_array *)0x0)
            {
              if (*(int *)&pSVar6->max_length <= (int)uVar17) {
                GridPieceObjMoon__SetTheta(__this_00,0.0,(MethodInfo *)0x0);
                (__this->fields).__1__state = 4;
                (__this->fields).__2__current = 0.0;
                return true;
              }
              pGVar7 = (__this_00->fields).MoonBabies;
              if (pGVar7 == (GridPieceObjMoonBaby_array *)0x0) break;
              if (*(uint *)&pGVar7->max_length <= uVar17) {
code_r0x00018042c325:
                FUN_1802b5700();
                pcVar10 = (code *)swi(3);
                uVar12 = (*pcVar10)();
                return (bool)uVar12;
              }
              lVar8 = *(longlong *)((longlong)pGVar7->m_Items + lVar20 + -0x20);
              if (lVar8 == 0) break;
              if ((*(longlong *)(lVar8 + 0x68) != 0) &&
                 (*(int *)(*(longlong *)(lVar8 + 0x68) + 0x48) != 1)) {
                pSVar6 = (__this_00->fields)._childRadius;
                if (*(uint *)&pSVar6->max_length <= uVar17) goto code_r0x00018042c325;
                *(float *)((longlong)pSVar6->m_Items + lVar19 + -0x20) = fVar21 * 1.325 + 2.375;
              }
              uVar17 = uVar17 + 1;
              lVar20 = lVar20 + 8;
              lVar19 = lVar19 + 4;
            }
          }
        }
      }
    }
    break;
  case 4:
    (__this->fields).__1__state = -1;
    goto code_r0x00018042bf89;
  case 5:
    (__this->fields).__1__state = -1;
code_r0x00018042c137:
    pTVar9 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar9 != (TimeMgr_o *)0x0) {
      if ((pTVar9->fields)._gameTime - (__this->fields)._startTime_5__3 < 1.0) {
        (__this->fields).__1__state = 5;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      if (__this_00 != (GridPieceObjMoon_o *)0x0) {
        if (DAT_183442021 == '\0') {
          FUN_1802b54c0(&GridPieceObjMoon_<_MyUpdate>d__48_TypeInfo);
          DAT_183442021 = '\x01';
        }
        pIVar15 = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_MyUpdate>d__48_TypeInfo);
        Mathk__Log__ICF1633(pIVar15,(MethodInfo *)0x0);
        *(undefined4 *)&pIVar15[1].klass = 0;
        pIVar15[1].monitor = __this_00;
        thunk_FUN_180331db0(&pIVar15[1].monitor);
        gameObject = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        pSVar16 = MECExtensionMethods__CancelWith
                            ((System_Collections_Generic_IEnumerator_float__o *)pIVar15,gameObject,
                             (MethodInfo *)0x0);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MVar13 = MEC_Timing__RunCoroutine(pSVar16,(MethodInfo *)0x0);
        (__this_00->fields)._update.fields._id = (int32_t)MVar13.fields._id;
        (__this_00->fields)._revolveDir = 0.0;
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        iVar14 = Mathk__RandomSign((MethodInfo *)0x0);
        GridPieceObjMoon__SetRevolveDir(__this_00,(float)iVar14,(MethodInfo *)0x0);
        if (DAT_183442019 == '\0') {
          FUN_1802b54c0(&MEC_Timing_TypeInfo);
          DAT_183442019 = '\x01';
        }
        MVar13.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__KillCoroutines(MVar13,(MethodInfo *)0x0);
        (__this_00->fields).CurPhase = 0;
        if (DAT_18344201a == '\0') {
          FUN_1802b54c0(&GridPieceObjMoon_<_RunIdle>d__36_TypeInfo);
          DAT_18344201a = '\x01';
        }
        pIVar15 = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunIdle>d__36_TypeInfo);
        Mathk__Log__ICF1633(pIVar15,(MethodInfo *)0x0);
        *(undefined4 *)&pIVar15[1].klass = 0;
        pIVar15[1].monitor = __this_00;
        thunk_FUN_180331db0(&pIVar15[1].monitor);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MVar13 = MEC_Timing__RunCoroutine
                           ((System_Collections_Generic_IEnumerator_float__o *)pIVar15,
                            (MethodInfo *)0x0);
        (__this_00->fields)._phaseAnim.fields._id = (int32_t)MVar13.fields._id;
        (__this_00->fields)._prevPhase = 6;
        return false;
      }
    }
  }
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  uVar12 = (*pcVar10)();
  return (bool)uVar12;
}

/* ==================== GridPieceObjMoon.<_AnimateEntry>d__24 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjMoon.<_AnimateEntry>d__24 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x42CC00 | VA 0x18042CC00 | Ghidra 函数: GridPieceObjMoon.<_AnimateEntry>d__24$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoon_<_AnimateEntry>d__24__System_Collections_IEnumerator_Reset
               (GridPieceObjMoon___AnimateEntry_d__24_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjMoon_<_AnimateEntry>d__24_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjMoon.<_AnimateEntry>d__24 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== GridPieceObjMoon.<_MyUpdate>d__48 :: private bool MoveNext() { } | RVA 0x42E6B0 | VA 0x18042E6B0 | Ghidra 函数: GridPieceObjMoon.<_MyUpdate>d__48$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjMoon_<_MyUpdate>d__48__MoveNext
               (GridPieceObjMoon___MyUpdate_d__48_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  int iVar2;
  GridPieceObjMoon_o *__this_00;
  GridPieceInst_o *pGVar3;
  GridMgr_o *pGVar4;
  TimeMgr_o *pTVar5;
  CamMgr_o *pCVar6;
  AudioMgr_o *pAVar7;
  code *pcVar8;
  bool bVar9;
  undefined uVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  if (DAT_183442027 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9249);
    DAT_183442027 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields)._r_5__2 = 2.5;
  }
  else if (iVar2 != 1) {
    return false;
  }
  (__this->fields).__1__state = -1;
  if ((__this_00 != (GridPieceObjMoon_o *)0x0) &&
     (pGVar3 = (__this_00->fields).super.Inst, pGVar3 != (GridPieceInst_o *)0x0)) {
    if ((pGVar3->fields).CurState == 1) {
      return false;
    }
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar4 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar4 != (GridMgr_o *)0x0) {
      bVar9 = GridMgr__ShouldTimeMoveForward(pGVar4,(MethodInfo *)0x0);
      if (!bVar9) {
LAB_18042ebdb:
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      pTVar5 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_18042ec12;
      GridPieceObjMoon__SetTheta
                (__this_00,
                 (__this_00->fields)._revolveDir * (pTVar5->fields)._gameDeltaTime +
                 (__this_00->fields)._revolveTheta,(MethodInfo *)0x0);
      if ((__this_00->fields)._childrenDead == false) goto LAB_18042ebdb;
      pTVar5 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar5 != (TimeMgr_o *)0x0) {
        fVar14 = (__this_00->fields)._moveSpeed * (pTVar5->fields)._gameDeltaTime;
        fVar15 = (__this_00->fields)._moveDir.fields.y;
        fVar16 = (__this_00->fields)._moveDir.fields.x;
        pUVar11 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
          pUVar12 = UnityEngine_Transform__get_position(aUStack_58,pUVar11,(MethodInfo *)0x0);
          uVar1._0_4_ = (pUVar12->fields).x;
          uVar1._4_4_ = (pUVar12->fields).y;
          fVar16 = fVar14 * fVar16 + (float)uVar1;
          fVar15 = fVar14 * fVar15 + (float)((ulonglong)uVar1 >> 0x20);
          fVar14 = (pUVar12->fields).z + 0.0;
          bVar9 = false;
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar4 = GridMgr_TypeInfo->static_fields->I;
          if (pGVar4 != (GridMgr_o *)0x0) {
            if ((pGVar4->fields).RightBorderX - (__this->fields)._r_5__2 <= fVar16) {
              (__this_00->fields)._moveDir.fields.x =
                   (float)((uint)(__this_00->fields)._moveDir.fields.x & 0x7fffffff ^ 0x80000000);
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(GridMgr_TypeInfo);
              }
              pGVar4 = GridMgr_TypeInfo->static_fields->I;
              if (pGVar4 == (GridMgr_o *)0x0) goto LAB_18042ec12;
              bVar9 = true;
              fVar16 = (pGVar4->fields).RightBorderX - (__this->fields)._r_5__2;
            }
            pCVar6 = CamMgr_TypeInfo->static_fields->I;
            if (pCVar6 != (CamMgr_o *)0x0) {
              fVar13 = CamMgr__GetMaxY(pCVar6,(MethodInfo *)0x0);
              if (fVar13 - (__this->fields)._r_5__2 <= fVar15) {
                (__this_00->fields)._moveDir.fields.y =
                     (float)((uint)(__this_00->fields)._moveDir.fields.y & 0x7fffffff ^ 0x80000000);
                pCVar6 = CamMgr_TypeInfo->static_fields->I;
                if (pCVar6 == (CamMgr_o *)0x0) goto LAB_18042ec12;
                fVar15 = CamMgr__GetMaxY(pCVar6,(MethodInfo *)0x0);
                bVar9 = true;
                fVar15 = fVar15 - (__this->fields)._r_5__2;
              }
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(GridMgr_TypeInfo);
              }
              pGVar4 = GridMgr_TypeInfo->static_fields->I;
              if (pGVar4 != (GridMgr_o *)0x0) {
                if (fVar16 <= (pGVar4->fields).LeftBorderX + (__this->fields)._r_5__2) {
                  (__this_00->fields)._moveDir.fields.x =
                       (float)((uint)(__this_00->fields)._moveDir.fields.x & 0x7fffffff);
                  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init(GridMgr_TypeInfo);
                  }
                  pGVar4 = GridMgr_TypeInfo->static_fields->I;
                  if (pGVar4 == (GridMgr_o *)0x0) goto LAB_18042ec12;
                  bVar9 = true;
                  fVar16 = (pGVar4->fields).LeftBorderX + (__this->fields)._r_5__2;
                }
                pCVar6 = CamMgr_TypeInfo->static_fields->I;
                if (pCVar6 != (CamMgr_o *)0x0) {
                  fVar13 = CamMgr__GetMinY(pCVar6,(MethodInfo *)0x0);
                  if (fVar15 <= fVar13 + (__this->fields)._r_5__2) {
                    (__this_00->fields)._moveDir.fields.y =
                         (float)((uint)(__this_00->fields)._moveDir.fields.y & 0x7fffffff);
                    pCVar6 = CamMgr_TypeInfo->static_fields->I;
                    if (pCVar6 == (CamMgr_o *)0x0) goto LAB_18042ec12;
                    fVar15 = CamMgr__GetMinY(pCVar6,(MethodInfo *)0x0);
                    bVar9 = true;
                    fVar15 = fVar15 + (__this->fields)._r_5__2;
                  }
                  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                  }
                  pAVar7 = AudioMgr_TypeInfo->static_fields->I;
                  if (pAVar7 != (AudioMgr_o *)0x0) {
                    aUStack_58[0].fields.y = fVar15;
                    aUStack_58[0].fields.x = fVar16;
                    aUStack_58[0].fields.z = fVar14;
                    AudioMgr__FakeSpatialize
                              (pAVar7,(FMOD_Studio_EventInstance_o)
                                      (__this_00->fields)._spinSFX.fields.handle,aUStack_58,
                               (MethodInfo *)0x0);
                    if (bVar9) {
                      pCVar6 = CamMgr_TypeInfo->static_fields->I;
                      if (pCVar6 == (CamMgr_o *)0x0) goto LAB_18042ec12;
                      (*(pCVar6->klass->vtable)._10_ShakeScreen.methodPtr)
                                (pCVar6,0x3e4ccccd,0x3e19999a,
                                 (pCVar6->klass->vtable)._10_ShakeScreen.method);
                      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                      }
                      pAVar7 = AudioMgr_TypeInfo->static_fields->I;
                      pUVar11 = UnityEngine_Component__get_transform
                                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
                      if (pAVar7 == (AudioMgr_o *)0x0) goto LAB_18042ec12;
                      AudioMgr__PlayEvent(pAVar7,StringLiteral_9249,pUVar11,1.0,(MethodInfo *)0x0);
                    }
                    pUVar11 = UnityEngine_Component__get_transform
                                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
                    if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
                      aUStack_58[0].fields.z = fVar14;
                      UnityEngine_Transform__set_position(pUVar11,aUStack_58,(MethodInfo *)0x0);
                      (*(__this_00->klass->vtable)._26_DestroyTouchingPieces.methodPtr)
                                (__this_00,
                                 (__this_00->klass->vtable)._26_DestroyTouchingPieces.method);
                      goto LAB_18042ebdb;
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
LAB_18042ec12:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  uVar10 = (*pcVar8)();
  return (bool)uVar10;
}

/* ==================== GridPieceObjMoon.<_MyUpdate>d__48 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x42EC20 | VA 0x18042EC20 | Ghidra 函数: GridPieceObjMoon.<_MyUpdate>d__48$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoon_<_MyUpdate>d__48__System_Collections_IEnumerator_Reset
               (GridPieceObjMoon___MyUpdate_d__48_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjMoon_<_MyUpdate>d__48_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjMoon.<_QueueRemove>d__53 :: private bool MoveNext() { } | RVA 0x42FCB0 | VA 0x18042FCB0 | Ghidra 函数: GridPieceObjMoon.<_QueueRemove>d__53$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjMoon_<_QueueRemove>d__53__MoveNext
               (GridPieceObjMoon___QueueRemove_d__53_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  MEC_CoroutineHandle_o handle;
  GridPieceObjMoon_o *__this_00;
  GridMgr_o *pGVar3;
  GridPieceInst_o *pGVar4;
  longlong lVar5;
  UnityEngine_Animator_o *__this_01;
  TimeMgr_o *pTVar6;
  UnityEngine_Vector3_StaticFields *pUVar7;
  AnimCurveMgr_o *pAVar8;
  FXMgr_o *__this_02;
  GridPieceObjMoonBaby_array *pGVar9;
  GridPieceObjMoonBaby_array *pGVar10;
  GameMgr_o *pGVar11;
  GridPieceObjMoonBaby_o *pGVar12;
  CamMgr_o *pCVar13;
  AudioMgr_o *pAVar14;
  UnityEngine_Component_o *pUVar15;
  code *pcVar16;
  undefined8 uVar17;
  GridPieceObj_Fields *pGVar18;
  bool bVar19;
  undefined uVar20;
  uint uVar21;
  GridPieceInfo_o *pGVar22;
  UnityEngine_Vector3_o *pUVar23;
  FMOD_Studio_EventInstance_o FVar24;
  UnityEngine_Transform_o *pUVar25;
  UnityEngine_GameObject_o *pUVar26;
  UnityEngine_AnimationCurve_o *__this_03;
  uint uVar27;
  longlong lVar28;
  float fVar29;
  float fVar30;
  double dVar31;
  undefined auVar32 [16];
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  double dStackX_8;
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_Vector3_o aUStack_98 [10];
  
  if (DAT_183442028 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10179);
    FUN_1802b54c0(&StringLiteral_9263);
    FUN_1802b54c0(&StringLiteral_2268);
    FUN_1802b54c0(&StringLiteral_9703);
    FUN_1802b54c0(&StringLiteral_9256);
    FUN_1802b54c0(&StringLiteral_10480);
    FUN_1802b54c0(&StringLiteral_10690);
    DAT_183442028 = '\x01';
  }
  uVar21 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (5 < uVar21) {
    return (bool)0;
  }
  uVar27 = 0;
  switch(uVar21) {
  case 0:
    (__this->fields).__1__state = -1;
    if (__this_00 != (GridPieceObjMoon_o *)0x0) {
      pUVar15 = (UnityEngine_Component_o *)(__this_00->fields).ColEndGame;
      (__this_00->fields).IsEnteringEndGame = true;
      if ((pUVar15 != (UnityEngine_Component_o *)0x0) &&
         (pUVar26 = UnityEngine_Component__get_gameObject(pUVar15,(MethodInfo *)0x0),
         pUVar26 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar26,true,(MethodInfo *)0x0);
        pUVar15 = (UnityEngine_Component_o *)(__this_00->fields).ColEndGameBlocker;
        if ((pUVar15 != (UnityEngine_Component_o *)0x0) &&
           (pUVar26 = UnityEngine_Component__get_gameObject(pUVar15,(MethodInfo *)0x0),
           pUVar26 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar26,true,(MethodInfo *)0x0);
          bVar19 = FMOD_Studio_EventInstance__isValid
                             ((FMOD_Studio_EventInstance_o)&(__this_00->fields)._curLoopingSFX,
                              (MethodInfo *)0x0);
          if (bVar19) {
            if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(AudioMgr_TypeInfo);
            }
            pAVar14 = AudioMgr_TypeInfo->static_fields->I;
            if (pAVar14 == (AudioMgr_o *)0x0) goto code_r0x000180430dce;
            AudioMgr__StopEventInst
                      (pAVar14,(FMOD_Studio_EventInstance_o)
                               (__this_00->fields)._curLoopingSFX.fields.handle,(MethodInfo *)0x0);
            pGVar11 = GameMgr_TypeInfo->static_fields->I;
            if (pGVar11 == (GameMgr_o *)0x0) goto code_r0x000180430dce;
            GameMgr__DeregisterLoopingSFX
                      (pGVar11,(FMOD_Studio_EventInstance_o)
                               (__this_00->fields)._curLoopingSFX.fields.handle,(MethodInfo *)0x0);
          }
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          pAVar14 = AudioMgr_TypeInfo->static_fields->I;
          if (pAVar14 != (AudioMgr_o *)0x0) {
            AudioMgr__StopMusic(pAVar14,(MethodInfo *)0x0);
            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(GridMgr_TypeInfo);
            }
            pGVar3 = GridMgr_TypeInfo->static_fields->I;
            if (pGVar3 != (GridMgr_o *)0x0) {
              GridMgr__RemovePiece(pGVar3,(GridPieceObj_o *)__this_00,false,(MethodInfo *)0x0);
              handle.fields._id =
                   (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
              if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
              MEC_Timing__KillCoroutines
                        ((MEC_CoroutineHandle_o)(__this_00->fields)._update.fields._id,
                         (MethodInfo *)0x0);
              pGVar3 = GridMgr_TypeInfo->static_fields->I;
              if (pGVar3 != (GridMgr_o *)0x0) {
                (pGVar3->fields)._scrollSpeedMult = 0.0;
                pUVar25 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
                if (pUVar25 != (UnityEngine_Transform_o *)0x0) {
                  pUVar23 = UnityEngine_Transform__get_position
                                      (aUStack_98,pUVar25,(MethodInfo *)0x0);
                  fVar29 = (pUVar23->fields).z;
                  fVar30 = (pUVar23->fields).y;
                  (__this->fields)._startPos_5__2.fields.x = (pUVar23->fields).x;
                  (__this->fields)._startPos_5__2.fields.y = fVar30;
                  (__this->fields)._startPos_5__2.fields.z = fVar29;
                  pGVar4 = (__this_00->fields).super.Inst;
                  if (pGVar4 != (GridPieceInst_o *)0x0) {
                    pGVar22 = GridPieceInst__GetInfo(pGVar4,(MethodInfo *)0x0);
                    pGVar4 = (__this_00->fields).super.Inst;
                    if (((pGVar4 != (GridPieceInst_o *)0x0) && (pGVar22 != (GridPieceInfo_o *)0x0))
                       && (pGVar3 = GridMgr_TypeInfo->static_fields->I, pGVar3 != (GridMgr_o *)0x0))
                    {
                      pUVar23 = GridMgr__GetWorldPos
                                          (aUStack_98,pGVar3,(pGVar4->fields).X,(pGVar4->fields).Y,
                                           (pGVar22->fields).GridWidth,(pGVar22->fields).GridHeight,
                                           -1.0,-1.0,(MethodInfo *)0x0);
                      fVar29 = (pUVar23->fields).y;
                      (__this->fields)._tgtPos_5__3.fields.x = (pUVar23->fields).x;
                      (__this->fields)._tgtPos_5__3.fields.y = fVar29;
                      (__this->fields)._tgtPos_5__3.fields.z = 0.57;
                      pTVar6 = TimeMgr_TypeInfo->static_fields->I;
                      if (pTVar6 != (TimeMgr_o *)0x0) {
                        (__this->fields)._startTime_5__4 = (pTVar6->fields)._gameTime;
                        (__this->fields)._len_5__5 = 1.0;
                        fVar29 = (__this_00->fields)._revolveTheta;
                        (__this->fields)._startTheta_5__6 = fVar29;
                        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init();
                        }
                        fVar29 = Mathk__Round(fVar29,0.7853982,(MethodInfo *)0x0);
                        (__this->fields)._tgtTheta_5__7 = fVar29;
                        pUVar25 = UnityEngine_Component__get_transform
                                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0)
                        ;
                        if (pUVar25 != (UnityEngine_Transform_o *)0x0) {
                          pUVar23 = UnityEngine_Transform__get_localScale
                                              (aUStack_98,pUVar25,(MethodInfo *)0x0);
                          (__this->fields)._startScale_5__8 = (pUVar23->fields).x;
                          (__this->fields)._tgtScale_5__9 = 1.5;
                          pAVar14 = AudioMgr_TypeInfo->static_fields->I;
                          pUVar25 = UnityEngine_Component__get_transform
                                              ((UnityEngine_Component_o *)__this_00,
                                               (MethodInfo *)0x0);
                          if (pAVar14 != (AudioMgr_o *)0x0) {
                            AudioMgr__PlayEvent(pAVar14,StringLiteral_9263,pUVar25,1.0,
                                                (MethodInfo *)0x0);
                            lVar28 = 0x20;
                            while (pGVar9 = (__this_00->fields).MoonBabies,
                                  pGVar9 != (GridPieceObjMoonBaby_array *)0x0) {
                              if (*(int *)&pGVar9->max_length <= (int)uVar27) {
                                pGVar18 = &(__this_00->fields).super;
                                UStack_a8.fields.x = (pGVar18->_lastHitOffset).fields.x;
                                UStack_a8.fields.y = (pGVar18->_lastHitOffset).fields.y;
                                UStack_a8.fields.z =
                                     (__this_00->fields).super._lastHitOffset.fields.z;
                                pUVar23 = GridPieceObj__GetTiltRot
                                                    (aUStack_98,(GridPieceObj_o *)__this_00,
                                                     (UnityEngine_Vector2_o)
                                                     (__this_00->fields).super._lastHitNormal.fields
                                                     ,&UStack_a8,(MethodInfo *)0x0);
                                fVar30 = (pUVar23->fields).y;
                                fVar29 = (pUVar23->fields).z;
                                (__this->fields)._tgtRot_5__10.fields.x = (pUVar23->fields).x;
                                (__this->fields)._tgtRot_5__10.fields.y = fVar30;
                                (__this->fields)._tgtRot_5__10.fields.z = fVar29;
                                goto code_r0x00018043023f;
                              }
                              if (*(uint *)&pGVar9->max_length <= uVar27) goto code_r0x000180430dd4;
                              lVar5 = *(longlong *)((longlong)pGVar9->m_Items + lVar28 + -0x20);
                              if (((lVar5 == 0) || (lVar5 = *(longlong *)(lVar5 + 0x80), lVar5 == 0)
                                  ) || (__this_01 = *(UnityEngine_Animator_o **)(lVar5 + 0x48),
                                       __this_01 == (UnityEngine_Animator_o *)0x0)) break;
                              UnityEngine_Animator__SetBool
                                        (__this_01,StringLiteral_2268,false,(MethodInfo *)0x0);
                              uVar27 = uVar27 + 1;
                              lVar28 = lVar28 + 8;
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
      }
    }
    goto code_r0x000180430dce;
  case 1:
    (__this->fields).__1__state = -1;
code_r0x00018043023f:
    pTVar6 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar6 == (TimeMgr_o *)0x0) goto code_r0x000180430dce;
    fVar29 = (__this->fields)._len_5__5;
    if ((pTVar6->fields)._gameTime - (__this->fields)._startTime_5__4 < fVar29) {
      fVar29 = ((pTVar6->fields)._gameTime - (__this->fields)._startTime_5__4) / fVar29;
      UStack_a8.fields.x = (__this->fields)._tgtPos_5__3.fields.x;
      UStack_a8.fields.y = (__this->fields)._tgtPos_5__3.fields.y;
      aUStack_98[0].fields.x = (__this->fields)._startPos_5__2.fields.x;
      aUStack_98[0].fields.y = (__this->fields)._startPos_5__2.fields.y;
      if (fVar29 < 0.0) {
        fVar30 = 0.0;
      }
      else {
        fVar30 = fVar29;
        if (1.0 < fVar29) {
          fVar30 = 1.0;
        }
      }
      fVar34 = (__this->fields)._tgtPos_5__3.fields.z;
      fVar1 = (__this->fields)._startPos_5__2.fields.z;
      fVar36 = (UStack_a8.fields.x - aUStack_98[0].fields.x) * fVar30 + aUStack_98[0].fields.x;
      fVar37 = (UStack_a8.fields.y - aUStack_98[0].fields.y) * fVar30 + aUStack_98[0].fields.y;
      fVar2 = (__this->fields)._startPos_5__2.fields.z;
      fVar35 = (__this->fields)._startTheta_5__6;
      if (fVar29 < 0.0) {
        fVar33 = 0.0;
      }
      else {
        fVar33 = fVar29;
        if (1.0 < fVar29) {
          fVar33 = 1.0;
        }
      }
      if (__this_00 != (GridPieceObjMoon_o *)0x0) {
        GridPieceObjMoon__SetTheta
                  (__this_00,((__this->fields)._tgtTheta_5__7 - fVar35) * fVar33 + fVar35,
                   (MethodInfo *)0x0);
        pUVar25 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        fVar35 = (__this->fields)._startScale_5__8;
        fVar33 = 0.0;
        if ((0.0 <= fVar29) && (fVar33 = fVar29, 1.0 < fVar29)) {
          fVar33 = 1.0;
        }
        fVar35 = ((__this->fields)._tgtScale_5__9 - fVar35) * fVar33 + fVar35;
        if (DAT_183441c9d == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441c9d = '\x01';
        }
        pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
        aUStack_98[0].fields.x = (pUVar7->oneVector).fields.x;
        aUStack_98[0].fields.y = (pUVar7->oneVector).fields.y;
        fVar33 = (float)aUStack_98[0].fields._0_8_;
        if (pUVar25 != (UnityEngine_Transform_o *)0x0) {
          aUStack_98[0].fields.y = fVar35 * SUB84(aUStack_98[0].fields._0_8_,4);
          aUStack_98[0].fields.x = fVar35 * fVar33;
          aUStack_98[0].fields.z = fVar35 * (pUVar7->oneVector).fields.z;
          UnityEngine_Transform__set_localScale(pUVar25,aUStack_98,(MethodInfo *)0x0);
          if (fVar29 < 0.5) {
            fVar29 = fVar29 + fVar29;
            pUVar25 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            aUStack_98[0].fields.x = (__this->fields)._tgtRot_5__10.fields.x;
            aUStack_98[0].fields.y = (__this->fields)._tgtRot_5__10.fields.y;
            fVar35 = (float)aUStack_98[0].fields._0_8_;
            if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180430dce;
            aUStack_98[0].fields.y = fVar29 * SUB84(aUStack_98[0].fields._0_8_,4);
            aUStack_98[0].fields.x = fVar29 * fVar35;
            aUStack_98[0].fields.z = fVar29 * (__this->fields)._tgtRot_5__10.fields.z;
            UnityEngine_Transform__set_localEulerAngles(pUVar25,aUStack_98,(MethodInfo *)0x0);
            pAVar8 = AnimCurveMgr_TypeInfo->static_fields->I;
            if ((pAVar8 == (AnimCurveMgr_o *)0x0) ||
               (__this_03 = (pAVar8->fields).CrvQuickPop,
               __this_03 == (UnityEngine_AnimationCurve_o *)0x0)) goto code_r0x000180430dce;
          }
          else {
            fVar29 = (fVar29 - 0.5) + (fVar29 - 0.5);
            pUVar25 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            aUStack_98[0].fields.x = (__this->fields)._tgtRot_5__10.fields.x;
            aUStack_98[0].fields.y = (__this->fields)._tgtRot_5__10.fields.y;
            fVar35 = (float)aUStack_98[0].fields._0_8_;
            fVar33 = 1.0 - fVar29;
            if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180430dce;
            aUStack_98[0].fields.y = fVar33 * SUB84(aUStack_98[0].fields._0_8_,4);
            aUStack_98[0].fields.x = fVar33 * fVar35;
            aUStack_98[0].fields.z = fVar33 * (__this->fields)._tgtRot_5__10.fields.z;
            UnityEngine_Transform__set_localEulerAngles(pUVar25,aUStack_98,(MethodInfo *)0x0);
            pAVar8 = AnimCurveMgr_TypeInfo->static_fields->I;
            if ((pAVar8 == (AnimCurveMgr_o *)0x0) ||
               (__this_03 = (pAVar8->fields).CrvQuickPop,
               __this_03 == (UnityEngine_AnimationCurve_o *)0x0)) goto code_r0x000180430dce;
            fVar29 = 1.0 - fVar29;
          }
          fVar29 = UnityEngine_AnimationCurve__Evaluate(__this_03,fVar29,(MethodInfo *)0x0);
          pUVar25 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          if (pUVar25 != (UnityEngine_Transform_o *)0x0) {
            aUStack_98[0].fields.y = fVar37;
            aUStack_98[0].fields.x = fVar36;
            aUStack_98[0].fields.z = ((fVar34 - fVar1) * fVar30 + fVar2) - fVar29 * 4.0;
            UnityEngine_Transform__set_position(pUVar25,aUStack_98,(MethodInfo *)0x0);
            (__this->fields).__1__state = 1;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
      goto code_r0x000180430dce;
    }
    if (__this_00 == (GridPieceObjMoon_o *)0x0) goto code_r0x000180430dce;
    pUVar25 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (DAT_183441b81 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441b81 = '\x01';
    }
    pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
    if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180430dce;
    aUStack_98[0].fields.x = (pUVar7->zeroVector).fields.x;
    aUStack_98[0].fields.y = (pUVar7->zeroVector).fields.y;
    aUStack_98[0].fields.z = (pUVar7->zeroVector).fields.z;
    UnityEngine_Transform__set_localEulerAngles(pUVar25,aUStack_98,(MethodInfo *)0x0);
    pUVar25 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180430dce;
    aUStack_98[0].fields.z = (__this->fields)._tgtPos_5__3.fields.z;
    aUStack_98[0].fields.x = (__this->fields)._tgtPos_5__3.fields.x;
    aUStack_98[0].fields.y = (__this->fields)._tgtPos_5__3.fields.y;
    UnityEngine_Transform__set_position(pUVar25,aUStack_98,(MethodInfo *)0x0);
    GridPieceObjMoon__SetTheta(__this_00,(__this->fields)._tgtTheta_5__7,(MethodInfo *)0x0);
    pUVar25 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (DAT_183441c9d == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441c9d = '\x01';
    }
    fVar29 = (__this->fields)._tgtScale_5__9;
    pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
    aUStack_98[0].fields.x = (pUVar7->oneVector).fields.x;
    aUStack_98[0].fields.y = (pUVar7->oneVector).fields.y;
    fVar30 = (float)aUStack_98[0].fields._0_8_;
    if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180430dce;
    aUStack_98[0].fields.y = fVar29 * SUB84(aUStack_98[0].fields._0_8_,4);
    aUStack_98[0].fields.x = fVar29 * fVar30;
    aUStack_98[0].fields.z = fVar29 * (pUVar7->oneVector).fields.z;
    UnityEngine_Transform__set_localScale(pUVar25,aUStack_98,(MethodInfo *)0x0);
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar14 = AudioMgr_TypeInfo->static_fields->I;
    pUVar25 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pAVar14 == (AudioMgr_o *)0x0) goto code_r0x000180430dce;
    AudioMgr__PlayEvent(pAVar14,StringLiteral_9256,pUVar25,1.0,(MethodInfo *)0x0);
    __this_02 = FXMgr_TypeInfo->static_fields->I;
    pUVar25 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if ((pUVar25 == (UnityEngine_Transform_o *)0x0) ||
       (pUVar23 = UnityEngine_Transform__get_position(&UStack_a8,pUVar25,(MethodInfo *)0x0),
       __this_02 == (FXMgr_o *)0x0)) goto code_r0x000180430dce;
    aUStack_98[0].fields.x = (pUVar23->fields).x;
    aUStack_98[0].fields.y = (pUVar23->fields).y;
    aUStack_98[0].fields.z = (pUVar23->fields).z;
    FXMgr__CreatePartSys(__this_02,0x13,aUStack_98,(MethodInfo *)0x0);
    break;
  case 2:
    (__this->fields).__1__state = -1;
    break;
  case 3:
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjMoon_o *)0x0) goto code_r0x000180430dce;
    fVar29 = (__this->fields)._tgtTheta_5__7;
    pGVar9 = (__this_00->fields).MoonBabies;
    if (DAT_183441c9f == '\0') {
      FUN_1802b54c0(&System_Math_TypeInfo);
      DAT_183441c9f = '\x01';
    }
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (fVar29 / 0.7853982 < 0.0) {
      dVar31 = (double)FUN_18034a220();
      if (dVar31 == -0.5) {
        if (((longlong)dStackX_8 & 1U) != 0) {
          dStackX_8 = dStackX_8 - 1.0;
        }
      }
      else {
        dStackX_8 = (double)FUN_18034a5b0();
      }
    }
    else {
      dVar31 = (double)FUN_18034a220();
      if (dVar31 == 0.5) {
        if (((longlong)dStackX_8 & 1U) != 0) {
          dStackX_8 = dStackX_8 + 1.0;
        }
      }
      else {
        dStackX_8 = (double)FUN_18034a680();
      }
    }
    pGVar10 = (__this_00->fields).MoonBabies;
    if (pGVar10 == (GridPieceObjMoonBaby_array *)0x0) goto code_r0x000180430dce;
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    uVar21 = Mathk__ModX(6 - (int)dStackX_8,*(int32_t *)&pGVar10->max_length,(MethodInfo *)0x0);
    if (pGVar9 == (GridPieceObjMoonBaby_array *)0x0) goto code_r0x000180430dce;
    if (*(uint *)&pGVar9->max_length <= uVar21) {
code_r0x000180430dd4:
      FUN_1802b5700();
      pcVar16 = (code *)swi(3);
      uVar20 = (*pcVar16)();
      return (bool)uVar20;
    }
    (__this_00->fields).EntranceBaby = pGVar9->m_Items[(int)uVar21];
    thunk_FUN_180331db0(&(__this_00->fields).EntranceBaby);
    pGVar12 = (__this_00->fields).EntranceBaby;
    if ((pGVar12 == (GridPieceObjMoonBaby_o *)0x0) ||
       (pUVar25 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pGVar12,(MethodInfo *)0x0),
       pUVar25 == (UnityEngine_Transform_o *)0x0)) goto code_r0x000180430dce;
    pUVar23 = UnityEngine_Transform__get_localPosition(aUStack_98,pUVar25,(MethodInfo *)0x0);
    fVar30 = (pUVar23->fields).y;
    fVar29 = (pUVar23->fields).z;
    (__this->fields)._entranceStart_5__11.fields.x = (pUVar23->fields).x;
    (__this->fields)._entranceStart_5__11.fields.y = fVar30;
    (__this->fields)._entranceStart_5__11.fields.z = fVar29;
    if (DAT_183441c9b == '\0') {
      FUN_1802b54c0(&System_Math_TypeInfo);
      DAT_183441c9b = '\x01';
    }
    fVar29 = (__this->fields)._entranceStart_5__11.fields.x;
    fVar30 = (__this->fields)._entranceStart_5__11.fields.y;
    fVar34 = (__this->fields)._entranceStart_5__11.fields.z;
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    dVar31 = (double)(fVar30 * fVar30 + fVar29 * fVar29 + fVar34 * fVar34);
    if (dVar31 < 0.0) {
      dVar31 = (double)FUN_18034a160();
    }
    else {
      auVar32._8_8_ = 0;
      auVar32._0_8_ = dVar31;
      auVar32 = sqrtpd(ZEXT816(0),auVar32);
      dVar31 = auVar32._0_8_;
    }
    fVar34 = (float)dVar31;
    aUStack_98[0].fields.x = (__this->fields)._entranceStart_5__11.fields.x;
    aUStack_98[0].fields.y = (__this->fields)._entranceStart_5__11.fields.y;
    fVar29 = (__this->fields)._entranceStart_5__11.fields.z;
    fVar30 = fVar34 - 0.5;
    uVar17 = CONCAT44((SUB84(aUStack_98[0].fields._0_8_,4) / fVar34) * fVar30,
                      ((float)aUStack_98[0].fields._0_8_ / fVar34) * fVar30);
    (__this->fields)._entranceTgt_5__12.fields.x = (float)(int)uVar17;
    (__this->fields)._entranceTgt_5__12.fields.y = (float)(int)((ulonglong)uVar17 >> 0x20);
    (__this->fields)._entranceTgt_5__12.fields.z = (fVar29 / fVar34) * fVar30;
    fVar29 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__4 = fVar29;
    (__this->fields)._len_5__5 = 2.0;
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar14 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar14 == (AudioMgr_o *)0x0) goto code_r0x000180430dce;
    FVar24 = AudioMgr__PlayEventCustomStop(pAVar14,StringLiteral_9703,(MethodInfo *)0x0);
    (__this->fields)._recedeEv_5__13.fields.handle = (intptr_t)FVar24.fields.handle;
    pAVar14 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar14 == (AudioMgr_o *)0x0) goto code_r0x000180430dce;
    AudioMgr__PlayEvent(pAVar14,StringLiteral_10480,(UnityEngine_Transform_o *)0x0,1.0,
                        (MethodInfo *)0x0);
    pAVar14 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar14 == (AudioMgr_o *)0x0) goto code_r0x000180430dce;
    AudioMgr__PlayAmbientMusic(pAVar14,StringLiteral_10179,(MethodInfo *)0x0);
    pGVar11 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar11 == (GameMgr_o *)0x0) goto code_r0x000180430dce;
    GameMgr__RegisterLoopingSFX
              (pGVar11,(FMOD_Studio_EventInstance_o)(__this->fields)._recedeEv_5__13.fields.handle,
               (MethodInfo *)0x0);
    pCVar13 = CamMgr_TypeInfo->static_fields->I;
    if (pCVar13 == (CamMgr_o *)0x0) goto code_r0x000180430dce;
    (*(pCVar13->klass->vtable)._10_ShakeScreen.methodPtr)
              (pCVar13,0x3d4ccccd,(__this->fields)._len_5__5,
               (pCVar13->klass->vtable)._10_ShakeScreen.method);
    goto code_r0x000180430b2c;
  default:
    (__this->fields).__1__state = -1;
code_r0x000180430b2c:
    fVar29 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if (fVar29 - (__this->fields)._startTime_5__4 < (__this->fields)._len_5__5) {
      pGVar11 = GameMgr_TypeInfo->static_fields->I;
      if (pGVar11 != (GameMgr_o *)0x0) {
        if ((pGVar11->fields).CurState != 10) {
          fVar29 = (__this->fields)._startTime_5__4;
          fVar30 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
          (__this->fields).__1__state = 4;
          (__this->fields).__2__current = 0.0;
          (__this->fields)._startTime_5__4 = fVar30 + fVar29;
          return true;
        }
        fVar29 = UnityEngine_Time__get_time((MethodInfo *)0x0);
        fVar29 = (fVar29 - (__this->fields)._startTime_5__4) / (__this->fields)._len_5__5;
        if ((__this_00 != (GridPieceObjMoon_o *)0x0) &&
           (pGVar12 = (__this_00->fields).EntranceBaby, pGVar12 != (GridPieceObjMoonBaby_o *)0x0)) {
          pUVar25 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pGVar12,(MethodInfo *)0x0);
          aUStack_98[0].fields.x = (__this->fields)._entranceTgt_5__12.fields.x;
          aUStack_98[0].fields.y = (__this->fields)._entranceTgt_5__12.fields.y;
          UStack_a8.fields.x = (__this->fields)._entranceStart_5__11.fields.x;
          UStack_a8.fields.y = (__this->fields)._entranceStart_5__11.fields.y;
          if (fVar29 < 0.0) {
            fVar29 = 0.0;
          }
          else if (1.0 < fVar29) {
            fVar29 = 1.0;
          }
          if (pUVar25 != (UnityEngine_Transform_o *)0x0) {
            aUStack_98[0].fields.y =
                 (aUStack_98[0].fields.y - UStack_a8.fields.y) * fVar29 + UStack_a8.fields.y;
            aUStack_98[0].fields.x =
                 (aUStack_98[0].fields.x - UStack_a8.fields.x) * fVar29 + UStack_a8.fields.x;
            aUStack_98[0].fields.z =
                 ((__this->fields)._entranceTgt_5__12.fields.z -
                 (__this->fields)._entranceStart_5__11.fields.z) * fVar29 +
                 (__this->fields)._entranceStart_5__11.fields.z;
            UnityEngine_Transform__set_localPosition(pUVar25,aUStack_98,(MethodInfo *)0x0);
            (__this->fields).__1__state = 5;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
    }
    else {
      pCVar13 = CamMgr_TypeInfo->static_fields->I;
      if (pCVar13 != (CamMgr_o *)0x0) {
        (*(pCVar13->klass->vtable)._10_ShakeScreen.methodPtr)
                  (pCVar13,0x3da3d70a,0x3e000000,(pCVar13->klass->vtable)._10_ShakeScreen.method);
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pAVar14 = AudioMgr_TypeInfo->static_fields->I;
        if (pAVar14 != (AudioMgr_o *)0x0) {
          AudioMgr__PlayEvent(pAVar14,StringLiteral_10690,(UnityEngine_Transform_o *)0x0,1.0,
                              (MethodInfo *)0x0);
          pGVar11 = GameMgr_TypeInfo->static_fields->I;
          if (pGVar11 != (GameMgr_o *)0x0) {
            GameMgr__DeregisterLoopingSFX
                      (pGVar11,(FMOD_Studio_EventInstance_o)
                               (__this->fields)._recedeEv_5__13.fields.handle,(MethodInfo *)0x0);
            FMOD_Studio_EventInstance__release
                      ((FMOD_Studio_EventInstance_o)&(__this->fields)._recedeEv_5__13,
                       (MethodInfo *)0x0);
            if (((__this_00 != (GridPieceObjMoon_o *)0x0) &&
                (pGVar12 = (__this_00->fields).EntranceBaby,
                pGVar12 != (GridPieceObjMoonBaby_o *)0x0)) &&
               (pUVar26 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pGVar12,(MethodInfo *)0x0),
               pUVar26 != (UnityEngine_GameObject_o *)0x0)) {
              UnityEngine_GameObject__SetActive(pUVar26,false,(MethodInfo *)0x0);
              pUVar15 = (UnityEngine_Component_o *)(__this_00->fields).ColEndGameBlocker;
              if ((pUVar15 != (UnityEngine_Component_o *)0x0) &&
                 (pUVar26 = UnityEngine_Component__get_gameObject(pUVar15,(MethodInfo *)0x0),
                 pUVar26 != (UnityEngine_GameObject_o *)0x0)) {
                UnityEngine_GameObject__SetActive(pUVar26,false,(MethodInfo *)0x0);
                (__this_00->fields).IsEnteringEndGame = false;
                return false;
              }
            }
          }
        }
      }
    }
    goto code_r0x000180430dce;
  }
  pGVar11 = GameMgr_TypeInfo->static_fields->I;
  if (pGVar11 != (GameMgr_o *)0x0) {
    if ((pGVar11->fields).CurState == 10) {
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar29 = MEC_Timing__WaitForSeconds(1.0,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar29;
      (__this->fields).__1__state = 3;
    }
    else {
      (__this->fields).__1__state = 2;
      (__this->fields).__2__current = 0.0;
    }
    return true;
  }
code_r0x000180430dce:
  FUN_1802b5710();
  pcVar16 = (code *)swi(3);
  uVar20 = (*pcVar16)();
  return (bool)uVar20;
}

/* ==================== GridPieceObjMoon.<_QueueRemove>d__53 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x430E00 | VA 0x180430E00 | Ghidra 函数: GridPieceObjMoon.<_QueueRemove>d__53$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoon_<_QueueRemove>d__53__System_Collections_IEnumerator_Reset
               (GridPieceObjMoon___QueueRemove_d__53_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjMoon_<_QueueRemove>d__53_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjMoon.<_RunAllDeadChildren>d__29 :: private bool MoveNext() { } | RVA 0x430E40 | VA 0x180430E40 | Ghidra 函数: GridPieceObjMoon.<_RunAllDeadChildren>d__29$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjMoon_<_RunAllDeadChildren>d__29__MoveNext
               (GridPieceObjMoon___RunAllDeadChildren_d__29_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  GridPieceObjMoon_o *pGVar3;
  SubGridPieceObj_array *pSVar4;
  GridPieceObjMoonBaby_array *pGVar5;
  longlong lVar6;
  UnityEngine_Animator_o *__this_00;
  TimeMgr_o *pTVar7;
  AudioMgr_o *pAVar8;
  GameMgr_o *pGVar9;
  code *pcVar10;
  bool bVar11;
  undefined uVar12;
  int32_t iVar13;
  MEC_CoroutineHandle_o MVar14;
  FMOD_Studio_EventInstance_o FVar15;
  Il2CppObject *msg;
  uint uVar16;
  longlong lVar17;
  float fVar18;
  UnityEngine_Vector2_Fields UStackX_8;
  
  if (DAT_183442029 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2268);
    FUN_1802b54c0(&StringLiteral_9297);
    DAT_183442029 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  pGVar3 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if (pGVar3 != (GridPieceObjMoon_o *)0x0) {
      MVar14.fields._id = (MEC_CoroutineHandle_Fields)(pGVar3->fields)._phaseAnim.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines(MVar14,(MethodInfo *)0x0);
      uVar16 = 0;
      lVar17 = 0x20;
      while (pSVar4 = (pGVar3->fields).super.Children, pSVar4 != (SubGridPieceObj_array *)0x0) {
        if (*(int *)&pSVar4->max_length <= (int)uVar16) {
          pTVar7 = TimeMgr_TypeInfo->static_fields->I;
          if (pTVar7 != (TimeMgr_o *)0x0) {
            (__this->fields)._startTime_5__2 = (pTVar7->fields)._gameTime;
            goto LAB_180430fc6;
          }
          break;
        }
        pGVar5 = (pGVar3->fields).MoonBabies;
        if (pGVar5 == (GridPieceObjMoonBaby_array *)0x0) break;
        if (*(uint *)&pGVar5->max_length <= uVar16) {
          FUN_1802b5700();
          pcVar10 = (code *)swi(3);
          uVar12 = (*pcVar10)();
          return (bool)uVar12;
        }
        lVar6 = *(longlong *)((longlong)pGVar5->m_Items + lVar17 + -0x20);
        if (((lVar6 == 0) || (lVar6 = *(longlong *)(lVar6 + 0x80), lVar6 == 0)) ||
           (__this_00 = *(UnityEngine_Animator_o **)(lVar6 + 0x48),
           __this_00 == (UnityEngine_Animator_o *)0x0)) break;
        UnityEngine_Animator__SetBool(__this_00,StringLiteral_2268,true,(MethodInfo *)0x0);
        uVar16 = uVar16 + 1;
        lVar17 = lVar17 + 8;
      }
    }
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
LAB_180430fc6:
    pTVar7 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar7 != (TimeMgr_o *)0x0) {
      if ((pTVar7->fields)._gameTime - (__this->fields)._startTime_5__2 < 1.25) {
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      if (pGVar3 != (GridPieceObjMoon_o *)0x0) {
        (pGVar3->fields)._childrenDead = true;
        bVar11 = FMOD_Studio_EventInstance__isValid
                           ((FMOD_Studio_EventInstance_o)&(pGVar3->fields)._spinSFX,
                            (MethodInfo *)0x0);
        if (!bVar11) {
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          pAVar8 = AudioMgr_TypeInfo->static_fields->I;
          if (pAVar8 == (AudioMgr_o *)0x0) goto LAB_18043138e;
          FVar15 = AudioMgr__PlayEventCustomStop(pAVar8,StringLiteral_9297,(MethodInfo *)0x0);
          (pGVar3->fields)._spinSFX.fields.handle = (intptr_t)FVar15.fields.handle;
          pGVar9 = GameMgr_TypeInfo->static_fields->I;
          if (pGVar9 == (GameMgr_o *)0x0) goto LAB_18043138e;
          GameMgr__RegisterLoopingSFX(pGVar9,FVar15,(MethodInfo *)0x0);
        }
        UStackX_8 = (UnityEngine_Vector2_Fields)0xbf8000003f800000;
        UStackX_8 = (UnityEngine_Vector2_Fields)
                    UnityEngine_Vector2__get_normalized
                              ((UnityEngine_Vector2_o)&UStackX_8,(MethodInfo *)0x0);
        (pGVar3->fields)._moveDir.fields.x = UStackX_8.x;
        fVar18 = (pGVar3->fields)._revolveDir;
        (pGVar3->fields)._moveSpeed = 1.0;
        (pGVar3->fields)._moveDir.fields.y = UStackX_8.y;
        if (fVar18 == 0.0) {
          if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          iVar13 = Mathk__RandomSign((MethodInfo *)0x0);
          fVar18 = (float)iVar13;
          if (DAT_183442024 == '\0') {
            FUN_1802b54c0(&AudioMgr_TypeInfo);
            FUN_1802b54c0(&GameMgr_TypeInfo);
            FUN_1802b54c0(&StringLiteral_9297);
            DAT_183442024 = '\x01';
          }
          fVar1 = (pGVar3->fields)._revolveDir;
          if ((fVar1 != fVar18) &&
             ((pGVar3->fields)._revolveDir = fVar18, (pGVar3->fields)._childrenDead == false)) {
            if (!NAN(fVar18)) {
              if ((fVar18 == 0.0) && (fVar1 != 0.0)) {
                bVar11 = FMOD_Studio_EventInstance__isValid
                                   ((FMOD_Studio_EventInstance_o)&(pGVar3->fields)._spinSFX,
                                    (MethodInfo *)0x0);
                if (bVar11) {
                  pGVar9 = GameMgr_TypeInfo->static_fields->I;
                  if (pGVar9 != (GameMgr_o *)0x0) {
                    GameMgr__DeregisterLoopingSFX
                              (pGVar9,(FMOD_Studio_EventInstance_o)
                                      (pGVar3->fields)._spinSFX.fields.handle,(MethodInfo *)0x0);
                    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                    }
                    pAVar8 = AudioMgr_TypeInfo->static_fields->I;
                    if (pAVar8 != (AudioMgr_o *)0x0) {
                      AudioMgr__StopEventInst
                                (pAVar8,(FMOD_Studio_EventInstance_o)
                                        (pGVar3->fields)._spinSFX.fields.handle,(MethodInfo *)0x0);
                      goto LAB_1804312b2;
                    }
                  }
                  goto LAB_18043138e;
                }
                goto LAB_1804312b2;
              }
              if (fVar18 == 0.0) goto LAB_1804312b2;
            }
            if ((fVar1 == 0.0) &&
               (bVar11 = FMOD_Studio_EventInstance__isValid
                                   ((FMOD_Studio_EventInstance_o)&(pGVar3->fields)._spinSFX,
                                    (MethodInfo *)0x0), !bVar11)) {
              if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(AudioMgr_TypeInfo);
              }
              pAVar8 = AudioMgr_TypeInfo->static_fields->I;
              if (pAVar8 != (AudioMgr_o *)0x0) {
                FVar15 = AudioMgr__PlayEventCustomStop(pAVar8,StringLiteral_9297,(MethodInfo *)0x0);
                (pGVar3->fields)._spinSFX.fields.handle = (intptr_t)FVar15.fields.handle;
                pGVar9 = GameMgr_TypeInfo->static_fields->I;
                if (pGVar9 != (GameMgr_o *)0x0) {
                  GameMgr__RegisterLoopingSFX(pGVar9,FVar15,(MethodInfo *)0x0);
                  goto LAB_1804312b2;
                }
              }
              goto LAB_18043138e;
            }
          }
        }
LAB_1804312b2:
        if (DAT_183442019 == '\0') {
          FUN_1802b54c0(&MEC_Timing_TypeInfo);
          DAT_183442019 = '\x01';
        }
        MVar14.fields._id = (MEC_CoroutineHandle_Fields)(pGVar3->fields)._phaseAnim.fields._id;
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__KillCoroutines(MVar14,(MethodInfo *)0x0);
        (pGVar3->fields).CurPhase = 0;
        if (DAT_18344201a == '\0') {
          FUN_1802b54c0(&GridPieceObjMoon_<_RunIdle>d__36_TypeInfo);
          DAT_18344201a = '\x01';
        }
        msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunIdle>d__36_TypeInfo);
        Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
        *(undefined4 *)&msg[1].klass = 0;
        msg[1].monitor = pGVar3;
        thunk_FUN_180331db0(&msg[1].monitor);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MVar14 = MEC_Timing__RunCoroutine
                           ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0
                           );
        (pGVar3->fields)._phaseAnim.fields._id = (int32_t)MVar14.fields._id;
        return false;
      }
    }
  }
LAB_18043138e:
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  uVar12 = (*pcVar10)();
  return (bool)uVar12;
}

/* ==================== GridPieceObjMoon.<_RunAllDeadChildren>d__29 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4313A0 | VA 0x1804313A0 | Ghidra 函数: GridPieceObjMoon.<_RunAllDeadChildren>d__29$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoon_<_RunAllDeadChildren>d__29__System_Collections_IEnumerator_Reset
               (GridPieceObjMoon___RunAllDeadChildren_d__29_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjMoon_<_RunAllDeadChildren>d__29_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjMoon.<_RunBabies>d__39 :: private bool MoveNext() { } | RVA 0x4313E0 | VA 0x1804313E0 | Ghidra 函数: GridPieceObjMoon.<_RunBabies>d__39$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjMoon_<_RunBabies>d__39__MoveNext
               (GridPieceObjMoon___RunBabies_d__39_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  GridPieceObjMoon_o *__this_00;
  GridMgr_o *pGVar3;
  SubGridPieceObj_array *pSVar4;
  longlong lVar5;
  InfoDB_o *pIVar6;
  GridPieceInfo_array *pGVar7;
  BattleSaveData_o *pBVar8;
  LevelMgr_o *__this_01;
  GameMgr_o *pGVar9;
  CamMgr_o *pCVar10;
  code *pcVar11;
  UnityEngine_Vector2_o maxWorld;
  undefined uVar12;
  int32_t iVar13;
  MEC_CoroutineHandle_o MVar14;
  Il2CppObject *msg;
  uint uVar15;
  longlong lVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  UnityEngine_Vector2_o minWorld;
  
  if (DAT_18344202a == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    DAT_18344202a = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  uVar15 = 0;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjMoon_o *)0x0) goto LAB_180431aa9;
    if ((__this_00->fields)._childrenDead != false) {
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar3 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar3 != (GridMgr_o *)0x0) {
        fVar18 = (pGVar3->fields).LeftBorderX;
        pCVar10 = CamMgr_TypeInfo->static_fields->I;
        if (pCVar10 != (CamMgr_o *)0x0) {
          fVar19 = CamMgr__GetMinY(pCVar10,(MethodInfo *)0x0);
          pCVar10 = CamMgr_TypeInfo->static_fields->I;
          if (pCVar10 != (CamMgr_o *)0x0) {
            fVar17 = CamMgr__GetMaxY(pCVar10,(MethodInfo *)0x0);
            (__this->fields)._minWorld_5__2.fields.x = fVar18;
            (__this->fields)._minWorld_5__2.fields.y = (fVar17 + fVar19) * 0.5;
            pGVar3 = GridMgr_TypeInfo->static_fields->I;
            if ((pGVar3 != (GridMgr_o *)0x0) &&
               (pCVar10 = CamMgr_TypeInfo->static_fields->I, pCVar10 != (CamMgr_o *)0x0)) {
              fVar18 = (pGVar3->fields).RightBorderX;
              fVar19 = CamMgr__GetMaxY(pCVar10,(MethodInfo *)0x0);
              (__this->fields)._maxWorld_5__3.fields.y = fVar19;
              (__this->fields)._maxWorld_5__3.fields.x = fVar18;
              (__this->fields)._i_5__4 = 0;
              goto LAB_1804318c3;
            }
          }
        }
      }
      goto LAB_180431aa9;
    }
    pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_180431aa9;
    (__this->fields)._startTime_5__6 = (pBVar8->fields).ElapsedTime;
  }
  else {
    if (iVar2 == 1) {
      piVar1 = &(__this->fields)._j_5__5;
      *piVar1 = *piVar1 + 1;
      (__this->fields).__1__state = -1;
      while (3 < (__this->fields)._j_5__5) {
        piVar1 = &(__this->fields)._i_5__4;
        *piVar1 = *piVar1 + 1;
LAB_1804318c3:
        if (2 < (__this->fields)._i_5__4) {
          (__this->fields)._minWorld_5__2.fields = (UnityEngine_Vector2_Fields)0x0;
          (__this->fields)._maxWorld_5__3.fields = (UnityEngine_Vector2_Fields)0x0;
          goto LAB_1804319e8;
        }
        (__this->fields)._j_5__5 = 0;
      }
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar3 = GridMgr_TypeInfo->static_fields->I;
      pIVar6 = InfoDB_TypeInfo->static_fields->I;
      if ((pIVar6 != (InfoDB_o *)0x0) &&
         (pGVar7 = (pIVar6->fields).GridPieces, pGVar7 != (GridPieceInfo_array *)0x0)) {
        if (*(uint *)&pGVar7->max_length < 0x29) {
LAB_180431aaf:
          FUN_1802b5700();
          pcVar11 = (code *)swi(3);
          uVar12 = (*pcVar11)();
          return (bool)uVar12;
        }
        if ((__this_00 != (GridPieceObjMoon_o *)0x0) && (pGVar3 != (GridMgr_o *)0x0)) {
          minWorld.fields.y = (__this->fields)._minWorld_5__2.fields.y;
          minWorld.fields.x = (__this->fields)._minWorld_5__2.fields.x;
          maxWorld.fields.y = (__this->fields)._maxWorld_5__3.fields.y;
          maxWorld.fields.x = (__this->fields)._maxWorld_5__3.fields.x;
          GridMgr__SpawnFromBossWorldPos
                    (pGVar3,(GridPieceObj_o *)__this_00,1,pGVar7->m_Items[0x28],minWorld,maxWorld,
                     (__this_00->fields)._spawnPos,(MethodInfo *)0x0);
          GridPieceObjMoon__PulseBabies(__this_00,(MethodInfo *)0x0);
          pGVar9 = GameMgr_TypeInfo->static_fields->I;
          if (pGVar9 != (GameMgr_o *)0x0) {
            fVar18 = GameMgr__WaitForBattleSeconds(pGVar9,0.25,(MethodInfo *)0x0);
            (__this->fields).__2__current = fVar18;
            (__this->fields).__1__state = 1;
            return true;
          }
        }
      }
      goto LAB_180431aa9;
    }
    if (iVar2 == 2) {
      (__this->fields).__1__state = -1;
      if (__this_00 != (GridPieceObjMoon_o *)0x0) {
        lVar16 = 0x20;
        while (pSVar4 = (__this_00->fields).super.Children, pSVar4 != (SubGridPieceObj_array *)0x0)
        {
          if (*(int *)&pSVar4->max_length <= (int)uVar15) {
            GridPieceObjMoon__PulseBabies(__this_00,(MethodInfo *)0x0);
            pGVar9 = GameMgr_TypeInfo->static_fields->I;
            if (pGVar9 != (GameMgr_o *)0x0) {
              fVar18 = GameMgr__WaitForBattleSeconds(pGVar9,0.25,(MethodInfo *)0x0);
              (__this->fields).__2__current = fVar18;
              (__this->fields).__1__state = 3;
              return true;
            }
            break;
          }
          if (*(uint *)&pSVar4->max_length <= uVar15) goto LAB_180431aaf;
          lVar5 = *(longlong *)((longlong)pSVar4->m_Items + lVar16 + -0x20);
          if (lVar5 == 0) break;
          if ((*(longlong *)(lVar5 + 0x68) != 0) &&
             (*(int *)(*(longlong *)
                        (*(longlong *)((longlong)pSVar4->m_Items + lVar16 + -0x20) + 0x68) + 0x48)
              != 1)) {
            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(GridMgr_TypeInfo);
            }
            pSVar4 = (__this_00->fields).super.Children;
            if (pSVar4 == (SubGridPieceObj_array *)0x0) break;
            if (*(uint *)&pSVar4->max_length <= uVar15) goto LAB_180431aaf;
            pIVar6 = InfoDB_TypeInfo->static_fields->I;
            if ((pIVar6 == (InfoDB_o *)0x0) ||
               (pGVar7 = (pIVar6->fields).GridPieces, pGVar7 == (GridPieceInfo_array *)0x0)) break;
            if (*(uint *)&pGVar7->max_length < 0x2a) goto LAB_180431aaf;
            pGVar3 = GridMgr_TypeInfo->static_fields->I;
            if (pGVar3 == (GridMgr_o *)0x0) break;
            GridMgr__SpawnFromPiece
                      (pGVar3,*(GridPieceObj_o **)((longlong)pSVar4->m_Items + lVar16 + -0x20),1,
                       pGVar7->m_Items[0x29],1.0,(__this_00->fields)._spawnPos,(MethodInfo *)0x0);
          }
          uVar15 = uVar15 + 1;
          lVar16 = lVar16 + 8;
        }
      }
      goto LAB_180431aa9;
    }
    if (iVar2 == 3) {
      (__this->fields).__1__state = -1;
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar13 = Mathk__RandomSign((MethodInfo *)0x0);
      if (__this_00 != (GridPieceObjMoon_o *)0x0) {
        GridPieceObjMoon__SetRevolveDir(__this_00,(float)iVar13,(MethodInfo *)0x0);
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar3 = GridMgr_TypeInfo->static_fields->I;
        if (pGVar3 != (GridMgr_o *)0x0) {
          fVar18 = GridMgr__WaitForTurns(pGVar3,0.5,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar18;
          (__this->fields).__1__state = 4;
          return true;
        }
      }
      goto LAB_180431aa9;
    }
    if (iVar2 != 4) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar8 != (BattleSaveData_o *)0x0) {
    fVar18 = (pBVar8->fields).ElapsedTime;
    fVar19 = (__this->fields)._startTime_5__6;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    __this_01 = LevelMgr_TypeInfo->static_fields->I;
    if (__this_01 != (LevelMgr_o *)0x0) {
      fVar17 = LevelMgr__GetTurnLen(__this_01,(MethodInfo *)0x0);
      if (fVar17 * 4.0 <= fVar18 - fVar19) {
LAB_1804319e8:
        if (__this_00 != (GridPieceObjMoon_o *)0x0) {
          if (DAT_183442019 == '\0') {
            FUN_1802b54c0(&MEC_Timing_TypeInfo);
            DAT_183442019 = '\x01';
          }
          MVar14.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          MEC_Timing__KillCoroutines(MVar14,(MethodInfo *)0x0);
          (__this_00->fields).CurPhase = 0;
          if (DAT_18344201a == '\0') {
            FUN_1802b54c0(&GridPieceObjMoon_<_RunIdle>d__36_TypeInfo);
            DAT_18344201a = '\x01';
          }
          msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunIdle>d__36_TypeInfo);
          Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
          *(undefined4 *)&msg[1].klass = 0;
          msg[1].monitor = __this_00;
          thunk_FUN_180331db0(&msg[1].monitor);
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          MVar14 = MEC_Timing__RunCoroutine
                             ((System_Collections_Generic_IEnumerator_float__o *)msg,
                              (MethodInfo *)0x0);
          (__this_00->fields)._phaseAnim.fields._id = (int32_t)MVar14.fields._id;
          return false;
        }
      }
      else if (__this_00 != (GridPieceObjMoon_o *)0x0) {
        GridPieceObjMoon__SetRevolveDir(__this_00,0.0,(MethodInfo *)0x0);
        pGVar9 = GameMgr_TypeInfo->static_fields->I;
        if (pGVar9 != (GameMgr_o *)0x0) {
          fVar18 = GameMgr__WaitForBattleSeconds(pGVar9,0.25,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar18;
          (__this->fields).__1__state = 2;
          return true;
        }
      }
    }
  }
LAB_180431aa9:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  uVar12 = (*pcVar11)();
  return (bool)uVar12;
}

/* ==================== GridPieceObjMoon.<_RunBabies>d__39 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x431AC0 | VA 0x180431AC0 | Ghidra 函数: GridPieceObjMoon.<_RunBabies>d__39$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoon_<_RunBabies>d__39__System_Collections_IEnumerator_Reset
               (GridPieceObjMoon___RunBabies_d__39_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjMoon_<_RunBabies>d__39_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjMoon.<_RunBoulders>d__37 :: private bool MoveNext() { } | RVA 0x431B00 | VA 0x180431B00 | Ghidra 函数: GridPieceObjMoon.<_RunBoulders>d__37$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjMoon_<_RunBoulders>d__37__MoveNext
               (GridPieceObjMoon___RunBoulders_d__37_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  UnityEngine_Vector2_Fields v;
  int iVar4;
  GridPieceObjMoon_o *__this_00;
  GridMgr_o *__this_01;
  AudioMgr_o *pAVar5;
  SubGridPieceObj_array *pSVar6;
  longlong lVar7;
  Player_o *pPVar8;
  UnityEngine_Component_o *__this_02;
  PoolMgr_o *pPVar9;
  GameMgr_o *pGVar10;
  GridPieceInst_o *shooter;
  code *pcVar11;
  undefined uVar12;
  int iVar13;
  int32_t iVar14;
  MEC_CoroutineHandle_o MVar15;
  UnityEngine_Transform_o *pUVar16;
  UnityEngine_Vector3_o *pUVar17;
  UnityEngine_Vector2_Fields *pUVar18;
  FMOD_Studio_EventInstance_o inst;
  UnityEngine_Vector2_o dir;
  Il2CppObject *msg;
  uint uVar19;
  longlong lVar20;
  float fVar21;
  undefined8 uStack_a8;
  float fStack_a0;
  undefined8 uStack_98;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Vector3_o UStack_68;
  UnityEngine_Vector3_o aUStack_58 [5];
  
  if (DAT_18344202b == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9283);
    FUN_1802b54c0(&StringLiteral_9290);
    DAT_18344202b = '\x01';
  }
  iVar4 = (__this->fields).__1__state;
  uVar19 = 0;
  __this_00 = (__this->fields).__4__this;
  iVar13 = 0;
  if (iVar4 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjMoon_o *)0x0) goto LAB_18043234f;
    if ((__this_00->fields)._childrenDead != false) {
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar5 = AudioMgr_TypeInfo->static_fields->I;
      if (pAVar5 != (AudioMgr_o *)0x0) {
        inst = AudioMgr__PlayEventCustomStop(pAVar5,StringLiteral_9283,(MethodInfo *)0x0);
        (__this_00->fields)._curLoopingSFX.fields.handle = (intptr_t)inst.fields.handle;
        pGVar10 = GameMgr_TypeInfo->static_fields->I;
        if (pGVar10 != (GameMgr_o *)0x0) {
          GameMgr__RegisterLoopingSFX(pGVar10,inst,(MethodInfo *)0x0);
          (__this->fields)._i_5__2 = 0;
          goto LAB_18043202c;
        }
      }
      goto LAB_18043234f;
    }
    (__this->fields)._i_5__2 = 0;
  }
  else {
    if (iVar4 == 1) {
      piVar1 = &(__this->fields)._j_5__3;
      *piVar1 = *piVar1 + 1;
      (__this->fields).__1__state = -1;
      while (0x1f < (__this->fields)._j_5__3) {
        piVar1 = &(__this->fields)._i_5__2;
        *piVar1 = *piVar1 + 1;
LAB_18043202c:
        if (2 < (__this->fields)._i_5__2) {
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          if ((__this_00 == (GridPieceObjMoon_o *)0x0) ||
             (pAVar5 = AudioMgr_TypeInfo->static_fields->I, pAVar5 == (AudioMgr_o *)0x0))
          goto LAB_18043234f;
          AudioMgr__FadeOutEventInst
                    (pAVar5,(FMOD_Studio_EventInstance_o)
                            (__this_00->fields)._curLoopingSFX.fields.handle,0.5,(MethodInfo *)0x0);
          pGVar10 = GameMgr_TypeInfo->static_fields->I;
          if (pGVar10 == (GameMgr_o *)0x0) goto LAB_18043234f;
          GameMgr__DeregisterLoopingSFX
                    (pGVar10,(FMOD_Studio_EventInstance_o)
                             (__this_00->fields)._curLoopingSFX.fields.handle,(MethodInfo *)0x0);
          goto LAB_180432293;
        }
        (__this->fields)._j_5__3 = 0;
      }
      if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Player_TypeInfo);
      }
      pPVar8 = Player_TypeInfo->static_fields->I;
      if ((pPVar8 != (Player_o *)0x0) &&
         (pUVar16 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pPVar8,(MethodInfo *)0x0),
         pUVar16 != (UnityEngine_Transform_o *)0x0)) {
        pUVar17 = UnityEngine_Transform__get_position(aUStack_58,pUVar16,(MethodInfo *)0x0);
        uStack_98._0_4_ = (pUVar17->fields).x;
        uStack_98._4_4_ = (pUVar17->fields).y;
        fVar21 = (pUVar17->fields).z;
        if ((__this_00 != (GridPieceObjMoon_o *)0x0) &&
           (pUVar16 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
           pUVar16 != (UnityEngine_Transform_o *)0x0)) {
          pUVar17 = UnityEngine_Transform__get_position(aUStack_58,pUVar16,(MethodInfo *)0x0);
          uVar3._0_4_ = (pUVar17->fields).x;
          uVar3._4_4_ = (pUVar17->fields).y;
          fStack_a0 = fVar21 - (pUVar17->fields).z;
          uStack_a8 = CONCAT44(uStack_98._4_4_ - (float)((ulonglong)uVar3 >> 0x20),
                               (float)uStack_98 - (float)uVar3);
          pUVar18 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_58,&uStack_a8,0);
          v = *pUVar18;
          pSVar6 = (__this_00->fields).super.Children;
          pPVar9 = PoolMgr_TypeInfo->static_fields->I;
          if (pSVar6 != (SubGridPieceObj_array *)0x0) {
            uVar19 = (__this->fields)._j_5__3 % *(int *)&pSVar6->max_length;
            if (*(uint *)&pSVar6->max_length <= uVar19) {
LAB_180432355:
              FUN_1802b5700();
              pcVar11 = (code *)swi(3);
              uVar12 = (*pcVar11)();
              return (bool)uVar12;
            }
            if (pSVar6->m_Items[(int)uVar19] != (SubGridPieceObj_o *)0x0) {
              shooter = (pSVar6->m_Items[(int)uVar19]->fields).super.Inst;
              fVar21 = UnityEngine_Random__Range(-20.0,20.0,(MethodInfo *)0x0);
              if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              dir = Mathk__Rotate(v,fVar21,(MethodInfo *)0x0);
              if (pPVar9 != (PoolMgr_o *)0x0) {
                PoolMgr__CreateArrow(pPVar9,10,shooter,dir,(MethodInfo *)0x0);
                pGVar10 = GameMgr_TypeInfo->static_fields->I;
                if (pGVar10 != (GameMgr_o *)0x0) {
                  fVar21 = GameMgr__WaitForBattleSeconds(pGVar10,0.125,(MethodInfo *)0x0);
                  (__this->fields).__2__current = fVar21;
                  (__this->fields).__1__state = 1;
                  return (bool)1;
                }
              }
            }
          }
        }
      }
      goto LAB_18043234f;
    }
    if (iVar4 == 2) {
      (__this->fields).__1__state = -1;
      if (__this_00 != (GridPieceObjMoon_o *)0x0) {
        GridPieceObjMoon__PulseBabies(__this_00,(MethodInfo *)0x0);
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pAVar5 = AudioMgr_TypeInfo->static_fields->I;
        pUVar16 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (pAVar5 != (AudioMgr_o *)0x0) {
          AudioMgr__PlayEvent(pAVar5,StringLiteral_9290,pUVar16,1.0,(MethodInfo *)0x0);
          lVar20 = 0x20;
          while (pSVar6 = (__this_00->fields).super.Children, pSVar6 != (SubGridPieceObj_array *)0x0
                ) {
            if (*(int *)&pSVar6->max_length <= (int)uVar19) {
              pGVar10 = GameMgr_TypeInfo->static_fields->I;
              if (pGVar10 != (GameMgr_o *)0x0) {
                fVar21 = GameMgr__WaitForBattleSeconds(pGVar10,0.25,(MethodInfo *)0x0);
                (__this->fields).__2__current = fVar21;
                (__this->fields).__1__state = 3;
                return (bool)1;
              }
              break;
            }
            if (*(uint *)&pSVar6->max_length <= uVar19) goto LAB_180432355;
            lVar7 = *(longlong *)((longlong)pSVar6->m_Items + lVar20 + -0x20);
            if ((lVar7 == 0) || (lVar7 = *(longlong *)(lVar7 + 0x68), lVar7 == 0)) break;
            if (*(int *)(lVar7 + 0x48) != 1) {
              GridPieceObjMoon__SetRevolveDir(__this_00,0.0,(MethodInfo *)0x0);
              if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(Player_TypeInfo);
              }
              pPVar8 = Player_TypeInfo->static_fields->I;
              if ((pPVar8 == (Player_o *)0x0) ||
                 (pUVar16 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pPVar8,(MethodInfo *)0x0),
                 pUVar16 == (UnityEngine_Transform_o *)0x0)) break;
              pUVar17 = UnityEngine_Transform__get_position(&UStack_78,pUVar16,(MethodInfo *)0x0);
              uStack_98._0_4_ = (pUVar17->fields).x;
              uStack_98._4_4_ = (pUVar17->fields).y;
              fVar21 = (pUVar17->fields).z;
              pSVar6 = (__this_00->fields).super.Children;
              if (pSVar6 == (SubGridPieceObj_array *)0x0) break;
              if (*(uint *)&pSVar6->max_length <= uVar19) goto LAB_180432355;
              __this_02 = *(UnityEngine_Component_o **)((longlong)pSVar6->m_Items + lVar20 + -0x20);
              if ((__this_02 == (UnityEngine_Component_o *)0x0) ||
                 (pUVar16 = UnityEngine_Component__get_transform(__this_02,(MethodInfo *)0x0),
                 pUVar16 == (UnityEngine_Transform_o *)0x0)) break;
              pUVar17 = UnityEngine_Transform__get_position(&UStack_68,pUVar16,(MethodInfo *)0x0);
              uVar2._0_4_ = (pUVar17->fields).x;
              uVar2._4_4_ = (pUVar17->fields).y;
              fStack_a0 = fVar21 - (pUVar17->fields).z;
              uStack_a8 = CONCAT44(uStack_98._4_4_ - (float)((ulonglong)uVar2 >> 0x20),
                                   (float)uStack_98 - (float)uVar2);
              pUVar18 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_58,&uStack_a8,0);
              pSVar6 = (__this_00->fields).super.Children;
              pPVar9 = PoolMgr_TypeInfo->static_fields->I;
              if (pSVar6 == (SubGridPieceObj_array *)0x0) break;
              if (*(uint *)&pSVar6->max_length <= uVar19) goto LAB_180432355;
              lVar7 = *(longlong *)((longlong)pSVar6->m_Items + lVar20 + -0x20);
              if ((lVar7 == 0) || (pPVar9 == (PoolMgr_o *)0x0)) break;
              PoolMgr__CreateArrow
                        (pPVar9,10,*(GridPieceInst_o **)(lVar7 + 0x68),
                         (UnityEngine_Vector2_o)*pUVar18,(MethodInfo *)0x0);
            }
            uVar19 = uVar19 + 1;
            lVar20 = lVar20 + 8;
          }
        }
      }
      goto LAB_18043234f;
    }
    if (iVar4 == 3) {
      (__this->fields).__1__state = -1;
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar14 = Mathk__RandomSign((MethodInfo *)0x0);
      if (__this_00 != (GridPieceObjMoon_o *)0x0) {
        GridPieceObjMoon__SetRevolveDir(__this_00,(float)iVar14,(MethodInfo *)0x0);
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        __this_01 = GridMgr_TypeInfo->static_fields->I;
        if (__this_01 != (GridMgr_o *)0x0) {
          fVar21 = GridMgr__WaitForTurns(__this_01,1.0,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar21;
          (__this->fields).__1__state = 4;
          return (bool)1;
        }
      }
      goto LAB_18043234f;
    }
    if (iVar4 != 4) {
      return (bool)0;
    }
    iVar13 = (__this->fields)._i_5__2 + 1;
    (__this->fields).__1__state = -1;
    (__this->fields)._i_5__2 = iVar13;
    if (__this_00 == (GridPieceObjMoon_o *)0x0) goto LAB_18043234f;
  }
  if (2 < iVar13) {
LAB_180432293:
    if (DAT_183442019 == '\0') {
      FUN_1802b54c0(&MEC_Timing_TypeInfo);
      DAT_183442019 = '\x01';
    }
    MVar15.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar15,(MethodInfo *)0x0);
    (__this_00->fields).CurPhase = 0;
    if (DAT_18344201a == '\0') {
      FUN_1802b54c0(&GridPieceObjMoon_<_RunIdle>d__36_TypeInfo);
      DAT_18344201a = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunIdle>d__36_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[1].monitor = __this_00;
    thunk_FUN_180331db0(&msg[1].monitor);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar15 = MEC_Timing__RunCoroutine
                       ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    (__this_00->fields)._phaseAnim.fields._id = (int32_t)MVar15.fields._id;
    return false;
  }
  GridPieceObjMoon__SetRevolveDir(__this_00,0.0,(MethodInfo *)0x0);
  pGVar10 = GameMgr_TypeInfo->static_fields->I;
  if (pGVar10 != (GameMgr_o *)0x0) {
    fVar21 = GameMgr__WaitForBattleSeconds(pGVar10,0.25,(MethodInfo *)0x0);
    (__this->fields).__2__current = fVar21;
    (__this->fields).__1__state = 2;
    return true;
  }
LAB_18043234f:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  uVar12 = (*pcVar11)();
  return (bool)uVar12;
}

/* ==================== GridPieceObjMoon.<_RunBoulders>d__37 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x432360 | VA 0x180432360 | Ghidra 函数: GridPieceObjMoon.<_RunBoulders>d__37$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoon_<_RunBoulders>d__37__System_Collections_IEnumerator_Reset
               (GridPieceObjMoon___RunBoulders_d__37_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjMoon_<_RunBoulders>d__37_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjMoon.<_RunDeadChild>d__28 :: private bool MoveNext() { } | RVA 0x432630 | VA 0x180432630 | Ghidra 函数: GridPieceObjMoon.<_RunDeadChild>d__28$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjMoon_<_RunDeadChild>d__28__MoveNext
               (GridPieceObjMoon___RunDeadChild_d__28_o *__this,MethodInfo *method)

{
  GridPieceObjMoon_o *__this_00;
  TimeMgr_o *pTVar1;
  SubGridPieceObj_array *pSVar2;
  UnityEngine_Object_o *x;
  SubGridPieceObj_o *pSVar3;
  AudioMgr_o *pAVar4;
  System_Single_array *pSVar5;
  GridMgr_o *__this_01;
  code *pcVar6;
  bool bVar7;
  undefined uVar8;
  int iVar9;
  UnityEngine_Transform_o *pUVar10;
  Il2CppObject *msg;
  uint uVar11;
  longlong lVar12;
  float fVar13;
  
  if (DAT_18344202c == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9263);
    FUN_1802b54c0(&StringLiteral_9256);
    DAT_18344202c = '\x01';
  }
  iVar9 = (__this->fields).__1__state;
  uVar11 = 0;
  __this_00 = (__this->fields).__4__this;
  if (iVar9 == 0) {
    (__this->fields).__1__state = -1;
    pTVar1 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar1 != (TimeMgr_o *)0x0) {
      (__this->fields)._startTime_5__2 = (pTVar1->fields)._gameTime;
      (__this->fields)._idx_5__3 = -1;
      if (__this_00 != (GridPieceObjMoon_o *)0x0) {
        lVar12 = 0x20;
        while (pSVar2 = (__this_00->fields).super.Children, pSVar2 != (SubGridPieceObj_array *)0x0)
        {
          if (*(int *)&pSVar2->max_length <= (int)uVar11) {
LAB_18043277a:
            if ((__this->fields)._idx_5__3 < 0) goto LAB_1804329b5;
            if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(AudioMgr_TypeInfo);
            }
            pSVar3 = (__this->fields).child;
            pAVar4 = AudioMgr_TypeInfo->static_fields->I;
            if ((pSVar3 != (SubGridPieceObj_o *)0x0) &&
               (pUVar10 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pSVar3,(MethodInfo *)0x0),
               pAVar4 != (AudioMgr_o *)0x0)) {
              AudioMgr__PlayEvent(pAVar4,StringLiteral_9263,pUVar10,1.0,(MethodInfo *)0x0);
              goto LAB_1804327f6;
            }
            break;
          }
          if (*(uint *)&pSVar2->max_length <= uVar11) goto LAB_180432a61;
          x = *(UnityEngine_Object_o **)((longlong)pSVar2->m_Items + lVar12 + -0x20);
          pSVar3 = (__this->fields).child;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar7 = UnityEngine_Object__op_Equality
                            (x,(UnityEngine_Object_o *)pSVar3,(MethodInfo *)0x0);
          if (bVar7) {
            (__this->fields)._idx_5__3 = uVar11;
            goto LAB_18043277a;
          }
          uVar11 = uVar11 + 1;
          lVar12 = lVar12 + 8;
        }
      }
    }
  }
  else {
    if (iVar9 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
LAB_1804327f6:
    pTVar1 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar1 != (TimeMgr_o *)0x0) {
      if ((pTVar1->fields)._gameTime - (__this->fields)._startTime_5__2 < 0.5) {
        if (__this_00 != (GridPieceObjMoon_o *)0x0) {
          fVar13 = (pTVar1->fields)._gameTime - (__this->fields)._startTime_5__2;
          pSVar5 = (__this_00->fields)._childRadius;
          uVar11 = (__this->fields)._idx_5__3;
          fVar13 = fVar13 + fVar13;
          if (fVar13 < 0.0) {
            fVar13 = 0.0;
          }
          else if (1.0 < fVar13) {
            fVar13 = 1.0;
          }
          if (pSVar5 != (System_Single_array *)0x0) {
            if (*(uint *)&pSVar5->max_length <= uVar11) goto LAB_180432a61;
            pSVar5->m_Items[(int)uVar11] = fVar13 * -1.325 + 3.7;
            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(GridMgr_TypeInfo);
            }
            __this_01 = GridMgr_TypeInfo->static_fields->I;
            if (__this_01 != (GridMgr_o *)0x0) {
              bVar7 = GridMgr__ShouldTimeMoveForward(__this_01,(MethodInfo *)0x0);
              if (!bVar7) {
                GridPieceObjMoon__SetTheta
                          (__this_00,(__this_00->fields)._revolveTheta,(MethodInfo *)0x0);
              }
              (__this->fields).__1__state = 1;
              (__this->fields).__2__current = 0.0;
              return true;
            }
          }
        }
      }
      else if ((__this_00 != (GridPieceObjMoon_o *)0x0) &&
              (pSVar5 = (__this_00->fields)._childRadius, pSVar5 != (System_Single_array *)0x0)) {
        uVar11 = (__this->fields)._idx_5__3;
        if (*(uint *)&pSVar5->max_length <= uVar11) {
LAB_180432a61:
          FUN_1802b5700();
          pcVar6 = (code *)swi(3);
          uVar8 = (*pcVar6)();
          return (bool)uVar8;
        }
        pSVar5->m_Items[(int)uVar11] = 2.375;
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pSVar3 = (__this->fields).child;
        pAVar4 = AudioMgr_TypeInfo->static_fields->I;
        if ((pSVar3 != (SubGridPieceObj_o *)0x0) &&
           (pUVar10 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pSVar3,(MethodInfo *)0x0),
           pAVar4 != (AudioMgr_o *)0x0)) {
          AudioMgr__PlayEvent(pAVar4,StringLiteral_9256,pUVar10,1.0,(MethodInfo *)0x0);
          pSVar2 = (__this_00->fields).super.Children;
          if (pSVar2 != (SubGridPieceObj_array *)0x0) {
            uVar11 = (__this->fields)._idx_5__3;
            if (*(uint *)&pSVar2->max_length <= uVar11) goto LAB_180432a61;
            pSVar3 = pSVar2->m_Items[(int)uVar11];
            if (pSVar3 != (SubGridPieceObj_o *)0x0) {
              (*(pSVar3->klass->vtable)._87_CreateDeathParts.methodPtr)
                        (pSVar3,(pSVar3->klass->vtable)._87_CreateDeathParts.method);
LAB_1804329b5:
              iVar9 = (*(__this_00->klass->vtable)._16_GetNumActiveChildren.methodPtr)(__this_00);
              if (iVar9 != 0) {
                return (bool)0;
              }
              if (DAT_183442015 == '\0') {
                FUN_1802b54c0(&GridPieceObjMoon_<_RunAllDeadChildren>d__29_TypeInfo);
                DAT_183442015 = '\x01';
              }
              msg = (Il2CppObject *)
                    thunk_FUN_1802f0450(GridPieceObjMoon_<_RunAllDeadChildren>d__29_TypeInfo);
              Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
              *(undefined4 *)&msg[1].klass = 0;
              msg[1].monitor = __this_00;
              thunk_FUN_180331db0(&msg[1].monitor);
              if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              MEC_Timing__RunCoroutine
                        ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
              return (bool)0;
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar8 = (*pcVar6)();
  return (bool)uVar8;
}

/* ==================== GridPieceObjMoon.<_RunDeadChild>d__28 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x432A70 | VA 0x180432A70 | Ghidra 函数: GridPieceObjMoon.<_RunDeadChild>d__28$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoon_<_RunDeadChild>d__28__System_Collections_IEnumerator_Reset
               (GridPieceObjMoon___RunDeadChild_d__28_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjMoon_<_RunDeadChild>d__28_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjMoon.<_RunHitTilt>d__32 :: private bool MoveNext() { } | RVA 0x416D00 | VA 0x180416D00 | Ghidra 函数: GridPieceObjMoon.<_RunHitTilt>d__32$$MoveNext__ICF9 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjMoon_<_RunHitTilt>d__32__MoveNext__ICF9
               (GridPieceObjMoon___RunHitTilt_d__32_o *__this,MethodInfo *method)

{
  if ((__this->fields).__1__state == 0) {
    (__this->fields).__1__state = -1;
  }
  return false;
}

/* ==================== GridPieceObjMoon.<_RunHitTilt>d__32 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x432AB0 | VA 0x180432AB0 | Ghidra 函数: GridPieceObjMoon.<_RunHitTilt>d__32$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoon_<_RunHitTilt>d__32__System_Collections_IEnumerator_Reset
               (GridPieceObjMoon___RunHitTilt_d__32_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjMoon_<_RunHitTilt>d__32_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjMoon.<_RunIdle>d__36 :: private bool MoveNext() { } | RVA 0x432B30 | VA 0x180432B30 | Ghidra 函数: GridPieceObjMoon.<_RunIdle>d__36$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjMoon_<_RunIdle>d__36__MoveNext
               (GridPieceObjMoon___RunIdle_d__36_o *__this,MethodInfo *method)

{
  GridPieceObjMoon_o *__this_00;
  GridMgr_o *pGVar1;
  ThreadSafeRandom_o *pTVar2;
  code *pcVar3;
  undefined uVar4;
  int iVar5;
  float fVar6;
  
  if (DAT_18344202d == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_18344202d = '\x01';
  }
  iVar5 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar5 == 0) {
    (__this->fields).__1__state = -1;
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar1 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar1 != (GridMgr_o *)0x0) {
      fVar6 = GridMgr__WaitForTurns(pGVar1,1.0,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar6;
      (__this->fields).__1__state = 1;
      return true;
    }
  }
  else {
    if (iVar5 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar1 = GridMgr_TypeInfo->static_fields->I;
    if (((pGVar1 != (GridMgr_o *)0x0) &&
        (pTVar2 = (pGVar1->fields).MiscRndThreadSafe, pTVar2 != (ThreadSafeRandom_o *)0x0)) &&
       (iVar5 = ThreadSafeRandom__RandomRange(pTVar2,1,6,(MethodInfo *)0x0),
       __this_00 != (GridPieceObjMoon_o *)0x0)) {
      while( true ) {
        if (iVar5 != (__this_00->fields)._prevPhase) {
          GridPieceObjMoon__SetPhase(__this_00,iVar5,(MethodInfo *)0x0);
          return false;
        }
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar1 = GridMgr_TypeInfo->static_fields->I;
        if ((pGVar1 == (GridMgr_o *)0x0) ||
           (pTVar2 = (pGVar1->fields).MiscRndThreadSafe, pTVar2 == (ThreadSafeRandom_o *)0x0))
        break;
        iVar5 = ThreadSafeRandom__RandomRange(pTVar2,1,6,(MethodInfo *)0x0);
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== GridPieceObjMoon.<_RunIdle>d__36 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x432F10 | VA 0x180432F10 | Ghidra 函数: GridPieceObjMoon.<_RunIdle>d__36$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoon_<_RunIdle>d__36__System_Collections_IEnumerator_Reset
               (GridPieceObjMoon___RunIdle_d__36_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjMoon_<_RunIdle>d__36_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjMoon.<_RunMagicArrows>d__40 :: private bool MoveNext() { } | RVA 0x4332F0 | VA 0x1804332F0 | Ghidra 函数: GridPieceObjMoon.<_RunMagicArrows>d__40$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjMoon_<_RunMagicArrows>d__40__MoveNext
               (GridPieceObjMoon___RunMagicArrows_d__40_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  GridPieceObjMoon_o *__this_00;
  SubGridPieceObj_array *pSVar3;
  longlong lVar4;
  PoolMgr_o *pPVar5;
  AudioMgr_o *pAVar6;
  GridMgr_o *__this_01;
  GridPieceInst_o *shooter;
  GameMgr_o *pGVar7;
  code *pcVar8;
  undefined uVar9;
  MEC_CoroutineHandle_o MVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  UnityEngine_Vector2_Fields *pUVar13;
  FMOD_Studio_EventInstance_o inst;
  UnityEngine_Vector2_o dir;
  ArrowObj_o *__this_02;
  UnityEngine_Transform_o *__this_03;
  Il2CppObject *msg;
  uint uVar14;
  longlong lVar15;
  float fVar16;
  UnityEngine_Vector3_o aUStack_58 [2];
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o UStack_28;
  
  if (DAT_18344202e == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9283);
    FUN_1802b54c0(&StringLiteral_9290);
    DAT_18344202e = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  uVar14 = 0;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjMoon_o *)0x0) goto LAB_1804338c9;
    if ((__this_00->fields)._childrenDead != false) {
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar6 = AudioMgr_TypeInfo->static_fields->I;
      if (pAVar6 != (AudioMgr_o *)0x0) {
        inst = AudioMgr__PlayEventCustomStop(pAVar6,StringLiteral_9283,(MethodInfo *)0x0);
        (__this_00->fields)._curLoopingSFX.fields.handle = (intptr_t)inst.fields.handle;
        pGVar7 = GameMgr_TypeInfo->static_fields->I;
        if (pGVar7 != (GameMgr_o *)0x0) {
          GameMgr__RegisterLoopingSFX(pGVar7,inst,(MethodInfo *)0x0);
          (__this->fields)._i_5__2 = 0;
          goto LAB_180433667;
        }
      }
      goto LAB_1804338c9;
    }
    (__this->fields)._i_5__2 = 0;
  }
  else {
    if (iVar2 == 1) {
      piVar1 = &(__this->fields)._j_5__3;
      *piVar1 = *piVar1 + 1;
      (__this->fields).__1__state = -1;
      while (0x1f < (__this->fields)._j_5__3) {
        piVar1 = &(__this->fields)._i_5__2;
        *piVar1 = *piVar1 + 1;
LAB_180433667:
        if (2 < (__this->fields)._i_5__2) {
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          if ((__this_00 == (GridPieceObjMoon_o *)0x0) ||
             (pAVar6 = AudioMgr_TypeInfo->static_fields->I, pAVar6 == (AudioMgr_o *)0x0))
          goto LAB_1804338c9;
          AudioMgr__FadeOutEventInst
                    (pAVar6,(FMOD_Studio_EventInstance_o)
                            (__this_00->fields)._curLoopingSFX.fields.handle,0.5,(MethodInfo *)0x0);
          pGVar7 = GameMgr_TypeInfo->static_fields->I;
          if (pGVar7 == (GameMgr_o *)0x0) goto LAB_1804338c9;
          GameMgr__DeregisterLoopingSFX
                    (pGVar7,(FMOD_Studio_EventInstance_o)
                            (__this_00->fields)._curLoopingSFX.fields.handle,(MethodInfo *)0x0);
          goto LAB_18043380d;
        }
        (__this->fields)._j_5__3 = 0;
      }
      pPVar5 = PoolMgr_TypeInfo->static_fields->I;
      if (__this_00 != (GridPieceObjMoon_o *)0x0) {
        shooter = (__this_00->fields).super.Inst;
        dir.fields = (UnityEngine_Vector2_Fields)FUN_1803a79e0(0);
        if ((pPVar5 != (PoolMgr_o *)0x0) &&
           (__this_02 = PoolMgr__CreateArrow(pPVar5,0xe,shooter,dir,(MethodInfo *)0x0),
           __this_02 != (ArrowObj_o *)0x0)) {
          pUVar11 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_02,(MethodInfo *)0x0);
          pSVar3 = (__this_00->fields).super.Children;
          if (pSVar3 != (SubGridPieceObj_array *)0x0) {
            uVar14 = (__this->fields)._j_5__3 % *(int *)&pSVar3->max_length;
            if (*(uint *)&pSVar3->max_length <= uVar14) {
LAB_1804338cf:
              FUN_1802b5700();
              pcVar8 = (code *)swi(3);
              uVar9 = (*pcVar8)();
              return (bool)uVar9;
            }
            if (((pSVar3->m_Items[(int)uVar14] != (SubGridPieceObj_o *)0x0) &&
                (__this_03 = UnityEngine_Component__get_transform
                                       ((UnityEngine_Component_o *)pSVar3->m_Items[(int)uVar14],
                                        (MethodInfo *)0x0),
                __this_03 != (UnityEngine_Transform_o *)0x0)) &&
               (pUVar12 = UnityEngine_Transform__get_position
                                    (&UStack_28,__this_03,(MethodInfo *)0x0),
               pUVar11 != (UnityEngine_Transform_o *)0x0)) {
              aUStack_58[0].fields.x = (pUVar12->fields).x;
              aUStack_58[0].fields.y = (pUVar12->fields).y;
              aUStack_58[0].fields.z = (pUVar12->fields).z;
              UnityEngine_Transform__set_position(pUVar11,aUStack_58,(MethodInfo *)0x0);
              pGVar7 = GameMgr_TypeInfo->static_fields->I;
              if (pGVar7 != (GameMgr_o *)0x0) {
                fVar16 = GameMgr__WaitForBattleSeconds(pGVar7,0.125,(MethodInfo *)0x0);
                (__this->fields).__2__current = fVar16;
                (__this->fields).__1__state = 1;
                return true;
              }
            }
          }
        }
      }
      goto LAB_1804338c9;
    }
    if (iVar2 != 2) {
      return false;
    }
    piVar1 = &(__this->fields)._i_5__2;
    *piVar1 = *piVar1 + 1;
    (__this->fields).__1__state = -1;
  }
  if ((__this->fields)._i_5__2 < 5) {
    if (__this_00 != (GridPieceObjMoon_o *)0x0) {
      lVar15 = 0x20;
      while (pSVar3 = (__this_00->fields).super.Children, pSVar3 != (SubGridPieceObj_array *)0x0) {
        if (*(int *)&pSVar3->max_length <= (int)uVar14) {
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          pAVar6 = AudioMgr_TypeInfo->static_fields->I;
          pUVar11 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          if (pAVar6 != (AudioMgr_o *)0x0) {
            AudioMgr__PlayEvent(pAVar6,StringLiteral_9290,pUVar11,1.0,(MethodInfo *)0x0);
            GridPieceObjMoon__PulseBabies(__this_00,(MethodInfo *)0x0);
            GridPieceObjMoon__SetRevolveDir
                      (__this_00,(float)((uint)(__this_00->fields)._revolveDir ^ 0x80000000),
                       (MethodInfo *)0x0);
            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(GridMgr_TypeInfo);
            }
            __this_01 = GridMgr_TypeInfo->static_fields->I;
            if (__this_01 != (GridMgr_o *)0x0) {
              fVar16 = GridMgr__WaitForTurns(__this_01,0.25,(MethodInfo *)0x0);
              (__this->fields).__2__current = fVar16;
              (__this->fields).__1__state = 2;
              return true;
            }
          }
          break;
        }
        if (*(uint *)&pSVar3->max_length <= uVar14) goto LAB_1804338cf;
        lVar4 = *(longlong *)((longlong)pSVar3->m_Items + lVar15 + -0x20);
        if ((lVar4 == 0) || (lVar4 = *(longlong *)(lVar4 + 0x68), lVar4 == 0)) break;
        if (*(int *)(lVar4 + 0x48) != 1) {
          pUVar11 = UnityEngine_Component__get_transform
                              (*(UnityEngine_Component_o **)
                                ((longlong)((__this_00->fields).super.Children)->m_Items +
                                lVar15 + -0x20),(MethodInfo *)0x0);
          if (pUVar11 == (UnityEngine_Transform_o *)0x0) break;
          pUVar12 = UnityEngine_Transform__get_localPosition(&UStack_38,pUVar11,(MethodInfo *)0x0);
          aUStack_58[0].fields.x = (pUVar12->fields).x;
          aUStack_58[0].fields.y = (pUVar12->fields).y;
          aUStack_58[0].fields.z = (pUVar12->fields).z;
          pUVar13 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(&UStack_28,aUStack_58,0);
          pSVar3 = (__this_00->fields).super.Children;
          pPVar5 = PoolMgr_TypeInfo->static_fields->I;
          if (pSVar3 == (SubGridPieceObj_array *)0x0) break;
          if (*(uint *)&pSVar3->max_length <= uVar14) goto LAB_1804338cf;
          lVar4 = *(longlong *)((longlong)pSVar3->m_Items + lVar15 + -0x20);
          if ((lVar4 == 0) || (pPVar5 == (PoolMgr_o *)0x0)) break;
          PoolMgr__CreateArrow
                    (pPVar5,0xe,*(GridPieceInst_o **)(lVar4 + 0x68),(UnityEngine_Vector2_o)*pUVar13,
                     (MethodInfo *)0x0);
        }
        uVar14 = uVar14 + 1;
        lVar15 = lVar15 + 8;
      }
    }
  }
  else if (__this_00 != (GridPieceObjMoon_o *)0x0) {
LAB_18043380d:
    if (DAT_183442019 == '\0') {
      FUN_1802b54c0(&MEC_Timing_TypeInfo);
      DAT_183442019 = '\x01';
    }
    MVar10.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar10,(MethodInfo *)0x0);
    (__this_00->fields).CurPhase = 0;
    if (DAT_18344201a == '\0') {
      FUN_1802b54c0(&GridPieceObjMoon_<_RunIdle>d__36_TypeInfo);
      DAT_18344201a = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunIdle>d__36_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[1].monitor = __this_00;
    thunk_FUN_180331db0(&msg[1].monitor);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar10 = MEC_Timing__RunCoroutine
                       ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    (__this_00->fields)._phaseAnim.fields._id = (int32_t)MVar10.fields._id;
    return false;
  }
LAB_1804338c9:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  uVar9 = (*pcVar8)();
  return (bool)uVar9;
}

/* ==================== GridPieceObjMoon.<_RunMagicArrows>d__40 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4338E0 | VA 0x1804338E0 | Ghidra 函数: GridPieceObjMoon.<_RunMagicArrows>d__40$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoon_<_RunMagicArrows>d__40__System_Collections_IEnumerator_Reset
               (GridPieceObjMoon___RunMagicArrows_d__40_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjMoon_<_RunMagicArrows>d__40_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjMoon.<_RunWideArrows>d__43 :: private bool MoveNext() { } | RVA 0x434A80 | VA 0x180434A80 | Ghidra 函数: GridPieceObjMoon.<_RunWideArrows>d__43$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjMoon_<_RunWideArrows>d__43__MoveNext
               (GridPieceObjMoon___RunWideArrows_d__43_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  UnityEngine_Vector2_Fields v;
  undefined8 uVar4;
  int iVar5;
  GridPieceObjMoon_o *__this_00;
  GridMgr_o *pGVar6;
  SubGridPieceObj_array *pSVar7;
  longlong lVar8;
  UnityEngine_Component_o *__this_01;
  PoolMgr_o *pPVar9;
  GridPieceInst_o *pGVar10;
  AudioMgr_o *pAVar11;
  GameMgr_o *pGVar12;
  code *pcVar13;
  bool bVar14;
  undefined uVar15;
  int32_t iVar16;
  MEC_CoroutineHandle_o MVar17;
  UnityEngine_Transform_o *pUVar18;
  UnityEngine_Vector3_o *pUVar19;
  UnityEngine_Vector2_Fields *pUVar20;
  UnityEngine_Vector2_o UVar21;
  Il2CppObject *msg;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  longlong lVar25;
  float fVar26;
  float fVar27;
  float fStack_d8;
  float fStack_d4;
  UnityEngine_Vector3_o aUStack_c8 [2];
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Vector3_o aUStack_88 [8];
  
  if (DAT_18344202f == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9290);
    DAT_18344202f = '\x01';
  }
  iVar5 = (__this->fields).__1__state;
  uVar23 = 0;
  __this_00 = (__this->fields).__4__this;
  if (iVar5 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjMoon_o *)0x0) goto LAB_18043525a;
    bVar14 = (__this_00->fields)._childrenDead;
    (__this->fields)._i_5__2 = 0;
    if (bVar14 != false) goto LAB_180434f49;
LAB_18043513a:
    if (2 < (__this->fields)._i_5__2) goto LAB_180435195;
    if (__this_00 == (GridPieceObjMoon_o *)0x0) goto LAB_18043525a;
    GridPieceObjMoon__SetRevolveDir(__this_00,0.0,(MethodInfo *)0x0);
    pGVar12 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar12 == (GameMgr_o *)0x0) goto LAB_18043525a;
    fVar26 = GameMgr__WaitForBattleSeconds(pGVar12,0.25,(MethodInfo *)0x0);
    (__this->fields).__2__current = fVar26;
    (__this->fields).__1__state = 2;
LAB_180434c0e:
    bVar14 = true;
  }
  else {
    if (iVar5 == 1) {
      piVar1 = &(__this->fields)._i_5__2;
      *piVar1 = *piVar1 + 1;
      (__this->fields).__1__state = -1;
LAB_180434f49:
      if ((__this->fields)._i_5__2 < 0x20) {
        if (__this_00 == (GridPieceObjMoon_o *)0x0) goto LAB_18043525a;
        do {
          fVar26 = ((float)uVar23 / 31.0) * 3.141593;
          fVar27 = fVar26 + fVar26 + (__this_00->fields)._revolveTheta;
          fVar26 = (float)FUN_18034bd60(fVar27);
          fVar27 = (float)FUN_18034ca70(fVar27);
          pGVar10 = (__this_00->fields).super.Inst;
          pPVar9 = PoolMgr_TypeInfo->static_fields->I;
          pUVar18 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_18043525a;
          pUVar19 = UnityEngine_Transform__get_position(aUStack_88,pUVar18,(MethodInfo *)0x0);
          uVar4._0_4_ = (pUVar19->fields).x;
          uVar4._4_4_ = (pUVar19->fields).y;
          if (pPVar9 == (PoolMgr_o *)0x0) goto LAB_18043525a;
          UVar21.fields.y = fVar27;
          UVar21.fields.x = fVar26;
          aUStack_c8[0].fields.y = fVar27 + fVar27 + (float)((ulonglong)uVar4 >> 0x20);
          aUStack_c8[0].fields.x = fVar26 + fVar26 + (float)uVar4;
          aUStack_c8[0].fields.z = (pUVar19->fields).z + 0.0;
          PoolMgr__CreateArrow(pPVar9,9,pGVar10,UVar21,aUStack_c8,(MethodInfo *)0x0);
          uVar23 = uVar23 + 1;
        } while ((int)uVar23 < 0x20);
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pAVar11 = AudioMgr_TypeInfo->static_fields->I;
        pUVar18 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (pAVar11 == (AudioMgr_o *)0x0) goto LAB_18043525a;
        AudioMgr__PlayEvent(pAVar11,StringLiteral_9290,pUVar18,1.0,(MethodInfo *)0x0);
        GridPieceObjMoon__PulseBabies(__this_00,(MethodInfo *)0x0);
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar6 = GridMgr_TypeInfo->static_fields->I;
        if (pGVar6 == (GridMgr_o *)0x0) goto LAB_18043525a;
        fVar26 = GridMgr__WaitForTurns(pGVar6,0.25,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar26;
        (__this->fields).__1__state = 1;
        goto LAB_180434c0e;
      }
LAB_180435195:
      if (__this_00 == (GridPieceObjMoon_o *)0x0) {
LAB_18043525a:
        FUN_1802b5710();
        pcVar13 = (code *)swi(3);
        uVar15 = (*pcVar13)();
        return (bool)uVar15;
      }
      if (DAT_183442019 == '\0') {
        FUN_1802b54c0(&MEC_Timing_TypeInfo);
        DAT_183442019 = '\x01';
      }
      MVar17.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines(MVar17,(MethodInfo *)0x0);
      (__this_00->fields).CurPhase = 0;
      if (DAT_18344201a == '\0') {
        FUN_1802b54c0(&GridPieceObjMoon_<_RunIdle>d__36_TypeInfo);
        DAT_18344201a = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunIdle>d__36_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[1].monitor = __this_00;
      thunk_FUN_180331db0(&msg[1].monitor);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MVar17 = MEC_Timing__RunCoroutine
                         ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
      (__this_00->fields)._phaseAnim.fields._id = (int32_t)MVar17.fields._id;
    }
    else {
      if (iVar5 == 2) {
        (__this->fields).__1__state = -1;
        if (__this_00 != (GridPieceObjMoon_o *)0x0) {
          lVar25 = 0x20;
          uVar24 = uVar23;
          while (pSVar7 = (__this_00->fields).super.Children, pSVar7 != (SubGridPieceObj_array *)0x0
                ) {
            if (*(int *)&pSVar7->max_length <= (int)uVar24) {
              if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(AudioMgr_TypeInfo);
              }
              pAVar11 = AudioMgr_TypeInfo->static_fields->I;
              pUVar18 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
              if (pAVar11 != (AudioMgr_o *)0x0) {
                AudioMgr__PlayEvent(pAVar11,StringLiteral_9290,pUVar18,1.0,(MethodInfo *)0x0);
                GridPieceObjMoon__PulseBabies(__this_00,(MethodInfo *)0x0);
                pGVar12 = GameMgr_TypeInfo->static_fields->I;
                if (pGVar12 != (GameMgr_o *)0x0) {
                  fVar26 = GameMgr__WaitForBattleSeconds(pGVar12,0.25,(MethodInfo *)0x0);
                  (__this->fields).__2__current = fVar26;
                  (__this->fields).__1__state = 3;
                  goto LAB_180434c0e;
                }
              }
              break;
            }
            if (*(uint *)&pSVar7->max_length <= uVar24) {
LAB_180435260:
              FUN_1802b5700();
              pcVar13 = (code *)swi(3);
              uVar15 = (*pcVar13)();
              return (bool)uVar15;
            }
            lVar8 = *(longlong *)((longlong)pSVar7->m_Items + lVar25 + -0x20);
            if ((lVar8 == 0) || (lVar8 = *(longlong *)(lVar8 + 0x68), lVar8 == 0)) break;
            if (*(int *)(lVar8 + 0x48) != 1) {
              GridPieceObjMoon__SetRevolveDir(__this_00,0.0,(MethodInfo *)0x0);
              pSVar7 = (__this_00->fields).super.Children;
              if (pSVar7 == (SubGridPieceObj_array *)0x0) break;
              if (*(uint *)&pSVar7->max_length <= uVar24) goto LAB_180435260;
              __this_01 = *(UnityEngine_Component_o **)((longlong)pSVar7->m_Items + lVar25 + -0x20);
              if ((__this_01 == (UnityEngine_Component_o *)0x0) ||
                 (pUVar18 = UnityEngine_Component__get_transform(__this_01,(MethodInfo *)0x0),
                 pUVar18 == (UnityEngine_Transform_o *)0x0)) break;
              pUVar19 = UnityEngine_Transform__get_position(&UStack_a8,pUVar18,(MethodInfo *)0x0);
              uVar2._0_4_ = (pUVar19->fields).x;
              uVar2._4_4_ = (pUVar19->fields).y;
              fVar26 = (pUVar19->fields).z;
              pUVar18 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
              if (pUVar18 == (UnityEngine_Transform_o *)0x0) break;
              pUVar19 = UnityEngine_Transform__get_position(&UStack_98,pUVar18,(MethodInfo *)0x0);
              fStack_d8 = (float)uVar2;
              fStack_d4 = (float)((ulonglong)uVar2 >> 0x20);
              uVar3._0_4_ = (pUVar19->fields).x;
              uVar3._4_4_ = (pUVar19->fields).y;
              aUStack_c8[0].fields.z = fVar26 - (pUVar19->fields).z;
              aUStack_c8[0].fields.y = fStack_d4 - (float)((ulonglong)uVar3 >> 0x20);
              aUStack_c8[0].fields.x = fStack_d8 - (float)uVar3;
              pUVar20 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_88,aUStack_c8);
              v = *pUVar20;
              uVar22 = uVar23;
              do {
                pSVar7 = (__this_00->fields).super.Children;
                pPVar9 = PoolMgr_TypeInfo->static_fields->I;
                if (pSVar7 == (SubGridPieceObj_array *)0x0) goto LAB_18043525a;
                if (*(uint *)&pSVar7->max_length <= uVar24) goto LAB_180435260;
                lVar8 = *(longlong *)((longlong)pSVar7->m_Items + lVar25 + -0x20);
                if (lVar8 == 0) goto LAB_18043525a;
                pGVar10 = *(GridPieceInst_o **)(lVar8 + 0x68);
                if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                UVar21 = Mathk__Rotate(v,(float)uVar22 * 0.25 * 180.0 - 90.0,(MethodInfo *)0x0);
                if (pPVar9 == (PoolMgr_o *)0x0) goto LAB_18043525a;
                PoolMgr__CreateArrow(pPVar9,9,pGVar10,UVar21,(MethodInfo *)0x0);
                uVar22 = uVar22 + 1;
              } while ((int)uVar22 < 5);
            }
            uVar24 = uVar24 + 1;
            lVar25 = lVar25 + 8;
          }
        }
        goto LAB_18043525a;
      }
      if (iVar5 == 3) {
        (__this->fields).__1__state = -1;
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        iVar16 = Mathk__RandomSign((MethodInfo *)0x0);
        if (__this_00 == (GridPieceObjMoon_o *)0x0) goto LAB_18043525a;
        GridPieceObjMoon__SetRevolveDir(__this_00,(float)iVar16,(MethodInfo *)0x0);
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar6 = GridMgr_TypeInfo->static_fields->I;
        if (pGVar6 == (GridMgr_o *)0x0) goto LAB_18043525a;
        fVar26 = GridMgr__WaitForTurns(pGVar6,0.25,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar26;
        (__this->fields).__1__state = 4;
        goto LAB_180434c0e;
      }
      if (iVar5 == 4) {
        piVar1 = &(__this->fields)._i_5__2;
        *piVar1 = *piVar1 + 1;
        (__this->fields).__1__state = -1;
        goto LAB_18043513a;
      }
    }
    bVar14 = false;
  }
  return bVar14;
}

/* ==================== GridPieceObjMoon.<_RunWideArrows>d__43 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x435270 | VA 0x180435270 | Ghidra 函数: GridPieceObjMoon.<_RunWideArrows>d__43$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoon_<_RunWideArrows>d__43__System_Collections_IEnumerator_Reset
               (GridPieceObjMoon___RunWideArrows_d__43_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjMoon_<_RunWideArrows>d__43_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjMoon.<_RunWideSpears>d__46 :: private bool MoveNext() { } | RVA 0x4359C0 | VA 0x1804359C0 | Ghidra 函数: GridPieceObjMoon.<_RunWideSpears>d__46$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjMoon_<_RunWideSpears>d__46__MoveNext
               (GridPieceObjMoon___RunWideSpears_d__46_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_Vector2_Fields v;
  undefined8 uVar2;
  int iVar3;
  GridPieceObjMoon_o *__this_00;
  GridMgr_o *pGVar4;
  SubGridPieceObj_array *pSVar5;
  longlong lVar6;
  UnityEngine_Component_o *__this_01;
  PoolMgr_o *pPVar7;
  GridPieceInst_o *pGVar8;
  AudioMgr_o *pAVar9;
  GameMgr_o *pGVar10;
  code *pcVar11;
  undefined uVar12;
  int iVar13;
  int32_t iVar14;
  MEC_CoroutineHandle_o MVar15;
  UnityEngine_Transform_o *pUVar16;
  UnityEngine_Vector3_o *pUVar17;
  UnityEngine_Vector2_Fields *pUVar18;
  UnityEngine_Vector2_o UVar19;
  FMOD_Studio_EventInstance_o inst;
  Il2CppObject *msg;
  uint uVar20;
  longlong lVar21;
  uint uVar22;
  float fVar23;
  UnityEngine_Vector3_o aUStack_b8 [2];
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Vector3_o aUStack_88 [8];
  
  if (DAT_183442030 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9283);
    FUN_1802b54c0(&StringLiteral_9290);
    DAT_183442030 = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  iVar13 = 0;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjMoon_o *)0x0) goto LAB_180436209;
    if ((__this_00->fields)._childrenDead != false) {
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar9 = AudioMgr_TypeInfo->static_fields->I;
      if (pAVar9 != (AudioMgr_o *)0x0) {
        inst = AudioMgr__PlayEventCustomStop(pAVar9,StringLiteral_9283,(MethodInfo *)0x0);
        (__this_00->fields)._curLoopingSFX.fields.handle = (intptr_t)inst.fields.handle;
        pGVar10 = GameMgr_TypeInfo->static_fields->I;
        if (pGVar10 != (GameMgr_o *)0x0) {
          GameMgr__RegisterLoopingSFX(pGVar10,inst,(MethodInfo *)0x0);
          (__this_00->fields)._revolveTheta = 0.0;
          GridPieceObjMoon__SetRevolveDir(__this_00,1.0,(MethodInfo *)0x0);
          (__this->fields)._i_5__2 = 0;
          goto LAB_180435f4a;
        }
      }
      goto LAB_180436209;
    }
    (__this->fields)._i_5__2 = 0;
  }
  else {
    if (iVar3 == 1) {
      piVar1 = &(__this->fields)._j_5__3;
      *piVar1 = *piVar1 + 1;
      (__this->fields).__1__state = -1;
      while (0x1f < (__this->fields)._j_5__3) {
        piVar1 = &(__this->fields)._i_5__2;
        *piVar1 = *piVar1 + 1;
LAB_180435f4a:
        if (0xf < (__this->fields)._i_5__2) {
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          if ((__this_00 == (GridPieceObjMoon_o *)0x0) ||
             (pAVar9 = AudioMgr_TypeInfo->static_fields->I, pAVar9 == (AudioMgr_o *)0x0))
          goto LAB_180436209;
          AudioMgr__FadeOutEventInst
                    (pAVar9,(FMOD_Studio_EventInstance_o)
                            (__this_00->fields)._curLoopingSFX.fields.handle,0.5,(MethodInfo *)0x0);
          pGVar10 = GameMgr_TypeInfo->static_fields->I;
          if (pGVar10 == (GameMgr_o *)0x0) goto LAB_180436209;
          GameMgr__DeregisterLoopingSFX
                    (pGVar10,(FMOD_Studio_EventInstance_o)
                             (__this_00->fields)._curLoopingSFX.fields.handle,(MethodInfo *)0x0);
          if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          iVar14 = Mathk__RandomSign((MethodInfo *)0x0);
          GridPieceObjMoon__SetRevolveDir(__this_00,(float)iVar14,(MethodInfo *)0x0);
          goto LAB_18043614d;
        }
        (__this->fields)._j_5__3 = 0;
      }
      if (__this_00 != (GridPieceObjMoon_o *)0x0) {
        UVar19.fields.x = (float)FUN_18034bd60();
        fVar23 = (float)FUN_18034ca70();
        pGVar8 = (__this_00->fields).super.Inst;
        pPVar7 = PoolMgr_TypeInfo->static_fields->I;
        pUVar16 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
          pUVar17 = UnityEngine_Transform__get_position(aUStack_88,pUVar16,(MethodInfo *)0x0);
          uVar2._0_4_ = (pUVar17->fields).x;
          uVar2._4_4_ = (pUVar17->fields).y;
          if (pPVar7 != (PoolMgr_o *)0x0) {
            UVar19.fields.y = fVar23;
            aUStack_b8[0].fields.y = fVar23 + fVar23 + (float)((ulonglong)uVar2 >> 0x20);
            aUStack_b8[0].fields.x = UVar19.fields.x + UVar19.fields.x + (float)uVar2;
            aUStack_b8[0].fields.z = (pUVar17->fields).z + 0.0;
            PoolMgr__CreateArrow(pPVar7,9,pGVar8,UVar19,aUStack_b8,(MethodInfo *)0x0);
            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(GridMgr_TypeInfo);
            }
            pGVar4 = GridMgr_TypeInfo->static_fields->I;
            if (pGVar4 != (GridMgr_o *)0x0) {
              fVar23 = GridMgr__WaitForTurns(pGVar4,0.005,(MethodInfo *)0x0);
              (__this->fields).__2__current = fVar23;
              (__this->fields).__1__state = 1;
              return true;
            }
          }
        }
      }
      goto LAB_180436209;
    }
    if (iVar3 == 2) {
      (__this->fields).__1__state = -1;
      if (__this_00 != (GridPieceObjMoon_o *)0x0) {
        lVar21 = 0x20;
        uVar22 = 0;
        while (pSVar5 = (__this_00->fields).super.Children, pSVar5 != (SubGridPieceObj_array *)0x0)
        {
          if (*(int *)&pSVar5->max_length <= (int)uVar22) {
            if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(AudioMgr_TypeInfo);
            }
            pAVar9 = AudioMgr_TypeInfo->static_fields->I;
            pUVar16 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            if (pAVar9 != (AudioMgr_o *)0x0) {
              AudioMgr__PlayEvent(pAVar9,StringLiteral_9290,pUVar16,1.0,(MethodInfo *)0x0);
              GridPieceObjMoon__PulseBabies(__this_00,(MethodInfo *)0x0);
              pGVar10 = GameMgr_TypeInfo->static_fields->I;
              if (pGVar10 != (GameMgr_o *)0x0) {
                fVar23 = GameMgr__WaitForBattleSeconds(pGVar10,0.25,(MethodInfo *)0x0);
                (__this->fields).__2__current = fVar23;
                (__this->fields).__1__state = 3;
                return true;
              }
            }
            break;
          }
          if (*(uint *)&pSVar5->max_length <= uVar22) {
LAB_18043620f:
            FUN_1802b5700();
            pcVar11 = (code *)swi(3);
            uVar12 = (*pcVar11)();
            return (bool)uVar12;
          }
          lVar6 = *(longlong *)((longlong)pSVar5->m_Items + lVar21 + -0x20);
          if ((lVar6 == 0) || (lVar6 = *(longlong *)(lVar6 + 0x68), lVar6 == 0)) break;
          if (*(int *)(lVar6 + 0x48) != 1) {
            GridPieceObjMoon__SetRevolveDir(__this_00,0.0,(MethodInfo *)0x0);
            pSVar5 = (__this_00->fields).super.Children;
            if (pSVar5 == (SubGridPieceObj_array *)0x0) break;
            if (*(uint *)&pSVar5->max_length <= uVar22) goto LAB_18043620f;
            __this_01 = *(UnityEngine_Component_o **)((longlong)pSVar5->m_Items + lVar21 + -0x20);
            if ((__this_01 == (UnityEngine_Component_o *)0x0) ||
               (pUVar16 = UnityEngine_Component__get_transform(__this_01,(MethodInfo *)0x0),
               pUVar16 == (UnityEngine_Transform_o *)0x0)) break;
            pUVar17 = UnityEngine_Transform__get_localPosition(&UStack_98,pUVar16,(MethodInfo *)0x0)
            ;
            aUStack_b8[0].fields.x = (pUVar17->fields).x;
            aUStack_b8[0].fields.y = (pUVar17->fields).y;
            aUStack_b8[0].fields.z = (pUVar17->fields).z;
            pUVar18 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_88,aUStack_b8);
            v = *pUVar18;
            uVar20 = 0;
            do {
              pSVar5 = (__this_00->fields).super.Children;
              pPVar7 = PoolMgr_TypeInfo->static_fields->I;
              if (pSVar5 == (SubGridPieceObj_array *)0x0) goto LAB_180436209;
              if (*(uint *)&pSVar5->max_length <= uVar22) goto LAB_18043620f;
              lVar6 = *(longlong *)((longlong)pSVar5->m_Items + lVar21 + -0x20);
              if (lVar6 == 0) goto LAB_180436209;
              pGVar8 = *(GridPieceInst_o **)(lVar6 + 0x68);
              if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              UVar19 = Mathk__Rotate(v,(float)uVar20 * 0.25 * 90.0 - 45.0,(MethodInfo *)0x0);
              if (pPVar7 == (PoolMgr_o *)0x0) goto LAB_180436209;
              PoolMgr__CreateArrow(pPVar7,9,pGVar8,UVar19,(MethodInfo *)0x0);
              uVar20 = uVar20 + 1;
            } while ((int)uVar20 < 5);
          }
          uVar22 = uVar22 + 1;
          lVar21 = lVar21 + 8;
        }
      }
      goto LAB_180436209;
    }
    if (iVar3 == 3) {
      (__this->fields).__1__state = -1;
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar14 = Mathk__RandomSign((MethodInfo *)0x0);
      if (__this_00 != (GridPieceObjMoon_o *)0x0) {
        GridPieceObjMoon__SetRevolveDir(__this_00,(float)iVar14,(MethodInfo *)0x0);
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar4 = GridMgr_TypeInfo->static_fields->I;
        if (pGVar4 != (GridMgr_o *)0x0) {
          fVar23 = GridMgr__WaitForTurns(pGVar4,0.25,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar23;
          (__this->fields).__1__state = 4;
          return true;
        }
      }
      goto LAB_180436209;
    }
    if (iVar3 != 4) {
      return false;
    }
    iVar13 = (__this->fields)._i_5__2 + 1;
    (__this->fields).__1__state = -1;
    (__this->fields)._i_5__2 = iVar13;
    if (__this_00 == (GridPieceObjMoon_o *)0x0) goto LAB_180436209;
  }
  if (2 < iVar13) {
LAB_18043614d:
    if (DAT_183442019 == '\0') {
      FUN_1802b54c0(&MEC_Timing_TypeInfo);
      DAT_183442019 = '\x01';
    }
    MVar15.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar15,(MethodInfo *)0x0);
    (__this_00->fields).CurPhase = 0;
    if (DAT_18344201a == '\0') {
      FUN_1802b54c0(&GridPieceObjMoon_<_RunIdle>d__36_TypeInfo);
      DAT_18344201a = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoon_<_RunIdle>d__36_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[1].monitor = __this_00;
    thunk_FUN_180331db0(&msg[1].monitor);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar15 = MEC_Timing__RunCoroutine
                       ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    (__this_00->fields)._phaseAnim.fields._id = (int32_t)MVar15.fields._id;
    return false;
  }
  GridPieceObjMoon__SetRevolveDir(__this_00,0.0,(MethodInfo *)0x0);
  pGVar10 = GameMgr_TypeInfo->static_fields->I;
  if (pGVar10 != (GameMgr_o *)0x0) {
    fVar23 = GameMgr__WaitForBattleSeconds(pGVar10,0.25,(MethodInfo *)0x0);
    (__this->fields).__2__current = fVar23;
    (__this->fields).__1__state = 2;
    return true;
  }
LAB_180436209:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  uVar12 = (*pcVar11)();
  return (bool)uVar12;
}

/* ==================== GridPieceObjMoon.<_RunWideSpears>d__46 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x436220 | VA 0x180436220 | Ghidra 函数: GridPieceObjMoon.<_RunWideSpears>d__46$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoon_<_RunWideSpears>d__46__System_Collections_IEnumerator_Reset
               (GridPieceObjMoon___RunWideSpears_d__46_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjMoon_<_RunWideSpears>d__46_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
