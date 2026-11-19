/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.ColliderLineRenderer2D :: public SmartMaterial GetMaterial() { } | RVA 0x6856D0 | VA 0x1806856D0 | Ghidra 函数: Slicer2D.ColliderLineRenderer2D$$GetMaterial ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slicer2D_SmartMaterial_o *
Slicer2D_ColliderLineRenderer2D__GetMaterial
          (Slicer2D_ColliderLineRenderer2D_o *__this,MethodInfo *method)

{
  UnityEngine_Material_o *x;
  bool bVar1;
  Slicer2D_SmartMaterial_o *met;
  Slicer2D_SmartMaterial_o *__this_00;
  
  if (DAT_183443157 == '\0') {
    FUN_1802b54c0();
    DAT_183443157 = '\x01';
  }
  if ((__this->fields).material != (Slicer2D_SmartMaterial_o *)0x0) {
    x = (((__this->fields).material)->fields).material;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar1 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar1) goto LAB_18068578c;
  }
  if (DAT_183443164 == '\0') {
    FUN_1802b54c0();
    DAT_183443164 = '\x01';
  }
  met = Slicer2D_MaterialManager__GetVertexLit((MethodInfo *)0x0);
  __this_00 = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
  Slicer2D_SmartMaterial___ctor(__this_00,met,(MethodInfo *)0x0);
  (__this->fields).material = __this_00;
  thunk_FUN_180331db0(&(__this->fields).material,__this_00);
LAB_18068578c:
  return (__this->fields).material;
}

/* ==================== Slicer2D.ColliderLineRenderer2D :: public SmartMaterial GetStaticMaterial() { } | RVA 0x685820 | VA 0x180685820 | Ghidra 函数: Slicer2D.ColliderLineRenderer2D$$GetStaticMaterial ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slicer2D_SmartMaterial_o *
Slicer2D_ColliderLineRenderer2D__GetStaticMaterial
          (Slicer2D_ColliderLineRenderer2D_o *__this,MethodInfo *method)

{
  UnityEngine_Material_o *x;
  code *pcVar1;
  bool bVar2;
  Slicer2D_SmartMaterial_o *pSVar3;
  Slicer2D_SmartMaterial_o *__this_00;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_183443158 == '\0') {
    FUN_1802b54c0(&Slicer2D_ColliderLineRenderer2D_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443158 = '\x01';
  }
  if (Slicer2D_ColliderLineRenderer2D_TypeInfo->static_fields->staticMaterial !=
      (Slicer2D_SmartMaterial_o *)0x0) {
    x = (Slicer2D_ColliderLineRenderer2D_TypeInfo->static_fields->staticMaterial->fields).material;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar2) goto LAB_18068593b;
  }
  if (DAT_183443164 == '\0') {
    FUN_1802b54c0();
    DAT_183443164 = '\x01';
  }
  pSVar3 = Slicer2D_MaterialManager__GetVertexLit((MethodInfo *)0x0);
  __this_00 = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
  Slicer2D_SmartMaterial___ctor(__this_00,pSVar3,(MethodInfo *)0x0);
  Slicer2D_ColliderLineRenderer2D_TypeInfo->static_fields->staticMaterial = __this_00;
  thunk_FUN_180331db0(Slicer2D_ColliderLineRenderer2D_TypeInfo->static_fields,__this_00);
  pSVar3 = Slicer2D_ColliderLineRenderer2D_TypeInfo->static_fields->staticMaterial;
  if (pSVar3 == (Slicer2D_SmartMaterial_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    pSVar3 = (Slicer2D_SmartMaterial_o *)(*pcVar1)();
    return pSVar3;
  }
  UStack_18.fields.r = 0.0;
  UStack_18.fields.g = 0.0;
  UStack_18.fields.b = 0.0;
  UStack_18.fields.a = 1.0;
  Slicer2D_SmartMaterial__SetColor(pSVar3,&UStack_18,(MethodInfo *)0x0);
LAB_18068593b:
  return Slicer2D_ColliderLineRenderer2D_TypeInfo->static_fields->staticMaterial;
}

/* ==================== Slicer2D.ColliderLineRenderer2D :: private void Start() { } | RVA 0x685960 | VA 0x180685960 | Ghidra 函数: Slicer2D.ColliderLineRenderer2D$$Start__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_ColliderLineRenderer2D__Start__ICF2
               (Slicer2D_ColliderLineRenderer2D_o *__this,MethodInfo *method)

{
  (__this->fields).polygon = (Polygon2D_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).polygon);
  Slicer2D_ColliderLineRenderer2D__GenerateMesh(__this,(MethodInfo *)0x0);
  Slicer2D_ColliderLineRenderer2D__Draw(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Slicer2D.ColliderLineRenderer2D :: private void OnDestroy() { } | RVA 0x6859F0 | VA 0x1806859F0 | Ghidra 函数: Slicer2D.ColliderLineRenderer2D$$OnDestroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_ColliderLineRenderer2D__OnDestroy
               (Slicer2D_ColliderLineRenderer2D_o *__this,MethodInfo *method)

{
  Slicer2D_VisualMesh_o *pSVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *pUVar4;
  
  if (DAT_183443159 == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443159 = '\x01';
  }
  if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Application__get_isPlaying((MethodInfo *)0x0);
  if (!bVar3) {
    return;
  }
  pSVar1 = (__this->fields).visualMesh;
  if (pSVar1 != (Slicer2D_VisualMesh_o *)0x0) {
    pUVar4 = (UnityEngine_Object_o *)Slicer2D_VisualMesh__GetMesh(pSVar1,0,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality(pUVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar3) {
      return;
    }
    pSVar1 = (__this->fields).visualMesh;
    if (pSVar1 != (Slicer2D_VisualMesh_o *)0x0) {
      pUVar4 = (UnityEngine_Object_o *)Slicer2D_VisualMesh__GetMesh(pSVar1,0,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Object__Destroy(pUVar4,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Slicer2D.ColliderLineRenderer2D :: public void LateUpdate() { } | RVA 0x6859A0 | VA 0x1806859A0 | Ghidra 函数: Slicer2D.ColliderLineRenderer2D$$LateUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_ColliderLineRenderer2D__LateUpdate
               (Slicer2D_ColliderLineRenderer2D_o *__this,MethodInfo *method)

{
  float *pfVar1;
  
  if ((__this->fields).lineWidth != (__this->fields).lineWidthSet) {
    pfVar1 = &(__this->fields).lineWidth;
    if (*pfVar1 <= 0.01 && *pfVar1 != 0.01) {
      (__this->fields).lineWidth = 0.01;
    }
    Slicer2D_ColliderLineRenderer2D__GenerateMesh(__this,(MethodInfo *)0x0);
  }
  Slicer2D_ColliderLineRenderer2D__Draw(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Slicer2D.ColliderLineRenderer2D :: public Polygon2D GetPolygon() { } | RVA 0x6857A0 | VA 0x1806857A0 | Ghidra 函数: Slicer2D.ColliderLineRenderer2D$$GetPolygon ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2D_o *
Slicer2D_ColliderLineRenderer2D__GetPolygon
          (Slicer2D_ColliderLineRenderer2D_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_List_Polygon2D__o *__this_00;
  Polygon2D_o *pPVar2;
  
  if (DAT_18344315a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
    DAT_18344315a = '\x01';
  }
  if ((__this->fields).polygon == (Polygon2D_o *)0x0) {
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    __this_00 = Polygon2DList__CreateFromGameObject(gameObject,(MethodInfo *)0x0);
    if (__this_00 == (System_Collections_Generic_List_Polygon2D__o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      pPVar2 = (Polygon2D_o *)(*pcVar1)();
      return pPVar2;
    }
    pPVar2 = (Polygon2D_o *)
             System_Collections_Generic_List<long>__get_Item__ICF2
                       ((System_Collections_Generic_List_long__o *)__this_00,0,
                        (MethodInfo_1370710 *)
                        Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
    (__this->fields).polygon = pPVar2;
    thunk_FUN_180331db0(&(__this->fields).polygon,pPVar2);
  }
  return (__this->fields).polygon;
}

/* ==================== Slicer2D.ColliderLineRenderer2D :: public void GenerateMesh() { } | RVA 0x6855E0 | VA 0x1806855E0 | Ghidra 函数: Slicer2D.ColliderLineRenderer2D$$GenerateMesh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_ColliderLineRenderer2D__GenerateMesh
               (Slicer2D_ColliderLineRenderer2D_o *__this,MethodInfo *method)

{
  Slicer2D_VisualMesh_o *pSVar1;
  code *pcVar2;
  UnityEngine_Transform_o *transform;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_List_Polygon2D__o *__this_00;
  Polygon2D_o *pPVar3;
  
  pSVar1 = (__this->fields).visualMesh;
  (__this->fields).lineWidthSet = (__this->fields).lineWidth;
  transform = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (DAT_18344315a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
    DAT_18344315a = '\x01';
  }
  if ((__this->fields).polygon == (Polygon2D_o *)0x0) {
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    __this_00 = Polygon2DList__CreateFromGameObject(gameObject,(MethodInfo *)0x0);
    if (__this_00 == (System_Collections_Generic_List_Polygon2D__o *)0x0) goto LAB_1806856c0;
    pPVar3 = (Polygon2D_o *)
             System_Collections_Generic_List<long>__get_Item__ICF2
                       ((System_Collections_Generic_List_long__o *)__this_00,0,
                        (MethodInfo_1370710 *)
                        Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
    (__this->fields).polygon = pPVar3;
    thunk_FUN_180331db0(&(__this->fields).polygon,pPVar3);
  }
  if (pSVar1 != (Slicer2D_VisualMesh_o *)0x0) {
    Slicer2D_VisualMesh__CreatePolygon
              (pSVar1,transform,(__this->fields).polygon,-0.01,(__this->fields).lineWidth,
               (__this->fields).drawEdgeCollider == false,(MethodInfo *)0x0);
    pSVar1 = (__this->fields).visualMesh;
    if (pSVar1 != (Slicer2D_VisualMesh_o *)0x0) {
      Slicer2D_VisualMesh__Export(pSVar1,0,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1806856c0:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Slicer2D.ColliderLineRenderer2D :: public void Draw() { } | RVA 0x685380 | VA 0x180685380 | Ghidra 函数: Slicer2D.ColliderLineRenderer2D$$Draw ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_ColliderLineRenderer2D__Draw
               (Slicer2D_ColliderLineRenderer2D_o *__this,MethodInfo *method)

{
  UnityEngine_Material_o *pUVar1;
  Slicer2D_VisualMesh_o *__this_00;
  code *pcVar2;
  bool bVar3;
  Slicer2D_SmartMaterial_o *pSVar4;
  Slicer2D_SmartMaterial_o *pSVar5;
  UnityEngine_Transform_o *transform;
  UnityEngine_Color_o UStack_18;
  
  if ((__this->fields).customColor == false) {
    if (DAT_183443158 == '\0') {
      FUN_1802b54c0(&Slicer2D_ColliderLineRenderer2D_TypeInfo);
      FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
      DAT_183443158 = '\x01';
    }
    if (Slicer2D_ColliderLineRenderer2D_TypeInfo->static_fields->staticMaterial ==
        (Slicer2D_SmartMaterial_o *)0x0) {
LAB_180685409:
      if (DAT_183443164 == '\0') {
        FUN_1802b54c0();
        DAT_183443164 = '\x01';
      }
      pSVar4 = Slicer2D_MaterialManager__GetVertexLit((MethodInfo *)0x0);
      pSVar5 = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
      Slicer2D_SmartMaterial___ctor(pSVar5,pSVar4,(MethodInfo *)0x0);
      Slicer2D_ColliderLineRenderer2D_TypeInfo->static_fields->staticMaterial = pSVar5;
      thunk_FUN_180331db0(Slicer2D_ColliderLineRenderer2D_TypeInfo->static_fields,pSVar5);
      pSVar4 = Slicer2D_ColliderLineRenderer2D_TypeInfo->static_fields->staticMaterial;
      if (pSVar4 == (Slicer2D_SmartMaterial_o *)0x0) goto LAB_1806855cf;
      UStack_18.fields.r = 0.0;
      UStack_18.fields.g = 0.0;
      UStack_18.fields.b = 0.0;
      UStack_18.fields.a = 1.0;
      Slicer2D_SmartMaterial__SetColor(pSVar4,&UStack_18,(MethodInfo *)0x0);
    }
    else {
      pUVar1 = (Slicer2D_ColliderLineRenderer2D_TypeInfo->static_fields->staticMaterial->fields).
               material;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar3) goto LAB_180685409;
    }
    pSVar4 = Slicer2D_ColliderLineRenderer2D_TypeInfo->static_fields->staticMaterial;
    if (pSVar4 == (Slicer2D_SmartMaterial_o *)0x0) {
      return;
    }
  }
  else {
    if (DAT_183443157 == '\0') {
      FUN_1802b54c0();
      DAT_183443157 = '\x01';
    }
    if ((__this->fields).material == (Slicer2D_SmartMaterial_o *)0x0) {
LAB_180685551:
      if (DAT_183443164 == '\0') {
        FUN_1802b54c0();
        DAT_183443164 = '\x01';
      }
      pSVar4 = Slicer2D_MaterialManager__GetVertexLit((MethodInfo *)0x0);
      pSVar5 = (Slicer2D_SmartMaterial_o *)thunk_FUN_1802f0450(Slicer2D_SmartMaterial_TypeInfo);
      Slicer2D_SmartMaterial___ctor(pSVar5,pSVar4,(MethodInfo *)0x0);
      (__this->fields).material = pSVar5;
      thunk_FUN_180331db0(&(__this->fields).material,pSVar5);
    }
    else {
      pUVar1 = (((__this->fields).material)->fields).material;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar3) goto LAB_180685551;
    }
    pSVar4 = (__this->fields).material;
    if (pSVar4 == (Slicer2D_SmartMaterial_o *)0x0) {
      return;
    }
    UStack_18.fields.r = (__this->fields).color.fields.r;
    UStack_18.fields.g = (__this->fields).color.fields.g;
    UStack_18.fields.b = (__this->fields).color.fields.b;
    UStack_18.fields.a = (__this->fields).color.fields.a;
    Slicer2D_SmartMaterial__SetColor(pSVar4,&UStack_18,(MethodInfo *)0x0);
  }
  __this_00 = (__this->fields).visualMesh;
  transform = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (Slicer2D_VisualMesh_o *)0x0) {
    Slicer2D_VisualMesh__Draw(__this_00,transform,(pSVar4->fields).material,0,(MethodInfo *)0x0);
    return;
  }
LAB_1806855cf:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Slicer2D.ColliderLineRenderer2D :: public void .ctor() { } | RVA 0x685AE0 | VA 0x180685AE0 | Ghidra 函数: Slicer2D.ColliderLineRenderer2D$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_ColliderLineRenderer2D___ctor
               (Slicer2D_ColliderLineRenderer2D_o *__this,MethodInfo *method)

{
  Slicer2D_VisualMesh_o *__this_00;
  
  if (DAT_18344315b == '\0') {
    FUN_1802b54c0(&Slicer2D_VisualMesh_TypeInfo);
    DAT_18344315b = '\x01';
  }
  (__this->fields).color.fields.r = 1.0;
  (__this->fields).color.fields.g = 1.0;
  (__this->fields).color.fields.b = 1.0;
  (__this->fields).color.fields.a = 1.0;
  (__this->fields).lineWidth = 1.0;
  __this_00 = (Slicer2D_VisualMesh_o *)thunk_FUN_1802f0450(Slicer2D_VisualMesh_TypeInfo);
  Slicer2D_VisualMesh___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields).visualMesh = __this_00;
  thunk_FUN_180331db0(&(__this->fields).visualMesh);
  (__this->fields).lineWidthSet = 1.0;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
