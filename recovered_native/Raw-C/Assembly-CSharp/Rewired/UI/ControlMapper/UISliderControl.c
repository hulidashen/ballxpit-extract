/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.UI.ControlMapper.UISliderControl :: public bool get_showIcon() { } | RVA 0x623D60 | VA 0x180623D60 | Ghidra 函数: TwitchMgr$$IsPollInProgress__ICF23 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TwitchMgr__IsPollInProgress__ICF23(TwitchMgr_o *__this,MethodInfo *method)

{
  return (__this->fields)._isPollInProgress;
}

/* ==================== Rewired.UI.ControlMapper.UISliderControl :: public void set_showIcon(bool value) { } | RVA 0x6323B0 | VA 0x1806323B0 | Ghidra 函数: Rewired.UI.ControlMapper.UISliderControl$$set_showIcon ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_UISliderControl__set_showIcon
               (Rewired_UI_ControlMapper_UISliderControl_o *__this,bool value,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *__this_00;
  
  if (DAT_183442eac == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442eac = '\x01';
  }
  pUVar1 = (__this->fields).iconImage;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    return;
  }
  pUVar1 = (__this->fields).iconImage;
  if ((pUVar1 != (UnityEngine_UI_Image_o *)0x0) &&
     (__this_00 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0),
     __this_00 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(__this_00,value,(MethodInfo *)0x0);
    (__this->fields)._showIcon = value;
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Rewired.UI.ControlMapper.UISliderControl :: public bool get_showSlider() { } | RVA 0x60F9E0 | VA 0x18060F9E0 | Ghidra 函数: System.IO.MemoryStream$$get_CanWrite__ICF12 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_IO_MemoryStream__get_CanWrite__ICF12
               (System_IO_MemoryStream_o *__this,MethodInfo *method)

{
  return (__this->fields)._writable;
}

/* ==================== Rewired.UI.ControlMapper.UISliderControl :: public void set_showSlider(bool value) { } | RVA 0x632450 | VA 0x180632450 | Ghidra 函数: Rewired.UI.ControlMapper.UISliderControl$$set_showSlider ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_UISliderControl__set_showSlider
               (Rewired_UI_ControlMapper_UISliderControl_o *__this,bool value,MethodInfo *method)

{
  UnityEngine_UI_Slider_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *__this_00;
  
  if (DAT_183442ead == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442ead = '\x01';
  }
  pUVar1 = (__this->fields).slider;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    return;
  }
  pUVar1 = (__this->fields).slider;
  if ((pUVar1 != (UnityEngine_UI_Slider_o *)0x0) &&
     (__this_00 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0),
     __this_00 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(__this_00,value,(MethodInfo *)0x0);
    (__this->fields)._showSlider = value;
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Rewired.UI.ControlMapper.UISliderControl :: public override void SetCancelCallback(Action cancelCallback) { } | RVA 0x631FE0 | VA 0x180631FE0 | Ghidra 函数: Rewired.UI.ControlMapper.UISliderControl$$SetCancelCallback ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_UISliderControl__SetCancelCallback
               (Rewired_UI_ControlMapper_UISliderControl_o *__this,System_Action_o *cancelCallback,
               MethodInfo *method)

{
  UnityEngine_UI_Slider_o *pUVar1;
  UnityEngine_Events_UnityEvent_T0__o *__this_00;
  code *pcVar2;
  bool bVar3;
  Il2CppObject *msg;
  longlong lVar4;
  UnityEngine_EventSystems_EventTrigger_o *__this_01;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_EventSystems_EventTrigger_Entry_o *__this_03;
  UnityEngine_EventSystems_EventTrigger_TriggerEvent_o *__this_04;
  System_IOAsyncCallback_o *__this_05;
  System_Collections_Generic_List_EventTrigger_Entry__o *pSVar5;
  System_Action_o *__this_06;
  longlong *plVar6;
  code **ppcVar7;
  ushort uVar8;
  
  if (DAT_183442eae == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<EventTrigger>__);
    FUN_1802b54c0(&UnityEngine_EventSystems_EventTrigger_Entry_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<EventTrigger>__);
    FUN_1802b54c0(&Rewired_UI_ControlMapper_ICustomSelectable_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<EventTrigger_Entry>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<EventTrigger_Entry>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<EventTrigger_Entry>_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_EventSystems_EventTrigger_TriggerEvent_TypeInfo);
    FUN_1802b54c0(&
                  Method_Rewired_UI_ControlMapper_UISliderControl_<>c__DisplayClass10_0_<SetCancelCallback>b__0__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_UI_ControlMapper_UISliderControl_<>c__DisplayClass10_0_<SetCancelCallback>b__1__
                 );
    FUN_1802b54c0(&Rewired_UI_ControlMapper_UISliderControl_<>c__DisplayClass10_0_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Events_UnityAction<BaseEventData>_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Events_UnityAction_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Events_UnityEvent<BaseEventData>_AddListener__);
    DAT_183442eae = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(Rewired_UI_ControlMapper_UISliderControl_<>c__DisplayClass10_0_TypeInfo)
  ;
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  if (msg != (Il2CppObject *)0x0) {
    msg[1].klass = (Il2CppClass *)cancelCallback;
    thunk_FUN_180331db0(msg + 1);
    if (msg[1].klass == (Il2CppClass *)0x0) {
      return;
    }
    pUVar1 = (__this->fields).slider;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar3) {
      return;
    }
    lVar4 = thunk_FUN_1802ef2d0((__this->fields).slider,
                                Rewired_UI_ControlMapper_ICustomSelectable_TypeInfo);
    pUVar1 = (__this->fields).slider;
    if (lVar4 == 0) {
      if (pUVar1 != (UnityEngine_UI_Slider_o *)0x0) {
        __this_01 = (UnityEngine_EventSystems_EventTrigger_o *)
                    UnityEngine_Component__GetComponent<object>
                              ((UnityEngine_Component_o *)pUVar1,
                               (MethodInfo_8B6A30 *)
                               Method_UnityEngine_Component_GetComponent<EventTrigger>__);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar3 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (bVar3) {
          pUVar1 = (__this->fields).slider;
          if ((pUVar1 == (UnityEngine_UI_Slider_o *)0x0) ||
             (__this_02 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0),
             __this_02 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1806323a7;
          __this_01 = (UnityEngine_EventSystems_EventTrigger_o *)
                      UnityEngine_GameObject__AddComponent<object>
                                (__this_02,
                                 (MethodInfo_900DA0 *)
                                 Method_UnityEngine_GameObject_AddComponent<EventTrigger>__);
        }
        __this_03 = (UnityEngine_EventSystems_EventTrigger_Entry_o *)
                    thunk_FUN_1802f0450(UnityEngine_EventSystems_EventTrigger_Entry_TypeInfo);
        UnityEngine_EventSystems_EventTrigger_Entry___ctor(__this_03,(MethodInfo *)0x0);
        __this_04 = (UnityEngine_EventSystems_EventTrigger_TriggerEvent_o *)
                    thunk_FUN_1802f0450(UnityEngine_EventSystems_EventTrigger_TriggerEvent_TypeInfo)
        ;
        UnityEngine_EventSystems_EventTrigger_TriggerEvent___ctor(__this_04,(MethodInfo *)0x0);
        if (__this_03 != (UnityEngine_EventSystems_EventTrigger_Entry_o *)0x0) {
          (__this_03->fields).callback = __this_04;
          thunk_FUN_180331db0(&(__this_03->fields).callback,__this_04);
          __this_00 = (UnityEngine_Events_UnityEvent_T0__o *)(__this_03->fields).callback;
          (__this_03->fields).eventID = 0x10;
          __this_05 = (System_IOAsyncCallback_o *)
                      thunk_FUN_1802f0450(UnityEngine_Events_UnityAction<BaseEventData>_TypeInfo);
          System_IOAsyncCallback___ctor__ICF7
                    (__this_05,msg,
                     (intptr_t)
                     Method_Rewired_UI_ControlMapper_UISliderControl_<>c__DisplayClass10_0_<SetCancelCallback>b__1__
                     ,(MethodInfo *)0x0);
          if ((__this_00 != (UnityEngine_Events_UnityEvent_T0__o *)0x0) &&
             (UnityEngine_Events_UnityEvent<object>__AddListener
                        (__this_00,(UnityEngine_Events_UnityAction_T0__o *)__this_05,
                         (MethodInfo_D036B0 *)
                         Method_UnityEngine_Events_UnityEvent<BaseEventData>_AddListener__),
             __this_01 != (UnityEngine_EventSystems_EventTrigger_o *)0x0)) {
            pSVar5 = UnityEngine_EventSystems_EventTrigger__get_triggers
                               (__this_01,(MethodInfo *)0x0);
            if (pSVar5 == (System_Collections_Generic_List_EventTrigger_Entry__o *)0x0) {
              pSVar5 = (System_Collections_Generic_List_EventTrigger_Entry__o *)
                       thunk_FUN_1802f0450(
                                          System_Collections_Generic_List<EventTrigger_Entry>_TypeInfo
                                          );
              System_Collections_Generic_List<int>___ctor__ICF2
                        ((System_Collections_Generic_List_int__o *)pSVar5,
                         (MethodInfo_1351510 *)
                         Method_System_Collections_Generic_List<EventTrigger_Entry>__ctor__);
              (__this_01->fields).m_Delegates = pSVar5;
              thunk_FUN_180331db0(&(__this_01->fields).m_Delegates);
            }
            pSVar5 = UnityEngine_EventSystems_EventTrigger__get_triggers
                               (__this_01,(MethodInfo *)0x0);
            if (pSVar5 != (System_Collections_Generic_List_EventTrigger_Entry__o *)0x0) {
              FUN_180001f30(pSVar5,__this_03,
                            Method_System_Collections_Generic_List<EventTrigger_Entry>_Add__);
              return;
            }
          }
        }
      }
    }
    else {
      __this_06 = (System_Action_o *)thunk_FUN_1802f0450(UnityEngine_Events_UnityAction_TypeInfo);
      System_Action___ctor__ICF34
                (__this_06,msg,
                 (intptr_t)
                 Method_Rewired_UI_ControlMapper_UISliderControl_<>c__DisplayClass10_0_<SetCancelCallback>b__0__
                 ,(MethodInfo *)0x0);
      lVar4 = thunk_FUN_1802ef2d0(pUVar1,Rewired_UI_ControlMapper_ICustomSelectable_TypeInfo);
      if (lVar4 != 0) {
        plVar6 = (longlong *)
                 thunk_FUN_1802ef2d0(pUVar1,Rewired_UI_ControlMapper_ICustomSelectable_TypeInfo);
        uVar8 = 0;
        lVar4 = *plVar6;
        if (*(ushort *)(lVar4 + 0x12e) != 0) {
          do {
            if (*(Rewired_UI_ControlMapper_ICustomSelectable_c **)
                 (*(longlong *)(lVar4 + 0xb0) + (ulonglong)uVar8 * 0x10) ==
                Rewired_UI_ControlMapper_ICustomSelectable_TypeInfo) {
              ppcVar7 = (code **)((longlong)
                                  (*(int *)(*(longlong *)(lVar4 + 0xb0) + 8 +
                                           (ulonglong)uVar8 * 0x10) + 0xe) * 0x10 + 0x138 + lVar4);
              goto LAB_180632373;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < *(ushort *)(lVar4 + 0x12e));
        }
        ppcVar7 = (code **)FUN_1802b2550(plVar6,Rewired_UI_ControlMapper_ICustomSelectable_TypeInfo,
                                         0xe);
LAB_180632373:
        (**ppcVar7)(plVar6,__this_06,ppcVar7[1]);
        return;
      }
    }
  }
LAB_1806323a7:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Rewired.UI.ControlMapper.UISliderControl :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== UISliderControl.<>c__DisplayClass10_0 :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== UISliderControl.<>c__DisplayClass10_0 :: internal void <SetCancelCallback>b__0() { } | RVA 0x6302D0 | VA 0x1806302D0 | Ghidra 函数: VoxelBusters.EssentialKit.AlertDialog.CallbackWrapper$$Invoke__ICF8 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_AlertDialog_CallbackWrapper__Invoke__ICF8
               (VoxelBusters_EssentialKit_AlertDialog_CallbackWrapper_o *__this,Il2CppObject *arg,
               MethodInfo *method)

{
  System_Action_o *pSVar1;
  code *pcVar2;
  
  pSVar1 = (__this->fields)._callback;
  if (pSVar1 != (System_Action_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001806302ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,(pSVar1->fields).super.super.method);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}
