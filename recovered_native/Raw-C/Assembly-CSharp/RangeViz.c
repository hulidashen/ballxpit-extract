/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== RangeViz :: public void InitDangerMarker(Vector3 pos, float range) { } | RVA 0x3C6480 | VA 0x1803C6480 | Ghidra 函数: RangeViz$$InitDangerMarker ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RangeViz__InitDangerMarker
               (RangeViz_o *__this,UnityEngine_Vector3_o *pos,float range,MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  UnityEngine_Component_o *pUVar2;
  ColMgr_o *__this_00;
  code *pcVar3;
  int32_t value;
  MEC_CoroutineHandle_o MVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_GameObject_o *pUVar6;
  Il2CppObject *msg;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183441de9 == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441de9 = '\x01';
  }
  (pos->fields).z = -0.05;
  pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
    aUStack_28[0].fields.z = (pos->fields).z;
    aUStack_28[0].fields.x = (pos->fields).x;
    aUStack_28[0].fields.y = (pos->fields).y;
    UnityEngine_Transform__set_position(pUVar5,aUStack_28,(MethodInfo *)0x0);
    (__this->fields).Radius = range;
    pUVar5 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (DAT_183441c9d == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441c9d = '\x01';
    }
    fVar8 = range + range;
    pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
    aUStack_28[0].fields.x = (pUVar1->oneVector).fields.x;
    aUStack_28[0].fields.y = (pUVar1->oneVector).fields.y;
    fVar7 = (float)aUStack_28[0].fields._0_8_;
    if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
      aUStack_28[0].fields.y = fVar8 * SUB84(aUStack_28[0].fields._0_8_,4);
      aUStack_28[0].fields.x = fVar8 * fVar7;
      aUStack_28[0].fields.z = fVar8 * (pUVar1->oneVector).fields.z;
      UnityEngine_Transform__set_localScale(pUVar5,aUStack_28,(MethodInfo *)0x0);
      pUVar2 = (UnityEngine_Component_o *)(__this->fields).Col;
      if (pUVar2 != (UnityEngine_Component_o *)0x0) {
        pUVar6 = UnityEngine_Component__get_gameObject(pUVar2,(MethodInfo *)0x0);
        if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar6,true,(MethodInfo *)0x0);
          pUVar2 = (UnityEngine_Component_o *)(__this->fields).Col;
          if (pUVar2 != (UnityEngine_Component_o *)0x0) {
            pUVar6 = UnityEngine_Component__get_gameObject(pUVar2,(MethodInfo *)0x0);
            if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            __this_00 = ColMgr_TypeInfo->static_fields->I;
            if (__this_00 != (ColMgr_o *)0x0) {
              value = ColMgr__GetGameLayer(__this_00,0xc,(MethodInfo *)0x0);
              if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__set_layer(pUVar6,value,(MethodInfo *)0x0);
                if (DAT_183441deb == '\0') {
                  FUN_1802b54c0(&RangeViz_<_FadeIn>d__9_TypeInfo);
                  DAT_183441deb = '\x01';
                }
                msg = (Il2CppObject *)thunk_FUN_1802f0450(RangeViz_<_FadeIn>d__9_TypeInfo);
                Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
                *(undefined4 *)&msg[1].klass = 0;
                msg[1].monitor = __this;
                thunk_FUN_180331db0(&msg[1].monitor);
                if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                MVar4 = MEC_Timing__RunCoroutine
                                  ((System_Collections_Generic_IEnumerator_float__o *)msg,
                                   (MethodInfo *)0x0);
                (__this->fields)._curAnim.fields._id = (int32_t)MVar4.fields._id;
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

/* ==================== RangeViz :: public void SetRadius(float r) { } | RVA 0x3C6790 | VA 0x1803C6790 | Ghidra 函数: RangeViz$$SetRadius ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RangeViz__SetRadius(RangeViz_o *__this,float r,MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  code *pcVar2;
  UnityEngine_Transform_o *__this_00;
  float fVar3;
  float fVar4;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  (__this->fields).Radius = r;
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (DAT_183441c9d == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441c9d = '\x01';
  }
  fVar4 = r + r;
  pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
  aUStack_28[0].fields.x = (pUVar1->oneVector).fields.x;
  aUStack_28[0].fields.y = (pUVar1->oneVector).fields.y;
  fVar3 = (float)aUStack_28[0].fields._0_8_;
  aUStack_28[0].fields.z = fVar4 * (pUVar1->oneVector).fields.z;
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    aUStack_28[0].fields.y = fVar4 * SUB84(aUStack_28[0].fields._0_8_,4);
    aUStack_28[0].fields.x = fVar4 * fVar3;
    UnityEngine_Transform__set_localScale(__this_00,aUStack_28,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== RangeViz :: public void Reset() { } | RVA 0x3C66A0 | VA 0x1803C66A0 | Ghidra 函数: RangeViz$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RangeViz__Reset(RangeViz_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_183441dea == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441dea = '\x01';
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== RangeViz :: private IEnumerator<float> _FadeIn() { } | RVA 0x3C6840 | VA 0x1803C6840 | Ghidra 函数: RangeViz$$_FadeIn ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
RangeViz___FadeIn(RangeViz_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441deb == '\0') {
    FUN_1802b54c0(&RangeViz_<_FadeIn>d__9_TypeInfo);
    DAT_183441deb = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(RangeViz_<_FadeIn>d__9_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== RangeViz :: public void FadeOutAndRemove() { } | RVA 0x3C63D0 | VA 0x1803C63D0 | Ghidra 函数: RangeViz$$FadeOutAndRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RangeViz__FadeOutAndRemove(RangeViz_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  
  if (DAT_183441dec == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441dec = '\x01';
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  if (DAT_183441ded == '\0') {
    FUN_1802b54c0(&RangeViz_<_FadeOut>d__11_TypeInfo);
    DAT_183441ded = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(RangeViz_<_FadeOut>d__11_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  MVar1 = MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
  (__this->fields)._curAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== RangeViz :: private IEnumerator<float> _FadeOut() { } | RVA 0x3C68B0 | VA 0x1803C68B0 | Ghidra 函数: RangeViz$$_FadeOut ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
RangeViz___FadeOut(RangeViz_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441ded == '\0') {
    FUN_1802b54c0(&RangeViz_<_FadeOut>d__11_TypeInfo);
    DAT_183441ded = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(RangeViz_<_FadeOut>d__11_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== RangeViz :: public void SetAlpha(float alpha) { } | RVA 0x3C66F0 | VA 0x1803C66F0 | Ghidra 函数: RangeViz$$SetAlpha ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RangeViz__SetAlpha(RangeViz_o *__this,float alpha,MethodInfo *method)

{
  UnityEngine_Renderer_o *pUVar1;
  code *pcVar2;
  UnityEngine_Material_o *pUVar3;
  
  if (DAT_183441dee == '\0') {
    FUN_1802b54c0(&StringLiteral_13780);
    DAT_183441dee = '\x01';
  }
  pUVar1 = (UnityEngine_Renderer_o *)(__this->fields).InnerRend;
  if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
    pUVar3 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar1,(MethodInfo *)0x0);
    if (pUVar3 != (UnityEngine_Material_o *)0x0) {
      UnityEngine_Material__SetFloat(pUVar3,StringLiteral_13780,alpha,(MethodInfo *)0x0);
      pUVar1 = (UnityEngine_Renderer_o *)(__this->fields).OuterRend;
      if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
        pUVar3 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar1,(MethodInfo *)0x0);
        if (pUVar3 != (UnityEngine_Material_o *)0x0) {
          UnityEngine_Material__SetFloat(pUVar3,StringLiteral_13780,alpha,(MethodInfo *)0x0);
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

/* ==================== RangeViz :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== RangeViz.<_FadeIn>d__9 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== RangeViz.<_FadeIn>d__9 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== RangeViz.<_FadeIn>d__9 :: private bool MoveNext() { } | RVA 0x3CDE90 | VA 0x1803CDE90 | Ghidra 函数: RangeViz.<_FadeIn>d__9$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RangeViz_<_FadeIn>d__9__MoveNext(RangeViz___FadeIn_d__9_o *__this,MethodInfo *method)

{
  int iVar1;
  RangeViz_o *__this_00;
  TimeMgr_o *pTVar2;
  AnimCurveMgr_o *pAVar3;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar4;
  undefined uVar5;
  float fVar6;
  
  if (DAT_183441def == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441def = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pTVar2 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_1803cdfbe;
    (__this->fields)._startTime_5__2 = (pTVar2->fields)._gameTime;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar2 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar2 != (TimeMgr_o *)0x0) {
    if (0.3 <= (pTVar2->fields)._gameTime - (__this->fields)._startTime_5__2) {
      if (__this_00 != (RangeViz_o *)0x0) {
        RangeViz__SetAlpha(__this_00,1.0,(MethodInfo *)0x0);
        return false;
      }
    }
    else {
      fVar6 = TimeMgr__GetPct(pTVar2,(__this->fields)._startTime_5__2,0.3,(MethodInfo *)0x0);
      pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
      if (((pAVar3 != (AnimCurveMgr_o *)0x0) &&
          (__this_01 = (pAVar3->fields).CrvEaseOut, __this_01 != (UnityEngine_AnimationCurve_o *)0x0
          )) && (fVar6 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar6,(MethodInfo *)0x0),
                __this_00 != (RangeViz_o *)0x0)) {
        RangeViz__SetAlpha(__this_00,fVar6,(MethodInfo *)0x0);
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
LAB_1803cdfbe:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== RangeViz.<_FadeIn>d__9 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== RangeViz.<_FadeIn>d__9 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3CDFD0 | VA 0x1803CDFD0 | Ghidra 函数: RangeViz.<_FadeIn>d__9$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RangeViz_<_FadeIn>d__9__System_Collections_IEnumerator_Reset
               (RangeViz___FadeIn_d__9_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&Method_RangeViz_<_FadeIn>d__9_System_Collections_IEnumerator_Reset__)
  ;
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== RangeViz.<_FadeIn>d__9 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== RangeViz.<_FadeOut>d__11 :: private bool MoveNext() { } | RVA 0x3CE010 | VA 0x1803CE010 | Ghidra 函数: RangeViz.<_FadeOut>d__11$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RangeViz_<_FadeOut>d__11__MoveNext(RangeViz___FadeOut_d__11_o *__this,MethodInfo *method)

{
  int iVar1;
  RangeViz_o *rViz;
  TimeMgr_o *pTVar2;
  AnimCurveMgr_o *pAVar3;
  UnityEngine_AnimationCurve_o *__this_00;
  FXMgr_o *__this_01;
  code *pcVar4;
  undefined uVar5;
  float fVar6;
  
  if (DAT_183441df0 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441df0 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  rViz = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pTVar2 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_1803ce15c;
    (__this->fields)._startTime_5__2 = (pTVar2->fields)._gameTime;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar2 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar2 != (TimeMgr_o *)0x0) {
    if (0.3 <= (pTVar2->fields)._gameTime - (__this->fields)._startTime_5__2) {
      __this_01 = FXMgr_TypeInfo->static_fields->I;
      if (__this_01 != (FXMgr_o *)0x0) {
        FXMgr__RemoveRangeViz(__this_01,rViz,(MethodInfo *)0x0);
        return false;
      }
    }
    else {
      fVar6 = TimeMgr__GetPct(pTVar2,(__this->fields)._startTime_5__2,0.3,(MethodInfo *)0x0);
      pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
      if (((pAVar3 != (AnimCurveMgr_o *)0x0) &&
          (__this_00 = (pAVar3->fields).CrvEaseOut, __this_00 != (UnityEngine_AnimationCurve_o *)0x0
          )) && (fVar6 = UnityEngine_AnimationCurve__Evaluate(__this_00,fVar6,(MethodInfo *)0x0),
                rViz != (RangeViz_o *)0x0)) {
        RangeViz__SetAlpha(rViz,1.0 - fVar6,(MethodInfo *)0x0);
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
LAB_1803ce15c:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== RangeViz.<_FadeOut>d__11 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3CE170 | VA 0x1803CE170 | Ghidra 函数: RangeViz.<_FadeOut>d__11$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RangeViz_<_FadeOut>d__11__System_Collections_IEnumerator_Reset
               (RangeViz___FadeOut_d__11_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_RangeViz_<_FadeOut>d__11_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
