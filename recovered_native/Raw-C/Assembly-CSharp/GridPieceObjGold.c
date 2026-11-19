/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjGold :: public override void Init(GridPieceInst inst) { } | RVA 0x428C50 | VA 0x180428C50 | Ghidra 函数: GridPieceObjGold$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjGold__Init(GridPieceObjGold_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  UpgradeMgr_o *__this_00;
  GridPieceInst_o *pGVar1;
  TMPro_TextMeshPro_o *pTVar2;
  code *pcVar3;
  int32_t iVar4;
  MEC_CoroutineHandle_o MVar5;
  PassiveInst_o *pPVar6;
  UnityEngine_GameObject_o *pUVar7;
  Il2CppObject *msg;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183441ff8 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_183441ff8 = '\x01';
  }
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  __this_00 = UpgradeMgr_TypeInfo->static_fields->I;
  if (__this_00 != (UpgradeMgr_o *)0x0) {
    pPVar6 = UpgradeMgr__GetPassive(__this_00,9,(MethodInfo *)0x0);
    if (pPVar6 != (PassiveInst_o *)0x0) {
      iVar4 = (*(pPVar6->klass->vtable)._5_GetProperty.methodPtr)
                        (pPVar6,0x44,0xffffffff,(pPVar6->klass->vtable)._5_GetProperty.method);
      (__this->fields).MinGold = iVar4;
      iVar4 = (*(pPVar6->klass->vtable)._5_GetProperty.methodPtr)
                        (pPVar6,0x45,0xffffffff,(pPVar6->klass->vtable)._5_GetProperty.method);
      (__this->fields).MaxGold = iVar4;
    }
    pGVar1 = (__this->fields).super.Inst;
    if (pGVar1 != (GridPieceInst_o *)0x0) {
      (pGVar1->fields).ExtraNum = (__this->fields).MinGold;
      pTVar2 = (__this->fields).TxtNumGold;
      if (pTVar2 != (TMPro_TextMeshPro_o *)0x0) {
        pUVar7 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pTVar2,(MethodInfo *)0x0);
        if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar7,true,(MethodInfo *)0x0);
          pGVar1 = (__this->fields).super.Inst;
          pTVar2 = (__this->fields).TxtNumGold;
          if (pGVar1 != (GridPieceInst_o *)0x0) {
            System_Int32__ToString((int)pGVar1 + 0x4c,(MethodInfo *)0x0);
            if (pTVar2 != (TMPro_TextMeshPro_o *)0x0) {
              (*(pTVar2->klass->vtable)._66_set_text.methodPtr)(pTVar2);
              if (DAT_183441ffa == '\0') {
                FUN_1802b54c0(&GridPieceObjGold_<_MyUpdate>d__6_TypeInfo);
                DAT_183441ffa = '\x01';
              }
              msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjGold_<_MyUpdate>d__6_TypeInfo);
              Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
              *(undefined4 *)&msg[1].klass = 0;
              msg[1].monitor = __this;
              thunk_FUN_180331db0(&msg[1].monitor);
              pUVar7 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              coroutine = MECExtensionMethods__CancelWith
                                    ((System_Collections_Generic_IEnumerator_float__o *)msg,pUVar7,
                                     (MethodInfo *)0x0);
              if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              MVar5 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
              (__this->fields)._update.fields._id = (int32_t)MVar5.fields._id;
              return;
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GridPieceObjGold :: public override void Reset() { } | RVA 0x428E90 | VA 0x180428E90 | Ghidra 函数: GridPieceObjGold$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjGold__Reset(GridPieceObjGold_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_183441ff9 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441ff9 = '\x01';
  }
  GridPieceObj__Reset((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._update.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjGold :: private IEnumerator<float> _MyUpdate() { } | RVA 0x428EF0 | VA 0x180428EF0 | Ghidra 函数: GridPieceObjGold$$_MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjGold___MyUpdate(GridPieceObjGold_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441ffa == '\0') {
    FUN_1802b54c0(&GridPieceObjGold_<_MyUpdate>d__6_TypeInfo);
    DAT_183441ffa = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjGold_<_MyUpdate>d__6_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjGold :: public override void AttackPlayer() { } | RVA 0x428AB0 | VA 0x180428AB0 | Ghidra 函数: GridPieceObjGold$$AttackPlayer ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjGold__AttackPlayer(GridPieceObjGold_o *__this,MethodInfo *method)

{
  GridMgr_o *__this_00;
  code *pcVar1;
  
  if (DAT_183441ffb == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_183441ffb = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  __this_00 = GridMgr_TypeInfo->static_fields->I;
  if (__this_00 != (GridMgr_o *)0x0) {
    GridMgr__KillPiece(__this_00,(GridPieceObj_o *)__this,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjGold :: public override void AttackTortoise(PetObjTortoise tortoise) { } | RVA 0x428B20 | VA 0x180428B20 | Ghidra 函数: GridPieceObjGold$$AttackTortoise ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjGold__AttackTortoise
               (GridPieceObjGold_o *__this,PetObjTortoise_o *tortoise,MethodInfo *method)

{
  GridMgr_o *__this_00;
  code *pcVar1;
  
  if (DAT_183441ffc == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_183441ffc = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  __this_00 = GridMgr_TypeInfo->static_fields->I;
  if (__this_00 != (GridMgr_o *)0x0) {
    GridMgr__KillPiece(__this_00,(GridPieceObj_o *)__this,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjGold :: public override void Die(bool runDeathAnim) { } | RVA 0x428B90 | VA 0x180428B90 | Ghidra 函数: GridPieceObjGold$$Die ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjGold__Die(GridPieceObjGold_o *__this,bool runDeathAnim,MethodInfo *method)

{
  TMPro_TextMeshPro_o *__this_00;
  code *pcVar1;
  UnityEngine_GameObject_o *__this_01;
  
  GridPieceObj__Die((GridPieceObj_o *)__this,runDeathAnim,(MethodInfo *)0x0);
  __this_00 = (__this->fields).TxtNumGold;
  if (__this_00 != (TMPro_TextMeshPro_o *)0x0) {
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjGold :: public override void DropDeathStuff() { } | RVA 0x428BE0 | VA 0x180428BE0 | Ghidra 函数: GridPieceObjGold$$DropDeathStuff ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjGold__DropDeathStuff(GridPieceObjGold_o *__this,MethodInfo *method)

{
  GridPieceInst_o *pGVar1;
  PickupMgr_o *__this_00;
  code *pcVar2;
  
  if (DAT_183441ffd == '\0') {
    FUN_1802b54c0(&PickupMgr_TypeInfo);
    DAT_183441ffd = '\x01';
  }
  pGVar1 = (__this->fields).super.Inst;
  if ((pGVar1 != (GridPieceInst_o *)0x0) &&
     (__this_00 = PickupMgr_TypeInfo->static_fields->I, __this_00 != (PickupMgr_o *)0x0)) {
    PickupMgr__DropGold(__this_00,(pGVar1->fields).ExtraNum,(GridPieceObj_o *)__this,0,
                        (MethodInfo *)0x0);
    GridPieceObj__DropDeathStuff((GridPieceObj_o *)__this,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjGold :: private void RefreshGoldInd() { } | RVA 0x428E40 | VA 0x180428E40 | Ghidra 函数: GridPieceObjGold$$RefreshGoldInd ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjGold__RefreshGoldInd(GridPieceObjGold_o *__this,MethodInfo *method)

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
                    /* WARNING: Could not recover jumptable at 0x000180428e82. Too many branches */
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

/* ==================== GridPieceObjGold :: public void .ctor() { } | RVA 0x428F60 | VA 0x180428F60 | Ghidra 函数: GridPieceObjGold$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjGold___ctor(GridPieceObjGold_o *__this,MethodInfo *method)

{
  (__this->fields).MinGold = 3;
  (__this->fields).MaxGold = 0x14;
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjGold.<_MyUpdate>d__6 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjGold.<_MyUpdate>d__6 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjGold.<_MyUpdate>d__6 :: private bool MoveNext() { } | RVA 0x42EFE0 | VA 0x18042EFE0 | Ghidra 函数: GridPieceObjGold.<_MyUpdate>d__6$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjGold_<_MyUpdate>d__6__MoveNext
               (GridPieceObjGold___MyUpdate_d__6_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  int iVar3;
  GridPieceObjGold_o *pGVar4;
  GridPieceInst_o *pGVar5;
  LevelMgr_o *__this_00;
  TMPro_TextMeshPro_o *pTVar6;
  TimeMgr_o *pTVar7;
  code *pcVar8;
  undefined uVar9;
  System_String_o *pSVar10;
  float fVar11;
  
  if (DAT_183441ffe == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441ffe = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  pGVar4 = (__this->fields).__4__this;
  if (iVar3 != 0) {
    if (iVar3 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    goto LAB_18042f0c6;
  }
  (__this->fields).__1__state = -1;
  if ((pGVar4 != (GridPieceObjGold_o *)0x0) &&
     (pGVar5 = (pGVar4->fields).super.Inst, pGVar5 != (GridPieceInst_o *)0x0)) {
    fVar2 = (pGVar5->fields).Y;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    __this_00 = LevelMgr_TypeInfo->static_fields->I;
    if (__this_00 != (LevelMgr_o *)0x0) {
      fVar11 = LevelMgr__GetTurnLen(__this_00,(MethodInfo *)0x0);
      (__this->fields)._secPerGold_5__2 =
           (fVar11 * (fVar2 - 1.0)) / (float)((pGVar4->fields).MaxGold - (pGVar4->fields).MinGold);
      while (pTVar7 = TimeMgr_TypeInfo->static_fields->I, pTVar7 != (TimeMgr_o *)0x0) {
        (__this->fields)._curTime_5__3 = (pTVar7->fields)._gameTime;
        pGVar5 = (pGVar4->fields).super.Inst;
        if (pGVar5 == (GridPieceInst_o *)0x0) break;
        if ((pGVar4->fields).MaxGold <= (pGVar5->fields).ExtraNum) {
          return false;
        }
LAB_18042f0c6:
        pTVar7 = TimeMgr_TypeInfo->static_fields->I;
        if (pTVar7 == (TimeMgr_o *)0x0) break;
        if ((pTVar7->fields)._gameTime - (__this->fields)._curTime_5__3 <
            (__this->fields)._secPerGold_5__2) {
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
        if ((pGVar4 == (GridPieceObjGold_o *)0x0) ||
           (pGVar5 = (pGVar4->fields).super.Inst, pGVar5 == (GridPieceInst_o *)0x0)) break;
        piVar1 = &(pGVar5->fields).ExtraNum;
        *piVar1 = *piVar1 + 1;
        pGVar5 = (pGVar4->fields).super.Inst;
        pTVar6 = (pGVar4->fields).TxtNumGold;
        if ((pGVar5 == (GridPieceInst_o *)0x0) ||
           (pSVar10 = System_Int32__ToString((int)pGVar5 + 0x4c,(MethodInfo *)0x0),
           pTVar6 == (TMPro_TextMeshPro_o *)0x0)) break;
        (*(pTVar6->klass->vtable)._66_set_text.methodPtr)
                  (pTVar6,pSVar10,(pTVar6->klass->vtable)._66_set_text.method);
      }
    }
  }
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  uVar9 = (*pcVar8)();
  return (bool)uVar9;
}

/* ==================== GridPieceObjGold.<_MyUpdate>d__6 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjGold.<_MyUpdate>d__6 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x42F1C0 | VA 0x18042F1C0 | Ghidra 函数: GridPieceObjGold.<_MyUpdate>d__6$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjGold_<_MyUpdate>d__6__System_Collections_IEnumerator_Reset
               (GridPieceObjGold___MyUpdate_d__6_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjGold_<_MyUpdate>d__6_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjGold.<_MyUpdate>d__6 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
