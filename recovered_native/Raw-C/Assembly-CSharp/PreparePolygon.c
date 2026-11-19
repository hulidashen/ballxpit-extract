/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PreparePolygon :: public static List<Vector2D> Get(Polygon2D polygon, float multiplier = 1) { } | RVA 0x5AC060 | VA 0x1805AC060 | Ghidra 函数: PreparePolygon$$Get ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Vector2D__o *
PreparePolygon__Get(Polygon2D_o *polygon,float multiplier,MethodInfo *method)

{
  DoublePair2D_o *pDVar1;
  Pair2D_o *pPVar2;
  Pair2D_o *lineB;
  code *pcVar3;
  int32_t iVar4;
  Polygon2D_o *__this;
  Vector2D_o *pVVar5;
  Vector2D_o *pVVar6;
  System_Collections_Generic_List_Vector2D__o *pSVar7;
  int index;
  int index_00;
  double rot;
  double rot_00;
  
  if (DAT_1834429f4 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_IndexOf__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&Math2D_TypeInfo);
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    FUN_1802b54c0(&PreparePolygon_TypeInfo);
    DAT_1834429f4 = '\x01';
  }
  __this = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
  Polygon2D___ctor(__this,(MethodInfo *)0x0);
  if (polygon != (Polygon2D_o *)0x0) {
    Polygon2D__Normalize(polygon,(MethodInfo *)0x0);
    index_00 = 0;
    while (pSVar7 = (polygon->fields).pointsList,
          pSVar7 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
      if ((pSVar7->fields)._size <= index_00) {
        if (__this != (Polygon2D_o *)0x0) {
          return (__this->fields).pointsList;
        }
        break;
      }
      pVVar5 = (Vector2D_o *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)pSVar7,index_00,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<Vector2D>_get_Item__);
      pSVar7 = (polygon->fields).pointsList;
      if (pSVar7 == (System_Collections_Generic_List_Vector2D__o *)0x0) break;
      iVar4 = System_Collections_Generic_List<object>__IndexOf
                        ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pVVar5,
                         (MethodInfo_13D2B00 *)
                         Method_System_Collections_Generic_List<Vector2D>_IndexOf__);
      index = iVar4 + -1;
      pSVar7 = (polygon->fields).pointsList;
      if (index < 0) {
        if (pSVar7 == (System_Collections_Generic_List_Vector2D__o *)0x0) break;
        index = index + (pSVar7->fields)._size;
      }
      else if (pSVar7 == (System_Collections_Generic_List_Vector2D__o *)0x0) break;
      iVar4 = iVar4 + 1;
      if ((pSVar7->fields)._size <= iVar4) {
        pSVar7 = (polygon->fields).pointsList;
        if (pSVar7 == (System_Collections_Generic_List_Vector2D__o *)0x0) break;
        iVar4 = iVar4 - (pSVar7->fields)._size;
      }
      if (*(int *)&(PreparePolygon_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PreparePolygon_TypeInfo);
      }
      pSVar7 = (polygon->fields).pointsList;
      pDVar1 = PreparePolygon_TypeInfo->static_fields->pair;
      if ((pSVar7 == (System_Collections_Generic_List_Vector2D__o *)0x0) ||
         (pVVar6 = (Vector2D_o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar7,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<Vector2D>_get_Item__),
         pDVar1 == (DoublePair2D_o *)0x0)) break;
      (pDVar1->fields).A = pVVar6;
      thunk_FUN_180331db0(&pDVar1->fields,pVVar6);
      pDVar1 = PreparePolygon_TypeInfo->static_fields->pair;
      if (pDVar1 == (DoublePair2D_o *)0x0) break;
      (pDVar1->fields).B = pVVar5;
      thunk_FUN_180331db0(&(pDVar1->fields).B,pVVar5);
      pDVar1 = PreparePolygon_TypeInfo->static_fields->pair;
      pSVar7 = (polygon->fields).pointsList;
      if ((pSVar7 == (System_Collections_Generic_List_Vector2D__o *)0x0) ||
         (pVVar5 = (Vector2D_o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar7,iVar4,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<Vector2D>_get_Item__),
         pDVar1 == (DoublePair2D_o *)0x0)) break;
      (pDVar1->fields).C = pVVar5;
      thunk_FUN_180331db0(&(pDVar1->fields).C,pVVar5);
      pDVar1 = PreparePolygon_TypeInfo->static_fields->pair;
      if (pDVar1 == (DoublePair2D_o *)0x0) break;
      rot = Vector2D__Atan2((pDVar1->fields).B,(pDVar1->fields).A,(MethodInfo *)0x0);
      pDVar1 = PreparePolygon_TypeInfo->static_fields->pair;
      if (pDVar1 == (DoublePair2D_o *)0x0) break;
      rot_00 = Vector2D__Atan2((pDVar1->fields).B,(pDVar1->fields).C,(MethodInfo *)0x0);
      pVVar5 = PreparePolygon_TypeInfo->static_fields->pairA;
      pDVar1 = PreparePolygon_TypeInfo->static_fields->pair;
      if (((pDVar1 == (DoublePair2D_o *)0x0) ||
          (pVVar6 = (pDVar1->fields).A, pVVar6 == (Vector2D_o *)0x0)) ||
         (pVVar5 == (Vector2D_o *)0x0)) break;
      (pVVar5->fields).x = (pVVar6->fields).x;
      pVVar5 = PreparePolygon_TypeInfo->static_fields->pairA;
      pDVar1 = PreparePolygon_TypeInfo->static_fields->pair;
      if (((pDVar1 == (DoublePair2D_o *)0x0) ||
          (pVVar6 = (pDVar1->fields).A, pVVar6 == (Vector2D_o *)0x0)) ||
         (pVVar5 == (Vector2D_o *)0x0)) break;
      (pVVar5->fields).y = (pVVar6->fields).y;
      pVVar5 = PreparePolygon_TypeInfo->static_fields->pairA;
      if (pVVar5 == (Vector2D_o *)0x0) break;
      Vector2D__Push(pVVar5,rot - 1.570796370506287,
                     (double)(multiplier * PreparePolygon_TypeInfo->static_fields->precision),
                     (MethodInfo *)0x0);
      pVVar5 = PreparePolygon_TypeInfo->static_fields->pairC;
      pDVar1 = PreparePolygon_TypeInfo->static_fields->pair;
      if (((pDVar1 == (DoublePair2D_o *)0x0) ||
          (pVVar6 = (pDVar1->fields).C, pVVar6 == (Vector2D_o *)0x0)) ||
         (pVVar5 == (Vector2D_o *)0x0)) break;
      (pVVar5->fields).x = (pVVar6->fields).x;
      pVVar5 = PreparePolygon_TypeInfo->static_fields->pairC;
      pDVar1 = PreparePolygon_TypeInfo->static_fields->pair;
      if (((pDVar1 == (DoublePair2D_o *)0x0) ||
          (pVVar6 = (pDVar1->fields).C, pVVar6 == (Vector2D_o *)0x0)) ||
         (pVVar5 == (Vector2D_o *)0x0)) break;
      (pVVar5->fields).y = (pVVar6->fields).y;
      pVVar5 = PreparePolygon_TypeInfo->static_fields->pairC;
      if (pVVar5 == (Vector2D_o *)0x0) break;
      Vector2D__Push(pVVar5,rot_00 + 1.570796370506287,
                     (double)(multiplier * PreparePolygon_TypeInfo->static_fields->precision),
                     (MethodInfo *)0x0);
      pVVar5 = PreparePolygon_TypeInfo->static_fields->vecA;
      pDVar1 = PreparePolygon_TypeInfo->static_fields->pair;
      if (((pDVar1 == (DoublePair2D_o *)0x0) ||
          (pVVar6 = (pDVar1->fields).B, pVVar6 == (Vector2D_o *)0x0)) ||
         (pVVar5 == (Vector2D_o *)0x0)) break;
      (pVVar5->fields).x = (pVVar6->fields).x;
      pVVar5 = PreparePolygon_TypeInfo->static_fields->vecA;
      pDVar1 = PreparePolygon_TypeInfo->static_fields->pair;
      if (((pDVar1 == (DoublePair2D_o *)0x0) ||
          (pVVar6 = (pDVar1->fields).B, pVVar6 == (Vector2D_o *)0x0)) ||
         (pVVar5 == (Vector2D_o *)0x0)) break;
      (pVVar5->fields).y = (pVVar6->fields).y;
      pVVar5 = PreparePolygon_TypeInfo->static_fields->vecA;
      if (pVVar5 == (Vector2D_o *)0x0) break;
      Vector2D__Push(pVVar5,rot - 1.570796370506287,
                     (double)(multiplier * PreparePolygon_TypeInfo->static_fields->precision),
                     (MethodInfo *)0x0);
      pVVar5 = PreparePolygon_TypeInfo->static_fields->vecA;
      if (pVVar5 == (Vector2D_o *)0x0) break;
      Vector2D__Push(pVVar5,rot,100.0,(MethodInfo *)0x0);
      pVVar5 = PreparePolygon_TypeInfo->static_fields->vecC;
      pDVar1 = PreparePolygon_TypeInfo->static_fields->pair;
      if (((pDVar1 == (DoublePair2D_o *)0x0) ||
          (pVVar6 = (pDVar1->fields).B, pVVar6 == (Vector2D_o *)0x0)) ||
         (pVVar5 == (Vector2D_o *)0x0)) break;
      (pVVar5->fields).x = (pVVar6->fields).x;
      pVVar5 = PreparePolygon_TypeInfo->static_fields->vecC;
      pDVar1 = PreparePolygon_TypeInfo->static_fields->pair;
      if (((pDVar1 == (DoublePair2D_o *)0x0) ||
          (pVVar6 = (pDVar1->fields).B, pVVar6 == (Vector2D_o *)0x0)) ||
         (pVVar5 == (Vector2D_o *)0x0)) break;
      (pVVar5->fields).y = (pVVar6->fields).y;
      pVVar5 = PreparePolygon_TypeInfo->static_fields->vecC;
      if (pVVar5 == (Vector2D_o *)0x0) break;
      Vector2D__Push(pVVar5,rot_00 + 1.570796370506287,
                     (double)(multiplier * PreparePolygon_TypeInfo->static_fields->precision),
                     (MethodInfo *)0x0);
      pVVar5 = PreparePolygon_TypeInfo->static_fields->vecC;
      if (pVVar5 == (Vector2D_o *)0x0) break;
      Vector2D__Push(pVVar5,rot_00,100.0,(MethodInfo *)0x0);
      pPVar2 = PreparePolygon_TypeInfo->static_fields->pair0;
      if (pPVar2 == (Pair2D_o *)0x0) break;
      (pPVar2->fields).A = PreparePolygon_TypeInfo->static_fields->pairA;
      thunk_FUN_180331db0(&pPVar2->fields);
      pPVar2 = PreparePolygon_TypeInfo->static_fields->pair0;
      if (pPVar2 == (Pair2D_o *)0x0) break;
      (pPVar2->fields).B = PreparePolygon_TypeInfo->static_fields->vecA;
      thunk_FUN_180331db0(&(pPVar2->fields).B);
      pPVar2 = PreparePolygon_TypeInfo->static_fields->pair1;
      if (pPVar2 == (Pair2D_o *)0x0) break;
      (pPVar2->fields).A = PreparePolygon_TypeInfo->static_fields->pairC;
      thunk_FUN_180331db0(&pPVar2->fields);
      pPVar2 = PreparePolygon_TypeInfo->static_fields->pair1;
      if (pPVar2 == (Pair2D_o *)0x0) break;
      (pPVar2->fields).B = PreparePolygon_TypeInfo->static_fields->vecC;
      thunk_FUN_180331db0(&(pPVar2->fields).B);
      pPVar2 = PreparePolygon_TypeInfo->static_fields->pair0;
      lineB = PreparePolygon_TypeInfo->static_fields->pair1;
      if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pVVar5 = Math2D__GetPointLineIntersectLine(pPVar2,lineB,(MethodInfo *)0x0);
      if (pVVar5 != (Vector2D_o *)0x0) {
        if (__this == (Polygon2D_o *)0x0) break;
        Polygon2D__AddPoint(__this,pVVar5,(MethodInfo *)0x0);
      }
      index_00 = index_00 + 1;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pSVar7 = (System_Collections_Generic_List_Vector2D__o *)(*pcVar3)();
  return pSVar7;
}

/* ==================== PreparePolygon :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== PreparePolygon :: private static void .cctor() { } | RVA 0x5AC790 | VA 0x1805AC790 | Ghidra 函数: PreparePolygon$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PreparePolygon___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Vector2D_o *pVVar4;
  Vector2D_o *pVVar5;
  Vector2D_o *pVVar6;
  DoublePair2D_o *msg;
  Pair2D_o *pPVar7;
  uint uVar8;
  
  if (DAT_1834429f5 == '\0') {
    FUN_1802b54c0(&DoublePair2D_TypeInfo);
    FUN_1802b54c0(&Pair2D_TypeInfo);
    FUN_1802b54c0(&PreparePolygon_TypeInfo);
    DAT_1834429f5 = '\x01';
  }
  PreparePolygon_TypeInfo->static_fields->precision = 0.001;
  pVVar4 = Vector2D__Zero((MethodInfo *)0x0);
  PreparePolygon_TypeInfo->static_fields->pairA = pVVar4;
  thunk_FUN_180331db0(&PreparePolygon_TypeInfo->static_fields->pairA,pVVar4);
  pVVar4 = Vector2D__Zero((MethodInfo *)0x0);
  PreparePolygon_TypeInfo->static_fields->pairC = pVVar4;
  thunk_FUN_180331db0(&PreparePolygon_TypeInfo->static_fields->pairC,pVVar4);
  pVVar4 = Vector2D__Zero((MethodInfo *)0x0);
  PreparePolygon_TypeInfo->static_fields->vecA = pVVar4;
  thunk_FUN_180331db0(&PreparePolygon_TypeInfo->static_fields->vecA,pVVar4);
  pVVar4 = Vector2D__Zero((MethodInfo *)0x0);
  PreparePolygon_TypeInfo->static_fields->vecC = pVVar4;
  thunk_FUN_180331db0();
  pVVar4 = Vector2D__Zero((MethodInfo *)0x0);
  pVVar5 = Vector2D__Zero((MethodInfo *)0x0);
  pVVar6 = Vector2D__Zero((MethodInfo *)0x0);
  msg = (DoublePair2D_o *)thunk_FUN_1802f0450(DoublePair2D_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  (msg->fields).A = pVVar4;
  thunk_FUN_180331db0(&msg->fields,pVVar4);
  (msg->fields).B = pVVar5;
  thunk_FUN_180331db0(&(msg->fields).B,pVVar5);
  (msg->fields).C = pVVar6;
  thunk_FUN_180331db0(&(msg->fields).C,pVVar6);
  PreparePolygon_TypeInfo->static_fields->pair = msg;
  thunk_FUN_180331db0();
  pVVar4 = Vector2D__Zero((MethodInfo *)0x0);
  pVVar5 = Vector2D__Zero((MethodInfo *)0x0);
  pPVar7 = (Pair2D_o *)thunk_FUN_1802f0450(Pair2D_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)pPVar7,(MethodInfo *)0x0);
  (pPVar7->fields).A = pVVar4;
  thunk_FUN_180331db0(&pPVar7->fields,pVVar4);
  (pPVar7->fields).B = pVVar5;
  thunk_FUN_180331db0(&(pPVar7->fields).B,pVVar5);
  PreparePolygon_TypeInfo->static_fields->pair0 = pPVar7;
  thunk_FUN_180331db0();
  pVVar4 = Vector2D__Zero((MethodInfo *)0x0);
  pVVar5 = Vector2D__Zero((MethodInfo *)0x0);
  pPVar7 = (Pair2D_o *)thunk_FUN_1802f0450(Pair2D_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)pPVar7,(MethodInfo *)0x0);
  (pPVar7->fields).A = pVVar4;
  thunk_FUN_180331db0(&pPVar7->fields,pVVar4);
  (pPVar7->fields).B = pVVar5;
  thunk_FUN_180331db0(&(pPVar7->fields).B,pVVar5);
  PreparePolygon_TypeInfo->static_fields->pair1 = pPVar7;
  if (_DAT_183459b48 != 0) {
    uVar8 = (uint)((ulonglong)&PreparePolygon_TypeInfo->static_fields->pair1 >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar8 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}
