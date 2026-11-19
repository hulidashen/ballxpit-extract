/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.ShapeFill :: public void Awake() { } | RVA 0x677CD0 | VA 0x180677CD0 | Ghidra 函数: Slicer2D.ShapeFill$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_ShapeFill__Awake(Slicer2D_ShapeFill_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  System_Collections_Generic_List_Vector2D__o *pSVar3;
  code *pcVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  Polygon2D_o *__this_00;
  UnityEngine_Rect_o *pUVar10;
  Vector2D_o *__this_01;
  float fVar11;
  float fVar12;
  UnityEngine_Rect_o aUStack_b8 [11];
  
  if (DAT_183443133 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_183443133 = '\x01';
  }
  __this_00 = Slicer2D_ShapeFill__GetPolygon(__this,(MethodInfo *)0x0);
  if (__this_00 == (Polygon2D_o *)0x0) {
LAB_180677ec8:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  pUVar10 = Polygon2D__GetBounds(aUStack_b8,__this_00,(MethodInfo *)0x0);
  fVar5 = (pUVar10->fields).m_XMin;
  fVar6 = (pUVar10->fields).m_YMin;
  fVar7 = (pUVar10->fields).m_Width;
  fVar8 = (pUVar10->fields).m_Height;
  iVar1 = (__this->fields).gridWidth;
  iVar2 = (__this->fields).gridHeight;
  fVar12 = 0.0;
  aUStack_b8[0].fields.m_XMin = fVar5;
  aUStack_b8[0].fields.m_YMin = fVar6;
  aUStack_b8[0].fields.m_Width = fVar7;
  aUStack_b8[0].fields.m_Height = fVar8;
  if (0.0 <= fVar7) {
    do {
      fVar11 = 0.0;
      if (0.0 <= fVar8) {
        do {
          __this_01 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
          Vector2D___ctor__ICF2
                    (__this_01,(double)(fVar5 + fVar12),(double)(fVar6 + fVar11),(MethodInfo *)0x0);
          bVar9 = Polygon2D__PointInPoly(__this_00,__this_01,(MethodInfo *)0x0);
          if (bVar9) {
            pSVar3 = (__this->fields).pointsIn;
            if (pSVar3 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_180677ec8;
            FUN_180001f30(pSVar3,__this_01);
          }
          fVar11 = fVar11 + fVar8 / (float)iVar2;
        } while (fVar11 <= fVar8);
      }
      fVar12 = fVar12 + fVar7 / (float)iVar1;
    } while (fVar12 <= fVar7);
  }
  return;
}

/* ==================== Slicer2D.ShapeFill :: public void Update() { } | RVA 0x678230 | VA 0x180678230 | Ghidra 函数: Slicer2D.ShapeFill$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_ShapeFill__Update(Slicer2D_ShapeFill_o *__this,MethodInfo *method)

{
  if ((__this->fields).visualisation != false) {
    Slicer2D_ShapeDraw__DrawFill(__this,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== Slicer2D.ShapeFill :: public void OnGUI() { } | RVA 0x678000 | VA 0x180678000 | Ghidra 函数: Slicer2D.ShapeFill$$OnGUI ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_ShapeFill__OnGUI(Slicer2D_ShapeFill_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *pSVar1;
  code *pcVar2;
  Slicer2D_ShapeFillResult_o *__this_00;
  System_String_o *pSVar3;
  System_String_array *values;
  int aiStackX_8 [2];
  UnityEngine_Rect_o UStack_18;
  
  if (DAT_183443134 == '\0') {
    FUN_1802b54c0(&UnityEngine_GUI_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Slicer2D_ShapeFillResult_TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_3995);
    FUN_1802b54c0(&StringLiteral_4002);
    FUN_1802b54c0(&StringLiteral_7507);
    FUN_1802b54c0(&StringLiteral_3686);
    DAT_183443134 = '\x01';
  }
  if ((__this->fields).guiInfo == false) {
    return;
  }
  __this_00 = (Slicer2D_ShapeFillResult_o *)thunk_FUN_1802f0450(Slicer2D_ShapeFillResult_TypeInfo);
  Slicer2D_ShapeFillResult___ctor(__this_00,__this,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).pointsIn;
  if (pSVar1 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
    aiStackX_8[0] = (pSVar1->fields)._size;
    pSVar3 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
    pSVar3 = System_String__Concat(StringLiteral_3995,pSVar3,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_GUI_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UStack_18.fields.m_XMin = 0.0;
    UStack_18.fields.m_YMin = 0.0;
    UStack_18.fields.m_Width = 500.0;
    UStack_18.fields.m_Height = 500.0;
    UnityEngine_GUI__Label(&UStack_18,pSVar3,(MethodInfo *)0x0);
    values = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
    if (values != (System_String_array *)0x0) {
      if (*(int *)&values->max_length != 0) {
        values->m_Items[0] = StringLiteral_4002;
        thunk_FUN_180331db0(values->m_Items);
        if (__this_00 == (Slicer2D_ShapeFillResult_o *)0x0) goto LAB_180678216;
        pSVar3 = System_Int32__ToString((int)__this_00 + 0x14,(MethodInfo *)0x0);
        if (1 < *(uint *)&values->max_length) {
          values->m_Items[1] = pSVar3;
          thunk_FUN_180331db0(values->m_Items + 1,pSVar3);
          if (2 < *(uint *)&values->max_length) {
            values->m_Items[2] = StringLiteral_3686;
            thunk_FUN_180331db0(values->m_Items + 2);
            aiStackX_8[0] = (int)((__this_00->fields).percentage * 100.0);
            pSVar3 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
            if (3 < *(uint *)&values->max_length) {
              values->m_Items[3] = pSVar3;
              thunk_FUN_180331db0(values->m_Items + 3,pSVar3);
              if (4 < *(uint *)&values->max_length) {
                values->m_Items[4] = StringLiteral_7507;
                thunk_FUN_180331db0(values->m_Items + 4);
                pSVar3 = System_String__Concat(values,(MethodInfo *)0x0);
                UStack_18.fields.m_XMin = 0.0;
                UStack_18.fields.m_YMin = 20.0;
                UStack_18.fields.m_Width = 500.0;
                UStack_18.fields.m_Height = 500.0;
                UnityEngine_GUI__Label(&UStack_18,pSVar3,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
LAB_180678216:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Slicer2D.ShapeFill :: public Polygon2D GetWorldPolygon() { } | RVA 0x677F50 | VA 0x180677F50 | Ghidra 函数: Slicer2D.ShapeFill$$GetWorldPolygon ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2D_o * Slicer2D_ShapeFill__GetWorldPolygon(Slicer2D_ShapeFill_o *__this,MethodInfo *method)

{
  ShapeMovement_o *pSVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  Polygon2D_o *pPVar4;
  
  pSVar1 = (__this->fields).movement;
  pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (pSVar1 != (ShapeMovement_o *)0x0) {
    ShapeMovement__Update(pSVar1,pUVar3,(MethodInfo *)0x0);
    pSVar1 = (__this->fields).movement;
    if (pSVar1 != (ShapeMovement_o *)0x0) {
      if ((pSVar1->fields).update != false) {
        (pSVar1->fields).update = false;
        (__this->fields).polygon_world = (Polygon2D_o *)0x0;
        thunk_FUN_180331db0(&(__this->fields).polygon_world);
      }
      if ((__this->fields).polygon_world == (Polygon2D_o *)0x0) {
        pPVar4 = Slicer2D_ShapeFill__GetPolygon(__this,(MethodInfo *)0x0);
        pUVar3 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pPVar4 == (Polygon2D_o *)0x0) goto LAB_180677ff5;
        pPVar4 = Polygon2D__ToWorldSpace(pPVar4,pUVar3,(MethodInfo *)0x0);
        (__this->fields).polygon_world = pPVar4;
        thunk_FUN_180331db0(&(__this->fields).polygon_world,pPVar4);
      }
      return (__this->fields).polygon_world;
    }
  }
LAB_180677ff5:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pPVar4 = (Polygon2D_o *)(*pcVar2)();
  return pPVar4;
}

/* ==================== Slicer2D.ShapeFill :: public Polygon2D GetPolygon() { } | RVA 0x677ED0 | VA 0x180677ED0 | Ghidra 函数: Slicer2D.ShapeFill$$GetPolygon ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2D_o * Slicer2D_ShapeFill__GetPolygon(Slicer2D_ShapeFill_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_List_Polygon2D__o *__this_00;
  Polygon2D_o *pPVar2;
  
  if (DAT_183443135 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
    DAT_183443135 = '\x01';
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

/* ==================== Slicer2D.ShapeFill :: public void .ctor() { } | RVA 0x678240 | VA 0x180678240 | Ghidra 函数: Slicer2D.ShapeFill$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_ShapeFill___ctor(Slicer2D_ShapeFill_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *__this_00;
  ShapeMovement_o *__this_01;
  
  if (DAT_183443136 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    FUN_1802b54c0(&ShapeMovement_TypeInfo);
    DAT_183443136 = '\x01';
  }
  (__this->fields).gridWidth = 10;
  (__this->fields).gridHeight = 10;
  __this_00 = (System_Collections_Generic_List_Vector2D__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  (__this->fields).pointsIn = __this_00;
  thunk_FUN_180331db0(&(__this->fields).pointsIn);
  __this_01 = (ShapeMovement_o *)thunk_FUN_1802f0450(ShapeMovement_TypeInfo);
  ShapeMovement___ctor__ICF2(__this_01,(MethodInfo *)0x0);
  (__this->fields).movement = __this_01;
  thunk_FUN_180331db0(&(__this->fields).movement);
  (__this->fields).visualisation = true;
  (__this->fields).guiInfo = true;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
