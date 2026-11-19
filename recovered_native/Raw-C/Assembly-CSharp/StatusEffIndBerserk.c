/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== StatusEffIndBerserk :: public override void Init(GridPieceObj p, StatusEffect ef) { } | RVA 0x3C9770 | VA 0x1803C9770 | Ghidra 函数: StatusEffIndBerserk$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffIndBerserk__Init
               (StatusEffIndBerserk_o *__this,GridPieceObj_o *p,StatusEffect_o *ef,
               MethodInfo *method)

{
  UnityEngine_Renderer_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar1;
  UnityEngine_Component_o *__this_01;
  CamMgr_o *pCVar2;
  UnityEngine_Camera_o *__this_02;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Quaternion_o *pUVar5;
  System_Action_o *__this_04;
  UnityEngine_Quaternion_o UStack_18;
  
  if (DAT_183441e03 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&Method_StatusEffIndBerserk_MyUpdate__);
    DAT_183441e03 = '\x01';
  }
  StatusEffInd__Init((StatusEffInd_o *)__this,p,ef,(MethodInfo *)0x0);
  pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
    UnityEngine_Transform__SetParent__ICF2(pUVar4,(UnityEngine_Transform_o *)0x0,(MethodInfo *)0x0);
    __this_00 = (UnityEngine_Renderer_o *)(__this->fields).FlameMesh;
    if (__this_00 != (UnityEngine_Renderer_o *)0x0) {
      UnityEngine_Renderer__set_enabled(__this_00,true,(MethodInfo *)0x0);
      pUVar4 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (DAT_183441c9d == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441c9d = '\x01';
      }
      pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
      if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
        UStack_18.fields.x = (pUVar1->oneVector).fields.x;
        UStack_18.fields.y = (pUVar1->oneVector).fields.y;
        UStack_18.fields.z = (pUVar1->oneVector).fields.z;
        UnityEngine_Transform__set_localScale
                  (pUVar4,(UnityEngine_Vector3_o *)&UStack_18,(MethodInfo *)0x0);
        __this_01 = (UnityEngine_Component_o *)(__this->fields).FlameMesh;
        if (__this_01 != (UnityEngine_Component_o *)0x0) {
          pUVar4 = UnityEngine_Component__get_transform(__this_01,(MethodInfo *)0x0);
          pCVar2 = CamMgr_TypeInfo->static_fields->I;
          if ((pCVar2 != (CamMgr_o *)0x0) &&
             (__this_02 = (pCVar2->fields).Cam, __this_02 != (UnityEngine_Camera_o *)0x0)) {
            __this_03 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this_02,(MethodInfo *)0x0);
            if (__this_03 != (UnityEngine_Transform_o *)0x0) {
              pUVar5 = UnityEngine_Transform__get_localRotation
                                 (&UStack_18,__this_03,(MethodInfo *)0x0);
              if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
                UStack_18.fields.x = (pUVar5->fields).x;
                UStack_18.fields.y = (pUVar5->fields).y;
                UStack_18.fields.z = (pUVar5->fields).z;
                UStack_18.fields.w = (pUVar5->fields).w;
                UnityEngine_Transform__set_localRotation(pUVar4,&UStack_18,(MethodInfo *)0x0);
                __this_04 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
                System_Action___ctor__ICF34
                          (__this_04,(Il2CppObject *)__this,
                           (intptr_t)Method_StatusEffIndBerserk_MyUpdate__,(MethodInfo *)0x0);
                MECUtl__RunEmulateUpdate
                          (__this_04,(UnityEngine_MonoBehaviour_o *)__this,
                           &(__this->fields)._updateAnim,0,(MethodInfo *)0x0);
                return;
              }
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

/* ==================== StatusEffIndBerserk :: public override void OnAboutToRemove() { } | RVA 0x3C9AE0 | VA 0x1803C9AE0 | Ghidra 函数: StatusEffIndBerserk$$OnAboutToRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffIndBerserk__OnAboutToRemove(StatusEffIndBerserk_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_183441e04 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441e04 = '\x01';
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._updateAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== StatusEffIndBerserk :: private void MyUpdate() { } | RVA 0x3C9940 | VA 0x1803C9940 | Ghidra 函数: StatusEffIndBerserk$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffIndBerserk__MyUpdate(StatusEffIndBerserk_o *__this,MethodInfo *method)

{
  float fVar1;
  GridPieceObj_o *pGVar2;
  CamMgr_o *pCVar3;
  UnityEngine_Camera_o *__this_00;
  code *pcVar4;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Vector3_o *pUVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_183441e05 == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    DAT_183441e05 = '\x01';
  }
  __this_01 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  pGVar2 = (__this->fields).super.Piece;
  if (pGVar2 != (GridPieceObj_o *)0x0) {
    pUVar5 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pGVar2,(MethodInfo *)0x0);
    if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
      pUVar6 = UnityEngine_Transform__get_position(aUStack_48,pUVar5,(MethodInfo *)0x0);
      pGVar2 = (__this->fields).super.Piece;
      UStack_58.fields.x = (pUVar6->fields).x;
      UStack_58.fields.y = (pUVar6->fields).y;
      fVar1 = (pUVar6->fields).z;
      if (pGVar2 != (GridPieceObj_o *)0x0) {
        fVar7 = (float)(*(pGVar2->klass->vtable)._44_GetCharLocalTopZ.methodPtr)();
        fVar9 = UStack_58.fields.x + 0.0;
        fVar10 = UStack_58.fields.y + 0.0;
        pCVar3 = CamMgr_TypeInfo->static_fields->I;
        if ((pCVar3 != (CamMgr_o *)0x0) &&
           (__this_00 = (pCVar3->fields).Cam, __this_00 != (UnityEngine_Camera_o *)0x0)) {
          pUVar5 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
            pUVar6 = UnityEngine_Transform__get_up(aUStack_48,pUVar5,(MethodInfo *)0x0);
            UStack_58.fields.x = (pUVar6->fields).x;
            UStack_58.fields.y = (pUVar6->fields).y;
            fVar8 = (float)UStack_58.fields._0_8_;
            UStack_58.fields.z = (pUVar6->fields).z * 0.5 + fVar1 + fVar7;
            if (__this_01 != (UnityEngine_Transform_o *)0x0) {
              UStack_58.fields.y = SUB84(UStack_58.fields._0_8_,4) * 0.5 + fVar10;
              UStack_58.fields.x = fVar8 * 0.5 + fVar9;
              UnityEngine_Transform__set_position(__this_01,&UStack_58,(MethodInfo *)0x0);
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

/* ==================== StatusEffIndBerserk :: protected override IEnumerator<float> _DetachAndRemove() { } | RVA 0x3C9B30 | VA 0x1803C9B30 | Ghidra 函数: StatusEffIndBerserk$$_DetachAndRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
StatusEffIndBerserk___DetachAndRemove(StatusEffIndBerserk_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441e06 == '\0') {
    FUN_1802b54c0(&StatusEffIndBerserk_<_DetachAndRemove>d__5_TypeInfo);
    DAT_183441e06 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(StatusEffIndBerserk_<_DetachAndRemove>d__5_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== StatusEffIndBerserk :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== StatusEffIndBerserk.<_DetachAndRemove>d__5 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== StatusEffIndBerserk.<_DetachAndRemove>d__5 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== StatusEffIndBerserk.<_DetachAndRemove>d__5 :: private bool MoveNext() { } | RVA 0x3CD040 | VA 0x1803CD040 | Ghidra 函数: StatusEffIndBerserk.<_DetachAndRemove>d__5$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatusEffIndBerserk_<_DetachAndRemove>d__5__MoveNext
               (StatusEffIndBerserk___DetachAndRemove_d__5_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  StatusEffIndBerserk_o *ind;
  TimeMgr_o *pTVar3;
  UnityEngine_Vector3_StaticFields *pUVar4;
  FXMgr_o *__this_00;
  code *pcVar5;
  undefined uVar6;
  UnityEngine_Transform_o *pUVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183441e07 == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441e07 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  ind = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if ((ind == (StatusEffIndBerserk_o *)0x0) ||
       (pUVar7 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)ind,(MethodInfo *)0x0),
       pUVar7 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803cd210;
    UnityEngine_Transform__SetParent__ICF2(pUVar7,(UnityEngine_Transform_o *)0x0,(MethodInfo *)0x0);
    (__this->fields)._fadeLen_5__2 = 0.125;
    pTVar3 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_1803cd210;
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
      if (ind != (StatusEffIndBerserk_o *)0x0) {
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
LAB_1803cd210:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== StatusEffIndBerserk.<_DetachAndRemove>d__5 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== StatusEffIndBerserk.<_DetachAndRemove>d__5 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3CD320 | VA 0x1803CD320 | Ghidra 函数: StatusEffIndBerserk.<_DetachAndRemove>d__5$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffIndBerserk_<_DetachAndRemove>d__5__System_Collections_IEnumerator_Reset
               (StatusEffIndBerserk___DetachAndRemove_d__5_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_StatusEffIndBerserk_<_DetachAndRemove>d__5_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== StatusEffIndBerserk.<_DetachAndRemove>d__5 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
