/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.MaterialManager :: private static SmartMaterial GetVertexLit() { } | RVA 0x696180 | VA 0x180696180 | Ghidra 函数: Slicer2D.MaterialManager$$GetVertexLit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slicer2D_SmartMaterial_o * Slicer2D_MaterialManager__GetVertexLit(MethodInfo *method)

{
  byte bVar1;
  UnityEngine_Material_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  Slicer2D_SmartMaterial_o *pSVar6;
  UnityEngine_Texture_o *pUVar7;
  System_String_o *path;
  UnityEngine_Texture_o *value;
  
  if (DAT_183443160 == '\0') {
    FUN_1802b54c0(&Slicer2D_MaterialManager_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Slicer2D_SmartMaterial_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Texture_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12125);
    FUN_1802b54c0(&StringLiteral_15366);
    FUN_1802b54c0(&StringLiteral_13207);
    DAT_183443160 = '\x01';
  }
  if (Slicer2D_MaterialManager_TypeInfo->static_fields->vertexLit != (Slicer2D_SmartMaterial_o *)0x0
     ) {
    pUVar2 = (Slicer2D_MaterialManager_TypeInfo->static_fields->vertexLit->fields).material;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (!bVar4) goto LAB_180696316;
  }
  iVar5 = Slicer2D_Slicer2DSettings__GetRenderingPipeline((MethodInfo *)0x0);
  if (iVar5 == 0) {
    pSVar6 = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
    path = StringLiteral_13207;
  }
  else {
    pSVar6 = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
    path = StringLiteral_12125;
  }
  Slicer2D_SmartMaterial___ctor(pSVar6,path,(MethodInfo *)0x0);
  Slicer2D_MaterialManager_TypeInfo->static_fields->vertexLit = pSVar6;
  thunk_FUN_180331db0(Slicer2D_MaterialManager_TypeInfo->static_fields);
  if (Slicer2D_MaterialManager_TypeInfo->static_fields->vertexLit != (Slicer2D_SmartMaterial_o *)0x0
     ) {
    pSVar6 = Slicer2D_MaterialManager_TypeInfo->static_fields->vertexLit;
    pUVar7 = (UnityEngine_Texture_o *)
             UnityEngine_Resources__Load(StringLiteral_15366,(MethodInfo *)0x0);
    value = (UnityEngine_Texture_o *)0x0;
    if (pUVar7 != (UnityEngine_Texture_o *)0x0) {
      bVar1 = (UnityEngine_Texture_TypeInfo->_2).naturalAligment;
      if (((pUVar7->klass->_2).naturalAligment < bVar1) ||
         (bVar4 = true,
         (pUVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
         (Il2CppClass *)UnityEngine_Texture_TypeInfo)) {
        bVar4 = false;
      }
      if (bVar4) {
        value = pUVar7;
      }
    }
    pUVar2 = (pSVar6->fields).material;
    if (pUVar2 == (UnityEngine_Material_o *)0x0) {
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      pSVar6 = (Slicer2D_SmartMaterial_o *)(*pcVar3)();
      return pSVar6;
    }
    UnityEngine_Material__set_mainTexture(pUVar2,value,(MethodInfo *)0x0);
  }
LAB_180696316:
  return Slicer2D_MaterialManager_TypeInfo->static_fields->vertexLit;
}

/* ==================== Slicer2D.MaterialManager :: private static SmartMaterial GetAdditive() { } | RVA 0x695BA0 | VA 0x180695BA0 | Ghidra 函数: Slicer2D.MaterialManager$$GetAdditive ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slicer2D_SmartMaterial_o * Slicer2D_MaterialManager__GetAdditive(MethodInfo *method)

{
  UnityEngine_Material_o *x;
  bool bVar1;
  Slicer2D_SmartMaterial_o *__this;
  
  if (DAT_183443161 == '\0') {
    FUN_1802b54c0(&Slicer2D_MaterialManager_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Slicer2D_SmartMaterial_TypeInfo);
    FUN_1802b54c0(&StringLiteral_16371);
    DAT_183443161 = '\x01';
  }
  if (Slicer2D_MaterialManager_TypeInfo->static_fields->additive != (Slicer2D_SmartMaterial_o *)0x0)
  {
    x = (Slicer2D_MaterialManager_TypeInfo->static_fields->additive->fields).material;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar1 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar1) goto LAB_180695c79;
  }
  __this = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
  Slicer2D_SmartMaterial___ctor(__this,StringLiteral_16371,(MethodInfo *)0x0);
  Slicer2D_MaterialManager_TypeInfo->static_fields->additive = __this;
  thunk_FUN_180331db0(&Slicer2D_MaterialManager_TypeInfo->static_fields->additive,__this);
LAB_180695c79:
  return Slicer2D_MaterialManager_TypeInfo->static_fields->additive;
}

/* ==================== Slicer2D.MaterialManager :: private static SmartMaterial GetAlpha() { } | RVA 0x695DE0 | VA 0x180695DE0 | Ghidra 函数: Slicer2D.MaterialManager$$GetAlpha ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slicer2D_SmartMaterial_o * Slicer2D_MaterialManager__GetAlpha(MethodInfo *method)

{
  UnityEngine_Material_o *x;
  bool bVar1;
  Slicer2D_SmartMaterial_o *__this;
  
  if (DAT_183443162 == '\0') {
    FUN_1802b54c0(&Slicer2D_MaterialManager_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Slicer2D_SmartMaterial_TypeInfo);
    FUN_1802b54c0(&StringLiteral_16378);
    DAT_183443162 = '\x01';
  }
  if (Slicer2D_MaterialManager_TypeInfo->static_fields->alpha != (Slicer2D_SmartMaterial_o *)0x0) {
    x = (Slicer2D_MaterialManager_TypeInfo->static_fields->alpha->fields).material;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar1 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar1) goto LAB_180695eb9;
  }
  __this = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
  Slicer2D_SmartMaterial___ctor(__this,StringLiteral_16378,(MethodInfo *)0x0);
  Slicer2D_MaterialManager_TypeInfo->static_fields->alpha = __this;
  thunk_FUN_180331db0(&Slicer2D_MaterialManager_TypeInfo->static_fields->alpha,__this);
LAB_180695eb9:
  return Slicer2D_MaterialManager_TypeInfo->static_fields->alpha;
}

/* ==================== Slicer2D.MaterialManager :: private static SmartMaterial GetSprite() { } | RVA 0x696020 | VA 0x180696020 | Ghidra 函数: Slicer2D.MaterialManager$$GetSprite ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slicer2D_SmartMaterial_o * Slicer2D_MaterialManager__GetSprite(MethodInfo *method)

{
  UnityEngine_Material_o *x;
  bool bVar1;
  Slicer2D_SmartMaterial_o *__this;
  
  if (DAT_183443163 == '\0') {
    FUN_1802b54c0(&Slicer2D_MaterialManager_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Slicer2D_SmartMaterial_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12069);
    DAT_183443163 = '\x01';
  }
  if (Slicer2D_MaterialManager_TypeInfo->static_fields->sprite != (Slicer2D_SmartMaterial_o *)0x0) {
    x = (Slicer2D_MaterialManager_TypeInfo->static_fields->sprite->fields).material;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar1 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar1) goto LAB_1806960f9;
  }
  __this = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
  Slicer2D_SmartMaterial___ctor(__this,StringLiteral_12069,(MethodInfo *)0x0);
  Slicer2D_MaterialManager_TypeInfo->static_fields->sprite = __this;
  thunk_FUN_180331db0(&Slicer2D_MaterialManager_TypeInfo->static_fields->sprite,__this);
LAB_1806960f9:
  return Slicer2D_MaterialManager_TypeInfo->static_fields->sprite;
}

/* ==================== Slicer2D.MaterialManager :: public static SmartMaterial GetVertexLitCopy() { } | RVA 0x696120 | VA 0x180696120 | Ghidra 函数: Slicer2D.MaterialManager$$GetVertexLitCopy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slicer2D_SmartMaterial_o * Slicer2D_MaterialManager__GetVertexLitCopy(MethodInfo *method)

{
  Slicer2D_SmartMaterial_o *met;
  Slicer2D_SmartMaterial_o *__this;
  
  if (DAT_183443164 == '\0') {
    FUN_1802b54c0();
    DAT_183443164 = '\x01';
  }
  met = Slicer2D_MaterialManager__GetVertexLit((MethodInfo *)0x0);
  __this = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
  Slicer2D_SmartMaterial___ctor(__this,met,(MethodInfo *)0x0);
  return __this;
}

/* ==================== Slicer2D.MaterialManager :: public static SmartMaterial GetAdditiveCopy() { } | RVA 0x695A60 | VA 0x180695A60 | Ghidra 函数: Slicer2D.MaterialManager$$GetAdditiveCopy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slicer2D_SmartMaterial_o * Slicer2D_MaterialManager__GetAdditiveCopy(MethodInfo *method)

{
  UnityEngine_Material_o *x;
  bool bVar1;
  Slicer2D_SmartMaterial_o *pSVar2;
  Slicer2D_SmartMaterial_o *__this;
  
  if (DAT_183443165 == '\0') {
    FUN_1802b54c0(&Slicer2D_SmartMaterial_TypeInfo);
    DAT_183443165 = '\x01';
  }
  if (DAT_183443161 == '\0') {
    FUN_1802b54c0(&Slicer2D_MaterialManager_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Slicer2D_SmartMaterial_TypeInfo);
    FUN_1802b54c0(&StringLiteral_16371);
    DAT_183443161 = '\x01';
  }
  if (Slicer2D_MaterialManager_TypeInfo->static_fields->additive != (Slicer2D_SmartMaterial_o *)0x0)
  {
    x = (Slicer2D_MaterialManager_TypeInfo->static_fields->additive->fields).material;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar1 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar1) goto LAB_180695b56;
  }
  pSVar2 = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
  Slicer2D_SmartMaterial___ctor(pSVar2,StringLiteral_16371,(MethodInfo *)0x0);
  Slicer2D_MaterialManager_TypeInfo->static_fields->additive = pSVar2;
  thunk_FUN_180331db0(&Slicer2D_MaterialManager_TypeInfo->static_fields->additive,pSVar2);
LAB_180695b56:
  pSVar2 = Slicer2D_MaterialManager_TypeInfo->static_fields->additive;
  __this = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
  Slicer2D_SmartMaterial___ctor(__this,pSVar2,(MethodInfo *)0x0);
  return __this;
}

/* ==================== Slicer2D.MaterialManager :: public static SmartMaterial GetAlphaCopy() { } | RVA 0x695CA0 | VA 0x180695CA0 | Ghidra 函数: Slicer2D.MaterialManager$$GetAlphaCopy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slicer2D_SmartMaterial_o * Slicer2D_MaterialManager__GetAlphaCopy(MethodInfo *method)

{
  UnityEngine_Material_o *x;
  bool bVar1;
  Slicer2D_SmartMaterial_o *pSVar2;
  Slicer2D_SmartMaterial_o *__this;
  
  if (DAT_183443166 == '\0') {
    FUN_1802b54c0(&Slicer2D_SmartMaterial_TypeInfo);
    DAT_183443166 = '\x01';
  }
  if (DAT_183443162 == '\0') {
    FUN_1802b54c0(&Slicer2D_MaterialManager_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Slicer2D_SmartMaterial_TypeInfo);
    FUN_1802b54c0(&StringLiteral_16378);
    DAT_183443162 = '\x01';
  }
  if (Slicer2D_MaterialManager_TypeInfo->static_fields->alpha != (Slicer2D_SmartMaterial_o *)0x0) {
    x = (Slicer2D_MaterialManager_TypeInfo->static_fields->alpha->fields).material;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar1 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar1) goto LAB_180695d96;
  }
  pSVar2 = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
  Slicer2D_SmartMaterial___ctor(pSVar2,StringLiteral_16378,(MethodInfo *)0x0);
  Slicer2D_MaterialManager_TypeInfo->static_fields->alpha = pSVar2;
  thunk_FUN_180331db0(&Slicer2D_MaterialManager_TypeInfo->static_fields->alpha,pSVar2);
LAB_180695d96:
  pSVar2 = Slicer2D_MaterialManager_TypeInfo->static_fields->alpha;
  __this = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
  Slicer2D_SmartMaterial___ctor(__this,pSVar2,(MethodInfo *)0x0);
  return __this;
}

/* ==================== Slicer2D.MaterialManager :: public static SmartMaterial GetSpriteCopy() { } | RVA 0x695EE0 | VA 0x180695EE0 | Ghidra 函数: Slicer2D.MaterialManager$$GetSpriteCopy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slicer2D_SmartMaterial_o * Slicer2D_MaterialManager__GetSpriteCopy(MethodInfo *method)

{
  UnityEngine_Material_o *x;
  bool bVar1;
  Slicer2D_SmartMaterial_o *pSVar2;
  Slicer2D_SmartMaterial_o *__this;
  
  if (DAT_183443167 == '\0') {
    FUN_1802b54c0(&Slicer2D_SmartMaterial_TypeInfo);
    DAT_183443167 = '\x01';
  }
  if (DAT_183443163 == '\0') {
    FUN_1802b54c0(&Slicer2D_MaterialManager_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Slicer2D_SmartMaterial_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12069);
    DAT_183443163 = '\x01';
  }
  if (Slicer2D_MaterialManager_TypeInfo->static_fields->sprite != (Slicer2D_SmartMaterial_o *)0x0) {
    x = (Slicer2D_MaterialManager_TypeInfo->static_fields->sprite->fields).material;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar1 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar1) goto LAB_180695fd6;
  }
  pSVar2 = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
  Slicer2D_SmartMaterial___ctor(pSVar2,StringLiteral_12069,(MethodInfo *)0x0);
  Slicer2D_MaterialManager_TypeInfo->static_fields->sprite = pSVar2;
  thunk_FUN_180331db0(&Slicer2D_MaterialManager_TypeInfo->static_fields->sprite,pSVar2);
LAB_180695fd6:
  pSVar2 = Slicer2D_MaterialManager_TypeInfo->static_fields->sprite;
  __this = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
  Slicer2D_SmartMaterial___ctor(__this,pSVar2,(MethodInfo *)0x0);
  return __this;
}

/* ==================== Slicer2D.MaterialManager :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
