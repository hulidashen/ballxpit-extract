/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.Slicer2DAutoComplete :: public static Pair2 GetPair(Pair2 pair, float distance) { } | RVA 0x67D510 | VA 0x18067D510 | Ghidra 函数: Slicer2D.Slicer2DAutoComplete$$GetPair ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Pair2_o * Slicer2D_Slicer2DAutoComplete__GetPair
                    (Pair2_o *__return_storage_ptr__,Pair2_o *pair,float distance,MethodInfo *method
                    )

{
  float fVar1;
  Slicer2D_Slicer2DShape_o *pSVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Vector2_o b;
  UnityEngine_Vector2_o UVar5;
  Vector2D_o *pVVar6;
  Slicer2D_Slicer2D_o *x;
  Slicer2D_Slicer2D_o *x_00;
  Polygon2D_o *pPVar7;
  Pair2D_o *pPVar8;
  System_Collections_Generic_List_Vector2D__o *pSVar9;
  UnityEngine_Vector2_Fields v;
  UnityEngine_Vector2_Fields v_00;
  Pair2_o *pPVar10;
  float rot;
  Pair2_Fields PStack_78;
  Pair2_Fields aPStack_68 [6];
  
  if (DAT_1834430c8 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Pair2_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    FUN_1802b54c0(&Vector2DList_TypeInfo);
    DAT_1834430c8 = '\x01';
  }
  PStack_78 = (Pair2_Fields)ZEXT816(0);
  aPStack_68[0] = (Pair2_Fields)ZEXT816(0);
  rot = Extensions_Vector2Extension__Atan2
                  ((UnityEngine_Vector2_o)(pair->fields).a.fields,
                   (UnityEngine_Vector2_o)(pair->fields).b.fields,(MethodInfo *)0x0);
  fVar1 = (pair->fields).b.fields.y;
  v_00 = (pair->fields).b.fields;
  v = (pair->fields).a.fields;
  b = Extensions_Vector2Extension__Push((pair->fields).a.fields,rot,distance,(MethodInfo *)0x0);
  UVar5.fields.y = fVar1;
  UVar5.fields.x = (pair->fields).b.fields.x;
  UVar5 = Extensions_Vector2Extension__Push
                    (UVar5,rot,(float)((uint)distance ^ 0x80000000),(MethodInfo *)0x0);
  pVVar6 = Extensions_Vector2Extension__ToVector2D
                     ((UnityEngine_Vector2_o)(pair->fields).a.fields,(MethodInfo *)0x0);
  if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  x = Slicer2D_Slicer2D__PointInSlicerComponent(pVVar6,(MethodInfo *)0x0);
  pVVar6 = Extensions_Vector2Extension__ToVector2D
                     ((UnityEngine_Vector2_o)(pair->fields).b.fields,(MethodInfo *)0x0);
  x_00 = Slicer2D_Slicer2D__PointInSlicerComponent(pVVar6,(MethodInfo *)0x0);
  if (*(int *)&(Pair2_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  Pair2___ctor__ICF4((Pair2_o *)&PStack_78,(UnityEngine_Vector2_o)(pair->fields).a.fields,b,
                     (MethodInfo *)0x0);
  Pair2___ctor__ICF4((Pair2_o *)aPStack_68,(UnityEngine_Vector2_o)(pair->fields).b.fields,UVar5,
                     (MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    if ((x == (Slicer2D_Slicer2D_o *)0x0) ||
       (pSVar2 = (x->fields).shape, pSVar2 == (Slicer2D_Slicer2DShape_o *)0x0)) goto LAB_18067d95f;
    pPVar7 = Slicer2D_Slicer2DShape__GetWorld(pSVar2,(MethodInfo *)0x0);
    if (*(int *)&(Pair2_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pPVar8 = Pair2__ToPair2D((Pair2_o *)&PStack_78,(MethodInfo *)0x0);
    if ((pPVar7 == (Polygon2D_o *)0x0) ||
       (pSVar9 = Polygon2D__GetListLineIntersectPoly(pPVar7,pPVar8,(MethodInfo *)0x0),
       pSVar9 == (System_Collections_Generic_List_Vector2D__o *)0x0)) goto LAB_18067d95f;
    if (0 < (pSVar9->fields)._size) {
      pVVar6 = Extensions_Vector2Extension__ToVector2D(b,(MethodInfo *)0x0);
      if (*(int *)&(Vector2DList_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar9 = Vector2DList__GetListSortedToPoint(pSVar9,pVVar6,(MethodInfo *)0x0);
      if ((pSVar9 == (System_Collections_Generic_List_Vector2D__o *)0x0) ||
         (pVVar6 = (Vector2D_o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar9,
                              (pSVar9->fields)._size + -1,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<Vector2D>_get_Item__),
         pVVar6 == (Vector2D_o *)0x0)) goto LAB_18067d95f;
      v = (UnityEngine_Vector2_Fields)Vector2D__ToVector2(pVVar6,(MethodInfo *)0x0);
      Extensions_Vector2Extension__Push((UnityEngine_Vector2_o)v,rot,0.05,(MethodInfo *)0x0);
    }
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar4) goto LAB_18067d90e;
  if ((x_00 != (Slicer2D_Slicer2D_o *)0x0) &&
     (pSVar2 = (x_00->fields).shape, pSVar2 != (Slicer2D_Slicer2DShape_o *)0x0)) {
    pPVar7 = Slicer2D_Slicer2DShape__GetWorld(pSVar2,(MethodInfo *)0x0);
    if (*(int *)&(Pair2_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pPVar8 = Pair2__ToPair2D((Pair2_o *)aPStack_68,(MethodInfo *)0x0);
    if ((pPVar7 != (Polygon2D_o *)0x0) &&
       (pSVar9 = Polygon2D__GetListLineIntersectPoly(pPVar7,pPVar8,(MethodInfo *)0x0),
       pSVar9 != (System_Collections_Generic_List_Vector2D__o *)0x0)) {
      if (0 < (pSVar9->fields)._size) {
        pVVar6 = Extensions_Vector2Extension__ToVector2D(UVar5,(MethodInfo *)0x0);
        if (*(int *)&(Vector2DList_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar9 = Vector2DList__GetListSortedToPoint(pSVar9,pVVar6,(MethodInfo *)0x0);
        if ((pSVar9 == (System_Collections_Generic_List_Vector2D__o *)0x0) ||
           (pVVar6 = (Vector2D_o *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar9,
                                (pSVar9->fields)._size + -1,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<Vector2D>_get_Item__),
           pVVar6 == (Vector2D_o *)0x0)) goto LAB_18067d95f;
        v_00 = (UnityEngine_Vector2_Fields)Vector2D__ToVector2(pVVar6,(MethodInfo *)0x0);
        Extensions_Vector2Extension__Push((UnityEngine_Vector2_o)v_00,rot,-0.05,(MethodInfo *)0x0);
      }
LAB_18067d90e:
      __return_storage_ptr__->fields = (Pair2_Fields)ZEXT816(0);
      Pair2___ctor__ICF4(__return_storage_ptr__,(UnityEngine_Vector2_o)v,(UnityEngine_Vector2_o)v_00
                         ,(MethodInfo *)0x0);
      return __return_storage_ptr__;
    }
  }
LAB_18067d95f:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pPVar10 = (Pair2_o *)(*pcVar3)();
  return pPVar10;
}

/* ==================== Slicer2D.Slicer2DAutoComplete :: public static Vector2List GetPoints(Vector2List list, float distance) { } | RVA 0x67D970 | VA 0x18067D970 | Ghidra 函数: Slicer2D.Slicer2DAutoComplete$$GetPoints ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Vector2List_o
Slicer2D_Slicer2DAutoComplete__GetPoints(Vector2List_o list,float distance,MethodInfo *method)

{
  Slicer2D_Slicer2DShape_o *pSVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  UnityEngine_Vector2_o UVar5;
  UnityEngine_Vector2_o UVar6;
  UnityEngine_Vector2_o UVar7;
  Vector2D_o *pVVar8;
  Slicer2D_Slicer2D_o *x;
  Slicer2D_Slicer2D_o *x_00;
  Polygon2D_o *pPVar9;
  Pair2D_o *pPVar10;
  System_Collections_Generic_List_Vector2D__o *pSVar11;
  Vector2D_o *pVVar12;
  Vector2List_o VVar13;
  float rot;
  float rot_00;
  Vector2List_o VStackX_8;
  Vector2List_o VStackX_20;
  Pair2_Fields PStack_98;
  Pair2_Fields aPStack_88 [7];
  
  VStackX_8.fields.points = list.fields.points;
  if (DAT_1834430c9 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Pair2_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    FUN_1802b54c0(&Vector2DList_TypeInfo);
    DAT_1834430c9 = '\x01';
  }
  PStack_98 = (Pair2_Fields)ZEXT816(0);
  aPStack_88[0] = (Pair2_Fields)ZEXT816(0);
  iVar4 = Vector2List__Count((Vector2List_o)&VStackX_8,(MethodInfo *)0x0);
  if (iVar4 < 2) {
    return (Vector2List_Fields)VStackX_8.fields.points;
  }
  VStackX_20 = Vector2List__Copy((Vector2List_o)&VStackX_8,(MethodInfo *)0x0);
  if (VStackX_8.fields.points != (System_Collections_Generic_List_Vector2__o *)0x0) {
    UVar5 = System_Collections_Generic_List<Vector2>__get_Item
                      ((System_Collections_Generic_List_Vector2__o *)VStackX_8.fields.points,0,
                       (MethodInfo_141EF40 *)
                       Method_System_Collections_Generic_List<Vector2>_get_Item__);
    if (VStackX_8.fields.points != (System_Collections_Generic_List_Vector2__o *)0x0) {
      UVar6 = System_Collections_Generic_List<Vector2>__get_Item
                        ((System_Collections_Generic_List_Vector2__o *)VStackX_8.fields.points,1,
                         (MethodInfo_141EF40 *)
                         Method_System_Collections_Generic_List<Vector2>_get_Item__);
      rot = Extensions_Vector2Extension__Atan2(UVar5,UVar6,(MethodInfo *)0x0);
      if (VStackX_8.fields.points != (System_Collections_Generic_List_Vector2__o *)0x0) {
        UVar5 = System_Collections_Generic_List<Vector2>__get_Item
                          ((System_Collections_Generic_List_Vector2__o *)VStackX_8.fields.points,
                           ((System_Collections_Generic_List_Vector2__Fields *)
                           ((longlong)VStackX_8.fields.points + 0x10))->_size + -2,
                           (MethodInfo_141EF40 *)
                           Method_System_Collections_Generic_List<Vector2>_get_Item__);
        if (VStackX_8.fields.points != (System_Collections_Generic_List_Vector2__o *)0x0) {
          UVar6 = System_Collections_Generic_List<Vector2>__get_Item
                            ((System_Collections_Generic_List_Vector2__o *)VStackX_8.fields.points,
                             ((System_Collections_Generic_List_Vector2__Fields *)
                             ((longlong)VStackX_8.fields.points + 0x10))->_size + -1,
                             (MethodInfo_141EF40 *)
                             Method_System_Collections_Generic_List<Vector2>_get_Item__);
          rot_00 = Extensions_Vector2Extension__Atan2(UVar5,UVar6,(MethodInfo *)0x0);
          if (VStackX_8.fields.points != (System_Collections_Generic_List_Vector2__o *)0x0) {
            UVar5 = System_Collections_Generic_List<Vector2>__get_Item
                              ((System_Collections_Generic_List_Vector2__o *)VStackX_8.fields.points
                               ,0,(MethodInfo_141EF40 *)
                                  Method_System_Collections_Generic_List<Vector2>_get_Item__);
            if (VStackX_8.fields.points != (System_Collections_Generic_List_Vector2__o *)0x0) {
              UVar6 = System_Collections_Generic_List<Vector2>__get_Item
                                ((System_Collections_Generic_List_Vector2__o *)
                                 VStackX_8.fields.points,
                                 ((System_Collections_Generic_List_Vector2__Fields *)
                                 ((longlong)VStackX_8.fields.points + 0x10))->_size + -1,
                                 (MethodInfo_141EF40 *)
                                 Method_System_Collections_Generic_List<Vector2>_get_Item__);
              Extensions_Vector2Extension__Push(UVar5,rot,distance,(MethodInfo *)0x0);
              Extensions_Vector2Extension__Push
                        (UVar6,rot_00,(float)((uint)distance ^ 0x80000000),(MethodInfo *)0x0);
              if (VStackX_8.fields.points != (System_Collections_Generic_List_Vector2__o *)0x0) {
                UVar7 = System_Collections_Generic_List<Vector2>__get_Item
                                  ((System_Collections_Generic_List_Vector2__o *)
                                   VStackX_8.fields.points,0,
                                   (MethodInfo_141EF40 *)
                                   Method_System_Collections_Generic_List<Vector2>_get_Item__);
                pVVar8 = Extensions_Vector2Extension__ToVector2D(UVar7,(MethodInfo *)0x0);
                if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                x = Slicer2D_Slicer2D__PointInSlicerComponent(pVVar8,(MethodInfo *)0x0);
                if (VStackX_8.fields.points != (System_Collections_Generic_List_Vector2__o *)0x0) {
                  UVar7 = System_Collections_Generic_List<Vector2>__get_Item
                                    ((System_Collections_Generic_List_Vector2__o *)
                                     VStackX_8.fields.points,
                                     ((System_Collections_Generic_List_Vector2__Fields *)
                                     ((longlong)VStackX_8.fields.points + 0x10))->_size + -1,
                                     (MethodInfo_141EF40 *)
                                     Method_System_Collections_Generic_List<Vector2>_get_Item__);
                  pVVar8 = Extensions_Vector2Extension__ToVector2D(UVar7,(MethodInfo *)0x0);
                  x_00 = Slicer2D_Slicer2D__PointInSlicerComponent(pVVar8,(MethodInfo *)0x0);
                  if (VStackX_8.fields.points != (System_Collections_Generic_List_Vector2__o *)0x0)
                  {
                    UVar7 = System_Collections_Generic_List<Vector2>__get_Item
                                      ((System_Collections_Generic_List_Vector2__o *)
                                       VStackX_8.fields.points,0,
                                       (MethodInfo_141EF40 *)
                                       Method_System_Collections_Generic_List<Vector2>_get_Item__);
                    if (*(int *)&(Pair2_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    Pair2___ctor__ICF4((Pair2_o *)&PStack_98,UVar7,UVar5,(MethodInfo *)0x0);
                    if (VStackX_8.fields.points != (System_Collections_Generic_List_Vector2__o *)0x0
                       ) {
                      UVar7 = System_Collections_Generic_List<Vector2>__get_Item
                                        ((System_Collections_Generic_List_Vector2__o *)
                                         VStackX_8.fields.points,
                                         ((System_Collections_Generic_List_Vector2__Fields *)
                                         ((longlong)VStackX_8.fields.points + 0x10))->_size + -1,
                                         (MethodInfo_141EF40 *)
                                         Method_System_Collections_Generic_List<Vector2>_get_Item__)
                      ;
                      Pair2___ctor__ICF4((Pair2_o *)aPStack_88,UVar7,UVar6,(MethodInfo *)0x0);
                      pVVar8 = (Vector2D_o *)0x0;
                      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init();
                      }
                      bVar3 = UnityEngine_Object__op_Inequality
                                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,
                                         (MethodInfo *)0x0);
                      pVVar12 = pVVar8;
                      if (bVar3) {
                        if ((x == (Slicer2D_Slicer2D_o *)0x0) ||
                           (pSVar1 = (x->fields).shape, pSVar1 == (Slicer2D_Slicer2DShape_o *)0x0))
                        goto LAB_18067df41;
                        pPVar9 = Slicer2D_Slicer2DShape__GetWorld(pSVar1,(MethodInfo *)0x0);
                        if (*(int *)&(Pair2_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init();
                        }
                        pPVar10 = Pair2__ToPair2D((Pair2_o *)&PStack_98,(MethodInfo *)0x0);
                        if (pPVar9 == (Polygon2D_o *)0x0) goto LAB_18067df41;
                        pSVar11 = Polygon2D__GetListLineIntersectPoly
                                            (pPVar9,pPVar10,(MethodInfo *)0x0);
                        if (pSVar11 == (System_Collections_Generic_List_Vector2D__o *)0x0)
                        goto LAB_18067df41;
                        if (0 < (pSVar11->fields)._size) {
                          pVVar12 = Extensions_Vector2Extension__ToVector2D(UVar5,(MethodInfo *)0x0)
                          ;
                          if (*(int *)&(Vector2DList_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init();
                          }
                          pSVar11 = Vector2DList__GetListSortedToPoint
                                              (pSVar11,pVVar12,(MethodInfo *)0x0);
                          if (pSVar11 == (System_Collections_Generic_List_Vector2D__o *)0x0)
                          goto LAB_18067df41;
                          pVVar12 = (Vector2D_o *)
                                    System_Collections_Generic_List<long>__get_Item__ICF2
                                              ((System_Collections_Generic_List_long__o *)pSVar11,
                                               (pSVar11->fields)._size + -1,
                                               (MethodInfo_1370710 *)
                                               Method_System_Collections_Generic_List<Vector2D>_get_Item__
                                              );
                          if (pVVar12 == (Vector2D_o *)0x0) goto LAB_18067df41;
                          Vector2D__Push(pVVar12,(double)rot,0.05000000074505806,(MethodInfo *)0x0);
                        }
                      }
                      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init();
                      }
                      bVar3 = UnityEngine_Object__op_Inequality
                                        ((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0,
                                         (MethodInfo *)0x0);
                      if (!bVar3) goto LAB_18067de99;
                      if ((x_00 != (Slicer2D_Slicer2D_o *)0x0) &&
                         (pSVar1 = (x_00->fields).shape, pSVar1 != (Slicer2D_Slicer2DShape_o *)0x0))
                      {
                        pPVar9 = Slicer2D_Slicer2DShape__GetWorld(pSVar1,(MethodInfo *)0x0);
                        if (*(int *)&(Pair2_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init();
                        }
                        pPVar10 = Pair2__ToPair2D((Pair2_o *)aPStack_88,(MethodInfo *)0x0);
                        if (pPVar9 != (Polygon2D_o *)0x0) {
                          pSVar11 = Polygon2D__GetListLineIntersectPoly
                                              (pPVar9,pPVar10,(MethodInfo *)0x0);
                          if (pSVar11 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
                            pVVar8 = (Vector2D_o *)0x0;
                            if ((pSVar11->fields)._size < 1) {
LAB_18067de99:
                              if (pVVar12 != (Vector2D_o *)0x0) {
                                UVar5 = Vector2D__ToVector2(pVVar12,(MethodInfo *)0x0);
                                Vector2List__Insert((Vector2List_o)&VStackX_20,0,UVar5,
                                                    (MethodInfo *)0x0);
                              }
                              if (pVVar8 != (Vector2D_o *)0x0) {
                                UVar5 = Vector2D__ToVector2(pVVar8,(MethodInfo *)0x0);
                                Vector2List__Add((Vector2List_o)&VStackX_20,UVar5,(MethodInfo *)0x0)
                                ;
                              }
                              return (Vector2List_Fields)VStackX_20.fields.points;
                            }
                            pVVar8 = Extensions_Vector2Extension__ToVector2D
                                               (UVar6,(MethodInfo *)0x0);
                            if (*(int *)&(Vector2DList_TypeInfo->_2).field_0x1c == 0) {
                              il2cpp_runtime_class_init();
                            }
                            pSVar11 = Vector2DList__GetListSortedToPoint
                                                (pSVar11,pVVar8,(MethodInfo *)0x0);
                            if (pSVar11 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
                              pVVar8 = (Vector2D_o *)
                                       System_Collections_Generic_List<long>__get_Item__ICF2
                                                 ((System_Collections_Generic_List_long__o *)pSVar11
                                                  ,(pSVar11->fields)._size + -1,
                                                  (MethodInfo_1370710 *)
                                                  Method_System_Collections_Generic_List<Vector2D>_get_Item__
                                                 );
                              if (pVVar8 != (Vector2D_o *)0x0) {
                                Vector2D__Push(pVVar8,(double)rot_00,-0.05000000074505806,
                                               (MethodInfo *)0x0);
                                goto LAB_18067de99;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_18067df41:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  VVar13.fields.points = (Vector2List_Fields)(*pcVar2)();
  return (Vector2List_o)VVar13.fields.points;
}

/* ==================== Slicer2D.Slicer2DAutoComplete :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
