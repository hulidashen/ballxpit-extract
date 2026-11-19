/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== StatusEffIndCurse :: public override void Init(GridPieceObj p, StatusEffect ef) { } | RVA 0x3CA470 | VA 0x1803CA470 | Ghidra 函数: StatusEffIndCurse$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffIndCurse__Init
               (StatusEffIndCurse_o *__this,GridPieceObj_o *p,StatusEffect_o *ef,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Transform_o *__this_00;
  System_Action_o *__this_01;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183441e10 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&Method_StatusEffIndCurse_MyUpdate__);
    DAT_183441e10 = '\x01';
  }
  StatusEffInd__Init((StatusEffInd_o *)__this,p,ef,(MethodInfo *)0x0);
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    UStack_18.fields.z = -1.0;
    UStack_18.fields.x = 0.0;
    UStack_18.fields.y = 0.0;
    UnityEngine_Transform__set_localPosition(__this_00,&UStack_18,(MethodInfo *)0x0);
    __this_01 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
    System_Action___ctor__ICF34
              (__this_01,(Il2CppObject *)__this,(intptr_t)Method_StatusEffIndCurse_MyUpdate__,
               (MethodInfo *)0x0);
    MECUtl__RunEmulateUpdate
              (__this_01,(UnityEngine_MonoBehaviour_o *)__this,&(__this->fields)._updateAnim,0,
               (MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== StatusEffIndCurse :: public override void OnAboutToRemove() { } | RVA 0x3CA630 | VA 0x1803CA630 | Ghidra 函数: StatusEffIndCurse$$OnAboutToRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffIndCurse__OnAboutToRemove(StatusEffIndCurse_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_183441e11 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441e11 = '\x01';
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._updateAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== StatusEffIndCurse :: private void MyUpdate() { } | RVA 0x3CA560 | VA 0x1803CA560 | Ghidra 函数: StatusEffIndCurse$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffIndCurse__MyUpdate(StatusEffIndCurse_o *__this,MethodInfo *method)

{
  GridPieceObj_o *pGVar1;
  code *pcVar2;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar3;
  float fVar4;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  pGVar1 = (__this->fields).super.Piece;
  if (pGVar1 != (GridPieceObj_o *)0x0) {
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pGVar1,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      pUVar3 = UnityEngine_Transform__get_position(&UStack_18,__this_01,(MethodInfo *)0x0);
      pGVar1 = (__this->fields).super.Piece;
      UStack_28.fields.x = (pUVar3->fields).x;
      UStack_28.fields.y = (pUVar3->fields).y;
      UStack_28.fields.z = (pUVar3->fields).z;
      if (pGVar1 != (GridPieceObj_o *)0x0) {
        fVar4 = (float)(*(pGVar1->klass->vtable)._44_GetCharLocalTopZ.methodPtr)
                                 (pGVar1,(pGVar1->klass->vtable)._44_GetCharLocalTopZ.method);
        UStack_28.fields.z = UStack_28.fields.z + fVar4;
        if (__this_00 != (UnityEngine_Transform_o *)0x0) {
          UStack_28.fields.y = UStack_28.fields.y + 0.0;
          UStack_28.fields.x = UStack_28.fields.x + 0.0;
          UnityEngine_Transform__set_position(__this_00,&UStack_28,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== StatusEffIndCurse :: protected override IEnumerator<float> _DetachAndRemove() { } | RVA 0x3CA680 | VA 0x1803CA680 | Ghidra 函数: StatusEffIndCurse$$_DetachAndRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
StatusEffIndCurse___DetachAndRemove(StatusEffIndCurse_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441e12 == '\0') {
    FUN_1802b54c0(&StatusEffIndCurse_<_DetachAndRemove>d__4_TypeInfo);
    DAT_183441e12 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(StatusEffIndCurse_<_DetachAndRemove>d__4_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== StatusEffIndCurse :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== StatusEffIndCurse.<_DetachAndRemove>d__4 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== StatusEffIndCurse.<_DetachAndRemove>d__4 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== StatusEffIndCurse.<_DetachAndRemove>d__4 :: private bool MoveNext() { } | RVA 0x3CC8C0 | VA 0x1803CC8C0 | Ghidra 函数: StatusEffIndCurse.<_DetachAndRemove>d__4$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatusEffIndCurse_<_DetachAndRemove>d__4__MoveNext
               (StatusEffIndCurse___DetachAndRemove_d__4_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  StatusEffIndCurse_o *ind;
  TimeMgr_o *pTVar3;
  UnityEngine_Vector3_StaticFields *pUVar4;
  FXMgr_o *__this_00;
  code *pcVar5;
  undefined uVar6;
  UnityEngine_Transform_o *pUVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183441e13 == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441e13 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  ind = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if ((ind == (StatusEffIndCurse_o *)0x0) ||
       (pUVar7 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)ind,(MethodInfo *)0x0),
       pUVar7 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803cca90;
    UnityEngine_Transform__SetParent__ICF2(pUVar7,(UnityEngine_Transform_o *)0x0,(MethodInfo *)0x0);
    (__this->fields)._fadeLen_5__2 = 0.125;
    pTVar3 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_1803cca90;
    (__this->fields)._startTime_5__3 = (pTVar3->fields)._gameTime;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar3 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar3 != (TimeMgr_o *)0x0) {
    fVar8 = (__this->fields)._fadeLen_5__2;
    if (fVar8 <= (pTVar3->fields)._gameTime - (__this->fields)._startTime_5__3) {
      __this_00 = FXMgr_TypeInfo->static_fields->I;
      if (__this_00 != (FXMgr_o *)0x0) {
        FXMgr__RemoveStatusEffInd(__this_00,(StatusEffInd_o *)ind,(MethodInfo *)0x0);
        return false;
      }
    }
    else {
      fVar9 = (pTVar3->fields)._gameTime;
      fVar1 = (__this->fields)._startTime_5__3;
      if (ind != (StatusEffIndCurse_o *)0x0) {
        pUVar7 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)ind,(MethodInfo *)0x0);
        if (DAT_183441c9d == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441c9d = '\x01';
        }
        fVar9 = 1.0 - (fVar9 - fVar1) / fVar8;
        pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
        aUStack_28[0].fields.x = (pUVar4->oneVector).fields.x;
        aUStack_28[0].fields.y = (pUVar4->oneVector).fields.y;
        fVar8 = (float)aUStack_28[0].fields._0_8_;
        aUStack_28[0].fields.z = fVar9 * (pUVar4->oneVector).fields.z;
        if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
          aUStack_28[0].fields.y = fVar9 * SUB84(aUStack_28[0].fields._0_8_,4);
          aUStack_28[0].fields.x = fVar9 * fVar8;
          UnityEngine_Transform__set_localScale(pUVar7,aUStack_28,(MethodInfo *)0x0);
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
  }
LAB_1803cca90:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== StatusEffIndCurse.<_DetachAndRemove>d__4 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== StatusEffIndCurse.<_DetachAndRemove>d__4 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3CCD90 | VA 0x1803CCD90 | Ghidra 函数: StatusEffIndCurse.<_DetachAndRemove>d__4$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffIndCurse_<_DetachAndRemove>d__4__System_Collections_IEnumerator_Reset
               (StatusEffIndCurse___DetachAndRemove_d__4_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_StatusEffIndCurse_<_DetachAndRemove>d__4_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== StatusEffIndCurse.<_DetachAndRemove>d__4 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
