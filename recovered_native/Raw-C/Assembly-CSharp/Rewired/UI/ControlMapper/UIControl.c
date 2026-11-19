/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.UI.ControlMapper.UIControl :: public int get_id() { } | RVA 0x5D42F0 | VA 0x1805D42F0 | Ghidra 函数: Rewired.InputLayout$$get_id__ICF91 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_InputLayout__get_id__ICF91(Rewired_InputLayout_o *__this,MethodInfo *method)

{
  return (__this->fields)._id;
}

/* ==================== Rewired.UI.ControlMapper.UIControl :: private void Awake() { } | RVA 0x630DF0 | VA 0x180630DF0 | Ghidra 函数: Rewired.UI.ControlMapper.UIControl$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_UIControl__Awake
               (Rewired_UI_ControlMapper_UIControl_o *__this,MethodInfo *method)

{
  int iVar1;
  
  if (DAT_183442e9e == '\0') {
    FUN_1802b54c0(&Rewired_UI_ControlMapper_UIControl_TypeInfo);
    DAT_183442e9e = '\x01';
  }
  if (Rewired_UI_ControlMapper_UIControl_TypeInfo->static_fields->_uidCounter == 0x7fffffff) {
    Rewired_UI_ControlMapper_UIControl_TypeInfo->static_fields->_uidCounter = 0;
  }
  iVar1 = Rewired_UI_ControlMapper_UIControl_TypeInfo->static_fields->_uidCounter;
  Rewired_UI_ControlMapper_UIControl_TypeInfo->static_fields->_uidCounter = iVar1 + 1;
  (__this->fields)._id = iVar1;
  return;
}

/* ==================== Rewired.UI.ControlMapper.UIControl :: public bool get_showTitle() { } | RVA 0x630EB0 | VA 0x180630EB0 | Ghidra 函数: System.Net.WebConnectionTunnel$$get_Success__ICF9 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Net_WebConnectionTunnel__get_Success__ICF9
               (System_Net_WebConnectionTunnel_o *__this,MethodInfo *method)

{
  return (__this->fields)._Success_k__BackingField;
}

/* ==================== Rewired.UI.ControlMapper.UIControl :: public void set_showTitle(bool value) { } | RVA 0x630EC0 | VA 0x180630EC0 | Ghidra 函数: Rewired.UI.ControlMapper.UIControl$$set_showTitle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_UIControl__set_showTitle
               (Rewired_UI_ControlMapper_UIControl_o *__this,bool value,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *__this_00;
  
  if (DAT_183442e9d == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442e9d = '\x01';
  }
  pUVar1 = (__this->fields).title;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    return;
  }
  pUVar1 = (__this->fields).title;
  if ((pUVar1 != (UnityEngine_UI_Text_o *)0x0) &&
     (__this_00 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0),
     __this_00 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(__this_00,value,(MethodInfo *)0x0);
    (__this->fields)._showTitle = value;
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Rewired.UI.ControlMapper.UIControl :: public virtual void SetCancelCallback(Action cancelCallback) { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== Rewired.UI.ControlMapper.UIControl :: private static int GetNextUid() { } | RVA 0x630E50 | VA 0x180630E50 | Ghidra 函数: Rewired.UI.ControlMapper.UIControl$$GetNextUid ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_UI_ControlMapper_UIControl__GetNextUid(MethodInfo *method)

{
  int32_t iVar1;
  
  if (DAT_183442e9e == '\0') {
    FUN_1802b54c0(&Rewired_UI_ControlMapper_UIControl_TypeInfo);
    DAT_183442e9e = '\x01';
  }
  if (Rewired_UI_ControlMapper_UIControl_TypeInfo->static_fields->_uidCounter == 0x7fffffff) {
    Rewired_UI_ControlMapper_UIControl_TypeInfo->static_fields->_uidCounter = 0;
  }
  iVar1 = Rewired_UI_ControlMapper_UIControl_TypeInfo->static_fields->_uidCounter;
  Rewired_UI_ControlMapper_UIControl_TypeInfo->static_fields->_uidCounter =
       Rewired_UI_ControlMapper_UIControl_TypeInfo->static_fields->_uidCounter + 1;
  return iVar1;
}

/* ==================== Rewired.UI.ControlMapper.UIControl :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
