/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Math2D :: public static Vector3 GetPitchYawRollRad(Quaternion rotation) { } | RVA 0x5C3E70 | VA 0x1805C3E70 | Ghidra 函数: Math2D$$GetPitchYawRollRad ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
Math2D__GetPitchYawRollRad
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Quaternion_o *rotation,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = (rotation->fields).x;
  fVar2 = (rotation->fields).y;
  fVar1 = (rotation->fields).z;
  fVar1 = (float)FUN_18034b600((fVar3 + fVar3) * (rotation->fields).w - (fVar2 + fVar2) * fVar1,
                               (1.0 - (fVar3 + fVar3) * (rotation->fields).x) -
                               (fVar1 + fVar1) * (rotation->fields).z);
  fVar3 = (rotation->fields).z;
  fVar2 = (rotation->fields).x;
  (__return_storage_ptr__->fields).x = fVar1;
  fVar1 = (rotation->fields).y;
  fVar2 = (float)FUN_18034b600((fVar1 + fVar1) * (rotation->fields).w - (fVar2 + fVar2) * fVar3,
                               (1.0 - (fVar1 + fVar1) * (rotation->fields).y) -
                               (fVar3 + fVar3) * (rotation->fields).z);
  fVar3 = (rotation->fields).x;
  (__return_storage_ptr__->fields).y = fVar2;
  fVar2 = (rotation->fields).z;
  fVar3 = (float)FUN_18034d0a0((fVar2 + fVar2) * (rotation->fields).w +
                               (fVar3 + fVar3) * (rotation->fields).y);
  (__return_storage_ptr__->fields).z = fVar3;
  return __return_storage_ptr__;
}

/* ==================== Math2D :: public static Vector3 GetPitchYawRollDeg(Quaternion rotation) { } | RVA 0x5C3CD0 | VA 0x1805C3CD0 | Ghidra 函数: Math2D$$GetPitchYawRollDeg ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
Math2D__GetPitchYawRollDeg
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Quaternion_o *rotation,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (DAT_183442a5c == '\0') {
    FUN_1802b54c0(&Math2D_TypeInfo);
    DAT_183442a5c = '\x01';
  }
  fVar5 = (rotation->fields).x;
  fVar1 = (rotation->fields).y;
  fVar2 = (rotation->fields).z;
  fVar3 = (rotation->fields).w;
  if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  fVar4 = (float)FUN_18034b600((fVar5 + fVar5) * fVar3 - (fVar1 + fVar1) * fVar2,
                               (1.0 - (fVar5 + fVar5) * fVar5) - (fVar2 + fVar2) * fVar2);
  (__return_storage_ptr__->fields).x = fVar4 * 57.29578;
  fVar4 = (float)FUN_18034b600((fVar1 + fVar1) * fVar3 - (fVar5 + fVar5) * fVar2,
                               (1.0 - (fVar1 + fVar1) * fVar1) - (fVar2 + fVar2) * fVar2);
  (__return_storage_ptr__->fields).y = fVar4 * 57.29578;
  fVar5 = (float)FUN_18034d0a0((fVar2 + fVar2) * fVar3 + (fVar5 + fVar5) * fVar1);
  (__return_storage_ptr__->fields).z = fVar5 * 57.29578;
  return __return_storage_ptr__;
}

/* ==================== Math2D :: public static Rect GetBounds(List<Vector2D> pointsList) { } | RVA 0x5C2D40 | VA 0x1805C2D40 | Ghidra 函数: Math2D$$GetBounds ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect_o *
Math2D__GetBounds(UnityEngine_Rect_o *__return_storage_ptr__,
                 System_Collections_Generic_List_Vector2D__o *pointsList,MethodInfo *method)

{
  code *pcVar1;
  int64_t iVar2;
  UnityEngine_Rect_o *pUVar3;
  int index;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  double dVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  if (DAT_183442a5d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183442a5d = '\x01';
  }
  uVar4 = 0x20000000;
  uVar9 = 0x4202a05f;
  index = 0;
  uVar6 = 0x20000000;
  uVar11 = 0xc202a05f;
  uVar5 = uVar4;
  uVar10 = uVar9;
  uVar7 = uVar6;
  uVar12 = uVar11;
  if (pointsList != (System_Collections_Generic_List_Vector2D__o *)0x0) {
    while( true ) {
      if ((pointsList->fields)._size <= index) {
        if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        (__return_storage_ptr__->fields).m_XMin = (float)(double)CONCAT44(uVar9,uVar4);
        (__return_storage_ptr__->fields).m_YMin = (float)(double)CONCAT44(uVar10,uVar5);
        (__return_storage_ptr__->fields).m_Width =
             (float)(double)((ulonglong)
                             ((double)CONCAT44(uVar9,uVar4) - (double)CONCAT44(uVar11,uVar6)) &
                            0x7fffffffffffffff);
        (__return_storage_ptr__->fields).m_Height =
             (float)(double)((ulonglong)
                             ((double)CONCAT44(uVar10,uVar5) - (double)CONCAT44(uVar12,uVar7)) &
                            0x7fffffffffffffff);
        return __return_storage_ptr__;
      }
      iVar2 = System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)pointsList,index,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<Vector2D>_get_Item__);
      if (iVar2 == 0) break;
      dVar8 = *(double *)(iVar2 + 0x10);
      if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      dVar8 = System_Math__Min((double)CONCAT44(uVar9,uVar4),dVar8,(MethodInfo *)0x0);
      uVar4 = SUB84(dVar8,0);
      uVar9 = (undefined4)((ulonglong)dVar8 >> 0x20);
      dVar8 = System_Math__Min((double)CONCAT44(uVar10,uVar5),*(double *)(iVar2 + 0x18),
                               (MethodInfo *)0x0);
      uVar5 = SUB84(dVar8,0);
      uVar10 = (undefined4)((ulonglong)dVar8 >> 0x20);
      dVar8 = System_Math__Max((double)CONCAT44(uVar11,uVar6),*(double *)(iVar2 + 0x10),
                               (MethodInfo *)0x0);
      uVar6 = SUB84(dVar8,0);
      uVar11 = (undefined4)((ulonglong)dVar8 >> 0x20);
      dVar8 = System_Math__Max((double)CONCAT44(uVar12,uVar7),*(double *)(iVar2 + 0x18),
                               (MethodInfo *)0x0);
      index = index + 1;
      uVar7 = SUB84(dVar8,0);
      uVar12 = (undefined4)((ulonglong)dVar8 >> 0x20);
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar3 = (UnityEngine_Rect_o *)(*pcVar1)();
  return pUVar3;
}

/* ==================== Math2D :: public static Rect GetBounds(Pair2D pair) { } | RVA 0x5C2F10 | VA 0x1805C2F10 | Ghidra 函数: Math2D$$GetBounds ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect_o *
Math2D__GetBounds(UnityEngine_Rect_o *__return_storage_ptr__,Pair2D_o *pair,MethodInfo *method)

{
  Vector2D_o *pVVar1;
  code *pcVar2;
  UnityEngine_Rect_o *pUVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  if (DAT_183442a5e == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183442a5e = '\x01';
  }
  if ((pair != (Pair2D_o *)0x0) && (pVVar1 = (pair->fields).A, pVVar1 != (Vector2D_o *)0x0)) {
    dVar4 = (pVVar1->fields).x;
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    dVar4 = System_Math__Min(10000000000.0,dVar4,(MethodInfo *)0x0);
    dVar5 = System_Math__Min(10000000000.0,(pVVar1->fields).y,(MethodInfo *)0x0);
    dVar6 = System_Math__Max(-10000000000.0,(pVVar1->fields).x,(MethodInfo *)0x0);
    dVar7 = System_Math__Max(-10000000000.0,(pVVar1->fields).y,(MethodInfo *)0x0);
    pVVar1 = (pair->fields).B;
    if (pVVar1 != (Vector2D_o *)0x0) {
      dVar4 = System_Math__Min(dVar4,(pVVar1->fields).x,(MethodInfo *)0x0);
      dVar5 = System_Math__Min(dVar5,(pVVar1->fields).y,(MethodInfo *)0x0);
      dVar6 = System_Math__Max(dVar6,(pVVar1->fields).x,(MethodInfo *)0x0);
      dVar7 = System_Math__Max(dVar7,(pVVar1->fields).y,(MethodInfo *)0x0);
      (__return_storage_ptr__->fields).m_XMin = (float)dVar4;
      (__return_storage_ptr__->fields).m_YMin = (float)dVar5;
      (__return_storage_ptr__->fields).m_Height =
           (float)(double)((ulonglong)(dVar5 - dVar7) & 0x7fffffffffffffff);
      (__return_storage_ptr__->fields).m_Width =
           (float)(double)((ulonglong)(dVar4 - dVar6) & 0x7fffffffffffffff);
      return __return_storage_ptr__;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pUVar3 = (UnityEngine_Rect_o *)(*pcVar2)();
  return pUVar3;
}

/* ==================== Math2D :: public static bool PolyInPoly(Polygon2D polyA, Polygon2D polyB) { } | RVA 0x5C4AC0 | VA 0x1805C4AC0 | Ghidra 函数: Math2D$$PolyInPoly ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Math2D__PolyInPoly(Polygon2D_o *polyA,Polygon2D_o *polyB,MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *__this;
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  Vector2D_o *point;
  int index;
  
  if (DAT_183442a5f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&Math2D_TypeInfo);
    DAT_183442a5f = '\x01';
  }
  index = 0;
  if (polyB != (Polygon2D_o *)0x0) {
    while (__this = (polyB->fields).pointsList,
          __this != (System_Collections_Generic_List_Vector2D__o *)0x0) {
      if ((__this->fields)._size <= index) {
        if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar2 = Math2D__PolyIntersectPoly(polyA,polyB,(MethodInfo *)0x0);
        return !bVar2;
      }
      point = (Vector2D_o *)
              System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)__this,index,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<Vector2D>_get_Item__);
      if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar2 = Math2D__PointInPoly(point,polyA,(MethodInfo *)0x0);
      if (!bVar2) {
        return false;
      }
      index = index + 1;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== Math2D :: public static bool PolyCollidePoly(Polygon2D polyA, Polygon2D polyB) { } | RVA 0x5C4A00 | VA 0x1805C4A00 | Ghidra 函数: Math2D$$PolyCollidePoly ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Math2D__PolyCollidePoly(Polygon2D_o *polyA,Polygon2D_o *polyB,MethodInfo *method)

{
  bool bVar1;
  
  if (DAT_183442a60 == '\0') {
    FUN_1802b54c0(&Math2D_TypeInfo);
    DAT_183442a60 = '\x01';
  }
  if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = Math2D__PolyIntersectPoly(polyA,polyB,(MethodInfo *)0x0);
  if (!bVar1) {
    if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar1 = Math2D__PolyInPoly(polyA,polyB,(MethodInfo *)0x0);
    if (!bVar1) {
      if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar1 = Math2D__PolyInPoly(polyB,polyA,(MethodInfo *)0x0);
      if (!bVar1) {
        return bVar1;
      }
    }
  }
  return true;
}

/* ==================== Math2D :: public static bool PolyIntersectPoly(Polygon2D polyA, Polygon2D polyB) { } | RVA 0x5C4BC0 | VA 0x1805C4BC0 | Ghidra 函数: Math2D$$PolyIntersectPoly ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Math2D__PolyIntersectPoly(Polygon2D_o *polyA,Polygon2D_o *polyB,MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *pSVar1;
  Pair2D_o *pPVar2;
  Pair2D_o *pPVar3;
  code *pcVar4;
  bool bVar5;
  undefined uVar6;
  Vector2D_o *pVVar7;
  int index;
  int index_00;
  
  if (DAT_183442a61 == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&Math2D_TypeInfo);
    DAT_183442a61 = '\x01';
  }
  if ((polyB != (Polygon2D_o *)0x0) &&
     (pSVar1 = (polyB->fields).pointsList,
     pSVar1 != (System_Collections_Generic_List_Vector2D__o *)0x0)) {
    if ((pSVar1->fields)._size < 2) {
      return false;
    }
    if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Math2D_TypeInfo);
    }
    pPVar2 = Math2D_TypeInfo->static_fields->a;
    if ((polyA != (Polygon2D_o *)0x0) &&
       (pVVar7 = (Vector2D_o *)
                 System_Linq_Enumerable__Last<object>
                           ((System_Collections_Generic_IEnumerable_TSource__o *)
                            (polyA->fields).pointsList,
                            (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__),
       pPVar2 != (Pair2D_o *)0x0)) {
      (pPVar2->fields).B = pVVar7;
      thunk_FUN_180331db0(&(pPVar2->fields).B,pVVar7);
      index_00 = 0;
      while (pSVar1 = (polyA->fields).pointsList,
            pSVar1 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
        if ((pSVar1->fields)._size <= index_00) {
          return false;
        }
        if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Math2D_TypeInfo);
        }
        pSVar1 = (polyA->fields).pointsList;
        pPVar2 = Math2D_TypeInfo->static_fields->a;
        if ((pSVar1 == (System_Collections_Generic_List_Vector2D__o *)0x0) ||
           (pVVar7 = (Vector2D_o *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar1,index_00,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<Vector2D>_get_Item__),
           pPVar2 == (Pair2D_o *)0x0)) break;
        (pPVar2->fields).A = pVVar7;
        thunk_FUN_180331db0(&pPVar2->fields,pVVar7);
        pPVar2 = Math2D_TypeInfo->static_fields->b;
        pVVar7 = (Vector2D_o *)
                 System_Linq_Enumerable__Last<object>
                           ((System_Collections_Generic_IEnumerable_TSource__o *)
                            (polyB->fields).pointsList,
                            (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
        if (pPVar2 == (Pair2D_o *)0x0) break;
        (pPVar2->fields).B = pVVar7;
        thunk_FUN_180331db0(&(pPVar2->fields).B,pVVar7);
        index = 0;
        while( true ) {
          pSVar1 = (polyB->fields).pointsList;
          if (pSVar1 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1805c4e9d;
          if ((pSVar1->fields)._size <= index) break;
          if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Math2D_TypeInfo);
          }
          pSVar1 = (polyB->fields).pointsList;
          pPVar2 = Math2D_TypeInfo->static_fields->b;
          if ((pSVar1 == (System_Collections_Generic_List_Vector2D__o *)0x0) ||
             (pVVar7 = (Vector2D_o *)
                       System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)pSVar1,index,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<Vector2D>_get_Item__),
             pPVar2 == (Pair2D_o *)0x0)) goto LAB_1805c4e9d;
          (pPVar2->fields).A = pVVar7;
          thunk_FUN_180331db0(&pPVar2->fields,pVVar7);
          bVar5 = Math2D__LineIntersectLine
                            (Math2D_TypeInfo->static_fields->a,Math2D_TypeInfo->static_fields->b,
                             (MethodInfo *)0x0);
          if (bVar5) {
            return true;
          }
          if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Math2D_TypeInfo);
          }
          pPVar2 = Math2D_TypeInfo->static_fields->b;
          if (pPVar2 == (Pair2D_o *)0x0) goto LAB_1805c4e9d;
          (pPVar2->fields).B = (pPVar2->fields).A;
          thunk_FUN_180331db0(&(pPVar2->fields).B);
          index = index + 1;
        }
        if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pPVar2 = Math2D_TypeInfo->static_fields->a;
        if (pPVar2 == (Pair2D_o *)0x0) break;
        pPVar3 = Math2D_TypeInfo->static_fields->a;
        (pPVar3->fields).B = (pPVar2->fields).A;
        thunk_FUN_180331db0(&(pPVar3->fields).B);
        index_00 = index_00 + 1;
      }
    }
  }
LAB_1805c4e9d:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar6 = (*pcVar4)();
  return (bool)uVar6;
}

/* ==================== Math2D :: public static bool SliceIntersectPoly(List<Vector2D> slice, Polygon2D poly) { } | RVA 0x5C50A0 | VA 0x1805C50A0 | Ghidra 函数: Math2D$$SliceIntersectPoly ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Math2D__SliceIntersectPoly
               (System_Collections_Generic_List_Vector2D__o *slice,Polygon2D_o *poly,
               MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *__this;
  code *pcVar1;
  Vector2D_o *pVVar2;
  bool bVar3;
  undefined uVar4;
  Pair2D_o *__this_00;
  Il2CppObject *pIVar5;
  Vector2D_o *pVVar6;
  Pair2D_o *__this_01;
  undefined auStack_a8 [8];
  undefined8 uStack_a0;
  Vector2D_o *pVStack_98;
  undefined auStack_90 [8];
  int32_t iStack_88;
  int32_t iStack_84;
  Vector2D_o *pVStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int32_t iStack_70;
  int32_t iStack_6c;
  Vector2D_o *pVStack_68;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int32_t iStack_48;
  int32_t iStack_44;
  Vector2D_o *pVStack_40;
  
  if (DAT_183442a62 == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    FUN_1802b54c0(&Math2D_TypeInfo);
    FUN_1802b54c0(&Pair2D_TypeInfo);
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_183442a62 = '\x01';
  }
  _auStack_90 = (Il2CppObject)ZEXT816(0);
  pVStack_80 = (Vector2D_o *)0x0;
  __this_00 = (Pair2D_o *)thunk_FUN_1802f0450(Pair2D_TypeInfo);
  Pair2D___ctor__ICF81(__this_00,(Vector2D_o *)0x0,(Vector2D_o *)0x0,(MethodInfo *)0x0);
  if (slice == (System_Collections_Generic_List_Vector2D__o *)0x0) {
    FUN_1802b5710();
LAB_1805c53fe:
    FUN_1802b5710();
    FUN_1802b1490();
LAB_1805c5409:
    FUN_1802b5710();
LAB_1805c540e:
    FUN_1802b5710();
LAB_1805c5413:
    FUN_1802b5710();
LAB_1805c5418:
    FUN_1802b5710();
    FUN_1802b1490();
    pcVar1 = (code *)swi(3);
    uVar4 = (*pcVar1)();
    return (bool)uVar4;
  }
  System_Collections_Generic_List<object>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_a8,
             (System_Collections_Generic_List_object__o *)slice,
             (MethodInfo_1366290 *)Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__)
  ;
  uStack_78 = auStack_a8._0_4_;
  uStack_74 = auStack_a8._4_4_;
  iStack_70 = (int32_t)uStack_a0;
  iStack_6c = uStack_a0._4_4_;
  pVStack_68 = pVStack_98;
  do {
    bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                      ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_78,
                       (MethodInfo_10BF4A0 *)
                       Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
    pVVar2 = pVStack_68;
    if (!bVar3) {
      Mathk__Log__ICF1633((Il2CppObject *)&uStack_78,
                          Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
      return false;
    }
    if (__this_00 == (Pair2D_o *)0x0) goto LAB_1805c5418;
    (__this_00->fields).B = pVStack_68;
    thunk_FUN_180331db0(&(__this_00->fields).B,pVStack_68);
    if (((__this_00->fields).A != (Vector2D_o *)0x0) && ((__this_00->fields).B != (Vector2D_o *)0x0)
       ) {
      if (poly == (Polygon2D_o *)0x0) goto LAB_1805c5413;
      pIVar5 = System_Linq_Enumerable__Last<object>
                         ((System_Collections_Generic_IEnumerable_TSource__o *)
                          (poly->fields).pointsList,
                          (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
      pVVar6 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
      Mathk__Log__ICF1633((Il2CppObject *)pVVar6,(MethodInfo *)0x0);
      if (pIVar5 == (Il2CppObject *)0x0) goto LAB_1805c540e;
      (pVVar6->fields).x = (double)pIVar5[1].klass;
      (pVVar6->fields).y = (double)pIVar5[1].monitor;
      __this_01 = (Pair2D_o *)thunk_FUN_1802f0450(Pair2D_TypeInfo);
      Pair2D___ctor__ICF81(__this_01,pVVar6,(Vector2D_o *)0x0,(MethodInfo *)0x0);
      __this = (poly->fields).pointsList;
      if (__this == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1805c5409;
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_50,
                 (System_Collections_Generic_List_object__o *)__this,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
      auStack_90._4_4_ = uStack_4c;
      auStack_90._0_4_ = uStack_50;
      iStack_88 = iStack_48;
      iStack_84 = iStack_44;
      pVStack_80 = pVStack_40;
      auStack_a8 = (undefined  [8])0x0;
      uStack_a0 = (Il2CppObject *)auStack_90;
      while (bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                               ((System_Collections_Generic_List_Enumerator_T__o *)auStack_90,
                                (MethodInfo_10BF4A0 *)
                                Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__
                               ), pVVar6 = pVStack_80, bVar3) {
        if (__this_01 == (Pair2D_o *)0x0) goto LAB_1805c53fe;
        (__this_01->fields).B = pVStack_80;
        thunk_FUN_180331db0(&(__this_01->fields).B,pVStack_80);
        if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar3 = Math2D__LineIntersectLine(__this_00,__this_01,(MethodInfo *)0x0);
        if (bVar3) {
          Mathk__Log__ICF1633((Il2CppObject *)auStack_90,
                              Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__)
          ;
          Mathk__Log__ICF1633((Il2CppObject *)&uStack_78,
                              Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__)
          ;
          return true;
        }
        (__this_01->fields).A = pVVar6;
        thunk_FUN_180331db0(&__this_01->fields,pVVar6);
      }
      Mathk__Log__ICF1633((Il2CppObject *)auStack_90,
                          Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    }
    (__this_00->fields).A = pVVar2;
    thunk_FUN_180331db0(&__this_00->fields,pVVar2);
  } while( true );
}

/* ==================== Math2D :: public static bool LineIntersectSlice(Pair2D pairA, List<Vector2D> slice) { } | RVA 0x5C4590 | VA 0x1805C4590 | Ghidra 函数: Math2D$$LineIntersectSlice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Math2D__LineIntersectSlice
               (Pair2D_o *pairA,System_Collections_Generic_List_Vector2D__o *slice,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  Pair2D_o *__this;
  Vector2D_o *pVVar4;
  int index;
  
  if (DAT_183442a63 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&Math2D_TypeInfo);
    FUN_1802b54c0(&Pair2D_TypeInfo);
    DAT_183442a63 = '\x01';
  }
  __this = (Pair2D_o *)thunk_FUN_1802f0450(Pair2D_TypeInfo);
  Pair2D___ctor__ICF81(__this,(Vector2D_o *)0x0,(Vector2D_o *)0x0,(MethodInfo *)0x0);
  index = 0;
  if (slice != (System_Collections_Generic_List_Vector2D__o *)0x0) {
    while( true ) {
      if ((slice->fields)._size + -1 <= index) {
        return false;
      }
      pVVar4 = (Vector2D_o *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)slice,index,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<Vector2D>_get_Item__);
      if (__this == (Pair2D_o *)0x0) break;
      (__this->fields).A = pVVar4;
      thunk_FUN_180331db0(&__this->fields,pVVar4);
      pVVar4 = (Vector2D_o *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)slice,index + 1,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<Vector2D>_get_Item__);
      (__this->fields).B = pVVar4;
      thunk_FUN_180331db0(&(__this->fields).B,pVVar4);
      if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if (DAT_183442a65 == '\0') {
        FUN_1802b54c0(&Math2D_TypeInfo);
        DAT_183442a65 = '\x01';
      }
      if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar2 = Math2D__GetBoolLineIntersectLine(pairA,__this,(MethodInfo *)0x0);
      if (bVar2) {
        return true;
      }
      index = index + 1;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== Math2D :: public static bool LineIntersectPoly(Pair2D line, Polygon2D poly) { } | RVA 0x5C4340 | VA 0x1805C4340 | Ghidra 函数: Math2D$$LineIntersectPoly ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Math2D__LineIntersectPoly(Pair2D_o *line,Polygon2D_o *poly,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  Pair2D_o *lineB;
  System_Collections_Generic_List_Vector2D__o *__this;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  Il2CppObject *pIVar6;
  Vector2D_o *pVVar7;
  int index;
  
  if (DAT_183442a64 == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&Math2D_TypeInfo);
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_183442a64 = '\x01';
  }
  if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Math2D_TypeInfo);
  }
  lineB = Math2D_TypeInfo->static_fields->line_intersect_poly;
  if (poly != (Polygon2D_o *)0x0) {
    pIVar6 = System_Linq_Enumerable__Last<object>
                       ((System_Collections_Generic_IEnumerable_TSource__o *)
                        (poly->fields).pointsList,
                        (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
    pVVar7 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pVVar7,(MethodInfo *)0x0);
    if (pIVar6 != (Il2CppObject *)0x0) {
      (pVVar7->fields).x = (double)pIVar6[1].klass;
      (pVVar7->fields).y = (double)pIVar6[1].monitor;
      if (lineB != (Pair2D_o *)0x0) {
        (lineB->fields).A = pVVar7;
        thunk_FUN_180331db0(&lineB->fields);
        if (DAT_183441d87 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
          DAT_183441d87 = '\x01';
        }
        fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
        fVar2 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
        pVVar7 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
        Mathk__Log__ICF1633((Il2CppObject *)pVVar7,(MethodInfo *)0x0);
        (pVVar7->fields).x = (double)fVar1;
        (pVVar7->fields).y = (double)fVar2;
        (lineB->fields).B = pVVar7;
        thunk_FUN_180331db0(&(lineB->fields).B,pVVar7);
        index = 0;
        while (__this = (poly->fields).pointsList,
              __this != (System_Collections_Generic_List_Vector2D__o *)0x0) {
          if ((__this->fields)._size <= index) {
            return false;
          }
          pVVar7 = (Vector2D_o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)__this,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<Vector2D>_get_Item__);
          (lineB->fields).B = pVVar7;
          thunk_FUN_180331db0(&(lineB->fields).B,pVVar7);
          if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          if (DAT_183442a65 == '\0') {
            FUN_1802b54c0(&Math2D_TypeInfo);
            DAT_183442a65 = '\x01';
          }
          if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar4 = Math2D__GetBoolLineIntersectLine(line,lineB,(MethodInfo *)0x0);
          if (bVar4) {
            return true;
          }
          (lineB->fields).A = (lineB->fields).B;
          thunk_FUN_180331db0(&lineB->fields);
          index = index + 1;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar5 = (*pcVar3)();
  return (bool)uVar5;
}

/* ==================== Math2D :: public static bool LineIntersectLine(Pair2D lineA, Pair2D lineB) { } | RVA 0x5C42E0 | VA 0x1805C42E0 | Ghidra 函数: Math2D$$LineIntersectLine ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Math2D__LineIntersectLine(Pair2D_o *lineA,Pair2D_o *lineB,MethodInfo *method)

{
  bool bVar1;
  
  if (DAT_183442a65 == '\0') {
    FUN_1802b54c0(&Math2D_TypeInfo);
    DAT_183442a65 = '\x01';
  }
  if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = Math2D__GetBoolLineIntersectLine(lineA,lineB,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== Math2D :: public static bool SliceIntersectItself(List<Vector2D> slice) { } | RVA 0x5C4EB0 | VA 0x1805C4EB0 | Ghidra 函数: Math2D$$SliceIntersectItself ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Math2D__SliceIntersectItself
               (System_Collections_Generic_List_Vector2D__o *slice,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  Pair2D_o *__this;
  Pair2D_o *__this_00;
  Vector2D_o *pVVar4;
  int index;
  int index_00;
  
  if (DAT_183442a66 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&Math2D_TypeInfo);
    FUN_1802b54c0(&Pair2D_TypeInfo);
    DAT_183442a66 = '\x01';
  }
  __this = (Pair2D_o *)thunk_FUN_1802f0450(Pair2D_TypeInfo);
  Pair2D___ctor__ICF81(__this,(Vector2D_o *)0x0,(Vector2D_o *)0x0,(MethodInfo *)0x0);
  __this_00 = (Pair2D_o *)thunk_FUN_1802f0450(Pair2D_TypeInfo);
  Pair2D___ctor__ICF81(__this_00,(Vector2D_o *)0x0,(Vector2D_o *)0x0,(MethodInfo *)0x0);
  index_00 = 0;
  if (slice != (System_Collections_Generic_List_Vector2D__o *)0x0) {
    while( true ) {
      if ((slice->fields)._size + -1 <= index_00) {
        return false;
      }
      pVVar4 = (Vector2D_o *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)slice,index_00,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<Vector2D>_get_Item__);
      if (__this == (Pair2D_o *)0x0) break;
      (__this->fields).A = pVVar4;
      thunk_FUN_180331db0(&__this->fields,pVVar4);
      pVVar4 = (Vector2D_o *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)slice,index_00 + 1,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<Vector2D>_get_Item__);
      (__this->fields).B = pVVar4;
      thunk_FUN_180331db0(&(__this->fields).B,pVVar4);
      for (index = 0; index < (slice->fields)._size + -1; index = index + 1) {
        pVVar4 = (Vector2D_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)slice,index,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<Vector2D>_get_Item__);
        if (__this_00 == (Pair2D_o *)0x0) goto LAB_1805c5097;
        (__this_00->fields).A = pVVar4;
        thunk_FUN_180331db0(&__this_00->fields,pVVar4);
        pVVar4 = (Vector2D_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)slice,index + 1,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<Vector2D>_get_Item__);
        (__this_00->fields).B = pVVar4;
        thunk_FUN_180331db0(&(__this_00->fields).B,pVVar4);
        if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar2 = Math2D__GetBoolLineIntersectLine(__this,__this_00,(MethodInfo *)0x0);
        if ((((bVar2) && ((__this->fields).A != (__this_00->fields).A)) &&
            (pVVar4 = (__this_00->fields).B, (__this->fields).B != pVVar4)) &&
           (((__this->fields).A != pVVar4 && ((__this->fields).B != (__this_00->fields).A)))) {
          return true;
        }
      }
      index_00 = index_00 + 1;
    }
  }
LAB_1805c5097:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== Math2D :: public static Vector2D GetPointLineIntersectLine(Pair2D lineA, Pair2D lineB) { } | RVA 0x5C3F70 | VA 0x1805C3F70 | Ghidra 函数: Math2D$$GetPointLineIntersectLine ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Vector2D_o * Math2D__GetPointLineIntersectLine(Pair2D_o *lineA,Pair2D_o *lineB,MethodInfo *method)

{
  Vector2D_o *pVVar1;
  Vector2D_o *pVVar2;
  Vector2D_o *pVVar3;
  code *pcVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  Vector2D_o *pVVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  if (DAT_183442a67 == '\0') {
    FUN_1802b54c0(&Math2D_TypeInfo);
    FUN_1802b54c0(&System_Math_TypeInfo);
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_183442a67 = '\x01';
  }
  if ((((lineB != (Pair2D_o *)0x0) && (pVVar9 = (lineB->fields).B, pVVar9 != (Vector2D_o *)0x0)) &&
      (pVVar1 = (lineB->fields).A, pVVar1 != (Vector2D_o *)0x0)) &&
     (((lineA != (Pair2D_o *)0x0 && (pVVar2 = (lineA->fields).B, pVVar2 != (Vector2D_o *)0x0)) &&
      (pVVar3 = (lineA->fields).A, pVVar3 != (Vector2D_o *)0x0)))) {
    dVar5 = (pVVar9->fields).x - (pVVar1->fields).x;
    dVar7 = (pVVar2->fields).x - (pVVar3->fields).x;
    dVar6 = (pVVar2->fields).y - (pVVar3->fields).y;
    dVar8 = (pVVar9->fields).y - (pVVar1->fields).y;
    dVar11 = dVar7 * dVar8 - dVar5 * dVar6;
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (0.0001 <= (double)((ulonglong)dVar11 & 0x7fffffffffffffff)) {
      if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if ((double)((ulonglong)Math2D_TypeInfo->static_fields->tor ^ 0x8000000000000000) < dVar11) {
        if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        if (dVar11 < Math2D_TypeInfo->static_fields->tor) {
          return (Vector2D_o *)0x0;
        }
      }
      pVVar9 = (lineA->fields).A;
      if ((pVVar9 == (Vector2D_o *)0x0) || (pVVar1 = (lineB->fields).A, pVVar1 == (Vector2D_o *)0x0)
         ) goto LAB_1805c4215;
      dVar10 = (pVVar9->fields).y - (pVVar1->fields).y;
      dVar12 = (pVVar9->fields).x - (pVVar1->fields).x;
      dVar5 = (dVar10 * dVar5 - dVar12 * dVar8) / dVar11;
      if ((0.0 <= dVar5) &&
         (((dVar5 <= 1.0 && (dVar11 = (dVar10 * dVar7 - dVar12 * dVar6) / dVar11, 0.0 <= dVar11)) &&
          (dVar11 <= 1.0)))) {
        dVar11 = (pVVar9->fields).x;
        dVar8 = (pVVar9->fields).y;
        pVVar9 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
        Mathk__Log__ICF1633((Il2CppObject *)pVVar9,(MethodInfo *)0x0);
        (pVVar9->fields).x = dVar5 * dVar7 + dVar11;
        (pVVar9->fields).y = dVar5 * dVar6 + dVar8;
        return pVVar9;
      }
    }
    return (Vector2D_o *)0x0;
  }
LAB_1805c4215:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pVVar9 = (Vector2D_o *)(*pcVar4)();
  return pVVar9;
}

/* ==================== Math2D :: public static bool GetBoolLineIntersectLine(Pair2D lineA, Pair2D lineB) { } | RVA 0x5C2B00 | VA 0x1805C2B00 | Ghidra 函数: Math2D$$GetBoolLineIntersectLine ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Math2D__GetBoolLineIntersectLine(Pair2D_o *lineA,Pair2D_o *lineB,MethodInfo *method)

{
  Vector2D_o *pVVar1;
  Vector2D_o *pVVar2;
  Vector2D_o *pVVar3;
  Vector2D_o *pVVar4;
  code *pcVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  if (DAT_183442a68 == '\0') {
    FUN_1802b54c0(&Math2D_TypeInfo);
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183442a68 = '\x01';
  }
  if ((((lineB != (Pair2D_o *)0x0) && (pVVar1 = (lineB->fields).B, pVVar1 != (Vector2D_o *)0x0)) &&
      (pVVar2 = (lineB->fields).A, pVVar2 != (Vector2D_o *)0x0)) &&
     (((lineA != (Pair2D_o *)0x0 && (pVVar3 = (lineA->fields).B, pVVar3 != (Vector2D_o *)0x0)) &&
      (pVVar4 = (lineA->fields).A, pVVar4 != (Vector2D_o *)0x0)))) {
    dVar13 = (pVVar1->fields).x - (pVVar2->fields).x;
    dVar7 = (pVVar3->fields).x - (pVVar4->fields).x;
    dVar6 = (pVVar3->fields).y - (pVVar4->fields).y;
    dVar8 = (pVVar1->fields).y - (pVVar2->fields).y;
    dVar11 = dVar7 * dVar8 - dVar13 * dVar6;
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (0.0001 <= (double)((ulonglong)dVar11 & 0x7fffffffffffffff)) {
      if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if ((double)((ulonglong)Math2D_TypeInfo->static_fields->tor ^ 0x8000000000000000) < dVar11) {
        if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        if (dVar11 < Math2D_TypeInfo->static_fields->tor) {
          return false;
        }
      }
      pVVar1 = (lineA->fields).A;
      if ((pVVar1 == (Vector2D_o *)0x0) || (pVVar2 = (lineB->fields).A, pVVar2 == (Vector2D_o *)0x0)
         ) goto LAB_1805c2d2c;
      dVar10 = (pVVar1->fields).y - (pVVar2->fields).y;
      dVar12 = (pVVar1->fields).x - (pVVar2->fields).x;
      dVar13 = (dVar10 * dVar13 - dVar12 * dVar8) / dVar11;
      if ((0.0 <= dVar13) &&
         (((dVar13 <= 1.0 && (dVar11 = (dVar10 * dVar7 - dVar12 * dVar6) / dVar11, 0.0 <= dVar11))
          && (dVar11 <= 1.0)))) {
        return true;
      }
    }
    return false;
  }
LAB_1805c2d2c:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar9 = (*pcVar5)();
  return (bool)uVar9;
}

/* ==================== Math2D :: public static bool PointInPoly(Vector2D point, Polygon2D poly) { } | RVA 0x5C4700 | VA 0x1805C4700 | Ghidra 函数: Math2D$$PointInPoly ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Math2D__PointInPoly(Vector2D_o *point,Polygon2D_o *poly,MethodInfo *method)

{
  double dVar1;
  double dVar2;
  double dVar3;
  System_Collections_Generic_List_Vector2D__o *pSVar4;
  Pair2D_o *pPVar5;
  Vector2D_o *pVVar6;
  Vector2D_o *pVVar7;
  code *pcVar8;
  undefined uVar9;
  int iVar10;
  Vector2D_o *pVVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  
  if (DAT_183442a69 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&Math2D_TypeInfo);
    DAT_183442a69 = '\x01';
  }
  if ((poly != (Polygon2D_o *)0x0) &&
     (pSVar4 = (poly->fields).pointsList,
     pSVar4 != (System_Collections_Generic_List_Vector2D__o *)0x0)) {
    if ((pSVar4->fields)._size < 3) {
      return false;
    }
    iVar14 = 0;
    if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Math2D_TypeInfo);
    }
    pSVar4 = (poly->fields).pointsList;
    pPVar5 = Math2D_TypeInfo->static_fields->pair2D;
    if ((pSVar4 != (System_Collections_Generic_List_Vector2D__o *)0x0) &&
       (pVVar11 = (Vector2D_o *)
                  System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)(poly->fields).pointsList,
                             (pSVar4->fields)._size + -1,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<Vector2D>_get_Item__),
       pPVar5 != (Pair2D_o *)0x0)) {
      (pPVar5->fields).A = pVVar11;
      thunk_FUN_180331db0(&pPVar5->fields,pVVar11);
      iVar13 = 0;
      while (pSVar4 = (poly->fields).pointsList,
            pSVar4 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
        if ((pSVar4->fields)._size <= iVar13) {
          if (DAT_1834428d1 == '\0') {
            FUN_1802b54c0(&System_Math_TypeInfo);
            DAT_1834428d1 = '\x01';
          }
          if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          iVar13 = -iVar14;
          if (0 < iVar14) {
            iVar13 = iVar14;
          }
          return iVar13 == 4;
        }
        pVVar11 = (Vector2D_o *)
                  System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar4,iVar13,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<Vector2D>_get_Item__);
        (pPVar5->fields).B = pVVar11;
        thunk_FUN_180331db0(&(pPVar5->fields).B,pVVar11);
        pVVar11 = (pPVar5->fields).A;
        if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        if ((pVVar11 == (Vector2D_o *)0x0) || (point == (Vector2D_o *)0x0)) break;
        dVar1 = (point->fields).x;
        dVar2 = (pVVar11->fields).y;
        dVar3 = (point->fields).y;
        if ((pVVar11->fields).x <= dVar1 && dVar1 != (pVVar11->fields).x) {
          iVar12 = 1;
          if (dVar3 <= dVar2) {
            iVar12 = 4;
          }
        }
        else {
          iVar12 = (dVar3 <= dVar2) + 2;
        }
        pVVar11 = (pPVar5->fields).B;
        if (pVVar11 == (Vector2D_o *)0x0) break;
        dVar2 = (pVVar11->fields).y;
        if ((pVVar11->fields).x <= dVar1 && dVar1 != (pVVar11->fields).x) {
          iVar10 = 1;
          if (dVar3 <= dVar2) {
            iVar10 = 4;
          }
        }
        else {
          iVar10 = (dVar3 <= dVar2) + 2;
        }
        iVar12 = iVar12 - iVar10;
        switch(iVar12) {
        case 2:
          pVVar11 = (pPVar5->fields).B;
code_r0x0001805c48f7:
          pVVar6 = (pPVar5->fields).A;
          if (pVVar6 == (Vector2D_o *)0x0) goto LAB_1805c49d5;
          pVVar7 = (pPVar5->fields).B;
          if ((pVVar11->fields).x -
              (((pVVar6->fields).x - (pVVar7->fields).x) * ((pVVar11->fields).y - (point->fields).y)
              ) / ((pVVar6->fields).y - (pVVar7->fields).y) < (point->fields).x) {
            iVar12 = -iVar12;
          }
          break;
        case 3:
          iVar12 = -1;
          break;
        case -3:
          iVar12 = 1;
          break;
        case -2:
          pVVar11 = (pPVar5->fields).B;
          goto code_r0x0001805c48f7;
        }
        iVar14 = iVar14 + iVar12;
        (pPVar5->fields).A = (pPVar5->fields).B;
        thunk_FUN_180331db0(&pPVar5->fields);
        iVar13 = iVar13 + 1;
      }
    }
  }
LAB_1805c49d5:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  uVar9 = (*pcVar8)();
  return (bool)uVar9;
}

/* ==================== Math2D :: private static int GetQuad(Vector2D axis, Vector2D vert) { } | RVA 0x5C4220 | VA 0x1805C4220 | Ghidra 函数: Math2D$$GetQuad ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Math2D__GetQuad(Vector2D_o *axis,Vector2D_o *vert,MethodInfo *method)

{
  double dVar1;
  double dVar2;
  double dVar3;
  code *pcVar4;
  int32_t iVar5;
  
  if ((vert != (Vector2D_o *)0x0) && (axis != (Vector2D_o *)0x0)) {
    dVar1 = (axis->fields).x;
    dVar2 = (vert->fields).y;
    dVar3 = (axis->fields).y;
    if (dVar1 < (vert->fields).x || dVar1 == (vert->fields).x) {
      return (dVar3 <= dVar2) + 2;
    }
    iVar5 = 1;
    if (dVar3 <= dVar2) {
      iVar5 = 4;
    }
    return iVar5;
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  iVar5 = (*pcVar4)();
  return iVar5;
}

/* ==================== Math2D :: public static List<Vector2D> GetListLineIntersectPoly(Pair2D line, Polygon2D poly) { } | RVA 0x5C3940 | VA 0x1805C3940 | Ghidra 函数: Math2D$$GetListLineIntersectPoly ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Vector2D__o *
Math2D__GetListLineIntersectPoly(Pair2D_o *line,Polygon2D_o *poly,MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *__this;
  code *pcVar1;
  System_Collections_Generic_List_Vector2D__o *pSVar2;
  Il2CppObject *pIVar3;
  Vector2D_o *pVVar4;
  Pair2D_o *__this_00;
  int index;
  
  if (DAT_183442a6a == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    FUN_1802b54c0(&Math2D_TypeInfo);
    FUN_1802b54c0(&Pair2D_TypeInfo);
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_183442a6a = '\x01';
  }
  pSVar2 = (System_Collections_Generic_List_Vector2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar2,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  if (poly != (Polygon2D_o *)0x0) {
    pIVar3 = System_Linq_Enumerable__Last<object>
                       ((System_Collections_Generic_IEnumerable_TSource__o *)
                        (poly->fields).pointsList,
                        (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
    pVVar4 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pVVar4,(MethodInfo *)0x0);
    if (pIVar3 != (Il2CppObject *)0x0) {
      (pVVar4->fields).x = (double)pIVar3[1].klass;
      (pVVar4->fields).y = (double)pIVar3[1].monitor;
      __this_00 = (Pair2D_o *)thunk_FUN_1802f0450(Pair2D_TypeInfo);
      Pair2D___ctor__ICF81(__this_00,pVVar4,(Vector2D_o *)0x0,(MethodInfo *)0x0);
      index = 0;
      while (__this = (poly->fields).pointsList,
            __this != (System_Collections_Generic_List_Vector2D__o *)0x0) {
        if ((__this->fields)._size <= index) {
          return pSVar2;
        }
        pVVar4 = (Vector2D_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)__this,index,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<Vector2D>_get_Item__);
        if (__this_00 == (Pair2D_o *)0x0) break;
        (__this_00->fields).B = pVVar4;
        thunk_FUN_180331db0(&(__this_00->fields).B,pVVar4);
        if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pVVar4 = Math2D__GetPointLineIntersectLine(line,__this_00,(MethodInfo *)0x0);
        if (pVVar4 != (Vector2D_o *)0x0) {
          if (pSVar2 == (System_Collections_Generic_List_Vector2D__o *)0x0) break;
          FUN_180001f30(pSVar2,pVVar4,Method_System_Collections_Generic_List<Vector2D>_Add__);
        }
        (__this_00->fields).A = (__this_00->fields).B;
        thunk_FUN_180331db0(&__this_00->fields);
        index = index + 1;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_List_Vector2D__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Math2D :: public static List<Vector2D> GetListLineIntersectSlice(Pair2D pair, List<Vector2D> slice) { } | RVA 0x5C3B30 | VA 0x1805C3B30 | Ghidra 函数: Math2D$$GetListLineIntersectSlice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Vector2D__o *
Math2D__GetListLineIntersectSlice
          (Pair2D_o *pair,System_Collections_Generic_List_Vector2D__o *slice,MethodInfo *method)

{
  code *pcVar1;
  System_Collections_Generic_List_Vector2D__o *pSVar2;
  Pair2D_o *__this;
  Vector2D_o *pVVar3;
  int index;
  
  if (DAT_183442a6b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    FUN_1802b54c0(&Math2D_TypeInfo);
    FUN_1802b54c0(&Pair2D_TypeInfo);
    DAT_183442a6b = '\x01';
  }
  pSVar2 = (System_Collections_Generic_List_Vector2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar2,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  __this = (Pair2D_o *)thunk_FUN_1802f0450(Pair2D_TypeInfo);
  Pair2D___ctor__ICF81(__this,(Vector2D_o *)0x0,(Vector2D_o *)0x0,(MethodInfo *)0x0);
  index = 0;
  if (slice != (System_Collections_Generic_List_Vector2D__o *)0x0) {
    while( true ) {
      if ((slice->fields)._size + -1 <= index) {
        return pSVar2;
      }
      pVVar3 = (Vector2D_o *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)slice,index,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<Vector2D>_get_Item__);
      if (__this == (Pair2D_o *)0x0) break;
      (__this->fields).A = pVVar3;
      thunk_FUN_180331db0(&__this->fields,pVVar3);
      pVVar3 = (Vector2D_o *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)slice,index + 1,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<Vector2D>_get_Item__);
      (__this->fields).B = pVVar3;
      thunk_FUN_180331db0(&(__this->fields).B,pVVar3);
      if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pVVar3 = Math2D__GetPointLineIntersectLine(__this,pair,(MethodInfo *)0x0);
      if (pVVar3 != (Vector2D_o *)0x0) {
        if (pSVar2 == (System_Collections_Generic_List_Vector2D__o *)0x0) break;
        FUN_180001f30(pSVar2,pVVar3,Method_System_Collections_Generic_List<Vector2D>_Add__);
      }
      index = index + 1;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_List_Vector2D__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Math2D :: public static List<Vector2D> GetConvexHull(List<Vector2D> points) { } | RVA 0x5C30F0 | VA 0x1805C30F0 | Ghidra 函数: Math2D$$GetConvexHull ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Vector2D__o *
Math2D__GetConvexHull(System_Collections_Generic_List_Vector2D__o *points,MethodInfo *method)

{
  int32_t *piVar1;
  double dVar2;
  char *pcVar3;
  char *pcVar4;
  double dVar5;
  uint uVar6;
  Vector2D_array *pVVar7;
  System_Object_array *pSVar8;
  code *pcVar9;
  MethodInfo *pMVar10;
  char cVar11;
  int32_t iVar12;
  Il2CppObject *msg;
  System_Collections_Generic_List_Vector2D__o *pSVar13;
  Vector2D_o *pVVar14;
  int64_t iVar15;
  Il2CppClass *pIVar16;
  System_Collections_Generic_List_TSource__o *__this;
  Il2CppClass *item;
  longlong *plVar17;
  System_Func_TSource__TKey__o *keySelector;
  System_Linq_IOrderedEnumerable_TSource__o *source;
  Il2CppObject *item_00;
  int iVar18;
  int iVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  if (DAT_183442a6c == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_OrderBy<Vector2D,_float>__);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_ToList<Vector2D>__);
    FUN_1802b54c0(&System_Func<Vector2D,_float>_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_AddRange__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Remove__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    FUN_1802b54c0(&Math2D_TypeInfo);
    FUN_1802b54c0(&Method_Math2D_<>c__DisplayClass26_0_<GetConvexHull>b__0__);
    FUN_1802b54c0(&Math2D_<>c__DisplayClass26_0_TypeInfo);
    DAT_183442a6c = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(Math2D_<>c__DisplayClass26_0_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  if (points != (System_Collections_Generic_List_Vector2D__o *)0x0) {
    iVar19 = (points->fields)._size;
    if (iVar19 != 3) {
      if (2 < iVar19) {
        pSVar13 = (System_Collections_Generic_List_Vector2D__o *)
                  thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
        System_Collections_Generic_List<int>___ctor__ICF2
                  ((System_Collections_Generic_List_int__o *)pSVar13,
                   (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
        pVVar14 = (Vector2D_o *)
                  System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)points,0,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<Vector2D>_get_Item__);
        if (pVVar14 != (Vector2D_o *)0x0) {
          fVar21 = (float)(pVVar14->fields).x;
          fVar22 = (float)(pVVar14->fields).y;
          for (iVar19 = 1; pMVar10 = Method_System_Collections_Generic_List<Vector2D>_Add__,
              iVar19 < (points->fields)._size; iVar19 = iVar19 + 1) {
            iVar15 = System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)points,iVar19,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<Vector2D>_get_Item__);
            if (iVar15 == 0) goto LAB_1805c392d;
            dVar2 = *(double *)(iVar15 + 0x18);
            if (((float)*(double *)(iVar15 + 0x10) < fVar21) ||
               ((cVar11 = FUN_1803d3b90((float)*(double *)(iVar15 + 0x10),fVar21,0), cVar11 != '\0'
                && ((float)dVar2 < fVar22)))) {
              pVVar14 = (Vector2D_o *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)points,iVar19,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<Vector2D>_get_Item__);
              if (pVVar14 == (Vector2D_o *)0x0) goto LAB_1805c392d;
              fVar21 = (float)(pVVar14->fields).x;
              fVar22 = (float)(pVVar14->fields).y;
            }
          }
          if (pSVar13 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
            piVar1 = &(pSVar13->fields)._version;
            *piVar1 = *piVar1 + 1;
            pVVar7 = (pSVar13->fields)._items;
            if (pVVar7 != (Vector2D_array *)0x0) {
              uVar6 = (pSVar13->fields)._size;
              if (uVar6 < *(uint *)&pVVar7->max_length) {
                (pSVar13->fields)._size = uVar6 + 1;
                if (*(uint *)&pVVar7->max_length <= uVar6) {
LAB_1805c3933:
                  FUN_1802b5700();
                  pcVar9 = (code *)swi(3);
                  pSVar13 = (System_Collections_Generic_List_Vector2D__o *)(*pcVar9)();
                  return pSVar13;
                }
                pVVar7->m_Items[(int)uVar6] = pVVar14;
                thunk_FUN_180331db0(pVVar7->m_Items + (int)uVar6,pVVar14);
              }
              else {
                System_Collections_Generic_List<object>__AddWithResize
                          ((System_Collections_Generic_List_object__o *)pSVar13,
                           (Il2CppObject *)pVVar14,
                           (MethodInfo_13CF940 *)pMVar10->klass->rgctx_data[0xe].method);
              }
              System_Collections_Generic_List<object>__Remove
                        ((System_Collections_Generic_List_object__o *)points,(Il2CppObject *)pVVar14
                         ,(MethodInfo_13D6E10 *)
                          Method_System_Collections_Generic_List<Vector2D>_Remove__);
              pIVar16 = (Il2CppClass *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar13,0,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<Vector2D>_get_Item__);
              if (msg != (Il2CppObject *)0x0) {
                msg[1].klass = pIVar16;
                thunk_FUN_180331db0(msg + 1,pIVar16);
                __this = (System_Collections_Generic_List_TSource__o *)
                         thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
                System_Collections_Generic_List<int>___ctor__ICF2
                          ((System_Collections_Generic_List_int__o *)__this,
                           (MethodInfo_1351510 *)
                           Method_System_Collections_Generic_List<Vector2D>__ctor__);
                iVar19 = 0;
LAB_1805c3421:
                if (iVar19 == 2) {
                  pVVar14 = (Vector2D_o *)
                            System_Collections_Generic_List<long>__get_Item__ICF2
                                      ((System_Collections_Generic_List_long__o *)pSVar13,0,
                                       (MethodInfo_1370710 *)
                                       Method_System_Collections_Generic_List<Vector2D>_get_Item__);
                  pMVar10 = Method_System_Collections_Generic_List<Vector2D>_Add__;
                  pVVar7 = (points->fields)._items;
                  piVar1 = &(points->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  if (pVVar7 == (Vector2D_array *)0x0) goto LAB_1805c392d;
                  uVar6 = (points->fields)._size;
                  if (uVar6 < *(uint *)&pVVar7->max_length) {
                    (points->fields)._size = uVar6 + 1;
                    if (*(uint *)&pVVar7->max_length <= uVar6) goto LAB_1805c3933;
                    pVVar7->m_Items[(int)uVar6] = pVVar14;
                    thunk_FUN_180331db0(pVVar7->m_Items + (int)uVar6,pVVar14);
                  }
                  else {
                    System_Collections_Generic_List<object>__AddWithResize
                              ((System_Collections_Generic_List_object__o *)points,
                               (Il2CppObject *)pVVar14,
                               (MethodInfo_13CF940 *)pMVar10->klass->rgctx_data[0xe].method);
                  }
                }
                iVar12 = UnityEngine_Random__Range__ICF2(0,(points->fields)._size,(MethodInfo *)0x0)
                ;
                item = (Il2CppClass *)
                       System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)points,iVar12,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<Vector2D>_get_Item__);
                pIVar16 = msg[1].klass;
                if (pIVar16 != (Il2CppClass *)0x0) {
                  pcVar3 = (pIVar16->_1).name;
                  pcVar4 = (pIVar16->_1).namespaze;
                  if (item != (Il2CppClass *)0x0) {
                    iVar18 = 0;
                    fVar21 = (float)(double)(item->_1).name;
                    fVar22 = (float)(double)(item->_1).namespaze;
LAB_1805c3500:
                    pMVar10 = Method_System_Collections_Generic_List<Vector2D>_Add__;
                    if ((points->fields)._size <= iVar18) goto LAB_1805c365b;
                    plVar17 = (longlong *)
                              System_Collections_Generic_List<long>__get_Item__ICF2
                                        ((System_Collections_Generic_List_long__o *)points,iVar18,
                                         (MethodInfo_1370710 *)
                                         Method_System_Collections_Generic_List<Vector2D>_get_Item__
                                        );
                    if (plVar17 == (longlong *)0x0) goto LAB_1805c392d;
                    cVar11 = (**(code **)(*plVar17 + 0x138))
                                       (plVar17,item,*(undefined8 *)(*plVar17 + 0x140));
                    if (cVar11 == '\0') {
                      iVar15 = System_Collections_Generic_List<long>__get_Item__ICF2
                                         ((System_Collections_Generic_List_long__o *)points,iVar18,
                                          (MethodInfo_1370710 *)
                                          Method_System_Collections_Generic_List<Vector2D>_get_Item__
                                         );
                      if (iVar15 == 0) goto LAB_1805c392d;
                      dVar2 = *(double *)(iVar15 + 0x10);
                      dVar5 = *(double *)(iVar15 + 0x18);
                      if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init();
                      }
                      fVar20 = (fVar22 - (float)dVar5) * ((float)(double)pcVar3 - (float)dVar2) -
                               (fVar21 - (float)dVar2) * ((float)(double)pcVar4 - (float)dVar5);
                      if ((fVar20 < 1e-05) && (-1e-05 < fVar20)) {
                        iVar15 = System_Collections_Generic_List<long>__get_Item__ICF2
                                           ((System_Collections_Generic_List_long__o *)points,iVar18
                                            ,(MethodInfo_1370710 *)
                                             Method_System_Collections_Generic_List<Vector2D>_get_Item__
                                           );
                        if (__this == (System_Collections_Generic_List_TSource__o *)0x0)
                        goto LAB_1805c392d;
                        FUN_180001f30(__this,iVar15,
                                      Method_System_Collections_Generic_List<Vector2D>_Add__);
                        iVar18 = iVar18 + 1;
                        goto LAB_1805c3500;
                      }
                      if (fVar20 < 0.0) {
                        item = (Il2CppClass *)
                               System_Collections_Generic_List<long>__get_Item__ICF2
                                         ((System_Collections_Generic_List_long__o *)points,iVar18,
                                          (MethodInfo_1370710 *)
                                          Method_System_Collections_Generic_List<Vector2D>_get_Item__
                                         );
                        if (item != (Il2CppClass *)0x0) {
                          fVar21 = (float)(double)(item->_1).name;
                          fVar22 = (float)(double)(item->_1).namespaze;
                          if (__this != (System_Collections_Generic_List_TSource__o *)0x0) {
                            iVar12 = (((System_Collections_Generic_List_object__o *)__this)->fields)
                                     ._size;
                            piVar1 = &(((System_Collections_Generic_List_object__o *)__this)->fields
                                      )._version;
                            *piVar1 = *piVar1 + 1;
                            (((System_Collections_Generic_List_object__o *)__this)->fields)._size =
                                 0;
                            if (0 < iVar12) {
                              System_Array__Clear((System_Array_o *)
                                                  (((System_Collections_Generic_List_object__o *)
                                                   __this)->fields)._items,0,iVar12,
                                                  (MethodInfo *)0x0);
                            }
                            goto LAB_1805c3654;
                          }
                        }
                        goto LAB_1805c392d;
                      }
                    }
LAB_1805c3654:
                    iVar18 = iVar18 + 1;
                    goto LAB_1805c3500;
                  }
                }
              }
            }
          }
        }
        goto LAB_1805c392d;
      }
      points = (System_Collections_Generic_List_Vector2D__o *)0x0;
    }
    return points;
  }
LAB_1805c392d:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  pSVar13 = (System_Collections_Generic_List_Vector2D__o *)(*pcVar9)();
  return pSVar13;
LAB_1805c365b:
  if (__this == (System_Collections_Generic_List_TSource__o *)0x0) goto LAB_1805c392d;
  if ((((System_Collections_Generic_List_object__o *)__this)->fields)._size < 1) {
    piVar1 = &(pSVar13->fields)._version;
    *piVar1 = *piVar1 + 1;
    pVVar7 = (pSVar13->fields)._items;
    if (pVVar7 == (Vector2D_array *)0x0) goto LAB_1805c392d;
    uVar6 = (pSVar13->fields)._size;
    if (uVar6 < *(uint *)&pVVar7->max_length) {
      (pSVar13->fields)._size = uVar6 + 1;
      if (*(uint *)&pVVar7->max_length <= uVar6) goto LAB_1805c3933;
      pVVar7->m_Items[(int)uVar6] = (Vector2D_o *)item;
      thunk_FUN_180331db0(pVVar7->m_Items + (int)uVar6,item);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar13,(Il2CppObject *)item,
                 (MethodInfo_13CF940 *)pMVar10->klass->rgctx_data[0xe].method);
    }
    System_Collections_Generic_List<object>__Remove
              ((System_Collections_Generic_List_object__o *)points,(Il2CppObject *)item,
               (MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<Vector2D>_Remove__);
    msg[1].klass = item;
    thunk_FUN_180331db0(msg + 1);
  }
  else {
    piVar1 = &(((System_Collections_Generic_List_object__o *)__this)->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar8 = (((System_Collections_Generic_List_object__o *)__this)->fields)._items;
    if (pSVar8 == (System_Object_array *)0x0) goto LAB_1805c392d;
    uVar6 = (((System_Collections_Generic_List_object__o *)__this)->fields)._size;
    if (uVar6 < *(uint *)&pSVar8->max_length) {
      (((System_Collections_Generic_List_object__o *)__this)->fields)._size = uVar6 + 1;
      if (*(uint *)&pSVar8->max_length <= uVar6) goto LAB_1805c3933;
      pSVar8->m_Items[(int)uVar6] = (Il2CppObject *)item;
      thunk_FUN_180331db0(pSVar8->m_Items + (int)uVar6,item);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)__this,(Il2CppObject *)item,
                 (MethodInfo_13CF940 *)pMVar10->klass->rgctx_data[0xe].method);
    }
    keySelector = (System_Func_TSource__TKey__o *)msg[1].monitor;
    if (keySelector == (System_Func_TSource__TKey__o *)0x0) {
      keySelector = (System_Func_TSource__TKey__o *)
                    thunk_FUN_1802f0450(System_Func<Vector2D,_float>_TypeInfo);
      System_Func<object,_float>___ctor();
      msg[1].monitor = keySelector;
      thunk_FUN_180331db0(&msg[1].monitor,keySelector);
    }
    source = System_Linq_Enumerable__OrderBy<object,_float>
                       ((System_Collections_Generic_IEnumerable_TSource__o *)__this,keySelector,
                        (MethodInfo_8EEA00 *)
                        Method_System_Linq_Enumerable_OrderBy<Vector2D,_float>__);
    __this = System_Linq_Enumerable__ToList<object>
                       ((System_Collections_Generic_IEnumerable_TSource__o *)source,
                        (MethodInfo_8F5CF0 *)Method_System_Linq_Enumerable_ToList<Vector2D>__);
    System_Collections_Generic_List<object>__AddRange
              ((System_Collections_Generic_List_object__o *)pSVar13,
               (System_Collections_Generic_IEnumerable_T__o *)__this,
               (MethodInfo_13CF720 *)Method_System_Collections_Generic_List<Vector2D>_AddRange__);
    if (__this == (System_Collections_Generic_List_TSource__o *)0x0) goto LAB_1805c392d;
    pIVar16 = (Il2CppClass *)
              System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)__this,
                         (__this->fields)._size + -1,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    msg[1].klass = pIVar16;
    thunk_FUN_180331db0(msg + 1);
    for (iVar18 = 0; iVar18 < (__this->fields)._size; iVar18 = iVar18 + 1) {
      item_00 = (Il2CppObject *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)__this,iVar18,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<Vector2D>_get_Item__);
      System_Collections_Generic_List<object>__Remove
                ((System_Collections_Generic_List_object__o *)points,item_00,
                 (MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<Vector2D>_Remove__);
    }
    iVar12 = (__this->fields)._size;
    piVar1 = &(__this->fields)._version;
    *piVar1 = *piVar1 + 1;
    (__this->fields)._size = 0;
    if (0 < iVar12) {
      System_Array__Clear((System_Array_o *)(__this->fields)._items,0,iVar12,(MethodInfo *)0x0);
    }
  }
  pIVar16 = msg[1].klass;
  System_Collections_Generic_List<long>__get_Item__ICF2
            ((System_Collections_Generic_List_long__o *)pSVar13,0,
             (MethodInfo_1370710 *)Method_System_Collections_Generic_List<Vector2D>_get_Item__);
  if (pIVar16 == (Il2CppClass *)0x0) goto LAB_1805c392d;
  cVar11 = (**(code **)((longlong)(pIVar16->_1).image + 0x138))();
  if (cVar11 != '\0') {
    System_Collections_Generic_List<object>__RemoveAt
              ((System_Collections_Generic_List_object__o *)pSVar13,(pSVar13->fields)._size + -1,
               (MethodInfo_13D6940 *)Method_System_Collections_Generic_List<Vector2D>_RemoveAt__);
    return pSVar13;
  }
  iVar19 = iVar19 + 1;
  goto LAB_1805c3421;
}

/* ==================== Math2D :: public static float IsAPointLeftOfVectorOrOnTheLine(Vector2 a, Vector2 b, Vector2 p) { } | RVA 0x5C4280 | VA 0x1805C4280 | Ghidra 函数: Math2D$$IsAPointLeftOfVectorOrOnTheLine ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Math2D__IsAPointLeftOfVectorOrOnTheLine
                (UnityEngine_Vector2_o a,UnityEngine_Vector2_o b,UnityEngine_Vector2_o p,
                MethodInfo *method)

{
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fStack_14 = b.fields.y;
  fStack_24 = p.fields.y;
  fStack_20 = a.fields.x;
  fStack_28 = p.fields.x;
  fStack_1c = a.fields.y;
  fStack_18 = b.fields.x;
  return (fStack_14 - fStack_24) * (fStack_20 - fStack_28) -
         (fStack_1c - fStack_24) * (fStack_18 - fStack_28);
}

/* ==================== Math2D :: public static Vector2 ReflectAngle(Vector2 v, float wallAngle) { } | RVA 0x5B9930 | VA 0x1805B9930 | Ghidra 函数: Math2D$$ReflectAngle__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
Math2D__ReflectAngle__ICF2(UnityEngine_Vector2_o v,float wallAngle,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fStackX_20;
  float fStackX_24;
  
  fVar2 = (float)FUN_18034bd60(wallAngle + 1.570796);
  fVar3 = (float)FUN_18034ca70(wallAngle + 1.570796);
  fStackX_20 = v.fields.x;
  fStackX_24 = v.fields.y;
  fVar4 = fVar3 * fStackX_24 + fVar2 * fStackX_20;
  fVar3 = fVar4 * fVar3;
  fVar4 = fVar4 * fVar2;
  UVar1.y = fStackX_24 - (fVar3 + fVar3);
  UVar1.x = fStackX_20 - (fVar4 + fVar4);
  return (UnityEngine_Vector2_o)UVar1;
}

/* ==================== Math2D :: public static float FindAngle(Vector2 p0, Vector2 p1, Vector2 p2) { } | RVA 0x5B97E0 | VA 0x1805B97E0 | Ghidra 函数: Math2D$$FindAngle__ICF2 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Math2D__FindAngle__ICF2
                (UnityEngine_Vector2_o p0,UnityEngine_Vector2_o p1,UnityEngine_Vector2_o p2,
                MethodInfo *method)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 extraout_XMM0_Qb;
  undefined auVar12 [16];
  undefined8 uVar11;
  undefined in_YMM0 [32];
  undefined auVar13 [32];
  undefined auVar14 [32];
  undefined extraout_YMM0_H [16];
  undefined auVar15 [32];
  undefined auVar16 [32];
  undefined auVar17 [16];
  undefined in_YMM3 [32];
  undefined4 unaff_XMM7_Db;
  undefined4 unaff_XMM7_Dc;
  undefined4 unaff_XMM7_Dd;
  undefined4 unaff_XMM8_Db;
  undefined4 unaff_XMM8_Dc;
  undefined4 unaff_XMM8_Dd;
  undefined4 unaff_XMM11_Db;
  undefined4 unaff_XMM11_Dc;
  undefined4 unaff_XMM11_Dd;
  float fVar18;
  float fStackY_88;
  float fStackY_84;
  float fStackY_80;
  float fStackY_7c;
  undefined auVar19 [16];
  undefined auVar20 [16];
  undefined auVar21 [16];
  undefined auVar22 [16];
  undefined auVar23 [16];
  undefined auVar24 [16];
  undefined auVar25 [16];
  undefined auVar26 [16];
  undefined auVar27 [16];
  undefined auVar30 [12];
  undefined auVar28 [16];
  undefined auVar29 [16];
  
  auVar17 = in_YMM3._0_16_;
  auVar30._4_4_ = unaff_XMM7_Dc;
  auVar30._0_4_ = unaff_XMM7_Db;
  auVar30._8_4_ = unaff_XMM7_Dd;
  auVar27._4_4_ = unaff_XMM8_Dc;
  auVar27._0_4_ = unaff_XMM8_Db;
  auVar27._8_4_ = unaff_XMM8_Dd;
  auVar27._12_4_ = 0;
  auVar27 = auVar27 << 0x20;
  auVar22._4_4_ = unaff_XMM11_Dc;
  auVar22._0_4_ = unaff_XMM11_Db;
  auVar22._8_4_ = unaff_XMM11_Dd;
  auVar22._12_4_ = 0;
  auVar22 = auVar22 << 0x20;
  fStackY_7c = p1.fields.y;
  auVar13._16_16_ = in_YMM0._16_16_;
  auVar13._0_16_ = ZEXT416((uint)fStackY_7c);
  fStackY_84 = p0.fields.y;
  auVar14._4_28_ = auVar13._4_28_;
  auVar14._0_4_ = fStackY_7c - fStackY_84;
  fVar6 = (float)FUN_18034a740(auVar14._0_8_);
  fStackY_80 = p1.fields.x;
  auVar15._0_16_ = ZEXT416((uint)fStackY_80);
  auVar15._16_16_ = extraout_YMM0_H;
  fStackY_88 = p0.fields.x;
  auVar16._4_28_ = auVar15._4_28_;
  auVar16._0_4_ = fStackY_80 - fStackY_88;
  fVar7 = (float)FUN_18034a740(auVar16._0_8_);
  uVar11 = FUN_18034a740();
  auVar12._4_4_ = (undefined4)((ulonglong)uVar11 >> 0x20);
  auVar12._8_4_ = (undefined4)extraout_XMM0_Qb;
  auVar12._12_4_ = (undefined4)((ulonglong)extraout_XMM0_Qb >> 0x20);
  fVar8 = (float)FUN_18034a740();
  fVar8 = (float)uVar11 + fVar8;
  fVar9 = (float)FUN_18034a740();
  fVar10 = (float)FUN_18034a740();
  fVar18 = fVar8 * 4.0 * (fVar6 + fVar7);
  if (fVar18 < 0.0) {
    fVar18 = (float)FUN_18034cdc0();
  }
  else {
    fVar18 = SQRT(fVar18);
  }
  fVar18 = ((fVar8 + fVar6 + fVar7) - (fVar9 + fVar10)) / fVar18;
  auVar12._0_4_ = fVar18;
  auVar23._12_4_ = auVar27._12_4_;
  auVar23._0_8_ = auVar27._0_8_;
  auVar19._12_4_ = auVar22._12_4_;
  auVar19._0_8_ = auVar22._0_8_;
  if (((byte)_DAT_18345aff8 & 3) == 3) {
    uVar3 = vmovd_avx(auVar12);
    uVar4 = uVar3 >> 0x17 & 0xff;
    auVar27 = vxorps_avx(auVar17,auVar17);
    if (0x7f800000 < (uVar3 & 0x7fffffff)) {
      auVar27 = vmovd_avx(uVar3 | 0x400000);
      return auVar27._0_4_;
    }
    if (uVar4 < 0x65) {
      func_0x000180362ca0(0x20);
      auVar27 = vmovss_avx(0x3fc90fdb);
      return auVar27._0_4_;
    }
    uVar2 = uVar4 - 0x7f;
    bVar5 = (POPCOUNT(uVar2 & 0xff) & 1U) != 0;
    if (uVar4 < 0x7f) {
      auVar22 = auVar12;
      if ((int)uVar3 < 0) {
        auVar22 = vxorps_avx(auVar12,_DAT_18288ad70);
      }
      if (uVar4 < 0x7e) {
        auVar17 = vmulss_avx(auVar22,auVar22);
      }
      else {
        auVar27 = vmovss_avx(0x3f800000);
        auVar27 = vsubss_avx(auVar27,auVar22);
        auVar17 = vmulss_avx(auVar27,ZEXT416(0x3f000000));
        auVar22 = vsqrtss_avx(auVar17,auVar17);
        auVar27 = auVar22;
      }
      auVar19 = vmovss_avx(0x3b81ce6b);
      auVar19 = vfnmadd213ss_fma(auVar19,auVar17,ZEXT416(0xbc5b3fe1));
      auVar19 = vfmsub213ss_fma(auVar19,auVar17,ZEXT416(0x3d678bdd));
      auVar19 = vfmadd213ss_fma(auVar19,auVar17,ZEXT416(0x3e3c94dc));
      auVar23 = vmulss_avx(auVar19,auVar17);
      auVar19 = vmovss_avx(0x3f561f0d);
      auVar19 = vfnmadd213ss_fma(auVar19,auVar17,ZEXT416(0x3f8d6fa5));
      auVar19 = vdivss_avx(auVar23,auVar19);
      if (uVar4 >= 0x7e) {
        if ((int)uVar3 < 0) {
          auVar22 = vmulss_avx(auVar22,auVar19);
          auVar22 = vcvtss2sd_avx(auVar22,auVar22);
          auVar22 = vsubsd_avx(auVar22,ZEXT816(0x3c91a62633145c07));
          auVar27 = vcvtss2sd_avx(auVar27,auVar27);
          auVar27 = vaddsd_avx(auVar22,auVar27);
          auVar27 = vaddsd_avx(auVar27,auVar27);
          auVar27 = vsubsd_avx(ZEXT816(0x400921fb54442d18),auVar27);
          auVar27 = vcvtsd2ss_avx(auVar27,auVar27);
          return auVar27._0_4_;
        }
        uVar3 = vmovd_avx(auVar27);
        auVar12 = vmovd_avx(uVar3 & 0xffff0000);
        auVar27 = vaddss_avx(auVar12,auVar27);
        auVar17 = vfnmadd231ss_fma(auVar17,auVar12,auVar12);
        auVar27 = vdivss_avx(auVar17,auVar27);
        auVar27 = vaddss_avx(auVar27,auVar27);
        auVar22 = vaddss_avx(auVar22,auVar22);
        auVar22 = vfmadd231ss_fma(auVar27,auVar19,auVar22);
        auVar27 = vaddss_avx(auVar12,auVar12);
        auVar27 = vaddss_avx(auVar22,auVar27);
        return auVar27._0_4_;
      }
      auVar27 = vmulss_avx(auVar19,auVar12);
      auVar27 = vcvtss2sd_avx(auVar27,auVar27);
      auVar22 = vsubsd_avx(ZEXT816(0x3c91a62633145c07),auVar27);
      auVar27 = vcvtss2sd_avx(auVar12,auVar12);
      auVar27 = vsubsd_avx(auVar27,auVar22);
      auVar27 = vsubsd_avx(ZEXT816(0x3ff921fb54442d18),auVar27);
      auVar27 = vcvtsd2ss_avx(auVar27,auVar27);
      return auVar27._0_4_;
    }
    vucomiss_avx(auVar12,ZEXT416(0x3f800000));
    if ((bVar5) && (uVar2 == 0)) {
      auVar27 = vxorps_avx(auVar12,auVar12);
      return auVar27._0_4_;
    }
    vucomiss_avx(auVar12,ZEXT416(0xbf800000));
    if ((bVar5) && (uVar2 == 0)) {
      func_0x000180362ca0(0x20);
      auVar27 = vmovss_avx(0x40490fdb);
      return auVar27._0_4_;
    }
    auVar29._4_12_ = auVar30;
    auVar29._0_4_ = 1;
    uVar1 = vmovss_avx(auVar27);
    auVar25._8_4_ = uVar1;
    auVar25._0_8_ = auVar23._0_8_;
    auVar25._12_4_ = auVar23._12_4_;
    uVar1 = vmovss_avx(auVar12);
    auVar26._4_12_ = auVar25._4_12_;
    auVar26._0_4_ = uVar1;
    auVar17._8_4_ = 0x21;
    auVar17._0_8_ = auVar19._0_8_;
    auVar17._12_4_ = auVar19._12_4_;
    auVar21._4_12_ = auVar17._4_12_;
    auVar21._0_4_ = 8;
    fVar6 = (float)func_0x0001803627f0(&UNK_182fbe668,0xd,0xffc00000,1,auVar21,auVar26,auVar29);
    return fVar6;
  }
  fVar6 = 0.0;
  uVar3 = (uint)fVar18 >> 0x17 & 0xff;
  if (0x7f800000 < ((uint)fVar18 & 0x7fffffff)) {
    return (float)((uint)fVar18 | 0x400000);
  }
  if (uVar3 < 0x65) {
    func_0x000180362ca0(0x20);
    return 1.570796;
  }
  if (uVar3 < 0x7f) {
    fVar7 = fVar18;
    if ((int)fVar18 < 0) {
      fVar7 = (float)((uint)fVar18 ^ 0x80000000);
    }
    if (uVar3 < 0x7e) {
      fVar8 = fVar7 * fVar7;
    }
    else {
      fVar8 = (1.0 - fVar7) * 0.5;
      fVar7 = SQRT(fVar8);
      fVar6 = fVar7;
    }
    fVar9 = ((((-0.01338193 - fVar8 * 0.003961375) * fVar8 - 0.05652987) * fVar8 + 0.1841616) *
            fVar8) / (1.10497 - fVar8 * 0.8364113);
    if (uVar3 >= 0x7e) {
      if ((int)fVar18 < 0) {
        fVar6 = (fVar7 * fVar9 - 6.123234e-17) + fVar6;
        return 3.141593 - (fVar6 + fVar6);
      }
      fVar10 = (float)((uint)fVar6 & 0xffff0000);
      fVar6 = (fVar8 - fVar10 * fVar10) / (fVar10 + fVar6);
      return (fVar7 + fVar7) * fVar9 + fVar6 + fVar6 + fVar10 + fVar10;
    }
    return 1.570796 - (fVar18 - (6.123234e-17 - fVar9 * fVar18));
  }
  if (fVar18 == 1.0) {
    return 0.0;
  }
  if (fVar18 == -1.0) {
    func_0x000180362ca0(0x20);
    return 3.141593;
  }
  auVar28._4_12_ = auVar30;
  auVar28._0_4_ = 1;
  auVar23._8_4_ = 0;
  auVar24._4_12_ = auVar23._4_12_;
  auVar24._0_4_ = fVar18;
  auVar19._8_4_ = 0x21;
  auVar20._4_12_ = auVar19._4_12_;
  auVar20._0_4_ = 8;
  fVar6 = (float)func_0x0001803627f0(&UNK_182fbe668,0xd,0xffc00000,1,auVar20,auVar24,auVar28);
  return fVar6;
}

/* ==================== Math2D :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Math2D :: private static void .cctor() { } | RVA 0x5C5430 | VA 0x1805C5430 | Ghidra 函数: Math2D$$.cctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Math2D___cctor(MethodInfo *method)

{
  Pair2D_o *pPVar1;
  
  if (DAT_183442a6d == '\0') {
    FUN_1802b54c0(&Math2D_TypeInfo);
    FUN_1802b54c0();
    DAT_183442a6d = '\x01';
  }
  pPVar1 = Pair2D__Zero((MethodInfo *)0x0);
  Math2D_TypeInfo->static_fields->a = pPVar1;
  thunk_FUN_180331db0(Math2D_TypeInfo->static_fields,pPVar1);
  pPVar1 = Pair2D__Zero((MethodInfo *)0x0);
  Math2D_TypeInfo->static_fields->b = pPVar1;
  thunk_FUN_180331db0(&Math2D_TypeInfo->static_fields->b,pPVar1);
  pPVar1 = Pair2D__Zero((MethodInfo *)0x0);
  Math2D_TypeInfo->static_fields->pair2D = pPVar1;
  thunk_FUN_180331db0(&Math2D_TypeInfo->static_fields->pair2D);
  pPVar1 = (Pair2D_o *)thunk_FUN_1802f0450(Pair2D_TypeInfo);
  Pair2D___ctor__ICF81(pPVar1,(Vector2D_o *)0x0,(Vector2D_o *)0x0,(MethodInfo *)0x0);
  Math2D_TypeInfo->static_fields->line_intersect_poly = pPVar1;
  thunk_FUN_180331db0(&Math2D_TypeInfo->static_fields->line_intersect_poly,pPVar1);
  Math2D_TypeInfo->static_fields->tor = 1e-10;
  return;
}

/* ==================== Math2D.Circle :: public static bool IntersectPolygon(Polygon2D poly, Vector2D circle, float radius) { } | RVA 0x5BAC00 | VA 0x1805BAC00 | Ghidra 函数: Math2D.Circle$$IntersectPolygon ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Math2D_Circle__IntersectPolygon
               (Polygon2D_o *poly,Vector2D_o *circle,float radius,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  System_Collections_Generic_List_Pair2D__o *__this;
  undefined auStack_50 [8];
  undefined8 uStack_48;
  Pair2D_o *pPStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int32_t iStack_30;
  int32_t iStack_2c;
  Pair2D_o *pPStack_28;
  
  if (DAT_183442a6e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2D>_GetEnumerator__);
    DAT_183442a6e = '\x01';
  }
  if (poly != (Polygon2D_o *)0x0) {
    __this = Pair2D__GetList((poly->fields).pointsList,true,(MethodInfo *)0x0);
    if (__this != (System_Collections_Generic_List_Pair2D__o *)0x0) {
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,
                 (System_Collections_Generic_List_object__o *)__this,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<Pair2D>_GetEnumerator__);
      uStack_38 = auStack_50._0_4_;
      uStack_34 = auStack_50._4_4_;
      iStack_30 = (int32_t)uStack_48;
      iStack_2c = uStack_48._4_4_;
      pPStack_28 = pPStack_40;
      auStack_50 = (undefined  [8])0x0;
      uStack_48 = (Il2CppObject *)&uStack_38;
      do {
        bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_38,
                           (MethodInfo_10BF4A0 *)
                           Method_System_Collections_Generic_List_Enumerator<Pair2D>_MoveNext__);
        if (!bVar2) {
          Mathk__Log__ICF1633((Il2CppObject *)&uStack_38,
                              Method_System_Collections_Generic_List_Enumerator<Pair2D>_Dispose__);
          return false;
        }
        bVar2 = Math2D_Circle__IntersectLine(pPStack_28,circle,radius,(MethodInfo *)0x0);
      } while (!bVar2);
      Mathk__Log__ICF1633((Il2CppObject *)&uStack_38,
                          Method_System_Collections_Generic_List_Enumerator<Pair2D>_Dispose__);
      return true;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== Math2D.Circle :: public static bool IntersectSlice(List<Vector2D> points, Vector2D circle, float radius) { } | RVA 0x5BAD60 | VA 0x1805BAD60 | Ghidra 函数: Math2D.Circle$$IntersectSlice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Math2D_Circle__IntersectSlice
               (System_Collections_Generic_List_Vector2D__o *points,Vector2D_o *circle,float radius,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  System_Collections_Generic_List_Pair2D__o *__this;
  undefined auStack_50 [8];
  undefined8 uStack_48;
  Pair2D_o *pPStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int32_t iStack_30;
  int32_t iStack_2c;
  Pair2D_o *pPStack_28;
  
  if (DAT_183442a6f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2D>_GetEnumerator__);
    DAT_183442a6f = '\x01';
  }
  __this = Pair2D__GetList(points,false,(MethodInfo *)0x0);
  if (__this != (System_Collections_Generic_List_Pair2D__o *)0x0) {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,
               (System_Collections_Generic_List_object__o *)__this,
               (MethodInfo_1366290 *)Method_System_Collections_Generic_List<Pair2D>_GetEnumerator__)
    ;
    uStack_38 = auStack_50._0_4_;
    uStack_34 = auStack_50._4_4_;
    iStack_30 = (int32_t)uStack_48;
    iStack_2c = uStack_48._4_4_;
    pPStack_28 = pPStack_40;
    auStack_50 = (undefined  [8])0x0;
    uStack_48 = (Il2CppObject *)&uStack_38;
    do {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_38,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Pair2D>_MoveNext__);
      if (!bVar2) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_38,
                            Method_System_Collections_Generic_List_Enumerator<Pair2D>_Dispose__);
        return false;
      }
      bVar2 = Math2D_Circle__IntersectLine(pPStack_28,circle,radius,(MethodInfo *)0x0);
    } while (!bVar2);
    Mathk__Log__ICF1633((Il2CppObject *)&uStack_38,
                        Method_System_Collections_Generic_List_Enumerator<Pair2D>_Dispose__);
    return true;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== Math2D.Circle :: public static bool IntersectLine(Pair2D line, Vector2D circle, float radius) { } | RVA 0x5BAAC0 | VA 0x1805BAAC0 | Ghidra 函数: Math2D.Circle$$IntersectLine ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Math2D_Circle__IntersectLine(Pair2D_o *line,Vector2D_o *circle,float radius,MethodInfo *method)

{
  Vector2D_o *pVVar1;
  Vector2D_o *pVVar2;
  code *pcVar3;
  undefined uVar4;
  double dVar5;
  double dVar6;
  
  if ((((line != (Pair2D_o *)0x0) && (pVVar1 = (line->fields).B, pVVar1 != (Vector2D_o *)0x0)) &&
      (pVVar2 = (line->fields).A, pVVar2 != (Vector2D_o *)0x0)) && (circle != (Vector2D_o *)0x0)) {
    dVar6 = (pVVar1->fields).x - (pVVar2->fields).x;
    dVar5 = (pVVar1->fields).y - (pVVar2->fields).y;
    dVar5 = (((pVVar1->fields).y - (pVVar2->fields).y) * ((circle->fields).y - (pVVar2->fields).y) +
            ((pVVar1->fields).x - (pVVar2->fields).x) * ((circle->fields).x - (pVVar2->fields).x)) /
            (dVar5 * dVar5 + dVar6 * dVar6);
    if (dVar5 < 0.0) {
      dVar5 = 0.0;
    }
    else if (1.0 < dVar5) {
      dVar5 = 1.0;
    }
    dVar6 = (circle->fields).y - ((1.0 - dVar5) * (pVVar2->fields).y + dVar5 * (pVVar1->fields).y);
    dVar5 = (circle->fields).x - ((1.0 - dVar5) * (pVVar2->fields).x + dVar5 * (pVVar1->fields).x);
    return dVar5 * dVar5 + dVar6 * dVar6 < (double)(radius * radius);
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== Math2D.Distance :: public void .ctor(double val) { } | RVA 0x5BC0D0 | VA 0x1805BC0D0 | Ghidra 函数: Math2D.Distance$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Math2D_Distance___ctor(Math2D_Distance_o *__this,double val,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).value = val;
  return;
}

/* ==================== Math2D.Distance :: public static Math2D.Distance PolygonToPolygon(Polygon2D polyA, Polygon2D polyB) { } | RVA 0x5BBE70 | VA 0x1805BBE70 | Ghidra 函数: Math2D.Distance$$PolygonToPolygon ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Math2D_Distance_o *
Math2D_Distance__PolygonToPolygon(Polygon2D_o *polyA,Polygon2D_o *polyB,MethodInfo *method)

{
  Pair2D_o *pPVar1;
  System_Collections_Generic_List_Vector2D__o *pSVar2;
  Pair2D_o *pPVar3;
  code *pcVar4;
  Vector2D_o *pVVar5;
  Math2D_Distance_o *pMVar6;
  int index;
  int index_00;
  undefined4 uVar7;
  double dVar8;
  undefined4 uVar9;
  
  if (DAT_183442a70 == '\0') {
    FUN_1802b54c0(&Math2D_Distance_TypeInfo);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&Math2D_TypeInfo);
    DAT_183442a70 = '\x01';
  }
  pMVar6 = (Math2D_Distance_o *)0x0;
  uVar7 = 0;
  uVar9 = 0x40f869f0;
  if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Math2D_TypeInfo);
  }
  pPVar1 = Math2D_TypeInfo->static_fields->a;
  if (polyA != (Polygon2D_o *)0x0) {
    pVVar5 = (Vector2D_o *)
             System_Linq_Enumerable__Last<object>
                       ((System_Collections_Generic_IEnumerable_TSource__o *)
                        (polyA->fields).pointsList,
                        (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
    if (pPVar1 != (Pair2D_o *)0x0) {
      (pPVar1->fields).B = pVVar5;
      thunk_FUN_180331db0(&(pPVar1->fields).B,pVVar5);
      index_00 = 0;
      while (pSVar2 = (polyA->fields).pointsList,
            pSVar2 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
        if ((pSVar2->fields)._size <= index_00) {
          return pMVar6;
        }
        if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Math2D_TypeInfo);
        }
        pSVar2 = (polyA->fields).pointsList;
        pPVar1 = Math2D_TypeInfo->static_fields->a;
        if (pSVar2 == (System_Collections_Generic_List_Vector2D__o *)0x0) break;
        pVVar5 = (Vector2D_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar2,index_00,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<Vector2D>_get_Item__);
        if (pPVar1 == (Pair2D_o *)0x0) break;
        (pPVar1->fields).A = pVVar5;
        thunk_FUN_180331db0(&pPVar1->fields,pVVar5);
        index = 0;
        if (polyB == (Polygon2D_o *)0x0) break;
        while( true ) {
          pSVar2 = (polyB->fields).pointsList;
          if (pSVar2 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1805bc0ca;
          if ((pSVar2->fields)._size <= index) break;
          pVVar5 = (Vector2D_o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar2,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<Vector2D>_get_Item__);
          if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Math2D_TypeInfo);
          }
          dVar8 = Math2D_Distance__PointToLine
                            (pVVar5,Math2D_TypeInfo->static_fields->a,(MethodInfo *)0x0);
          if (dVar8 <= (double)CONCAT44(uVar9,uVar7) && (double)CONCAT44(uVar9,uVar7) != dVar8) {
            uVar7 = SUB84(dVar8,0);
            uVar9 = (undefined4)((ulonglong)dVar8 >> 0x20);
            pMVar6 = (Math2D_Distance_o *)thunk_FUN_1802f0450(Math2D_Distance_TypeInfo);
            Mathk__Log__ICF1633((Il2CppObject *)pMVar6,(MethodInfo *)0x0);
            (pMVar6->fields).value = dVar8;
          }
          index = index + 1;
        }
        if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pPVar1 = Math2D_TypeInfo->static_fields->a;
        if (pPVar1 == (Pair2D_o *)0x0) break;
        pPVar3 = Math2D_TypeInfo->static_fields->a;
        (pPVar3->fields).B = (pPVar1->fields).A;
        thunk_FUN_180331db0(&(pPVar3->fields).B);
        index_00 = index_00 + 1;
      }
    }
  }
LAB_1805bc0ca:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pMVar6 = (Math2D_Distance_o *)(*pcVar4)();
  return pMVar6;
}

/* ==================== Math2D.Distance :: public static double PointToLine(Vector2D p, Pair2D pair) { } | RVA 0x5BBD00 | VA 0x1805BBD00 | Ghidra 函数: Math2D.Distance$$PointToLine ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Math2D_Distance__PointToLine(Vector2D_o *p,Pair2D_o *pair,MethodInfo *method)

{
  Vector2D_o *pVVar1;
  Vector2D_o *pVVar2;
  code *pcVar3;
  undefined auVar4 [16];
  double dVar5;
  double dVar6;
  double dVar7;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  undefined auVar8 [16];
  undefined auVar9 [12];
  
  if (DAT_183442a71 == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183442a71 = '\x01';
  }
  if ((((p == (Vector2D_o *)0x0) || (pair == (Pair2D_o *)0x0)) ||
      (pVVar1 = (pair->fields).A, pVVar1 == (Vector2D_o *)0x0)) ||
     (pVVar2 = (pair->fields).B, pVVar2 == (Vector2D_o *)0x0)) {
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    dVar7 = (double)(*pcVar3)();
    return dVar7;
  }
  dVar5 = (pVVar2->fields).x - (pVVar1->fields).x;
  dVar6 = (pVVar2->fields).y - (pVVar1->fields).y;
  auVar9._4_4_ = unaff_XMM6_Dc;
  auVar9._0_4_ = unaff_XMM6_Db;
  auVar9._8_4_ = unaff_XMM6_Dd;
  dVar7 = dVar6 * dVar6 + dVar5 * dVar5;
  if ((dVar7 == 0.0) ||
     (dVar7 = (((p->fields).x - (pVVar1->fields).x) * dVar5 +
              ((p->fields).y - (pVVar1->fields).y) * dVar6) / dVar7, dVar7 < 0.0)) {
    dVar7 = (pVVar1->fields).x;
    dVar6 = (pVVar1->fields).y;
  }
  else if (1.0 < dVar7) {
    dVar7 = (pVVar2->fields).x;
    dVar6 = (pVVar2->fields).y;
  }
  else {
    dVar6 = dVar7 * dVar6 + (pVVar1->fields).y;
    dVar7 = dVar7 * dVar5 + (pVVar1->fields).x;
  }
  dVar6 = (p->fields).y - dVar6;
  dVar7 = (p->fields).x - dVar7;
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  dVar7 = dVar7 * dVar7 + dVar6 * dVar6;
  if (0.0 <= dVar7) {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = dVar7;
    auVar4 = sqrtpd(ZEXT816(0),auVar4);
    return auVar4._0_8_;
  }
  if (((ulonglong)dVar7 & 0x7ff0000000000000) == 0x7ff0000000000000) {
    if (((ulonglong)dVar7 & 0xfffffffffffff) != 0) {
      return (double)((ulonglong)dVar7 | 0x8000000000000);
    }
    if ((longlong)dVar7 < 0) goto LAB_18034a1a8;
  }
  if (-1 < (longlong)dVar7 || ((ulonglong)dVar7 & 0x7fffffffffffffff) == 0) {
    return SQRT(dVar7);
  }
LAB_18034a1a8:
  auVar8._4_12_ = auVar9;
  auVar8._0_4_ = 1;
  dVar7 = (double)func_0x0001803626b0(&UNK_182fbd174,5,0xfff8000000000000,1,8,0x21,dVar7,0,auVar8);
  return dVar7;
}

/* ==================== Math2D.<>c__DisplayClass26_0 :: internal float <GetConvexHull>b__0(Vector2D n) { } | RVA 0x5CA8D0 | VA 0x1805CA8D0 | Ghidra 函数: Math2D.<>c__DisplayClass26_0$$<GetConvexHull>b__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Math2D_<>c__DisplayClass26_0__<GetConvexHull>b__0
                (Math2D___c__DisplayClass26_0_o *__this,Vector2D_o *n,MethodInfo *method)

{
  Vector2D_o *pVVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  
  if (n != (Vector2D_o *)0x0) {
    pVVar1 = (__this->fields).currentPoint;
    if (pVVar1 != (Vector2D_o *)0x0) {
      fVar4 = (float)(n->fields).x - (float)(pVVar1->fields).x;
      fVar3 = (float)(n->fields).y - (float)(pVVar1->fields).y;
      return fVar3 * fVar3 + fVar4 * fVar4 + 0.0;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}
