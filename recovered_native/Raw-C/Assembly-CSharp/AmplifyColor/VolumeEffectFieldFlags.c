/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== AmplifyColor.VolumeEffectFieldFlags :: public void .ctor(FieldInfo pi) { } | RVA 0x6F8C90 | VA 0x1806F8C90 | Ghidra 函数: AmplifyColor.VolumeEffectFieldFlags$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColor_VolumeEffectFieldFlags___ctor
               (AmplifyColor_VolumeEffectFieldFlags_o *__this,System_Reflection_FieldInfo_o *pi,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_String_o *pSVar5;
  longlong *plVar6;
  uint uVar7;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  if (pi != (System_Reflection_FieldInfo_o *)0x0) {
    pSVar5 = (System_String_o *)
             (*(pi->klass->vtable)._8_unknown.methodPtr)(pi,(pi->klass->vtable)._8_unknown.method);
    (__this->fields).fieldName = pSVar5;
    thunk_FUN_180331db0(&__this->fields,pSVar5);
    plVar6 = (longlong *)
             (*(pi->klass->vtable)._17_unknown.methodPtr)(pi,(pi->klass->vtable)._17_unknown.method)
    ;
    if (plVar6 != (longlong *)0x0) {
      pSVar5 = (System_String_o *)
               (**(code **)(*plVar6 + 0x2d8))(plVar6,*(undefined8 *)(*plVar6 + 0x2e0));
      (__this->fields).fieldType = pSVar5;
      if (_DAT_183459b48 != 0) {
        uVar7 = (uint)((ulonglong)&(__this->fields).fieldType >> 0xc);
        puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar3 = *puVar1;
          LOCK();
          uVar2 = *puVar1;
          if (uVar3 == uVar2) {
            *puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
          }
          UNLOCK();
        } while (uVar3 != uVar2);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== AmplifyColor.VolumeEffectFieldFlags :: public void .ctor(VolumeEffectField field) { } | RVA 0x6F8C30 | VA 0x1806F8C30 | Ghidra 函数: AmplifyColor.VolumeEffectFieldFlags$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColor_VolumeEffectFieldFlags___ctor
               (AmplifyColor_VolumeEffectFieldFlags_o *__this,
               AmplifyColor_VolumeEffectField_o *field,MethodInfo *method)

{
  code *pcVar1;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  if (field != (AmplifyColor_VolumeEffectField_o *)0x0) {
    (__this->fields).fieldName = (field->fields).fieldName;
    thunk_FUN_180331db0(&__this->fields);
    (__this->fields).fieldType = (field->fields).fieldType;
    thunk_FUN_180331db0(&(__this->fields).fieldType);
    (__this->fields).blendFlag = true;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
