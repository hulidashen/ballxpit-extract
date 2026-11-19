/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.UI.ControlMapper.ThemedElement :: private void Start() { } | RVA 0x62E3D0 | VA 0x18062E3D0 | Ghidra 函数: Rewired.UI.ControlMapper.ThemedElement$$Start__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_ThemedElement__Start__ICF2
               (Rewired_UI_ControlMapper_ThemedElement_o *__this,MethodInfo *method)

{
  Rewired_UI_ControlMapper_ControlMapper__ApplyTheme((__this->fields)._elements,(MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.UI.ControlMapper.ThemedElement :: private void OnEnable() { } | RVA 0x62E3F0 | VA 0x18062E3F0 | Ghidra 函数: Rewired.UI.ControlMapper.ThemedElement$$OnEnable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_ThemedElement__OnEnable
               (Rewired_UI_ControlMapper_ThemedElement_o *__this,MethodInfo *method)

{
  Rewired_UI_ControlMapper_ControlMapper__Register(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.UI.ControlMapper.ThemedElement :: private void OnDisable() { } | RVA 0x62E3E0 | VA 0x18062E3E0 | Ghidra 函数: Rewired.UI.ControlMapper.ThemedElement$$OnDisable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_ThemedElement__OnDisable
               (Rewired_UI_ControlMapper_ThemedElement_o *__this,MethodInfo *method)

{
  Rewired_UI_ControlMapper_ControlMapper__Unregister(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.UI.ControlMapper.ThemedElement :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== ThemedElement.ElementInfo :: public string get_themeClass() { } | RVA 0x5DD660 | VA 0x1805DD660 | Ghidra 函数: TMPro.TMP_Style$$get_name__ICF617 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * TMPro_TMP_Style__get_name__ICF617(TMPro_TMP_Style_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Name;
}

/* ==================== ThemedElement.ElementInfo :: public Component get_component() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== ThemedElement.ElementInfo :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
