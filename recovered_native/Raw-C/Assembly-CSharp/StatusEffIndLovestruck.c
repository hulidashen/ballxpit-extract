/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== StatusEffIndLovestruck :: public override void Init(GridPieceObj p, StatusEffect ef) { } | RVA 0x3CA820 | VA 0x1803CA820 | Ghidra 函数: StatusEffIndLovestruck$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffIndLovestruck__Init
               (StatusEffIndLovestruck_o *__this,GridPieceObj_o *p,StatusEffect_o *ef,
               MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Transform_o *__this_00;
  System_Action_o *__this_01;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183441e15 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&Method_StatusEffIndLovestruck_MyUpdate__);
    DAT_183441e15 = '\x01';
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
              (__this_01,(Il2CppObject *)__this,(intptr_t)Method_StatusEffIndLovestruck_MyUpdate__,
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

/* ==================== StatusEffIndLovestruck :: public override void OnAboutToRemove() { } | RVA 0x3CAC80 | VA 0x1803CAC80 | Ghidra 函数: StatusEffIndLovestruck$$OnAboutToRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffIndLovestruck__OnAboutToRemove(StatusEffIndLovestruck_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_183441e16 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441e16 = '\x01';
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._updateAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== StatusEffIndLovestruck :: private void MyUpdate() { } | RVA 0x3CA910 | VA 0x1803CA910 | Ghidra 函数: StatusEffIndLovestruck$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffIndLovestruck__MyUpdate(StatusEffIndLovestruck_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  GridPieceObj_o *pGVar3;
  TimeMgr_o *pTVar4;
  UnityEngine_Vector3_StaticFields *pUVar5;
  code *pcVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector3_o UStack_68;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  if (DAT_183441e17 == '\0') {
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441e17 = '\x01';
  }
  pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  pGVar3 = (__this->fields).super.Piece;
  if (pGVar3 != (GridPieceObj_o *)0x0) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pGVar3,(MethodInfo *)0x0);
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      pUVar8 = UnityEngine_Transform__get_position(aUStack_58,__this_00,(MethodInfo *)0x0);
      pGVar3 = (__this->fields).super.Piece;
      UStack_68.fields.x = (pUVar8->fields).x;
      UStack_68.fields.y = (pUVar8->fields).y;
      fVar10 = (pUVar8->fields).z;
      if (pGVar3 != (GridPieceObj_o *)0x0) {
        fVar13 = UStack_68.fields.x + 0.0;
        fVar14 = UStack_68.fields.y + 0.0;
        fVar9 = (float)(*(pGVar3->klass->vtable)._44_GetCharLocalTopZ.methodPtr)
                                 (pGVar3,(pGVar3->klass->vtable)._44_GetCharLocalTopZ.method);
        if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
          UStack_68.fields.y = fVar14;
          UStack_68.fields.x = fVar13;
          UStack_68.fields.z = (fVar9 - 0.5) + fVar10;
          UnityEngine_Transform__set_position(pUVar7,&UStack_68,(MethodInfo *)0x0);
          pTVar4 = TimeMgr_TypeInfo->static_fields->I;
          if (pTVar4 != (TimeMgr_o *)0x0) {
            fVar10 = (pTVar4->fields)._gameTime;
            fVar9 = ApproxUtl__LowSin(fVar10 * (__this->fields)._speed,(MethodInfo *)0x0);
            fVar9 = fVar9 * 0.5;
            fVar13 = ApproxUtl__LowSin((fVar10 + fVar10) * (__this->fields)._speed,(MethodInfo *)0x0
                                      );
            (__this->fields)._pos.fields.x = (float)(int)(ulonglong)(uint)fVar9;
            (__this->fields)._pos.fields.y = (float)(int)((ulonglong)(uint)fVar9 >> 0x20);
            uVar1._0_4_ = (__this->fields)._prevPos.fields.x;
            uVar1._4_4_ = (__this->fields)._prevPos.fields.y;
            (__this->fields)._pos.fields.z = fVar13 * 0.1;
            fVar13 = fVar13 * 0.1 - (__this->fields)._prevPos.fields.z;
            pUVar7 = (__this->fields).XfmArrow;
            uVar11._4_4_ = 0.0 - (float)((ulonglong)uVar1 >> 0x20);
            uVar11._0_4_ = fVar9 - (float)uVar1;
            (__this->fields)._dir.fields.x = (float)uVar11;
            (__this->fields)._dir.fields.y = SUB84(uVar11,4);
            (__this->fields)._dir.fields.z = fVar13;
            if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
              UStack_68.fields._0_8_ = uVar11;
              UStack_68.fields.z = fVar13;
              UnityEngine_Transform__set_up(pUVar7,&UStack_68,(MethodInfo *)0x0);
              pUVar7 = (__this->fields).XfmArrow;
              if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
                pUVar7 = UnityEngine_Component__get_transform
                                   ((UnityEngine_Component_o *)pUVar7,(MethodInfo *)0x0);
                if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
                  UStack_68.fields.z = (__this->fields)._pos.fields.z;
                  UStack_68.fields.x = (__this->fields)._pos.fields.x;
                  UStack_68.fields.y = (__this->fields)._pos.fields.y;
                  UnityEngine_Transform__set_localPosition(pUVar7,&UStack_68,(MethodInfo *)0x0);
                  fVar13 = (__this->fields)._pos.fields.y;
                  fVar9 = (__this->fields)._pos.fields.z;
                  (__this->fields)._prevPos.fields.x = (__this->fields)._pos.fields.x;
                  (__this->fields)._prevPos.fields.y = fVar13;
                  (__this->fields)._prevPos.fields.z = fVar9;
                  fVar9 = ApproxUtl__LowSin(fVar10 * 7.0 + 2.0,(MethodInfo *)0x0);
                  if (fVar9 <= 0.0) {
                    fVar9 = 0.0;
                  }
                  fVar10 = ApproxUtl__LowSin(fVar10 * 7.0,(MethodInfo *)0x0);
                  if (fVar10 <= 0.0) {
                    fVar10 = 0.0;
                  }
                  if (fVar9 <= fVar10) {
                    fVar9 = fVar10;
                  }
                  pUVar7 = (__this->fields).XfmHeart;
                  if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
                    pUVar7 = UnityEngine_Component__get_transform
                                       ((UnityEngine_Component_o *)pUVar7,(MethodInfo *)0x0);
                    if (DAT_183441c9d == '\0') {
                      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
                      DAT_183441c9d = '\x01';
                    }
                    pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
                    UStack_68.fields.x = (pUVar5->oneVector).fields.x;
                    UStack_68.fields.y = (pUVar5->oneVector).fields.y;
                    fVar10 = (pUVar5->oneVector).fields.z;
                    if (DAT_183441c9d == '\0') {
                      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
                      DAT_183441c9d = '\x01';
                    }
                    pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
                    uVar2._0_4_ = (pUVar5->oneVector).fields.x;
                    uVar2._4_4_ = (pUVar5->oneVector).fields.y;
                    uVar12._0_4_ = (float)uVar2 * 0.2 * fVar9 + UStack_68.fields.x;
                    if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
                      uVar12._4_4_ = (pUVar5->oneVector).fields.y * 0.2 * fVar9 + UStack_68.fields.y
                      ;
                      UStack_68.fields._0_8_ = uVar12;
                      UStack_68.fields.z = (pUVar5->oneVector).fields.z * 0.2 * fVar9 + fVar10;
                      UnityEngine_Transform__set_localScale(pUVar7,&UStack_68,(MethodInfo *)0x0);
                      return;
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
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== StatusEffIndLovestruck :: protected override IEnumerator<float> _DetachAndRemove() { } | RVA 0x3CACD0 | VA 0x1803CACD0 | Ghidra 函数: StatusEffIndLovestruck$$_DetachAndRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
StatusEffIndLovestruck___DetachAndRemove(StatusEffIndLovestruck_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441e18 == '\0') {
    FUN_1802b54c0(&StatusEffIndLovestruck_<_DetachAndRemove>d__10_TypeInfo);
    DAT_183441e18 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(StatusEffIndLovestruck_<_DetachAndRemove>d__10_TypeInfo)
  ;
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== StatusEffIndLovestruck :: public void .ctor() { } | RVA 0x3CAD40 | VA 0x1803CAD40 | Ghidra 函数: StatusEffIndLovestruck$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffIndLovestruck___ctor(StatusEffIndLovestruck_o *__this,MethodInfo *method)

{
  (__this->fields)._speed = 3.0;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== StatusEffIndLovestruck.<_DetachAndRemove>d__10 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== StatusEffIndLovestruck.<_DetachAndRemove>d__10 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== StatusEffIndLovestruck.<_DetachAndRemove>d__10 :: private bool MoveNext() { } | RVA 0x3CC5B0 | VA 0x1803CC5B0 | Ghidra 函数: StatusEffIndLovestruck.<_DetachAndRemove>d__10$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatusEffIndLovestruck_<_DetachAndRemove>d__10__MoveNext
               (StatusEffIndLovestruck___DetachAndRemove_d__10_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  StatusEffIndLovestruck_o *ind;
  TimeMgr_o *pTVar3;
  UnityEngine_Vector3_StaticFields *pUVar4;
  FXMgr_o *__this_00;
  code *pcVar5;
  undefined uVar6;
  UnityEngine_Transform_o *pUVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183441e19 == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441e19 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  ind = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if ((ind == (StatusEffIndLovestruck_o *)0x0) ||
       (pUVar7 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)ind,(MethodInfo *)0x0),
       pUVar7 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803cc780;
    UnityEngine_Transform__SetParent__ICF2(pUVar7,(UnityEngine_Transform_o *)0x0,(MethodInfo *)0x0);
    (__this->fields)._fadeLen_5__2 = 0.125;
    pTVar3 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_1803cc780;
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
      if (ind != (StatusEffIndLovestruck_o *)0x0) {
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
LAB_1803cc780:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== StatusEffIndLovestruck.<_DetachAndRemove>d__10 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== StatusEffIndLovestruck.<_DetachAndRemove>d__10 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3CC790 | VA 0x1803CC790 | Ghidra 函数: StatusEffIndLovestruck.<_DetachAndRemove>d__10$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffIndLovestruck_<_DetachAndRemove>d__10__System_Collections_IEnumerator_Reset
               (StatusEffIndLovestruck___DetachAndRemove_d__10_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_StatusEffIndLovestruck_<_DetachAndRemove>d__10_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== StatusEffIndLovestruck.<_DetachAndRemove>d__10 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
