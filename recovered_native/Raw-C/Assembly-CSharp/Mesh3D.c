/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Mesh3D :: private void Start() { } | RVA 0x5A2EC0 | VA 0x1805A2EC0 | Ghidra 函数: Mesh3D$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mesh3D__Start(Mesh3D_o *__this,MethodInfo *method)

{
  float zSize;
  UnityEngine_Material_o *x;
  code *pcVar1;
  UnityEngine_Vector2_Fields UVScale;
  bool bVar2;
  UnityEngine_GameObject_o *pUVar3;
  System_Collections_Generic_List_Polygon2D__o *__this_00;
  Polygon2D_o *__this_01;
  UnityEngine_Renderer_o *__this_02;
  
  if (DAT_1834429dd == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834429dd = '\x01';
  }
  pUVar3 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  __this_00 = Polygon2DList__CreateFromGameObject(pUVar3,(MethodInfo *)0x0);
  if (__this_00 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
    __this_01 = (Polygon2D_o *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)__this_00,0,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
    if (__this_01 != (Polygon2D_o *)0x0) {
      pUVar3 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      zSize = (__this->fields).size;
      if (DAT_183441d87 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
        DAT_183441d87 = '\x01';
      }
      UVScale = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields;
      if (DAT_183441d87 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
        DAT_183441d87 = '\x01';
      }
      Polygon2D__CreateMesh3D
                (__this_01,pUVar3,zSize,(UnityEngine_Vector2_o)UVScale,
                 (UnityEngine_Vector2_o)
                 (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields,
                 (__this->fields).zSize,(__this->fields).triangulation,(MethodInfo *)0x0);
      x = (__this->fields).material;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar2 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar2) {
        __this_02 = (UnityEngine_Renderer_o *)
                    UnityEngine_Component__GetComponent<object>
                              ((UnityEngine_Component_o *)__this,
                               (MethodInfo_8B6A30 *)
                               Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
        if (__this_02 == (UnityEngine_Renderer_o *)0x0) goto LAB_1805a30aa;
        UnityEngine_Renderer__SetMaterial__ICF3
                  (__this_02,(__this->fields).material,(MethodInfo *)0x0);
        UnityEngine_Renderer__set_sortingLayerName
                  (__this_02,(__this->fields).sortingLayerName,(MethodInfo *)0x0);
        UnityEngine_Renderer__set_sortingLayerID
                  (__this_02,(__this->fields).sortingLayerID,(MethodInfo *)0x0);
        UnityEngine_Renderer__set_sortingOrder
                  (__this_02,(__this->fields).sortingOrder,(MethodInfo *)0x0);
      }
    }
    return;
  }
LAB_1805a30aa:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Mesh3D :: public void .ctor() { } | RVA 0x5A30B0 | VA 0x1805A30B0 | Ghidra 函数: Mesh3D$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mesh3D___ctor(Mesh3D_o *__this,MethodInfo *method)

{
  (__this->fields).size = 1.0;
  (__this->fields).zSize = 1.0;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
