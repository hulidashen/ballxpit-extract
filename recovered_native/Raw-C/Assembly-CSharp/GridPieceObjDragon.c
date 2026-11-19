/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjDragon :: public override void Init(GridPieceInst inst) { } | RVA 0x413110 | VA 0x180413110 | Ghidra 函数: GridPieceObjDragon$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjDragon__Init(GridPieceObjDragon_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  UnityEngine_Behaviour_o *__this_00;
  TimeMgr_o *pTVar1;
  GridMgr_o *pGVar2;
  UnityEngine_Quaternion_StaticFields *pUVar3;
  GridSpriteObj_o *__this_01;
  code *pcVar4;
  System_Action_o *pSVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  UnityEngine_Transform_o *pUVar7;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  UnityEngine_Quaternion_o UStack_18;
  
  if (DAT_183441f8e == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_GridPieceObjDragon_MyUpdate__);
    FUN_1802b54c0(&Method_GridPieceObjDragon_OnGameSpeedChanged__);
    FUN_1802b54c0(&GridPieceObjDragon_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441f8e = '\x01';
  }
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  GridPieceObjDragon_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(GridPieceObjDragon_TypeInfo->static_fields,__this);
  __this_00 = (UnityEngine_Behaviour_o *)(__this->fields).AnimController;
  if (__this_00 != (UnityEngine_Behaviour_o *)0x0) {
    UnityEngine_Behaviour__set_enabled(__this_00,true,(MethodInfo *)0x0);
    pTVar1 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar1 != (TimeMgr_o *)0x0) {
      pDVar6 = (pTVar1->fields).OnGameSpeedChanged;
      pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar5,(Il2CppObject *)__this,
                 (intptr_t)Method_GridPieceObjDragon_OnGameSpeedChanged__,(MethodInfo *)0x0);
      pDVar6 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar5,(MethodInfo *)0x0)
      ;
      if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pTVar1->fields).OnGameSpeedChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
        pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
      }
      else {
        pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
        if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar8 = pDVar6;
        }
        if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar6);
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        (pTVar1->fields).OnGameSpeedChanged = pDVar8;
        pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
        if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar8 = pDVar6;
        }
        if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
      }
      thunk_FUN_180331db0(&(pTVar1->fields).OnGameSpeedChanged,pDVar8);
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar2 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar2 != (GridMgr_o *)0x0) {
        pDVar6 = (pGVar2->fields).OnTacticsStateChanged;
        pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
        System_Action___ctor__ICF34
                  (pSVar5,(Il2CppObject *)__this,
                   (intptr_t)Method_GridPieceObjDragon_OnGameSpeedChanged__,(MethodInfo *)0x0);
        pDVar6 = (DelegateUtl_NoArgsEvent_o *)
                 System_Delegate__Combine
                           ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar5,
                            (MethodInfo *)0x0);
        if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          (pGVar2->fields).OnTacticsStateChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
        }
        else {
          pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
          if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar8 = pDVar6;
          }
          if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar6);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          (pGVar2->fields).OnTacticsStateChanged = pDVar8;
          pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
          if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar8 = pDVar6;
          }
          if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
        }
        thunk_FUN_180331db0(&(pGVar2->fields).OnTacticsStateChanged);
        pUVar7 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (DAT_183441ca0 == '\0') {
          FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
          DAT_183441ca0 = '\x01';
        }
        pUVar3 = UnityEngine_Quaternion_TypeInfo->static_fields;
        if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
          UStack_18.fields.x = (pUVar3->identityQuaternion).fields.x;
          UStack_18.fields.y = (pUVar3->identityQuaternion).fields.y;
          UStack_18.fields.z = (pUVar3->identityQuaternion).fields.z;
          UStack_18.fields.w = (pUVar3->identityQuaternion).fields.w;
          UnityEngine_Transform__set_localRotation(pUVar7,&UStack_18,(MethodInfo *)0x0);
          __this_01 = (__this->fields).super.SpriteObj;
          if (__this_01 != (GridSpriteObj_o *)0x0) {
            pUVar7 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
            if (DAT_183441ca0 == '\0') {
              FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
              DAT_183441ca0 = '\x01';
            }
            pUVar3 = UnityEngine_Quaternion_TypeInfo->static_fields;
            if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
              UStack_18.fields.x = (pUVar3->identityQuaternion).fields.x;
              UStack_18.fields.y = (pUVar3->identityQuaternion).fields.y;
              UStack_18.fields.z = (pUVar3->identityQuaternion).fields.z;
              UStack_18.fields.w = (pUVar3->identityQuaternion).fields.w;
              UnityEngine_Transform__set_localRotation(pUVar7,&UStack_18,(MethodInfo *)0x0);
              pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
              System_Action___ctor__ICF34
                        (pSVar5,(Il2CppObject *)__this,
                         (intptr_t)Method_GridPieceObjDragon_MyUpdate__,(MethodInfo *)0x0);
              MECUtl__RunEmulateUpdate
                        (pSVar5,(UnityEngine_MonoBehaviour_o *)__this,&(__this->fields)._updateAnim,
                         0,(MethodInfo *)0x0);
              return;
            }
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

/* ==================== GridPieceObjDragon :: public override IEnumerator<float> _AnimateEntry(float delay = 0) { } | RVA 0x413D10 | VA 0x180413D10 | Ghidra 函数: GridPieceObjDragon$$_AnimateEntry ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjDragon___AnimateEntry(GridPieceObjDragon_o *__this,float delay,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441f8f == '\0') {
    FUN_1802b54c0(&GridPieceObjDragon_<_AnimateEntry>d__16_TypeInfo);
    DAT_183441f8f = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjDragon_<_AnimateEntry>d__16_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjDragon :: public override bool CanApplyStatusEffect(StatusEffect ef) { } | RVA 0x412BB0 | VA 0x180412BB0 | Ghidra 函数: GridPieceObjDragon$$CanApplyStatusEffect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjDragon__CanApplyStatusEffect
               (GridPieceObjDragon_o *__this,StatusEffect_o *ef,MethodInfo *method)

{
  int32_t ef_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_183441f90 == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183441f90 = '\x01';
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
    if (!bVar2) {
      bVar2 = GridPieceObj__CanApplyStatusEffect((GridPieceObj_o *)__this,ef,(MethodInfo *)0x0);
      return bVar2;
    }
  }
  return false;
}

/* ==================== GridPieceObjDragon :: public override void RegisterColliders() { } | RVA 0x413570 | VA 0x180413570 | Ghidra 函数: GridPieceObjDragon$$RegisterColliders ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjDragon__RegisterColliders(GridPieceObjDragon_o *__this,MethodInfo *method)

{
  GridMgr_o *pGVar1;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar2;
  UnityEngine_Collider2D_array *pUVar3;
  uint uVar4;
  longlong lVar5;
  
  if (DAT_183441f91 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Add__);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_183441f91 = '\x01';
  }
  GridPieceObj__RegisterColliders((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  pUVar3 = (__this->fields).ExtraCols;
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
         (pUVar3 = (__this->fields).ExtraCols, pUVar3 == (UnityEngine_Collider2D_array *)0x0))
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
      pUVar3 = (__this->fields).ExtraCols;
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
    } while (pUVar3 != (UnityEngine_Collider2D_array *)0x0);
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjDragon :: private void MyUpdate() { } | RVA 0x413490 | VA 0x180413490 | Ghidra 函数: GridPieceObjWhale$$MyUpdate__ICF7 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjWhale__MyUpdate__ICF7(GridPieceObjWhale_o *__this,MethodInfo *method)

{
                    /* WARNING: Could not recover jumptable at 0x0001804134a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._26_DestroyTouchingPieces.methodPtr)
            (__this,(__this->klass->vtable)._26_DestroyTouchingPieces.method);
  return;
}

/* ==================== GridPieceObjDragon :: public override void DestroyTouchingPieces() { } | RVA 0x412C50 | VA 0x180412C50 | Ghidra 函数: GridPieceObjDragon$$DestroyTouchingPieces ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjDragon__DestroyTouchingPieces(GridPieceObjDragon_o *__this,MethodInfo *method)

{
  ColMgr_o *pCVar1;
  System_Collections_Generic_List_Collider2D____o *__this_00;
  GridMgr_o *pGVar2;
  System_Collections_Generic_Dictionary_object__int__o *__this_01;
  System_Collections_Generic_Dictionary_object__object__o *__this_02;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  int32_t idx;
  int32_t iVar6;
  int64_t iVar7;
  Il2CppObject *pIVar8;
  UnityEngine_Collider2D_array *pUVar9;
  longlong lVar10;
  uint uVar11;
  longlong lVar12;
  longlong lVar13;
  uint uVar14;
  
  if (DAT_183441f92 == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                 );
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
    DAT_183441f92 = '\x01';
  }
  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(ColMgr_TypeInfo);
  }
  pCVar1 = ColMgr_TypeInfo->static_fields->I;
  if (pCVar1 != (ColMgr_o *)0x0) {
    idx = ColMgr__GetAvailColAlloc(pCVar1,(MethodInfo *)0x0);
    pUVar9 = (__this->fields).ExtraCols;
    uVar14 = 0;
    if (pUVar9 != (UnityEngine_Collider2D_array *)0x0) {
      lVar12 = 0x20;
      while ((int)uVar14 < *(int *)&pUVar9->max_length) {
        if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pUVar9 = (__this->fields).ExtraCols;
        pCVar1 = ColMgr_TypeInfo->static_fields->I;
        if (pUVar9 == (UnityEngine_Collider2D_array *)0x0) goto LAB_180412f89;
        if (*(uint *)&pUVar9->max_length <= uVar14) {
LAB_180412f8f:
          FUN_1802b5700();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        if (pCVar1 == (ColMgr_o *)0x0) goto LAB_180412f89;
        iVar6 = ColMgr__OverlapCollider
                          (pCVar1,*(UnityEngine_Collider2D_o **)
                                   ((longlong)pUVar9->m_Items + lVar12 + -0x20),
                           ColMgr_TypeInfo->static_fields->kLayerMaskEnemies,idx,(MethodInfo *)0x0);
        if (0 < iVar6) {
          uVar11 = 0;
          lVar10 = 0;
          if (0 < iVar6) {
            lVar13 = 0x20;
            do {
              if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(ColMgr_TypeInfo);
              }
              pCVar1 = ColMgr_TypeInfo->static_fields->I;
              if (((pCVar1 == (ColMgr_o *)0x0) ||
                  (__this_00 = (pCVar1->fields).ColAlloc,
                  __this_00 == (System_Collections_Generic_List_Collider2D____o *)0x0)) ||
                 (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                                    ((System_Collections_Generic_List_long__o *)__this_00,idx,
                                     (MethodInfo_1370710 *)
                                     Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                    ), iVar7 == 0)) goto LAB_180412f89;
              if (*(uint *)(iVar7 + 0x18) <= uVar11) goto LAB_180412f8f;
              pIVar8 = *(Il2CppObject **)(lVar13 + iVar7);
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(GridMgr_TypeInfo);
              }
              pGVar2 = GridMgr_TypeInfo->static_fields->I;
              if ((pGVar2 == (GridMgr_o *)0x0) ||
                 (__this_01 = (System_Collections_Generic_Dictionary_object__int__o *)
                              (pGVar2->fields).PieceColDict,
                 __this_01 == (System_Collections_Generic_Dictionary_object__int__o *)0x0))
              goto LAB_180412f89;
              bVar4 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                                (__this_01,pIVar8,
                                 (MethodInfo_FF1420 *)
                                 Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                                );
              if (bVar4) {
                if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(GridMgr_TypeInfo);
                }
                pGVar2 = GridMgr_TypeInfo->static_fields->I;
                if (((pGVar2 == (GridMgr_o *)0x0) ||
                    (__this_02 = (System_Collections_Generic_Dictionary_object__object__o *)
                                 (pGVar2->fields).PieceColDict,
                    __this_02 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)) ||
                   (pIVar8 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                                       (__this_02,pIVar8,
                                        (MethodInfo_10122E0 *)
                                        Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                                       ), pIVar8 == (Il2CppObject *)0x0)) goto LAB_180412f89;
                cVar5 = (*pIVar8->klass->vtable[0x33].methodPtr)(pIVar8);
                if (cVar5 == '\0') {
                  if ((GridPieceInst_o *)pIVar8[6].monitor == (GridPieceInst_o *)0x0)
                  goto LAB_180412f89;
                  GridPieceInst__InstantKill
                            ((GridPieceInst_o *)pIVar8[6].monitor,false,(MethodInfo *)0x0);
                }
              }
              uVar11 = uVar11 + 1;
              lVar10 = lVar10 + 1;
              lVar13 = lVar13 + 8;
            } while (lVar10 < iVar6);
          }
        }
        pUVar9 = (__this->fields).ExtraCols;
        uVar14 = uVar14 + 1;
        lVar12 = lVar12 + 8;
        if (pUVar9 == (UnityEngine_Collider2D_array *)0x0) goto LAB_180412f89;
      }
      if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(ColMgr_TypeInfo);
      }
      pCVar1 = ColMgr_TypeInfo->static_fields->I;
      if (pCVar1 != (ColMgr_o *)0x0) {
        ColMgr__ReleaseColAlloc(pCVar1,idx,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_180412f89:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GridPieceObjDragon :: public override void Reset() { } | RVA 0x413690 | VA 0x180413690 | Ghidra 函数: GridPieceObjDragon$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjDragon__Reset(GridPieceObjDragon_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  TimeMgr_o *pTVar1;
  GridMgr_o *pGVar2;
  BoxRangeViz_o *x;
  FXMgr_o *pFVar3;
  PartSys_o *pPVar4;
  code *pcVar5;
  bool bVar6;
  System_Action_o *pSVar7;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  DelegateUtl_NoArgsEvent_o *pDVar9;
  DelegateUtl_NoArgsEvent_o *pDVar10;
  
  if (DAT_183441f93 == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_GridPieceObjDragon_OnGameSpeedChanged__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441f93 = '\x01';
  }
  GridPieceObj__Reset((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  pTVar1 = TimeMgr_TypeInfo->static_fields->I;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
  if (bVar6) {
    pTVar1 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar1 == (TimeMgr_o *)0x0) goto LAB_180413b0d;
    pDVar8 = (pTVar1->fields).OnGameSpeedChanged;
    pSVar7 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar7,(Il2CppObject *)__this,
               (intptr_t)Method_GridPieceObjDragon_OnGameSpeedChanged__,(MethodInfo *)0x0);
    pDVar8 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Remove
                       ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar7,(MethodInfo *)0x0);
    if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pTVar1->fields).OnGameSpeedChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar9 = pDVar10;
      if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar9 = pDVar8;
      }
      if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar8);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      (pTVar1->fields).OnGameSpeedChanged = pDVar9;
      pDVar9 = pDVar10;
      if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar9 = pDVar8;
      }
      if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar8,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pTVar1->fields).OnGameSpeedChanged);
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  pGVar2 = GridMgr_TypeInfo->static_fields->I;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pGVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar6) {
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar2 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar2 == (GridMgr_o *)0x0) goto LAB_180413b0d;
    pDVar8 = (pGVar2->fields).OnTacticsStateChanged;
    pSVar7 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar7,(Il2CppObject *)__this,
               (intptr_t)Method_GridPieceObjDragon_OnGameSpeedChanged__,(MethodInfo *)0x0);
    pDVar8 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Remove
                       ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar7,(MethodInfo *)0x0);
    if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pGVar2->fields).OnTacticsStateChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar9 = pDVar10;
      if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar9 = pDVar8;
      }
      if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar8);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      (pGVar2->fields).OnTacticsStateChanged = pDVar9;
      if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar10 = pDVar8;
      }
      if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar8,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pGVar2->fields).OnTacticsStateChanged);
  }
  x = (__this->fields)._dangerMarker;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar6) {
    pFVar3 = FXMgr_TypeInfo->static_fields->I;
    if (pFVar3 == (FXMgr_o *)0x0) goto LAB_180413b0d;
    FXMgr__RemoveBoxRangeViz(pFVar3,(__this->fields)._dangerMarker,(MethodInfo *)0x0);
    (__this->fields)._dangerMarker = (BoxRangeViz_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields)._dangerMarker);
  }
  pPVar4 = (__this->fields)._lungeTrail;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pPVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar6) {
    pFVar3 = FXMgr_TypeInfo->static_fields->I;
    if (pFVar3 == (FXMgr_o *)0x0) goto LAB_180413b0d;
    FXMgr__RemovePartSys(pFVar3,(__this->fields)._lungeTrail,(MethodInfo *)0x0);
    (__this->fields)._lungeTrail = (PartSys_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields)._lungeTrail);
  }
  pPVar4 = (__this->fields)._wallBurstPart1;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pPVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar6) {
    pFVar3 = FXMgr_TypeInfo->static_fields->I;
    if (pFVar3 == (FXMgr_o *)0x0) goto LAB_180413b0d;
    FXMgr__RemovePartSys(pFVar3,(__this->fields)._wallBurstPart1,(MethodInfo *)0x0);
    (__this->fields)._wallBurstPart1 = (PartSys_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields)._wallBurstPart1);
  }
  pPVar4 = (__this->fields)._wallBurstPart2;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pPVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar6) {
    pFVar3 = FXMgr_TypeInfo->static_fields->I;
    if (pFVar3 == (FXMgr_o *)0x0) {
LAB_180413b0d:
      FUN_1802b5710();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    FXMgr__RemovePartSys(pFVar3,(__this->fields)._wallBurstPart2,(MethodInfo *)0x0);
    (__this->fields)._wallBurstPart2 = (PartSys_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields)._wallBurstPart2);
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._updateAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  MEC_Timing__KillCoroutines
            ((MEC_CoroutineHandle_o)(__this->fields)._phaseAnim.fields._id,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjDragon :: private void OnGameSpeedChanged() { } | RVA 0x4134B0 | VA 0x1804134B0 | Ghidra 函数: GridPieceObjDragon$$OnGameSpeedChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjDragon__OnGameSpeedChanged(GridPieceObjDragon_o *__this,MethodInfo *method)

{
  GridMgr_o *__this_00;
  TimeMgr_o *pTVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  int32_t iVar4;
  
  if (DAT_183441f94 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441f94 = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  __this_00 = GridMgr_TypeInfo->static_fields->I;
  if (__this_00 != (GridMgr_o *)0x0) {
    iVar4 = GridMgr__GetTacticsState(__this_00,(MethodInfo *)0x0);
    if (iVar4 == 0) {
      pUVar2 = (__this->fields).AnimController;
      if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__set_speed(pUVar2,0.0,(MethodInfo *)0x0);
        return;
      }
    }
    else {
      pTVar1 = TimeMgr_TypeInfo->static_fields->I;
      if ((pTVar1 != (TimeMgr_o *)0x0) &&
         (pUVar2 = (__this->fields).AnimController, pUVar2 != (UnityEngine_Animator_o *)0x0)) {
        UnityEngine_Animator__set_speed(pUVar2,(pTVar1->fields)._gameSpeed,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GridPieceObjDragon :: public override bool ShouldDestroyPieceOnTouch() { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== GridPieceObjDragon :: public void SetPhase(DragonPhase ph) { } | RVA 0x413B40 | VA 0x180413B40 | Ghidra 函数: GridPieceObjDragon$$SetPhase ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjDragon__SetPhase(GridPieceObjDragon_o *__this,int32_t ph,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  GridPieceObjDragon___RunLunge_d__27_c *pGVar2;
  
  if (DAT_183441f95 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441f95 = '\x01';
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
    pGVar2 = (GridPieceObjDragon___RunLunge_d__27_c *)GridPieceObjDragon_<_RunIdle>d__26_TypeInfo;
    if (DAT_183441f96 == '\0') {
      FUN_1802b54c0(&GridPieceObjDragon_<_RunIdle>d__26_TypeInfo);
      DAT_183441f96 = '\x01';
      pGVar2 = (GridPieceObjDragon___RunLunge_d__27_c *)GridPieceObjDragon_<_RunIdle>d__26_TypeInfo;
    }
  }
  else if (ph == 1) {
    pGVar2 = GridPieceObjDragon_<_RunLunge>d__27_TypeInfo;
    if (DAT_183441f97 == '\0') {
      FUN_1802b54c0(&GridPieceObjDragon_<_RunLunge>d__27_TypeInfo);
      DAT_183441f97 = '\x01';
      pGVar2 = GridPieceObjDragon_<_RunLunge>d__27_TypeInfo;
    }
  }
  else if (ph == 2) {
    pGVar2 = (GridPieceObjDragon___RunLunge_d__27_c *)
             GridPieceObjDragon_<_RunFireballBurst>d__29_TypeInfo;
    if (DAT_183441f98 == '\0') {
      FUN_1802b54c0(&GridPieceObjDragon_<_RunFireballBurst>d__29_TypeInfo);
      DAT_183441f98 = '\x01';
      pGVar2 = (GridPieceObjDragon___RunLunge_d__27_c *)
               GridPieceObjDragon_<_RunFireballBurst>d__29_TypeInfo;
    }
  }
  else if (ph == 3) {
    pGVar2 = (GridPieceObjDragon___RunLunge_d__27_c *)
             GridPieceObjDragon_<_RunFireballWave>d__31_TypeInfo;
    if (DAT_183441f99 == '\0') {
      FUN_1802b54c0(&GridPieceObjDragon_<_RunFireballWave>d__31_TypeInfo);
      DAT_183441f99 = '\x01';
      pGVar2 = (GridPieceObjDragon___RunLunge_d__27_c *)
               GridPieceObjDragon_<_RunFireballWave>d__31_TypeInfo;
    }
  }
  else {
    if (ph != 4) {
      return;
    }
    pGVar2 = (GridPieceObjDragon___RunLunge_d__27_c *)
             GridPieceObjDragon_<_RunFireballLine>d__33_TypeInfo;
    if (DAT_183441f9a == '\0') {
      FUN_1802b54c0(&GridPieceObjDragon_<_RunFireballLine>d__33_TypeInfo);
      DAT_183441f9a = '\x01';
      pGVar2 = (GridPieceObjDragon___RunLunge_d__27_c *)
               GridPieceObjDragon_<_RunFireballLine>d__33_TypeInfo;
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

/* ==================== GridPieceObjDragon :: public override void ResetRot() { } | RVA 0x413670 | VA 0x180413670 | Ghidra 函数: GridPieceObjDragon$$ResetRot ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjDragon__ResetRot(GridPieceObjDragon_o *__this,MethodInfo *method)

{
  if ((__this->fields).CurPhase != 1) {
    GridPieceObj__ResetRot((GridPieceObj_o *)__this,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== GridPieceObjDragon :: private IEnumerator<float> _RunIdle() { } | RVA 0x413ED0 | VA 0x180413ED0 | Ghidra 函数: GridPieceObjDragon$$_RunIdle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjDragon___RunIdle(GridPieceObjDragon_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441f96 == '\0') {
    FUN_1802b54c0(&GridPieceObjDragon_<_RunIdle>d__26_TypeInfo);
    DAT_183441f96 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjDragon_<_RunIdle>d__26_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjDragon :: private IEnumerator<float> _RunLunge() { } | RVA 0x413F40 | VA 0x180413F40 | Ghidra 函数: GridPieceObjDragon$$_RunLunge ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjDragon___RunLunge(GridPieceObjDragon_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441f97 == '\0') {
    FUN_1802b54c0(&GridPieceObjDragon_<_RunLunge>d__27_TypeInfo);
    DAT_183441f97 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjDragon_<_RunLunge>d__27_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjDragon :: private IEnumerator<float> _RunFireballBurst() { } | RVA 0x413D80 | VA 0x180413D80 | Ghidra 函数: GridPieceObjDragon$$_RunFireballBurst ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjDragon___RunFireballBurst(GridPieceObjDragon_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441f98 == '\0') {
    FUN_1802b54c0(&GridPieceObjDragon_<_RunFireballBurst>d__29_TypeInfo);
    DAT_183441f98 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjDragon_<_RunFireballBurst>d__29_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjDragon :: private IEnumerator<float> _RunFireballWave() { } | RVA 0x413E60 | VA 0x180413E60 | Ghidra 函数: GridPieceObjDragon$$_RunFireballWave ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjDragon___RunFireballWave(GridPieceObjDragon_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441f99 == '\0') {
    FUN_1802b54c0(&GridPieceObjDragon_<_RunFireballWave>d__31_TypeInfo);
    DAT_183441f99 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjDragon_<_RunFireballWave>d__31_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjDragon :: private IEnumerator<float> _RunFireballLine() { } | RVA 0x413DF0 | VA 0x180413DF0 | Ghidra 函数: GridPieceObjDragon$$_RunFireballLine ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjDragon___RunFireballLine(GridPieceObjDragon_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441f9a == '\0') {
    FUN_1802b54c0(&GridPieceObjDragon_<_RunFireballLine>d__33_TypeInfo);
    DAT_183441f9a = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjDragon_<_RunFireballLine>d__33_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjDragon :: public override void Die(bool runDeathAnim) { } | RVA 0x412FA0 | VA 0x180412FA0 | Ghidra 函数: GridPieceObjDragon$$Die ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjDragon__Die(GridPieceObjDragon_o *__this,bool runDeathAnim,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  AudioMgr_o *pAVar1;
  GameMgr_o *__this_00;
  UnityEngine_Behaviour_o *__this_01;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_183441f9b == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9207);
    DAT_183441f9b = '\x01';
  }
  GridPieceObj__Die((GridPieceObj_o *)__this,runDeathAnim,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._phaseAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  pAVar1 = AudioMgr_TypeInfo->static_fields->I;
  if (pAVar1 == (AudioMgr_o *)0x0) goto LAB_180413108;
  AudioMgr__PlayEvent(pAVar1,StringLiteral_9207,(UnityEngine_Transform_o *)0x0,1.0,(MethodInfo *)0x0
                     );
  bVar3 = FMOD_Studio_EventInstance__isValid
                    ((FMOD_Studio_EventInstance_o)&(__this->fields)._lungeSfx,(MethodInfo *)0x0);
  if (bVar3) {
    __this_00 = GameMgr_TypeInfo->static_fields->I;
    if (__this_00 == (GameMgr_o *)0x0) goto LAB_180413108;
    GameMgr__DeregisterLoopingSFX
              (__this_00,(FMOD_Studio_EventInstance_o)(__this->fields)._lungeSfx.fields.handle,
               (MethodInfo *)0x0);
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar1 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar1 == (AudioMgr_o *)0x0) goto LAB_180413108;
    AudioMgr__StopEventInst
              (pAVar1,(FMOD_Studio_EventInstance_o)(__this->fields)._lungeSfx.fields.handle,
               (MethodInfo *)0x0);
  }
  __this_01 = (UnityEngine_Behaviour_o *)(__this->fields).AnimController;
  if (__this_01 != (UnityEngine_Behaviour_o *)0x0) {
    UnityEngine_Behaviour__set_enabled(__this_01,false,(MethodInfo *)0x0);
    return;
  }
LAB_180413108:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjDragon :: public override bool ShouldAffectFrontEnemyY() { } | RVA 0x413D00 | VA 0x180413D00 | Ghidra 函数: GridPieceObjDragon$$ShouldAffectFrontEnemyY ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjDragon__ShouldAffectFrontEnemyY(GridPieceObjDragon_o *__this,MethodInfo *method)

{
  return (__this->fields).CurPhase != 1;
}

/* ==================== GridPieceObjDragon :: public override void RunHitTilt(Vector2 hitNormal, Vector3 hitOffset, float intensity = 1, float len = 0.2) { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjDragon :: public void .ctor() { } | RVA 0x413FB0 | VA 0x180413FB0 | Ghidra 函数: GridPieceObjDragon$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjDragon___ctor(GridPieceObjDragon_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Vector3__o *__this_00;
  
  if (DAT_183441f9c == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector3>_TypeInfo);
    DAT_183441f9c = '\x01';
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

/* ==================== GridPieceObjDragon.<_AnimateEntry>d__16 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjDragon.<_AnimateEntry>d__16 :: private bool MoveNext() { } | RVA 0x415B20 | VA 0x180415B20 | Ghidra 函数: GridPieceObjDragon.<_AnimateEntry>d__16$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjDragon_<_AnimateEntry>d__16__MoveNext
               (GridPieceObjDragon___AnimateEntry_d__16_o *__this,MethodInfo *method)

{
  float *pfVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  GridPieceObjDragon_o *__this_00;
  GridPieceInst_o *pGVar5;
  UnityEngine_Behaviour_o *__this_01;
  InGameUI_o *__this_02;
  code *pcVar6;
  float fVar7;
  undefined uVar8;
  MEC_CoroutineHandle_o MVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  float fVar12;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183441f9d == '\0') {
    FUN_1802b54c0(&InGameUI_TypeInfo);
    DAT_183441f9d = '\x01';
  }
  iVar4 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar4 == 0) {
    (__this->fields).__1__state = -1;
    if ((__this_00 == (GridPieceObjDragon_o *)0x0) ||
       (pGVar5 = (__this_00->fields).super.Inst, pGVar5 == (GridPieceInst_o *)0x0))
    goto LAB_180415e49;
    GridPieceInst__SetState(pGVar5,4,(MethodInfo *)0x0);
    pUVar10 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_180415e49;
    pUVar11 = UnityEngine_Transform__get_position(aUStack_28,pUVar10,(MethodInfo *)0x0);
    fVar12 = (pUVar11->fields).z;
    fVar7 = (pUVar11->fields).y;
    (__this->fields)._tgtPos_5__2.fields.x = (pUVar11->fields).x;
    (__this->fields)._tgtPos_5__2.fields.y = fVar7;
    (__this->fields)._tgtPos_5__2.fields.z = fVar12;
    __this_01 = (UnityEngine_Behaviour_o *)(__this_00->fields).super.Col;
    if (__this_01 == (UnityEngine_Behaviour_o *)0x0) goto LAB_180415e49;
    UnityEngine_Behaviour__set_enabled(__this_01,false,(MethodInfo *)0x0);
    uVar2._0_4_ = (__this->fields)._tgtPos_5__2.fields.x;
    uVar2._4_4_ = (__this->fields)._tgtPos_5__2.fields.y;
    aUStack_28[0].fields.z = (__this->fields)._tgtPos_5__2.fields.z + 0.0;
    aUStack_28[0].fields.y = (float)((ulonglong)uVar2 >> 0x20) + 15.0;
    aUStack_28[0].fields.x = (float)uVar2 + 0.0;
    GridPieceObj__SetPosition((GridPieceObj_o *)__this_00,aUStack_28,(MethodInfo *)0x0);
    __this_02 = InGameUI_TypeInfo->static_fields->I;
    if (__this_02 == (InGameUI_o *)0x0) goto LAB_180415e49;
    InGameUI__ActivateBossBar(__this_02,(GridPieceObj_o *)__this_00,(MethodInfo *)0x0);
  }
  else {
    if (iVar4 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjDragon_o *)0x0) goto LAB_180415e49;
  }
  pUVar10 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
  if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
    pUVar11 = UnityEngine_Transform__get_position(aUStack_28,pUVar10,(MethodInfo *)0x0);
    fVar12 = (pUVar11->fields).y;
    pfVar1 = &(__this->fields)._tgtPos_5__2.fields.y;
    if (fVar12 < *pfVar1 || fVar12 == *pfVar1) {
      aUStack_28[0].fields.x = (__this->fields)._tgtPos_5__2.fields.x;
      aUStack_28[0].fields.y = (__this->fields)._tgtPos_5__2.fields.y;
      aUStack_28[0].fields.z = (__this->fields)._tgtPos_5__2.fields.z;
      GridPieceObj__SetPosition((GridPieceObj_o *)__this_00,aUStack_28,(MethodInfo *)0x0);
      pGVar5 = (__this_00->fields).super.Inst;
      if (pGVar5 != (GridPieceInst_o *)0x0) {
        GridPieceInst__SetState(pGVar5,0,(MethodInfo *)0x0);
        if (DAT_183441f95 == '\0') {
          FUN_1802b54c0(&MEC_Timing_TypeInfo);
          DAT_183441f95 = '\x01';
        }
        MVar9.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__KillCoroutines(MVar9,(MethodInfo *)0x0);
        (__this_00->fields).CurPhase = 0;
        if (DAT_183441f96 == '\0') {
          FUN_1802b54c0(&GridPieceObjDragon_<_RunIdle>d__26_TypeInfo);
          DAT_183441f96 = '\x01';
        }
        msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjDragon_<_RunIdle>d__26_TypeInfo);
        Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
        *(undefined4 *)&msg[1].klass = 0;
        msg[1].monitor = __this_00;
        thunk_FUN_180331db0(&msg[1].monitor);
        gameObject = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        coroutine = MECExtensionMethods__CancelWith
                              ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                               (MethodInfo *)0x0);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MVar9 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
        (__this_00->fields)._phaseAnim.fields._id = (int32_t)MVar9.fields._id;
        (__this_00->fields)._prevPhase = 5;
        return false;
      }
    }
    else {
      fVar12 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
      pUVar10 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
        pUVar11 = UnityEngine_Transform__get_position(aUStack_28,pUVar10,(MethodInfo *)0x0);
        uVar3._0_4_ = (pUVar11->fields).x;
        uVar3._4_4_ = (pUVar11->fields).y;
        aUStack_28[0].fields.z = (pUVar11->fields).z;
        aUStack_28[0].fields.x = (float)uVar3;
        aUStack_28[0].fields.y = (float)((ulonglong)uVar3 >> 0x20) - fVar12 * 3.0;
        GridPieceObj__SetPosition((GridPieceObj_o *)__this_00,aUStack_28,(MethodInfo *)0x0);
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
LAB_180415e49:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar8 = (*pcVar6)();
  return (bool)uVar8;
}

/* ==================== GridPieceObjDragon.<_AnimateEntry>d__16 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjDragon.<_AnimateEntry>d__16 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x415E50 | VA 0x180415E50 | Ghidra 函数: GridPieceObjDragon.<_AnimateEntry>d__16$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjDragon_<_AnimateEntry>d__16__System_Collections_IEnumerator_Reset
               (GridPieceObjDragon___AnimateEntry_d__16_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjDragon_<_AnimateEntry>d__16_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjDragon.<_AnimateEntry>d__16 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== GridPieceObjDragon.<_RunFireballBurst>d__29 :: private bool MoveNext() { } | RVA 0x41E3D0 | VA 0x18041E3D0 | Ghidra 函数: GridPieceObjDragon.<_RunFireballBurst>d__29$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjDragon_<_RunFireballBurst>d__29__MoveNext
               (GridPieceObjDragon___RunFireballBurst_d__29_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  UnityEngine_Vector2_Fields v;
  int iVar3;
  GridPieceObjDragon_o *__this_00;
  Player_o *__this_01;
  GridPieceInst_o *shooter;
  PoolMgr_o *__this_02;
  PartSys_o *pPVar4;
  AudioMgr_o *__this_03;
  GameMgr_o *pGVar5;
  code *pcVar6;
  undefined uVar7;
  MEC_CoroutineHandle_o MVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector2_Fields *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  UnityEngine_Vector2_o dir;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  float fVar12;
  UnityEngine_Vector2_Fields UStack_58;
  float fStack_50;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_183441f9e == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9228);
    DAT_183441f9e = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    pGVar5 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar5 != (GameMgr_o *)0x0) {
      fVar12 = GameMgr__WaitForBattleSeconds(pGVar5,1.0,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar12;
      (__this->fields).__1__state = 1;
      return true;
    }
    goto LAB_18041e8b6;
  }
  if (iVar3 == 1) {
    (__this->fields)._i_5__2 = 0;
LAB_18041e48f:
    (__this->fields).__1__state = -1;
    if (9 < (__this->fields)._i_5__2) {
      if (__this_00 != (GridPieceObjDragon_o *)0x0) {
        if (DAT_183441f95 == '\0') {
          FUN_1802b54c0(&MEC_Timing_TypeInfo);
          DAT_183441f95 = '\x01';
        }
        MVar8.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__KillCoroutines(MVar8,(MethodInfo *)0x0);
        (__this_00->fields).CurPhase = 0;
        if (DAT_183441f96 == '\0') {
          FUN_1802b54c0(&GridPieceObjDragon_<_RunIdle>d__26_TypeInfo);
          DAT_183441f96 = '\x01';
        }
        msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjDragon_<_RunIdle>d__26_TypeInfo);
        Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
        *(undefined4 *)&msg[1].klass = 0;
        msg[1].monitor = __this_00;
        thunk_FUN_180331db0(&msg[1].monitor);
        gameObject = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        coroutine = MECExtensionMethods__CancelWith
                              ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                               (MethodInfo *)0x0);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MVar8 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
        (__this_00->fields)._phaseAnim.fields._id = (int32_t)MVar8.fields._id;
        return false;
      }
      goto LAB_18041e8b6;
    }
    (__this->fields)._j_5__3 = 0;
  }
  else {
    if (iVar3 != 2) {
      if (iVar3 != 3) {
        return false;
      }
      piVar1 = &(__this->fields)._i_5__2;
      *piVar1 = *piVar1 + 1;
      goto LAB_18041e48f;
    }
    piVar1 = &(__this->fields)._j_5__3;
    *piVar1 = *piVar1 + 1;
    (__this->fields).__1__state = -1;
  }
  if ((__this->fields)._j_5__3 < 8) {
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    __this_01 = Player_TypeInfo->static_fields->I;
    if ((__this_01 != (Player_o *)0x0) &&
       (pUVar9 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
       pUVar9 != (UnityEngine_Transform_o *)0x0)) {
      pUVar10 = (UnityEngine_Vector2_Fields *)
                UnityEngine_Transform__get_position(aUStack_48,pUVar9,(MethodInfo *)0x0);
      UStack_58 = *pUVar10;
      fVar12 = pUVar10[1].x;
      if ((__this_00 != (GridPieceObjDragon_o *)0x0) &&
         (pUVar9 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
         pUVar9 != (UnityEngine_Transform_o *)0x0)) {
        pUVar11 = UnityEngine_Transform__get_position(aUStack_48,pUVar9,(MethodInfo *)0x0);
        uVar2._0_4_ = (pUVar11->fields).x;
        uVar2._4_4_ = (pUVar11->fields).y;
        fStack_50 = fVar12 - (pUVar11->fields).z;
        UStack_58.y = UStack_58.y - (float)((ulonglong)uVar2 >> 0x20);
        UStack_58.x = UStack_58.x - (float)uVar2;
        pUVar10 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_48,&UStack_58);
        v = *pUVar10;
        fStack_50 = pUVar10[1].x;
        UStack_58 = v;
        fVar12 = UnityEngine_Random__Range(-1.0,1.0,(MethodInfo *)0x0);
        shooter = (__this_00->fields).super.Inst;
        __this_02 = PoolMgr_TypeInfo->static_fields->I;
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        dir = Mathk__Rotate(v,fVar12 * 6.0,(MethodInfo *)0x0);
        pUVar9 = (__this_00->fields).ShootXfm;
        if ((pUVar9 != (UnityEngine_Transform_o *)0x0) &&
           (pUVar10 = (UnityEngine_Vector2_Fields *)
                      UnityEngine_Transform__get_position(aUStack_48,pUVar9,(MethodInfo *)0x0),
           __this_02 != (PoolMgr_o *)0x0)) {
          UStack_58 = *pUVar10;
          fStack_50 = pUVar10[1].x;
          PoolMgr__CreateArrow
                    (__this_02,8,shooter,dir,(UnityEngine_Vector3_o *)&UStack_58,(MethodInfo *)0x0);
          pPVar4 = (__this_00->fields).ShootPart;
          if (pPVar4 != (PartSys_o *)0x0) {
            (*(pPVar4->klass->vtable)._7_Run.methodPtr)();
            if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(AudioMgr_TypeInfo);
            }
            __this_03 = AudioMgr_TypeInfo->static_fields->I;
            pUVar9 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            if (__this_03 != (AudioMgr_o *)0x0) {
              AudioMgr__PlayEvent(__this_03,StringLiteral_9228,pUVar9,1.0,(MethodInfo *)0x0);
              pGVar5 = GameMgr_TypeInfo->static_fields->I;
              if (pGVar5 != (GameMgr_o *)0x0) {
                fVar12 = GameMgr__WaitForBattleSeconds(pGVar5,0.125,(MethodInfo *)0x0);
                (__this->fields).__2__current = fVar12;
                (__this->fields).__1__state = 2;
                return true;
              }
            }
          }
        }
      }
    }
  }
  else {
    pGVar5 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar5 != (GameMgr_o *)0x0) {
      fVar12 = GameMgr__WaitForBattleSeconds(pGVar5,2.0,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar12;
      (__this->fields).__1__state = 3;
      return true;
    }
  }
LAB_18041e8b6:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar7 = (*pcVar6)();
  return (bool)uVar7;
}

/* ==================== GridPieceObjDragon.<_RunFireballBurst>d__29 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x41E8C0 | VA 0x18041E8C0 | Ghidra 函数: GridPieceObjDragon.<_RunFireballBurst>d__29$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjDragon_<_RunFireballBurst>d__29__System_Collections_IEnumerator_Reset
               (GridPieceObjDragon___RunFireballBurst_d__29_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjDragon_<_RunFireballBurst>d__29_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjDragon.<_RunFireballLine>d__33 :: private bool MoveNext() { } | RVA 0x41E900 | VA 0x18041E900 | Ghidra 函数: GridPieceObjDragon.<_RunFireballLine>d__33$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjDragon_<_RunFireballLine>d__33__MoveNext
               (GridPieceObjDragon___RunFireballLine_d__33_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  UnityEngine_Vector2_Fields dir;
  int iVar3;
  GridPieceObjDragon_o *__this_00;
  Player_o *__this_01;
  GridPieceInst_o *shooter;
  PoolMgr_o *__this_02;
  PartSys_o *pPVar4;
  AudioMgr_o *__this_03;
  GameMgr_o *pGVar5;
  code *pcVar6;
  undefined uVar7;
  MEC_CoroutineHandle_o MVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector2_Fields *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  float fVar12;
  UnityEngine_Vector2_Fields UStack_48;
  float fStack_40;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_183441f9f == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9228);
    DAT_183441f9f = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    pGVar5 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar5 != (GameMgr_o *)0x0) {
      fVar12 = GameMgr__WaitForBattleSeconds(pGVar5,1.0,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar12;
      (__this->fields).__1__state = 1;
      return true;
    }
    goto LAB_18041ed72;
  }
  if (iVar3 == 1) {
    (__this->fields)._i_5__2 = 0;
LAB_18041e9b5:
    (__this->fields).__1__state = -1;
    if (7 < (__this->fields)._i_5__2) {
      if (__this_00 != (GridPieceObjDragon_o *)0x0) {
        if (DAT_183441f95 == '\0') {
          FUN_1802b54c0(&MEC_Timing_TypeInfo);
          DAT_183441f95 = '\x01';
        }
        MVar8.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__KillCoroutines(MVar8,(MethodInfo *)0x0);
        (__this_00->fields).CurPhase = 0;
        if (DAT_183441f96 == '\0') {
          FUN_1802b54c0(&GridPieceObjDragon_<_RunIdle>d__26_TypeInfo);
          DAT_183441f96 = '\x01';
        }
        msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjDragon_<_RunIdle>d__26_TypeInfo);
        Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
        *(undefined4 *)&msg[1].klass = 0;
        msg[1].monitor = __this_00;
        thunk_FUN_180331db0(&msg[1].monitor);
        gameObject = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        coroutine = MECExtensionMethods__CancelWith
                              ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                               (MethodInfo *)0x0);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MVar8 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
        (__this_00->fields)._phaseAnim.fields._id = (int32_t)MVar8.fields._id;
        return false;
      }
      goto LAB_18041ed72;
    }
    (__this->fields)._j_5__3 = 0;
  }
  else {
    if (iVar3 != 2) {
      if (iVar3 != 3) {
        return false;
      }
      piVar1 = &(__this->fields)._i_5__2;
      *piVar1 = *piVar1 + 1;
      goto LAB_18041e9b5;
    }
    piVar1 = &(__this->fields)._j_5__3;
    *piVar1 = *piVar1 + 1;
    (__this->fields).__1__state = -1;
  }
  if ((__this->fields)._j_5__3 < 0x12) {
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    __this_01 = Player_TypeInfo->static_fields->I;
    if ((__this_01 != (Player_o *)0x0) &&
       (pUVar9 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
       pUVar9 != (UnityEngine_Transform_o *)0x0)) {
      pUVar10 = (UnityEngine_Vector2_Fields *)
                UnityEngine_Transform__get_position(aUStack_38,pUVar9,(MethodInfo *)0x0);
      UStack_48 = *pUVar10;
      fVar12 = pUVar10[1].x;
      if ((__this_00 != (GridPieceObjDragon_o *)0x0) &&
         (pUVar9 = (__this_00->fields).ShootXfm, pUVar9 != (UnityEngine_Transform_o *)0x0)) {
        pUVar11 = UnityEngine_Transform__get_position(aUStack_38,pUVar9,(MethodInfo *)0x0);
        uVar2._0_4_ = (pUVar11->fields).x;
        uVar2._4_4_ = (pUVar11->fields).y;
        fStack_40 = fVar12 - (pUVar11->fields).z;
        UStack_48.y = UStack_48.y - (float)((ulonglong)uVar2 >> 0x20);
        UStack_48.x = UStack_48.x - (float)uVar2;
        pUVar10 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_38,&UStack_48);
        dir = *pUVar10;
        fStack_40 = pUVar10[1].x;
        pUVar9 = (__this_00->fields).ShootXfm;
        shooter = (__this_00->fields).super.Inst;
        __this_02 = PoolMgr_TypeInfo->static_fields->I;
        UStack_48 = dir;
        if ((pUVar9 != (UnityEngine_Transform_o *)0x0) &&
           (pUVar10 = (UnityEngine_Vector2_Fields *)
                      UnityEngine_Transform__get_position(aUStack_38,pUVar9,(MethodInfo *)0x0),
           __this_02 != (PoolMgr_o *)0x0)) {
          UStack_48 = *pUVar10;
          fStack_40 = pUVar10[1].x;
          PoolMgr__CreateArrow
                    (__this_02,8,shooter,(UnityEngine_Vector2_o)dir,
                     (UnityEngine_Vector3_o *)&UStack_48,(MethodInfo *)0x0);
          pPVar4 = (__this_00->fields).ShootPart;
          if (pPVar4 != (PartSys_o *)0x0) {
            (*(pPVar4->klass->vtable)._7_Run.methodPtr)();
            if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(AudioMgr_TypeInfo);
            }
            __this_03 = AudioMgr_TypeInfo->static_fields->I;
            pUVar9 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            if (__this_03 != (AudioMgr_o *)0x0) {
              AudioMgr__PlayEvent(__this_03,StringLiteral_9228,pUVar9,1.0,(MethodInfo *)0x0);
              pGVar5 = GameMgr_TypeInfo->static_fields->I;
              if (pGVar5 != (GameMgr_o *)0x0) {
                fVar12 = GameMgr__WaitForBattleSeconds(pGVar5,0.25,(MethodInfo *)0x0);
                (__this->fields).__2__current = fVar12;
                (__this->fields).__1__state = 2;
                return true;
              }
            }
          }
        }
      }
    }
  }
  else {
    pGVar5 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar5 != (GameMgr_o *)0x0) {
      fVar12 = GameMgr__WaitForBattleSeconds(pGVar5,1.5,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar12;
      (__this->fields).__1__state = 3;
      return true;
    }
  }
LAB_18041ed72:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar7 = (*pcVar6)();
  return (bool)uVar7;
}

/* ==================== GridPieceObjDragon.<_RunFireballLine>d__33 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x41ED80 | VA 0x18041ED80 | Ghidra 函数: GridPieceObjDragon.<_RunFireballLine>d__33$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjDragon_<_RunFireballLine>d__33__System_Collections_IEnumerator_Reset
               (GridPieceObjDragon___RunFireballLine_d__33_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjDragon_<_RunFireballLine>d__33_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjDragon.<_RunFireballWave>d__31 :: private bool MoveNext() { } | RVA 0x41EDC0 | VA 0x18041EDC0 | Ghidra 函数: GridPieceObjDragon.<_RunFireballWave>d__31$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjDragon_<_RunFireballWave>d__31__MoveNext
               (GridPieceObjDragon___RunFireballWave_d__31_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  undefined8 uVar3;
  UnityEngine_Vector2_Fields v;
  int iVar4;
  GridPieceObjDragon_o *__this_00;
  Player_o *__this_01;
  GridPieceInst_o *shooter;
  PoolMgr_o *__this_02;
  PartSys_o *pPVar5;
  AudioMgr_o *__this_03;
  GameMgr_o *pGVar6;
  code *pcVar7;
  undefined uVar8;
  uint uVar9;
  MEC_CoroutineHandle_o MVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector2_Fields *pUVar12;
  UnityEngine_Vector3_o *pUVar13;
  UnityEngine_Vector2_o dir;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  float fVar14;
  UnityEngine_Vector2_Fields UStack_68;
  float fStack_60;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  if (DAT_183441fa0 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9228);
    DAT_183441fa0 = '\x01';
  }
  iVar4 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar4 == 0) {
    (__this->fields).__1__state = -1;
    pGVar6 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar6 != (GameMgr_o *)0x0) {
      fVar14 = GameMgr__WaitForBattleSeconds(pGVar6,1.0,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar14;
      (__this->fields).__1__state = 1;
      return true;
    }
    goto LAB_18041f30f;
  }
  if (iVar4 == 1) {
    (__this->fields)._i_5__2 = 0;
LAB_18041ee8a:
    (__this->fields).__1__state = -1;
    if (7 < (__this->fields)._i_5__2) {
      if (__this_00 != (GridPieceObjDragon_o *)0x0) {
        if (DAT_183441f95 == '\0') {
          FUN_1802b54c0(&MEC_Timing_TypeInfo);
          DAT_183441f95 = '\x01';
        }
        MVar10.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__KillCoroutines(MVar10,(MethodInfo *)0x0);
        (__this_00->fields).CurPhase = 0;
        if (DAT_183441f96 == '\0') {
          FUN_1802b54c0(&GridPieceObjDragon_<_RunIdle>d__26_TypeInfo);
          DAT_183441f96 = '\x01';
        }
        msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjDragon_<_RunIdle>d__26_TypeInfo);
        Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
        *(undefined4 *)&msg[1].klass = 0;
        msg[1].monitor = __this_00;
        thunk_FUN_180331db0(&msg[1].monitor);
        gameObject = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        coroutine = MECExtensionMethods__CancelWith
                              ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                               (MethodInfo *)0x0);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MVar10 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
        (__this_00->fields)._phaseAnim.fields._id = (int32_t)MVar10.fields._id;
        return false;
      }
      goto LAB_18041f30f;
    }
    fVar14 = UnityEngine_Random__Range(-1.0,1.0,(MethodInfo *)0x0);
    (__this->fields)._baseOffset_5__3 = fVar14 * 10.0;
    uVar9 = (__this->fields)._i_5__2 & 0x80000001;
    if ((int)uVar9 < 0) {
      uVar9 = (uVar9 - 1 | 0xfffffffe) + 1;
    }
    (__this->fields)._j_5__5 = 0;
    (__this->fields)._waveDir_5__4 = (float)(uVar9 * 2 + -1);
  }
  else {
    if (iVar4 != 2) {
      if (iVar4 != 3) {
        return false;
      }
      piVar1 = &(__this->fields)._i_5__2;
      *piVar1 = *piVar1 + 1;
      goto LAB_18041ee8a;
    }
    piVar1 = &(__this->fields)._j_5__5;
    *piVar1 = *piVar1 + 1;
    (__this->fields).__1__state = -1;
  }
  if ((__this->fields)._j_5__5 < 0xc) {
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    __this_01 = Player_TypeInfo->static_fields->I;
    if ((__this_01 != (Player_o *)0x0) &&
       (pUVar11 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
       pUVar11 != (UnityEngine_Transform_o *)0x0)) {
      pUVar12 = (UnityEngine_Vector2_Fields *)
                UnityEngine_Transform__get_position(aUStack_58,pUVar11,(MethodInfo *)0x0);
      UStack_68 = *pUVar12;
      fVar14 = pUVar12[1].x;
      if ((__this_00 != (GridPieceObjDragon_o *)0x0) &&
         (pUVar11 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
         pUVar11 != (UnityEngine_Transform_o *)0x0)) {
        pUVar13 = UnityEngine_Transform__get_position(aUStack_58,pUVar11,(MethodInfo *)0x0);
        uVar3._0_4_ = (pUVar13->fields).x;
        uVar3._4_4_ = (pUVar13->fields).y;
        fStack_60 = fVar14 - (pUVar13->fields).z;
        UStack_68.y = UStack_68.y - (float)((ulonglong)uVar3 >> 0x20);
        UStack_68.x = UStack_68.x - (float)uVar3;
        pUVar12 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_58,&UStack_68);
        v = *pUVar12;
        fStack_60 = pUVar12[1].x;
        iVar4 = (__this->fields)._j_5__5;
        shooter = (__this_00->fields).super.Inst;
        __this_02 = PoolMgr_TypeInfo->static_fields->I;
        fVar14 = (__this->fields)._baseOffset_5__3;
        fVar2 = (__this->fields)._waveDir_5__4;
        UStack_68 = v;
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        dir = Mathk__Rotate(v,fVar14 + ((float)iVar4 - 6.0) * 10.0 * fVar2,(MethodInfo *)0x0);
        pUVar11 = (__this_00->fields).ShootXfm;
        if ((pUVar11 != (UnityEngine_Transform_o *)0x0) &&
           (pUVar12 = (UnityEngine_Vector2_Fields *)
                      UnityEngine_Transform__get_position(aUStack_58,pUVar11,(MethodInfo *)0x0),
           __this_02 != (PoolMgr_o *)0x0)) {
          UStack_68 = *pUVar12;
          fStack_60 = pUVar12[1].x;
          PoolMgr__CreateArrow
                    (__this_02,8,shooter,dir,(UnityEngine_Vector3_o *)&UStack_68,(MethodInfo *)0x0);
          pPVar5 = (__this_00->fields).ShootPart;
          if (pPVar5 != (PartSys_o *)0x0) {
            (*(pPVar5->klass->vtable)._7_Run.methodPtr)();
            if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(AudioMgr_TypeInfo);
            }
            __this_03 = AudioMgr_TypeInfo->static_fields->I;
            pUVar11 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            if (__this_03 != (AudioMgr_o *)0x0) {
              AudioMgr__PlayEvent(__this_03,StringLiteral_9228,pUVar11,1.0,(MethodInfo *)0x0);
              pGVar6 = GameMgr_TypeInfo->static_fields->I;
              if (pGVar6 != (GameMgr_o *)0x0) {
                fVar14 = GameMgr__WaitForBattleSeconds(pGVar6,0.25,(MethodInfo *)0x0);
                (__this->fields).__2__current = fVar14;
                (__this->fields).__1__state = 2;
                return true;
              }
            }
          }
        }
      }
    }
  }
  else {
    pGVar6 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar6 != (GameMgr_o *)0x0) {
      fVar14 = GameMgr__WaitForBattleSeconds(pGVar6,2.5,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar14;
      (__this->fields).__1__state = 3;
      return true;
    }
  }
LAB_18041f30f:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar8 = (*pcVar7)();
  return (bool)uVar8;
}

/* ==================== GridPieceObjDragon.<_RunFireballWave>d__31 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x41F320 | VA 0x18041F320 | Ghidra 函数: GridPieceObjDragon.<_RunFireballWave>d__31$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjDragon_<_RunFireballWave>d__31__System_Collections_IEnumerator_Reset
               (GridPieceObjDragon___RunFireballWave_d__31_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjDragon_<_RunFireballWave>d__31_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjDragon.<_RunIdle>d__26 :: private bool MoveNext() { } | RVA 0x41FCA0 | VA 0x18041FCA0 | Ghidra 函数: GridPieceObjDragon.<_RunIdle>d__26$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjDragon_<_RunIdle>d__26__MoveNext
               (GridPieceObjDragon___RunIdle_d__26_o *__this,MethodInfo *method)

{
  GridPieceObjDragon_o *__this_00;
  GridMgr_o *pGVar1;
  ThreadSafeRandom_o *pTVar2;
  code *pcVar3;
  undefined uVar4;
  int iVar5;
  float fVar6;
  
  if (DAT_183441fa1 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_183441fa1 = '\x01';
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
      fVar6 = GridMgr__WaitForTurns(pGVar1,2.0,(MethodInfo *)0x0);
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
       (iVar5 = ThreadSafeRandom__RandomRange(pTVar2,1,5,(MethodInfo *)0x0),
       __this_00 != (GridPieceObjDragon_o *)0x0)) {
      while( true ) {
        if (iVar5 != (__this_00->fields)._prevPhase) {
          GridPieceObjDragon__SetPhase(__this_00,iVar5,(MethodInfo *)0x0);
          return false;
        }
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar1 = GridMgr_TypeInfo->static_fields->I;
        if ((pGVar1 == (GridMgr_o *)0x0) ||
           (pTVar2 = (pGVar1->fields).MiscRndThreadSafe, pTVar2 == (ThreadSafeRandom_o *)0x0))
        break;
        iVar5 = ThreadSafeRandom__RandomRange(pTVar2,1,5,(MethodInfo *)0x0);
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== GridPieceObjDragon.<_RunIdle>d__26 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x41FE20 | VA 0x18041FE20 | Ghidra 函数: GridPieceObjDragon.<_RunIdle>d__26$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjDragon_<_RunIdle>d__26__System_Collections_IEnumerator_Reset
               (GridPieceObjDragon___RunIdle_d__26_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjDragon_<_RunIdle>d__26_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjDragon.<_RunLunge>d__27 :: private bool MoveNext() { } | RVA 0x4206A0 | VA 0x1804206A0 | Ghidra 函数: GridPieceObjDragon.<_RunLunge>d__27$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjDragon_<_RunLunge>d__27__MoveNext
               (GridPieceObjDragon___RunLunge_d__27_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int iVar4;
  GridPieceObjDragon_o *__this_00;
  GridMgr_o *pGVar5;
  Player_o *pPVar6;
  FXMgr_o *pFVar7;
  GameMgr_o *pGVar8;
  UnityEngine_Vector3_StaticFields *pUVar9;
  UnityEngine_Quaternion_StaticFields *pUVar10;
  UnityEngine_Animator_o *pUVar11;
  BattleSaveData_o *pBVar12;
  code *pcVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  bool bVar17;
  undefined uVar18;
  int32_t iVar19;
  int32_t iVar20;
  MEC_CoroutineHandle_o MVar21;
  FMOD_Studio_EventInstance_o inst;
  PartSys_o *pPVar22;
  UnityEngine_Vector2_o from;
  UnityEngine_Vector3_o *pUVar23;
  UnityEngine_Vector2_o to;
  BoxRangeViz_o *pBVar24;
  UnityEngine_Transform_o *pUVar25;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  System_String_o *name;
  AudioMgr_o *pAVar26;
  undefined8 uVar27;
  float fVar28;
  float fVar29;
  float fStackX_8;
  float fStackX_c;
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_Quaternion_o aUStack_98 [7];
  
  if (DAT_183441fa2 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10598);
    FUN_1802b54c0(&StringLiteral_10031);
    FUN_1802b54c0(&StringLiteral_9390);
    FUN_1802b54c0(&StringLiteral_9221);
    FUN_1802b54c0(&StringLiteral_9235);
    FUN_1802b54c0(&StringLiteral_9383);
    FUN_1802b54c0(&StringLiteral_9214);
    DAT_183441fa2 = '\x01';
  }
  __this_00 = (__this->fields).__4__this;
  uVar16 = aUStack_98[0].fields._0_8_;
  switch((__this->fields).__1__state) {
  case 0:
    (__this->fields).__1__state = -1;
    pGVar8 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar8 != (GameMgr_o *)0x0) {
      fVar29 = GameMgr__WaitForBattleSeconds(pGVar8,0.5,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar29;
      (__this->fields).__1__state = 1;
      return true;
    }
    goto code_r0x000180422048;
  case 1:
    (__this->fields).__1__state = -1;
    pFVar7 = FXMgr_TypeInfo->static_fields->I;
    if ((__this_00 != (GridPieceObjDragon_o *)0x0) &&
       (pUVar25 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
       uVar16 = aUStack_98[0].fields._0_8_, pUVar25 != (UnityEngine_Transform_o *)0x0)) {
      pUVar23 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)aUStack_98,pUVar25,(MethodInfo *)0x0);
      uVar2._0_4_ = (pUVar23->fields).x;
      uVar2._4_4_ = (pUVar23->fields).y;
      fVar29 = (pUVar23->fields).z;
      pUVar25 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      uVar16 = aUStack_98[0].fields._0_8_;
      if (pUVar25 != (UnityEngine_Transform_o *)0x0) {
        pUVar23 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)aUStack_98,pUVar25,(MethodInfo *)0x0);
        UStack_a8.fields.x = (pUVar23->fields).x;
        UStack_a8.fields.y = (pUVar23->fields).y;
        fVar28 = (pUVar23->fields).z;
        if (DAT_183441fc0 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441fc0 = '\x01';
        }
        pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
        uVar16._0_4_ = (pUVar9->downVector).fields.x;
        uVar16._4_4_ = (pUVar9->downVector).fields.y;
        if (pFVar7 != (FXMgr_o *)0x0) {
          UStack_a8.fields.y = (float)(uVar16 >> 0x20) * 30.0 + UStack_a8.fields.y;
          UStack_a8.fields.x = (float)uVar16 * 30.0 + UStack_a8.fields.x;
          UStack_a8.fields.z = (pUVar9->downVector).fields.z * 30.0 + fVar28;
          aUStack_98[0].fields._0_8_ = uVar2;
          aUStack_98[0].fields.z = fVar29;
          pBVar24 = FXMgr__CreateBoxRangeViz
                              (pFVar7,(UnityEngine_Vector3_o *)aUStack_98,&UStack_a8,2.0,
                               (MethodInfo *)0x0);
          (__this_00->fields)._dangerMarker = pBVar24;
          thunk_FUN_180331db0(&(__this_00->fields)._dangerMarker,pBVar24);
          pUVar11 = (__this_00->fields).AnimController;
          uVar16 = aUStack_98[0].fields._0_8_;
          if (pUVar11 != (UnityEngine_Animator_o *)0x0) {
            UnityEngine_Animator__SetBool(pUVar11,StringLiteral_10031,true,(MethodInfo *)0x0);
            if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(AudioMgr_TypeInfo);
            }
            pAVar26 = AudioMgr_TypeInfo->static_fields->I;
            pUVar25 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            uVar16 = aUStack_98[0].fields._0_8_;
            if (pAVar26 != (AudioMgr_o *)0x0) {
              AudioMgr__PlayEvent(pAVar26,StringLiteral_9221,pUVar25,1.0,(MethodInfo *)0x0);
              pGVar8 = GameMgr_TypeInfo->static_fields->I;
              uVar16 = aUStack_98[0].fields._0_8_;
              if (pGVar8 != (GameMgr_o *)0x0) {
                fVar29 = GameMgr__WaitForBattleSeconds(pGVar8,0.7,(MethodInfo *)0x0);
                (__this->fields).__2__current = fVar29;
                (__this->fields).__1__state = 2;
                return true;
              }
            }
          }
        }
      }
    }
    goto code_r0x000180422048;
  case 2:
    (__this->fields).__1__state = -1;
    if ((__this_00 == (GridPieceObjDragon_o *)0x0) ||
       (pUVar11 = (__this_00->fields).AnimController, pUVar11 == (UnityEngine_Animator_o *)0x0))
    goto code_r0x000180422048;
    UnityEngine_Animator__SetBool(pUVar11,StringLiteral_10031,false,(MethodInfo *)0x0);
    pUVar11 = (__this_00->fields).AnimController;
    uVar16 = aUStack_98[0].fields._0_8_;
    if (pUVar11 == (UnityEngine_Animator_o *)0x0) goto code_r0x000180422048;
    UnityEngine_Animator__SetBool(pUVar11,StringLiteral_10598,true,(MethodInfo *)0x0);
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar26 = AudioMgr_TypeInfo->static_fields->I;
    uVar16 = aUStack_98[0].fields._0_8_;
    if (pAVar26 == (AudioMgr_o *)0x0) goto code_r0x000180422048;
    inst = AudioMgr__PlayEventCustomStop(pAVar26,StringLiteral_9214,(MethodInfo *)0x0);
    (__this_00->fields)._lungeSfx.fields.handle = (intptr_t)inst.fields.handle;
    pGVar8 = GameMgr_TypeInfo->static_fields->I;
    uVar16 = aUStack_98[0].fields._0_8_;
    if (pGVar8 == (GameMgr_o *)0x0) goto code_r0x000180422048;
    GameMgr__RegisterLoopingSFX(pGVar8,inst,(MethodInfo *)0x0);
    pFVar7 = FXMgr_TypeInfo->static_fields->I;
    pUVar25 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    uVar16 = aUStack_98[0].fields._0_8_;
    if (pFVar7 == (FXMgr_o *)0x0) goto code_r0x000180422048;
    pPVar22 = FXMgr__AttachPartSys(pFVar7,0x1f,pUVar25,(MethodInfo *)0x0);
    (__this_00->fields)._lungeTrail = pPVar22;
    thunk_FUN_180331db0(&(__this_00->fields)._lungeTrail);
    pPVar22 = (__this_00->fields)._lungeTrail;
    uVar16 = aUStack_98[0].fields._0_8_;
    if ((pPVar22 == (PartSys_o *)0x0) ||
       (pUVar25 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pPVar22,(MethodInfo *)0x0),
       uVar16 = aUStack_98[0].fields._0_8_, pUVar25 == (UnityEngine_Transform_o *)0x0))
    goto code_r0x000180422048;
    aUStack_98[0].fields.z = 0.0;
    aUStack_98[0].fields._0_8_ = 0xc040000000000000;
    UnityEngine_Transform__set_localPosition
              (pUVar25,(UnityEngine_Vector3_o *)aUStack_98,(MethodInfo *)0x0);
    pBVar24 = (__this_00->fields)._dangerMarker;
    uVar16 = aUStack_98[0].fields._0_8_;
    if (pBVar24 == (BoxRangeViz_o *)0x0) goto code_r0x000180422048;
    BoxRangeViz__FadeOutAndRemove(pBVar24,(MethodInfo *)0x0);
    pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
    uVar16 = aUStack_98[0].fields._0_8_;
    if (pBVar12 == (BattleSaveData_o *)0x0) goto code_r0x000180422048;
    (__this->fields)._startTime_5__2 = (pBVar12->fields).ElapsedTime;
    pUVar25 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    uVar16 = aUStack_98[0].fields._0_8_;
    if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180422048;
    pUVar23 = UnityEngine_Transform__get_position(&UStack_a8,pUVar25,(MethodInfo *)0x0);
    uVar3._0_4_ = (pUVar23->fields).x;
    uVar3._4_4_ = (pUVar23->fields).y;
    fVar29 = (pUVar23->fields).z;
    aUStack_98[0].fields.y = (float)(uVar3 >> 0x20);
    (__this->fields)._ogPos_5__3.fields.x = (float)(int)uVar3;
    (__this->fields)._ogPos_5__3.fields.y = (float)(int)(uVar3 >> 0x20);
    aUStack_98[0].fields.x = (float)uVar3;
    (__this->fields)._ogPos_5__3.fields.z = fVar29;
    uVar27 = CONCAT44(aUStack_98[0].fields.y - 40.0,aUStack_98[0].fields.x + 0.0);
    (__this->fields)._tgtPos_5__4.fields.x = (float)(int)uVar27;
    (__this->fields)._tgtPos_5__4.fields.y = (float)(int)((ulonglong)uVar27 >> 0x20);
    (__this->fields)._tgtPos_5__4.fields.z = fVar29 + 0.0;
    aUStack_98[0].fields._0_8_ = uVar3;
    break;
  case 3:
    (__this->fields).__1__state = -1;
    break;
  case 4:
    (__this->fields)._enteredWall_5__12 = false;
    (__this->fields)._exitedWall_5__13 = false;
  case 5:
    (__this->fields).__1__state = -1;
    pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar12 != (BattleSaveData_o *)0x0) {
      fVar29 = (__this->fields)._len_5__11;
      if (fVar29 <= (pBVar12->fields).ElapsedTime - (__this->fields)._startTime_5__2) {
        if (__this_00 != (GridPieceObjDragon_o *)0x0) {
          pPVar22 = (__this_00->fields)._wallBurstPart2;
          if (pPVar22 != (PartSys_o *)0x0) {
            PartSys__DetachAndRemove(pPVar22,true,(MethodInfo *)0x0);
          }
          (__this_00->fields)._wallBurstPart2 = (PartSys_o *)0x0;
          thunk_FUN_180331db0(&(__this_00->fields)._wallBurstPart2,0);
          FMOD_Studio_EventInstance__setParameterByName
                    ((FMOD_Studio_EventInstance_o)&(__this_00->fields)._lungeSfx,StringLiteral_9390,
                     -1.0,false,(MethodInfo *)0x0);
          pBVar24 = (__this_00->fields)._dangerMarker;
          uVar16 = aUStack_98[0].fields._0_8_;
          if (pBVar24 != (BoxRangeViz_o *)0x0) {
            BoxRangeViz__FadeOutAndRemove(pBVar24,(MethodInfo *)0x0);
            pGVar8 = GameMgr_TypeInfo->static_fields->I;
            uVar16 = aUStack_98[0].fields._0_8_;
            if (pGVar8 != (GameMgr_o *)0x0) {
              fVar29 = GameMgr__WaitForBattleSeconds(pGVar8,0.5,(MethodInfo *)0x0);
              (__this->fields).__2__current = fVar29;
              (__this->fields).__1__state = 6;
              return true;
            }
          }
        }
        goto code_r0x000180422048;
      }
      fVar29 = ((pBVar12->fields).ElapsedTime - (__this->fields)._startTime_5__2) / fVar29;
      if (__this_00 == (GridPieceObjDragon_o *)0x0) goto code_r0x000180422048;
      pUVar25 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      uVar16._0_4_ = (__this->fields)._tgtPos_5__4.fields.x;
      uVar16._4_4_ = (__this->fields)._tgtPos_5__4.fields.y;
      UStack_a8.fields.x = (__this->fields)._startPos_5__10.fields.x;
      UStack_a8.fields.y = (__this->fields)._startPos_5__10.fields.y;
      if (fVar29 < 0.0) {
        fVar28 = 0.0;
      }
      else {
        fVar28 = fVar29;
        if (1.0 < fVar29) {
          fVar28 = 1.0;
        }
      }
      aUStack_98[0].fields.x = (float)uVar16;
      aUStack_98[0].fields.y = (float)(uVar16 >> 0x20);
      if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180422048;
      aUStack_98[0].fields._0_8_ =
           CONCAT44((aUStack_98[0].fields.y - UStack_a8.fields.y) * fVar28 + UStack_a8.fields.y,
                    (aUStack_98[0].fields.x - UStack_a8.fields.x) * fVar28 + UStack_a8.fields.x);
      aUStack_98[0].fields.z =
           ((__this->fields)._tgtPos_5__4.fields.z - (__this->fields)._startPos_5__10.fields.z) *
           fVar28 + (__this->fields)._startPos_5__10.fields.z;
      UnityEngine_Transform__set_position
                (pUVar25,(UnityEngine_Vector3_o *)aUStack_98,(MethodInfo *)0x0);
      iVar20 = (__this->fields)._tgtDir_5__9;
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar17 = Mathk__IsHorizontal(iVar20,(MethodInfo *)0x0);
      iVar4 = (__this->fields)._tgtDir_5__9;
      if (!bVar17) {
        if (iVar4 == 2) {
          if (fVar29 < 0.0) {
            fVar29 = 0.0;
          }
          else if (1.0 < fVar29) {
            fVar29 = -1.0;
            goto code_r0x000180420eea;
          }
          fVar29 = fVar29 * -2.0 + 1.0;
        }
        else {
          if (iVar4 != 0) goto code_r0x000180421796;
          if (fVar29 < 0.0) {
            fVar29 = 0.0;
          }
          else if (1.0 < fVar29) {
            fVar29 = 1.0;
          }
          fVar29 = (fVar29 + fVar29) - 1.0;
        }
code_r0x000180420eea:
        FMOD_Studio_EventInstance__setParameterByName
                  ((FMOD_Studio_EventInstance_o)&(__this_00->fields)._lungeSfx,StringLiteral_9390,
                   fVar29,false,(MethodInfo *)0x0);
        (__this->fields).__1__state = 5;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      if (iVar4 == 3) {
        if (fVar29 < 0.0) {
          fVar29 = 0.0;
        }
        else if (1.0 < fVar29) {
          fVar29 = 1.0;
        }
        FMOD_Studio_EventInstance__setParameterByName
                  ((FMOD_Studio_EventInstance_o)&(__this_00->fields)._lungeSfx,StringLiteral_9383,
                   fVar29 * -2.0 + 1.0,false,(MethodInfo *)0x0);
        if ((__this->fields)._enteredWall_5__12 == false) {
          pUVar25 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          uVar16 = aUStack_98[0].fields._0_8_;
          if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180422048;
          pUVar23 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)aUStack_98,pUVar25,(MethodInfo *)0x0);
          fVar29 = (pUVar23->fields).x;
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pGVar5 = GridMgr_TypeInfo->static_fields->I;
          uVar16 = aUStack_98[0].fields._0_8_;
          if (pGVar5 == (GridMgr_o *)0x0) goto code_r0x000180422048;
          if (fVar29 <= (pGVar5->fields).RightBorderX + 3.0) {
            pFVar7 = FXMgr_TypeInfo->static_fields->I;
            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pGVar5 = GridMgr_TypeInfo->static_fields->I;
            uVar16 = aUStack_98[0].fields._0_8_;
            if (pGVar5 == (GridMgr_o *)0x0) goto code_r0x000180422048;
            fVar29 = (pGVar5->fields).RightBorderX;
            pUVar25 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            uVar16 = aUStack_98[0].fields._0_8_;
            if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180422048;
            pUVar23 = UnityEngine_Transform__get_position
                                ((UnityEngine_Vector3_o *)aUStack_98,pUVar25,(MethodInfo *)0x0);
            uVar16 = aUStack_98[0].fields._0_8_;
            if (pFVar7 == (FXMgr_o *)0x0) goto code_r0x000180422048;
            aUStack_98[0].fields._0_8_ = CONCAT44((pUVar23->fields).y,fVar29 + 0.5);
            aUStack_98[0].fields.z = -1.5;
            pPVar22 = FXMgr__CreatePartSys
                                (pFVar7,0x20,(UnityEngine_Vector3_o *)aUStack_98,(MethodInfo *)0x0);
            (__this_00->fields)._wallBurstPart1 = pPVar22;
            thunk_FUN_180331db0(&(__this_00->fields)._wallBurstPart1);
            pPVar22 = (__this_00->fields)._wallBurstPart1;
            uVar16 = aUStack_98[0].fields._0_8_;
            if ((pPVar22 == (PartSys_o *)0x0) ||
               (pUVar25 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pPVar22,(MethodInfo *)0x0),
               uVar16 = aUStack_98[0].fields._0_8_, pUVar25 == (UnityEngine_Transform_o *)0x0))
            goto code_r0x000180422048;
            aUStack_98[0].fields.z = 0.0;
            aUStack_98[0].fields._0_8_ = 0;
            UnityEngine_Transform__set_localEulerAngles
                      (pUVar25,(UnityEngine_Vector3_o *)aUStack_98,(MethodInfo *)0x0);
            if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(AudioMgr_TypeInfo);
            }
            pAVar26 = AudioMgr_TypeInfo->static_fields->I;
            pGVar5 = GridMgr_TypeInfo->static_fields->I;
            uVar16 = aUStack_98[0].fields._0_8_;
            if ((pGVar5 == (GridMgr_o *)0x0) || (pAVar26 == (AudioMgr_o *)0x0))
            goto code_r0x000180422048;
            aUStack_98[0].fields._0_8_ = ZEXT48((uint)((pGVar5->fields).RightBorderX + 0.5));
            aUStack_98[0].fields.z = 0.0;
            AudioMgr__PlayEvent(pAVar26,StringLiteral_9235,(UnityEngine_Vector3_o *)aUStack_98,
                                (MethodInfo *)0x0);
            (__this->fields)._enteredWall_5__12 = true;
          }
        }
        if ((__this->fields)._exitedWall_5__13 != false) goto code_r0x000180421796;
        pUVar25 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        uVar16 = aUStack_98[0].fields._0_8_;
        if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180422048;
        pUVar23 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)aUStack_98,pUVar25,(MethodInfo *)0x0);
        fVar29 = (pUVar23->fields).x;
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pGVar5 = GridMgr_TypeInfo->static_fields->I;
        uVar16 = aUStack_98[0].fields._0_8_;
        if (pGVar5 == (GridMgr_o *)0x0) goto code_r0x000180422048;
        if ((pGVar5->fields).LeftBorderX + 3.0 < fVar29) goto code_r0x000180421796;
        pFVar7 = FXMgr_TypeInfo->static_fields->I;
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pGVar5 = GridMgr_TypeInfo->static_fields->I;
        uVar16 = aUStack_98[0].fields._0_8_;
        if (pGVar5 == (GridMgr_o *)0x0) goto code_r0x000180422048;
        fVar29 = (pGVar5->fields).LeftBorderX;
        pUVar25 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        uVar16 = aUStack_98[0].fields._0_8_;
        if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180422048;
        pUVar23 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)aUStack_98,pUVar25,(MethodInfo *)0x0);
        uVar16 = aUStack_98[0].fields._0_8_;
        if (pFVar7 == (FXMgr_o *)0x0) goto code_r0x000180422048;
        aUStack_98[0].fields._0_8_ = CONCAT44((pUVar23->fields).y,fVar29 - 1.0);
        aUStack_98[0].fields.z = -1.5;
        pPVar22 = FXMgr__CreatePartSys
                            (pFVar7,0x20,(UnityEngine_Vector3_o *)aUStack_98,(MethodInfo *)0x0);
        (__this_00->fields)._wallBurstPart2 = pPVar22;
        thunk_FUN_180331db0(&(__this_00->fields)._wallBurstPart2);
        pPVar22 = (__this_00->fields)._wallBurstPart2;
        uVar16 = aUStack_98[0].fields._0_8_;
        if ((pPVar22 == (PartSys_o *)0x0) ||
           (pUVar25 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pPVar22,(MethodInfo *)0x0),
           uVar16 = aUStack_98[0].fields._0_8_, pUVar25 == (UnityEngine_Transform_o *)0x0))
        goto code_r0x000180422048;
        aUStack_98[0].fields.z = 0.0;
        aUStack_98[0].fields._0_8_ = 0x4334000000000000;
        UnityEngine_Transform__set_localEulerAngles
                  (pUVar25,(UnityEngine_Vector3_o *)aUStack_98,(MethodInfo *)0x0);
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pAVar26 = AudioMgr_TypeInfo->static_fields->I;
        pGVar5 = GridMgr_TypeInfo->static_fields->I;
        uVar16 = aUStack_98[0].fields._0_8_;
        if (pGVar5 == (GridMgr_o *)0x0) goto code_r0x000180422048;
        fVar29 = (pGVar5->fields).LeftBorderX - 1.0;
      }
      else {
        if ((__this->fields)._tgtDir_5__9 != 1) goto code_r0x000180421796;
        if (fVar29 < 0.0) {
          fVar29 = 0.0;
        }
        else if (1.0 < fVar29) {
          fVar29 = 1.0;
        }
        FMOD_Studio_EventInstance__setParameterByName
                  ((FMOD_Studio_EventInstance_o)&(__this_00->fields)._lungeSfx,StringLiteral_9383,
                   (fVar29 + fVar29) - 1.0,false,(MethodInfo *)0x0);
        if ((__this->fields)._enteredWall_5__12 == false) {
          pUVar25 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          uVar16 = aUStack_98[0].fields._0_8_;
          if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180422048;
          pUVar23 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)aUStack_98,pUVar25,(MethodInfo *)0x0);
          fVar29 = (pUVar23->fields).x;
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pGVar5 = GridMgr_TypeInfo->static_fields->I;
          uVar16 = aUStack_98[0].fields._0_8_;
          if (pGVar5 == (GridMgr_o *)0x0) goto code_r0x000180422048;
          if ((pGVar5->fields).LeftBorderX - 3.0 <= fVar29) {
            pFVar7 = FXMgr_TypeInfo->static_fields->I;
            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pGVar5 = GridMgr_TypeInfo->static_fields->I;
            uVar16 = aUStack_98[0].fields._0_8_;
            if (pGVar5 == (GridMgr_o *)0x0) goto code_r0x000180422048;
            fVar29 = (pGVar5->fields).LeftBorderX;
            pUVar25 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            uVar16 = aUStack_98[0].fields._0_8_;
            if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180422048;
            pUVar23 = UnityEngine_Transform__get_position
                                ((UnityEngine_Vector3_o *)aUStack_98,pUVar25,(MethodInfo *)0x0);
            uVar16 = aUStack_98[0].fields._0_8_;
            if (pFVar7 == (FXMgr_o *)0x0) goto code_r0x000180422048;
            aUStack_98[0].fields._0_8_ = CONCAT44((pUVar23->fields).y,fVar29 - 1.0);
            aUStack_98[0].fields.z = -1.5;
            pPVar22 = FXMgr__CreatePartSys
                                (pFVar7,0x20,(UnityEngine_Vector3_o *)aUStack_98,(MethodInfo *)0x0);
            (__this_00->fields)._wallBurstPart1 = pPVar22;
            thunk_FUN_180331db0(&(__this_00->fields)._wallBurstPart1,pPVar22);
            if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(AudioMgr_TypeInfo);
            }
            pAVar26 = AudioMgr_TypeInfo->static_fields->I;
            pGVar5 = GridMgr_TypeInfo->static_fields->I;
            uVar16 = aUStack_98[0].fields._0_8_;
            if ((pGVar5 == (GridMgr_o *)0x0) || (pAVar26 == (AudioMgr_o *)0x0))
            goto code_r0x000180422048;
            aUStack_98[0].fields._0_8_ = ZEXT48((uint)((pGVar5->fields).LeftBorderX - 1.0));
            aUStack_98[0].fields.z = 0.0;
            AudioMgr__PlayEvent(pAVar26,StringLiteral_9235,(UnityEngine_Vector3_o *)aUStack_98,
                                (MethodInfo *)0x0);
            pPVar22 = (__this_00->fields)._wallBurstPart1;
            uVar16 = aUStack_98[0].fields._0_8_;
            if ((pPVar22 == (PartSys_o *)0x0) ||
               (pUVar25 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pPVar22,(MethodInfo *)0x0),
               uVar16 = aUStack_98[0].fields._0_8_, pUVar25 == (UnityEngine_Transform_o *)0x0))
            goto code_r0x000180422048;
            aUStack_98[0].fields.z = 0.0;
            aUStack_98[0].fields._0_8_ = 0x4334000000000000;
            UnityEngine_Transform__set_localEulerAngles
                      (pUVar25,(UnityEngine_Vector3_o *)aUStack_98,(MethodInfo *)0x0);
            (__this->fields)._enteredWall_5__12 = true;
          }
        }
        if ((__this->fields)._exitedWall_5__13 != false) goto code_r0x000180421796;
        pUVar25 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        uVar16 = aUStack_98[0].fields._0_8_;
        if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180422048;
        pUVar23 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)aUStack_98,pUVar25,(MethodInfo *)0x0);
        fVar29 = (pUVar23->fields).x;
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pGVar5 = GridMgr_TypeInfo->static_fields->I;
        uVar16 = aUStack_98[0].fields._0_8_;
        if (pGVar5 == (GridMgr_o *)0x0) goto code_r0x000180422048;
        if (fVar29 < (pGVar5->fields).RightBorderX - 3.0) goto code_r0x000180421796;
        pFVar7 = FXMgr_TypeInfo->static_fields->I;
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pGVar5 = GridMgr_TypeInfo->static_fields->I;
        uVar16 = aUStack_98[0].fields._0_8_;
        if (pGVar5 == (GridMgr_o *)0x0) goto code_r0x000180422048;
        fVar29 = (pGVar5->fields).RightBorderX;
        pUVar25 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        uVar16 = aUStack_98[0].fields._0_8_;
        if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180422048;
        pUVar23 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)aUStack_98,pUVar25,(MethodInfo *)0x0);
        uVar16 = aUStack_98[0].fields._0_8_;
        if (pFVar7 == (FXMgr_o *)0x0) goto code_r0x000180422048;
        aUStack_98[0].fields._0_8_ = CONCAT44((pUVar23->fields).y,fVar29 + 0.5);
        aUStack_98[0].fields.z = -1.5;
        pPVar22 = FXMgr__CreatePartSys
                            (pFVar7,0x20,(UnityEngine_Vector3_o *)aUStack_98,(MethodInfo *)0x0);
        (__this_00->fields)._wallBurstPart2 = pPVar22;
        thunk_FUN_180331db0(&(__this_00->fields)._wallBurstPart2);
        pPVar22 = (__this_00->fields)._wallBurstPart2;
        uVar16 = aUStack_98[0].fields._0_8_;
        if ((pPVar22 == (PartSys_o *)0x0) ||
           (pUVar25 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pPVar22,(MethodInfo *)0x0),
           uVar16 = aUStack_98[0].fields._0_8_, pUVar25 == (UnityEngine_Transform_o *)0x0))
        goto code_r0x000180422048;
        aUStack_98[0].fields.z = 0.0;
        aUStack_98[0].fields._0_8_ = 0;
        UnityEngine_Transform__set_localEulerAngles
                  (pUVar25,(UnityEngine_Vector3_o *)aUStack_98,(MethodInfo *)0x0);
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pAVar26 = AudioMgr_TypeInfo->static_fields->I;
        pGVar5 = GridMgr_TypeInfo->static_fields->I;
        uVar16 = aUStack_98[0].fields._0_8_;
        if (pGVar5 == (GridMgr_o *)0x0) goto code_r0x000180422048;
        fVar29 = (pGVar5->fields).RightBorderX + 0.5;
      }
      uVar16 = aUStack_98[0].fields._0_8_;
      if (pAVar26 != (AudioMgr_o *)0x0) {
        aUStack_98[0].fields.z = 0.0;
        aUStack_98[0].fields._0_8_ = (ulonglong)(uint)fVar29;
        AudioMgr__PlayEvent(pAVar26,StringLiteral_9235,(UnityEngine_Vector3_o *)aUStack_98,
                            (MethodInfo *)0x0);
        (__this->fields)._exitedWall_5__13 = true;
        pPVar22 = (__this_00->fields)._wallBurstPart1;
        if (pPVar22 != (PartSys_o *)0x0) {
          PartSys__DetachAndRemove(pPVar22,true,(MethodInfo *)0x0);
        }
        (__this_00->fields)._wallBurstPart1 = (PartSys_o *)0x0;
        thunk_FUN_180331db0(&(__this_00->fields)._wallBurstPart1,0);
code_r0x000180421796:
        (__this->fields).__1__state = 5;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
    goto code_r0x000180422048;
  case 6:
    iVar20 = (__this->fields)._tgtDir_5__9;
    (__this->fields).__1__state = -1;
    (__this->fields)._startPos_5__10.fields.x = 0.0;
    (__this->fields)._startPos_5__10.fields.y = 0.0;
    (__this->fields)._startPos_5__10.fields.z = 0.0;
    piVar1 = &(__this->fields)._i_5__8;
    *piVar1 = *piVar1 + 1;
    goto code_r0x000180421867;
  case 7:
    (__this->fields).__1__state = -1;
    goto code_r0x000180421dfd;
  default:
    goto LAB_180421ff8;
  }
  pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
  uVar16 = aUStack_98[0].fields._0_8_;
  if (pBVar12 != (BattleSaveData_o *)0x0) {
    if (2.0 <= (pBVar12->fields).ElapsedTime - (__this->fields)._startTime_5__2) {
      if (__this_00 != (GridPieceObjDragon_o *)0x0) {
        FMOD_Studio_EventInstance__setParameterByName
                  ((FMOD_Studio_EventInstance_o)&(__this_00->fields)._lungeSfx,StringLiteral_9390,
                   -1.0,false,(MethodInfo *)0x0);
        (__this->fields)._numLunges_5__5 = 5;
        iVar20 = 2;
        (__this->fields)._i_5__8 = 0;
code_r0x000180421867:
        if ((__this->fields)._i_5__8 < (__this->fields)._numLunges_5__5) {
          iVar19 = UnityEngine_Random__Range__ICF2(0,4,(MethodInfo *)0x0);
          (__this->fields)._tgtDir_5__9 = iVar19;
          if ((__this->fields)._i_5__8 == (__this->fields)._numLunges_5__5 + -2) {
            fVar29 = UnityEngine_Random__get_value((MethodInfo *)0x0);
            iVar19 = 3;
            if (0.5 <= fVar29) {
              iVar19 = 1;
            }
            (__this->fields)._tgtDir_5__9 = iVar19;
          }
          if (iVar20 == (__this->fields)._tgtDir_5__9) {
            iVar20 = (__this->fields)._tgtDir_5__9;
            if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            iVar20 = Mathk__GetOpposite(iVar20,(MethodInfo *)0x0);
            (__this->fields)._tgtDir_5__9 = iVar20;
          }
          if ((__this->fields)._i_5__8 == (__this->fields)._numLunges_5__5 + -1) {
            (__this->fields)._tgtDir_5__9 = 0;
          }
          iVar20 = (__this->fields)._tgtDir_5__9;
          if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          from = Mathk__GetDirOffset(iVar20,(MethodInfo *)0x0);
          bVar17 = Mathk__IsHorizontal((__this->fields)._tgtDir_5__9,(MethodInfo *)0x0);
          fStackX_8 = from.fields.x;
          fStackX_c = from.fields.y;
          if (bVar17) {
            if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(Player_TypeInfo);
            }
            pPVar6 = Player_TypeInfo->static_fields->I;
            uVar16 = aUStack_98[0].fields._0_8_;
            if ((pPVar6 == (Player_o *)0x0) ||
               (pUVar25 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pPVar6,(MethodInfo *)0x0),
               uVar16 = aUStack_98[0].fields._0_8_, pUVar25 == (UnityEngine_Transform_o *)0x0))
            goto code_r0x000180422048;
            pUVar23 = UnityEngine_Transform__get_position
                                ((UnityEngine_Vector3_o *)aUStack_98,pUVar25,(MethodInfo *)0x0);
            uVar27 = CONCAT44((pUVar23->fields).y,(float)((uint)fStackX_8 ^ 0x80000000) * 40.0);
            (__this->fields)._startPos_5__10.fields.x = (float)(int)uVar27;
            (__this->fields)._startPos_5__10.fields.y = (float)(int)((ulonglong)uVar27 >> 0x20);
            (__this->fields)._startPos_5__10.fields.z = 0.0;
            uVar15._0_4_ = (__this->fields)._startPos_5__10.fields.x;
            uVar15._4_4_ = (__this->fields)._startPos_5__10.fields.y;
            (__this->fields)._tgtPos_5__4.fields.x = (float)(int)(uVar15 ^ 0x80000000);
            (__this->fields)._tgtPos_5__4.fields.y = (float)(int)((uVar15 ^ 0x80000000) >> 0x20);
            (__this->fields)._tgtPos_5__4.fields.z = 0.0;
            fVar29 = (__this->fields)._startPos_5__10.fields.x;
            fVar29 = fVar29 + fVar29;
            uVar16 = aUStack_98[0].fields._0_8_;
            if (__this_00 == (GridPieceObjDragon_o *)0x0) goto code_r0x000180422048;
            FMOD_Studio_EventInstance__setParameterByName
                      ((FMOD_Studio_EventInstance_o)&(__this_00->fields)._lungeSfx,
                       StringLiteral_9390,0.0,false,(MethodInfo *)0x0);
            name = StringLiteral_9383;
          }
          else {
            if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(Player_TypeInfo);
            }
            pPVar6 = Player_TypeInfo->static_fields->I;
            uVar16 = aUStack_98[0].fields._0_8_;
            if ((pPVar6 == (Player_o *)0x0) ||
               (pUVar25 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pPVar6,(MethodInfo *)0x0),
               uVar16 = aUStack_98[0].fields._0_8_, pUVar25 == (UnityEngine_Transform_o *)0x0))
            goto code_r0x000180422048;
            pUVar23 = UnityEngine_Transform__get_position
                                ((UnityEngine_Vector3_o *)aUStack_98,pUVar25,(MethodInfo *)0x0);
            uVar27 = CONCAT44((float)((uint)fStackX_c ^ 0x80000000) * 40.0,(pUVar23->fields).x);
            (__this->fields)._startPos_5__10.fields.x = (float)(int)uVar27;
            (__this->fields)._startPos_5__10.fields.y = (float)(int)((ulonglong)uVar27 >> 0x20);
            (__this->fields)._startPos_5__10.fields.z = 0.0;
            uVar14._0_4_ = (__this->fields)._startPos_5__10.fields.x;
            uVar14._4_4_ = (__this->fields)._startPos_5__10.fields.y;
            (__this->fields)._tgtPos_5__4.fields.x = (float)(int)(uVar14 ^ 0x8000000000000000);
            (__this->fields)._tgtPos_5__4.fields.y =
                 (float)(int)((uVar14 ^ 0x8000000000000000) >> 0x20);
            (__this->fields)._tgtPos_5__4.fields.z = 0.0;
            fVar29 = (__this->fields)._startPos_5__10.fields.y;
            fVar29 = fVar29 + fVar29;
            uVar16 = aUStack_98[0].fields._0_8_;
            if (__this_00 == (GridPieceObjDragon_o *)0x0) goto code_r0x000180422048;
            FMOD_Studio_EventInstance__setParameterByName
                      ((FMOD_Studio_EventInstance_o)&(__this_00->fields)._lungeSfx,
                       StringLiteral_9383,0.0,false,(MethodInfo *)0x0);
            name = StringLiteral_9390;
          }
          FMOD_Studio_EventInstance__setParameterByName
                    ((FMOD_Studio_EventInstance_o)&(__this_00->fields)._lungeSfx,name,-2.0,false,
                     (MethodInfo *)0x0);
          (__this->fields)._len_5__11 = (float)((uint)fVar29 & 0x7fffffff) / 20.0;
          to.fields = (UnityEngine_Vector2_Fields)FUN_1803a79e0(0);
          fVar29 = UnityEngine_Vector2__SignedAngle(from,to,(MethodInfo *)0x0);
          pUVar25 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          uVar16 = aUStack_98[0].fields._0_8_;
          if (pUVar25 != (UnityEngine_Transform_o *)0x0) {
            aUStack_98[0].fields._0_8_ = 0;
            aUStack_98[0].fields.z = (float)((uint)fVar29 ^ 0x80000000);
            UnityEngine_Transform__set_localEulerAngles
                      (pUVar25,(UnityEngine_Vector3_o *)aUStack_98,(MethodInfo *)0x0);
            pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
            uVar16 = aUStack_98[0].fields._0_8_;
            if (pBVar12 != (BattleSaveData_o *)0x0) {
              (__this->fields)._startTime_5__2 = (pBVar12->fields).ElapsedTime;
              pFVar7 = FXMgr_TypeInfo->static_fields->I;
              if (pFVar7 != (FXMgr_o *)0x0) {
                aUStack_98[0].fields.x = (__this->fields)._tgtPos_5__4.fields.x;
                aUStack_98[0].fields.y = (__this->fields)._tgtPos_5__4.fields.y;
                aUStack_98[0].fields.z = (__this->fields)._tgtPos_5__4.fields.z;
                UStack_a8.fields.x = (__this->fields)._startPos_5__10.fields.x;
                UStack_a8.fields.y = (__this->fields)._startPos_5__10.fields.y;
                UStack_a8.fields.z = (__this->fields)._startPos_5__10.fields.z;
                pBVar24 = FXMgr__CreateBoxRangeViz
                                    (pFVar7,&UStack_a8,(UnityEngine_Vector3_o *)aUStack_98,2.0,
                                     (MethodInfo *)0x0);
                (__this_00->fields)._dangerMarker = pBVar24;
                thunk_FUN_180331db0(&(__this_00->fields)._dangerMarker,pBVar24);
                pGVar8 = GameMgr_TypeInfo->static_fields->I;
                uVar16 = aUStack_98[0].fields._0_8_;
                if (pGVar8 != (GameMgr_o *)0x0) {
                  fVar29 = GameMgr__WaitForBattleSeconds(pGVar8,1.0,(MethodInfo *)0x0);
                  (__this->fields).__2__current = fVar29;
                  (__this->fields).__1__state = 4;
                  return true;
                }
              }
            }
          }
        }
        else {
          uVar16 = aUStack_98[0].fields._0_8_;
          if ((__this_00 != (GridPieceObjDragon_o *)0x0) &&
             (pGVar8 = GameMgr_TypeInfo->static_fields->I, pGVar8 != (GameMgr_o *)0x0)) {
            GameMgr__DeregisterLoopingSFX
                      (pGVar8,(FMOD_Studio_EventInstance_o)
                              (__this_00->fields)._lungeSfx.fields.handle,(MethodInfo *)0x0);
            if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(AudioMgr_TypeInfo);
            }
            pAVar26 = AudioMgr_TypeInfo->static_fields->I;
            uVar16 = aUStack_98[0].fields._0_8_;
            if (pAVar26 != (AudioMgr_o *)0x0) {
              AudioMgr__StopEventInst
                        (pAVar26,(FMOD_Studio_EventInstance_o)
                                 (__this_00->fields)._lungeSfx.fields.handle,(MethodInfo *)0x0);
              pFVar7 = FXMgr_TypeInfo->static_fields->I;
              uVar16 = aUStack_98[0].fields._0_8_;
              if (pFVar7 != (FXMgr_o *)0x0) {
                FXMgr__RemovePartSys(pFVar7,(__this_00->fields)._lungeTrail,(MethodInfo *)0x0);
                (__this_00->fields)._lungeTrail = (PartSys_o *)0x0;
                thunk_FUN_180331db0(&(__this_00->fields)._lungeTrail);
                aUStack_98[0].fields.x = (__this->fields)._ogPos_5__3.fields.x;
                aUStack_98[0].fields.y = (__this->fields)._ogPos_5__3.fields.y;
                fVar29 = (__this->fields)._ogPos_5__3.fields.z;
                if (DAT_183441fc1 == '\0') {
                  FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
                  DAT_183441fc1 = '\x01';
                }
                pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
                UStack_a8.fields.x = (pUVar9->upVector).fields.x;
                UStack_a8.fields.y = (pUVar9->upVector).fields.y;
                fVar28 = (pUVar9->upVector).fields.z;
                uVar27 = CONCAT44(SUB84(UStack_a8.fields._0_8_,4) * 10.0 + aUStack_98[0].fields.y,
                                  (float)UStack_a8.fields._0_8_ * 10.0 + aUStack_98[0].fields.x);
                (__this->fields)._retStartPos_5__6.fields.x = (float)(int)uVar27;
                (__this->fields)._retStartPos_5__6.fields.y =
                     (float)(int)((ulonglong)uVar27 >> 0x20);
                (__this->fields)._retStartPos_5__6.fields.z = fVar28 * 10.0 + fVar29;
                pUVar25 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
                if (DAT_183441ca0 == '\0') {
                  FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
                  DAT_183441ca0 = '\x01';
                }
                pUVar10 = UnityEngine_Quaternion_TypeInfo->static_fields;
                uVar16 = aUStack_98[0].fields._0_8_;
                if (pUVar25 != (UnityEngine_Transform_o *)0x0) {
                  aUStack_98[0].fields.x = (pUVar10->identityQuaternion).fields.x;
                  aUStack_98[0].fields.y = (pUVar10->identityQuaternion).fields.y;
                  aUStack_98[0].fields.z = (pUVar10->identityQuaternion).fields.z;
                  aUStack_98[0].fields.w = (pUVar10->identityQuaternion).fields.w;
                  UnityEngine_Transform__set_rotation(pUVar25,aUStack_98,(MethodInfo *)0x0);
                  pUVar11 = (__this_00->fields).AnimController;
                  uVar16 = aUStack_98[0].fields._0_8_;
                  if (pUVar11 != (UnityEngine_Animator_o *)0x0) {
                    UnityEngine_Animator__SetBool
                              (pUVar11,StringLiteral_10598,false,(MethodInfo *)0x0);
                    pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
                    uVar16 = aUStack_98[0].fields._0_8_;
                    if (pBVar12 != (BattleSaveData_o *)0x0) {
                      (__this->fields)._startTime_5__2 = (pBVar12->fields).ElapsedTime;
                      (__this->fields)._retLen_5__7 = 3.0;
code_r0x000180421dfd:
                      pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
                      uVar16 = aUStack_98[0].fields._0_8_;
                      if (pBVar12 != (BattleSaveData_o *)0x0) {
                        fVar29 = (__this->fields)._retLen_5__7;
                        if ((pBVar12->fields).ElapsedTime - (__this->fields)._startTime_5__2 <
                            fVar29) {
                          fVar29 = ((pBVar12->fields).ElapsedTime - (__this->fields)._startTime_5__2
                                   ) / fVar29;
                          if (__this_00 != (GridPieceObjDragon_o *)0x0) {
                            pUVar25 = UnityEngine_Component__get_transform
                                                ((UnityEngine_Component_o *)__this_00,
                                                 (MethodInfo *)0x0);
                            uVar16._0_4_ = (__this->fields)._ogPos_5__3.fields.x;
                            uVar16._4_4_ = (__this->fields)._ogPos_5__3.fields.y;
                            UStack_a8.fields.x = (__this->fields)._retStartPos_5__6.fields.x;
                            UStack_a8.fields.y = (__this->fields)._retStartPos_5__6.fields.y;
                            if (fVar29 < 0.0) {
                              fVar29 = 0.0;
                            }
                            else if (1.0 < fVar29) {
                              fVar29 = 1.0;
                            }
                            aUStack_98[0].fields.x = (float)uVar16;
                            aUStack_98[0].fields.y = (float)(uVar16 >> 0x20);
                            if (pUVar25 != (UnityEngine_Transform_o *)0x0) {
                              aUStack_98[0].fields.y =
                                   (aUStack_98[0].fields.y - UStack_a8.fields.y) * fVar29 +
                                   UStack_a8.fields.y;
                              aUStack_98[0].fields.x =
                                   (aUStack_98[0].fields.x - UStack_a8.fields.x) * fVar29 +
                                   UStack_a8.fields.x;
                              aUStack_98[0].fields.z =
                                   ((__this->fields)._ogPos_5__3.fields.z -
                                   (__this->fields)._retStartPos_5__6.fields.z) * fVar29 +
                                   (__this->fields)._retStartPos_5__6.fields.z;
                              UnityEngine_Transform__set_position
                                        (pUVar25,(UnityEngine_Vector3_o *)aUStack_98,
                                         (MethodInfo *)0x0);
                              (__this->fields).__1__state = 7;
                              (__this->fields).__2__current = 0.0;
                              return true;
                            }
                          }
                        }
                        else if ((__this_00 != (GridPieceObjDragon_o *)0x0) &&
                                (pUVar25 = UnityEngine_Component__get_transform
                                                     ((UnityEngine_Component_o *)__this_00,
                                                      (MethodInfo *)0x0),
                                uVar16 = aUStack_98[0].fields._0_8_,
                                pUVar25 != (UnityEngine_Transform_o *)0x0)) {
                          aUStack_98[0].fields.z = (__this->fields)._ogPos_5__3.fields.z;
                          aUStack_98[0].fields.x = (__this->fields)._ogPos_5__3.fields.x;
                          aUStack_98[0].fields.y = (__this->fields)._ogPos_5__3.fields.y;
                          UnityEngine_Transform__set_position
                                    (pUVar25,(UnityEngine_Vector3_o *)aUStack_98,(MethodInfo *)0x0);
                          if (DAT_183441f95 == '\0') {
                            FUN_1802b54c0(&MEC_Timing_TypeInfo);
                            DAT_183441f95 = '\x01';
                          }
                          MVar21.fields._id =
                               (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id
                          ;
                          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init();
                          }
                          MEC_Timing__KillCoroutines(MVar21,(MethodInfo *)0x0);
                          (__this_00->fields).CurPhase = 0;
                          if (DAT_183441f96 == '\0') {
                            FUN_1802b54c0(&GridPieceObjDragon_<_RunIdle>d__26_TypeInfo);
                            DAT_183441f96 = '\x01';
                          }
                          msg = (Il2CppObject *)
                                thunk_FUN_1802f0450(GridPieceObjDragon_<_RunIdle>d__26_TypeInfo);
                          Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
                          *(undefined4 *)&msg[1].klass = 0;
                          msg[1].monitor = __this_00;
                          thunk_FUN_180331db0(&msg[1].monitor);
                          gameObject = UnityEngine_Component__get_gameObject
                                                 ((UnityEngine_Component_o *)__this_00,
                                                  (MethodInfo *)0x0);
                          coroutine = MECExtensionMethods__CancelWith
                                                ((System_Collections_Generic_IEnumerator_float__o *)
                                                 msg,gameObject,(MethodInfo *)0x0);
                          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init();
                          }
                          MVar21 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
                          (__this_00->fields)._phaseAnim.fields._id = (int32_t)MVar21.fields._id;
LAB_180421ff8:
                          return false;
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
    else {
      fVar29 = ((pBVar12->fields).ElapsedTime - (__this->fields)._startTime_5__2) * 0.5;
      if (__this_00 != (GridPieceObjDragon_o *)0x0) {
        pUVar25 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        uVar16._0_4_ = (__this->fields)._tgtPos_5__4.fields.x;
        uVar16._4_4_ = (__this->fields)._tgtPos_5__4.fields.y;
        UStack_a8.fields.x = (__this->fields)._ogPos_5__3.fields.x;
        UStack_a8.fields.y = (__this->fields)._ogPos_5__3.fields.y;
        if (fVar29 < 0.0) {
          fVar28 = 0.0;
        }
        else {
          fVar28 = fVar29;
          if (1.0 < fVar29) {
            fVar28 = 1.0;
          }
        }
        aUStack_98[0].fields.x = (float)uVar16;
        aUStack_98[0].fields.y = (float)(uVar16 >> 0x20);
        aUStack_98[0].fields.x =
             (aUStack_98[0].fields.x - UStack_a8.fields.x) * fVar28 + UStack_a8.fields.x;
        if (pUVar25 != (UnityEngine_Transform_o *)0x0) {
          aUStack_98[0].fields.y =
               (aUStack_98[0].fields.y - UStack_a8.fields.y) * fVar28 + UStack_a8.fields.y;
          aUStack_98[0].fields.z =
               ((__this->fields)._tgtPos_5__4.fields.z - (__this->fields)._ogPos_5__3.fields.z) *
               fVar28 + (__this->fields)._ogPos_5__3.fields.z;
          UnityEngine_Transform__set_position
                    (pUVar25,(UnityEngine_Vector3_o *)aUStack_98,(MethodInfo *)0x0);
          if (fVar29 < 0.0) {
            fVar29 = 0.0;
          }
          else if (1.0 < fVar29) {
            fVar29 = 1.0;
          }
          FMOD_Studio_EventInstance__setParameterByName
                    ((FMOD_Studio_EventInstance_o)&(__this_00->fields)._lungeSfx,StringLiteral_9390,
                     fVar29 * -1.75 + 0.75,false,(MethodInfo *)0x0);
          (__this->fields).__1__state = 3;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
  }
code_r0x000180422048:
  aUStack_98[0].fields._0_8_ = uVar16;
  FUN_1802b5710();
  pcVar13 = (code *)swi(3);
  uVar18 = (*pcVar13)();
  return (bool)uVar18;
}

/* ==================== GridPieceObjDragon.<_RunLunge>d__27 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x422070 | VA 0x180422070 | Ghidra 函数: GridPieceObjDragon.<_RunLunge>d__27$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjDragon_<_RunLunge>d__27__System_Collections_IEnumerator_Reset
               (GridPieceObjDragon___RunLunge_d__27_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjDragon_<_RunLunge>d__27_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
