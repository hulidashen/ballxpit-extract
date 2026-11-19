/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjYetiQueenStack :: public override void InitEditor() { } | RVA 0x4385D0 | VA 0x1804385D0 | Ghidra 函数: GridPieceObjPyraTankStack$$InitEditor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTankStack__InitEditor__ICF2
               (GridPieceObjPyraTankStack_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar2;
  UnityEngine_Vector3_o UStack_18;
  
  GridPieceObj__InitEditor__ICF2((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar2 = UnityEngine_Transform__get_localPosition(&UStack_18,__this_00,(MethodInfo *)0x0);
    (__this->fields).DefaultZPos = (pUVar2->fields).z;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjYetiQueenStack :: public override bool CanApplyStatusEffect(StatusEffect ef) { } | RVA 0x45EF30 | VA 0x18045EF30 | Ghidra 函数: GridPieceObjYetiQueenStack$$CanApplyStatusEffect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjYetiQueenStack__CanApplyStatusEffect
               (GridPieceObjYetiQueenStack_o *__this,StatusEffect_o *ef,MethodInfo *method)

{
  int32_t ef_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_183442196 == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183442196 = '\x01';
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

/* ==================== GridPieceObjYetiQueenStack :: public override bool CanBeDamaged() { } | RVA 0x4384A0 | VA 0x1804384A0 | Ghidra 函数: GridPieceObjPyraTankStack$$CanBeDamaged__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjPyraTankStack__CanBeDamaged__ICF2
               (GridPieceObjPyraTankStack_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  __this_00 = (UnityEngine_Behaviour_o *)(__this->fields).super.super.Col;
  if (__this_00 != (UnityEngine_Behaviour_o *)0x0) {
    bVar2 = UnityEngine_Behaviour__get_enabled(__this_00,(MethodInfo *)0x0);
    return bVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}

/* ==================== GridPieceObjYetiQueenStack :: public override bool ShouldDestroyPieceOnTouch() { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== GridPieceObjYetiQueenStack :: protected override IEnumerator<float> _RunDeath() { } | RVA 0x45F130 | VA 0x18045F130 | Ghidra 函数: GridPieceObjYetiQueenStack$$_RunDeath ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjYetiQueenStack___RunDeath(GridPieceObjYetiQueenStack_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442197 == '\0') {
    FUN_1802b54c0(&GridPieceObjYetiQueenStack_<_RunDeath>d__6_TypeInfo);
    DAT_183442197 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueenStack_<_RunDeath>d__6_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjYetiQueenStack :: protected override IEnumerator<float> _QueueRemove() { } | RVA 0x45F0E0 | VA 0x18045F0E0 | Ghidra 函数: GridPieceObjYetiQueenStack$$_QueueRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjYetiQueenStack___QueueRemove(GridPieceObjYetiQueenStack_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442198 == '\0') {
    FUN_1802b54c0(&GridPieceObjYetiQueenStack_<_QueueRemove>d__7_TypeInfo);
    DAT_183442198 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueenStack_<_QueueRemove>d__7_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjYetiQueenStack :: public override bool IsBottomOfStack() { } | RVA 0x45EFD0 | VA 0x18045EFD0 | Ghidra 函数: GridPieceObjYetiQueenStack$$IsBottomOfStack ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjYetiQueenStack__IsBottomOfStack
               (GridPieceObjYetiQueenStack_o *__this,MethodInfo *method)

{
  int iVar1;
  GridPieceObjYetiQueen_o *pGVar2;
  GridPieceObjYetiQueenStack_array *pGVar3;
  GridSpriteObj_o *pGVar4;
  UnityEngine_SpriteRenderer_o *__this_00;
  code *pcVar5;
  bool bVar6;
  undefined uVar7;
  
  if (DAT_183442199 == '\0') {
    FUN_1802b54c0(&GridPieceObjYetiQueen_TypeInfo);
    DAT_183442199 = '\x01';
  }
  if ((__this->fields).StackIdx == 0) {
    return true;
  }
  pGVar2 = GridPieceObjYetiQueen_TypeInfo->static_fields->I;
  if ((pGVar2 != (GridPieceObjYetiQueen_o *)0x0) &&
     (pGVar3 = (pGVar2->fields).Stack, pGVar3 != (GridPieceObjYetiQueenStack_array *)0x0)) {
    iVar1 = (__this->fields).StackIdx;
    if (*(uint *)&pGVar3->max_length <= iVar1 - 1U) {
      FUN_1802b5700();
      pcVar5 = (code *)swi(3);
      uVar7 = (*pcVar5)();
      return (bool)uVar7;
    }
    if (((pGVar3->m_Items[(longlong)iVar1 + -1] != (GridPieceObjYetiQueenStack_o *)0x0) &&
        (pGVar4 = (pGVar3->m_Items[(longlong)iVar1 + -1]->fields).super.super.SpriteObj,
        pGVar4 != (GridSpriteObj_o *)0x0)) &&
       (__this_00 = (pGVar4->fields).Rend, __this_00 != (UnityEngine_SpriteRenderer_o *)0x0)) {
      bVar6 = UnityEngine_Renderer__get_enabled
                        ((UnityEngine_Renderer_o *)__this_00,(MethodInfo *)0x0);
      return !bVar6;
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar7 = (*pcVar5)();
  return (bool)uVar7;
}

/* ==================== GridPieceObjYetiQueenStack :: public override bool IsTopOfStack() { } | RVA 0x45F070 | VA 0x18045F070 | Ghidra 函数: GridPieceObjYetiQueenStack$$IsTopOfStack ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjYetiQueenStack__IsTopOfStack
               (GridPieceObjYetiQueenStack_o *__this,MethodInfo *method)

{
  GridPieceObjYetiQueen_o *pGVar1;
  GridPieceObjYetiQueenStack_array *pGVar2;
  code *pcVar3;
  undefined uVar4;
  
  if (DAT_18344219a == '\0') {
    FUN_1802b54c0(&GridPieceObjYetiQueen_TypeInfo);
    DAT_18344219a = '\x01';
  }
  pGVar1 = GridPieceObjYetiQueen_TypeInfo->static_fields->I;
  if ((pGVar1 != (GridPieceObjYetiQueen_o *)0x0) &&
     (pGVar2 = (pGVar1->fields).Stack, pGVar2 != (GridPieceObjYetiQueenStack_array *)0x0)) {
    return (__this->fields).StackIdx == *(int *)&pGVar2->max_length + -1;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== GridPieceObjYetiQueenStack :: public void .ctor() { } | RVA 0x45CE80 | VA 0x18045CE80 | Ghidra 函数: SubGridPieceObj$$.ctor__ICF5 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SubGridPieceObj___ctor__ICF5(SubGridPieceObj_o *__this,MethodInfo *method)

{
  (__this->fields).HealthMult = 1.0;
  (__this->fields).ShouldAnimateEntry = true;
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjYetiQueenStack :: private IEnumerator<float> <>n__0() { } | RVA 0x438CD0 | VA 0x180438CD0 | Ghidra 函数: GridPieceObjPyraTankStack$$<>n__1__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjPyraTankStack__<>n__1__ICF2(GridPieceObjPyraTankStack_o *__this,MethodInfo *method)

{
  System_Collections_Generic_IEnumerator_float__o *pSVar1;
  
  pSVar1 = GridPieceObj___RunDeath((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== GridPieceObjYetiQueenStack.<_QueueRemove>d__7 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjYetiQueenStack.<_QueueRemove>d__7 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjYetiQueenStack.<_QueueRemove>d__7 :: private bool MoveNext() { } | RVA 0x43F530 | VA 0x18043F530 | Ghidra 函数: GridPieceObjPyraTankStack.<_QueueRemove>d__23$$MoveNext__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjPyraTankStack_<_QueueRemove>d__23__MoveNext__ICF2
               (GridPieceObjPyraTankStack___QueueRemove_d__23_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
  }
  return false;
}

/* ==================== GridPieceObjYetiQueenStack.<_QueueRemove>d__7 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjYetiQueenStack.<_QueueRemove>d__7 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4682D0 | VA 0x1804682D0 | Ghidra 函数: GridPieceObjYetiQueenStack.<_QueueRemove>d__7$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjYetiQueenStack_<_QueueRemove>d__7__System_Collections_IEnumerator_Reset
               (GridPieceObjYetiQueenStack___QueueRemove_d__7_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjYetiQueenStack_<_QueueRemove>d__7_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjYetiQueenStack.<_QueueRemove>d__7 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== GridPieceObjYetiQueenStack.<_RunDeath>d__6 :: private bool MoveNext() { } | RVA 0x46AEE0 | VA 0x18046AEE0 | Ghidra 函数: GridPieceObjYetiQueenStack.<_RunDeath>d__6$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjYetiQueenStack_<_RunDeath>d__6__MoveNext
               (GridPieceObjYetiQueenStack___RunDeath_d__6_o *__this,MethodInfo *method)

{
  int iVar1;
  GridPieceObjYetiQueenStack_o *__this_00;
  GridPieceObjYetiQueen_o *pGVar2;
  GridPieceObjYetiQueenStack_array *pGVar3;
  GridPieceObj_o *pGVar4;
  UnityEngine_Animator_o *__this_01;
  AudioMgr_o *__this_02;
  code *pcVar5;
  undefined uVar6;
  System_Collections_Generic_IEnumerator_float__o *routine;
  float fVar7;
  
  if (DAT_18344219b == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GridPieceObjYetiQueen_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14871);
    FUN_1802b54c0(&StringLiteral_9605);
    DAT_18344219b = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 != 0) {
    if (iVar1 != 1) {
      if (iVar1 != 2) {
        return false;
      }
      (__this->fields).__1__state = -1;
      return false;
    }
LAB_18046afcb:
    (__this->fields).__1__state = 2;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  (__this->fields).__1__state = -1;
  if (((__this_00 != (GridPieceObjYetiQueenStack_o *)0x0) &&
      (pGVar2 = GridPieceObjYetiQueen_TypeInfo->static_fields->I,
      pGVar2 != (GridPieceObjYetiQueen_o *)0x0)) &&
     (pGVar3 = (pGVar2->fields).Stack, pGVar3 != (GridPieceObjYetiQueenStack_array *)0x0)) {
    if ((__this_00->fields).StackIdx == *(int *)&pGVar3->max_length + -1) {
      pGVar2 = GridPieceObjYetiQueen_TypeInfo->static_fields->I;
      if ((pGVar2 != (GridPieceObjYetiQueen_o *)0x0) &&
         (__this_01 = (pGVar2->fields).AnimController, __this_01 != (UnityEngine_Animator_o *)0x0))
      {
        UnityEngine_Animator__SetTrigger(__this_01,StringLiteral_14871,(MethodInfo *)0x0);
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        __this_02 = AudioMgr_TypeInfo->static_fields->I;
        if (__this_02 != (AudioMgr_o *)0x0) {
          AudioMgr__PlayEvent(__this_02,StringLiteral_9605,(UnityEngine_Transform_o *)0x0,1.0,
                              (MethodInfo *)0x0);
          routine = GridPieceObj___RunDeath((GridPieceObj_o *)__this_00,(MethodInfo *)0x0);
          fVar7 = MECUtl__WaitUntilDone(routine,0,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar7;
          (__this->fields).__1__state = 1;
          return true;
        }
      }
    }
    else {
      pGVar4 = (__this_00->fields).super.Owner;
      if (pGVar4 != (GridPieceObj_o *)0x0) {
        (*(pGVar4->klass->vtable)._17_OnChildDied.methodPtr)
                  (pGVar4,__this_00,(pGVar4->klass->vtable)._17_OnChildDied.method);
        goto LAB_18046afcb;
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== GridPieceObjYetiQueenStack.<_RunDeath>d__6 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x46B0A0 | VA 0x18046B0A0 | Ghidra 函数: GridPieceObjYetiQueenStack.<_RunDeath>d__6$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjYetiQueenStack_<_RunDeath>d__6__System_Collections_IEnumerator_Reset
               (GridPieceObjYetiQueenStack___RunDeath_d__6_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjYetiQueenStack_<_RunDeath>d__6_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
