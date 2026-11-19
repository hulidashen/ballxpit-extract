/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.SmartMaterial :: public void .ctor(string path) { } | RVA 0x69AC20 | VA 0x18069AC20 | Ghidra 函数: Slicer2D.SmartMaterial$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_SmartMaterial___ctor
               (Slicer2D_SmartMaterial_o *__this,System_String_o *path,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_Object_o *x;
  System_String_o *message;
  UnityEngine_Material_o *__this_00;
  
  if (DAT_18344317b == '\0') {
    FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344317b = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  if (DAT_18344317d == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10398);
    DAT_18344317d = '\x01';
  }
  x = (UnityEngine_Object_o *)UnityEngine_Shader__Find(path,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    message = System_String__Concat(StringLiteral_10398,path,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__Log((Il2CppObject *)message,(MethodInfo *)0x0);
    x = (UnityEngine_Object_o *)0x0;
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    __this_00 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
    UnityEngine_Material___ctor(__this_00,(UnityEngine_Shader_o *)x,(MethodInfo *)0x0);
    (__this->fields).material = __this_00;
    thunk_FUN_180331db0(&__this->fields,__this_00);
  }
  return;
}

/* ==================== Slicer2D.SmartMaterial :: public void .ctor(SmartMaterial met) { } | RVA 0x69AB20 | VA 0x18069AB20 | Ghidra 函数: Slicer2D.SmartMaterial$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_SmartMaterial___ctor
               (Slicer2D_SmartMaterial_o *__this,Slicer2D_SmartMaterial_o *met,MethodInfo *method)

{
  UnityEngine_Material_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Material_o *pUVar4;
  UnityEngine_Texture_o *value;
  
  if (DAT_18344317c == '\0') {
    FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344317c = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  if (met != (Slicer2D_SmartMaterial_o *)0x0) {
    pUVar1 = (met->fields).material;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (!bVar3) {
      return;
    }
    pUVar1 = (met->fields).material;
    pUVar4 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
    UnityEngine_Material___ctor(pUVar4,pUVar1,(MethodInfo *)0x0);
    (__this->fields).material = pUVar4;
    thunk_FUN_180331db0(&__this->fields);
    pUVar1 = (met->fields).material;
    pUVar4 = (__this->fields).material;
    if ((pUVar1 != (UnityEngine_Material_o *)0x0) &&
       (value = UnityEngine_Material__get_mainTexture(pUVar1,(MethodInfo *)0x0),
       pUVar4 != (UnityEngine_Material_o *)0x0)) {
      UnityEngine_Material__set_mainTexture(pUVar4,value,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Slicer2D.SmartMaterial :: public static Shader LoadShader(string path) { } | RVA 0x69A960 | VA 0x18069A960 | Ghidra 函数: Slicer2D.SmartMaterial$$LoadShader ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Shader_o * Slicer2D_SmartMaterial__LoadShader(System_String_o *path,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_Object_o *x;
  System_String_o *message;
  
  if (DAT_18344317d == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10398);
    DAT_18344317d = '\x01';
  }
  x = (UnityEngine_Object_o *)UnityEngine_Shader__Find(path,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar1) {
    return (UnityEngine_Shader_o *)x;
  }
  message = System_String__Concat(StringLiteral_10398,path,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Debug__Log((Il2CppObject *)message,(MethodInfo *)0x0);
  return (UnityEngine_Shader_o *)0x0;
}

/* ==================== Slicer2D.SmartMaterial :: public void SetTexture(Texture texture) { } | RVA 0x69AB00 | VA 0x18069AB00 | Ghidra 函数: Slicer2D.SmartMaterial$$SetTexture ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_SmartMaterial__SetTexture
               (Slicer2D_SmartMaterial_o *__this,UnityEngine_Texture_o *texture,MethodInfo *method)

{
  UnityEngine_Material_o *__this_00;
  code *pcVar1;
  
  __this_00 = (__this->fields).material;
  if (__this_00 != (UnityEngine_Material_o *)0x0) {
    UnityEngine_Material__set_mainTexture(__this_00,texture,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slicer2D.SmartMaterial :: public void SetColor(Color color) { } | RVA 0x69AA30 | VA 0x18069AA30 | Ghidra 函数: Slicer2D.SmartMaterial$$SetColor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_SmartMaterial__SetColor
               (Slicer2D_SmartMaterial_o *__this,UnityEngine_Color_o *color,MethodInfo *method)

{
  UnityEngine_Material_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_18344317e == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14508);
    DAT_18344317e = '\x01';
  }
  pUVar1 = (__this->fields).material;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    iVar4 = Slicer2D_Slicer2DSettings__GetRenderingPipeline((MethodInfo *)0x0);
    pUVar1 = (__this->fields).material;
    if (pUVar1 == (UnityEngine_Material_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    UStack_18.fields.r = (color->fields).r;
    UStack_18.fields.g = (color->fields).g;
    UStack_18.fields.b = (color->fields).b;
    UStack_18.fields.a = (color->fields).a;
    if (iVar4 == 0) {
      UnityEngine_Material__SetColor(pUVar1,StringLiteral_14508,&UStack_18,(MethodInfo *)0x0);
      return;
    }
    UnityEngine_Material__set_color(pUVar1,&UStack_18,(MethodInfo *)0x0);
  }
  return;
}
