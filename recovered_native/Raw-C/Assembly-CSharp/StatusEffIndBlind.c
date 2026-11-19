/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== StatusEffIndBlind :: public override void Init(GridPieceObj p, StatusEffect ef) { } | RVA 0x3C9BA0 | VA 0x1803C9BA0 | Ghidra 函数: StatusEffIndBlind$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffIndBlind__Init
               (StatusEffIndBlind_o *__this,GridPieceObj_o *p,StatusEffect_o *ef,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  System_Action_o *__this_00;
  float fVar5;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183441e08 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&Method_StatusEffIndBlind_MyUpdate__);
    DAT_183441e08 = '\x01';
  }
  StatusEffInd__Init((StatusEffInd_o *)__this,p,ef,(MethodInfo *)0x0);
  pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
    UnityEngine_Transform__SetParent__ICF2(pUVar4,(UnityEngine_Transform_o *)0x0,(MethodInfo *)0x0);
    pUVar4 = (__this->fields).Orb1;
    if (DAT_183441c9d == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441c9d = '\x01';
    }
    fVar1 = (__this->fields)._defaultScale;
    pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
    UStack_18.fields.x = (pUVar2->oneVector).fields.x;
    UStack_18.fields.y = (pUVar2->oneVector).fields.y;
    fVar5 = (float)UStack_18.fields._0_8_;
    if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
      UStack_18.fields.y = fVar1 * SUB84(UStack_18.fields._0_8_,4);
      UStack_18.fields.x = fVar1 * fVar5;
      UStack_18.fields.z = fVar1 * (pUVar2->oneVector).fields.z;
      UnityEngine_Transform__set_localScale(pUVar4,&UStack_18,(MethodInfo *)0x0);
      pUVar4 = (__this->fields).Orb2;
      if (DAT_183441c9d == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441c9d = '\x01';
      }
      fVar1 = (__this->fields)._defaultScale;
      pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
      UStack_18.fields.x = (pUVar2->oneVector).fields.x;
      UStack_18.fields.y = (pUVar2->oneVector).fields.y;
      fVar5 = (float)UStack_18.fields._0_8_;
      if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
        UStack_18.fields.y = fVar1 * SUB84(UStack_18.fields._0_8_,4);
        UStack_18.fields.x = fVar1 * fVar5;
        UStack_18.fields.z = fVar1 * (pUVar2->oneVector).fields.z;
        UnityEngine_Transform__set_localScale(pUVar4,&UStack_18,(MethodInfo *)0x0);
        __this_00 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
        System_Action___ctor__ICF34
                  (__this_00,(Il2CppObject *)__this,(intptr_t)Method_StatusEffIndBlind_MyUpdate__,
                   (MethodInfo *)0x0);
        MECUtl__RunEmulateUpdate
                  (__this_00,(UnityEngine_MonoBehaviour_o *)__this,&(__this->fields)._updateAnim,0,
                   (MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== StatusEffIndBlind :: public override void OnAboutToRemove() { } | RVA 0x3C9EC0 | VA 0x1803C9EC0 | Ghidra 函数: StatusEffIndBlind$$OnAboutToRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffIndBlind__OnAboutToRemove(StatusEffIndBlind_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_183441e09 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441e09 = '\x01';
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._updateAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== StatusEffIndBlind :: private void MyUpdate() { } | RVA 0x3C9D70 | VA 0x1803C9D70 | Ghidra 函数: StatusEffIndBlind$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffIndBlind__MyUpdate(StatusEffIndBlind_o *__this,MethodInfo *method)

{
  float fVar1;
  GridPieceObj_o *pGVar2;
  TimeMgr_o *pTVar3;
  code *pcVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar6;
  float fVar7;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183441e0a == '\0') {
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441e0a = '\x01';
  }
  pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  pGVar2 = (__this->fields).super.Piece;
  if (pGVar2 != (GridPieceObj_o *)0x0) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pGVar2,(MethodInfo *)0x0);
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      pUVar6 = UnityEngine_Transform__get_position(aUStack_28,__this_00,(MethodInfo *)0x0);
      pGVar2 = (__this->fields).super.Piece;
      UStack_38.fields.x = (pUVar6->fields).x;
      UStack_38.fields.y = (pUVar6->fields).y;
      fVar1 = (pUVar6->fields).z;
      if (pGVar2 != (GridPieceObj_o *)0x0) {
        fVar7 = (float)(*(pGVar2->klass->vtable)._44_GetCharLocalTopZ.methodPtr)
                                 (pGVar2,(pGVar2->klass->vtable)._44_GetCharLocalTopZ.method);
        if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
          UStack_38.fields.y = UStack_38.fields.y + 0.0;
          UStack_38.fields.x = UStack_38.fields.x + 0.0;
          UStack_38.fields.z = fVar1 + fVar7;
          UnityEngine_Transform__set_position(pUVar5,&UStack_38,(MethodInfo *)0x0);
          pUVar5 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          pTVar3 = TimeMgr_TypeInfo->static_fields->I;
          if ((pTVar3 != (TimeMgr_o *)0x0) && (pUVar5 != (UnityEngine_Transform_o *)0x0)) {
            UnityEngine_Transform__Rotate
                      (pUVar5,0.0,0.0,(pTVar3->fields)._gameDeltaTime * 360.0,(MethodInfo *)0x0);
            return;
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

/* ==================== StatusEffIndBlind :: protected override IEnumerator<float> _DetachAndRemove() { } | RVA 0x3C9F10 | VA 0x1803C9F10 | Ghidra 函数: StatusEffIndBlind$$_DetachAndRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
StatusEffIndBlind___DetachAndRemove(StatusEffIndBlind_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441e0b == '\0') {
    FUN_1802b54c0(&StatusEffIndBlind_<_DetachAndRemove>d__7_TypeInfo);
    DAT_183441e0b = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(StatusEffIndBlind_<_DetachAndRemove>d__7_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== StatusEffIndBlind :: public void .ctor() { } | RVA 0x3C9F80 | VA 0x1803C9F80 | Ghidra 函数: StatusEffIndBlind$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffIndBlind___ctor(StatusEffIndBlind_o *__this,MethodInfo *method)

{
  (__this->fields)._defaultScale = 0.23;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== StatusEffIndBlind.<_DetachAndRemove>d__7 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== StatusEffIndBlind.<_DetachAndRemove>d__7 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== StatusEffIndBlind.<_DetachAndRemove>d__7 :: private bool MoveNext() { } | RVA 0x3CD680 | VA 0x1803CD680 | Ghidra 函数: StatusEffIndBlind.<_DetachAndRemove>d__7$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatusEffIndBlind_<_DetachAndRemove>d__7__MoveNext
               (StatusEffIndBlind___DetachAndRemove_d__7_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int iVar3;
  StatusEffIndBlind_o *ind;
  TimeMgr_o *pTVar4;
  UnityEngine_Vector3_StaticFields *pUVar5;
  FXMgr_o *__this_00;
  code *pcVar6;
  undefined uVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3_o UStack_48;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_183441e0c == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441e0c = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  ind = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    if ((ind == (StatusEffIndBlind_o *)0x0) ||
       (pUVar8 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)ind,(MethodInfo *)0x0),
       pUVar8 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803cd8d3;
    UnityEngine_Transform__SetParent__ICF2(pUVar8,(UnityEngine_Transform_o *)0x0,(MethodInfo *)0x0);
    (__this->fields)._fadeLen_5__2 = 0.125;
    pTVar4 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_1803cd8d3;
    (__this->fields)._startTime_5__3 = (pTVar4->fields)._gameTime;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar4 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar4 != (TimeMgr_o *)0x0) {
    fVar10 = (__this->fields)._fadeLen_5__2;
    if ((pTVar4->fields)._gameTime - (__this->fields)._startTime_5__3 < fVar10) {
      fVar1 = (pTVar4->fields)._gameTime;
      fVar2 = (__this->fields)._startTime_5__3;
      if ((ind != (StatusEffIndBlind_o *)0x0) &&
         (pUVar8 = (ind->fields).Orb1, pUVar8 != (UnityEngine_Transform_o *)0x0)) {
        pUVar8 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pUVar8,(MethodInfo *)0x0);
        fVar11 = (ind->fields)._defaultScale;
        if (DAT_183441c9d == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441c9d = '\x01';
        }
        pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
        fVar11 = (1.0 - (fVar1 - fVar2) / fVar10) * fVar11;
        UStack_48.fields.x = (pUVar5->oneVector).fields.x;
        UStack_48.fields.y = (pUVar5->oneVector).fields.y;
        fVar10 = (float)UStack_48.fields._0_8_;
        if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
          UStack_48.fields.y = fVar11 * SUB84(UStack_48.fields._0_8_,4);
          UStack_48.fields.x = fVar11 * fVar10;
          UStack_48.fields.z = fVar11 * (pUVar5->oneVector).fields.z;
          UnityEngine_Transform__set_localScale(pUVar8,&UStack_48,(MethodInfo *)0x0);
          pUVar8 = (ind->fields).Orb2;
          if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
            __this_01 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)pUVar8,(MethodInfo *)0x0);
            pUVar8 = (ind->fields).Orb1;
            if (((pUVar8 != (UnityEngine_Transform_o *)0x0) &&
                (pUVar8 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pUVar8,(MethodInfo *)0x0),
                pUVar8 != (UnityEngine_Transform_o *)0x0)) &&
               (pUVar9 = UnityEngine_Transform__get_localScale(aUStack_38,pUVar8,(MethodInfo *)0x0),
               __this_01 != (UnityEngine_Transform_o *)0x0)) {
              UStack_48.fields.x = (pUVar9->fields).x;
              UStack_48.fields.y = (pUVar9->fields).y;
              UStack_48.fields.z = (pUVar9->fields).z;
              UnityEngine_Transform__set_localScale(__this_01,&UStack_48,(MethodInfo *)0x0);
              (__this->fields).__1__state = 1;
              (__this->fields).__2__current = 0.0;
              return true;
            }
          }
        }
      }
    }
    else {
      __this_00 = FXMgr_TypeInfo->static_fields->I;
      if (__this_00 != (FXMgr_o *)0x0) {
        FXMgr__RemoveStatusEffInd(__this_00,(StatusEffInd_o *)ind,(MethodInfo *)0x0);
        return false;
      }
    }
  }
LAB_1803cd8d3:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar7 = (*pcVar6)();
  return (bool)uVar7;
}

/* ==================== StatusEffIndBlind.<_DetachAndRemove>d__7 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== StatusEffIndBlind.<_DetachAndRemove>d__7 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3CD8E0 | VA 0x1803CD8E0 | Ghidra 函数: StatusEffIndBlind.<_DetachAndRemove>d__7$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffIndBlind_<_DetachAndRemove>d__7__System_Collections_IEnumerator_Reset
               (StatusEffIndBlind___DetachAndRemove_d__7_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_StatusEffIndBlind_<_DetachAndRemove>d__7_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== StatusEffIndBlind.<_DetachAndRemove>d__7 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
