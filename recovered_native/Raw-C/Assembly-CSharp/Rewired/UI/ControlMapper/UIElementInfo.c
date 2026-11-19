/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.UI.ControlMapper.UIElementInfo :: public void add_OnSelectedEvent(Action<GameObject> value) { } | RVA 0x630FA0 | VA 0x180630FA0 | Ghidra 函数: Rewired.UI.ControlMapper.UIElementInfo$$add_OnSelectedEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_UIElementInfo__add_OnSelectedEvent
               (Rewired_UI_ControlMapper_UIElementInfo_o *__this,System_Action_GameObject__o *value,
               MethodInfo *method)

{
  code *pcVar1;
  System_Action_GameObject__c *pSVar2;
  System_Delegate_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_GameObject__o *pSVar5;
  System_Action_GameObject__o *a;
  bool bVar6;
  
  if (DAT_183442ea2 == '\0') {
    FUN_1802b54c0(&System_Action<GameObject>_TypeInfo);
    DAT_183442ea2 = '\x01';
  }
  a = (__this->fields).OnSelectedEvent;
  do {
    pSVar3 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar2 = System_Action<GameObject>_TypeInfo;
    pSVar4 = pSVar3;
    if (pSVar3 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)thunk_FUN_1802ef2d0(pSVar3,System_Action<GameObject>_TypeInfo);
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar3,pSVar2);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar5 = (System_Action_GameObject__o *)FUN_1802ba6a0(&(__this->fields).OnSelectedEvent,pSVar4);
    bVar6 = pSVar5 != a;
    a = pSVar5;
  } while (bVar6);
  return;
}

/* ==================== Rewired.UI.ControlMapper.UIElementInfo :: public void remove_OnSelectedEvent(Action<GameObject> value) { } | RVA 0x631050 | VA 0x180631050 | Ghidra 函数: Rewired.UI.ControlMapper.UIElementInfo$$remove_OnSelectedEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_UIElementInfo__remove_OnSelectedEvent
               (Rewired_UI_ControlMapper_UIElementInfo_o *__this,System_Action_GameObject__o *value,
               MethodInfo *method)

{
  code *pcVar1;
  System_Action_GameObject__c *pSVar2;
  System_Delegate_o *pSVar3;
  System_Delegate_o *pSVar4;
  System_Action_GameObject__o *pSVar5;
  System_Action_GameObject__o *source;
  bool bVar6;
  
  if (DAT_183442ea3 == '\0') {
    FUN_1802b54c0(&System_Action<GameObject>_TypeInfo);
    DAT_183442ea3 = '\x01';
  }
  source = (__this->fields).OnSelectedEvent;
  do {
    pSVar3 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    pSVar2 = System_Action<GameObject>_TypeInfo;
    pSVar4 = pSVar3;
    if (pSVar3 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)thunk_FUN_1802ef2d0(pSVar3,System_Action<GameObject>_TypeInfo);
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar3,pSVar2);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar5 = (System_Action_GameObject__o *)FUN_1802ba6a0(&(__this->fields).OnSelectedEvent,pSVar4);
    bVar6 = pSVar5 != source;
    source = pSVar5;
  } while (bVar6);
  return;
}

/* ==================== Rewired.UI.ControlMapper.UIElementInfo :: public void OnSelect(BaseEventData eventData) { } | RVA 0x630F60 | VA 0x180630F60 | Ghidra 函数: Rewired.UI.ControlMapper.UIElementInfo$$OnSelect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_UIElementInfo__OnSelect
               (Rewired_UI_ControlMapper_UIElementInfo_o *__this,
               UnityEngine_EventSystems_BaseEventData_o *eventData,MethodInfo *method)

{
  System_Action_GameObject__o *pSVar1;
  code *UNRECOVERED_JUMPTABLE;
  UnityEngine_GameObject_o *pUVar2;
  
  if ((__this->fields).OnSelectedEvent != (System_Action_GameObject__o *)0x0) {
    pSVar1 = (__this->fields).OnSelectedEvent;
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    UNRECOVERED_JUMPTABLE = (code *)(pSVar1->fields).super.super.invoke_impl;
                    /* WARNING: Could not recover jumptable at 0x000180630f93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)
              ((pSVar1->fields).super.super.method_code,pUVar2,(pSVar1->fields).super.super.method,
               UNRECOVERED_JUMPTABLE);
    return;
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.UIElementInfo :: protected void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
