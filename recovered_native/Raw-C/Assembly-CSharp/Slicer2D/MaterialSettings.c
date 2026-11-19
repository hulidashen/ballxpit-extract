/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.MaterialSettings :: public MaterialSettings Copy() { } | RVA 0x696330 | VA 0x180696330 | Ghidra 函数: Slicer2D.MaterialSettings$$Copy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slicer2D_MaterialSettings_o *
Slicer2D_MaterialSettings__Copy(Slicer2D_MaterialSettings_o *__this,MethodInfo *method)

{
  float fVar1;
  Slicer2D_MaterialSettings_o *msg;
  
  if (DAT_18344317f == '\0') {
    FUN_1802b54c0(&Slicer2D_MaterialSettings_TypeInfo);
    DAT_18344317f = '\x01';
  }
  msg = (Slicer2D_MaterialSettings_o *)thunk_FUN_1802f0450(Slicer2D_MaterialSettings_TypeInfo);
  (msg->fields).scale.fields.x = 1.0;
  (msg->fields).scale.fields.y = 1.0;
  if (DAT_183441d87 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d87 = '\x01';
  }
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  (msg->fields).offset.fields.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x
  ;
  (msg->fields).offset.fields.y = fVar1;
  (msg->fields).depth = 1.0;
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  fVar1 = (__this->fields).offset.fields.x;
  (msg->fields).offset.fields.y = (__this->fields).offset.fields.y;
  (msg->fields).offset.fields.x = fVar1;
  fVar1 = (__this->fields).scale.fields.x;
  (msg->fields).scale.fields.y = (__this->fields).scale.fields.y;
  (msg->fields).scale.fields.x = fVar1;
  (msg->fields).material = (__this->fields).material;
  thunk_FUN_180331db0(&(msg->fields).material);
  (msg->fields).sideMaterial = (__this->fields).sideMaterial;
  thunk_FUN_180331db0(&(msg->fields).sideMaterial);
  (msg->fields).triangulation = (__this->fields).triangulation;
  (msg->fields).batchMaterial = (__this->fields).batchMaterial;
  return msg;
}

/* ==================== Slicer2D.MaterialSettings :: public void CreateMesh(GameObject gameObject, Polygon2D polygon) { } | RVA 0x696430 | VA 0x180696430 | Ghidra 函数: Slicer2D.MaterialSettings$$CreateMesh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_MaterialSettings__CreateMesh
               (Slicer2D_MaterialSettings_o *__this,UnityEngine_GameObject_o *gameObject,
               Polygon2D_o *polygon,MethodInfo *method)

{
  UnityEngine_Material_o *source;
  code *pcVar1;
  UnityEngine_Vector2_Fields UVOffset;
  UnityEngine_Vector2_Fields UVScale;
  bool bVar2;
  int32_t triangulation;
  UnityEngine_Renderer_o *__this_00;
  UnityEngine_Material_o *pUVar3;
  
  if (DAT_183443180 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<MeshRenderer>__);
    FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443180 = '\x01';
  }
  UVScale = (__this->fields).scale.fields;
  UVOffset = (__this->fields).offset.fields;
  triangulation =
       Slicer2D_Slicer2DSettings__GetTriangulation((__this->fields).triangulation,(MethodInfo *)0x0)
  ;
  if (polygon == (Polygon2D_o *)0x0) {
LAB_1806965a4:
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  Polygon2D__CreateMesh
            (polygon,gameObject,(UnityEngine_Vector2_o)UVScale,(UnityEngine_Vector2_o)UVOffset,
             triangulation,(MethodInfo *)0x0);
  pUVar3 = (__this->fields).material;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pUVar3,(MethodInfo *)0x0);
  if (bVar2) {
    if (gameObject == (UnityEngine_GameObject_o *)0x0) goto LAB_1806965a4;
    __this_00 = (UnityEngine_Renderer_o *)
                UnityEngine_GameObject__GetComponent<object>
                          (gameObject,
                           (MethodInfo_9017D0 *)
                           Method_UnityEngine_GameObject_GetComponent<MeshRenderer>__);
    bVar2 = Slicer2D_Slicer2DSettings__GetBatching((__this->fields).batchMaterial,(MethodInfo *)0x0)
    ;
    if (bVar2) {
      Slicer2DProfiler__IncBatchingApplied((MethodInfo *)0x0);
      if (__this_00 == (UnityEngine_Renderer_o *)0x0) goto LAB_1806965a4;
      pUVar3 = (__this->fields).material;
    }
    else {
      source = (__this->fields).material;
      pUVar3 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
      UnityEngine_Material___ctor(pUVar3,source,(MethodInfo *)0x0);
      if (__this_00 == (UnityEngine_Renderer_o *)0x0) goto LAB_1806965a4;
    }
    UnityEngine_Renderer__SetMaterial__ICF3(__this_00,pUVar3,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== Slicer2D.MaterialSettings :: public PolygonTriangulator2D.Triangulation GetTriangulation() { } | RVA 0x6965B0 | VA 0x1806965B0 | Ghidra 函数: Slicer2D.MaterialSettings$$GetTriangulation ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Slicer2D_MaterialSettings__GetTriangulation
                  (Slicer2D_MaterialSettings_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = Slicer2D_Slicer2DSettings__GetTriangulation
                    ((__this->fields).triangulation,(MethodInfo *)0x0);
  return iVar1;
}

/* ==================== Slicer2D.MaterialSettings :: public void .ctor() { } | RVA 0x6965C0 | VA 0x1806965C0 | Ghidra 函数: Slicer2D.MaterialSettings$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_MaterialSettings___ctor(Slicer2D_MaterialSettings_o *__this,MethodInfo *method)

{
  float fVar1;
  
  (__this->fields).scale.fields.x = 1.0;
  (__this->fields).scale.fields.y = 1.0;
  if (DAT_183441d87 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d87 = '\x01';
  }
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  (__this->fields).offset.fields.x =
       (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  (__this->fields).offset.fields.y = fVar1;
  (__this->fields).depth = 1.0;
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
