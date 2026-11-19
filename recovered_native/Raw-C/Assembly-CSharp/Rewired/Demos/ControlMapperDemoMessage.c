/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.Demos.ControlMapperDemoMessage :: private void Awake() { } | RVA 0x61D5E0 | VA 0x18061D5E0 | Ghidra 函数: Rewired.Demos.ControlMapperDemoMessage$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Demos_ControlMapperDemoMessage__Awake
               (Rewired_Demos_ControlMapperDemoMessage_o *__this,MethodInfo *method)

{
  Rewired_UI_ControlMapper_ControlMapper_o *pRVar1;
  code *pcVar2;
  bool bVar3;
  System_Action_o *pSVar4;
  
  if (DAT_183442ec9 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&Method_Rewired_Demos_ControlMapperDemoMessage_OnControlMapperClosed__);
    FUN_1802b54c0(&Method_Rewired_Demos_ControlMapperDemoMessage_OnControlMapperOpened__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442ec9 = '\x01';
  }
  pRVar1 = (__this->fields).controlMapper;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pRVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar3) {
    return;
  }
  pRVar1 = (__this->fields).controlMapper;
  pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar4,(Il2CppObject *)__this,
             (intptr_t)Method_Rewired_Demos_ControlMapperDemoMessage_OnControlMapperClosed__,
             (MethodInfo *)0x0);
  if (pRVar1 != (Rewired_UI_ControlMapper_ControlMapper_o *)0x0) {
    Rewired_UI_ControlMapper_ControlMapper__add_ScreenClosedEvent(pRVar1,pSVar4,(MethodInfo *)0x0);
    pRVar1 = (__this->fields).controlMapper;
    pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar4,(Il2CppObject *)__this,
               (intptr_t)Method_Rewired_Demos_ControlMapperDemoMessage_OnControlMapperOpened__,
               (MethodInfo *)0x0);
    if (pRVar1 != (Rewired_UI_ControlMapper_ControlMapper_o *)0x0) {
      Rewired_UI_ControlMapper_ControlMapper__add_ScreenOpenedEvent(pRVar1,pSVar4,(MethodInfo *)0x0)
      ;
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Rewired.Demos.ControlMapperDemoMessage :: private void Start() { } | RVA 0x61D900 | VA 0x18061D900 | Ghidra 函数: Rewired.Demos.ControlMapperDemoMessage$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Demos_ControlMapperDemoMessage__Start
               (Rewired_Demos_ControlMapperDemoMessage_o *__this,MethodInfo *method)

{
  Rewired_Demos_ControlMapperDemoMessage__SelectDefault(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.Demos.ControlMapperDemoMessage :: private void OnControlMapperClosed() { } | RVA 0x61D6F0 | VA 0x18061D6F0 | Ghidra 函数: Rewired.Demos.ControlMapperDemoMessage$$OnControlMapperClosed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Demos_ControlMapperDemoMessage__OnControlMapperClosed
               (Rewired_Demos_ControlMapperDemoMessage_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *__this_00;
  Il2CppObject *msg;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_00,true,(MethodInfo *)0x0);
    if (DAT_183442ecb == '\0') {
      FUN_1802b54c0(&Rewired_Demos_ControlMapperDemoMessage_<SelectDefaultDeferred>d__7_TypeInfo);
      DAT_183442ecb = '\x01';
    }
    msg = (Il2CppObject *)
          thunk_FUN_1802f0450(
                             Rewired_Demos_ControlMapperDemoMessage_<SelectDefaultDeferred>d__7_TypeInfo
                             );
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[2].klass = (Il2CppClass *)__this;
    thunk_FUN_180331db0(msg + 2,__this);
    UnityEngine_MonoBehaviour__StartCoroutine__ICF2
              ((UnityEngine_MonoBehaviour_o *)__this,(System_Collections_IEnumerator_o *)msg,
               (MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Rewired.Demos.ControlMapperDemoMessage :: private void OnControlMapperOpened() { } | RVA 0x3C4C90 | VA 0x1803C4C90 | Ghidra 函数: PrivateBetaText$$Awake__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PrivateBetaText__Awake__ICF4(PrivateBetaText_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *__this_00;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_00,false,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Rewired.Demos.ControlMapperDemoMessage :: private void SelectDefault() { } | RVA 0x61D800 | VA 0x18061D800 | Ghidra 函数: Rewired.Demos.ControlMapperDemoMessage$$SelectDefault ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Demos_ControlMapperDemoMessage__SelectDefault
               (Rewired_Demos_ControlMapperDemoMessage_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Selectable_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_EventSystems_EventSystem_o *pUVar4;
  UnityEngine_GameObject_o *selected;
  
  if (DAT_183442eca == '\0') {
    FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442eca = '\x01';
  }
  if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pUVar4 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar3) {
    pUVar1 = (__this->fields).defaultSelectable;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar3) {
      if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pUVar4 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
      pUVar1 = (__this->fields).defaultSelectable;
      if ((pUVar1 != (UnityEngine_UI_Selectable_o *)0x0) &&
         (selected = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0),
         pUVar4 != (UnityEngine_EventSystems_EventSystem_o *)0x0)) {
        UnityEngine_EventSystems_EventSystem__SetSelectedGameObject
                  (pUVar4,selected,(MethodInfo *)0x0);
        return;
      }
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  return;
}

/* ==================== Rewired.Demos.ControlMapperDemoMessage :: private IEnumerator SelectDefaultDeferred() { } | RVA 0x61D790 | VA 0x18061D790 | Ghidra 函数: Rewired.Demos.ControlMapperDemoMessage$$SelectDefaultDeferred ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
Rewired_Demos_ControlMapperDemoMessage__SelectDefaultDeferred
          (Rewired_Demos_ControlMapperDemoMessage_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442ecb == '\0') {
    FUN_1802b54c0(&Rewired_Demos_ControlMapperDemoMessage_<SelectDefaultDeferred>d__7_TypeInfo);
    DAT_183442ecb = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(
                           Rewired_Demos_ControlMapperDemoMessage_<SelectDefaultDeferred>d__7_TypeInfo
                           );
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  return (System_Collections_IEnumerator_o *)msg;
}

/* ==================== Rewired.Demos.ControlMapperDemoMessage :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== ControlMapperDemoMessage.<SelectDefaultDeferred>d__7 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== ControlMapperDemoMessage.<SelectDefaultDeferred>d__7 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== ControlMapperDemoMessage.<SelectDefaultDeferred>d__7 :: private bool MoveNext() { } | RVA 0x630220 | VA 0x180630220 | Ghidra 函数: Rewired.Demos.ControlMapperDemoMessage.<SelectDefaultDeferred>d__7$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Demos_ControlMapperDemoMessage_<SelectDefaultDeferred>d__7__MoveNext
               (Rewired_Demos_ControlMapperDemoMessage__SelectDefaultDeferred_d__7_o *__this,
               MethodInfo *method)

{
  int iVar1;
  Rewired_Demos_ControlMapperDemoMessage_o *__this_00;
  code *pcVar2;
  undefined uVar3;
  
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    (__this->fields).__2__current = (Il2CppObject *)0x0;
    thunk_FUN_180331db0(&(__this->fields).__2__current,0);
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (Rewired_Demos_ControlMapperDemoMessage_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      uVar3 = (*pcVar2)();
      return (bool)uVar3;
    }
    Rewired_Demos_ControlMapperDemoMessage__SelectDefault(__this_00,(MethodInfo *)0x0);
  }
  return false;
}

/* ==================== ControlMapperDemoMessage.<SelectDefaultDeferred>d__7 :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== ControlMapperDemoMessage.<SelectDefaultDeferred>d__7 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x630290 | VA 0x180630290 | Ghidra 函数: Rewired.Demos.ControlMapperDemoMessage.<SelectDefaultDeferred>d__7$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Demos_ControlMapperDemoMessage_<SelectDefaultDeferred>d__7__System_Collections_IEnumerator_Reset
               (Rewired_Demos_ControlMapperDemoMessage__SelectDefaultDeferred_d__7_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_Rewired_Demos_ControlMapperDemoMessage_<SelectDefaultDeferred>d__7_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
