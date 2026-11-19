/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BaseScaffoldPiece :: private void OnValidate() { } | RVA 0x3A49A0 | VA 0x1803A49A0 | Ghidra 函数: BaseScaffoldPiece$$OnValidate ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseScaffoldPiece__OnValidate(BaseScaffoldPiece_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  UnityEngine_MeshRenderer_o *pUVar4;
  UnityEngine_MeshFilter_o *pUVar5;
  uint uVar6;
  
  if (DAT_183441c90 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MeshFilter>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
    DAT_183441c90 = '\x01';
  }
  pUVar4 = (UnityEngine_MeshRenderer_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<MeshRenderer>__
                     );
  (__this->fields).Rend = pUVar4;
  thunk_FUN_180331db0(&(__this->fields).Rend,pUVar4);
  pUVar5 = (UnityEngine_MeshFilter_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<MeshFilter>__);
  (__this->fields).Filt = pUVar5;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)&(__this->fields).Filt >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== BaseScaffoldPiece :: public void Init() { } | RVA 0x3A4910 | VA 0x1803A4910 | Ghidra 函数: BaseScaffoldPiece$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseScaffoldPiece__Init(BaseScaffoldPiece_o *__this,MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_00,true,(MethodInfo *)0x0);
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (DAT_183441c9d == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441c9d = '\x01';
    }
    pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      UStack_18.fields.x = (pUVar1->oneVector).fields.x;
      UStack_18.fields.y = (pUVar1->oneVector).fields.y;
      UStack_18.fields.z = (pUVar1->oneVector).fields.z;
      UnityEngine_Transform__set_localScale(__this_01,&UStack_18,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BaseScaffoldPiece :: public void AnimateEntry() { } | RVA 0x3A46C0 | VA 0x1803A46C0 | Ghidra 函数: BaseScaffoldPiece$$AnimateEntry ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseScaffoldPiece__AnimateEntry(BaseScaffoldPiece_o *__this,MethodInfo *method)

{
  code *pcVar1;
  MEC_CoroutineHandle_o MVar2;
  Joint2D_o *__this_00;
  
  if (DAT_183441c91 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441c91 = '\x01';
  }
  MVar2.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar2,(MethodInfo *)0x0);
  if (DAT_183441c92 == '\0') {
    FUN_1802b54c0(&BaseScaffoldPiece_<_AnimateEntry>d__6_TypeInfo);
    DAT_183441c92 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BaseScaffoldPiece_<_AnimateEntry>d__6_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject);
    MVar2 = MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)__this_00,
                       (MethodInfo *)0x0);
    (__this->fields)._curAnim.fields._id = (int32_t)MVar2.fields._id;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseScaffoldPiece :: private IEnumerator<float> _AnimateEntry() { } | RVA 0x3A4A20 | VA 0x1803A4A20 | Ghidra 函数: BaseScaffoldPiece$$_AnimateEntry ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseScaffoldPiece___AnimateEntry(BaseScaffoldPiece_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_183441c92 == '\0') {
    FUN_1802b54c0(&BaseScaffoldPiece_<_AnimateEntry>d__6_TypeInfo);
    DAT_183441c92 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BaseScaffoldPiece_<_AnimateEntry>d__6_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== BaseScaffoldPiece :: public void AnimateExit() { } | RVA 0x3A4780 | VA 0x1803A4780 | Ghidra 函数: BaseScaffoldPiece$$AnimateExit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseScaffoldPiece__AnimateExit(BaseScaffoldPiece_o *__this,MethodInfo *method)

{
  code *pcVar1;
  MEC_CoroutineHandle_o MVar2;
  Joint2D_o *__this_00;
  
  if (DAT_183441c93 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441c93 = '\x01';
  }
  MVar2.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar2,(MethodInfo *)0x0);
  if (DAT_183441c94 == '\0') {
    FUN_1802b54c0(&BaseScaffoldPiece_<_AnimateExit>d__8_TypeInfo);
    DAT_183441c94 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BaseScaffoldPiece_<_AnimateExit>d__8_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject);
    MVar2 = MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)__this_00,
                       (MethodInfo *)0x0);
    (__this->fields)._curAnim.fields._id = (int32_t)MVar2.fields._id;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseScaffoldPiece :: private IEnumerator<float> _AnimateExit() { } | RVA 0x3A4A90 | VA 0x1803A4A90 | Ghidra 函数: BaseScaffoldPiece$$_AnimateExit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseScaffoldPiece___AnimateExit(BaseScaffoldPiece_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_183441c94 == '\0') {
    FUN_1802b54c0(&BaseScaffoldPiece_<_AnimateExit>d__8_TypeInfo);
    DAT_183441c94 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BaseScaffoldPiece_<_AnimateExit>d__8_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== BaseScaffoldPiece :: public void AnimatePop(float len) { } | RVA 0x3A4840 | VA 0x1803A4840 | Ghidra 函数: BaseScaffoldPiece$$AnimatePop ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseScaffoldPiece__AnimatePop(BaseScaffoldPiece_o *__this,float len,MethodInfo *method)

{
  code *pcVar1;
  MEC_CoroutineHandle_o MVar2;
  Joint2D_o *__this_00;
  
  if (DAT_183441c95 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441c95 = '\x01';
  }
  MVar2.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar2,(MethodInfo *)0x0);
  if (DAT_183441c96 == '\0') {
    FUN_1802b54c0(&BaseScaffoldPiece_<_AnimatePop>d__10_TypeInfo);
    DAT_183441c96 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BaseScaffoldPiece_<_AnimatePop>d__10_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).distanceJoint2D = (UnityEngine_DistanceJoint2D_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).distanceJoint2D);
    *(float *)&(__this_00->fields).gameObject = len;
    MVar2 = MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)__this_00,
                       (MethodInfo *)0x0);
    (__this->fields)._curAnim.fields._id = (int32_t)MVar2.fields._id;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseScaffoldPiece :: private IEnumerator<float> _AnimatePop(float len) { } | RVA 0x3A4B00 | VA 0x1803A4B00 | Ghidra 函数: BaseScaffoldPiece$$_AnimatePop ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseScaffoldPiece___AnimatePop(BaseScaffoldPiece_o *__this,float len,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_183441c96 == '\0') {
    FUN_1802b54c0(&BaseScaffoldPiece_<_AnimatePop>d__10_TypeInfo);
    DAT_183441c96 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BaseScaffoldPiece_<_AnimatePop>d__10_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).distanceJoint2D = (UnityEngine_DistanceJoint2D_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).distanceJoint2D,__this);
    *(float *)&(__this_00->fields).gameObject = len;
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== BaseScaffoldPiece :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BaseScaffoldPiece.<_AnimateEntry>d__6 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== BaseScaffoldPiece.<_AnimateEntry>d__6 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== BaseScaffoldPiece.<_AnimateEntry>d__6 :: private bool MoveNext() { } | RVA 0x3BE030 | VA 0x1803BE030 | Ghidra 函数: BaseScaffoldPiece.<_AnimateEntry>d__6$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseScaffoldPiece_<_AnimateEntry>d__6__MoveNext
               (BaseScaffoldPiece___AnimateEntry_d__6_o *__this,MethodInfo *method)

{
  int iVar1;
  float fVar2;
  BaseScaffoldPiece_o *__this_00;
  TimeMgr_o *pTVar3;
  UnityEngine_Vector3_StaticFields *pUVar4;
  AnimCurveMgr_o *pAVar5;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar6;
  undefined uVar7;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_Transform_o *pUVar8;
  float fVar9;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183441ca2 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441ca2 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if ((__this_00 == (BaseScaffoldPiece_o *)0x0) ||
       (__this_02 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
       __this_02 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803be275;
    UnityEngine_GameObject__SetActive(__this_02,true,(MethodInfo *)0x0);
    (__this->fields)._entryLen_5__2 = 0.3;
    pTVar3 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_1803be275;
    (__this->fields)._startTime_5__3 = (pTVar3->fields)._gameTime;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar3 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar3 != (TimeMgr_o *)0x0) {
    fVar9 = (__this->fields)._entryLen_5__2;
    if ((pTVar3->fields)._gameTime - (__this->fields)._startTime_5__3 < fVar9) {
      fVar9 = TimeMgr__GetPct(pTVar3,(__this->fields)._startTime_5__3,fVar9,(MethodInfo *)0x0);
      if (__this_00 != (BaseScaffoldPiece_o *)0x0) {
        pUVar8 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (DAT_183441c9d == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441c9d = '\x01';
        }
        pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
        aUStack_28[0].fields.x = (pUVar4->oneVector).fields.x;
        aUStack_28[0].fields.y = (pUVar4->oneVector).fields.y;
        pAVar5 = AnimCurveMgr_TypeInfo->static_fields->I;
        fVar2 = (pUVar4->oneVector).fields.z;
        if ((pAVar5 != (AnimCurveMgr_o *)0x0) &&
           (__this_01 = (pAVar5->fields).CrvBouncyPopIn,
           __this_01 != (UnityEngine_AnimationCurve_o *)0x0)) {
          fVar9 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar9,(MethodInfo *)0x0);
          aUStack_28[0].fields.z = fVar2 * fVar9;
          if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
            aUStack_28[0].fields.y = aUStack_28[0].fields.y * fVar9;
            aUStack_28[0].fields.x = aUStack_28[0].fields.x * fVar9;
            UnityEngine_Transform__set_localScale(pUVar8,aUStack_28,(MethodInfo *)0x0);
            (__this->fields).__1__state = 1;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
    }
    else if (__this_00 != (BaseScaffoldPiece_o *)0x0) {
      pUVar8 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (DAT_183441c9d == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441c9d = '\x01';
      }
      pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
      if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
        aUStack_28[0].fields.x = (pUVar4->oneVector).fields.x;
        aUStack_28[0].fields.y = (pUVar4->oneVector).fields.y;
        aUStack_28[0].fields.z = (pUVar4->oneVector).fields.z;
        UnityEngine_Transform__set_localScale(pUVar8,aUStack_28,(MethodInfo *)0x0);
        return false;
      }
    }
  }
LAB_1803be275:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar7 = (*pcVar6)();
  return (bool)uVar7;
}

/* ==================== BaseScaffoldPiece.<_AnimateEntry>d__6 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== BaseScaffoldPiece.<_AnimateEntry>d__6 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3BE280 | VA 0x1803BE280 | Ghidra 函数: BaseScaffoldPiece.<_AnimateEntry>d__6$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseScaffoldPiece_<_AnimateEntry>d__6__System_Collections_IEnumerator_Reset
               (BaseScaffoldPiece___AnimateEntry_d__6_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseScaffoldPiece_<_AnimateEntry>d__6_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseScaffoldPiece.<_AnimateEntry>d__6 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== BaseScaffoldPiece.<_AnimateExit>d__8 :: private bool MoveNext() { } | RVA 0x3BE2C0 | VA 0x1803BE2C0 | Ghidra 函数: BaseScaffoldPiece.<_AnimateExit>d__8$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseScaffoldPiece_<_AnimateExit>d__8__MoveNext
               (BaseScaffoldPiece___AnimateExit_d__8_o *__this,MethodInfo *method)

{
  int iVar1;
  float fVar2;
  BaseScaffoldPiece_o *__this_00;
  TimeMgr_o *pTVar3;
  UnityEngine_Vector3_StaticFields *pUVar4;
  AnimCurveMgr_o *pAVar5;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar6;
  undefined uVar7;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_GameObject_o *__this_03;
  float fVar8;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183441ca3 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441ca3 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    (__this->fields)._entryLen_5__2 = 0.3;
    pTVar3 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_1803be496;
    (__this->fields)._startTime_5__3 = (pTVar3->fields)._gameTime;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar3 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar3 != (TimeMgr_o *)0x0) {
    fVar8 = (__this->fields)._entryLen_5__2;
    if ((pTVar3->fields)._gameTime - (__this->fields)._startTime_5__3 < fVar8) {
      fVar8 = TimeMgr__GetPct(pTVar3,(__this->fields)._startTime_5__3,fVar8,(MethodInfo *)0x0);
      if (__this_00 != (BaseScaffoldPiece_o *)0x0) {
        __this_02 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (DAT_183441c9d == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441c9d = '\x01';
        }
        pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
        aUStack_28[0].fields.x = (pUVar4->oneVector).fields.x;
        aUStack_28[0].fields.y = (pUVar4->oneVector).fields.y;
        pAVar5 = AnimCurveMgr_TypeInfo->static_fields->I;
        fVar2 = (pUVar4->oneVector).fields.z;
        if ((pAVar5 != (AnimCurveMgr_o *)0x0) &&
           (__this_01 = (pAVar5->fields).CrvBouncyPopOut,
           __this_01 != (UnityEngine_AnimationCurve_o *)0x0)) {
          fVar8 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar8,(MethodInfo *)0x0);
          aUStack_28[0].fields.z = fVar2 * fVar8;
          if (__this_02 != (UnityEngine_Transform_o *)0x0) {
            aUStack_28[0].fields.y = aUStack_28[0].fields.y * fVar8;
            aUStack_28[0].fields.x = aUStack_28[0].fields.x * fVar8;
            UnityEngine_Transform__set_localScale(__this_02,aUStack_28,(MethodInfo *)0x0);
            (__this->fields).__1__state = 1;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
    }
    else if ((__this_00 != (BaseScaffoldPiece_o *)0x0) &&
            (__this_03 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
            __this_03 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(__this_03,false,(MethodInfo *)0x0);
      return false;
    }
  }
LAB_1803be496:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar7 = (*pcVar6)();
  return (bool)uVar7;
}

/* ==================== BaseScaffoldPiece.<_AnimateExit>d__8 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3BE4A0 | VA 0x1803BE4A0 | Ghidra 函数: BaseScaffoldPiece.<_AnimateExit>d__8$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseScaffoldPiece_<_AnimateExit>d__8__System_Collections_IEnumerator_Reset
               (BaseScaffoldPiece___AnimateExit_d__8_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseScaffoldPiece_<_AnimateExit>d__8_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseScaffoldPiece.<_AnimatePop>d__10 :: private bool MoveNext() { } | RVA 0x3BE730 | VA 0x1803BE730 | Ghidra 函数: BaseScaffoldPiece.<_AnimatePop>d__10$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseScaffoldPiece_<_AnimatePop>d__10__MoveNext
               (BaseScaffoldPiece___AnimatePop_d__10_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  int iVar2;
  float fVar3;
  BaseScaffoldPiece_o *__this_00;
  TimeMgr_o *pTVar4;
  UnityEngine_Vector3_StaticFields *pUVar5;
  AnimCurveMgr_o *pAVar6;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar7;
  undefined uVar8;
  UnityEngine_Transform_o *pUVar9;
  float fVar10;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_183441ca4 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441ca4 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    pTVar4 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_1803be960;
    (__this->fields)._startTime_5__2 = (pTVar4->fields)._gameTime;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar4 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar4 != (TimeMgr_o *)0x0) {
    fVar10 = (__this->fields).len;
    if ((pTVar4->fields)._gameTime - (__this->fields)._startTime_5__2 < fVar10) {
      fVar10 = TimeMgr__GetPct(pTVar4,(__this->fields)._startTime_5__2,fVar10,(MethodInfo *)0x0);
      if (__this_00 != (BaseScaffoldPiece_o *)0x0) {
        pUVar9 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (DAT_183441c9d == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441c9d = '\x01';
        }
        pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
        pAVar6 = AnimCurveMgr_TypeInfo->static_fields->I;
        if ((pAVar6 != (AnimCurveMgr_o *)0x0) &&
           (__this_01 = (pAVar6->fields).CrvPulse, __this_01 != (UnityEngine_AnimationCurve_o *)0x0)
           ) {
          uVar1._0_4_ = (pUVar5->oneVector).fields.x;
          uVar1._4_4_ = (pUVar5->oneVector).fields.y;
          fVar3 = (pUVar5->oneVector).fields.z;
          fVar10 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar10,(MethodInfo *)0x0);
          fVar10 = fVar10 * 0.125 + 1.0;
          aUStack_38[0].fields.z = fVar10 * fVar3;
          aUStack_38[0].fields._0_8_ = uVar1;
          if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
            aUStack_38[0].fields.y = fVar10 * SUB84(uVar1,4);
            aUStack_38[0].fields.x = fVar10 * (float)uVar1;
            UnityEngine_Transform__set_localScale(pUVar9,aUStack_38,(MethodInfo *)0x0);
            (__this->fields).__1__state = 1;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
    }
    else if (__this_00 != (BaseScaffoldPiece_o *)0x0) {
      pUVar9 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (DAT_183441c9d == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441c9d = '\x01';
      }
      pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
      if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
        aUStack_38[0].fields.x = (pUVar5->oneVector).fields.x;
        aUStack_38[0].fields.y = (pUVar5->oneVector).fields.y;
        aUStack_38[0].fields.z = (pUVar5->oneVector).fields.z;
        UnityEngine_Transform__set_localScale(pUVar9,aUStack_38,(MethodInfo *)0x0);
        return false;
      }
    }
  }
LAB_1803be960:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar8 = (*pcVar7)();
  return (bool)uVar8;
}

/* ==================== BaseScaffoldPiece.<_AnimatePop>d__10 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3BE970 | VA 0x1803BE970 | Ghidra 函数: BaseScaffoldPiece.<_AnimatePop>d__10$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseScaffoldPiece_<_AnimatePop>d__10__System_Collections_IEnumerator_Reset
               (BaseScaffoldPiece___AnimatePop_d__10_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseScaffoldPiece_<_AnimatePop>d__10_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
