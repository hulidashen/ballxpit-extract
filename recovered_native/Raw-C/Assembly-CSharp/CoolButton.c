/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== CoolButton :: protected virtual void Awake() { } | RVA 0x3A9C50 | VA 0x1803A9C50 | Ghidra 函数: CoolButton$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolButton__Awake(CoolButton_o *__this,MethodInfo *method)

{
  CoolButtonViz_o *pCVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_183441d45 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441d45 = '\x01';
  }
  pCVar1 = (__this->fields).Viz;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pCVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pCVar1 = (__this->fields).Viz;
    if (pCVar1 == (CoolButtonViz_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    (*(pCVar1->klass->vtable)._4_Init.methodPtr)
              (pCVar1,(__this->fields).ImgBackground,(pCVar1->klass->vtable)._4_Init.method);
  }
  return;
}

/* ==================== CoolButton :: private void OnEnable() { } | RVA 0x3A9DA0 | VA 0x1803A9DA0 | Ghidra 函数: CoolButton$$OnEnable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolButton__OnEnable(CoolButton_o *__this,MethodInfo *method)

{
                    /* WARNING: Could not recover jumptable at 0x0001803a9db3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._28_ReevaluateState.methodPtr)
            (__this,0,(__this->klass->vtable)._28_ReevaluateState.method);
  return;
}

/* ==================== CoolButton :: private void OnDisable() { } | RVA 0x3A9D80 | VA 0x1803A9D80 | Ghidra 函数: CoolButton$$OnDisable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolButton__OnDisable(CoolButton_o *__this,MethodInfo *method)

{
  (__this->fields)._isPointerDown = false;
  (__this->fields)._isPointerInside = false;
  (__this->fields)._isSelected = false;
  return;
}

/* ==================== CoolButton :: protected override void Start() { } | RVA 0x3AAC10 | VA 0x1803AAC10 | Ghidra 函数: CoolButton$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolButton__Start(CoolButton_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  CoolSelectable__Init((CoolSelectable_o *)__this,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x0001803aac3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._28_ReevaluateState.methodPtr)
            (__this,CONCAT71((int7)((ulonglong)uVar1 >> 8),1),
             (__this->klass->vtable)._28_ReevaluateState.method);
  return;
}

/* ==================== CoolButton :: public void SetViz(CoolButtonViz viz) { } | RVA 0x3AABA0 | VA 0x1803AABA0 | Ghidra 函数: CoolButton$$SetViz ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolButton__SetViz(CoolButton_o *__this,CoolButtonViz_o *viz,MethodInfo *method)

{
  CoolButtonViz_o *pCVar1;
  code *pcVar2;
  UnityEngine_UI_Graphic_o *pUVar3;
  
  (__this->fields).Viz = viz;
  thunk_FUN_180331db0(&(__this->fields).Viz);
  pCVar1 = (__this->fields).Viz;
  if (pCVar1 != (CoolButtonViz_o *)0x0) {
    pUVar3 = (__this->fields).ImgBackground;
    (*(pCVar1->klass->vtable)._4_Init.methodPtr)
              (pCVar1,pUVar3,(pCVar1->klass->vtable)._4_Init.method);
                    /* WARNING: Could not recover jumptable at 0x0001803aabfd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(__this->klass->vtable)._28_ReevaluateState.methodPtr)
              (__this,CONCAT71((int7)((ulonglong)pUVar3 >> 8),1),
               (__this->klass->vtable)._28_ReevaluateState.method);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== CoolButton :: public override bool IsInteractable() { } | RVA 0x3A9D00 | VA 0x1803A9D00 | Ghidra 函数: CoolButton$$IsInteractable__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CoolButton__IsInteractable__ICF3(CoolButton_o *__this,MethodInfo *method)

{
  return (__this->fields)._isInteractable;
}

/* ==================== CoolButton :: public void SetInteractable(bool isOn, bool force = False) { } | RVA 0x3AAB60 | VA 0x1803AAB60 | Ghidra 函数: CoolButton$$SetInteractable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolButton__SetInteractable(CoolButton_o *__this,bool isOn,bool force,MethodInfo *method)

{
  CoolButton_c *pCVar1;
  
  if ((__this->fields)._isInteractable != isOn) {
    force = true;
  }
  if (force != false) {
    pCVar1 = __this->klass;
    (__this->fields)._isInteractable = isOn;
                    /* WARNING: Could not recover jumptable at 0x0001803aab91. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pCVar1->vtable)._28_ReevaluateState.methodPtr)
              (__this,1,(pCVar1->vtable)._28_ReevaluateState.method);
    return;
  }
  return;
}

/* ==================== CoolButton :: public virtual void ReevaluateState(bool force = False) { } | RVA 0x3AA460 | VA 0x1803AA460 | Ghidra 函数: CoolButton$$ReevaluateState ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolButton__ReevaluateState(CoolButton_o *__this,bool force,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE_00;
  MethodInfo *pMVar2;
  code *pcVar3;
  
  if (DAT_183441d46 == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_183441d46 = '\x01';
  }
  if ((__this->fields)._isInteractable == false) {
                    /* WARNING: Could not recover jumptable at 0x0001803aa4bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(__this->klass->vtable)._30_SetButtonState.methodPtr)
              (__this,2,(ulonglong)force,(__this->klass->vtable)._30_SetButtonState.method);
    return;
  }
  if ((__this->fields)._isPointerDown == false) {
    if ((__this->fields)._isPointerInside != false) goto LAB_1803aa534;
  }
  else if ((__this->fields)._isPointerInside != false) {
                    /* WARNING: Could not recover jumptable at 0x0001803aa4f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(__this->klass->vtable)._30_SetButtonState.methodPtr)
              (__this,1,(ulonglong)force,(__this->klass->vtable)._30_SetButtonState.method);
    return;
  }
  if ((__this->fields)._isSelected == false) {
                    /* WARNING: Could not recover jumptable at 0x0001803aa531. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(__this->klass->vtable)._30_SetButtonState.methodPtr)
              (__this,0,(ulonglong)force,(__this->klass->vtable)._30_SetButtonState.method);
    return;
  }
LAB_1803aa534:
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    UNRECOVERED_JUMPTABLE_00 = (__this->klass->vtable)._30_SetButtonState.methodPtr;
    pMVar2 = (__this->klass->vtable)._30_SetButtonState.method;
    if ((pIVar1->fields).LastControlType != 2) {
                    /* WARNING: Could not recover jumptable at 0x0001803aa58f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(__this,3,(ulonglong)force,pMVar2);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0001803aa59e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(__this,0,(ulonglong)force,pMVar2);
    return;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== CoolButton :: protected virtual void RefreshViz(CoolButtonState btnState) { } | RVA 0x3AA5B0 | VA 0x1803AA5B0 | Ghidra 函数: CoolButton$$RefreshViz ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolButton__RefreshViz(CoolButton_o *__this,int32_t btnState,MethodInfo *method)

{
  CoolButtonViz_o *pCVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_183441d47 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441d47 = '\x01';
  }
  pCVar1 = (__this->fields).Viz;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pCVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pCVar1 = (__this->fields).Viz;
    if (pCVar1 == (CoolButtonViz_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    (*(pCVar1->klass->vtable)._5_ApplyViz.methodPtr)
              (pCVar1,(ulonglong)(uint)btnState,(__this->fields).ImgBackground,
               (pCVar1->klass->vtable)._5_ApplyViz.method);
  }
  return;
}

/* ==================== CoolButton :: public override void RunNavSFX() { } | RVA 0x3AA6F0 | VA 0x1803AA6F0 | Ghidra 函数: CoolButton$$RunNavSFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolButton__RunNavSFX(CoolButton_o *__this,MethodInfo *method)

{
  CoolButtonViz_o *x;
  AudioMgr_o *pAVar1;
  code *pcVar2;
  bool bVar3;
  CoolButtonAud_o *pCVar4;
  
  if (DAT_183441d48 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441d48 = '\x01';
  }
  x = (__this->fields).Viz;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    if (DAT_183441d66 == '\0') {
      FUN_1802b54c0(&AudioMgr_TypeInfo);
      FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
      DAT_183441d66 = '\x01';
    }
    pCVar4 = (__this->fields).super.Aud;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pCVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar3) {
      pCVar4 = (__this->fields).super.Aud;
    }
    else {
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar1 = AudioMgr_TypeInfo->static_fields->I;
      if (pAVar1 == (AudioMgr_o *)0x0) goto LAB_1803aa7fd;
      pCVar4 = (pAVar1->fields).DefaultBtnAud;
    }
    if (pCVar4 == (CoolButtonAud_o *)0x0) {
LAB_1803aa7fd:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    (*(pCVar4->klass->vtable)._4_OnBtnNav.methodPtr)
              (pCVar4,(pCVar4->klass->vtable)._4_OnBtnNav.method);
  }
  return;
}

/* ==================== CoolButton :: public virtual void SetButtonState(CoolButtonState btnState, bool force) { } | RVA 0x3AAA60 | VA 0x1803AAA60 | Ghidra 函数: CoolButton$$SetButtonState ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolButton__SetButtonState(CoolButton_o *__this,int32_t btnState,bool force,MethodInfo *method)

{
  int iVar1;
  InputMgr_o *pIVar2;
  DelegateUtl_NoArgsEvent_o *pDVar3;
  code *pcVar4;
  
  if (DAT_183441d49 == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_183441d49 = '\x01';
  }
  if ((__this->fields)._btnState != btnState) {
    force = true;
  }
  if (force != false) {
    iVar1 = (__this->fields)._btnState;
    (__this->fields)._btnState = btnState;
    if (((iVar1 != btnState) && (btnState == 3)) && (iVar1 == 0)) {
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      pIVar2 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar2 == (InputMgr_o *)0x0) {
        FUN_1802b5710();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      if ((pIVar2->fields).LastControlType == 0) {
        (*(__this->klass->vtable)._22_RunNavSFX.methodPtr)
                  (__this,(__this->klass->vtable)._22_RunNavSFX.method);
      }
    }
    (*(__this->klass->vtable)._29_RefreshViz.methodPtr)
              (__this,(ulonglong)(uint)btnState,(__this->klass->vtable)._29_RefreshViz.method);
    if ((__this->fields).OnStateChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
      pDVar3 = (__this->fields).OnStateChanged;
      (*(code *)(pDVar3->fields).super.super.invoke_impl)
                ((pDVar3->fields).super.super.method_code,(pDVar3->fields).super.super.method);
    }
  }
  return;
}

/* ==================== CoolButton :: public CoolButtonState GetState() { } | RVA 0x3A9CF0 | VA 0x1803A9CF0 | Ghidra 函数: CoolButton$$GetState__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CoolButton__GetState__ICF4(CoolButton_o *__this,MethodInfo *method)

{
  return (__this->fields)._btnState;
}

/* ==================== CoolButton :: public virtual void OnPointerDown(PointerEventData eventData) { } | RVA 0x3A9DC0 | VA 0x1803A9DC0 | Ghidra 函数: CoolButton$$OnPointerDown ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolButton__OnPointerDown
               (CoolButton_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  InputMgr_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar1;
  code *pcVar2;
  char cVar3;
  UnityEngine_EventSystems_EventSystem_o *eventSystem;
  UnityEngine_EventSystems_PointerEventData_o *__this_01;
  
  if (DAT_183441d4a == '\0') {
    FUN_1802b54c0(&CoolButton_TypeInfo);
    FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_EventSystems_PointerEventData_TypeInfo);
    DAT_183441d4a = '\x01';
  }
  (__this->fields)._isPointerDown = true;
  if ((__this->fields)._isPointerInside == false) {
    if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    eventSystem = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
    __this_01 = (UnityEngine_EventSystems_PointerEventData_o *)
                thunk_FUN_1802f0450(UnityEngine_EventSystems_PointerEventData_TypeInfo);
    UnityEngine_EventSystems_PointerEventData___ctor(__this_01,eventSystem,(MethodInfo *)0x0);
    CoolButton__OnPointerEnter(__this,__this_01,(MethodInfo *)0x0);
  }
  cVar3 = (*(__this->klass->vtable)._19_IsInteractable.methodPtr)
                    (__this,(__this->klass->vtable)._19_IsInteractable.method);
  if (cVar3 != '\0') {
    (*(__this->klass->vtable)._28_ReevaluateState.methodPtr)(__this,0);
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    __this_00 = InputMgr_TypeInfo->static_fields->I;
    if (__this_00 == (InputMgr_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    InputMgr__RunHaptics(__this_00,0.0,(MethodInfo *)0x0);
    CoolButton_TypeInfo->static_fields->sPressedBtn = __this;
    thunk_FUN_180331db0(CoolButton_TypeInfo->static_fields,__this);
    if ((__this->fields).OnPressed != (DelegateUtl_NoArgsEvent_o *)0x0) {
      pDVar1 = (__this->fields).OnPressed;
                    /* WARNING: Could not recover jumptable at 0x0001803a9f2f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(pDVar1->fields).super.super.invoke_impl)
                ((pDVar1->fields).super.super.method_code,(pDVar1->fields).super.super.method);
      return;
    }
  }
  return;
}

/* ==================== CoolButton :: public void CancelPressState() { } | RVA 0x3A9CE0 | VA 0x1803A9CE0 | Ghidra 函数: CoolButton$$CancelPressState ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolButton__CancelPressState(CoolButton_o *__this,MethodInfo *method)

{
  (__this->fields)._isPointerDown = false;
  return;
}

/* ==================== CoolButton :: public virtual void RunOnPointerUp(PointerEventData.InputButton btn) { } | RVA 0x3AA810 | VA 0x1803AA810 | Ghidra 函数: CoolButton$$RunOnPointerUp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolButton__RunOnPointerUp(CoolButton_o *__this,int32_t btn,MethodInfo *method)

{
  CoolButtonViz_o *x;
  AudioMgr_o *pAVar1;
  CoolButton_c *pCVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  CoolButtonAud_o *pCVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  
  if (DAT_183441d4b == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441d4b = '\x01';
  }
  if (((__this->fields)._isInteractable == false) ||
     ((((__this->fields)._isPointerDown == false || ((__this->fields)._isPointerInside == false)) &&
      ((__this->fields)._isSelected == false)))) goto LAB_1803aaa05;
  if (btn == 0) {
    if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(CoolButtonEventMgr_TypeInfo);
    }
    if (CoolButtonEventMgr_TypeInfo->static_fields->AreBtnsEnabled == false) goto LAB_1803aaa05;
    x = (__this->fields).Viz;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar4) {
      pCVar6 = (__this->fields).super.Aud;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pCVar6,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar4) {
        pCVar6 = (__this->fields).super.Aud;
      }
      else {
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pAVar1 = AudioMgr_TypeInfo->static_fields->I;
        if (pAVar1 == (AudioMgr_o *)0x0) goto LAB_1803aaa55;
        pCVar6 = (pAVar1->fields).DefaultBtnAud;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar4 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pCVar6,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (!bVar4) goto LAB_1803aa9e6;
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pAVar1 = AudioMgr_TypeInfo->static_fields->I;
        if (pAVar1 == (AudioMgr_o *)0x0) goto LAB_1803aaa55;
        pCVar6 = (pAVar1->fields).DefaultBtnAud;
      }
      if (pCVar6 == (CoolButtonAud_o *)0x0) {
LAB_1803aaa55:
        FUN_1802b5710();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      (*(pCVar6->klass->vtable)._5_OnBtnPress.methodPtr)
                (pCVar6,(pCVar6->klass->vtable)._5_OnBtnPress.method);
    }
LAB_1803aa9e6:
    if ((__this->fields).OnClicked == (DelegateUtl_NoArgsEvent_o *)0x0) goto LAB_1803aaa05;
    pDVar7 = (__this->fields).OnClicked;
  }
  else {
    if ((btn != 1) || ((__this->fields).OnRightClicked == (DelegateUtl_NoArgsEvent_o *)0x0))
    goto LAB_1803aaa05;
    pDVar7 = (__this->fields).OnRightClicked;
  }
  (*(code *)(pDVar7->fields).super.super.invoke_impl)
            ((pDVar7->fields).super.super.method_code,(pDVar7->fields).super.super.method);
LAB_1803aaa05:
  pCVar2 = __this->klass;
  (__this->fields)._isPointerDown = false;
  cVar5 = (*(pCVar2->vtable)._19_IsInteractable.methodPtr)
                    (__this,(pCVar2->vtable)._19_IsInteractable.method);
  if (cVar5 != '\0') {
    (*(__this->klass->vtable)._28_ReevaluateState.methodPtr)
              (__this,0,(__this->klass->vtable)._28_ReevaluateState.method);
  }
  return;
}

/* ==================== CoolButton :: public void OnPointerUp(PointerEventData eventData) { } | RVA 0x3AA1A0 | VA 0x1803AA1A0 | Ghidra 函数: CoolButton$$OnPointerUp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolButton__OnPointerUp
               (CoolButton_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  code *pcVar1;
  
  if (eventData != (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001803aa1c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(__this->klass->vtable)._32_RunOnPointerUp.methodPtr)
              (__this,(ulonglong)(uint)(eventData->fields)._button_k__BackingField,
               (__this->klass->vtable)._32_RunOnPointerUp.method);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== CoolButton :: public void OnPointerEnter(PointerEventData eventData) { } | RVA 0x3A9F40 | VA 0x1803A9F40 | Ghidra 函数: CoolButton$$OnPointerEnter ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolButton__OnPointerEnter
               (CoolButton_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  InputMgr_o *pIVar1;
  DelegateUtl_NoArgsEvent_o *pDVar2;
  code *pcVar3;
  char cVar4;
  
  if (DAT_183441d4c == '\0') {
    FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_183441d4c = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    if ((pIVar1->fields).LastControlType != 1) {
      (__this->fields)._isPointerInside = true;
      if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      CoolButtonEventMgr__SetSelectedBtn(__this,(MethodInfo *)0x0);
      cVar4 = (*(__this->klass->vtable)._19_IsInteractable.methodPtr)
                        (__this,(__this->klass->vtable)._19_IsInteractable.method);
      if (cVar4 != '\0') {
        (*(__this->klass->vtable)._28_ReevaluateState.methodPtr)
                  (__this,0,(__this->klass->vtable)._28_ReevaluateState.method);
      }
      if ((__this->fields).OnHover != (DelegateUtl_NoArgsEvent_o *)0x0) {
        pDVar2 = (__this->fields).OnHover;
                    /* WARNING: Could not recover jumptable at 0x0001803aa023. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(pDVar2->fields).super.super.invoke_impl)
                  ((pDVar2->fields).super.super.method_code,(pDVar2->fields).super.super.method);
        return;
      }
    }
    return;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== CoolButton :: public void OnPointerExit(PointerEventData eventData) { } | RVA 0x3AA040 | VA 0x1803AA040 | Ghidra 函数: CoolButton$$OnPointerExit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolButton__OnPointerExit
               (CoolButton_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  InputMgr_o *pIVar1;
  CoolButton_o *x;
  DelegateUtl_NoArgsEvent_o *pDVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  
  if (DAT_183441d4d == '\0') {
    FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441d4d = '\x01';
  }
  (__this->fields)._isPointerInside = false;
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 == (InputMgr_o *)0x0) {
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  if ((pIVar1->fields).LastControlType != 1) {
    if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(CoolButtonEventMgr_TypeInfo);
    }
    x = CoolButtonEventMgr_TypeInfo->static_fields->SelectedBtn;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)__this,(MethodInfo *)0x0);
    if (bVar4) {
      if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      CoolButtonEventMgr__SetSelectedBtn((CoolButton_o *)0x0,(MethodInfo *)0x0);
    }
  }
  if ((__this->fields).OnHoverExit != (DelegateUtl_NoArgsEvent_o *)0x0) {
    pDVar2 = (__this->fields).OnHoverExit;
    (*(code *)(pDVar2->fields).super.super.invoke_impl)
              ((pDVar2->fields).super.super.method_code,(pDVar2->fields).super.super.method);
  }
  cVar5 = (*(__this->klass->vtable)._19_IsInteractable.methodPtr)
                    (__this,(__this->klass->vtable)._19_IsInteractable.method);
  if (cVar5 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0001803aa188. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(__this->klass->vtable)._28_ReevaluateState.methodPtr)
              (__this,0,(__this->klass->vtable)._28_ReevaluateState.method);
    return;
  }
  return;
}

/* ==================== CoolButton :: public override void OnSelect(BaseEventData eventData) { } | RVA 0x3AA1D0 | VA 0x1803AA1D0 | Ghidra 函数: CoolButton$$OnSelect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolButton__OnSelect
               (CoolButton_o *__this,UnityEngine_EventSystems_BaseEventData_o *eventData,
               MethodInfo *method)

{
  CoolButton_c *pCVar1;
  DelegateUtl_NoArgsEvent_o *pDVar2;
  char cVar3;
  
  if (DAT_183441d4e == '\0') {
    FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
    DAT_183441d4e = '\x01';
  }
  if ((__this->fields).super.IsSelectable != false) {
    pCVar1 = __this->klass;
    (__this->fields)._isSelected = true;
    cVar3 = (*(pCVar1->vtable)._19_IsInteractable.methodPtr)(__this);
    if (cVar3 != '\0') {
      (*(__this->klass->vtable)._28_ReevaluateState.methodPtr)
                (__this,0,(__this->klass->vtable)._28_ReevaluateState.method);
    }
    if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    CoolButtonEventMgr__SetSelectedBtn(__this,(MethodInfo *)0x0);
    if ((__this->fields).OnSelected != (DelegateUtl_NoArgsEvent_o *)0x0) {
      pDVar2 = (__this->fields).OnSelected;
      (*(code *)(pDVar2->fields).super.super.invoke_impl)
                ((pDVar2->fields).super.super.method_code,(pDVar2->fields).super.super.method);
    }
    if ((__this->fields).OnHover != (DelegateUtl_NoArgsEvent_o *)0x0) {
      pDVar2 = (__this->fields).OnHover;
                    /* WARNING: Could not recover jumptable at 0x0001803aa298. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(pDVar2->fields).super.super.invoke_impl)
                ((pDVar2->fields).super.super.method_code,(pDVar2->fields).super.super.method);
      return;
    }
  }
  return;
}

/* ==================== CoolButton :: public override void OnDeselect(BaseEventData eventData) { } | RVA 0x3A9D10 | VA 0x1803A9D10 | Ghidra 函数: CoolButton$$OnDeselect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolButton__OnDeselect
               (CoolButton_o *__this,UnityEngine_EventSystems_BaseEventData_o *eventData,
               MethodInfo *method)

{
  DelegateUtl_NoArgsEvent_o *pDVar1;
  
  (__this->fields)._isPointerInside = false;
  (__this->fields)._isSelected = false;
  if ((__this->fields).OnDeselected != (DelegateUtl_NoArgsEvent_o *)0x0) {
    pDVar1 = (__this->fields).OnDeselected;
    (*(code *)(pDVar1->fields).super.super.invoke_impl)
              ((pDVar1->fields).super.super.method_code,(pDVar1->fields).super.super.method);
  }
  if ((__this->fields).OnHoverExit != (DelegateUtl_NoArgsEvent_o *)0x0) {
    pDVar1 = (__this->fields).OnHoverExit;
    (*(code *)(pDVar1->fields).super.super.invoke_impl)
              ((pDVar1->fields).super.super.method_code,(pDVar1->fields).super.super.method);
  }
                    /* WARNING: Could not recover jumptable at 0x0001803a9d7b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._28_ReevaluateState.methodPtr)
            (__this,0,(__this->klass->vtable)._28_ReevaluateState.method);
  return;
}

/* ==================== CoolButton :: public override void OnSubmit(BaseEventData eventData) { } | RVA 0x3AA2B0 | VA 0x1803AA2B0 | Ghidra 函数: CoolButton$$OnSubmit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolButton__OnSubmit
               (CoolButton_o *__this,UnityEngine_EventSystems_BaseEventData_o *eventData,
               MethodInfo *method)

{
  InputMgr_o *pIVar1;
  AudioMgr_o *pAVar2;
  code *pcVar3;
  bool bVar4;
  CoolButtonAud_o *pCVar5;
  
  if (DAT_183441d4f == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441d4f = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    if ((pIVar1->fields)._isInputAConsumed == false) {
      if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(CoolButtonEventMgr_TypeInfo);
      }
      if (CoolButtonEventMgr_TypeInfo->static_fields->AreBtnsEnabled != false) {
        if ((__this->fields)._isInteractable != false) {
          pCVar5 = (__this->fields).super.Aud;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar4 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pCVar5,(UnityEngine_Object_o *)0x0,
                             (MethodInfo *)0x0);
          if (bVar4) {
            pCVar5 = (__this->fields).super.Aud;
          }
          else {
            if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(AudioMgr_TypeInfo);
            }
            pAVar2 = AudioMgr_TypeInfo->static_fields->I;
            if (pAVar2 == (AudioMgr_o *)0x0) goto LAB_1803aa44f;
            pCVar5 = (pAVar2->fields).DefaultBtnAud;
          }
          if (pCVar5 == (CoolButtonAud_o *)0x0) goto LAB_1803aa44f;
          (*(pCVar5->klass->vtable)._5_OnBtnPress.methodPtr)();
        }
        if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pIVar1 = InputMgr_TypeInfo->static_fields->I;
        if (pIVar1 != (InputMgr_o *)0x0) {
          InputMgr__ConsumeInputA(pIVar1,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x0001803aa446. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(__this->klass->vtable)._32_RunOnPointerUp.methodPtr)
                    (__this,0,(__this->klass->vtable)._32_RunOnPointerUp.method);
          return;
        }
        goto LAB_1803aa44f;
      }
    }
    return;
  }
LAB_1803aa44f:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== CoolButton :: private void Reset() { } | RVA 0x3AA650 | VA 0x1803AA650 | Ghidra 函数: CoolButton$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolButton__Reset(CoolButton_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_UI_Graphic_o *pUVar2;
  
  if (DAT_183441d50 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Graphic>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441d50 = '\x01';
  }
  pUVar2 = (__this->fields).ImgBackground;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    pUVar2 = (UnityEngine_UI_Graphic_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Graphic>__);
    (__this->fields).ImgBackground = pUVar2;
    thunk_FUN_180331db0(&(__this->fields).ImgBackground,pUVar2);
  }
  return;
}

/* ==================== CoolButton :: public void .ctor() { } | RVA 0x3AAC40 | VA 0x1803AAC40 | Ghidra 函数: CoolButton$$.ctor__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolButton___ctor__ICF6(CoolButton_o *__this,MethodInfo *method)

{
  CoolSelectable_o *pCVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  UnityEngine_UI_CoolNav_o *pUVar9;
  UnityEngine_UI_CoolNav_o UStack_38;
  
  (__this->fields)._btnState = 4;
  (__this->fields)._isInteractable = true;
  (__this->fields).super.IsSelectable = true;
  pUVar9 = UnityEngine_UI_CoolNav__get_defaultNavigation(&UStack_38,(MethodInfo *)0x0);
  uVar2 = *(undefined4 *)&(pUVar9->fields).field_0x4;
  uVar3 = *(undefined4 *)&(pUVar9->fields)._selectOnUp;
  uVar4 = *(undefined4 *)((longlong)&(pUVar9->fields)._selectOnUp + 4);
  uVar5 = *(undefined4 *)&(pUVar9->fields)._selectOnDown;
  uVar6 = *(undefined4 *)((longlong)&(pUVar9->fields)._selectOnDown + 4);
  uVar7 = *(undefined4 *)&(pUVar9->fields)._selectOnLeft;
  uVar8 = *(undefined4 *)((longlong)&(pUVar9->fields)._selectOnLeft + 4);
  pCVar1 = (pUVar9->fields)._selectOnRight;
  (__this->fields).super.Nav.fields._mode = (pUVar9->fields)._mode;
  *(undefined4 *)&(__this->fields).super.Nav.fields.field_0x4 = uVar2;
  *(undefined4 *)&(__this->fields).super.Nav.fields._selectOnUp = uVar3;
  *(undefined4 *)((longlong)&(__this->fields).super.Nav.fields._selectOnUp + 4) = uVar4;
  *(undefined4 *)&(__this->fields).super.Nav.fields._selectOnDown = uVar5;
  *(undefined4 *)((longlong)&(__this->fields).super.Nav.fields._selectOnDown + 4) = uVar6;
  *(undefined4 *)&(__this->fields).super.Nav.fields._selectOnLeft = uVar7;
  *(undefined4 *)((longlong)&(__this->fields).super.Nav.fields._selectOnLeft + 4) = uVar8;
  (__this->fields).super.Nav.fields._selectOnRight = pCVar1;
  thunk_FUN_180331db0(&(__this->fields).super.Nav.fields._selectOnUp);
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}
