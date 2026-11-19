/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== SColor :: public void .ctor(Color c) { } | RVA 0x3BBFA0 | VA 0x1803BBFA0 | Ghidra 函数: SColor$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SColor___ctor(SColor_o *__this,UnityEngine_Color_o *c,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).R = (c->fields).r;
  (__this->fields).G = (c->fields).g;
  (__this->fields).B = (c->fields).b;
  (__this->fields).A = (c->fields).a;
  return;
}

/* ==================== SColor :: public void .ctor(float r, float g, float b, float a = 1) { } | RVA 0x3BBFE0 | VA 0x1803BBFE0 | Ghidra 函数: SColor$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SColor___ctor(SColor_o *__this,float r,float g,float b,float a,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).R = r;
  (__this->fields).G = g;
  (__this->fields).B = b;
  (__this->fields).A = a;
  return;
}

/* ==================== SColor :: public Color ToColor() { } | RVA 0x3BBF80 | VA 0x1803BBF80 | Ghidra 函数: SColor$$ToColor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
SColor__ToColor(UnityEngine_Color_o *__return_storage_ptr__,SColor_o *__this,MethodInfo *method)

{
  (__return_storage_ptr__->fields).r = (__this->fields).R;
  (__return_storage_ptr__->fields).g = (__this->fields).G;
  (__return_storage_ptr__->fields).b = (__this->fields).B;
  (__return_storage_ptr__->fields).a = (__this->fields).A;
  return __return_storage_ptr__;
}

/* ==================== SColor :: public void FillColor(Color c) { } | RVA 0x3BBF60 | VA 0x1803BBF60 | Ghidra 函数: SColor$$FillColor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SColor__FillColor(SColor_o *__this,UnityEngine_Color_o *c,MethodInfo *method)

{
  (__this->fields).R = (c->fields).r;
  (__this->fields).G = (c->fields).g;
  (__this->fields).B = (c->fields).b;
  (__this->fields).A = (c->fields).a;
  return;
}
