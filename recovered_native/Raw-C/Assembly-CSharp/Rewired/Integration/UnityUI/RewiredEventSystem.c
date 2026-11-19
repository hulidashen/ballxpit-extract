/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.Integration.UnityUI.RewiredEventSystem :: public bool get_alwaysUpdate() { } | RVA 0x5E16B0 | VA 0x1805E16B0 | Ghidra 函数: UnityEngine.UIElements.Column$$get_stretchable__ICF15 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UnityEngine_UIElements_Column__get_stretchable__ICF15
               (UnityEngine_UIElements_Column_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Stretchable;
}

/* ==================== Rewired.Integration.UnityUI.RewiredEventSystem :: public void set_alwaysUpdate(bool value) { } | RVA 0x5E16C0 | VA 0x1805E16C0 | Ghidra 函数: UnityEngine.Collision$$set_Flipped__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_Collision__set_Flipped__ICF4
               (UnityEngine_Collision_o *__this,bool value,MethodInfo *method)

{
  (__this->fields).m_Flipped = value;
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredEventSystem :: protected override void Update() { } | RVA 0x5E1540 | VA 0x1805E1540 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredEventSystem$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredEventSystem__Update
               (Rewired_Integration_UnityUI_RewiredEventSystem_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_EventSystems_EventSystem_o *x;
  Rewired_Integration_UnityUI_RewiredEventSystem_o *apRStackX_8 [2];
  UnityEngine_EventSystems_EventSystem_o *apUStackX_18 [2];
  UnityEngine_EventSystems_EventSystem_o **ppUStack_18;
  Rewired_Integration_UnityUI_RewiredEventSystem_o **ppRStack_10;
  
  apRStackX_8[0] = __this;
  if (DAT_183442c51 == '\0') {
    FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442c51 = '\x01';
  }
  apUStackX_18[0] = (UnityEngine_EventSystems_EventSystem_o *)0x0;
  if ((apRStackX_8[0]->fields)._alwaysUpdate == false) {
    UnityEngine_EventSystems_EventSystem__Update
              ((UnityEngine_EventSystems_EventSystem_o *)apRStackX_8[0],(MethodInfo *)0x0);
  }
  else {
    if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    x = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
    apUStackX_18[0] = x;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar1 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)apRStackX_8[0],
                       (MethodInfo *)0x0);
    if (bVar1) {
      if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_EventSystems_EventSystem__set_current
                ((UnityEngine_EventSystems_EventSystem_o *)apRStackX_8[0],(MethodInfo *)0x0);
    }
    ppUStack_18 = apUStackX_18;
    ppRStack_10 = apRStackX_8;
    UnityEngine_EventSystems_EventSystem__Update
              ((UnityEngine_EventSystems_EventSystem_o *)apRStackX_8[0],(MethodInfo *)0x0);
    FUN_1805da6e0(&ppUStack_18);
  }
  return;
}

/* ==================== Rewired.Integration.UnityUI.RewiredEventSystem :: public void .ctor() { } | RVA 0x5E1660 | VA 0x1805E1660 | Ghidra 函数: Rewired.Integration.UnityUI.RewiredEventSystem$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_RewiredEventSystem___ctor
               (Rewired_Integration_UnityUI_RewiredEventSystem_o *__this,MethodInfo *method)

{
  if (DAT_183442c52 == '\0') {
    FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
    DAT_183442c52 = '\x01';
  }
  if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_EventSystems_EventSystem___ctor
            ((UnityEngine_EventSystems_EventSystem_o *)__this,(MethodInfo *)0x0);
  return;
}
