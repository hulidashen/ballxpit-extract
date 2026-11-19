/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjAlly :: public override void Init(GridPieceInst inst) { } | RVA 0x410B70 | VA 0x180410B70 | Ghidra 函数: GridPieceObjAlly$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjAlly__Init(GridPieceObjAlly_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  UpgradeMgr_o *__this_00;
  GridPieceInst_o *pGVar1;
  TMPro_TextMeshPro_o *__this_01;
  code *pcVar2;
  int32_t iVar3;
  MEC_CoroutineHandle_o MVar4;
  PassiveInst_o *pPVar5;
  UnityEngine_GameObject_o *pUVar6;
  Il2CppObject *msg;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  GridPieceObjAlly___RunHealer_d__10_c *pGVar7;
  
  if (DAT_183441f65 == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_183441f65 = '\x01';
  }
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  __this_00 = UpgradeMgr_TypeInfo->static_fields->I;
  if (inst != (GridPieceInst_o *)0x0) {
    iVar3 = (inst->fields).Type;
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar3 = StatUtl__GetPassiveSource(iVar3,(MethodInfo *)0x0);
    if (__this_00 != (UpgradeMgr_o *)0x0) {
      pPVar5 = UpgradeMgr__GetPassive(__this_00,iVar3,(MethodInfo *)0x0);
      (__this->fields)._tgtPassive = pPVar5;
      thunk_FUN_180331db0(&(__this->fields)._tgtPassive);
      pGVar1 = (__this->fields).super.Inst;
      if (pGVar1 != (GridPieceInst_o *)0x0) {
        if ((pGVar1->fields).Type == 0x34) {
          pGVar7 = (GridPieceObjAlly___RunHealer_d__10_c *)
                   GridPieceObjAlly_<_RunArcher>d__9_TypeInfo;
          if (DAT_183441f68 == '\0') {
            FUN_1802b54c0(&GridPieceObjAlly_<_RunArcher>d__9_TypeInfo);
            DAT_183441f68 = '\x01';
            pGVar7 = (GridPieceObjAlly___RunHealer_d__10_c *)
                     GridPieceObjAlly_<_RunArcher>d__9_TypeInfo;
          }
        }
        else if ((pGVar1->fields).Type == 0x32) {
          pGVar7 = GridPieceObjAlly_<_RunHealer>d__10_TypeInfo;
          if (DAT_183441f69 == '\0') {
            FUN_1802b54c0(&GridPieceObjAlly_<_RunHealer>d__10_TypeInfo);
            DAT_183441f69 = '\x01';
            pGVar7 = GridPieceObjAlly_<_RunHealer>d__10_TypeInfo;
          }
        }
        else {
          if ((pGVar1->fields).Type != 0x2f) {
            return;
          }
          (pGVar1->fields).ExtraNum = 1;
          __this_01 = (__this->fields).TxtNumGold;
          if ((__this_01 == (TMPro_TextMeshPro_o *)0x0) ||
             (pUVar6 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
             pUVar6 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180410d83;
          UnityEngine_GameObject__SetActive(pUVar6,true,(MethodInfo *)0x0);
          GridPieceObjAlly__RefreshGoldInd(__this,(MethodInfo *)0x0);
          pGVar7 = (GridPieceObjAlly___RunHealer_d__10_c *)GridPieceObjAlly_<_RunGold>d__11_TypeInfo
          ;
          if (DAT_183441f6a == '\0') {
            FUN_1802b54c0(&GridPieceObjAlly_<_RunGold>d__11_TypeInfo);
            DAT_183441f6a = '\x01';
            pGVar7 = (GridPieceObjAlly___RunHealer_d__10_c *)
                     GridPieceObjAlly_<_RunGold>d__11_TypeInfo;
          }
        }
        msg = (Il2CppObject *)thunk_FUN_1802f0450(pGVar7);
        Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
        *(undefined4 *)&msg[1].klass = 0;
        msg[1].monitor = __this;
        thunk_FUN_180331db0(&msg[1].monitor);
        pUVar6 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        coroutine = MECExtensionMethods__CancelWith
                              ((System_Collections_Generic_IEnumerator_float__o *)msg,pUVar6,
                               (MethodInfo *)0x0);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MVar4 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
        (__this->fields)._activeRoutine.fields._id = (int32_t)MVar4.fields._id;
        return;
      }
    }
  }
LAB_180410d83:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjAlly :: public override void Die(bool runDeathAnim) { } | RVA 0x410A30 | VA 0x180410A30 | Ghidra 函数: GridPieceObjAlly$$Die ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjAlly__Die(GridPieceObjAlly_o *__this,bool runDeathAnim,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  TMPro_TextMeshPro_o *pTVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *__this_00;
  
  if (DAT_183441f66 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441f66 = '\x01';
  }
  GridPieceObj__Die((GridPieceObj_o *)__this,runDeathAnim,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._activeRoutine.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  pTVar1 = (__this->fields).TxtNumGold;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar3) {
    return;
  }
  pTVar1 = (__this->fields).TxtNumGold;
  if ((pTVar1 != (TMPro_TextMeshPro_o *)0x0) &&
     (__this_00 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pTVar1,(MethodInfo *)0x0),
     __this_00 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(__this_00,false,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjAlly :: public override void Reset() { } | RVA 0x410DE0 | VA 0x180410DE0 | Ghidra 函数: GridPieceObjAlly$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjAlly__Reset(GridPieceObjAlly_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_183441f67 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441f67 = '\x01';
  }
  GridPieceObj__Reset((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._activeRoutine.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjAlly :: private IEnumerator<float> _RunArcher() { } | RVA 0x410E40 | VA 0x180410E40 | Ghidra 函数: GridPieceObjAlly$$_RunArcher ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjAlly___RunArcher(GridPieceObjAlly_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441f68 == '\0') {
    FUN_1802b54c0(&GridPieceObjAlly_<_RunArcher>d__9_TypeInfo);
    DAT_183441f68 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjAlly_<_RunArcher>d__9_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjAlly :: private IEnumerator<float> _RunHealer() { } | RVA 0x410F20 | VA 0x180410F20 | Ghidra 函数: GridPieceObjAlly$$_RunHealer ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjAlly___RunHealer(GridPieceObjAlly_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441f69 == '\0') {
    FUN_1802b54c0(&GridPieceObjAlly_<_RunHealer>d__10_TypeInfo);
    DAT_183441f69 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjAlly_<_RunHealer>d__10_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjAlly :: private IEnumerator<float> _RunGold() { } | RVA 0x410EB0 | VA 0x180410EB0 | Ghidra 函数: GridPieceObjAlly$$_RunGold ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjAlly___RunGold(GridPieceObjAlly_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441f6a == '\0') {
    FUN_1802b54c0(&GridPieceObjAlly_<_RunGold>d__11_TypeInfo);
    DAT_183441f6a = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjAlly_<_RunGold>d__11_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjAlly :: private void RefreshGoldInd() { } | RVA 0x410D90 | VA 0x180410D90 | Ghidra 函数: GridPieceObjAlly$$RefreshGoldInd ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjAlly__RefreshGoldInd(GridPieceObjAlly_o *__this,MethodInfo *method)

{
  TMPro_TextMeshPro_o *pTVar1;
  GridPieceInst_o *pGVar2;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  code *pcVar3;
  System_String_o *pSVar4;
  
  pTVar1 = (__this->fields).TxtNumGold;
  pGVar2 = (__this->fields).super.Inst;
  if (pGVar2 != (GridPieceInst_o *)0x0) {
    pSVar4 = System_Int32__ToString((int)pGVar2 + 0x4c,(MethodInfo *)0x0);
    if (pTVar1 != (TMPro_TextMeshPro_o *)0x0) {
      UNRECOVERED_JUMPTABLE = (pTVar1->klass->vtable)._66_set_text.methodPtr;
                    /* WARNING: Could not recover jumptable at 0x000180410dd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)
                (pTVar1,pSVar4,(pTVar1->klass->vtable)._66_set_text.method,UNRECOVERED_JUMPTABLE);
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GridPieceObjAlly :: public override void DropDeathStuff() { } | RVA 0x410B00 | VA 0x180410B00 | Ghidra 函数: GridPieceObjAlly$$DropDeathStuff ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjAlly__DropDeathStuff(GridPieceObjAlly_o *__this,MethodInfo *method)

{
  GridPieceInst_o *pGVar1;
  PickupMgr_o *__this_00;
  code *pcVar2;
  
  if (DAT_183441f6b == '\0') {
    FUN_1802b54c0(&PickupMgr_TypeInfo);
    DAT_183441f6b = '\x01';
  }
  pGVar1 = (__this->fields).super.Inst;
  if (pGVar1 != (GridPieceInst_o *)0x0) {
    if ((pGVar1->fields).Type == 0x2f) {
      __this_00 = PickupMgr_TypeInfo->static_fields->I;
      if (__this_00 == (PickupMgr_o *)0x0) goto LAB_180410b6a;
      PickupMgr__DropGold(__this_00,(pGVar1->fields).ExtraNum,(GridPieceObj_o *)__this,0,
                          (MethodInfo *)0x0);
    }
    return;
  }
LAB_180410b6a:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjAlly :: public void .ctor() { } | RVA 0x410F90 | VA 0x180410F90 | Ghidra 函数: GridPieceObjAlly$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjAlly___ctor(GridPieceObjAlly_o *__this,MethodInfo *method)

{
  (__this->fields).MinShootCycle = 0.5;
  (__this->fields).MaxShootCycle = 1.0;
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjAlly.<_RunArcher>d__9 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjAlly.<_RunArcher>d__9 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjAlly.<_RunArcher>d__9 :: private bool MoveNext() { } | RVA 0x419A10 | VA 0x180419A10 | Ghidra 函数: GridPieceObjAlly.<_RunArcher>d__9$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjAlly_<_RunArcher>d__9__MoveNext
               (GridPieceObjAlly___RunArcher_d__9_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  UnityEngine_Vector2_Fields dir;
  int iVar3;
  GridPieceObjAlly_o *__this_00;
  GridPieceInst_o *pGVar4;
  BattleSaveData_o *pBVar5;
  CamMgr_o *pCVar6;
  GridMgr_o *__this_01;
  UnityEngine_Vector3_StaticFields *pUVar7;
  AudioMgr_o *__this_02;
  PoolMgr_o *__this_03;
  LevelMgr_o *pLVar8;
  code *pcVar9;
  bool bVar10;
  undefined uVar11;
  UnityEngine_Transform_o *pUVar12;
  UnityEngine_Vector3_o *pUVar13;
  GridPieceObj_o *x;
  UnityEngine_Vector2_Fields *pUVar14;
  float fVar15;
  float fVar16;
  undefined8 in_stack_ffffffffffffff98;
  undefined4 uVar17;
  UnityEngine_Vector2_Fields UStack_58;
  float fStack_50;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  uVar17 = (undefined4)((ulonglong)in_stack_ffffffffffffff98 >> 0x20);
  if (DAT_183441f6c == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9745);
    DAT_183441f6c = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if ((iVar3 == 0) || (iVar3 == 1)) {
    (__this->fields).__1__state = -1;
    if ((__this_00 != (GridPieceObjAlly_o *)0x0) &&
       (pGVar4 = (__this_00->fields).super.Inst, pGVar4 != (GridPieceInst_o *)0x0)) {
      iVar3 = (pGVar4->fields).CurState;
      (__this->fields).__2__current = 0.0;
      if (iVar3 == 4) {
        (__this->fields).__1__state = 1;
        return true;
      }
      (__this->fields).__1__state = 2;
      return true;
    }
    goto LAB_180419fd7;
  }
  if ((iVar3 == 2) || (iVar3 == 3)) {
    (__this->fields).__1__state = -1;
    if ((__this_00 == (GridPieceObjAlly_o *)0x0) ||
       (pUVar12 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
       pUVar12 == (UnityEngine_Transform_o *)0x0)) goto LAB_180419fd7;
    pUVar13 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_58,pUVar12,(MethodInfo *)0x0);
    fVar1 = (pUVar13->fields).y;
    pCVar6 = CamMgr_TypeInfo->static_fields->I;
    if (pCVar6 == (CamMgr_o *)0x0) goto LAB_180419fd7;
    fVar16 = CamMgr__GetMinY(pCVar6,(MethodInfo *)0x0);
    if (fVar16 <= fVar1) {
      pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar5 == (BattleSaveData_o *)0x0) goto LAB_180419fd7;
      fVar1 = (pBVar5->fields).ElapsedTime;
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      pLVar8 = LevelMgr_TypeInfo->static_fields->I;
      if (pLVar8 == (LevelMgr_o *)0x0) goto LAB_180419fd7;
      fVar16 = LevelMgr__GetTurnLen(pLVar8,(MethodInfo *)0x0);
      fVar15 = UnityEngine_Random__Range
                         ((__this_00->fields).MinShootCycle,(__this_00->fields).MaxShootCycle,
                          (MethodInfo *)0x0);
      (__this->fields)._nextShootTime_5__2 = fVar15 * fVar16 + fVar1;
      goto LAB_180419bf0;
    }
    (__this->fields).__1__state = 3;
    (__this->fields).__2__current = 0.0;
LAB_180419b48:
    bVar10 = true;
  }
  else {
    if (iVar3 == 4) {
      (__this->fields).__1__state = -1;
      if (__this_00 == (GridPieceObjAlly_o *)0x0) goto LAB_180419fd7;
LAB_180419bf0:
      pGVar4 = (__this_00->fields).super.Inst;
      if (pGVar4 == (GridPieceInst_o *)0x0) goto LAB_180419fd7;
      if ((pGVar4->fields).CurState != 1) {
        if ((pGVar4->fields).CurState == 0) {
          pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
          if (pBVar5 == (BattleSaveData_o *)0x0) goto LAB_180419fd7;
          fVar1 = (pBVar5->fields).ElapsedTime;
          if (((__this->fields)._nextShootTime_5__2 <= fVar1) &&
             (bVar10 = GridPieceInst__IsFrozen((__this_00->fields).super.Inst,(MethodInfo *)0x0),
             !bVar10)) {
            pUVar12 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            if (pUVar12 == (UnityEngine_Transform_o *)0x0) {
LAB_180419fd7:
              FUN_1802b5710();
              pcVar9 = (code *)swi(3);
              uVar11 = (*pcVar9)();
              return (bool)uVar11;
            }
            pUVar13 = UnityEngine_Transform__get_position
                                ((UnityEngine_Vector3_o *)&UStack_58,pUVar12,(MethodInfo *)0x0);
            fVar16 = (pUVar13->fields).y;
            pCVar6 = CamMgr_TypeInfo->static_fields->I;
            if (pCVar6 == (CamMgr_o *)0x0) goto LAB_180419fd7;
            fVar15 = CamMgr__GetMinY(pCVar6,(MethodInfo *)0x0);
            if (fVar15 <= fVar16) {
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(GridMgr_TypeInfo);
              }
              __this_01 = GridMgr_TypeInfo->static_fields->I;
              pUVar12 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
              if ((pUVar12 == (UnityEngine_Transform_o *)0x0) ||
                 (pUVar13 = UnityEngine_Transform__get_position
                                      (aUStack_48,pUVar12,(MethodInfo *)0x0),
                 __this_01 == (GridMgr_o *)0x0)) goto LAB_180419fd7;
              UStack_58.x = (pUVar13->fields).x;
              UStack_58.y = (pUVar13->fields).y;
              fStack_50 = (pUVar13->fields).z;
              x = GridMgr__GetClosestEnemy
                            (__this_01,(UnityEngine_Vector3_o *)&UStack_58,(MethodInfo *)0x0);
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar10 = UnityEngine_Object__op_Inequality
                                 ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,
                                  (MethodInfo *)0x0);
              if (bVar10) {
                if ((x == (GridPieceObj_o *)0x0) ||
                   (pUVar12 = UnityEngine_Component__get_transform
                                        ((UnityEngine_Component_o *)x,(MethodInfo *)0x0),
                   pUVar12 == (UnityEngine_Transform_o *)0x0)) goto LAB_180419fd7;
                pUVar13 = UnityEngine_Transform__get_position(aUStack_48,pUVar12,(MethodInfo *)0x0);
                UStack_58.x = (pUVar13->fields).x;
                UStack_58.y = (pUVar13->fields).y;
                fVar16 = (pUVar13->fields).z;
                pUVar12 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
                if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto LAB_180419fd7;
                pUVar13 = UnityEngine_Transform__get_position(aUStack_48,pUVar12,(MethodInfo *)0x0);
                uVar2._0_4_ = (pUVar13->fields).x;
                uVar2._4_4_ = (pUVar13->fields).y;
                fStack_50 = fVar16 - (pUVar13->fields).z;
                UStack_58.y = UStack_58.y - (float)((ulonglong)uVar2 >> 0x20);
                UStack_58.x = UStack_58.x - (float)uVar2;
                pUVar14 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_48,&UStack_58,0);
                dir = *pUVar14;
                fStack_50 = pUVar14[1].x;
                if (DAT_183441fc1 == '\0') {
                  UStack_58 = dir;
                  FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
                  DAT_183441fc1 = '\x01';
                }
                pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
                UStack_58.x = (pUVar7->upVector).fields.x;
                UStack_58.y = (pUVar7->upVector).fields.y;
                fStack_50 = (pUVar7->upVector).fields.z;
                (*(__this_00->klass->vtable)._38_RunHitTilt.methodPtr)
                          (__this_00,dir,&UStack_58,0x3f800000,CONCAT44(uVar17,0x3e4ccccd),
                           (__this_00->klass->vtable)._38_RunHitTilt.method);
                if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                }
                __this_02 = AudioMgr_TypeInfo->static_fields->I;
                pUVar12 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
                if (__this_02 == (AudioMgr_o *)0x0) goto LAB_180419fd7;
                AudioMgr__PlayEvent(__this_02,StringLiteral_9745,pUVar12,1.0,(MethodInfo *)0x0);
                __this_03 = PoolMgr_TypeInfo->static_fields->I;
                if (__this_03 == (PoolMgr_o *)0x0) goto LAB_180419fd7;
                PoolMgr__CreateArrow
                          (__this_03,(__this_00->fields).TgtArrow,(__this_00->fields).super.Inst,
                           (UnityEngine_Vector2_o)dir,(MethodInfo *)0x0);
                if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(LevelMgr_TypeInfo);
                }
                pLVar8 = LevelMgr_TypeInfo->static_fields->I;
                if (pLVar8 == (LevelMgr_o *)0x0) goto LAB_180419fd7;
                fVar16 = LevelMgr__GetTurnLen(pLVar8,(MethodInfo *)0x0);
                fVar15 = UnityEngine_Random__Range
                                   ((__this_00->fields).MinShootCycle,
                                    (__this_00->fields).MaxShootCycle,(MethodInfo *)0x0);
                (__this->fields)._nextShootTime_5__2 = fVar15 * fVar16 + fVar1;
              }
            }
          }
        }
        (__this->fields).__1__state = 4;
        (__this->fields).__2__current = 0.0;
        goto LAB_180419b48;
      }
    }
    bVar10 = false;
  }
  return bVar10;
}

/* ==================== GridPieceObjAlly.<_RunArcher>d__9 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjAlly.<_RunArcher>d__9 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x419FE0 | VA 0x180419FE0 | Ghidra 函数: GridPieceObjAlly.<_RunArcher>d__9$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjAlly_<_RunArcher>d__9__System_Collections_IEnumerator_Reset
               (GridPieceObjAlly___RunArcher_d__9_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjAlly_<_RunArcher>d__9_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjAlly.<_RunArcher>d__9 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== GridPieceObjAlly.<_RunGold>d__11 :: private bool MoveNext() { } | RVA 0x41F360 | VA 0x18041F360 | Ghidra 函数: GridPieceObjAlly.<_RunGold>d__11$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjAlly_<_RunGold>d__11__MoveNext
               (GridPieceObjAlly___RunGold_d__11_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  GridPieceObjAlly_o *__this_00;
  PassiveInst_o *pPVar3;
  BattleSaveData_o *pBVar4;
  CamMgr_o *__this_01;
  GridPieceInst_o *pGVar5;
  TMPro_TextMeshPro_o *pTVar6;
  code *pcVar7;
  undefined uVar8;
  int iVar9;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar10;
  float fVar11;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183441f6d == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    DAT_183441f6d = '\x01';
  }
  iVar9 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if ((iVar9 != 0) && (iVar9 != 1)) {
    if (iVar9 != 2) {
      return false;
    }
    (__this->fields).__1__state = -1;
    goto LAB_18041f486;
  }
  (__this->fields).__1__state = -1;
  if ((__this_00 != (GridPieceObjAlly_o *)0x0) &&
     (pGVar5 = (__this_00->fields).super.Inst, pGVar5 != (GridPieceInst_o *)0x0)) {
    if ((pGVar5->fields).CurState == 4) {
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    pPVar3 = (__this_00->fields)._tgtPassive;
    if (pPVar3 != (PassiveInst_o *)0x0) {
      iVar9 = (*(pPVar3->klass->vtable)._5_GetProperty.methodPtr)
                        (pPVar3,0x58,0xffffffff,(pPVar3->klass->vtable)._5_GetProperty.method);
      (__this->fields)._secPerGold_5__2 = 60.0 / (float)iVar9;
      while (pBVar4 = BattleSaveData_TypeInfo->static_fields->I, pBVar4 != (BattleSaveData_o *)0x0)
      {
        (__this->fields)._curTime_5__3 = (pBVar4->fields).ElapsedTime;
        pGVar5 = (__this_00->fields).super.Inst;
        if (pGVar5 == (GridPieceInst_o *)0x0) break;
        if ((pGVar5->fields).CurState == 1) {
          return false;
        }
LAB_18041f486:
        pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar4 == (BattleSaveData_o *)0x0) break;
        if ((pBVar4->fields).ElapsedTime - (__this->fields)._curTime_5__3 <
            (__this->fields)._secPerGold_5__2) {
LAB_18041f559:
          (__this->fields).__1__state = 2;
          (__this->fields).__2__current = 0.0;
          return true;
        }
        if ((__this_00 == (GridPieceObjAlly_o *)0x0) ||
           (__this_02 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
           __this_02 == (UnityEngine_Transform_o *)0x0)) break;
        pUVar10 = UnityEngine_Transform__get_position(aUStack_28,__this_02,(MethodInfo *)0x0);
        fVar2 = (pUVar10->fields).y;
        __this_01 = CamMgr_TypeInfo->static_fields->I;
        if (__this_01 == (CamMgr_o *)0x0) break;
        fVar11 = CamMgr__GetMinY(__this_01,(MethodInfo *)0x0);
        if (fVar2 < fVar11) goto LAB_18041f559;
        pGVar5 = (__this_00->fields).super.Inst;
        if (pGVar5 == (GridPieceInst_o *)0x0) break;
        piVar1 = &(pGVar5->fields).ExtraNum;
        *piVar1 = *piVar1 + 1;
        pGVar5 = (__this_00->fields).super.Inst;
        pTVar6 = (__this_00->fields).TxtNumGold;
        if ((pGVar5 == (GridPieceInst_o *)0x0) ||
           (System_Int32__ToString((int)pGVar5 + 0x4c,(MethodInfo *)0x0),
           pTVar6 == (TMPro_TextMeshPro_o *)0x0)) break;
        (*(pTVar6->klass->vtable)._66_set_text.methodPtr)(pTVar6);
      }
    }
  }
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar8 = (*pcVar7)();
  return (bool)uVar8;
}

/* ==================== GridPieceObjAlly.<_RunGold>d__11 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x41F570 | VA 0x18041F570 | Ghidra 函数: GridPieceObjAlly.<_RunGold>d__11$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjAlly_<_RunGold>d__11__System_Collections_IEnumerator_Reset
               (GridPieceObjAlly___RunGold_d__11_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjAlly_<_RunGold>d__11_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjAlly.<_RunHealer>d__10 :: private bool MoveNext() { } | RVA 0x41F5B0 | VA 0x18041F5B0 | Ghidra 函数: GridPieceObjAlly.<_RunHealer>d__10$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjAlly_<_RunHealer>d__10__MoveNext
               (GridPieceObjAlly___RunHealer_d__10_o *__this,MethodInfo *method)

{
  GridPieceObjAlly_o *__this_00;
  LevelMgr_o *__this_01;
  UpgradeMgr_o *__this_02;
  GridPieceInst_o *pGVar1;
  BattleSaveData_o *pBVar2;
  CamMgr_o *__this_03;
  FXMgr_o *__this_04;
  UnityEngine_Vector3_StaticFields *pUVar3;
  code *pcVar4;
  bool bVar5;
  undefined uVar6;
  int iVar7;
  PassiveInst_o *pPVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector3_o *pUVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183441f6e == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_183441f6e = '\x01';
  }
  iVar7 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if ((iVar7 == 0) || (iVar7 == 1)) {
    (__this->fields).__1__state = -1;
    if ((__this_00 == (GridPieceObjAlly_o *)0x0) ||
       (pGVar1 = (__this_00->fields).super.Inst, pGVar1 == (GridPieceInst_o *)0x0))
    goto LAB_18041f92f;
    if ((pGVar1->fields).CurState != 4) {
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      __this_01 = LevelMgr_TypeInfo->static_fields->I;
      if (__this_01 == (LevelMgr_o *)0x0) goto LAB_18041f92f;
      fVar12 = LevelMgr__GetTurnLen(__this_01,(MethodInfo *)0x0);
      (__this->fields)._healthPerTurn_5__3 = 0.0;
      (__this->fields)._turnLen_5__2 = fVar12 * 0.5;
      __this_02 = UpgradeMgr_TypeInfo->static_fields->I;
      if (__this_02 == (UpgradeMgr_o *)0x0) goto LAB_18041f92f;
      pPVar8 = UpgradeMgr__GetPassive(__this_02,0x12,(MethodInfo *)0x0);
      (__this_00->fields)._tgtPassive = pPVar8;
      thunk_FUN_180331db0(&(__this_00->fields)._tgtPassive);
      if ((__this_00->fields)._tgtPassive == (PassiveInst_o *)0x0) {
        fVar12 = 5.0;
      }
      else {
        iVar7 = (*(((__this_00->fields)._tgtPassive)->klass->vtable)._5_GetProperty.methodPtr)();
        fVar12 = ((float)iVar7 / 60.0) * (__this->fields)._turnLen_5__2;
      }
      (__this->fields)._healthPerTurn_5__3 = fVar12;
      pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18041f92f;
      (__this->fields)._startTime_5__4 = (pBVar2->fields).ElapsedTime;
      goto LAB_18041f782;
    }
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
LAB_18041f66c:
    bVar5 = true;
  }
  else {
    if (iVar7 == 2) {
      (__this->fields).__1__state = -1;
      if (__this_00 == (GridPieceObjAlly_o *)0x0) goto LAB_18041f92f;
LAB_18041f782:
      pGVar1 = (__this_00->fields).super.Inst;
      if (pGVar1 == (GridPieceInst_o *)0x0) goto LAB_18041f92f;
      if ((pGVar1->fields).CurState != 1) {
        pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18041f92f;
        if ((__this->fields)._turnLen_5__2 <=
            (pBVar2->fields).ElapsedTime - (__this->fields)._startTime_5__4) {
          pUVar9 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          if (pUVar9 == (UnityEngine_Transform_o *)0x0) {
LAB_18041f92f:
            FUN_1802b5710();
            pcVar4 = (code *)swi(3);
            uVar6 = (*pcVar4)();
            return (bool)uVar6;
          }
          pUVar10 = UnityEngine_Transform__get_position(&UStack_38,pUVar9,(MethodInfo *)0x0);
          fVar12 = (pUVar10->fields).y;
          __this_03 = CamMgr_TypeInfo->static_fields->I;
          if (__this_03 == (CamMgr_o *)0x0) goto LAB_18041f92f;
          fVar13 = CamMgr__GetMinY(__this_03,(MethodInfo *)0x0);
          if (fVar13 <= fVar12) {
            __this_04 = FXMgr_TypeInfo->static_fields->I;
            pUVar9 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            if ((pUVar9 == (UnityEngine_Transform_o *)0x0) ||
               (pUVar10 = UnityEngine_Transform__get_position(aUStack_28,pUVar9,(MethodInfo *)0x0),
               __this_04 == (FXMgr_o *)0x0)) goto LAB_18041f92f;
            UStack_38.fields.x = (pUVar10->fields).x;
            UStack_38.fields.y = (pUVar10->fields).y;
            UStack_38.fields.z = (pUVar10->fields).z;
            FXMgr__RunLifestealTrail
                      (__this_04,&UStack_38,(__this->fields)._healthPerTurn_5__3,(MethodInfo *)0x0);
            uVar11 = FUN_1803a79e0(0);
            if (DAT_183441fc1 == '\0') {
              FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
              DAT_183441fc1 = '\x01';
            }
            pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
            UStack_38.fields.x = (pUVar3->upVector).fields.x;
            UStack_38.fields.y = (pUVar3->upVector).fields.y;
            UStack_38.fields.z = (pUVar3->upVector).fields.z;
            (*(__this_00->klass->vtable)._38_RunHitTilt.methodPtr)
                      (__this_00,uVar11,&UStack_38,0x3f800000,0x3e4ccccd,
                       (__this_00->klass->vtable)._38_RunHitTilt.method);
            pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
            if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18041f92f;
            (__this->fields)._startTime_5__4 = (pBVar2->fields).ElapsedTime;
          }
        }
        (__this->fields).__1__state = 2;
        (__this->fields).__2__current = 0.0;
        goto LAB_18041f66c;
      }
    }
    bVar5 = false;
  }
  return bVar5;
}

/* ==================== GridPieceObjAlly.<_RunHealer>d__10 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x41F940 | VA 0x18041F940 | Ghidra 函数: GridPieceObjAlly.<_RunHealer>d__10$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjAlly_<_RunHealer>d__10__System_Collections_IEnumerator_Reset
               (GridPieceObjAlly___RunHealer_d__10_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjAlly_<_RunHealer>d__10_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
