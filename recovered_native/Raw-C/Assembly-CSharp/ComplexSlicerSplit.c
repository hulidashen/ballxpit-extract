/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ComplexSlicerSplit :: public static List<ComplexSlicerSplit> GetSplitSlices(Polygon2D polygon, List<Vector2D> slice) { } | RVA 0x59FFE0 | VA 0x18059FFE0 | Ghidra 函数: ComplexSlicerSplit$$GetSplitSlices ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_ComplexSlicerSplit__o *
ComplexSlicerSplit__GetSplitSlices
          (Polygon2D_o *polygon,System_Collections_Generic_List_Vector2D__o *slice,
          MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  Vector2D_o *pVVar4;
  System_Collections_Generic_List_ComplexSlicerSplit__o *pSVar5;
  ComplexSlicerSplit_o *__this;
  Pair2D_o *line;
  System_Collections_Generic_List_Vector2D__o *pSVar6;
  Vector2D_o *__this_00;
  UnityEngine_Vector2_o UVar7;
  UnityEngine_Vector2_o UVar8;
  int index;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined auStack_88 [8];
  int32_t iStack_80;
  int32_t iStack_7c;
  Vector2D_o *pVStack_78;
  System_Collections_Generic_List_ComplexSlicerSplit__o *pSStack_70;
  Pair2D_o *pPStack_68;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int32_t iStack_50;
  int32_t iStack_4c;
  Vector2D_o *pVStack_48;
  
  if (DAT_18344297b == '\0') {
    FUN_1802b54c0(&ComplexSlicerSplit_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_First<Vector2D>__);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ComplexSlicerSplit>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ComplexSlicerSplit>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<ComplexSlicerSplit>_TypeInfo);
    FUN_1802b54c0(&Vector2DList_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11084);
    DAT_18344297b = '\x01';
  }
  _auStack_88 = (Il2CppObject)ZEXT816(0);
  pVStack_78 = (Vector2D_o *)0x0;
  pVVar4 = (Vector2D_o *)
           System_Linq_Enumerable__First<object>
                     ((System_Collections_Generic_IEnumerable_TSource__o *)slice,
                      (MethodInfo_8E9810 *)Method_System_Linq_Enumerable_First<Vector2D>__);
  if (polygon != (Polygon2D_o *)0x0) {
    bVar2 = Polygon2D__PointInPoly(polygon,pVVar4,(MethodInfo *)0x0);
    pSVar5 = (System_Collections_Generic_List_ComplexSlicerSplit__o *)
             thunk_FUN_1802f0450(System_Collections_Generic_List<ComplexSlicerSplit>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)pSVar5,
               (MethodInfo_1351510 *)
               Method_System_Collections_Generic_List<ComplexSlicerSplit>__ctor__);
    pSStack_70 = pSVar5;
    __this = (ComplexSlicerSplit_o *)thunk_FUN_1802f0450(ComplexSlicerSplit_TypeInfo);
    ComplexSlicerSplit___ctor(__this,(MethodInfo *)0x0);
    line = Pair2D__Zero((MethodInfo *)0x0);
    index = 0;
    pPStack_68 = line;
    if (slice != (System_Collections_Generic_List_Vector2D__o *)0x0) {
LAB_1805a0186:
      if ((slice->fields)._size + -1 <= index) {
        return pSVar5;
      }
      pVVar4 = (Vector2D_o *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)slice,index,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<Vector2D>_get_Item__);
      if (line != (Pair2D_o *)0x0) {
        (line->fields).A = pVVar4;
        thunk_FUN_180331db0(&line->fields,pVVar4);
        pVVar4 = (Vector2D_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)slice,index + 1,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<Vector2D>_get_Item__);
        (line->fields).B = pVVar4;
        thunk_FUN_180331db0(&(line->fields).B,pVVar4);
        pSVar6 = Polygon2D__GetListLineIntersectPoly(polygon,line,(MethodInfo *)0x0);
        pVVar4 = (line->fields).A;
        if (*(int *)&(Vector2DList_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar6 = Vector2DList__GetListSortedToPoint(pSVar6,pVVar4,(MethodInfo *)0x0);
        if (pSVar6 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
          System_Collections_Generic_List<object>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_58,
                     (System_Collections_Generic_List_object__o *)pSVar6,
                     (MethodInfo_1366290 *)
                     Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
          auStack_88._4_4_ = uStack_54;
          auStack_88._0_4_ = uStack_58;
          iStack_80 = iStack_50;
          iStack_7c = iStack_4c;
          pVStack_78 = pVStack_48;
LAB_1805a0270:
          do {
            bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_88,
                               (MethodInfo_10BF4A0 *)
                               Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__
                              );
            pVVar4 = pVStack_78;
            if (!bVar3) goto LAB_1805a03da;
            if (bVar2 != false) {
              if (__this == (ComplexSlicerSplit_o *)0x0) goto LAB_1805a04a3;
              pSVar6 = (__this->fields).points;
              if (pSVar6 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1805a049e;
              if ((0 < (pSVar6->fields)._size) &&
                 (__this_00 = (Vector2D_o *)
                              System_Linq_Enumerable__Last<object>
                                        ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar6
                                         ,(MethodInfo_8EE1B0 *)
                                          Method_System_Linq_Enumerable_Last<Vector2D>__),
                 __this_00 != (Vector2D_o *)0x0)) {
                UVar7 = Vector2D__ToVector2(__this_00,(MethodInfo *)0x0);
                if (pVVar4 == (Vector2D_o *)0x0) goto LAB_1805a048f;
                UVar8 = Vector2D__ToVector2(pVVar4,(MethodInfo *)0x0);
                fStack_b0 = UVar7.fields.x;
                fStack_a8 = UVar8.fields.x;
                if (fStack_b0 == fStack_a8) {
                  fStack_ac = UVar7.fields.y;
                  fStack_a4 = UVar8.fields.y;
                  if (fStack_ac == fStack_a4) {
                    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    UnityEngine_Debug__LogWarning
                              ((Il2CppObject *)StringLiteral_11084,(MethodInfo *)0x0);
                    (__this->fields).type = 1;
                    goto LAB_1805a0270;
                  }
                }
              }
              pSVar6 = (__this->fields).points;
              if (pSVar6 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1805a0499;
              FUN_180001f30(pSVar6,pVVar4,Method_System_Collections_Generic_List<Vector2D>_Add__);
              if (pSVar5 == (System_Collections_Generic_List_ComplexSlicerSplit__o *)0x0)
              goto LAB_1805a0494;
              FUN_180001f30(pSVar5,__this,
                            Method_System_Collections_Generic_List<ComplexSlicerSplit>_Add__);
              bVar2 = bVar2 == false;
              goto LAB_1805a0270;
            }
            __this = (ComplexSlicerSplit_o *)thunk_FUN_1802f0450(ComplexSlicerSplit_TypeInfo);
            ComplexSlicerSplit___ctor(__this,(MethodInfo *)0x0);
            if (__this == (ComplexSlicerSplit_o *)0x0) goto LAB_1805a048a;
            pSVar6 = (__this->fields).points;
            if (pSVar6 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1805a0484;
            FUN_180001f30(pSVar6,pVVar4,Method_System_Collections_Generic_List<Vector2D>_Add__);
            bVar2 = true;
          } while( true );
        }
      }
    }
  }
LAB_1805a047e:
  FUN_1802b5710();
LAB_1805a0484:
  FUN_1802b5710();
LAB_1805a048a:
  FUN_1802b5710();
LAB_1805a048f:
  FUN_1802b5710();
LAB_1805a0494:
  FUN_1802b5710();
LAB_1805a0499:
  FUN_1802b5710();
LAB_1805a049e:
  FUN_1802b5710();
LAB_1805a04a3:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pSVar5 = (System_Collections_Generic_List_ComplexSlicerSplit__o *)(*pcVar1)();
  return pSVar5;
LAB_1805a03da:
  Mathk__Log__ICF1633((Il2CppObject *)auStack_88,
                      Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
  if (bVar2 != false) {
    if ((__this == (ComplexSlicerSplit_o *)0x0) ||
       (pSVar6 = (__this->fields).points,
       pSVar6 == (System_Collections_Generic_List_Vector2D__o *)0x0)) goto LAB_1805a047e;
    FUN_180001f30(pSVar6,(line->fields).B,Method_System_Collections_Generic_List<Vector2D>_Add__);
  }
  index = index + 1;
  goto LAB_1805a0186;
}

/* ==================== ComplexSlicerSplit :: public void .ctor() { } | RVA 0x5A04B0 | VA 0x1805A04B0 | Ghidra 函数: ComplexSlicerSplit$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComplexSlicerSplit___ctor(ComplexSlicerSplit_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *__this_00;
  
  if (DAT_18344297c == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    DAT_18344297c = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_Vector2D__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  (__this->fields).points = __this_00;
  thunk_FUN_180331db0(&__this->fields);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
