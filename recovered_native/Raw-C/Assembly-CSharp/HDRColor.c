/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== HDRColor :: public void .ctor(Color hdrColor) { } | RVA 0x4C8030 | VA 0x1804C8030 | Ghidra 函数: HDRColor$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HDRColor___ctor(HDRColor_o *__this,UnityEngine_Color_o *hdrColor,MethodInfo *method)

{
  UnityEngine_Color32_o UStackX_8;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_183442401 == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    DAT_183442401 = '\x01';
  }
  UStackX_8.fields.rgba = 0;
  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UStack_18.fields.r = (hdrColor->fields).r;
  UStack_18.fields.g = (hdrColor->fields).g;
  UStack_18.fields.b = (hdrColor->fields).b;
  UStack_18.fields.a = (hdrColor->fields).a;
  Mathk__DecomposeHdrColor(&UStack_18,&UStackX_8,&(__this->fields).Intensity,(MethodInfo *)0x0);
  (__this->fields).BaseColor.fields.r = (float)(UStackX_8.fields.rgba & 0xff) / 255.0;
  (__this->fields).BaseColor.fields.g = (float)((uint)UStackX_8.fields.rgba >> 8 & 0xff) / 255.0;
  (__this->fields).BaseColor.fields.b = (float)((uint)UStackX_8.fields.rgba >> 0x10 & 0xff) / 255.0;
  (__this->fields).BaseColor.fields.a = (float)((uint)UStackX_8.fields.rgba >> 0x18) / 255.0;
  return;
}

/* ==================== HDRColor :: public Color ToColor() { } | RVA 0x4C7FA0 | VA 0x1804C7FA0 | Ghidra 函数: HDRColor$$ToColor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
HDRColor__ToColor(UnityEngine_Color_o *__return_storage_ptr__,HDRColor_o *__this,MethodInfo *method)

{
  UnityEngine_Color_Fields UVar1;
  float fVar2;
  
  fVar2 = (float)FUN_18034a740(0x40000000,(__this->fields).Intensity);
  UVar1.g = fVar2 * (__this->fields).BaseColor.fields.g;
  UVar1.r = fVar2 * (__this->fields).BaseColor.fields.r;
  UVar1.b = fVar2 * (__this->fields).BaseColor.fields.b;
  UVar1.a = fVar2 * (__this->fields).BaseColor.fields.a;
  __return_storage_ptr__->fields = UVar1;
  return __return_storage_ptr__;
}

/* ==================== HDRColor :: public override bool Equals(object obj) { } | RVA 0x4C7E70 | VA 0x1804C7E70 | Ghidra 函数: HDRColor$$Equals ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HDRColor__Equals(HDRColor_o *__this,Il2CppObject *obj,MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  int iVar3;
  int32_t iVar4;
  
  if (obj != (Il2CppObject *)0x0) {
    iVar3 = (*obj->klass->vtable[2].methodPtr)(obj);
    iVar4 = HDRColor__GetHashCode(__this,(MethodInfo *)0x0);
    return iVar3 == iVar4;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return (bool)uVar2;
}

/* ==================== HDRColor :: public override int GetHashCode() { } | RVA 0x4C7EC0 | VA 0x1804C7EC0 | Ghidra 函数: HDRColor$$GetHashCode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t HDRColor__GetHashCode(HDRColor_o *__this,MethodInfo *method)

{
  uint uVar1;
  int32_t iVar2;
  int32_t iVar3;
  uint uVar4;
  float __this_00;
  float __this_01;
  float __this_02;
  
  FUN_18034a740(0x40000000,(__this->fields).Intensity);
  uVar1 = System_Single__GetHashCode((__this->fields).BaseColor.fields.b,(MethodInfo *)0x0);
  iVar2 = System_Single__GetHashCode(__this_00,(MethodInfo *)0x0);
  iVar3 = System_Single__GetHashCode(__this_01,(MethodInfo *)0x0);
  uVar4 = System_Single__GetHashCode(__this_02,(MethodInfo *)0x0);
  return (int)(uVar4 ^ iVar3 >> 1) >> 1 ^ iVar2 * 4 ^ uVar1;
}

/* ==================== HDRColor :: public static bool op_Equality(HDRColor c1, HDRColor c2) { } | RVA 0x4C8110 | VA 0x1804C8110 | Ghidra 函数: HDRColor$$op_Equality ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HDRColor__op_Equality(HDRColor_o *c1,HDRColor_o *c2,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = (c1->fields).BaseColor.fields.r - (c2->fields).BaseColor.fields.r;
  fVar3 = (c1->fields).BaseColor.fields.g - (c2->fields).BaseColor.fields.g;
  fVar1 = (c1->fields).BaseColor.fields.b - (c2->fields).BaseColor.fields.b;
  fVar4 = (c1->fields).BaseColor.fields.a - (c2->fields).BaseColor.fields.a;
  if ((fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1 + fVar4 * fVar4 < 9.999999e-11) &&
     ((c1->fields).Intensity == (c2->fields).Intensity)) {
    return true;
  }
  return false;
}

/* ==================== HDRColor :: public static bool op_Inequality(HDRColor c1, HDRColor c2) { } | RVA 0x4C81A0 | VA 0x1804C81A0 | Ghidra 函数: HDRColor$$op_Inequality ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HDRColor__op_Inequality(HDRColor_o *c1,HDRColor_o *c2,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = (c1->fields).BaseColor.fields.r - (c2->fields).BaseColor.fields.r;
  fVar3 = (c1->fields).BaseColor.fields.g - (c2->fields).BaseColor.fields.g;
  fVar1 = (c1->fields).BaseColor.fields.b - (c2->fields).BaseColor.fields.b;
  fVar4 = (c1->fields).BaseColor.fields.a - (c2->fields).BaseColor.fields.a;
  if ((fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1 + fVar4 * fVar4 < 9.999999e-11) &&
     ((c1->fields).Intensity == (c2->fields).Intensity)) {
    return false;
  }
  return true;
}
