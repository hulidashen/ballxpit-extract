/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjOwl :: private void Awake() { } | RVA 0x436360 | VA 0x180436360 | Ghidra 函数: GridPieceObjOwl$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjOwl__Awake(GridPieceObjOwl_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  AnimEventEmitter_o *pAVar4;
  code *pcVar5;
  System_Delegate_o *b;
  AnimEventEmitter_AnimEvent_o *pAVar6;
  AnimEventEmitter_AnimEvent_o *pAVar7;
  uint uVar8;
  
  if (DAT_18344203c == '\0') {
    FUN_1802b54c0(&AnimEventEmitter_AnimEvent_TypeInfo);
    FUN_1802b54c0(&Method_GridPieceObjOwl_OnEventEmitted__);
    DAT_18344203c = '\x01';
  }
  pAVar4 = (__this->fields).EvEmitter;
  if (pAVar4 == (AnimEventEmitter_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pAVar6 = (pAVar4->fields).OnEventEmitted;
  b = (System_Delegate_o *)thunk_FUN_1802f0450(AnimEventEmitter_AnimEvent_TypeInfo);
  System_Action<int>___ctor__ICF43();
  pAVar6 = (AnimEventEmitter_AnimEvent_o *)
           System_Delegate__Combine((System_Delegate_o *)pAVar6,b,(MethodInfo *)0x0);
  if (pAVar6 == (AnimEventEmitter_AnimEvent_o *)0x0) {
    (pAVar4->fields).OnEventEmitted = (AnimEventEmitter_AnimEvent_o *)0x0;
  }
  else {
    pAVar7 = (AnimEventEmitter_AnimEvent_o *)0x0;
    if (pAVar6->klass == AnimEventEmitter_AnimEvent_TypeInfo) {
      pAVar7 = pAVar6;
    }
    if (pAVar7 == (AnimEventEmitter_AnimEvent_o *)0x0) {
      FUN_1802b4830(pAVar6,AnimEventEmitter_AnimEvent_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    (pAVar4->fields).OnEventEmitted = pAVar7;
    pAVar7 = (AnimEventEmitter_AnimEvent_o *)0x0;
    if (pAVar6->klass == AnimEventEmitter_AnimEvent_TypeInfo) {
      pAVar7 = pAVar6;
    }
    if (pAVar7 == (AnimEventEmitter_AnimEvent_o *)0x0) {
      FUN_1802b4830(pAVar6,AnimEventEmitter_AnimEvent_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  if (_DAT_183459b48 != 0) {
    uVar8 = (uint)((ulonglong)&(pAVar4->fields).OnEventEmitted >> 0xc);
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

/* ==================== GridPieceObjOwl :: public override void Init(GridPieceInst inst) { } | RVA 0x436B20 | VA 0x180436B20 | Ghidra 函数: GridPieceObjOwl$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjOwl__Init(GridPieceObjOwl_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  UnityEngine_Behaviour_o *pUVar1;
  TimeMgr_o *pTVar2;
  GridMgr_o *pGVar3;
  UnityEngine_Animator_o *__this_00;
  code *pcVar4;
  int32_t iVar5;
  System_Action_o *pSVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  float value;
  
  if (DAT_18344203d == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_GridPieceObjOwl_MyUpdate__);
    FUN_1802b54c0(&Method_GridPieceObjOwl_OnGameSpeedChanged__);
    FUN_1802b54c0(&GridPieceObjOwl_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_18344203d = '\x01';
  }
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  GridPieceObjOwl_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(GridPieceObjOwl_TypeInfo->static_fields,__this);
  pUVar1 = (UnityEngine_Behaviour_o *)(__this->fields).AnimController;
  if (pUVar1 != (UnityEngine_Behaviour_o *)0x0) {
    UnityEngine_Behaviour__set_enabled(pUVar1,true,(MethodInfo *)0x0);
    GridPieceObjOwl__SetFlying(__this,true,true,(MethodInfo *)0x0);
    pUVar1 = (UnityEngine_Behaviour_o *)(__this->fields).FlyingCol;
    if (pUVar1 != (UnityEngine_Behaviour_o *)0x0) {
      UnityEngine_Behaviour__set_enabled(pUVar1,false,(MethodInfo *)0x0);
      (__this->fields)._prevPhase = 6;
      pTVar2 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar2 != (TimeMgr_o *)0x0) {
        pDVar7 = (pTVar2->fields).OnGameSpeedChanged;
        pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
        System_Action___ctor__ICF34
                  (pSVar6,(Il2CppObject *)__this,
                   (intptr_t)Method_GridPieceObjOwl_OnGameSpeedChanged__,(MethodInfo *)0x0);
        pDVar7 = (DelegateUtl_NoArgsEvent_o *)
                 System_Delegate__Combine
                           ((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar6,
                            (MethodInfo *)0x0);
        if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          (pTVar2->fields).OnGameSpeedChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
          pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
        }
        else {
          pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
          if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar8 = pDVar7;
          }
          if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar7);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          (pTVar2->fields).OnGameSpeedChanged = pDVar8;
          pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
          if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar8 = pDVar7;
          }
          if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
        }
        thunk_FUN_180331db0(&(pTVar2->fields).OnGameSpeedChanged,pDVar8);
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar3 = GridMgr_TypeInfo->static_fields->I;
        if (pGVar3 != (GridMgr_o *)0x0) {
          pDVar7 = (pGVar3->fields).OnTacticsStateChanged;
          pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
          System_Action___ctor__ICF34
                    (pSVar6,(Il2CppObject *)__this,
                     (intptr_t)Method_GridPieceObjOwl_OnGameSpeedChanged__,(MethodInfo *)0x0);
          pDVar7 = (DelegateUtl_NoArgsEvent_o *)
                   System_Delegate__Combine
                             ((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar6,
                              (MethodInfo *)0x0);
          if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            (pGVar3->fields).OnTacticsStateChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
          }
          else {
            pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
            if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
              pDVar8 = pDVar7;
            }
            if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              FUN_1802b4830(pDVar7);
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            (pGVar3->fields).OnTacticsStateChanged = pDVar8;
            pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
            if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
              pDVar8 = pDVar7;
            }
            if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
          }
          thunk_FUN_180331db0(&(pGVar3->fields).OnTacticsStateChanged);
          if (DAT_183442042 == '\0') {
            FUN_1802b54c0(&GridMgr_TypeInfo);
            FUN_1802b54c0(&TimeMgr_TypeInfo);
            DAT_183442042 = '\x01';
          }
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar3 = GridMgr_TypeInfo->static_fields->I;
          if (pGVar3 != (GridMgr_o *)0x0) {
            iVar5 = GridMgr__GetTacticsState(pGVar3,(MethodInfo *)0x0);
            __this_00 = (__this->fields).AnimController;
            if (iVar5 == 0) {
              if (__this_00 == (UnityEngine_Animator_o *)0x0) goto LAB_180436e83;
              value = 0.0;
            }
            else {
              pTVar2 = TimeMgr_TypeInfo->static_fields->I;
              if ((pTVar2 == (TimeMgr_o *)0x0) || (__this_00 == (UnityEngine_Animator_o *)0x0))
              goto LAB_180436e83;
              value = (pTVar2->fields)._gameSpeed;
            }
            UnityEngine_Animator__set_speed(__this_00,value,(MethodInfo *)0x0);
            pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
            System_Action___ctor__ICF34
                      (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_GridPieceObjOwl_MyUpdate__,
                       (MethodInfo *)0x0);
            MECUtl__RunEmulateUpdate
                      (pSVar6,(UnityEngine_MonoBehaviour_o *)__this,&(__this->fields)._updateAnim,0,
                       (MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_180436e83:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== GridPieceObjOwl :: public override void RegisterColliders() { } | RVA 0x437740 | VA 0x180437740 | Ghidra 函数: GridPieceObjOwl$$RegisterColliders ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjOwl__RegisterColliders(GridPieceObjOwl_o *__this,MethodInfo *method)

{
  GridMgr_o *pGVar1;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar2;
  
  if (DAT_18344203e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Add__);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_18344203e = '\x01';
  }
  GridPieceObj__RegisterColliders((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  pGVar1 = GridMgr_TypeInfo->static_fields->I;
  if ((pGVar1 != (GridMgr_o *)0x0) &&
     (__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                  (pGVar1->fields).PieceColDict,
     __this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0)) {
    System_Collections_Generic_Dictionary<object,_object>__Add
              (__this_00,(Il2CppObject *)(__this->fields).FlyingCol,(Il2CppObject *)__this,
               (MethodInfo_1003100 *)
               Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Add__);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjOwl :: public override void DeregisterColliders() { } | RVA 0x4364D0 | VA 0x1804364D0 | Ghidra 函数: GridPieceObjOwl$$DeregisterColliders ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjOwl__DeregisterColliders(GridPieceObjOwl_o *__this,MethodInfo *method)

{
  GridMgr_o *pGVar1;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar2;
  
  if (DAT_18344203f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Remove__);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_18344203f = '\x01';
  }
  GridPieceObj__DeregisterColliders((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  pGVar1 = GridMgr_TypeInfo->static_fields->I;
  if ((pGVar1 != (GridMgr_o *)0x0) &&
     (__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                  (pGVar1->fields).PieceColDict,
     __this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0)) {
    System_Collections_Generic_Dictionary<object,_object>__Remove
              (__this_00,(Il2CppObject *)(__this->fields).FlyingCol,
               (MethodInfo_1008720 *)
               Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Remove__);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjOwl :: public override IEnumerator<float> _AnimateEntry(float delay = 0) { } | RVA 0x437FC0 | VA 0x180437FC0 | Ghidra 函数: GridPieceObjOwl$$_AnimateEntry ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjOwl___AnimateEntry(GridPieceObjOwl_o *__this,float delay,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442040 == '\0') {
    FUN_1802b54c0(&GridPieceObjOwl_<_AnimateEntry>d__25_TypeInfo);
    DAT_183442040 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjOwl_<_AnimateEntry>d__25_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjOwl :: public override void Reset() { } | RVA 0x4377E0 | VA 0x1804377E0 | Ghidra 函数: GridPieceObjOwl$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjOwl__Reset(GridPieceObjOwl_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  TimeMgr_o *pTVar1;
  GridMgr_o *pGVar2;
  BoxRangeViz_o *x;
  FXMgr_o *__this_00;
  code *pcVar3;
  bool bVar4;
  System_Action_o *pSVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  
  if (DAT_183442041 == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_GridPieceObjOwl_OnGameSpeedChanged__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442041 = '\x01';
  }
  GridPieceObj__Reset((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._flyAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  MEC_Timing__KillCoroutines
            ((MEC_CoroutineHandle_o)(__this->fields)._phaseAnim.fields._id,(MethodInfo *)0x0);
  MEC_Timing__KillCoroutines
            ((MEC_CoroutineHandle_o)(__this->fields)._updateAnim.fields._id,(MethodInfo *)0x0);
  pTVar1 = TimeMgr_TypeInfo->static_fields->I;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    pTVar1 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar1 == (TimeMgr_o *)0x0) goto LAB_180437b19;
    pDVar6 = (pTVar1->fields).OnGameSpeedChanged;
    pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar5,(Il2CppObject *)__this,(intptr_t)Method_GridPieceObjOwl_OnGameSpeedChanged__,
               (MethodInfo *)0x0);
    pDVar6 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Remove
                       ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar5,(MethodInfo *)0x0);
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pTVar1->fields).OnGameSpeedChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
      if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar7 = pDVar6;
      }
      if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar6);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      (pTVar1->fields).OnGameSpeedChanged = pDVar7;
      pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
      if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar7 = pDVar6;
      }
      if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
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
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pGVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar2 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar2 == (GridMgr_o *)0x0) goto LAB_180437b19;
    pDVar6 = (pGVar2->fields).OnTacticsStateChanged;
    pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar5,(Il2CppObject *)__this,(intptr_t)Method_GridPieceObjOwl_OnGameSpeedChanged__,
               (MethodInfo *)0x0);
    pDVar6 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Remove
                       ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar5,(MethodInfo *)0x0);
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pGVar2->fields).OnTacticsStateChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
      if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar7 = pDVar6;
      }
      if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar6);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      (pGVar2->fields).OnTacticsStateChanged = pDVar7;
      pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
      if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar7 = pDVar6;
      }
      if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pGVar2->fields).OnTacticsStateChanged);
  }
  x = (__this->fields)._dangerMarker;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    __this_00 = FXMgr_TypeInfo->static_fields->I;
    if (__this_00 == (FXMgr_o *)0x0) {
LAB_180437b19:
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    FXMgr__RemoveBoxRangeViz(__this_00,(__this->fields)._dangerMarker,(MethodInfo *)0x0);
    (__this->fields)._dangerMarker = (BoxRangeViz_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields)._dangerMarker,0);
  }
  return;
}

/* ==================== GridPieceObjOwl :: private void OnGameSpeedChanged() { } | RVA 0x4375F0 | VA 0x1804375F0 | Ghidra 函数: GridPieceObjOwl$$OnGameSpeedChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjOwl__OnGameSpeedChanged(GridPieceObjOwl_o *__this,MethodInfo *method)

{
  GridMgr_o *__this_00;
  TimeMgr_o *pTVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  int32_t iVar4;
  
  if (DAT_183442042 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183442042 = '\x01';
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

/* ==================== GridPieceObjOwl :: public override bool ShouldDestroyPieceOnTouch() { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== GridPieceObjOwl :: public void SetPhase(OwlPhase ph) { } | RVA 0x437D10 | VA 0x180437D10 | Ghidra 函数: GridPieceObjOwl$$SetPhase ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjOwl__SetPhase(GridPieceObjOwl_o *__this,int32_t ph,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  GridPieceObjOwl___RunSpawn_d__43_c *pGVar2;
  
  if (DAT_183442043 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442043 = '\x01';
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
    pGVar2 = (GridPieceObjOwl___RunSpawn_d__43_c *)GridPieceObjOwl_<_RunIdle>d__38_TypeInfo;
    if (DAT_18344204b == '\0') {
      FUN_1802b54c0(&GridPieceObjOwl_<_RunIdle>d__38_TypeInfo);
      DAT_18344204b = '\x01';
      pGVar2 = (GridPieceObjOwl___RunSpawn_d__43_c *)GridPieceObjOwl_<_RunIdle>d__38_TypeInfo;
    }
    break;
  case 1:
    pGVar2 = (GridPieceObjOwl___RunSpawn_d__43_c *)
             GridPieceObjOwl_<_RunFlyingShootingArc>d__40_TypeInfo;
    if (DAT_18344204c == '\0') {
      FUN_1802b54c0(&GridPieceObjOwl_<_RunFlyingShootingArc>d__40_TypeInfo);
      DAT_18344204c = '\x01';
      pGVar2 = (GridPieceObjOwl___RunSpawn_d__43_c *)
               GridPieceObjOwl_<_RunFlyingShootingArc>d__40_TypeInfo;
    }
    break;
  case 2:
    pGVar2 = (GridPieceObjOwl___RunSpawn_d__43_c *)GridPieceObjOwl_<_RunLaser>d__41_TypeInfo;
    if (DAT_18344204d == '\0') {
      FUN_1802b54c0(&GridPieceObjOwl_<_RunLaser>d__41_TypeInfo);
      DAT_18344204d = '\x01';
      pGVar2 = (GridPieceObjOwl___RunSpawn_d__43_c *)GridPieceObjOwl_<_RunLaser>d__41_TypeInfo;
    }
    break;
  case 3:
    pGVar2 = (GridPieceObjOwl___RunSpawn_d__43_c *)GridPieceObjOwl_<_RunDashing>d__42_TypeInfo;
    if (DAT_18344204e == '\0') {
      FUN_1802b54c0(&GridPieceObjOwl_<_RunDashing>d__42_TypeInfo);
      DAT_18344204e = '\x01';
      pGVar2 = (GridPieceObjOwl___RunSpawn_d__43_c *)GridPieceObjOwl_<_RunDashing>d__42_TypeInfo;
    }
    break;
  case 4:
    pGVar2 = GridPieceObjOwl_<_RunSpawn>d__43_TypeInfo;
    if (DAT_18344204f == '\0') {
      FUN_1802b54c0(&GridPieceObjOwl_<_RunSpawn>d__43_TypeInfo);
      DAT_18344204f = '\x01';
      pGVar2 = GridPieceObjOwl_<_RunSpawn>d__43_TypeInfo;
    }
    break;
  case 5:
    pGVar2 = (GridPieceObjOwl___RunSpawn_d__43_c *)
             GridPieceObjOwl_<_RunFlyingShootingMagic>d__44_TypeInfo;
    if (DAT_183442050 == '\0') {
      FUN_1802b54c0(&GridPieceObjOwl_<_RunFlyingShootingMagic>d__44_TypeInfo);
      DAT_183442050 = '\x01';
      pGVar2 = (GridPieceObjOwl___RunSpawn_d__43_c *)
               GridPieceObjOwl_<_RunFlyingShootingMagic>d__44_TypeInfo;
    }
    break;
  default:
    goto LAB_180437edc;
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
LAB_180437edc:
  return;
}

/* ==================== GridPieceObjOwl :: public override bool CanApplyStatusEffect(StatusEffect ef) { } | RVA 0x436460 | VA 0x180436460 | Ghidra 函数: GridPieceObjOwl$$CanApplyStatusEffect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjOwl__CanApplyStatusEffect
               (GridPieceObjOwl_o *__this,StatusEffect_o *ef,MethodInfo *method)

{
  int32_t ef_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_183442044 == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183442044 = '\x01';
  }
  if (ef != (StatusEffect_o *)0x0) {
    if ((ef->fields).Type == 7) {
      return false;
    }
    ef_00 = (ef->fields).Type;
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = StatUtl__IsFreezeEffect(ef_00,(MethodInfo *)0x0);
    return !bVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}

/* ==================== GridPieceObjOwl :: private void MyUpdate() { } | RVA 0x436EC0 | VA 0x180436EC0 | Ghidra 函数: GridPieceObjOwl$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjOwl__MyUpdate(GridPieceObjOwl_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  GridPieceInst_o *pGVar4;
  GridMgr_o *pGVar5;
  TimeMgr_o *pTVar6;
  BattleSaveData_o *pBVar7;
  code *pcVar8;
  bool bVar9;
  int32_t iVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  UnityEngine_Vector3_o UStack_b8;
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_Vector3_o aUStack_98 [12];
  
  if (DAT_183442045 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183442045 = '\x01';
  }
  if ((__this->fields).IsFlying == false) {
                    /* WARNING: Could not recover jumptable at 0x00018043752e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(__this->klass->vtable)._26_DestroyTouchingPieces.methodPtr)
              (__this,(__this->klass->vtable)._26_DestroyTouchingPieces.method);
    return;
  }
  pGVar4 = (__this->fields).super.Inst;
  if (pGVar4 == (GridPieceInst_o *)0x0) goto LAB_180437531;
  if ((pGVar4->fields).CurState == 4) {
    return;
  }
  if ((((__this->fields).CurPhase != 0) && ((__this->fields).CurPhase != 1)) &&
     ((__this->fields).CurPhase != 5)) {
    return;
  }
  if ((__this->fields)._isTransitioning != false) {
    return;
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  pGVar5 = GridMgr_TypeInfo->static_fields->I;
  if (pGVar5 == (GridMgr_o *)0x0) goto LAB_180437531;
  bVar9 = GridMgr__ShouldTimeMoveForward(pGVar5,(MethodInfo *)0x0);
  if (!bVar9) {
    return;
  }
  fVar13 = (__this->fields).Velocity.fields.x;
  fVar15 = (__this->fields).Velocity.fields.y;
  pTVar6 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_180437531;
  fVar1 = (pTVar6->fields)._gameDeltaTime;
  pUVar11 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_180437531;
  pUVar12 = UnityEngine_Transform__get_position(&UStack_a8,pUVar11,(MethodInfo *)0x0);
  UStack_b8.fields.x = (pUVar12->fields).x;
  UStack_b8.fields.y = (pUVar12->fields).y;
  fVar2 = (pUVar12->fields).z;
  fVar16 = fVar13 * fVar1 + (float)UStack_b8.fields._0_8_;
  fVar15 = fVar15 * fVar1 + SUB84(UStack_b8.fields._0_8_,4);
  fVar13 = GridPieceObjOwl__GetMaxX(__this,(MethodInfo *)0x0);
  if (fVar13 <= fVar16) {
    (__this->fields).TgtVelocity.fields.x = (float)((uint)(__this->fields).MaxSpeed ^ 0x80000000);
LAB_180437112:
    pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar7 == (BattleSaveData_o *)0x0) goto LAB_180437531;
    fVar13 = (pBVar7->fields).ElapsedTime;
    fVar14 = UnityEngine_Random__Range(0.5,4.0,(MethodInfo *)0x0);
    (__this->fields)._nextXChangeTime = fVar14 + fVar13;
  }
  else {
    if (DAT_183442047 == '\0') {
      FUN_1802b54c0(&GridMgr_TypeInfo);
      DAT_183442047 = '\x01';
    }
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pGVar5 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar5 == (GridMgr_o *)0x0) goto LAB_180437531;
    if (fVar16 <= (pGVar5->fields).LeftBorderX + 5.0) {
      (__this->fields).TgtVelocity.fields.x = (__this->fields).MaxSpeed;
      goto LAB_180437112;
    }
  }
  if (DAT_183442047 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_183442047 = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pGVar5 = GridMgr_TypeInfo->static_fields->I;
  if (pGVar5 == (GridMgr_o *)0x0) goto LAB_180437531;
  fVar13 = (pGVar5->fields).LeftBorderX + 5.0;
  fVar14 = GridPieceObjOwl__GetMaxX(__this,(MethodInfo *)0x0);
  if ((fVar13 <= fVar16) && (fVar13 = fVar16, fVar14 < fVar16)) {
    fVar13 = fVar14;
  }
  pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar7 == (BattleSaveData_o *)0x0) goto LAB_180437531;
  fVar16 = (pBVar7->fields).ElapsedTime;
  if ((__this->fields)._nextXChangeTime <= fVar16) {
    fVar14 = UnityEngine_Random__Range(0.5,4.0,(MethodInfo *)0x0);
    (__this->fields)._nextXChangeTime = fVar14 + fVar16;
    fVar16 = (__this->fields).TgtVelocity.fields.x;
    if (fVar16 == 0.0) {
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar10 = Mathk__RandomSign((MethodInfo *)0x0);
      fVar16 = (float)iVar10;
    }
    else {
      fVar16 = (float)((uint)fVar16 ^ 0x80000000);
    }
    (__this->fields).TgtVelocity.fields.x = fVar16;
  }
  fVar16 = GridPieceObjOwl__GetMaxY(__this,(MethodInfo *)0x0);
  if (fVar16 <= fVar15) {
    (__this->fields).TgtVelocity.fields.y = (float)((uint)(__this->fields).MaxSpeed ^ 0x80000000);
LAB_1804372a2:
    pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar7 == (BattleSaveData_o *)0x0) goto LAB_180437531;
    fVar16 = (pBVar7->fields).ElapsedTime;
    fVar14 = UnityEngine_Random__Range(0.5,3.0,(MethodInfo *)0x0);
    (__this->fields)._nextYChangeTime = fVar14 + fVar16;
  }
  else {
    fVar16 = GridPieceObjOwl__GetMinY(__this,(MethodInfo *)0x0);
    if (fVar15 <= fVar16) {
      (__this->fields).TgtVelocity.fields.y = (__this->fields).MaxSpeed;
      goto LAB_1804372a2;
    }
  }
  pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar7 == (BattleSaveData_o *)0x0) goto LAB_180437531;
  fVar16 = (pBVar7->fields).ElapsedTime;
  if ((__this->fields)._nextYChangeTime <= fVar16) {
    fVar14 = UnityEngine_Random__Range(0.5,3.0,(MethodInfo *)0x0);
    (__this->fields)._nextYChangeTime = fVar14 + fVar16;
    if ((__this->fields).TgtVelocity.fields.y == 0.0) {
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar10 = Mathk__RandomSign((MethodInfo *)0x0);
      fVar16 = (float)iVar10;
    }
    else {
      fVar16 = UnityEngine_Random__get_value((MethodInfo *)0x0);
      if (0.5 <= fVar16) {
        (__this->fields).TgtVelocity.fields.y = 0.0;
        goto LAB_180437390;
      }
      fVar16 = (float)((uint)(__this->fields).TgtVelocity.fields.y ^ 0x80000000);
    }
    (__this->fields).TgtVelocity.fields.y = fVar16;
  }
LAB_180437390:
  fVar16 = GridPieceObjOwl__GetMinY(__this,(MethodInfo *)0x0);
  fVar14 = GridPieceObjOwl__GetMaxY(__this,(MethodInfo *)0x0);
  if ((fVar16 <= fVar15) && (fVar16 = fVar15, fVar14 < fVar15)) {
    fVar16 = fVar14;
  }
  pUVar11 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pUVar11 == (UnityEngine_Transform_o *)0x0) {
LAB_180437531:
    FUN_1802b5710();
    pcVar8 = (code *)swi(3);
    (*pcVar8)();
    return;
  }
  UStack_b8.fields.y = fVar16;
  UStack_b8.fields.x = fVar13;
  UStack_b8.fields.z = fVar1 * 0.0 + fVar2;
  UnityEngine_Transform__set_position(pUVar11,&UStack_b8,(MethodInfo *)0x0);
  fVar13 = (__this->fields).TgtVelocity.fields.x - (__this->fields).Velocity.fields.x;
  fVar15 = (__this->fields).TgtVelocity.fields.y - (__this->fields).Velocity.fields.y;
  if (9.999999e-11 <= fVar15 * fVar15 + fVar13 * fVar13) {
    pTVar6 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_180437531;
    UStack_b8.fields.y = (__this->fields).TgtVelocity.fields.y;
    UStack_b8.fields.x = (__this->fields).TgtVelocity.fields.x;
    UStack_a8.fields.y = (__this->fields).Velocity.fields.y;
    UStack_a8.fields.x = (__this->fields).Velocity.fields.x;
    UStack_b8.fields.z = 0.0;
    UStack_a8.fields.z = 0.0;
    pUVar12 = UnityEngine_Vector3__Slerp
                        (aUStack_98,&UStack_a8,&UStack_b8,(pTVar6->fields)._gameDeltaTime,
                         (MethodInfo *)0x0);
    uVar3._0_4_ = (pUVar12->fields).x;
    uVar3._4_4_ = (pUVar12->fields).y;
    (__this->fields).Velocity.fields.x = (float)uVar3;
    (__this->fields).Velocity.fields.y = (float)((ulonglong)uVar3 >> 0x20);
  }
  return;
}

/* ==================== GridPieceObjOwl :: public override void DestroyTouchingPieces() { } | RVA 0x436560 | VA 0x180436560 | Ghidra 函数: GridPieceObjOwl$$DestroyTouchingPieces ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjOwl__DestroyTouchingPieces(GridPieceObjOwl_o *__this,MethodInfo *method)

{
  ColMgr_o *pCVar1;
  System_Collections_Generic_List_Collider2D____o *__this_00;
  GridMgr_o *pGVar2;
  System_Collections_Generic_Dictionary_object__int__o *__this_01;
  System_Collections_Generic_Dictionary_object__object__o *__this_02;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  int32_t iVar6;
  int64_t iVar7;
  Il2CppObject *pIVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  int32_t aiStackX_8 [2];
  
  if (DAT_183442046 == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                 );
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
    DAT_183442046 = '\x01';
  }
  uVar9 = 0;
  aiStackX_8[0] = 0;
  GridPieceObj__DestroyTouchingPieces((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  if ((__this->fields).IsFlying == false) {
    return;
  }
  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pCVar1 = ColMgr_TypeInfo->static_fields->I;
  if (pCVar1 != (ColMgr_o *)0x0) {
    iVar6 = ColMgr__OverlapCollider
                      (pCVar1,(__this->fields).FlyingCol,
                       ColMgr_TypeInfo->static_fields->kLayerMaskEnemies,aiStackX_8,
                       (MethodInfo *)0x0);
    if (0 < iVar6) {
      lVar11 = 0x20;
      uVar10 = uVar9;
      do {
        if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(ColMgr_TypeInfo);
        }
        pCVar1 = ColMgr_TypeInfo->static_fields->I;
        if (((pCVar1 == (ColMgr_o *)0x0) ||
            (__this_00 = (pCVar1->fields).ColAlloc,
            __this_00 == (System_Collections_Generic_List_Collider2D____o *)0x0)) ||
           (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)__this_00,aiStackX_8[0],
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<Collider2D[]>_get_Item__),
           iVar7 == 0)) goto LAB_1804367f5;
        if (*(uint *)(iVar7 + 0x18) <= (uint)uVar10) {
          FUN_1802b5700();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        pIVar8 = *(Il2CppObject **)(lVar11 + iVar7);
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar2 = GridMgr_TypeInfo->static_fields->I;
        if ((pGVar2 == (GridMgr_o *)0x0) ||
           (__this_01 = (System_Collections_Generic_Dictionary_object__int__o *)
                        (pGVar2->fields).PieceColDict,
           __this_01 == (System_Collections_Generic_Dictionary_object__int__o *)0x0))
        goto LAB_1804367f5;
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
                                 ), pIVar8 == (Il2CppObject *)0x0)) goto LAB_1804367f5;
          cVar5 = (*pIVar8->klass->vtable[0x33].methodPtr)(pIVar8);
          if (cVar5 == '\0') {
            if ((GridPieceInst_o *)pIVar8[6].monitor == (GridPieceInst_o *)0x0) goto LAB_1804367f5;
            GridPieceInst__InstantKill((GridPieceInst_o *)pIVar8[6].monitor,false,(MethodInfo *)0x0)
            ;
          }
        }
        uVar10 = (ulonglong)((uint)uVar10 + 1);
        uVar9 = uVar9 + 1;
        lVar11 = lVar11 + 8;
      } while ((longlong)uVar9 < (longlong)iVar6);
    }
    if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(ColMgr_TypeInfo);
    }
    pCVar1 = ColMgr_TypeInfo->static_fields->I;
    if (pCVar1 != (ColMgr_o *)0x0) {
      ColMgr__ReleaseColAlloc(pCVar1,aiStackX_8[0],(MethodInfo *)0x0);
      return;
    }
  }
LAB_1804367f5:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GridPieceObjOwl :: private float GetMinX() { } | RVA 0x436A30 | VA 0x180436A30 | Ghidra 函数: GridPieceObjOwl$$GetMinX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridPieceObjOwl__GetMinX(GridPieceObjOwl_o *__this,MethodInfo *method)

{
  GridMgr_o *pGVar1;
  code *pcVar2;
  float fVar3;
  
  if (DAT_183442047 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_183442047 = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  pGVar1 = GridMgr_TypeInfo->static_fields->I;
  if (pGVar1 != (GridMgr_o *)0x0) {
    return (pGVar1->fields).LeftBorderX + 5.0;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}

/* ==================== GridPieceObjOwl :: private float GetMaxX() { } | RVA 0x436940 | VA 0x180436940 | Ghidra 函数: GridPieceObjOwl$$GetMaxX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridPieceObjOwl__GetMaxX(GridPieceObjOwl_o *__this,MethodInfo *method)

{
  GridMgr_o *pGVar1;
  code *pcVar2;
  float fVar3;
  
  if (DAT_183442048 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_183442048 = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  pGVar1 = GridMgr_TypeInfo->static_fields->I;
  if (pGVar1 != (GridMgr_o *)0x0) {
    return (pGVar1->fields).RightBorderX - 5.0;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}

/* ==================== GridPieceObjOwl :: private float GetMinY() { } | RVA 0x436AA0 | VA 0x180436AA0 | Ghidra 函数: GridPieceObjOwl$$GetMinY ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridPieceObjOwl__GetMinY(GridPieceObjOwl_o *__this,MethodInfo *method)

{
  GridMgr_o *__this_00;
  code *pcVar1;
  float fVar2;
  
  if (DAT_183442049 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_183442049 = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  __this_00 = GridMgr_TypeInfo->static_fields->I;
  if (__this_00 != (GridMgr_o *)0x0) {
    fVar2 = GridMgr__GetWorldY(__this_00,7.0,1.0,-1.0,(MethodInfo *)0x0);
    return fVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  fVar2 = (float)(*pcVar1)();
  return fVar2;
}

/* ==================== GridPieceObjOwl :: private float GetMaxY() { } | RVA 0x4369B0 | VA 0x1804369B0 | Ghidra 函数: GridPieceObjOwl$$GetMaxY ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridPieceObjOwl__GetMaxY(GridPieceObjOwl_o *__this,MethodInfo *method)

{
  GridMgr_o *__this_00;
  code *pcVar1;
  float fVar2;
  
  if (DAT_18344204a == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_18344204a = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  __this_00 = GridMgr_TypeInfo->static_fields->I;
  if (__this_00 != (GridMgr_o *)0x0) {
    fVar2 = GridMgr__GetWorldY(__this_00,10.0,1.0,-1.0,(MethodInfo *)0x0);
    return fVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  fVar2 = (float)(*pcVar1)();
  return fVar2;
}

/* ==================== GridPieceObjOwl :: public override void UpdateWalk() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjOwl :: private IEnumerator<float> _RunIdle() { } | RVA 0x438180 | VA 0x180438180 | Ghidra 函数: GridPieceObjOwl$$_RunIdle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjOwl___RunIdle(GridPieceObjOwl_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344204b == '\0') {
    FUN_1802b54c0(&GridPieceObjOwl_<_RunIdle>d__38_TypeInfo);
    DAT_18344204b = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjOwl_<_RunIdle>d__38_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjOwl :: private IEnumerator<float> _RunFlyingShootingArc() { } | RVA 0x4380A0 | VA 0x1804380A0 | Ghidra 函数: GridPieceObjOwl$$_RunFlyingShootingArc ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjOwl___RunFlyingShootingArc(GridPieceObjOwl_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344204c == '\0') {
    FUN_1802b54c0(&GridPieceObjOwl_<_RunFlyingShootingArc>d__40_TypeInfo);
    DAT_18344204c = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjOwl_<_RunFlyingShootingArc>d__40_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjOwl :: private IEnumerator<float> _RunLaser() { } | RVA 0x4381F0 | VA 0x1804381F0 | Ghidra 函数: GridPieceObjOwl$$_RunLaser ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjOwl___RunLaser(GridPieceObjOwl_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344204d == '\0') {
    FUN_1802b54c0(&GridPieceObjOwl_<_RunLaser>d__41_TypeInfo);
    DAT_18344204d = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjOwl_<_RunLaser>d__41_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjOwl :: private IEnumerator<float> _RunDashing() { } | RVA 0x438030 | VA 0x180438030 | Ghidra 函数: GridPieceObjOwl$$_RunDashing ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjOwl___RunDashing(GridPieceObjOwl_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344204e == '\0') {
    FUN_1802b54c0(&GridPieceObjOwl_<_RunDashing>d__42_TypeInfo);
    DAT_18344204e = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjOwl_<_RunDashing>d__42_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjOwl :: private IEnumerator<float> _RunSpawn() { } | RVA 0x438260 | VA 0x180438260 | Ghidra 函数: GridPieceObjOwl$$_RunSpawn ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjOwl___RunSpawn(GridPieceObjOwl_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344204f == '\0') {
    FUN_1802b54c0(&GridPieceObjOwl_<_RunSpawn>d__43_TypeInfo);
    DAT_18344204f = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjOwl_<_RunSpawn>d__43_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjOwl :: private IEnumerator<float> _RunFlyingShootingMagic() { } | RVA 0x438110 | VA 0x180438110 | Ghidra 函数: GridPieceObjOwl$$_RunFlyingShootingMagic ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjOwl___RunFlyingShootingMagic(GridPieceObjOwl_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442050 == '\0') {
    FUN_1802b54c0(&GridPieceObjOwl_<_RunFlyingShootingMagic>d__44_TypeInfo);
    DAT_183442050 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjOwl_<_RunFlyingShootingMagic>d__44_TypeInfo)
  ;
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjOwl :: private void SetFlying(bool isFlying, bool immediate = False) { } | RVA 0x437B50 | VA 0x180437B50 | Ghidra 函数: GridPieceObjOwl$$SetFlying ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjOwl__SetFlying
               (GridPieceObjOwl_o *__this,bool isFlying,bool immediate,MethodInfo *method)

{
  UnityEngine_Behaviour_o *__this_00;
  GridSpriteObj_o *__this_01;
  UnityEngine_Animator_o *__this_02;
  code *pcVar1;
  GridPieceObj_Fields *pGVar2;
  MEC_CoroutineHandle_o MVar3;
  Il2CppObject *msg;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183442051 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10535);
    DAT_183442051 = '\x01';
  }
  if ((__this->fields).IsFlying != isFlying) {
    MVar3.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._flyAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar3,(MethodInfo *)0x0);
    if (immediate) {
      __this_00 = (UnityEngine_Behaviour_o *)(__this->fields).super.Col;
      (__this->fields).IsFlying = isFlying;
      if (__this_00 != (UnityEngine_Behaviour_o *)0x0) {
        UnityEngine_Behaviour__set_enabled(__this_00,!isFlying,(MethodInfo *)0x0);
        __this_01 = (__this->fields).super.SpriteObj;
        pGVar2 = &(__this->fields).super;
        (pGVar2->_defaultSpritePos).fields.x = 0.0;
        (pGVar2->_defaultSpritePos).fields.y = 0.0;
        (__this->fields).super._defaultSpritePos.fields.z = -1.5;
        if ((__this_01 != (GridSpriteObj_o *)0x0) &&
           (__this_03 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
           __this_03 != (UnityEngine_Transform_o *)0x0)) {
          UStack_18.fields.z = (__this->fields).super._defaultSpritePos.fields.z;
          pGVar2 = &(__this->fields).super;
          UStack_18.fields.x = (pGVar2->_defaultSpritePos).fields.x;
          UStack_18.fields.y = (pGVar2->_defaultSpritePos).fields.y;
          UnityEngine_Transform__set_localPosition(__this_03,&UStack_18,(MethodInfo *)0x0);
          __this_02 = (__this->fields).AnimController;
          if (__this_02 != (UnityEngine_Animator_o *)0x0) {
            UnityEngine_Animator__SetBool(__this_02,StringLiteral_10535,!isFlying,(MethodInfo *)0x0)
            ;
            return;
          }
        }
      }
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    if ((bool)DAT_183442052 == immediate) {
      FUN_1802b54c0(&GridPieceObjOwl_<_TransitionFlying>d__48_TypeInfo);
      DAT_183442052 = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjOwl_<_TransitionFlying>d__48_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[2].klass = (Il2CppClass *)__this;
    thunk_FUN_180331db0(msg + 2);
    *(bool *)&msg[1].monitor = isFlying;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar3 = MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    (__this->fields)._flyAnim.fields._id = (int32_t)MVar3.fields._id;
  }
  return;
}

/* ==================== GridPieceObjOwl :: private IEnumerator<float> _TransitionFlying(bool newFlying) { } | RVA 0x4382D0 | VA 0x1804382D0 | Ghidra 函数: GridPieceObjOwl$$_TransitionFlying ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjOwl___TransitionFlying(GridPieceObjOwl_o *__this,bool newFlying,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442052 == '\0') {
    FUN_1802b54c0(&GridPieceObjOwl_<_TransitionFlying>d__48_TypeInfo);
    DAT_183442052 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjOwl_<_TransitionFlying>d__48_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  *(bool *)&msg[1].monitor = newFlying;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjOwl :: private void SetSortLayer(SortLayerType t) { } | RVA 0x437F10 | VA 0x180437F10 | Ghidra 函数: GridPieceObjOwl$$SetSortLayer ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjOwl__SetSortLayer(GridPieceObjOwl_o *__this,int32_t t,MethodInfo *method)

{
  GridSpriteObj_o *pGVar1;
  longlong lVar2;
  code *pcVar3;
  SubGridPieceObj_array *pSVar4;
  uint uVar5;
  longlong lVar6;
  
  pGVar1 = (__this->fields).super.SpriteObj;
  if (pGVar1 != (GridSpriteObj_o *)0x0) {
    GridSpriteObj__SetSortLayer(pGVar1,t,(MethodInfo *)0x0);
    pSVar4 = (__this->fields).super.Children;
    uVar5 = 0;
    if (pSVar4 != (SubGridPieceObj_array *)0x0) {
      lVar6 = 0x20;
      while( true ) {
        if (*(int *)&pSVar4->max_length <= (int)uVar5) {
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
           (pGVar1 = *(GridSpriteObj_o **)(lVar2 + 0x70), pGVar1 == (GridSpriteObj_o *)0x0)) break;
        GridSpriteObj__SetSortLayer(pGVar1,t,(MethodInfo *)0x0);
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

/* ==================== GridPieceObjOwl :: public override float GetCharLocalTopZ() { } | RVA 0x436920 | VA 0x180436920 | Ghidra 函数: GridPieceObjOwl$$GetCharLocalTopZ ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridPieceObjOwl__GetCharLocalTopZ(GridPieceObjOwl_o *__this,MethodInfo *method)

{
  return (__this->fields).super._defaultSpritePos.fields.z - 2.0;
}

/* ==================== GridPieceObjOwl :: public override void Die(bool runDeathAnim) { } | RVA 0x436810 | VA 0x180436810 | Ghidra 函数: GridPieceObjOwl$$Die ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjOwl__Die(GridPieceObjOwl_o *__this,bool runDeathAnim,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  AudioMgr_o *__this_00;
  UnityEngine_Animator_o *__this_01;
  code *pcVar1;
  
  if (DAT_183442053 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14871);
    FUN_1802b54c0(&StringLiteral_9311);
    DAT_183442053 = '\x01';
  }
  GridPieceObj__Die((GridPieceObj_o *)__this,runDeathAnim,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._updateAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  __this_00 = AudioMgr_TypeInfo->static_fields->I;
  if (__this_00 != (AudioMgr_o *)0x0) {
    AudioMgr__PlayEvent(__this_00,StringLiteral_9311,(UnityEngine_Transform_o *)0x0,1.0,
                        (MethodInfo *)0x0);
    __this_01 = (__this->fields).AnimController;
    if (__this_01 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetTrigger(__this_01,StringLiteral_14871,(MethodInfo *)0x0);
      MEC_Timing__KillCoroutines
                ((MEC_CoroutineHandle_o)(__this->fields)._phaseAnim.fields._id,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjOwl :: public override void PlayHitSFX(Vector3 hitPos) { } | RVA 0x4376B0 | VA 0x1804376B0 | Ghidra 函数: GridPieceObjOwl$$PlayHitSFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjOwl__PlayHitSFX
               (GridPieceObjOwl_o *__this,UnityEngine_Vector3_o *hitPos,MethodInfo *method)

{
  AudioMgr_o *__this_00;
  code *pcVar1;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183442054 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9325);
    DAT_183442054 = '\x01';
  }
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  __this_00 = AudioMgr_TypeInfo->static_fields->I;
  if (__this_00 != (AudioMgr_o *)0x0) {
    UStack_18.fields.x = (hitPos->fields).x;
    UStack_18.fields.y = (hitPos->fields).y;
    UStack_18.fields.z = (hitPos->fields).z;
    AudioMgr__PlayEvent(__this_00,StringLiteral_9325,&UStack_18,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjOwl :: private void OnEventEmitted(AnimEventId animId) { } | RVA 0x437540 | VA 0x180437540 | Ghidra 函数: GridPieceObjOwl$$OnEventEmitted ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjOwl__OnEventEmitted(GridPieceObjOwl_o *__this,int32_t animId,MethodInfo *method)

{
  AudioMgr_o *__this_00;
  code *pcVar1;
  UnityEngine_Transform_o *tgtXfm;
  
  if (DAT_183442055 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9318);
    DAT_183442055 = '\x01';
  }
  if ((animId == 3) && ((__this->fields).CurPhase != 3)) {
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    __this_00 = AudioMgr_TypeInfo->static_fields->I;
    tgtXfm = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_00 == (AudioMgr_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    AudioMgr__PlayEvent(__this_00,StringLiteral_9318,tgtXfm,1.0,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== GridPieceObjOwl :: public void .ctor() { } | RVA 0x438350 | VA 0x180438350 | Ghidra 函数: GridPieceObjOwl$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjOwl___ctor(GridPieceObjOwl_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Vector3__o *__this_00;
  
  if (DAT_183442056 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector3>_TypeInfo);
    DAT_183442056 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_Vector3__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector3>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector3>__ctor__);
  (__this->fields)._spawnPos = __this_00;
  thunk_FUN_180331db0(&(__this->fields)._spawnPos);
  (__this->fields).MaxSpeed = 3.0;
  (__this->fields).Velocity.fields.x = 1.0;
  (__this->fields).Velocity.fields.y = 1.0;
  (__this->fields).TgtVelocity.fields.x = 1.0;
  (__this->fields).TgtVelocity.fields.y = 1.0;
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjOwl.<_AnimateEntry>d__25 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjOwl.<_AnimateEntry>d__25 :: private bool MoveNext() { } | RVA 0x43DE60 | VA 0x18043DE60 | Ghidra 函数: GridPieceObjOwl.<_AnimateEntry>d__25$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjOwl_<_AnimateEntry>d__25__MoveNext
               (GridPieceObjOwl___AnimateEntry_d__25_o *__this,MethodInfo *method)

{
  float *pfVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  GridPieceObjOwl_o *__this_00;
  GridPieceInst_o *pGVar5;
  UnityEngine_Behaviour_o *__this_01;
  InGameUI_o *__this_02;
  GridMgr_o *pGVar6;
  ThreadSafeRandom_o *__this_03;
  code *pcVar7;
  float fVar8;
  undefined uVar9;
  int32_t ph;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  float fVar12;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183442057 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    DAT_183442057 = '\x01';
  }
  iVar4 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar4 == 0) {
    (__this->fields).__1__state = -1;
    if ((__this_00 == (GridPieceObjOwl_o *)0x0) ||
       (pGVar5 = (__this_00->fields).super.Inst, pGVar5 == (GridPieceInst_o *)0x0))
    goto LAB_18043e10b;
    GridPieceInst__SetState(pGVar5,4,(MethodInfo *)0x0);
    pUVar10 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_18043e10b;
    pUVar11 = UnityEngine_Transform__get_position(aUStack_28,pUVar10,(MethodInfo *)0x0);
    fVar12 = (pUVar11->fields).z;
    fVar8 = (pUVar11->fields).y;
    (__this->fields)._tgtPos_5__2.fields.x = (pUVar11->fields).x;
    (__this->fields)._tgtPos_5__2.fields.y = fVar8;
    (__this->fields)._tgtPos_5__2.fields.z = fVar12;
    __this_01 = (UnityEngine_Behaviour_o *)(__this_00->fields).super.Col;
    if (__this_01 == (UnityEngine_Behaviour_o *)0x0) goto LAB_18043e10b;
    UnityEngine_Behaviour__set_enabled(__this_01,false,(MethodInfo *)0x0);
    uVar2._0_4_ = (__this->fields)._tgtPos_5__2.fields.x;
    uVar2._4_4_ = (__this->fields)._tgtPos_5__2.fields.y;
    aUStack_28[0].fields.z = (__this->fields)._tgtPos_5__2.fields.z + 0.0;
    aUStack_28[0].fields.y = (float)((ulonglong)uVar2 >> 0x20) + 15.0;
    aUStack_28[0].fields.x = (float)uVar2 + 0.0;
    GridPieceObj__SetPosition((GridPieceObj_o *)__this_00,aUStack_28,(MethodInfo *)0x0);
    __this_02 = InGameUI_TypeInfo->static_fields->I;
    if (__this_02 == (InGameUI_o *)0x0) goto LAB_18043e10b;
    InGameUI__ActivateBossBar(__this_02,(GridPieceObj_o *)__this_00,(MethodInfo *)0x0);
  }
  else {
    if (iVar4 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjOwl_o *)0x0) goto LAB_18043e10b;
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
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar6 = GridMgr_TypeInfo->static_fields->I;
        if ((pGVar6 != (GridMgr_o *)0x0) &&
           (__this_03 = (pGVar6->fields).MiscRndThreadSafe, __this_03 != (ThreadSafeRandom_o *)0x0))
        {
          ph = ThreadSafeRandom__RandomRange(__this_03,1,6,(MethodInfo *)0x0);
          GridPieceObjOwl__SetPhase(__this_00,ph,(MethodInfo *)0x0);
          return false;
        }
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
LAB_18043e10b:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar9 = (*pcVar7)();
  return (bool)uVar9;
}

/* ==================== GridPieceObjOwl.<_AnimateEntry>d__25 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjOwl.<_AnimateEntry>d__25 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x43E120 | VA 0x18043E120 | Ghidra 函数: GridPieceObjOwl.<_AnimateEntry>d__25$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjOwl_<_AnimateEntry>d__25__System_Collections_IEnumerator_Reset
               (GridPieceObjOwl___AnimateEntry_d__25_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjOwl_<_AnimateEntry>d__25_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjOwl.<_AnimateEntry>d__25 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== GridPieceObjOwl.<_RunDashing>d__42 :: private bool MoveNext() { } | RVA 0x443D40 | VA 0x180443D40 | Ghidra 函数: GridPieceObjOwl.<_RunDashing>d__42$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjOwl_<_RunDashing>d__42__MoveNext
               (GridPieceObjOwl___RunDashing_d__42_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  uint uVar2;
  GridPieceObjOwl_o *__this_00;
  Player_o *__this_01;
  FXMgr_o *__this_02;
  UnityEngine_Vector3_StaticFields *pUVar3;
  AudioMgr_o *__this_03;
  UnityEngine_Animator_o *pUVar4;
  GameMgr_o *pGVar5;
  UnityEngine_Behaviour_o *pUVar6;
  GridSpriteObj_o *pGVar7;
  GridMgr_o *pGVar8;
  BattleSaveData_o *pBVar9;
  code *pcVar10;
  undefined8 uVar11;
  GridPieceObj_Fields *pGVar12;
  undefined uVar13;
  MEC_CoroutineHandle_o MVar14;
  BoxRangeViz_o *pBVar15;
  UnityEngine_Vector3_o *pUVar16;
  UnityEngine_Transform_o *pUVar17;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Vector3_o aUStack_68 [6];
  
  if (DAT_183442058 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10255);
    FUN_1802b54c0(&StringLiteral_9304);
    DAT_183442058 = '\x01';
  }
  uVar2 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (5 < uVar2) {
    return false;
  }
  fVar18 = 1.0;
  switch(uVar2) {
  case 0:
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjOwl_o *)0x0) goto code_r0x0001804448b0;
    GridPieceObjOwl__SetFlying(__this_00,true,false,(MethodInfo *)0x0);
    pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar9 == (BattleSaveData_o *)0x0) goto code_r0x0001804448b0;
    (__this->fields)._startTime_5__2 = (pBVar9->fields).ElapsedTime;
    pUVar17 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001804448b0;
    pUVar16 = UnityEngine_Transform__get_position(aUStack_68,pUVar17,(MethodInfo *)0x0);
    fVar20 = (pUVar16->fields).z;
    fVar19 = (pUVar16->fields).y;
    (__this->fields)._startPos_5__3.fields.x = (pUVar16->fields).x;
    (__this->fields)._startPos_5__3.fields.y = fVar19;
    (__this->fields)._startPos_5__3.fields.z = fVar20;
    pUVar17 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001804448b0;
    pUVar16 = UnityEngine_Transform__get_position(aUStack_68,pUVar17,(MethodInfo *)0x0);
    fVar19 = (pUVar16->fields).y;
    fVar20 = (pUVar16->fields).z;
    (__this->fields)._tgtPos_5__4.fields.x = (pUVar16->fields).x;
    (__this->fields)._tgtPos_5__4.fields.y = fVar19;
    (__this->fields)._tgtPos_5__4.fields.z = fVar20;
    break;
  case 1:
    (__this->fields).__1__state = -1;
    break;
  case 2:
    (__this->fields).__1__state = -1;
    if ((__this_00 == (GridPieceObjOwl_o *)0x0) ||
       (pUVar4 = (__this_00->fields).AnimController, pUVar4 == (UnityEngine_Animator_o *)0x0))
    goto code_r0x0001804448b0;
    UnityEngine_Animator__SetBool(pUVar4,StringLiteral_10255,true,(MethodInfo *)0x0);
    pBVar15 = (__this_00->fields)._dangerMarker;
    if (pBVar15 == (BoxRangeViz_o *)0x0) goto code_r0x0001804448b0;
    BoxRangeViz__FadeOutAndRemove(pBVar15,(MethodInfo *)0x0);
    pUVar6 = (UnityEngine_Behaviour_o *)(__this_00->fields).FlyingCol;
    if (pUVar6 == (UnityEngine_Behaviour_o *)0x0) goto code_r0x0001804448b0;
    UnityEngine_Behaviour__set_enabled(pUVar6,true,(MethodInfo *)0x0);
    pUVar17 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001804448b0;
    pUVar16 = UnityEngine_Transform__get_position(aUStack_68,pUVar17,(MethodInfo *)0x0);
    fVar18 = (pUVar16->fields).z;
    fVar20 = (pUVar16->fields).y;
    (__this->fields)._startPos_5__3.fields.x = (pUVar16->fields).x;
    (__this->fields)._startPos_5__3.fields.y = fVar20;
    (__this->fields)._startPos_5__3.fields.z = fVar18;
    pUVar17 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001804448b0;
    pUVar16 = UnityEngine_Transform__get_position(aUStack_68,pUVar17,(MethodInfo *)0x0);
    UStack_78.fields.x = (pUVar16->fields).x;
    UStack_78.fields.y = (pUVar16->fields).y;
    uVar11 = CONCAT44(SUB84(UStack_78.fields._0_8_,4) - 20.0,(float)UStack_78.fields._0_8_ + 0.0);
    (__this->fields)._tgtPos_5__4.fields.x = (float)(int)uVar11;
    (__this->fields)._tgtPos_5__4.fields.y = (float)(int)((ulonglong)uVar11 >> 0x20);
    (__this->fields)._tgtPos_5__4.fields.z = 0.0;
    pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar9 == (BattleSaveData_o *)0x0) goto code_r0x0001804448b0;
    (__this->fields)._startTime_5__2 = (pBVar9->fields).ElapsedTime;
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    __this_03 = AudioMgr_TypeInfo->static_fields->I;
    if (__this_03 == (AudioMgr_o *)0x0) goto code_r0x0001804448b0;
    AudioMgr__PlayEvent(__this_03,StringLiteral_9304,(UnityEngine_Transform_o *)0x0,1.0,
                        (MethodInfo *)0x0);
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar8 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar8 == (GridMgr_o *)0x0) goto code_r0x0001804448b0;
    GridMgr__AddTacticsBlocker(pGVar8,(GridPieceObj_o *)__this_00,(MethodInfo *)0x0);
    goto code_r0x0001804443a2;
  case 3:
    (__this->fields).__1__state = -1;
code_r0x0001804443a2:
    pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar9 != (BattleSaveData_o *)0x0) {
      if ((pBVar9->fields).ElapsedTime - (__this->fields)._startTime_5__2 < 3.0) {
        if (__this_00 != (GridPieceObjOwl_o *)0x0) {
          fVar20 = ((pBVar9->fields).ElapsedTime - (__this->fields)._startTime_5__2) / 3.0;
          fVar18 = fVar20 * 8.0;
          if (fVar18 < 0.0) {
            fVar18 = 0.0;
          }
          else if (1.0 < fVar18) {
            fVar18 = 1.0;
          }
          (__this_00->fields).super._defaultSpritePos.fields.z = fVar18 * 1.5 - 1.5;
          pGVar7 = (__this_00->fields).super.SpriteObj;
          if ((pGVar7 != (GridSpriteObj_o *)0x0) &&
             (pUVar17 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)pGVar7,(MethodInfo *)0x0),
             pUVar17 != (UnityEngine_Transform_o *)0x0)) {
            aUStack_68[0].fields.z = (__this_00->fields).super._defaultSpritePos.fields.z;
            pGVar12 = &(__this_00->fields).super;
            aUStack_68[0].fields.x = (pGVar12->_defaultSpritePos).fields.x;
            aUStack_68[0].fields.y = (pGVar12->_defaultSpritePos).fields.y;
            UnityEngine_Transform__set_localPosition(pUVar17,aUStack_68,(MethodInfo *)0x0);
            pUVar17 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            aUStack_68[0].fields.x = (__this->fields)._tgtPos_5__4.fields.x;
            aUStack_68[0].fields.y = (__this->fields)._tgtPos_5__4.fields.y;
            UStack_78.fields.x = (__this->fields)._startPos_5__3.fields.x;
            UStack_78.fields.y = (__this->fields)._startPos_5__3.fields.y;
            if (fVar20 < 0.0) {
              fVar20 = 0.0;
            }
            else if (1.0 < fVar20) {
              fVar20 = 1.0;
            }
            if (pUVar17 != (UnityEngine_Transform_o *)0x0) {
              aUStack_68[0].fields.y =
                   (aUStack_68[0].fields.y - UStack_78.fields.y) * fVar20 + UStack_78.fields.y;
              aUStack_68[0].fields.x =
                   (aUStack_68[0].fields.x - UStack_78.fields.x) * fVar20 + UStack_78.fields.x;
              aUStack_68[0].fields.z =
                   ((__this->fields)._tgtPos_5__4.fields.z -
                   (__this->fields)._startPos_5__3.fields.z) * fVar20 +
                   (__this->fields)._startPos_5__3.fields.z;
              UnityEngine_Transform__set_position(pUVar17,aUStack_68,(MethodInfo *)0x0);
              (*(__this_00->klass->vtable)._26_DestroyTouchingPieces.methodPtr)
                        (__this_00,(__this_00->klass->vtable)._26_DestroyTouchingPieces.method);
              (__this->fields).__1__state = 3;
              (__this->fields).__2__current = 0.0;
              return true;
            }
          }
        }
      }
      else if ((__this_00 != (GridPieceObjOwl_o *)0x0) &&
              (pUVar4 = (__this_00->fields).AnimController, pUVar4 != (UnityEngine_Animator_o *)0x0)
              ) {
        UnityEngine_Animator__SetBool(pUVar4,StringLiteral_10255,false,(MethodInfo *)0x0);
        pGVar5 = GameMgr_TypeInfo->static_fields->I;
        if (pGVar5 != (GameMgr_o *)0x0) {
          fVar18 = GameMgr__WaitForBattleSeconds(pGVar5,3.0,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar18;
          (__this->fields).__1__state = 4;
          return true;
        }
      }
    }
    goto code_r0x0001804448b0;
  case 4:
    (__this->fields).__1__state = -1;
    if ((__this_00 == (GridPieceObjOwl_o *)0x0) ||
       (pUVar6 = (UnityEngine_Behaviour_o *)(__this_00->fields).FlyingCol,
       pUVar6 == (UnityEngine_Behaviour_o *)0x0)) goto code_r0x0001804448b0;
    UnityEngine_Behaviour__set_enabled(pUVar6,false,(MethodInfo *)0x0);
    aUStack_68[0].fields.x = (__this->fields)._startPos_5__3.fields.x;
    aUStack_68[0].fields.y = (__this->fields)._startPos_5__3.fields.y;
    fVar18 = (__this->fields)._startPos_5__3.fields.z;
    fVar20 = (__this->fields)._startPos_5__3.fields.z;
    (__this->fields)._tgtPos_5__4.fields.x = (float)aUStack_68[0].fields._0_8_;
    (__this->fields)._tgtPos_5__4.fields.y = SUB84(aUStack_68[0].fields._0_8_,4);
    (__this->fields)._tgtPos_5__4.fields.z = fVar20;
    uVar11 = CONCAT44(SUB84(aUStack_68[0].fields._0_8_,4) - -15.0,
                      (float)aUStack_68[0].fields._0_8_ - 0.0);
    (__this->fields)._startPos_5__3.fields.x = (float)(int)uVar11;
    (__this->fields)._startPos_5__3.fields.y = (float)(int)((ulonglong)uVar11 >> 0x20);
    (__this->fields)._startPos_5__3.fields.z = fVar18 - 0.0;
    pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar9 == (BattleSaveData_o *)0x0) goto code_r0x0001804448b0;
    (__this->fields)._startTime_5__2 = (pBVar9->fields).ElapsedTime;
    (__this_00->fields).super._defaultSpritePos.fields.z = -1.5;
    pGVar7 = (__this_00->fields).super.SpriteObj;
    if ((pGVar7 == (GridSpriteObj_o *)0x0) ||
       (pUVar17 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pGVar7,(MethodInfo *)0x0),
       pUVar17 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001804448b0;
    aUStack_68[0].fields.z = (__this_00->fields).super._defaultSpritePos.fields.z;
    pGVar12 = &(__this_00->fields).super;
    aUStack_68[0].fields.x = (pGVar12->_defaultSpritePos).fields.x;
    aUStack_68[0].fields.y = (pGVar12->_defaultSpritePos).fields.y;
    UnityEngine_Transform__set_localPosition(pUVar17,aUStack_68,(MethodInfo *)0x0);
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar8 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar8 == (GridMgr_o *)0x0) goto code_r0x0001804448b0;
    GridMgr__RemoveTacticsBlocker(pGVar8,(GridPieceObj_o *)__this_00,(MethodInfo *)0x0);
    goto code_r0x0001804446a9;
  case 5:
    (__this->fields).__1__state = -1;
code_r0x0001804446a9:
    pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar9 != (BattleSaveData_o *)0x0) {
      if ((pBVar9->fields).ElapsedTime - (__this->fields)._startTime_5__2 < 3.0) {
        fVar18 = ((pBVar9->fields).ElapsedTime - (__this->fields)._startTime_5__2) / 3.0;
        if (__this_00 != (GridPieceObjOwl_o *)0x0) {
          pUVar17 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          aUStack_68[0].fields.x = (__this->fields)._tgtPos_5__4.fields.x;
          aUStack_68[0].fields.y = (__this->fields)._tgtPos_5__4.fields.y;
          UStack_78.fields.x = (__this->fields)._startPos_5__3.fields.x;
          UStack_78.fields.y = (__this->fields)._startPos_5__3.fields.y;
          if (fVar18 < 0.0) {
            fVar18 = 0.0;
          }
          else if (1.0 < fVar18) {
            fVar18 = 1.0;
          }
          if (pUVar17 != (UnityEngine_Transform_o *)0x0) {
            aUStack_68[0].fields.y =
                 (aUStack_68[0].fields.y - UStack_78.fields.y) * fVar18 + UStack_78.fields.y;
            aUStack_68[0].fields.x =
                 (aUStack_68[0].fields.x - UStack_78.fields.x) * fVar18 + UStack_78.fields.x;
            aUStack_68[0].fields.z =
                 ((__this->fields)._tgtPos_5__4.fields.z - (__this->fields)._startPos_5__3.fields.z)
                 * fVar18 + (__this->fields)._startPos_5__3.fields.z;
            UnityEngine_Transform__set_position(pUVar17,aUStack_68,(MethodInfo *)0x0);
            (__this->fields).__1__state = 5;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
      else if (__this_00 != (GridPieceObjOwl_o *)0x0) {
        if (DAT_183442043 == '\0') {
          FUN_1802b54c0(&MEC_Timing_TypeInfo);
          DAT_183442043 = '\x01';
        }
        MVar14.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__KillCoroutines(MVar14,(MethodInfo *)0x0);
        (__this_00->fields).CurPhase = 0;
        if (DAT_18344204b == '\0') {
          FUN_1802b54c0(&GridPieceObjOwl_<_RunIdle>d__38_TypeInfo);
          DAT_18344204b = '\x01';
        }
        msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjOwl_<_RunIdle>d__38_TypeInfo);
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
        MVar14 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
        (__this_00->fields)._phaseAnim.fields._id = (int32_t)MVar14.fields._id;
        return false;
      }
    }
    goto code_r0x0001804448b0;
  }
  pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar9 != (BattleSaveData_o *)0x0) {
    if (3.0 <= (pBVar9->fields).ElapsedTime - (__this->fields)._startTime_5__2) {
      __this_02 = FXMgr_TypeInfo->static_fields->I;
      if ((__this_00 != (GridPieceObjOwl_o *)0x0) &&
         (pUVar17 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
         pUVar17 != (UnityEngine_Transform_o *)0x0)) {
        pUVar16 = UnityEngine_Transform__get_position(aUStack_68,pUVar17,(MethodInfo *)0x0);
        uVar11._0_4_ = (pUVar16->fields).x;
        uVar11._4_4_ = (pUVar16->fields).y;
        fVar18 = (pUVar16->fields).z;
        pUVar17 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (pUVar17 != (UnityEngine_Transform_o *)0x0) {
          pUVar16 = UnityEngine_Transform__get_position(aUStack_68,pUVar17,(MethodInfo *)0x0);
          UStack_78.fields.x = (pUVar16->fields).x;
          UStack_78.fields.y = (pUVar16->fields).y;
          fVar20 = (pUVar16->fields).z;
          if (DAT_183441fc0 == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
            DAT_183441fc0 = '\x01';
          }
          pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
          aUStack_68[0].fields.x = (pUVar3->downVector).fields.x;
          aUStack_68[0].fields.y = (pUVar3->downVector).fields.y;
          if (__this_02 != (FXMgr_o *)0x0) {
            UStack_78.fields.y = SUB84(aUStack_68[0].fields._0_8_,4) * 30.0 + UStack_78.fields.y;
            UStack_78.fields.x = (float)aUStack_68[0].fields._0_8_ * 30.0 + UStack_78.fields.x;
            UStack_78.fields.z = (pUVar3->downVector).fields.z * 30.0 + fVar20;
            aUStack_68[0].fields._0_8_ = uVar11;
            aUStack_68[0].fields.z = fVar18;
            pBVar15 = FXMgr__CreateBoxRangeViz
                                (__this_02,aUStack_68,&UStack_78,6.0,(MethodInfo *)0x0);
            (__this_00->fields)._dangerMarker = pBVar15;
            thunk_FUN_180331db0(&(__this_00->fields)._dangerMarker,pBVar15);
            pGVar5 = GameMgr_TypeInfo->static_fields->I;
            if (pGVar5 != (GameMgr_o *)0x0) {
              fVar18 = GameMgr__WaitForBattleSeconds(pGVar5,2.0,(MethodInfo *)0x0);
              (__this->fields).__2__current = fVar18;
              (__this->fields).__1__state = 2;
              return true;
            }
          }
        }
      }
    }
    else {
      if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Player_TypeInfo);
      }
      __this_01 = Player_TypeInfo->static_fields->I;
      if ((__this_01 != (Player_o *)0x0) &&
         (pUVar17 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
         pUVar17 != (UnityEngine_Transform_o *)0x0)) {
        pUVar16 = UnityEngine_Transform__get_position(aUStack_68,pUVar17,(MethodInfo *)0x0);
        (__this->fields)._tgtPos_5__4.fields.x = (pUVar16->fields).x;
        if ((__this_00 != (GridPieceObjOwl_o *)0x0) &&
           (pUVar17 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
           pUVar17 != (UnityEngine_Transform_o *)0x0)) {
          pUVar16 = UnityEngine_Transform__get_position(aUStack_68,pUVar17,(MethodInfo *)0x0);
          UStack_78.fields.x = (pUVar16->fields).x;
          UStack_78.fields.y = (pUVar16->fields).y;
          fVar20 = (pUVar16->fields).z;
          pGVar5 = GameMgr_TypeInfo->static_fields->I;
          if (pGVar5 != (GameMgr_o *)0x0) {
            fVar21 = (__this_00->fields).MaxSpeed * (pGVar5->fields)._battleDeltaTime;
            fVar19 = (__this->fields)._tgtPos_5__4.fields.x;
            pUVar17 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            if (pUVar17 != (UnityEngine_Transform_o *)0x0) {
              pUVar16 = UnityEngine_Transform__get_position(aUStack_68,pUVar17,(MethodInfo *)0x0);
              if ((float)((uint)(fVar19 - (pUVar16->fields).x) & 0x7fffffff) <= fVar21) {
                uVar1._0_4_ = (__this->fields)._tgtPos_5__4.fields.x;
                uVar1._4_4_ = (__this->fields)._tgtPos_5__4.fields.y;
                fVar19 = (float)uVar1;
                fVar18 = (float)((ulonglong)uVar1 >> 0x20);
                fVar20 = (__this->fields)._tgtPos_5__4.fields.z;
              }
              else {
                fVar19 = (__this->fields)._tgtPos_5__4.fields.x;
                pUVar17 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
                if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001804448b0;
                pUVar16 = UnityEngine_Transform__get_position(aUStack_68,pUVar17,(MethodInfo *)0x0);
                if (fVar19 - (pUVar16->fields).x < 0.0) {
                  fVar18 = -1.0;
                }
                fVar19 = fVar18 * fVar21 + UStack_78.fields.x;
                fVar18 = SUB84(UStack_78.fields._0_8_,4);
                UStack_78.fields.y = fVar18;
                UStack_78.fields.x = fVar19;
              }
              pUVar17 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
              if (pUVar17 != (UnityEngine_Transform_o *)0x0) {
                UStack_78.fields.y = fVar18;
                UStack_78.fields.x = fVar19;
                UStack_78.fields.z = fVar20;
                UnityEngine_Transform__set_position(pUVar17,&UStack_78,(MethodInfo *)0x0);
                (__this->fields).__1__state = 1;
                (__this->fields).__2__current = 0.0;
                return true;
              }
            }
          }
        }
      }
    }
  }
code_r0x0001804448b0:
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  uVar13 = (*pcVar10)();
  return (bool)uVar13;
}

/* ==================== GridPieceObjOwl.<_RunDashing>d__42 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4448D0 | VA 0x1804448D0 | Ghidra 函数: GridPieceObjOwl.<_RunDashing>d__42$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjOwl_<_RunDashing>d__42__System_Collections_IEnumerator_Reset
               (GridPieceObjOwl___RunDashing_d__42_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjOwl_<_RunDashing>d__42_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjOwl.<_RunFlyingShootingArc>d__40 :: private bool MoveNext() { } | RVA 0x444B70 | VA 0x180444B70 | Ghidra 函数: GridPieceObjOwl.<_RunFlyingShootingArc>d__40$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjOwl_<_RunFlyingShootingArc>d__40__MoveNext
               (GridPieceObjOwl___RunFlyingShootingArc_d__40_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  int iVar3;
  GridPieceObjOwl_o *__this_00;
  Player_o *__this_01;
  PoolMgr_o *__this_02;
  AudioMgr_o *__this_03;
  GameMgr_o *pGVar4;
  code *pcVar5;
  undefined uVar6;
  uint uVar7;
  MEC_CoroutineHandle_o MVar8;
  UnityEngine_Vector3_o *pUVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Vector2_o v;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  UnityEngine_Transform_array *pUVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector2_Fields UStackX_8;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_183442059 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9332);
    DAT_183442059 = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjOwl_o *)0x0) goto LAB_18044502e;
    GridPieceObjOwl__SetFlying(__this_00,true,false,(MethodInfo *)0x0);
    (__this->fields)._i_5__2 = 0;
LAB_180444c4b:
    if (9 < (__this->fields)._i_5__2) {
      if (__this_00 != (GridPieceObjOwl_o *)0x0) {
        if (DAT_183442043 == '\0') {
          FUN_1802b54c0(&MEC_Timing_TypeInfo);
          DAT_183442043 = '\x01';
        }
        MVar8.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__KillCoroutines(MVar8,(MethodInfo *)0x0);
        (__this_00->fields).CurPhase = 0;
        if (DAT_18344204b == '\0') {
          FUN_1802b54c0(&GridPieceObjOwl_<_RunIdle>d__38_TypeInfo);
          DAT_18344204b = '\x01';
        }
        msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjOwl_<_RunIdle>d__38_TypeInfo);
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
      goto LAB_18044502e;
    }
    uVar7 = (__this->fields)._i_5__2 & 0x80000001;
    if ((int)uVar7 < 0) {
      uVar7 = (uVar7 - 1 | 0xfffffffe) + 1;
    }
    (__this->fields)._j_5__4 = 0;
    (__this->fields)._xDir_5__3 = uVar7 * 2 + -1;
  }
  else {
    if (iVar3 != 1) {
      if (iVar3 != 2) {
        return false;
      }
      piVar1 = &(__this->fields)._i_5__2;
      *piVar1 = *piVar1 + 1;
      (__this->fields).__1__state = -1;
      goto LAB_180444c4b;
    }
    piVar1 = &(__this->fields)._j_5__4;
    *piVar1 = *piVar1 + 1;
    (__this->fields).__1__state = -1;
  }
  if ((__this_00 != (GridPieceObjOwl_o *)0x0) &&
     (pUVar11 = (__this_00->fields).ArrowShootXfm, pUVar11 != (UnityEngine_Transform_array *)0x0)) {
    if ((__this->fields)._j_5__4 < *(int *)&pUVar11->max_length) {
      if ((__this->fields)._xDir_5__3 < 1) {
        pUVar11 = (__this_00->fields).ArrowShootXfm;
        uVar7 = (*(int *)&pUVar11->max_length - (__this->fields)._j_5__4) - 1;
      }
      else {
        uVar7 = (__this->fields)._j_5__4;
        pUVar11 = (__this_00->fields).ArrowShootXfm;
      }
      if (*(uint *)&pUVar11->max_length <= uVar7) {
        FUN_1802b5700();
        pcVar5 = (code *)swi(3);
        uVar6 = (*pcVar5)();
        return (bool)uVar6;
      }
      if (pUVar11->m_Items[(int)uVar7] != (UnityEngine_Transform_o *)0x0) {
        pUVar9 = UnityEngine_Transform__get_position
                           (aUStack_48,pUVar11->m_Items[(int)uVar7],(MethodInfo *)0x0);
        UStack_58.fields.x = (pUVar9->fields).x;
        UStack_58.fields.y = (pUVar9->fields).y;
        fVar12 = (float)UStack_58.fields._0_8_;
        fVar14 = SUB84(UStack_58.fields._0_8_,4);
        fVar13 = (pUVar9->fields).z;
        aUStack_48[0].fields._0_8_ = UStack_58.fields._0_8_;
        aUStack_48[0].fields.z = fVar13;
        if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Player_TypeInfo);
        }
        __this_01 = Player_TypeInfo->static_fields->I;
        if ((__this_01 != (Player_o *)0x0) &&
           (pUVar10 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
           pUVar10 != (UnityEngine_Transform_o *)0x0)) {
          pUVar9 = UnityEngine_Transform__get_position(aUStack_48,pUVar10,(MethodInfo *)0x0);
          uVar2._0_4_ = (pUVar9->fields).x;
          uVar2._4_4_ = (pUVar9->fields).y;
          UStackX_8 = (UnityEngine_Vector2_Fields)
                      CONCAT44((pUVar9->fields).y + (float)((uint)fVar14 ^ 0x80000000),
                               (float)uVar2 + (float)((uint)fVar12 ^ 0x80000000));
          v = UnityEngine_Vector2__get_normalized
                        ((UnityEngine_Vector2_o)&UStackX_8,(MethodInfo *)0x0);
          if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UStackX_8 = (UnityEngine_Vector2_Fields)
                      Mathk__Rotate(v,((float)uVar7 - 1.5) * 7.0,(MethodInfo *)0x0);
          __this_02 = PoolMgr_TypeInfo->static_fields->I;
          if (__this_02 != (PoolMgr_o *)0x0) {
            UStack_58.fields.y = UStack_58.fields.y + UStackX_8.y;
            UStack_58.fields.x = UStack_58.fields.x + UStackX_8.x;
            UStack_58.fields.z = fVar13 + 0.0;
            PoolMgr__CreateArrow
                      (__this_02,0xd,(__this_00->fields).super.Inst,(UnityEngine_Vector2_o)UStackX_8
                       ,&UStack_58,(MethodInfo *)0x0);
            if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(AudioMgr_TypeInfo);
            }
            __this_03 = AudioMgr_TypeInfo->static_fields->I;
            pUVar10 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            if (__this_03 != (AudioMgr_o *)0x0) {
              AudioMgr__PlayEvent(__this_03,StringLiteral_9332,pUVar10,1.0,(MethodInfo *)0x0);
              pGVar4 = GameMgr_TypeInfo->static_fields->I;
              if (pGVar4 != (GameMgr_o *)0x0) {
                fVar13 = GameMgr__WaitForBattleSeconds(pGVar4,0.125,(MethodInfo *)0x0);
                (__this->fields).__2__current = fVar13;
                (__this->fields).__1__state = 1;
                return true;
              }
            }
          }
        }
      }
    }
    else {
      pGVar4 = GameMgr_TypeInfo->static_fields->I;
      if (pGVar4 != (GameMgr_o *)0x0) {
        fVar13 = GameMgr__WaitForBattleSeconds(pGVar4,1.0,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar13;
        (__this->fields).__1__state = 2;
        return true;
      }
    }
  }
LAB_18044502e:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== GridPieceObjOwl.<_RunFlyingShootingArc>d__40 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x445040 | VA 0x180445040 | Ghidra 函数: GridPieceObjOwl.<_RunFlyingShootingArc>d__40$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjOwl_<_RunFlyingShootingArc>d__40__System_Collections_IEnumerator_Reset
               (GridPieceObjOwl___RunFlyingShootingArc_d__40_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjOwl_<_RunFlyingShootingArc>d__40_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjOwl.<_RunFlyingShootingMagic>d__44 :: private bool MoveNext() { } | RVA 0x445080 | VA 0x180445080 | Ghidra 函数: GridPieceObjOwl.<_RunFlyingShootingMagic>d__44$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjOwl_<_RunFlyingShootingMagic>d__44__MoveNext
               (GridPieceObjOwl___RunFlyingShootingMagic_d__44_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  int iVar3;
  GridPieceObjOwl_o *__this_00;
  AudioMgr_o *__this_01;
  UnityEngine_Transform_array *pUVar4;
  GridPieceInst_o *shooter;
  PoolMgr_o *__this_02;
  GameMgr_o *__this_03;
  code *pcVar5;
  undefined uVar6;
  MEC_CoroutineHandle_o MVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  UnityEngine_Vector2_o UVar10;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  uint uVar11;
  longlong lVar12;
  float fVar13;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Vector3_o aUStack_88 [8];
  
  if (DAT_18344205a == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9339);
    DAT_18344205a = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  uVar11 = 0;
  __this_00 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjOwl_o *)0x0) goto LAB_180445455;
    GridPieceObjOwl__SetFlying(__this_00,true,false,(MethodInfo *)0x0);
    (__this->fields)._i_5__2 = 0;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    piVar1 = &(__this->fields)._i_5__2;
    *piVar1 = *piVar1 + 1;
    (__this->fields).__1__state = -1;
  }
  if ((__this->fields)._i_5__2 < 8) {
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    __this_01 = AudioMgr_TypeInfo->static_fields->I;
    if ((__this_00 != (GridPieceObjOwl_o *)0x0) &&
       (pUVar8 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
       __this_01 != (AudioMgr_o *)0x0)) {
      AudioMgr__PlayEvent(__this_01,StringLiteral_9339,pUVar8,1.0,(MethodInfo *)0x0);
      lVar12 = 0x20;
      while (pUVar4 = (__this_00->fields).ArrowShootXfm,
            pUVar4 != (UnityEngine_Transform_array *)0x0) {
        if (*(int *)&pUVar4->max_length <= (int)uVar11) {
          __this_03 = GameMgr_TypeInfo->static_fields->I;
          if (__this_03 != (GameMgr_o *)0x0) {
            fVar13 = GameMgr__WaitForBattleSeconds(__this_03,2.0,(MethodInfo *)0x0);
            (__this->fields).__2__current = fVar13;
            (__this->fields).__1__state = 1;
            return true;
          }
          break;
        }
        if (*(uint *)&pUVar4->max_length <= uVar11) {
          FUN_1802b5700();
          pcVar5 = (code *)swi(3);
          uVar6 = (*pcVar5)();
          return (bool)uVar6;
        }
        pUVar8 = *(UnityEngine_Transform_o **)((longlong)pUVar4->m_Items + lVar12 + -0x20);
        if (pUVar8 == (UnityEngine_Transform_o *)0x0) break;
        pUVar9 = UnityEngine_Transform__get_position(aUStack_88,pUVar8,(MethodInfo *)0x0);
        shooter = (__this_00->fields).super.Inst;
        uVar2._0_4_ = (pUVar9->fields).x;
        uVar2._4_4_ = (pUVar9->fields).y;
        fVar13 = (pUVar9->fields).z;
        __this_02 = PoolMgr_TypeInfo->static_fields->I;
        UVar10.fields = (UnityEngine_Vector2_Fields)FUN_1803a79e0(0);
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UVar10 = Mathk__Rotate(UVar10,((float)uVar11 - 1.5) * 7.0,(MethodInfo *)0x0);
        if (__this_02 == (PoolMgr_o *)0x0) break;
        UStack_98.fields._0_8_ = uVar2;
        UStack_98.fields.z = fVar13;
        PoolMgr__CreateArrow(__this_02,3,shooter,UVar10,&UStack_98,(MethodInfo *)0x0);
        uVar11 = uVar11 + 1;
        lVar12 = lVar12 + 8;
      }
    }
  }
  else if (__this_00 != (GridPieceObjOwl_o *)0x0) {
    if (DAT_183442043 == '\0') {
      FUN_1802b54c0(&MEC_Timing_TypeInfo);
      DAT_183442043 = '\x01';
    }
    MVar7.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar7,(MethodInfo *)0x0);
    (__this_00->fields).CurPhase = 0;
    if (DAT_18344204b == '\0') {
      FUN_1802b54c0(&GridPieceObjOwl_<_RunIdle>d__38_TypeInfo);
      DAT_18344204b = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjOwl_<_RunIdle>d__38_TypeInfo);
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
    MVar7 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
    (__this_00->fields)._phaseAnim.fields._id = (int32_t)MVar7.fields._id;
    return false;
  }
LAB_180445455:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== GridPieceObjOwl.<_RunFlyingShootingMagic>d__44 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x445470 | VA 0x180445470 | Ghidra 函数: GridPieceObjOwl.<_RunFlyingShootingMagic>d__44$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjOwl_<_RunFlyingShootingMagic>d__44__System_Collections_IEnumerator_Reset
               (GridPieceObjOwl___RunFlyingShootingMagic_d__44_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjOwl_<_RunFlyingShootingMagic>d__44_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjOwl.<_RunIdle>d__38 :: private bool MoveNext() { } | RVA 0x446350 | VA 0x180446350 | Ghidra 函数: GridPieceObjOwl.<_RunIdle>d__38$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjOwl_<_RunIdle>d__38__MoveNext
               (GridPieceObjOwl___RunIdle_d__38_o *__this,MethodInfo *method)

{
  GridPieceObjOwl_o *__this_00;
  GridMgr_o *pGVar1;
  ThreadSafeRandom_o *pTVar2;
  code *pcVar3;
  undefined uVar4;
  int iVar5;
  float fVar6;
  
  if (DAT_18344205b == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_18344205b = '\x01';
  }
  iVar5 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar5 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 != (GridPieceObjOwl_o *)0x0) {
      GridPieceObjOwl__SetFlying(__this_00,true,false,(MethodInfo *)0x0);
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
  }
  else if (iVar5 == 1) {
    (__this->fields).__1__state = -1;
    if (__this_00 != (GridPieceObjOwl_o *)0x0) {
      GridPieceObjOwl__SetFlying(__this_00,false,false,(MethodInfo *)0x0);
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar1 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar1 != (GridMgr_o *)0x0) {
        fVar6 = GridMgr__WaitForTurns(pGVar1,2.0,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar6;
        (__this->fields).__1__state = 2;
        return true;
      }
    }
  }
  else {
    if (iVar5 != 2) {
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
       __this_00 != (GridPieceObjOwl_o *)0x0)) {
      while( true ) {
        if ((__this_00->fields)._prevPhase != iVar5) {
          GridPieceObjOwl__SetPhase(__this_00,iVar5,(MethodInfo *)0x0);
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

/* ==================== GridPieceObjOwl.<_RunIdle>d__38 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x446570 | VA 0x180446570 | Ghidra 函数: GridPieceObjOwl.<_RunIdle>d__38$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjOwl_<_RunIdle>d__38__System_Collections_IEnumerator_Reset
               (GridPieceObjOwl___RunIdle_d__38_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjOwl_<_RunIdle>d__38_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjOwl.<_RunLaser>d__41 :: private bool MoveNext() { } | RVA 0x4474D0 | VA 0x1804474D0 | Ghidra 函数: GridPieceObjOwl.<_RunLaser>d__41$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjOwl_<_RunLaser>d__41__MoveNext
               (GridPieceObjOwl___RunLaser_d__41_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  UnityEngine_Vector2_Fields UVar3;
  undefined8 uVar4;
  int iVar5;
  GridPieceObjOwl_o *__this_00;
  Player_o *pPVar6;
  FXMgr_o *__this_01;
  GridPieceInst_o *__this_02;
  BattleSaveData_o *pBVar7;
  CharBattleInst_o *__this_03;
  GameMgr_o *__this_04;
  code *pcVar8;
  undefined uVar9;
  int32_t iVar10;
  MEC_CoroutineHandle_o MVar11;
  UnityEngine_Transform_o *pUVar12;
  UnityEngine_Vector3_o *pUVar13;
  UnityEngine_Vector2_Fields *pUVar14;
  EnemyLaserObj_o *pEVar15;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  float fVar16;
  UnityEngine_Vector2_Fields UStackX_8;
  UnityEngine_Vector2_Fields UStack_58;
  float fStack_50;
  UnityEngine_Vector3_o aUStack_48 [2];
  
  if (DAT_18344205c == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    DAT_18344205c = '\x01';
  }
  iVar5 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar5 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjOwl_o *)0x0) goto LAB_180447a42;
    GridPieceObjOwl__SetFlying(__this_00,false,false,(MethodInfo *)0x0);
LAB_1804475c8:
    if ((__this_00->fields)._isTransitioning != false) {
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    (__this->fields)._i_5__2 = 0;
LAB_180447609:
    if (4 < (__this->fields)._i_5__2) {
      if (__this_00 != (GridPieceObjOwl_o *)0x0) {
        if (DAT_183442043 == '\0') {
          FUN_1802b54c0(&MEC_Timing_TypeInfo);
          DAT_183442043 = '\x01';
        }
        MVar11.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__KillCoroutines(MVar11,(MethodInfo *)0x0);
        (__this_00->fields).CurPhase = 0;
        if (DAT_18344204b == '\0') {
          FUN_1802b54c0(&GridPieceObjOwl_<_RunIdle>d__38_TypeInfo);
          DAT_18344204b = '\x01';
        }
        msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjOwl_<_RunIdle>d__38_TypeInfo);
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
        MVar11 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
        (__this_00->fields)._phaseAnim.fields._id = (int32_t)MVar11.fields._id;
        return false;
      }
      goto LAB_180447a42;
    }
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    pPVar6 = Player_TypeInfo->static_fields->I;
    if ((pPVar6 == (Player_o *)0x0) ||
       (pUVar12 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pPVar6,(MethodInfo *)0x0),
       pUVar12 == (UnityEngine_Transform_o *)0x0)) goto LAB_180447a42;
    pUVar13 = UnityEngine_Transform__get_position(aUStack_48,pUVar12,(MethodInfo *)0x0);
    UStack_58.x = (pUVar13->fields).x;
    UStack_58.y = (pUVar13->fields).y;
    fVar16 = (pUVar13->fields).z;
    if ((__this_00 == (GridPieceObjOwl_o *)0x0) ||
       (pUVar12 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
       pUVar12 == (UnityEngine_Transform_o *)0x0)) goto LAB_180447a42;
    pUVar13 = UnityEngine_Transform__get_position(aUStack_48,pUVar12,(MethodInfo *)0x0);
    uVar2._0_4_ = (pUVar13->fields).x;
    uVar2._4_4_ = (pUVar13->fields).y;
    fStack_50 = fVar16 - (pUVar13->fields).z;
    UStack_58.y = UStack_58.y - (float)((ulonglong)uVar2 >> 0x20);
    UStack_58.x = UStack_58.x - (float)uVar2;
    pUVar14 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_48,&UStack_58,0);
    UVar3 = *pUVar14;
    fVar16 = pUVar14[1].x;
    (__this->fields)._waitTime_5__3 = 2.5;
    pUVar12 = (__this_00->fields).LaserShootXfm;
    __this_01 = FXMgr_TypeInfo->static_fields->I;
    __this_02 = (__this_00->fields).super.Inst;
    if ((__this_02 == (GridPieceInst_o *)0x0) ||
       (iVar10 = GridPieceInst__GetArrowDamage(__this_02,(MethodInfo *)0x0),
       __this_01 == (FXMgr_o *)0x0)) goto LAB_180447a42;
    UStack_58 = UVar3;
    fStack_50 = fVar16;
    pEVar15 = FXMgr__CreateEnemyLaser
                        (__this_01,4,(GridPieceObj_o *)__this_00,pUVar12,
                         (UnityEngine_Vector3_o *)&UStack_58,2.5,1.0,iVar10 * 3,(MethodInfo *)0x0);
    (__this->fields)._laser_5__4 = pEVar15;
    thunk_FUN_180331db0(&(__this->fields)._laser_5__4,pEVar15);
    pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar7 == (BattleSaveData_o *)0x0) goto LAB_180447a42;
    (__this->fields)._startTime_5__5 = (pBVar7->fields).ElapsedTime;
  }
  else {
    if (iVar5 == 1) {
      (__this->fields).__1__state = -1;
      if (__this_00 == (GridPieceObjOwl_o *)0x0) goto LAB_180447a42;
      goto LAB_1804475c8;
    }
    if (iVar5 != 2) {
      if (iVar5 != 3) {
        return false;
      }
      (__this->fields).__1__state = -1;
      (__this->fields)._laser_5__4 = (EnemyLaserObj_o *)0x0;
      thunk_FUN_180331db0(&(__this->fields)._laser_5__4);
      piVar1 = &(__this->fields)._i_5__2;
      *piVar1 = *piVar1 + 1;
      goto LAB_180447609;
    }
    (__this->fields).__1__state = -1;
  }
  pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar7 == (BattleSaveData_o *)0x0) goto LAB_180447a42;
  fVar16 = (__this->fields)._waitTime_5__3;
  if (fVar16 <= (pBVar7->fields).ElapsedTime - (__this->fields)._startTime_5__5) {
    __this_04 = GameMgr_TypeInfo->static_fields->I;
    if (__this_04 == (GameMgr_o *)0x0) goto LAB_180447a42;
    fVar16 = GameMgr__WaitForBattleSeconds(__this_04,3.2,(MethodInfo *)0x0);
    (__this->fields).__2__current = fVar16;
    (__this->fields).__1__state = 3;
  }
  else {
    if (((pBVar7->fields).ElapsedTime - (__this->fields)._startTime_5__5) / fVar16 < 0.25) {
      __this_03 = CharBattleInst_TypeInfo->static_fields->I;
      if (__this_03 == (CharBattleInst_o *)0x0) goto LAB_180447a42;
      iVar10 = CharBattleInst__GetTimeMode(__this_03,(MethodInfo *)0x0);
      if (iVar10 != 1) {
        if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Player_TypeInfo);
        }
        pPVar6 = Player_TypeInfo->static_fields->I;
        if ((pPVar6 == (Player_o *)0x0) ||
           (pUVar12 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pPVar6,(MethodInfo *)0x0),
           pUVar12 == (UnityEngine_Transform_o *)0x0)) {
LAB_180447a42:
          FUN_1802b5710();
          pcVar8 = (code *)swi(3);
          uVar9 = (*pcVar8)();
          return (bool)uVar9;
        }
        pUVar13 = UnityEngine_Transform__get_position(aUStack_48,pUVar12,(MethodInfo *)0x0);
        UStack_58.x = (pUVar13->fields).x;
        UStack_58.y = (pUVar13->fields).y;
        fStack_50 = (pUVar13->fields).z;
        if ((__this_00 == (GridPieceObjOwl_o *)0x0) ||
           (pUVar12 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
           pUVar12 == (UnityEngine_Transform_o *)0x0)) goto LAB_180447a42;
        pUVar13 = UnityEngine_Transform__get_position(aUStack_48,pUVar12,(MethodInfo *)0x0);
        uVar4._0_4_ = (pUVar13->fields).x;
        uVar4._4_4_ = (pUVar13->fields).y;
        UStackX_8 = (UnityEngine_Vector2_Fields)
                    CONCAT44(UStack_58.y - (float)((ulonglong)uVar4 >> 0x20),
                             UStack_58.x - (float)uVar4);
        UStackX_8 = (UnityEngine_Vector2_Fields)
                    UnityEngine_Vector2__get_normalized
                              ((UnityEngine_Vector2_o)&UStackX_8,(MethodInfo *)0x0);
        pEVar15 = (__this->fields)._laser_5__4;
        if (pEVar15 == (EnemyLaserObj_o *)0x0) goto LAB_180447a42;
        fStack_50 = 0.0;
        UStack_58 = UStackX_8;
        EnemyLaserObj__SetAimDir(pEVar15,(UnityEngine_Vector3_o *)&UStack_58,(MethodInfo *)0x0);
      }
    }
    (__this->fields).__1__state = 2;
    (__this->fields).__2__current = 0.0;
  }
  return true;
}

/* ==================== GridPieceObjOwl.<_RunLaser>d__41 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x447A50 | VA 0x180447A50 | Ghidra 函数: GridPieceObjOwl.<_RunLaser>d__41$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjOwl_<_RunLaser>d__41__System_Collections_IEnumerator_Reset
               (GridPieceObjOwl___RunLaser_d__41_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjOwl_<_RunLaser>d__41_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjOwl.<_RunSpawn>d__43 :: private bool MoveNext() { } | RVA 0x4483E0 | VA 0x1804483E0 | Ghidra 函数: GridPieceObjOwl.<_RunSpawn>d__43$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjOwl_<_RunSpawn>d__43__MoveNext
               (GridPieceObjOwl___RunSpawn_d__43_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  GridPieceObjOwl_o *__this_00;
  GridMgr_o *__this_01;
  InfoDB_o *pIVar3;
  GridPieceInfo_array *pGVar4;
  GameMgr_o *pGVar5;
  code *pcVar6;
  undefined uVar7;
  MEC_CoroutineHandle_o MVar8;
  uint uVar9;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  longlong lVar10;
  float fVar11;
  
  if (DAT_18344205d == '\0') {
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    DAT_18344205d = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 != (GridPieceObjOwl_o *)0x0) {
      GridPieceObjOwl__SetFlying(__this_00,false,false,(MethodInfo *)0x0);
      pGVar5 = GameMgr_TypeInfo->static_fields->I;
      if (pGVar5 != (GameMgr_o *)0x0) {
        fVar11 = GameMgr__WaitForBattleSeconds(pGVar5,2.0,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar11;
        (__this->fields).__1__state = 1;
        return true;
      }
    }
  }
  else {
    if (iVar2 == 1) {
      (__this->fields)._i_5__2 = 0;
    }
    else {
      if (iVar2 != 2) {
        if (iVar2 == 3) {
          (__this->fields).__1__state = -1;
          if (__this_00 == (GridPieceObjOwl_o *)0x0) goto LAB_180448713;
          if (DAT_183442043 == '\0') {
            FUN_1802b54c0(&MEC_Timing_TypeInfo);
            DAT_183442043 = '\x01';
          }
          MVar8.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          MEC_Timing__KillCoroutines(MVar8,(MethodInfo *)0x0);
          (__this_00->fields).CurPhase = 0;
          if (DAT_18344204b == '\0') {
            FUN_1802b54c0(&GridPieceObjOwl_<_RunIdle>d__38_TypeInfo);
            DAT_18344204b = '\x01';
          }
          msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjOwl_<_RunIdle>d__38_TypeInfo);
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
        }
        return false;
      }
      piVar1 = &(__this->fields)._i_5__2;
      *piVar1 = *piVar1 + 1;
    }
    (__this->fields).__1__state = -1;
    if ((__this->fields)._i_5__2 < 3) {
      fVar11 = UnityEngine_Random__get_value((MethodInfo *)0x0);
      uVar9 = 0x27;
      if (0.6 <= fVar11) {
        uVar9 = 0x1c;
      }
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      __this_01 = GridMgr_TypeInfo->static_fields->I;
      pIVar3 = InfoDB_TypeInfo->static_fields->I;
      if ((pIVar3 != (InfoDB_o *)0x0) &&
         (pGVar4 = (pIVar3->fields).GridPieces, pGVar4 != (GridPieceInfo_array *)0x0)) {
        if (*(uint *)&pGVar4->max_length <= uVar9) {
          FUN_1802b5700();
          pcVar6 = (code *)swi(3);
          uVar7 = (*pcVar6)();
          return (bool)uVar7;
        }
        if ((__this_00 != (GridPieceObjOwl_o *)0x0) && (__this_01 != (GridMgr_o *)0x0)) {
          lVar10 = 0x158;
          if (0.6 <= fVar11) {
            lVar10 = 0x100;
          }
          GridMgr__SpawnFromBoss
                    (__this_01,(GridPieceObj_o *)__this_00,4,
                     *(GridPieceInfo_o **)((longlong)pGVar4->m_Items + lVar10 + -0x20),5.0,
                     (__this_00->fields)._spawnPos,(MethodInfo *)0x0);
          pGVar5 = GameMgr_TypeInfo->static_fields->I;
          if (pGVar5 != (GameMgr_o *)0x0) {
            fVar11 = GameMgr__WaitForBattleSeconds(pGVar5,1.5,(MethodInfo *)0x0);
            (__this->fields).__2__current = fVar11;
            (__this->fields).__1__state = 2;
            return true;
          }
        }
      }
    }
    else {
      pGVar5 = GameMgr_TypeInfo->static_fields->I;
      if (pGVar5 != (GameMgr_o *)0x0) {
        fVar11 = GameMgr__WaitForBattleSeconds(pGVar5,5.0,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar11;
        (__this->fields).__1__state = 3;
        return true;
      }
    }
  }
LAB_180448713:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar7 = (*pcVar6)();
  return (bool)uVar7;
}

/* ==================== GridPieceObjOwl.<_RunSpawn>d__43 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x448720 | VA 0x180448720 | Ghidra 函数: GridPieceObjOwl.<_RunSpawn>d__43$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjOwl_<_RunSpawn>d__43__System_Collections_IEnumerator_Reset
               (GridPieceObjOwl___RunSpawn_d__43_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjOwl_<_RunSpawn>d__43_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjOwl.<_TransitionFlying>d__48 :: private bool MoveNext() { } | RVA 0x448AE0 | VA 0x180448AE0 | Ghidra 函数: GridPieceObjOwl.<_TransitionFlying>d__48$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjOwl_<_TransitionFlying>d__48__MoveNext
               (GridPieceObjOwl___TransitionFlying_d__48_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  bool bVar5;
  int iVar6;
  GridPieceObjOwl_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar7;
  GridSpriteObj_o *__this_01;
  UnityEngine_Behaviour_o *pUVar8;
  UnityEngine_Animator_o *pUVar9;
  BattleSaveData_o *pBVar10;
  GridMgr_o *pGVar11;
  code *pcVar12;
  GridPieceObj_Fields *pGVar13;
  undefined uVar14;
  UnityEngine_Transform_o *__this_02;
  float fVar15;
  undefined8 uVar16;
  float fStack_48;
  float fStack_44;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_18344205e == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10535);
    DAT_18344205e = '\x01';
  }
  iVar6 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar6 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjOwl_o *)0x0) goto LAB_180448f5b;
    if ((__this->fields).newFlying != false) {
      pUVar8 = (UnityEngine_Behaviour_o *)(__this_00->fields).super.Col;
      (__this_00->fields).IsFlying = true;
      if (pUVar8 == (UnityEngine_Behaviour_o *)0x0) goto LAB_180448f5b;
      UnityEngine_Behaviour__set_enabled(pUVar8,false,(MethodInfo *)0x0);
    }
    (__this_00->fields)._isTransitioning = true;
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar11 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar11 == (GridMgr_o *)0x0) goto LAB_180448f5b;
    GridMgr__AddTacticsBlocker(pGVar11,(GridPieceObj_o *)__this_00,(MethodInfo *)0x0);
    pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar10 == (BattleSaveData_o *)0x0) goto LAB_180448f5b;
    (__this->fields)._startTime_5__2 = (pBVar10->fields).ElapsedTime;
    if ((__this->fields).newFlying != false) {
      pUVar9 = (__this_00->fields).AnimController;
      if (pUVar9 == (UnityEngine_Animator_o *)0x0) goto LAB_180448f5b;
      UnityEngine_Animator__SetBool(pUVar9,StringLiteral_10535,false,(MethodInfo *)0x0);
      goto LAB_180448c42;
    }
LAB_180448ca8:
    bVar5 = (__this->fields).newFlying;
    pGVar13 = &(__this_00->fields).super;
    fVar1 = (pGVar13->_defaultSpritePos).fields.y;
    fVar15 = (__this_00->fields).super._defaultSpritePos.fields.z;
    (__this->fields)._startPos_5__3.fields.x = (pGVar13->_defaultSpritePos).fields.x;
    (__this->fields)._startPos_5__3.fields.y = fVar1;
    (__this->fields)._startPos_5__3.fields.z = fVar15;
    if (bVar5 == false) {
      if (DAT_183441b81 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441b81 = '\x01';
      }
      pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
      uVar16._0_4_ = (pUVar7->zeroVector).fields.x;
      uVar16._4_4_ = (pUVar7->zeroVector).fields.y;
      fVar15 = (pUVar7->zeroVector).fields.z;
    }
    else {
      fVar15 = -1.5;
      uVar16 = 0;
    }
    (__this->fields)._tgtPos_5__4.fields.x = (float)(int)uVar16;
    (__this->fields)._tgtPos_5__4.fields.y = (float)(int)((ulonglong)uVar16 >> 0x20);
    (__this->fields)._tgtPos_5__4.fields.z = fVar15;
LAB_180448d0e:
    pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar10 == (BattleSaveData_o *)0x0) goto LAB_180448f5b;
    if ((pBVar10->fields).ElapsedTime - (__this->fields)._startTime_5__2 < 1.0) {
      uVar4._0_4_ = (__this->fields)._tgtPos_5__4.fields.x;
      uVar4._4_4_ = (__this->fields)._tgtPos_5__4.fields.y;
      fVar15 = (pBVar10->fields).ElapsedTime - (__this->fields)._startTime_5__2;
      aUStack_38[0].fields.x = (__this->fields)._startPos_5__3.fields.x;
      aUStack_38[0].fields.y = (__this->fields)._startPos_5__3.fields.y;
      if (fVar15 < 0.0) {
        fVar15 = 0.0;
      }
      else if (1.0 < fVar15) {
        fVar15 = 1.0;
      }
      fStack_48 = (float)uVar4;
      fStack_44 = (float)((ulonglong)uVar4 >> 0x20);
      fVar1 = (__this->fields)._tgtPos_5__4.fields.z;
      fVar2 = (__this->fields)._startPos_5__3.fields.z;
      fVar3 = (__this->fields)._startPos_5__3.fields.z;
      if (__this_00 != (GridPieceObjOwl_o *)0x0) {
        __this_01 = (__this_00->fields).super.SpriteObj;
        pGVar13 = &(__this_00->fields).super;
        uVar16 = CONCAT44((fStack_44 - aUStack_38[0].fields.y) * fVar15 + aUStack_38[0].fields.y,
                          (fStack_48 - aUStack_38[0].fields.x) * fVar15 + aUStack_38[0].fields.x);
        (pGVar13->_defaultSpritePos).fields.x = (float)(int)uVar16;
        (pGVar13->_defaultSpritePos).fields.y = (float)(int)((ulonglong)uVar16 >> 0x20);
        (__this_00->fields).super._defaultSpritePos.fields.z = (fVar1 - fVar2) * fVar15 + fVar3;
        if ((__this_01 != (GridSpriteObj_o *)0x0) &&
           (__this_02 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
           __this_02 != (UnityEngine_Transform_o *)0x0)) {
          aUStack_38[0].fields.z = (__this_00->fields).super._defaultSpritePos.fields.z;
          pGVar13 = &(__this_00->fields).super;
          aUStack_38[0].fields.x = (pGVar13->_defaultSpritePos).fields.x;
          aUStack_38[0].fields.y = (pGVar13->_defaultSpritePos).fields.y;
          UnityEngine_Transform__set_localPosition(__this_02,aUStack_38,(MethodInfo *)0x0);
          (__this->fields).__1__state = 2;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
      goto LAB_180448f5b;
    }
    fVar15 = (__this->fields)._tgtPos_5__4.fields.z;
    if (__this_00 == (GridPieceObjOwl_o *)0x0) goto LAB_180448f5b;
    fVar1 = (__this->fields)._tgtPos_5__4.fields.y;
    pGVar13 = &(__this_00->fields).super;
    (pGVar13->_defaultSpritePos).fields.x = (__this->fields)._tgtPos_5__4.fields.x;
    (pGVar13->_defaultSpritePos).fields.y = fVar1;
    (__this_00->fields).super._defaultSpritePos.fields.z = fVar15;
    if ((__this->fields).newFlying == false) {
      GridPieceObjOwl__SetSortLayer(__this_00,3,(MethodInfo *)0x0);
      pUVar8 = (UnityEngine_Behaviour_o *)(__this_00->fields).super.Col;
      if (pUVar8 == (UnityEngine_Behaviour_o *)0x0) goto LAB_180448f5b;
      UnityEngine_Behaviour__set_enabled(pUVar8,true,(MethodInfo *)0x0);
      (__this_00->fields).IsFlying = false;
    }
    else {
      GridPieceObjOwl__SetSortLayer(__this_00,6,(MethodInfo *)0x0);
    }
    if ((__this->fields).newFlying == false) {
      pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar10 == (BattleSaveData_o *)0x0) goto LAB_180448f5b;
      (__this->fields)._startTime_5__2 = (pBVar10->fields).ElapsedTime;
      pUVar9 = (__this_00->fields).AnimController;
      if (pUVar9 == (UnityEngine_Animator_o *)0x0) goto LAB_180448f5b;
      UnityEngine_Animator__SetBool
                (pUVar9,StringLiteral_10535,(__this->fields).newFlying == false,(MethodInfo *)0x0);
      goto LAB_180448eda;
    }
  }
  else {
    if (iVar6 == 1) {
      (__this->fields).__1__state = -1;
LAB_180448c42:
      pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar10 == (BattleSaveData_o *)0x0) goto LAB_180448f5b;
      if ((pBVar10->fields).ElapsedTime - (__this->fields)._startTime_5__2 < 0.5) {
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      if ((pBVar10 == (BattleSaveData_o *)0x0) ||
         ((__this->fields)._startTime_5__2 = (pBVar10->fields).ElapsedTime,
         __this_00 == (GridPieceObjOwl_o *)0x0)) goto LAB_180448f5b;
      goto LAB_180448ca8;
    }
    if (iVar6 == 2) {
      (__this->fields).__1__state = -1;
      goto LAB_180448d0e;
    }
    if (iVar6 != 3) {
      return false;
    }
    (__this->fields).__1__state = -1;
LAB_180448eda:
    pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar10 == (BattleSaveData_o *)0x0) goto LAB_180448f5b;
    if ((pBVar10->fields).ElapsedTime - (__this->fields)._startTime_5__2 < 0.5) {
      (__this->fields).__1__state = 3;
      (__this->fields).__2__current = 0.0;
      return true;
    }
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  pGVar11 = GridMgr_TypeInfo->static_fields->I;
  if ((pGVar11 != (GridMgr_o *)0x0) &&
     (GridMgr__RemoveTacticsBlocker(pGVar11,(GridPieceObj_o *)__this_00,(MethodInfo *)0x0),
     __this_00 != (GridPieceObjOwl_o *)0x0)) {
    (__this_00->fields)._isTransitioning = false;
    return false;
  }
LAB_180448f5b:
  FUN_1802b5710();
  pcVar12 = (code *)swi(3);
  uVar14 = (*pcVar12)();
  return (bool)uVar14;
}

/* ==================== GridPieceObjOwl.<_TransitionFlying>d__48 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x448F70 | VA 0x180448F70 | Ghidra 函数: GridPieceObjOwl.<_TransitionFlying>d__48$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjOwl_<_TransitionFlying>d__48__System_Collections_IEnumerator_Reset
               (GridPieceObjOwl___TransitionFlying_d__48_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjOwl_<_TransitionFlying>d__48_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
