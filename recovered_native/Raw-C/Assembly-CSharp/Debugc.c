/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Debugc :: public static void DrawCircle(Vector3 c, float r, Color color, float time = 0, int prec = 4) { } | RVA 0x3ADBA0 | VA 0x1803ADBA0 | Ghidra 函数: Debugc$$DrawCircle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Debugc__DrawCircle(UnityEngine_Vector3_o *c,float r,UnityEngine_Color_o *color,float time,
                       int32_t prec,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3_o UStack_d8;
  UnityEngine_Vector3_o UStack_c8;
  UnityEngine_Color_o aUStack_b8 [11];
  
  if (DAT_183441cb1 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    DAT_183441cb1 = '\x01';
  }
  fVar9 = 0.0;
  if (0.0 < (float)prec) {
    fVar1 = (c->fields).z;
    fVar2 = (c->fields).x;
    UStack_d8.fields.z = fVar1;
    UStack_c8.fields.z = fVar1;
    do {
      fVar7 = fVar9 / (float)prec;
      fVar8 = (fVar9 + 1.0) / (float)prec;
      fVar7 = (fVar7 + fVar7) * 3.141593;
      fVar8 = (fVar8 + fVar8) * 3.141593;
      fVar3 = (float)FUN_18034bd60(fVar7);
      fVar4 = (float)FUN_18034ca70(fVar7);
      fVar7 = (c->fields).y;
      fVar5 = (float)FUN_18034bd60(fVar8);
      fVar6 = (float)FUN_18034ca70(fVar8);
      fVar8 = (c->fields).y;
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      aUStack_b8[0].fields.r = (color->fields).r;
      aUStack_b8[0].fields.g = (color->fields).g;
      aUStack_b8[0].fields.b = (color->fields).b;
      aUStack_b8[0].fields.a = (color->fields).a;
      UStack_d8.fields.y = fVar6 * r + fVar8;
      UStack_d8.fields.x = fVar5 * r + fVar2;
      UStack_c8.fields.y = fVar4 * r + fVar7;
      UStack_c8.fields.x = fVar3 * r + fVar2;
      UStack_d8.fields.z = fVar1;
      UStack_c8.fields.z = fVar1;
      UnityEngine_Debug__DrawLine(&UStack_c8,&UStack_d8,aUStack_b8,time,(MethodInfo *)0x0);
      fVar9 = fVar9 + 1.0;
    } while (fVar9 < (float)prec);
  }
  return;
}

/* ==================== Debugc :: public static void DrawArrow(Vector2 start, Vector2 end, Color color, float time = 0) { } | RVA 0x3AD740 | VA 0x1803AD740 | Ghidra 函数: Debugc$$DrawArrow ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Debugc__DrawArrow(UnityEngine_Vector2_o start,UnityEngine_Vector2_o end,
                      UnityEngine_Color_o *color,float time,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fStackX_18;
  float fStackX_1c;
  UnityEngine_Vector2_Fields UStack_e8;
  undefined4 uStack_e0;
  UnityEngine_Vector2_Fields UStack_d8;
  undefined4 uStack_d0;
  UnityEngine_Color_o aUStack_c8 [11];
  
  UStack_e8 = start.fields;
  if (DAT_183441cb2 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    DAT_183441cb2 = '\x01';
  }
  fVar3 = UStack_e8.y;
  fVar5 = 0.0;
  fStackX_18 = end.fields.x;
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  aUStack_c8[0].fields.r = (color->fields).r;
  aUStack_c8[0].fields.g = (color->fields).g;
  aUStack_c8[0].fields.b = (color->fields).b;
  aUStack_c8[0].fields.a = (color->fields).a;
  fStackX_1c = end.fields.y;
  UStack_e8.y = fVar3;
  uStack_d0 = 0;
  uStack_e0 = 0;
  UStack_d8 = end.fields;
  UnityEngine_Debug__DrawLine
            ((UnityEngine_Vector3_o *)&UStack_e8,(UnityEngine_Vector3_o *)&UStack_d8,aUStack_c8,time
             ,(MethodInfo *)0x0);
  if (DAT_183441cb1 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    DAT_183441cb1 = '\x01';
  }
  uStack_d0 = 0;
  uStack_e0 = 0;
  do {
    fVar3 = (fVar5 + 1.0) * 0.125;
    fVar2 = (fVar5 * 0.125 + fVar5 * 0.125) * 3.141593;
    fVar4 = (fVar3 + fVar3) * 3.141593;
    fVar3 = (float)FUN_18034bd60(fVar2);
    fVar2 = (float)FUN_18034ca70(fVar2);
    fVar1 = (float)FUN_18034bd60(fVar4);
    fVar4 = (float)FUN_18034ca70(fVar4);
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    aUStack_c8[0].fields.r = (color->fields).r;
    aUStack_c8[0].fields.g = (color->fields).g;
    aUStack_c8[0].fields.b = (color->fields).b;
    aUStack_c8[0].fields.a = (color->fields).a;
    uStack_d0 = 0;
    UStack_e8.y = fVar2 * 0.1 + fStackX_1c;
    UStack_e8.x = fVar3 * 0.1 + fStackX_18;
    UStack_d8.y = fVar4 * 0.1 + fStackX_1c;
    UStack_d8.x = fVar1 * 0.1 + fStackX_18;
    uStack_e0 = 0;
    UnityEngine_Debug__DrawLine
              ((UnityEngine_Vector3_o *)&UStack_e8,(UnityEngine_Vector3_o *)&UStack_d8,aUStack_c8,
               time,(MethodInfo *)0x0);
    fVar5 = fVar5 + 1.0;
  } while (fVar5 < 8.0);
  return;
}

/* ==================== Debugc :: public static void DrawBox(Vector3 botLeft, Vector3 topRight, Color color, float time = 0) { } | RVA 0x3AD9E0 | VA 0x1803AD9E0 | Ghidra 函数: Debugc$$DrawBox ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Debugc__DrawBox(UnityEngine_Vector3_o *botLeft,UnityEngine_Vector3_o *topRight,
                    UnityEngine_Color_o *color,float time,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Vector3_o UStack_68;
  UnityEngine_Color_o aUStack_58 [5];
  
  if (DAT_183441cb3 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    DAT_183441cb3 = '\x01';
  }
  fVar1 = (topRight->fields).y;
  fVar2 = (botLeft->fields).y;
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  aUStack_58[0].fields.r = (color->fields).r;
  aUStack_58[0].fields.g = (color->fields).g;
  aUStack_58[0].fields.b = (color->fields).b;
  aUStack_58[0].fields.a = (color->fields).a;
  UStack_68.fields.z = (botLeft->fields).z;
  UStack_68.fields.x = (botLeft->fields).x;
  UStack_68.fields.y = (botLeft->fields).y;
  UStack_78.fields.y = fVar1;
  UStack_78.fields.x = (botLeft->fields).x;
  UStack_78.fields.z = 0.0;
  UnityEngine_Debug__DrawLine(&UStack_68,&UStack_78,aUStack_58,time,(MethodInfo *)0x0);
  aUStack_58[0].fields.r = (color->fields).r;
  aUStack_58[0].fields.g = (color->fields).g;
  aUStack_58[0].fields.b = (color->fields).b;
  aUStack_58[0].fields.a = (color->fields).a;
  UStack_68.fields.z = (topRight->fields).z;
  UStack_68.fields.x = (topRight->fields).x;
  UStack_68.fields.y = (topRight->fields).y;
  UStack_78.fields.x = (botLeft->fields).x;
  UStack_78.fields.z = 0.0;
  UnityEngine_Debug__DrawLine(&UStack_78,&UStack_68,aUStack_58,time,(MethodInfo *)0x0);
  aUStack_58[0].fields.r = (color->fields).r;
  aUStack_58[0].fields.g = (color->fields).g;
  aUStack_58[0].fields.b = (color->fields).b;
  aUStack_58[0].fields.a = (color->fields).a;
  UStack_78.fields.z = (topRight->fields).z;
  UStack_78.fields.x = (topRight->fields).x;
  UStack_78.fields.y = (topRight->fields).y;
  UStack_68.fields.y = fVar2;
  UStack_68.fields.x = (topRight->fields).x;
  UStack_68.fields.z = 0.0;
  UnityEngine_Debug__DrawLine(&UStack_78,&UStack_68,aUStack_58,time,(MethodInfo *)0x0);
  aUStack_58[0].fields.r = (color->fields).r;
  aUStack_58[0].fields.g = (color->fields).g;
  aUStack_58[0].fields.b = (color->fields).b;
  aUStack_58[0].fields.a = (color->fields).a;
  UStack_68.fields.z = (botLeft->fields).z;
  UStack_68.fields.x = (botLeft->fields).x;
  UStack_68.fields.y = (botLeft->fields).y;
  UStack_78.fields.y = fVar2;
  UStack_78.fields.x = (topRight->fields).x;
  UStack_78.fields.z = 0.0;
  UnityEngine_Debug__DrawLine(&UStack_78,&UStack_68,aUStack_58,time,(MethodInfo *)0x0);
  return;
}

/* ==================== Debugc :: public static void DrawPointerRight(Vector2 c, float r, Color color, float time) { } | RVA 0x3ADF90 | VA 0x1803ADF90 | Ghidra 函数: Debugc$$DrawPointerRight ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Debugc__DrawPointerRight
               (UnityEngine_Vector2_o c,float r,UnityEngine_Color_o *color,float time,
               MethodInfo *method)

{
  float fStackX_18;
  float fStackX_1c;
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Color_o aUStack_88 [8];
  
  if (DAT_183441cb4 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    DAT_183441cb4 = '\x01';
  }
  fStackX_1c = c.fields.y;
  fStackX_18 = c.fields.x;
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  aUStack_88[0].fields.r = (color->fields).r;
  aUStack_88[0].fields.g = (color->fields).g;
  aUStack_88[0].fields.b = (color->fields).b;
  aUStack_88[0].fields.a = (color->fields).a;
  UStack_a8.fields.z = 0.0;
  UStack_98.fields.y = fStackX_1c + r;
  UStack_98.fields.x = fStackX_18;
  UStack_98.fields.z = 0.0;
  UStack_a8.fields.y = fStackX_1c;
  UStack_a8.fields.x = fStackX_18 + r;
  UnityEngine_Debug__DrawLine(&UStack_98,&UStack_a8,aUStack_88,time,(MethodInfo *)0x0);
  aUStack_88[0].fields.r = (color->fields).r;
  aUStack_88[0].fields.g = (color->fields).g;
  aUStack_88[0].fields.b = (color->fields).b;
  aUStack_88[0].fields.a = (color->fields).a;
  UStack_98.fields.z = 0.0;
  UStack_a8.fields.z = 0.0;
  UStack_a8.fields.y = fStackX_1c - r;
  UStack_a8.fields.x = fStackX_18;
  UStack_98.fields.y = fStackX_1c;
  UStack_98.fields.x = fStackX_18 + r;
  UnityEngine_Debug__DrawLine(&UStack_a8,&UStack_98,aUStack_88,time,(MethodInfo *)0x0);
  return;
}

/* ==================== Debugc :: public static void DrawPointerLeft(Vector2 c, float r, Color color, float time) { } | RVA 0x3ADE10 | VA 0x1803ADE10 | Ghidra 函数: Debugc$$DrawPointerLeft ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Debugc__DrawPointerLeft
               (UnityEngine_Vector2_o c,float r,UnityEngine_Color_o *color,float time,
               MethodInfo *method)

{
  float fStackX_18;
  float fStackX_1c;
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Color_o aUStack_88 [8];
  
  if (DAT_183441cb5 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    DAT_183441cb5 = '\x01';
  }
  fStackX_1c = c.fields.y;
  fStackX_18 = c.fields.x;
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  aUStack_88[0].fields.r = (color->fields).r;
  aUStack_88[0].fields.g = (color->fields).g;
  aUStack_88[0].fields.b = (color->fields).b;
  aUStack_88[0].fields.a = (color->fields).a;
  UStack_a8.fields.z = 0.0;
  UStack_98.fields.y = fStackX_1c + r;
  UStack_98.fields.x = fStackX_18;
  UStack_98.fields.z = 0.0;
  UStack_a8.fields.y = fStackX_1c;
  UStack_a8.fields.x = fStackX_18 - r;
  UnityEngine_Debug__DrawLine(&UStack_98,&UStack_a8,aUStack_88,time,(MethodInfo *)0x0);
  aUStack_88[0].fields.r = (color->fields).r;
  aUStack_88[0].fields.g = (color->fields).g;
  aUStack_88[0].fields.b = (color->fields).b;
  aUStack_88[0].fields.a = (color->fields).a;
  UStack_98.fields.z = 0.0;
  UStack_a8.fields.z = 0.0;
  UStack_a8.fields.y = fStackX_1c - r;
  UStack_a8.fields.x = fStackX_18;
  UStack_98.fields.y = fStackX_1c;
  UStack_98.fields.x = fStackX_18 - r;
  UnityEngine_Debug__DrawLine(&UStack_a8,&UStack_98,aUStack_88,time,(MethodInfo *)0x0);
  return;
}
