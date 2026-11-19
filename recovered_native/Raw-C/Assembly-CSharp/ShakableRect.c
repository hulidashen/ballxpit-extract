/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ShakableRect :: private void Awake() { } | RVA 0x49C7A0 | VA 0x18049C7A0 | Ghidra 函数: ShakableRect$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakableRect__Awake(ShakableRect_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_RectTransform_o *pUVar2;
  
  if (DAT_1834422b1 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834422b1 = '\x01';
  }
  pUVar2 = (__this->fields).Xfm;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    pUVar2 = (UnityEngine_RectTransform_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_8B6A30 *)
                        Method_UnityEngine_Component_GetComponent<RectTransform>__);
    (__this->fields).Xfm = pUVar2;
    thunk_FUN_180331db0(&(__this->fields).Xfm,pUVar2);
  }
  return;
}

/* ==================== ShakableRect :: private void Start() { } | RVA 0x49C840 | VA 0x18049C840 | Ghidra 函数: ShakableRect$$Start__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakableRect__Start__ICF2(ShakableRect_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_RectTransform_o *pUVar3;
  UnityEngine_Vector2_o UVar4;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_1834422b2 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834422b2 = '\x01';
  }
  pUVar3 = (__this->fields).Xfm;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    pUVar3 = (UnityEngine_RectTransform_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_8B6A30 *)
                        Method_UnityEngine_Component_GetComponent<RectTransform>__);
    (__this->fields).Xfm = pUVar3;
    thunk_FUN_180331db0(&(__this->fields).Xfm);
  }
  pUVar3 = (__this->fields).Xfm;
  if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
    UVar4 = UnityEngine_RectTransform__get_offsetMin(pUVar3,(MethodInfo *)0x0);
    pUVar3 = (__this->fields).Xfm;
    fStackX_8 = UVar4.fields.x;
    fStackX_c = UVar4.fields.y;
    (__this->fields)._defaultOffsetMin.fields.x = fStackX_8;
    (__this->fields)._defaultOffsetMin.fields.y = fStackX_c;
    if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
      UVar4 = UnityEngine_RectTransform__get_offsetMax(pUVar3,(MethodInfo *)0x0);
      fStackX_8 = UVar4.fields.x;
      fStackX_c = UVar4.fields.y;
      (__this->fields)._defaultOffsetMax.fields.x = fStackX_8;
      (__this->fields)._defaultOffsetMax.fields.y = fStackX_c;
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ShakableRect :: public void Shake(float amt, float len) { } | RVA 0x49C930 | VA 0x18049C930 | Ghidra 函数: ShakableRect$$Shake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakableRect__Shake(ShakableRect_o *__this,float amt,float len,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  MEC_CoroutineHandle_o MVar3;
  UnityEngine_RectTransform_o *pUVar4;
  UnityEngine_Vector2_o UVar5;
  Il2CppObject *msg;
  float fStack_38;
  float fStack_34;
  
  if (DAT_1834422b3 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834422b3 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  if (PlayerPrefsMgr_TypeInfo->static_fields->sUseScreenShake != false) {
    pUVar4 = (__this->fields).Xfm;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar2) {
      if (DAT_1834422b1 == '\0') {
        FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
        FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
        DAT_1834422b1 = '\x01';
      }
      pUVar4 = (__this->fields).Xfm;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar2 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar2) {
        pUVar4 = (UnityEngine_RectTransform_o *)
                 UnityEngine_Component__GetComponent<object>
                           ((UnityEngine_Component_o *)__this,
                            (MethodInfo_8B6A30 *)
                            Method_UnityEngine_Component_GetComponent<RectTransform>__);
        (__this->fields).Xfm = pUVar4;
        thunk_FUN_180331db0(&(__this->fields).Xfm);
      }
      if (DAT_1834422b2 == '\0') {
        FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
        FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
        DAT_1834422b2 = '\x01';
      }
      pUVar4 = (__this->fields).Xfm;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar2 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar2) {
        pUVar4 = (UnityEngine_RectTransform_o *)
                 UnityEngine_Component__GetComponent<object>
                           ((UnityEngine_Component_o *)__this,
                            (MethodInfo_8B6A30 *)
                            Method_UnityEngine_Component_GetComponent<RectTransform>__);
        (__this->fields).Xfm = pUVar4;
        thunk_FUN_180331db0(&(__this->fields).Xfm);
      }
      pUVar4 = (__this->fields).Xfm;
      if (pUVar4 == (UnityEngine_RectTransform_o *)0x0) {
LAB_18049cbb9:
        FUN_1802b5710();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      UVar5 = UnityEngine_RectTransform__get_offsetMin(pUVar4,(MethodInfo *)0x0);
      pUVar4 = (__this->fields).Xfm;
      fStack_38 = UVar5.fields.x;
      fStack_34 = UVar5.fields.y;
      (__this->fields)._defaultOffsetMin.fields.x = fStack_38;
      (__this->fields)._defaultOffsetMin.fields.y = fStack_34;
      if (pUVar4 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18049cbb9;
      UVar5 = UnityEngine_RectTransform__get_offsetMax(pUVar4,(MethodInfo *)0x0);
      fStack_38 = UVar5.fields.x;
      fStack_34 = UVar5.fields.y;
      (__this->fields)._defaultOffsetMax.fields.x = fStack_38;
      (__this->fields)._defaultOffsetMax.fields.y = fStack_34;
    }
    MVar3.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._shake.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar3,(MethodInfo *)0x0);
    if (DAT_1834422b4 == '\0') {
      FUN_1802b54c0(&ShakableRect_<_Shake>d__9_TypeInfo);
      DAT_1834422b4 = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(ShakableRect_<_Shake>d__9_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[1].monitor = __this;
    thunk_FUN_180331db0(&msg[1].monitor);
    *(float *)&msg[2].klass = amt;
    *(float *)((longlong)&msg[2].klass + 4) = len;
    MVar3 = MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    (__this->fields)._shake.fields._id = (int32_t)MVar3.fields._id;
  }
  return;
}

/* ==================== ShakableRect :: private IEnumerator<float> _Shake(float amt, float len) { } | RVA 0x49CBC0 | VA 0x18049CBC0 | Ghidra 函数: ShakableRect$$_Shake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
ShakableRect___Shake(ShakableRect_o *__this,float amt,float len,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834422b4 == '\0') {
    FUN_1802b54c0(&ShakableRect_<_Shake>d__9_TypeInfo);
    DAT_1834422b4 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(ShakableRect_<_Shake>d__9_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(float *)&msg[2].klass = amt;
  *(float *)((longlong)&msg[2].klass + 4) = len;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== ShakableRect :: public bool IsShaking() { } | RVA 0x49C830 | VA 0x18049C830 | Ghidra 函数: ShakableRect$$IsShaking__ICF30 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ShakableRect__IsShaking__ICF30(ShakableRect_o *__this,MethodInfo *method)

{
  return (__this->fields)._isShaking;
}

/* ==================== ShakableRect :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== ShakableRect.<_Shake>d__9 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== ShakableRect.<_Shake>d__9 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== ShakableRect.<_Shake>d__9 :: private bool MoveNext() { } | RVA 0x4A78A0 | VA 0x1804A78A0 | Ghidra 函数: ShakableRect.<_Shake>d__9$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ShakableRect_<_Shake>d__9__MoveNext(ShakableRect___Shake_d__9_o *__this,MethodInfo *method)

{
  int iVar1;
  ShakableRect_o *pSVar2;
  UnityEngine_RectTransform_o *pUVar3;
  code *pcVar4;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o value_00;
  UnityEngine_Vector2_o value_01;
  undefined uVar5;
  UnityEngine_Vector2_o UVar6;
  float fVar7;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_1834422b5 == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0();
    DAT_1834422b5 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pSVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (pSVar2 == (ShakableRect_o *)0x0) goto LAB_1804a7a62;
    (pSVar2->fields)._isShaking = true;
    fVar7 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar7;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar7 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (fVar7 - (__this->fields)._startTime_5__2 < (__this->fields).len) {
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UVar6 = Mathk__UnseededRandomOnUnitCircle((MethodInfo *)0x0);
    fVar7 = (__this->fields).amt;
    fStackX_8 = UVar6.fields.x;
    fStackX_8 = fVar7 * fStackX_8;
    fStackX_c = UVar6.fields.y;
    fVar7 = fVar7 * fStackX_c;
    if (pSVar2 != (ShakableRect_o *)0x0) {
      pUVar3 = (pSVar2->fields).Xfm;
      if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
        UVar6.fields.y = fVar7 + (pSVar2->fields)._defaultOffsetMin.fields.y;
        UVar6.fields.x = fStackX_8 + (pSVar2->fields)._defaultOffsetMin.fields.x;
        UnityEngine_RectTransform__set_offsetMin(pUVar3,UVar6,(MethodInfo *)0x0);
        pUVar3 = (pSVar2->fields).Xfm;
        if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
          value_01.fields.y = fVar7 + (pSVar2->fields)._defaultOffsetMax.fields.y;
          value_01.fields.x = fStackX_8 + (pSVar2->fields)._defaultOffsetMax.fields.x;
          UnityEngine_RectTransform__set_offsetMax(pUVar3,value_01,(MethodInfo *)0x0);
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          fVar7 = MEC_Timing__WaitForSeconds(0.03333334,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar7;
          (__this->fields).__1__state = 1;
          return true;
        }
      }
    }
  }
  else if (pSVar2 != (ShakableRect_o *)0x0) {
    pUVar3 = (pSVar2->fields).Xfm;
    if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
      value.fields.y = (pSVar2->fields)._defaultOffsetMin.fields.y;
      value.fields.x = (pSVar2->fields)._defaultOffsetMin.fields.x;
      UnityEngine_RectTransform__set_offsetMin(pUVar3,value,(MethodInfo *)0x0);
      pUVar3 = (pSVar2->fields).Xfm;
      if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
        value_00.fields.y = (pSVar2->fields)._defaultOffsetMax.fields.y;
        value_00.fields.x = (pSVar2->fields)._defaultOffsetMax.fields.x;
        UnityEngine_RectTransform__set_offsetMax(pUVar3,value_00,(MethodInfo *)0x0);
        (pSVar2->fields)._isShaking = false;
        return false;
      }
    }
  }
LAB_1804a7a62:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== ShakableRect.<_Shake>d__9 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== ShakableRect.<_Shake>d__9 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4A7A70 | VA 0x1804A7A70 | Ghidra 函数: ShakableRect.<_Shake>d__9$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakableRect_<_Shake>d__9__System_Collections_IEnumerator_Reset
               (ShakableRect___Shake_d__9_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_ShakableRect_<_Shake>d__9_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ShakableRect.<_Shake>d__9 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
