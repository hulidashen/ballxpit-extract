/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BuildingSFXPalette :: public void PlayHitSFX(Transform xfm) { } | RVA 0x6FC5F0 | VA 0x1806FC5F0 | Ghidra 函数: BuildingSFXPalette$$PlayHitSFX ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingSFXPalette__PlayHitSFX
               (BuildingSFXPalette_o *__this,UnityEngine_Transform_o *xfm,MethodInfo *method)

{
  AudioMgr_o *__this_00;
  code *pcVar1;
  bool bVar2;
  FMODUnity_EventReference_o FStack_18;
  
  if (DAT_183443463 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    DAT_183443463 = '\x01';
  }
  bVar2 = FMODUnity_EventReference__get_IsNull(&(__this->fields).SFXOnHit,(MethodInfo *)0x0);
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
    FStack_18.fields.Guid.fields.Data1 = (__this->fields).SFXOnHit.fields.Guid.fields.Data1;
    FStack_18.fields.Guid.fields.Data2 = (__this->fields).SFXOnHit.fields.Guid.fields.Data2;
    FStack_18.fields.Guid.fields.Data3 = (__this->fields).SFXOnHit.fields.Guid.fields.Data3;
    FStack_18.fields.Guid.fields.Data4 = (__this->fields).SFXOnHit.fields.Guid.fields.Data4;
    AudioMgr__PlayEvent(__this_00,&FStack_18,xfm,1.0,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== BuildingSFXPalette :: public void PlayPickupSFX(float size) { } | RVA 0x6FC750 | VA 0x1806FC750 | Ghidra 函数: BuildingSFXPalette$$PlayPickupSFX ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingSFXPalette__PlayPickupSFX(BuildingSFXPalette_o *__this,float size,MethodInfo *method)

{
  AudioMgr_o *__this_00;
  code *pcVar1;
  bool bVar2;
  FMODUnity_EventReference_o aFStack_28 [2];
  
  if (DAT_183443464 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    DAT_183443464 = '\x01';
  }
  bVar2 = FMODUnity_EventReference__get_IsNull(&(__this->fields).SFXOnPickup,(MethodInfo *)0x0);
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
    aFStack_28[0].fields.Guid.fields.Data1 = (__this->fields).SFXOnPickup.fields.Guid.fields.Data1;
    aFStack_28[0].fields.Guid.fields.Data2 = (__this->fields).SFXOnPickup.fields.Guid.fields.Data2;
    aFStack_28[0].fields.Guid.fields.Data3 = (__this->fields).SFXOnPickup.fields.Guid.fields.Data3;
    aFStack_28[0].fields.Guid.fields.Data4 = (__this->fields).SFXOnPickup.fields.Guid.fields.Data4;
    AudioMgr__PlayBuildingPlacementEvent(__this_00,aFStack_28,size,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== BuildingSFXPalette :: public void PlayPlaceSFX(float size) { } | RVA 0x6FC7F0 | VA 0x1806FC7F0 | Ghidra 函数: BuildingSFXPalette$$PlayPlaceSFX ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingSFXPalette__PlayPlaceSFX(BuildingSFXPalette_o *__this,float size,MethodInfo *method)

{
  AudioMgr_o *__this_00;
  code *pcVar1;
  bool bVar2;
  FMODUnity_EventReference_o aFStack_28 [2];
  
  if (DAT_183443465 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    DAT_183443465 = '\x01';
  }
  bVar2 = FMODUnity_EventReference__get_IsNull(&(__this->fields).SFXOnPlace,(MethodInfo *)0x0);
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
    aFStack_28[0].fields.Guid.fields.Data1 = (__this->fields).SFXOnPlace.fields.Guid.fields.Data1;
    aFStack_28[0].fields.Guid.fields.Data2 = (__this->fields).SFXOnPlace.fields.Guid.fields.Data2;
    aFStack_28[0].fields.Guid.fields.Data3 = (__this->fields).SFXOnPlace.fields.Guid.fields.Data3;
    aFStack_28[0].fields.Guid.fields.Data4 = (__this->fields).SFXOnPlace.fields.Guid.fields.Data4;
    AudioMgr__PlayBuildingPlacementEvent(__this_00,aFStack_28,size,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== BuildingSFXPalette :: public void PlayHoverSFX(Transform xfm) { } | RVA 0x6FC6A0 | VA 0x1806FC6A0 | Ghidra 函数: BuildingSFXPalette$$PlayHoverSFX ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingSFXPalette__PlayHoverSFX
               (BuildingSFXPalette_o *__this,UnityEngine_Transform_o *xfm,MethodInfo *method)

{
  AudioMgr_o *__this_00;
  code *pcVar1;
  bool bVar2;
  FMODUnity_EventReference_o FStack_18;
  
  if (DAT_183443466 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    DAT_183443466 = '\x01';
  }
  bVar2 = FMODUnity_EventReference__get_IsNull(&(__this->fields).SFXOnHover,(MethodInfo *)0x0);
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
    FStack_18.fields.Guid.fields.Data1 = (__this->fields).SFXOnHover.fields.Guid.fields.Data1;
    FStack_18.fields.Guid.fields.Data2 = (__this->fields).SFXOnHover.fields.Guid.fields.Data2;
    FStack_18.fields.Guid.fields.Data3 = (__this->fields).SFXOnHover.fields.Guid.fields.Data3;
    FStack_18.fields.Guid.fields.Data4 = (__this->fields).SFXOnHover.fields.Guid.fields.Data4;
    AudioMgr__PlayEvent(__this_00,&FStack_18,xfm,1.0,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== BuildingSFXPalette :: public void PlayDismantleSFX(float size) { } | RVA 0x6FC550 | VA 0x1806FC550 | Ghidra 函数: BuildingSFXPalette$$PlayDismantleSFX ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingSFXPalette__PlayDismantleSFX
               (BuildingSFXPalette_o *__this,float size,MethodInfo *method)

{
  AudioMgr_o *__this_00;
  code *pcVar1;
  bool bVar2;
  FMODUnity_EventReference_o aFStack_28 [2];
  
  if (DAT_183443467 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    DAT_183443467 = '\x01';
  }
  bVar2 = FMODUnity_EventReference__get_IsNull(&(__this->fields).SFXOnDismantle,(MethodInfo *)0x0);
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
    aFStack_28[0].fields.Guid.fields.Data1 =
         (__this->fields).SFXOnDismantle.fields.Guid.fields.Data1;
    aFStack_28[0].fields.Guid.fields.Data2 =
         (__this->fields).SFXOnDismantle.fields.Guid.fields.Data2;
    aFStack_28[0].fields.Guid.fields.Data3 =
         (__this->fields).SFXOnDismantle.fields.Guid.fields.Data3;
    aFStack_28[0].fields.Guid.fields.Data4 =
         (__this->fields).SFXOnDismantle.fields.Guid.fields.Data4;
    AudioMgr__PlayBuildingPlacementEvent(__this_00,aFStack_28,size + 4.0,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== BuildingSFXPalette :: public void .ctor() { } | RVA 0x3A8F80 | VA 0x1803A8F80 | Ghidra 函数: ListBtnViz$$.ctor__ICF42 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ListBtnViz___ctor__ICF42(ListBtnViz_o *__this,MethodInfo *method)

{
  UnityEngine_ScriptableObject___ctor((UnityEngine_ScriptableObject_o *)__this,(MethodInfo *)0x0);
  return;
}
