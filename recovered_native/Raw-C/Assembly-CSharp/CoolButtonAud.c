/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== CoolButtonAud :: public virtual void OnBtnNav() { } | RVA 0x3A9170 | VA 0x1803A9170 | Ghidra 函数: CoolButtonAud$$OnBtnNav ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolButtonAud__OnBtnNav(CoolButtonAud_o *__this,MethodInfo *method)

{
  AudioMgr_o *__this_00;
  code *pcVar1;
  bool bVar2;
  FMODUnity_EventReference_o FStack_18;
  
  if (DAT_183441d51 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    DAT_183441d51 = '\x01';
  }
  bVar2 = FMODUnity_EventReference__get_IsNull(&(__this->fields).SFXOnNav,(MethodInfo *)0x0);
  if (!bVar2) {
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    __this_00 = AudioMgr_TypeInfo->static_fields->I;
    if (__this_00 == (AudioMgr_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    FStack_18.fields.Guid.fields.Data1 = (__this->fields).SFXOnNav.fields.Guid.fields.Data1;
    FStack_18.fields.Guid.fields.Data2 = (__this->fields).SFXOnNav.fields.Guid.fields.Data2;
    FStack_18.fields.Guid.fields.Data3 = (__this->fields).SFXOnNav.fields.Guid.fields.Data3;
    FStack_18.fields.Guid.fields.Data4 = (__this->fields).SFXOnNav.fields.Guid.fields.Data4;
    AudioMgr__PlayEvent(__this_00,&FStack_18,(UnityEngine_Transform_o *)0x0,1.0,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== CoolButtonAud :: public virtual void OnBtnPress() { } | RVA 0x3A9210 | VA 0x1803A9210 | Ghidra 函数: CoolButtonAud$$OnBtnPress ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolButtonAud__OnBtnPress(CoolButtonAud_o *__this,MethodInfo *method)

{
  AudioMgr_o *__this_00;
  code *pcVar1;
  bool bVar2;
  FMODUnity_EventReference_o FStack_18;
  
  if (DAT_183441d52 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    DAT_183441d52 = '\x01';
  }
  bVar2 = FMODUnity_EventReference__get_IsNull(&(__this->fields).SFXOnPress,(MethodInfo *)0x0);
  if (!bVar2) {
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    __this_00 = AudioMgr_TypeInfo->static_fields->I;
    if (__this_00 == (AudioMgr_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    FStack_18.fields.Guid.fields.Data1 = (__this->fields).SFXOnPress.fields.Guid.fields.Data1;
    FStack_18.fields.Guid.fields.Data2 = (__this->fields).SFXOnPress.fields.Guid.fields.Data2;
    FStack_18.fields.Guid.fields.Data3 = (__this->fields).SFXOnPress.fields.Guid.fields.Data3;
    FStack_18.fields.Guid.fields.Data4 = (__this->fields).SFXOnPress.fields.Guid.fields.Data4;
    AudioMgr__PlayEvent(__this_00,&FStack_18,(UnityEngine_Transform_o *)0x0,1.0,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== CoolButtonAud :: public void .ctor() { } | RVA 0x3A8F80 | VA 0x1803A8F80 | Ghidra 函数: ListBtnViz$$.ctor__ICF42 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ListBtnViz___ctor__ICF42(ListBtnViz_o *__this,MethodInfo *method)

{
  UnityEngine_ScriptableObject___ctor((UnityEngine_ScriptableObject_o *)__this,(MethodInfo *)0x0);
  return;
}
