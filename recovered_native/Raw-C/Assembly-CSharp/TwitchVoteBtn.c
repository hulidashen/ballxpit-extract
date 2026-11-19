/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== TwitchVoteBtn :: public void SetVoteInProgress(bool isOn) { } | RVA 0x584220 | VA 0x180584220 | Ghidra 函数: TwitchVoteBtn$$SetVoteInProgress ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwitchVoteBtn__SetVoteInProgress(TwitchVoteBtn_o *__this,bool isOn,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  
  if (DAT_1834428b5 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834428b5 = '\x01';
  }
  pUVar1 = (__this->fields).WrapperBtn;
  (__this->fields).IsVoteInProgress = isOn;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar1,!isOn,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).WrapperVoteInProgress;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar1,isOn,(MethodInfo *)0x0);
      handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._countdownAnim.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== TwitchVoteBtn :: public void RunCountdown(float secs) { } | RVA 0x584120 | VA 0x180584120 | Ghidra 函数: TwitchVoteBtn$$RunCountdown ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwitchVoteBtn__RunCountdown(TwitchVoteBtn_o *__this,float secs,MethodInfo *method)

{
  I2_Loc_Localize_o *__this_00;
  code *pcVar1;
  MEC_CoroutineHandle_o MVar2;
  TMPro_TMP_Text_o *__this_01;
  Il2CppObject *msg;
  
  if (DAT_1834428b6 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834428b6 = '\x01';
  }
  MVar2.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._countdownAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar2,(MethodInfo *)0x0);
  __this_00 = (__this->fields).LocTimerLabel;
  if (__this_00 != (I2_Loc_Localize_o *)0x0) {
    __this_01 = (TMPro_TMP_Text_o *)
                UnityEngine_Component__GetComponent<object>
                          ((UnityEngine_Component_o *)__this_00,
                           (MethodInfo_8B6A30 *)
                           Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
    if (__this_01 != (TMPro_TMP_Text_o *)0x0) {
      TMPro_TMP_Text__set_alignment(__this_01,0x102,(MethodInfo *)0x0);
      if (DAT_1834428b7 == '\0') {
        FUN_1802b54c0(&TwitchVoteBtn_<_RunCountdown>d__10_TypeInfo);
        DAT_1834428b7 = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(TwitchVoteBtn_<_RunCountdown>d__10_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[1].monitor = __this;
      thunk_FUN_180331db0(&msg[1].monitor);
      *(float *)&msg[2].klass = secs;
      MVar2 = MEC_Timing__RunCoroutine
                        ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
      (__this->fields)._countdownAnim.fields._id = (int32_t)MVar2.fields._id;
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== TwitchVoteBtn :: private IEnumerator<float> _RunCountdown(float secs) { } | RVA 0x5842B0 | VA 0x1805842B0 | Ghidra 函数: TwitchVoteBtn$$_RunCountdown ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
TwitchVoteBtn___RunCountdown(TwitchVoteBtn_o *__this,float secs,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834428b7 == '\0') {
    FUN_1802b54c0(&TwitchVoteBtn_<_RunCountdown>d__10_TypeInfo);
    DAT_1834428b7 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(TwitchVoteBtn_<_RunCountdown>d__10_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(float *)&msg[2].klass = secs;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== TwitchVoteBtn :: public void CompleteCountdown() { } | RVA 0x5840A0 | VA 0x1805840A0 | Ghidra 函数: TwitchVoteBtn$$CompleteCountdown ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwitchVoteBtn__CompleteCountdown(TwitchVoteBtn_o *__this,MethodInfo *method)

{
  I2_Loc_Localize_o *pIVar1;
  code *pcVar2;
  TMPro_TMP_Text_o *__this_00;
  
  if (DAT_1834428b8 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
    FUN_1802b54c0(&StringLiteral_8659);
    DAT_1834428b8 = '\x01';
  }
  pIVar1 = (__this->fields).LocTimerLabel;
  if (pIVar1 != (I2_Loc_Localize_o *)0x0) {
    I2_Loc_Localize__SetTerm__ICF2(pIVar1,StringLiteral_8659,(MethodInfo *)0x0);
    pIVar1 = (__this->fields).LocTimerLabel;
    if (pIVar1 != (I2_Loc_Localize_o *)0x0) {
      __this_00 = (TMPro_TMP_Text_o *)
                  UnityEngine_Component__GetComponent<object>
                            ((UnityEngine_Component_o *)pIVar1,
                             (MethodInfo_8B6A30 *)
                             Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
      if (__this_00 != (TMPro_TMP_Text_o *)0x0) {
        TMPro_TMP_Text__set_alignment(__this_00,0x202,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== TwitchVoteBtn :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== TwitchVoteBtn.<_RunCountdown>d__10 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== TwitchVoteBtn.<_RunCountdown>d__10 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== TwitchVoteBtn.<_RunCountdown>d__10 :: private bool MoveNext() { } | RVA 0x585D90 | VA 0x180585D90 | Ghidra 函数: TwitchVoteBtn.<_RunCountdown>d__10$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TwitchVoteBtn_<_RunCountdown>d__10__MoveNext
               (TwitchVoteBtn___RunCountdown_d__10_o *__this,MethodInfo *method)

{
  int iVar1;
  TwitchVoteBtn_o *pTVar2;
  I2_Loc_Localize_o *pIVar3;
  TMPro_TextMeshProUGUI_o *pTVar4;
  code *pcVar5;
  undefined uVar6;
  System_String_o *pSVar7;
  TMPro_TMP_Text_o *__this_00;
  float fVar8;
  int aiStackX_8 [2];
  
  if (DAT_1834428b9 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
    FUN_1802b54c0(&StringLiteral_4891);
    FUN_1802b54c0(&StringLiteral_8652);
    FUN_1802b54c0();
    DAT_1834428b9 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pTVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar8;
    if ((pTVar2 == (TwitchVoteBtn_o *)0x0) ||
       (pIVar3 = (pTVar2->fields).LocTimerLabel, pIVar3 == (I2_Loc_Localize_o *)0x0))
    goto LAB_180585f2b;
    I2_Loc_Localize__SetTerm__ICF2(pIVar3,StringLiteral_8652,(MethodInfo *)0x0);
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if ((__this->fields).secs <= fVar8 - (__this->fields)._startTime_5__2) {
    if ((pTVar2 != (TwitchVoteBtn_o *)0x0) &&
       (pTVar4 = (pTVar2->fields).TxtTimer, pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0)) {
      (*(pTVar4->klass->vtable)._66_set_text.methodPtr)(pTVar4,StringLiteral_2694);
      pIVar3 = (pTVar2->fields).LocTimerLabel;
      if ((pIVar3 != (I2_Loc_Localize_o *)0x0) &&
         (__this_00 = (TMPro_TMP_Text_o *)
                      UnityEngine_Component__GetComponent<object>
                                ((UnityEngine_Component_o *)pIVar3,
                                 (MethodInfo_8B6A30 *)
                                 Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__),
         __this_00 != (TMPro_TMP_Text_o *)0x0)) {
        TMPro_TMP_Text__set_alignment(__this_00,0x202,(MethodInfo *)0x0);
        pIVar3 = (pTVar2->fields).LocTimerLabel;
        if (pIVar3 != (I2_Loc_Localize_o *)0x0) {
          I2_Loc_Localize__SetTerm__ICF2(pIVar3,StringLiteral_4891,(MethodInfo *)0x0);
          return false;
        }
      }
    }
  }
  else {
    fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    aiStackX_8[0] = (int)(__this->fields).secs - (int)(fVar8 - (__this->fields)._startTime_5__2);
    if (pTVar2 != (TwitchVoteBtn_o *)0x0) {
      pTVar4 = (pTVar2->fields).TxtTimer;
      pSVar7 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
      if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
        (*(pTVar4->klass->vtable)._66_set_text.methodPtr)
                  (pTVar4,pSVar7,(pTVar4->klass->vtable)._66_set_text.method);
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
LAB_180585f2b:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== TwitchVoteBtn.<_RunCountdown>d__10 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== TwitchVoteBtn.<_RunCountdown>d__10 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x585F40 | VA 0x180585F40 | Ghidra 函数: TwitchVoteBtn.<_RunCountdown>d__10$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwitchVoteBtn_<_RunCountdown>d__10__System_Collections_IEnumerator_Reset
               (TwitchVoteBtn___RunCountdown_d__10_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_TwitchVoteBtn_<_RunCountdown>d__10_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== TwitchVoteBtn.<_RunCountdown>d__10 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
