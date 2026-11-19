/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.Slicer2DSettings :: public static Slicer2DSettingsProfile GetProfile() { } | RVA 0x683AF0 | VA 0x180683AF0 | Ghidra 函数: Slicer2D.Slicer2DSettings$$GetProfile ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slicer2D_Slicer2DSettingsProfile_o * Slicer2D_Slicer2DSettings__GetProfile(MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  Slicer2D_Slicer2DSettingsProfile_o *pSVar3;
  Slicer2D_Slicer2DSettingsProfile_o *pSVar4;
  Slicer2D_Slicer2DSettingsProfile_o *pSVar5;
  
  if (DAT_183443126 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2DSettingsProfile_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2DSettings_TypeInfo);
    FUN_1802b54c0(&StringLiteral_5003);
    DAT_183443126 = '\x01';
  }
  pSVar5 = Slicer2D_Slicer2DSettings_TypeInfo->static_fields->profile;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pSVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    pSVar3 = (Slicer2D_Slicer2DSettingsProfile_o *)
             UnityEngine_Resources__Load(StringLiteral_5003,(MethodInfo *)0x0);
    pSVar5 = (Slicer2D_Slicer2DSettingsProfile_o *)0x0;
    if (pSVar3 == (Slicer2D_Slicer2DSettingsProfile_o *)0x0) {
      Slicer2D_Slicer2DSettings_TypeInfo->static_fields->profile =
           (Slicer2D_Slicer2DSettingsProfile_o *)0x0;
    }
    else {
      bVar1 = (Slicer2D_Slicer2DSettingsProfile_TypeInfo->_2).naturalAligment;
      if (((pSVar3->klass->_2).naturalAligment < bVar1) ||
         (bVar2 = true,
         (pSVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
         (Il2CppClass *)Slicer2D_Slicer2DSettingsProfile_TypeInfo)) {
        bVar2 = false;
      }
      pSVar4 = pSVar5;
      if (bVar2) {
        pSVar4 = pSVar3;
      }
      Slicer2D_Slicer2DSettings_TypeInfo->static_fields->profile = pSVar4;
      bVar1 = (Slicer2D_Slicer2DSettingsProfile_TypeInfo->_2).naturalAligment;
      if (((pSVar3->klass->_2).naturalAligment < bVar1) ||
         (bVar2 = true,
         (pSVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
         (Il2CppClass *)Slicer2D_Slicer2DSettingsProfile_TypeInfo)) {
        bVar2 = false;
      }
      if (bVar2) {
        pSVar5 = pSVar3;
      }
    }
    thunk_FUN_180331db0(Slicer2D_Slicer2DSettings_TypeInfo->static_fields,pSVar5);
  }
  return Slicer2D_Slicer2DSettings_TypeInfo->static_fields->profile;
}

/* ==================== Slicer2D.Slicer2DSettings :: public static bool GetBatching(bool setting) { } | RVA 0x683700 | VA 0x180683700 | Ghidra 函数: Slicer2D.Slicer2DSettings$$GetBatching ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Slicer2D_Slicer2DSettings__GetBatching(bool setting,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  Slicer2D_Slicer2DSettingsProfile_o *x;
  
  if (DAT_183443127 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0();
    DAT_183443127 = '\x01';
  }
  x = Slicer2D_Slicer2DSettings__GetProfile((MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__LogWarning((Il2CppObject *)StringLiteral_4996,(MethodInfo *)0x0);
    return setting;
  }
  if (x == (Slicer2D_Slicer2DSettingsProfile_o *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    uVar4 = (*pcVar2)();
    return (bool)uVar4;
  }
  iVar1 = (x->fields).batching;
  if (iVar1 == 1) {
    return true;
  }
  if (iVar1 == 2) {
    setting = false;
  }
  return setting;
}

/* ==================== Slicer2D.Slicer2DSettings :: public static Slicer2D.CenterOfSliceTransform GetCenterOfSliceTransform(Slicer2D.CenterOfSliceTransform setting) { } | RVA 0x6837E0 | VA 0x1806837E0 | Ghidra 函数: Slicer2D.Slicer2DSettings$$GetCenterOfSliceTransform ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Slicer2D_Slicer2DSettings__GetCenterOfSliceTransform(int32_t setting,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  Slicer2D_Slicer2DSettingsProfile_o *x;
  
  if (DAT_183443128 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0();
    DAT_183443128 = '\x01';
  }
  x = Slicer2D_Slicer2DSettings__GetProfile((MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__LogWarning((Il2CppObject *)StringLiteral_4996,(MethodInfo *)0x0);
  }
  else {
    if (x == (Slicer2D_Slicer2DSettingsProfile_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      iVar3 = (*pcVar1)();
      return iVar3;
    }
    if ((x->fields).centerOfSliceTransform != 0) {
      return (x->fields).centerOfSliceTransform + -1;
    }
  }
  return setting;
}

/* ==================== Slicer2D.Slicer2DSettings :: public static PolygonTriangulator2D.Triangulation GetTriangulation(PolygonTriangulator2D.Triangulation setting) { } | RVA 0x683D10 | VA 0x180683D10 | Ghidra 函数: Slicer2D.Slicer2DSettings$$GetTriangulation ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Slicer2D_Slicer2DSettings__GetTriangulation(int32_t setting,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  Slicer2D_Slicer2DSettingsProfile_o *x;
  
  if (DAT_183443129 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0();
    DAT_183443129 = '\x01';
  }
  x = Slicer2D_Slicer2DSettings__GetProfile((MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__LogWarning((Il2CppObject *)StringLiteral_4996,(MethodInfo *)0x0);
  }
  else {
    if (x == (Slicer2D_Slicer2DSettingsProfile_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      iVar3 = (*pcVar1)();
      return iVar3;
    }
    if ((x->fields).triangulation != 0) {
      return (x->fields).triangulation + -1;
    }
  }
  return setting;
}

/* ==================== Slicer2D.Slicer2DSettings :: public static Slicer2D.InstantiationMethod GetComponentsCopy(Slicer2D.InstantiationMethod setting) { } | RVA 0x6838B0 | VA 0x1806838B0 | Ghidra 函数: Slicer2D.Slicer2DSettings$$GetComponentsCopy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Slicer2D_Slicer2DSettings__GetComponentsCopy(int32_t setting,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  Slicer2D_Slicer2DSettingsProfile_o *x;
  
  if (DAT_18344312a == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0();
    DAT_18344312a = '\x01';
  }
  x = Slicer2D_Slicer2DSettings__GetProfile((MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__LogWarning((Il2CppObject *)StringLiteral_4996,(MethodInfo *)0x0);
  }
  else {
    if (x == (Slicer2D_Slicer2DSettingsProfile_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      iVar3 = (*pcVar1)();
      return iVar3;
    }
    if ((x->fields).componentsCopy != 0) {
      return (x->fields).componentsCopy + -1;
    }
  }
  return setting;
}

/* ==================== Slicer2D.Slicer2DSettings :: public static float GetGarbageCollector() { } | RVA 0x683A30 | VA 0x180683A30 | Ghidra 函数: Slicer2D.Slicer2DSettings$$GetGarbageCollector ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Slicer2D_Slicer2DSettings__GetGarbageCollector(MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  Slicer2D_Slicer2DSettingsProfile_o *x;
  float fVar3;
  
  if (DAT_18344312b == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0();
    DAT_18344312b = '\x01';
  }
  x = Slicer2D_Slicer2DSettings__GetProfile((MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__LogWarning((Il2CppObject *)StringLiteral_4996,(MethodInfo *)0x0);
  }
  else {
    if (x == (Slicer2D_Slicer2DSettingsProfile_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      fVar3 = (float)(*pcVar1)();
      return fVar3;
    }
    if ((x->fields).garbageCollector != bVar2) {
      return (x->fields).garbageCollectorSize;
    }
  }
  return -1.0;
}

/* ==================== Slicer2D.Slicer2DSettings :: public static Slicer2DSettings.RenderingPipeline GetRenderingPipeline() { } | RVA 0x683C60 | VA 0x180683C60 | Ghidra 函数: Slicer2D.Slicer2DSettings$$GetRenderingPipeline ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Slicer2D_Slicer2DSettings__GetRenderingPipeline(MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  Slicer2D_Slicer2DSettingsProfile_o *x;
  
  if (DAT_18344312c == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0();
    DAT_18344312c = '\x01';
  }
  x = Slicer2D_Slicer2DSettings__GetProfile((MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    if (x != (Slicer2D_Slicer2DSettingsProfile_o *)0x0) {
      return (x->fields).renderingPipeline;
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    iVar3 = (*pcVar1)();
    return iVar3;
  }
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Debug__LogWarning((Il2CppObject *)StringLiteral_4996,(MethodInfo *)0x0);
  return 0;
}

/* ==================== Slicer2D.Slicer2DSettings :: public static int GetExplosionSlices() { } | RVA 0x683980 | VA 0x180683980 | Ghidra 函数: Slicer2D.Slicer2DSettings$$GetExplosionSlices ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Slicer2D_Slicer2DSettings__GetExplosionSlices(MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  Slicer2D_Slicer2DSettingsProfile_o *x;
  
  if (DAT_18344312d == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0();
    DAT_18344312d = '\x01';
  }
  x = Slicer2D_Slicer2DSettings__GetProfile((MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    if (x != (Slicer2D_Slicer2DSettingsProfile_o *)0x0) {
      return (x->fields).explosionPieces;
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    iVar3 = (*pcVar1)();
    return iVar3;
  }
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Debug__LogWarning((Il2CppObject *)StringLiteral_4996,(MethodInfo *)0x0);
  return 2;
}

/* ==================== Slicer2D.Slicer2DSettings :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
