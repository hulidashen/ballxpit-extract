/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== CreditsUI :: private void Awake() { } | RVA 0x512A90 | VA 0x180512A90 | Ghidra 函数: CreditsUI$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreditsUI__Awake(CreditsUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_183442604 == '\0') {
    FUN_1802b54c0(&CreditsUI_TypeInfo);
    DAT_183442604 = '\x01';
  }
  CreditsUI_TypeInfo->static_fields->I = __this;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)CreditsUI_TypeInfo->static_fields >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== CreditsUI :: public void Run() { } | RVA 0x512AF0 | VA 0x180512AF0 | Ghidra 函数: CreditsUI$$Run ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreditsUI__Run(CreditsUI_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *__this_00;
  Il2CppObject *msg;
  
  if (DAT_183442605 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442605 = '\x01';
  }
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_00,true,(MethodInfo *)0x0);
    if (DAT_183442606 == '\0') {
      FUN_1802b54c0(&CreditsUI_<_Run>d__9_TypeInfo);
      DAT_183442606 = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(CreditsUI_<_Run>d__9_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[1].monitor = __this;
    thunk_FUN_180331db0(&msg[1].monitor);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__RunCoroutine
              ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== CreditsUI :: private IEnumerator<float> _Run() { } | RVA 0x512BC0 | VA 0x180512BC0 | Ghidra 函数: CreditsUI$$_Run ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
CreditsUI___Run(CreditsUI_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442606 == '\0') {
    FUN_1802b54c0(&CreditsUI_<_Run>d__9_TypeInfo);
    DAT_183442606 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(CreditsUI_<_Run>d__9_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== CreditsUI :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== CreditsUI.<_Run>d__9 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== CreditsUI.<_Run>d__9 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== CreditsUI.<_Run>d__9 :: private bool MoveNext() { } | RVA 0x519C90 | VA 0x180519C90 | Ghidra 函数: CreditsUI.<_Run>d__9$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CreditsUI_<_Run>d__9__MoveNext(CreditsUI___Run_d__9_o *__this,MethodInfo *method)

{
  int iVar1;
  CreditsUI_o *__this_00;
  InputMgr_o *pIVar2;
  UnityEngine_UI_Image_o *__this_01;
  UnityEngine_UI_ScrollRect_o *__this_02;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  UnityEngine_Vector2_o UVar6;
  UnityEngine_GameObject_o *pUVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fStackX_c;
  
  if (DAT_183442607 == '\0') {
    FUN_1802b54c0();
    DAT_183442607 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (CreditsUI_o *)0x0) goto LAB_18051a062;
    (__this_00->fields).IsRunning = true;
    fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar8;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (fVar8 - (__this->fields)._startTime_5__2 < 240.0) {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar2 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar2 == (InputMgr_o *)0x0) goto LAB_18051a062;
    fVar8 = InputMgr__GetAxis(pIVar2,5,(MethodInfo *)0x0);
    if (0.0 < fVar8) {
LAB_180519ea0:
      fVar9 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      fVar8 = (__this->fields)._startTime_5__2;
      fVar10 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
      fVar8 = fVar10 * 8.0 + fVar8;
      if (fVar8 <= fVar9) {
        fVar9 = fVar8;
      }
      goto LAB_180519ec6;
    }
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar2 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar2 == (InputMgr_o *)0x0) goto LAB_18051a062;
    bVar4 = InputMgr__IsBtnHeld(pIVar2,8,(MethodInfo *)0x0);
    if (bVar4) goto LAB_180519ea0;
    UVar6 = UnityEngine_Input__get_mouseScrollDelta((MethodInfo *)0x0);
    fStackX_c = UVar6.fields.y;
    if (0.0 < fStackX_c) {
      fVar9 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      fVar8 = (__this->fields)._startTime_5__2;
      UVar6 = UnityEngine_Input__get_mouseScrollDelta((MethodInfo *)0x0);
      fStackX_c = UVar6.fields.y;
      fVar8 = fVar8 + fStackX_c;
      if (fVar8 <= fVar9) {
        fVar9 = fVar8;
      }
LAB_180519ec6:
      (__this->fields)._startTime_5__2 = fVar9;
    }
    else {
      UVar6 = UnityEngine_Input__get_mouseScrollDelta((MethodInfo *)0x0);
      fStackX_c = UVar6.fields.y;
      if (fStackX_c < 0.0) {
        fVar9 = UnityEngine_Time__get_time((MethodInfo *)0x0);
        fVar8 = (__this->fields)._startTime_5__2;
        UVar6 = UnityEngine_Input__get_mouseScrollDelta((MethodInfo *)0x0);
        fStackX_c = UVar6.fields.y;
        fVar8 = fStackX_c * 0.5 + fVar8;
        if (fVar8 <= fVar9) {
          fVar9 = fVar8;
        }
        goto LAB_180519ec6;
      }
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      pIVar2 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar2 == (InputMgr_o *)0x0) goto LAB_18051a062;
      bVar4 = InputMgr__IsAnyBtnHeld(pIVar2,(MethodInfo *)0x0);
      if (bVar4) {
        fVar8 = (__this->fields)._startTime_5__2;
        fVar9 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
        (__this->fields)._startTime_5__2 = fVar8 - fVar9 * 4.0;
      }
    }
    bVar4 = UnityEngine_Input__GetKey__ICF2(0x1b,(MethodInfo *)0x0);
    if (bVar4) {
LAB_180519f6e:
      if (__this_00 == (CreditsUI_o *)0x0) goto LAB_18051a062;
      fVar8 = (__this_00->fields)._skipHoldTime;
      fVar9 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
      pUVar7 = (__this_00->fields).WrapperSkip;
      (__this_00->fields)._skipHoldTime = fVar8 + fVar9;
      if ((pUVar7 == (UnityEngine_GameObject_o *)0x0) ||
         (pUVar7 = (UnityEngine_GameObject_o *)
                   System_IntPtr__op_Explicit__ICF9((intptr_t)pUVar7,(MethodInfo *)0x0),
         pUVar7 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18051a062;
      UnityEngine_GameObject__SetActive(pUVar7,true,(MethodInfo *)0x0);
      __this_01 = (__this_00->fields).SkipFill;
      if (__this_01 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18051a062;
      UnityEngine_UI_Image__set_fillAmount
                (__this_01,(__this_00->fields)._skipHoldTime * 0.5,(MethodInfo *)0x0);
      if (2.0 < (__this_00->fields)._skipHoldTime) goto LAB_18051a025;
    }
    else {
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      pIVar2 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar2 == (InputMgr_o *)0x0) goto LAB_18051a062;
      bVar4 = InputMgr__IsBtnHeld(pIVar2,7,(MethodInfo *)0x0);
      if ((bVar4) || (bVar4 = UnityEngine_Input__GetKey__ICF2(8,(MethodInfo *)0x0), bVar4))
      goto LAB_180519f6e;
      if (__this_00 == (CreditsUI_o *)0x0) goto LAB_18051a062;
      pUVar7 = (__this_00->fields).WrapperSkip;
      (__this_00->fields)._skipHoldTime = 0.0;
      if ((pUVar7 == (UnityEngine_GameObject_o *)0x0) ||
         (pUVar7 = (UnityEngine_GameObject_o *)
                   System_IntPtr__op_Explicit__ICF9((intptr_t)pUVar7,(MethodInfo *)0x0),
         pUVar7 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18051a062;
      UnityEngine_GameObject__SetActive(pUVar7,false,(MethodInfo *)0x0);
    }
    fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    __this_02 = (__this_00->fields).Scrl;
    if (__this_02 != (UnityEngine_UI_ScrollRect_o *)0x0) {
      UnityEngine_UI_ScrollRect__SetVerticalNormalizedPosition__ICF2
                (__this_02,1.0 - (fVar8 - (__this->fields)._startTime_5__2) / 240.0,
                 (MethodInfo *)0x0);
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
  }
  else {
    if (__this_00 == (CreditsUI_o *)0x0) goto LAB_18051a062;
LAB_18051a025:
    pUVar7 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar7,false,(MethodInfo *)0x0);
      (__this_00->fields).IsRunning = false;
      return false;
    }
  }
LAB_18051a062:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar5 = (*pcVar3)();
  return (bool)uVar5;
}

/* ==================== CreditsUI.<_Run>d__9 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== CreditsUI.<_Run>d__9 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x51A070 | VA 0x18051A070 | Ghidra 函数: CreditsUI.<_Run>d__9$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreditsUI_<_Run>d__9__System_Collections_IEnumerator_Reset
               (CreditsUI___Run_d__9_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&Method_CreditsUI_<_Run>d__9_System_Collections_IEnumerator_Reset__);
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== CreditsUI.<_Run>d__9 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
