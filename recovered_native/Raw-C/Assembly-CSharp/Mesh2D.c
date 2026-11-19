/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Mesh2D :: public void Initialize() { } | RVA 0x5A2AE0 | VA 0x1805A2AE0 | Ghidra 函数: Mesh2D$$Initialize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mesh2D__Initialize(Mesh2D_o *__this,MethodInfo *method)

{
  UnityEngine_Material_o *x;
  UnityEngine_Renderer_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  System_Object_array *pSVar4;
  UnityEngine_GameObject_o *pUVar5;
  System_Collections_Generic_List_Polygon2D__o *__this_00;
  Polygon2D_o *__this_01;
  UnityEngine_MeshFilter_o *pUVar6;
  UnityEngine_MeshRenderer_o *pUVar7;
  
  if (DAT_1834429da == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MeshFilter>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponents<Mesh2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834429da = '\x01';
  }
  pSVar4 = UnityEngine_Component__GetComponents<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6FF0 *)Method_UnityEngine_Component_GetComponents<Mesh2D>__);
  if (pSVar4 == (System_Object_array *)0x0) {
LAB_1805a2c90:
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (*(int *)&pSVar4->max_length < 2) {
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    __this_00 = Polygon2DList__CreateFromGameObject(pUVar5,(MethodInfo *)0x0);
    if (__this_00 == (System_Collections_Generic_List_Polygon2D__o *)0x0) goto LAB_1805a2c90;
    __this_01 = (Polygon2D_o *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)__this_00,0,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
    if (__this_01 != (Polygon2D_o *)0x0) {
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      Polygon2D__CreateMesh
                (__this_01,pUVar5,(UnityEngine_Vector2_o)(__this->fields).materialScale.fields,
                 (UnityEngine_Vector2_o)(__this->fields).materialOffset.fields,
                 (__this->fields).triangulation,(MethodInfo *)0x0);
      pUVar6 = (UnityEngine_MeshFilter_o *)
               UnityEngine_Component__GetComponent<object>
                         ((UnityEngine_Component_o *)__this,
                          (MethodInfo_8B6A30 *)
                          Method_UnityEngine_Component_GetComponent<MeshFilter>__);
      (__this->fields).meshFilter = pUVar6;
      thunk_FUN_180331db0(&(__this->fields).meshFilter);
      x = (__this->fields).material;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar3) {
        pUVar7 = (UnityEngine_MeshRenderer_o *)
                 UnityEngine_Component__GetComponent<object>
                           ((UnityEngine_Component_o *)__this,
                            (MethodInfo_8B6A30 *)
                            Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
        (__this->fields).meshRenderer = pUVar7;
        thunk_FUN_180331db0(&(__this->fields).meshRenderer,pUVar7);
        pUVar1 = (UnityEngine_Renderer_o *)(__this->fields).meshRenderer;
        if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
          UnityEngine_Renderer__SetMaterial__ICF3
                    (pUVar1,(__this->fields).material,(MethodInfo *)0x0);
          pUVar1 = (UnityEngine_Renderer_o *)(__this->fields).meshRenderer;
          if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
            UnityEngine_Renderer__set_sortingLayerName
                      (pUVar1,(__this->fields).sortingLayerName,(MethodInfo *)0x0);
            pUVar1 = (UnityEngine_Renderer_o *)(__this->fields).meshRenderer;
            if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
              UnityEngine_Renderer__set_sortingOrder
                        (pUVar1,(__this->fields).sortingOrder,(MethodInfo *)0x0);
              return;
            }
          }
        }
        goto LAB_1805a2c90;
      }
    }
  }
  return;
}

/* ==================== Mesh2D :: private void Start() { } | RVA 0x5A2D70 | VA 0x1805A2D70 | Ghidra 函数: Mesh2D$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mesh2D__Start(Mesh2D_o *__this,MethodInfo *method)

{
  Mesh2D__Initialize(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Mesh2D :: private void Update() { } | RVA 0x5A2D80 | VA 0x1805A2D80 | Ghidra 函数: Mesh2D$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mesh2D__Update(Mesh2D_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Renderer_o *pUVar1;
  UnityEngine_Material_o *x_00;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Material_o *y;
  
  if (DAT_1834429db == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834429db = '\x01';
  }
  x = (UnityEngine_Object_o *)(__this->fields).meshRenderer;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pUVar1 = (UnityEngine_Renderer_o *)(__this->fields).meshRenderer;
    x_00 = (__this->fields).material;
    if (pUVar1 == (UnityEngine_Renderer_o *)0x0) {
LAB_1805a2e3b:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    y = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar1,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)y,(MethodInfo *)0x0);
    if (bVar3) {
      pUVar1 = (UnityEngine_Renderer_o *)(__this->fields).meshRenderer;
      if (pUVar1 == (UnityEngine_Renderer_o *)0x0) goto LAB_1805a2e3b;
      UnityEngine_Renderer__SetMaterial__ICF3(pUVar1,(__this->fields).material,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== Mesh2D :: public void OnDestroy() { } | RVA 0x5A2CA0 | VA 0x1805A2CA0 | Ghidra 函数: Mesh2D$$OnDestroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mesh2D__OnDestroy(Mesh2D_o *__this,MethodInfo *method)

{
  UnityEngine_MeshFilter_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *pUVar4;
  
  if (DAT_1834429dc == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834429dc = '\x01';
  }
  pUVar4 = (UnityEngine_Object_o *)(__this->fields).meshFilter;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality(pUVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pUVar1 = (__this->fields).meshFilter;
    if (pUVar1 == (UnityEngine_MeshFilter_o *)0x0) {
LAB_1805a2d69:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    pUVar4 = (UnityEngine_Object_o *)
             UnityEngine_MeshFilter__get_sharedMesh(pUVar1,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality(pUVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar3) {
      pUVar1 = (__this->fields).meshFilter;
      if (pUVar1 == (UnityEngine_MeshFilter_o *)0x0) goto LAB_1805a2d69;
      pUVar4 = (UnityEngine_Object_o *)
               UnityEngine_MeshFilter__get_sharedMesh(pUVar1,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Object__DestroyImmediate(pUVar4,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== Mesh2D :: public void .ctor() { } | RVA 0x5A2E50 | VA 0x1805A2E50 | Ghidra 函数: Mesh2D$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mesh2D___ctor(Mesh2D_o *__this,MethodInfo *method)

{
  float fVar1;
  
  (__this->fields).materialScale.fields.x = 1.0;
  (__this->fields).materialScale.fields.y = 1.0;
  if (DAT_183441d87 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d87 = '\x01';
  }
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  (__this->fields).materialOffset.fields.x =
       (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  (__this->fields).materialOffset.fields.y = fVar1;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
