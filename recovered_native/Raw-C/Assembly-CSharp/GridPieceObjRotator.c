/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjRotator :: public override void Init(GridPieceInst inst) { } | RVA 0x43BF70 | VA 0x18043BF70 | Ghidra 函数: GridPieceObjRotator$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjRotator__Init
               (GridPieceObjRotator_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  int32_t iVar1;
  MEC_CoroutineHandle_o MVar2;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  float fVar3;
  
  if (DAT_1834420a4 == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0();
    DAT_1834420a4 = '\x01';
  }
  fVar3 = UnityEngine_Random__get_value((MethodInfo *)0x0);
  (__this->fields)._curRot = fVar3 * 360.0;
  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar1 = Mathk__RandomSign((MethodInfo *)0x0);
  (__this->fields)._rotDir = (float)iVar1;
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  if (DAT_1834420a6 == '\0') {
    FUN_1802b54c0(&GridPieceObjRotator_<_MyUpdate>d__7_TypeInfo);
    DAT_1834420a6 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjRotator_<_MyUpdate>d__7_TypeInfo);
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
  MVar2 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
  (__this->fields)._update.fields._id = (int32_t)MVar2.fields._id;
  return;
}

/* ==================== GridPieceObjRotator :: public override void Reset() { } | RVA 0x43C090 | VA 0x18043C090 | Ghidra 函数: GridPieceObjRotator$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjRotator__Reset(GridPieceObjRotator_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_1834420a5 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834420a5 = '\x01';
  }
  GridPieceObj__Reset((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._update.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjRotator :: private IEnumerator<float> _MyUpdate() { } | RVA 0x43C0F0 | VA 0x18043C0F0 | Ghidra 函数: GridPieceObjRotator$$_MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjRotator___MyUpdate(GridPieceObjRotator_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834420a6 == '\0') {
    FUN_1802b54c0(&GridPieceObjRotator_<_MyUpdate>d__7_TypeInfo);
    DAT_1834420a6 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjRotator_<_MyUpdate>d__7_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjRotator :: public void .ctor() { } | RVA 0x43C160 | VA 0x18043C160 | Ghidra 函数: GridPieceObjRotator$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjRotator___ctor(GridPieceObjRotator_o *__this,MethodInfo *method)

{
  (__this->fields).RotSpeed = 45.0;
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjRotator.<_MyUpdate>d__7 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjRotator.<_MyUpdate>d__7 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjRotator.<_MyUpdate>d__7 :: private bool MoveNext() { } | RVA 0x43F220 | VA 0x18043F220 | Ghidra 函数: GridPieceObjRotator.<_MyUpdate>d__7$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjRotator_<_MyUpdate>d__7__MoveNext
               (GridPieceObjRotator___MyUpdate_d__7_o *__this,MethodInfo *method)

{
  int iVar1;
  GridPieceObjRotator_o *pGVar2;
  GridPieceInst_o *__this_00;
  GameMgr_o *pGVar3;
  UnityEngine_Transform_o *pUVar4;
  GridPieceShadow_o *pGVar5;
  code *pcVar6;
  bool bVar7;
  undefined uVar8;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar9;
  float fVar10;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_1834420a7 == '\0') {
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834420a7 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pGVar2 = (__this->fields).__4__this;
  if ((iVar1 != 0) && (iVar1 != 1)) {
    return false;
  }
  (__this->fields).__1__state = -1;
  if ((pGVar2 != (GridPieceObjRotator_o *)0x0) &&
     (__this_00 = (pGVar2->fields).super.Inst, __this_00 != (GridPieceInst_o *)0x0)) {
    if ((__this_00->fields).CurState == 1) {
      return false;
    }
    bVar7 = GridPieceInst__IsFrozen(__this_00,(MethodInfo *)0x0);
    if (bVar7) goto LAB_18043f3a1;
    pGVar3 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar3 != (GameMgr_o *)0x0) {
      fVar10 = (float)FUN_18034c010((pGVar2->fields).RotSpeed * (pGVar3->fields)._battleDeltaTime *
                                    (pGVar2->fields)._rotDir + (pGVar2->fields)._curRot);
      pUVar4 = (pGVar2->fields).XfmToRotate;
      (pGVar2->fields)._curRot = fVar10;
      if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
        UStack_28.fields.x = 0.0;
        UStack_28.fields.y = 0.0;
        UStack_28.fields.z = fVar10;
        UnityEngine_Transform__set_localEulerAngles(pUVar4,&UStack_28,(MethodInfo *)0x0);
        pGVar5 = (pGVar2->fields).super.Shadow;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar7 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pGVar5,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (!bVar7) {
LAB_18043f3a1:
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
        pGVar5 = (pGVar2->fields).super.Shadow;
        if (pGVar5 != (GridPieceShadow_o *)0x0) {
          __this_01 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pGVar5,(MethodInfo *)0x0);
          pUVar4 = (pGVar2->fields).XfmToRotate;
          if ((pUVar4 != (UnityEngine_Transform_o *)0x0) &&
             (pUVar9 = UnityEngine_Transform__get_localEulerAngles
                                 (&UStack_18,pUVar4,(MethodInfo *)0x0),
             __this_01 != (UnityEngine_Transform_o *)0x0)) {
            UStack_28.fields.x = (pUVar9->fields).x;
            UStack_28.fields.y = (pUVar9->fields).y;
            UStack_28.fields.z = (pUVar9->fields).z;
            UnityEngine_Transform__set_localEulerAngles(__this_01,&UStack_28,(MethodInfo *)0x0);
            goto LAB_18043f3a1;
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

/* ==================== GridPieceObjRotator.<_MyUpdate>d__7 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjRotator.<_MyUpdate>d__7 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x43F3E0 | VA 0x18043F3E0 | Ghidra 函数: GridPieceObjRotator.<_MyUpdate>d__7$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjRotator_<_MyUpdate>d__7__System_Collections_IEnumerator_Reset
               (GridPieceObjRotator___MyUpdate_d__7_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjRotator_<_MyUpdate>d__7_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjRotator.<_MyUpdate>d__7 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
