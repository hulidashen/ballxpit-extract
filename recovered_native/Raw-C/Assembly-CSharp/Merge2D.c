/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Merge2D :: public static Merge2D Create(List<Vector2D> slice) { } | RVA 0x5A21E0 | VA 0x1805A21E0 | Ghidra 函数: Merge2D$$Create ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Merge2D_o * Merge2D__Create(System_Collections_Generic_List_Vector2D__o *slice,MethodInfo *method)

{
  Merge2D_o *msg;
  System_Collections_Generic_List_Polygon2D__o *__this;
  System_Collections_Generic_List_Vector2D__o *__this_00;
  System_Collections_Generic_List_List_Vector2D___o *__this_01;
  
  if (DAT_1834429a1 == '\0') {
    FUN_1802b54c0(&Merge2D_TypeInfo);
    DAT_1834429a1 = '\x01';
  }
  msg = (Merge2D_o *)thunk_FUN_1802f0450(Merge2D_TypeInfo);
  if (DAT_1834429a5 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2D>>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Polygon2D>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<List<Vector2D>>_TypeInfo);
    DAT_1834429a5 = '\x01';
  }
  __this = (System_Collections_Generic_List_Polygon2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Polygon2D>__ctor__);
  (msg->fields).polygons = __this;
  thunk_FUN_180331db0(&msg->fields,__this);
  __this_00 = (System_Collections_Generic_List_Vector2D__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  (msg->fields).collisions = __this_00;
  thunk_FUN_180331db0(&(msg->fields).collisions,__this_00);
  __this_01 = (System_Collections_Generic_List_List_Vector2D___o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<List<Vector2D>>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_01,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<List<Vector2D>>__ctor__);
  (msg->fields).slices = __this_01;
  thunk_FUN_180331db0(&(msg->fields).slices);
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  return msg;
}

/* ==================== Merge2D :: public void AddCollision(Vector2D point) { } | RVA 0x5A1F30 | VA 0x1805A1F30 | Ghidra 函数: Merge2D$$AddCollision ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Merge2D__AddCollision(Merge2D_o *__this,Vector2D_o *point,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  Vector2D_array *pVVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  System_Collections_Generic_List_Vector2D__o *pSVar8;
  uint uVar9;
  
  if (DAT_1834429a2 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    DAT_1834429a2 = '\x01';
  }
  if ((__this->fields).collisions == (System_Collections_Generic_List_Vector2D__o *)0x0) {
    pSVar8 = (System_Collections_Generic_List_Vector2D__o *)
             thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)pSVar8,
               (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
    (__this->fields).collisions = pSVar8;
    thunk_FUN_180331db0(&(__this->fields).collisions,pSVar8);
  }
  pMVar7 = Method_System_Collections_Generic_List<Vector2D>_Add__;
  pSVar8 = (__this->fields).collisions;
  if (pSVar8 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pVVar5 = (pSVar8->fields)._items;
    if (pVVar5 != (Vector2D_array *)0x0) {
      uVar9 = (pSVar8->fields)._size;
      if (*(uint *)&pVVar5->max_length <= uVar9) {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)point,
                   (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
        return;
      }
      (pSVar8->fields)._size = uVar9 + 1;
      if (*(uint *)&pVVar5->max_length <= uVar9) {
        FUN_1802b5700();
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      pVVar5->m_Items[(int)uVar9] = point;
      if (_DAT_183459b48 != 0) {
        uVar9 = (uint)((ulonglong)(pVVar5->m_Items + (int)uVar9) >> 0xc);
        puVar2 = (ulonglong *)((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar4 = *puVar2;
          LOCK();
          uVar3 = *puVar2;
          if (uVar4 == uVar3) {
            *puVar2 = uVar4 | 1L << (uVar9 & 0x3f);
          }
          UNLOCK();
        } while (uVar4 != uVar3);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== Merge2D :: public void AddPolygon(Polygon2D polygon) { } | RVA 0x5A2030 | VA 0x1805A2030 | Ghidra 函数: Merge2D$$AddPolygon ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Merge2D__AddPolygon(Merge2D_o *__this,Polygon2D_o *polygon,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  Polygon2D_array *pPVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  System_Collections_Generic_List_Polygon2D__o *pSVar8;
  uint uVar9;
  
  if (DAT_1834429a3 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Polygon2D>_TypeInfo);
    DAT_1834429a3 = '\x01';
  }
  if ((__this->fields).polygons == (System_Collections_Generic_List_Polygon2D__o *)0x0) {
    pSVar8 = (System_Collections_Generic_List_Polygon2D__o *)
             thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon2D>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)pSVar8,
               (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Polygon2D>__ctor__);
    (__this->fields).polygons = pSVar8;
    thunk_FUN_180331db0(&__this->fields,pSVar8);
  }
  pMVar7 = Method_System_Collections_Generic_List<Polygon2D>_Add__;
  pSVar8 = (__this->fields).polygons;
  if (pSVar8 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pPVar5 = (pSVar8->fields)._items;
    if (pPVar5 != (Polygon2D_array *)0x0) {
      uVar9 = (pSVar8->fields)._size;
      if (*(uint *)&pPVar5->max_length <= uVar9) {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)polygon,
                   (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
        return;
      }
      (pSVar8->fields)._size = uVar9 + 1;
      if (*(uint *)&pPVar5->max_length <= uVar9) {
        FUN_1802b5700();
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      pPVar5->m_Items[(int)uVar9] = polygon;
      if (_DAT_183459b48 != 0) {
        uVar9 = (uint)((ulonglong)(pPVar5->m_Items + (int)uVar9) >> 0xc);
        puVar2 = (ulonglong *)((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar4 = *puVar2;
          LOCK();
          uVar3 = *puVar2;
          if (uVar4 == uVar3) {
            *puVar2 = uVar4 | 1L << (uVar9 & 0x3f);
          }
          UNLOCK();
        } while (uVar4 != uVar3);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== Merge2D :: public void AddSlice(List<Vector2D> list) { } | RVA 0x5A2130 | VA 0x1805A2130 | Ghidra 函数: Merge2D$$AddSlice ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Merge2D__AddSlice(Merge2D_o *__this,System_Collections_Generic_List_Vector2D__o *list,
                      MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_List_Vector2D___o *__this_00;
  System_Collections_Generic_List_Vector2D__array *pSVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  uint uVar8;
  
  if (DAT_1834429a4 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2D>>_Add__);
    DAT_1834429a4 = '\x01';
  }
  pMVar7 = Method_System_Collections_Generic_List<List<Vector2D>>_Add__;
  __this_00 = (__this->fields).slices;
  if (__this_00 != (System_Collections_Generic_List_List_Vector2D___o *)0x0) {
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar5 = (__this_00->fields)._items;
    if (pSVar5 != (System_Collections_Generic_List_Vector2D__array *)0x0) {
      uVar8 = (__this_00->fields)._size;
      if (*(uint *)&pSVar5->max_length <= uVar8) {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)list,
                   (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
        return;
      }
      (__this_00->fields)._size = uVar8 + 1;
      if (*(uint *)&pSVar5->max_length <= uVar8) {
        FUN_1802b5700();
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      pSVar5->m_Items[(int)uVar8] = list;
      if (_DAT_183459b48 != 0) {
        uVar8 = (uint)((ulonglong)(pSVar5->m_Items + (int)uVar8) >> 0xc);
        puVar2 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar4 = *puVar2;
          LOCK();
          uVar3 = *puVar2;
          if (uVar4 == uVar3) {
            *puVar2 = uVar4 | 1L << (uVar8 & 0x3f);
          }
          UNLOCK();
        } while (uVar4 != uVar3);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== Merge2D :: public void .ctor() { } | RVA 0x5A2310 | VA 0x1805A2310 | Ghidra 函数: Merge2D$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Merge2D___ctor(Merge2D_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Polygon2D__o *__this_00;
  System_Collections_Generic_List_Vector2D__o *__this_01;
  System_Collections_Generic_List_List_Vector2D___o *__this_02;
  
  if (DAT_1834429a5 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2D>>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Polygon2D>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<List<Vector2D>>_TypeInfo);
    DAT_1834429a5 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_Polygon2D__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Polygon2D>__ctor__);
  (__this->fields).polygons = __this_00;
  thunk_FUN_180331db0(&__this->fields,__this_00);
  __this_01 = (System_Collections_Generic_List_Vector2D__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_01,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  (__this->fields).collisions = __this_01;
  thunk_FUN_180331db0(&(__this->fields).collisions,__this_01);
  __this_02 = (System_Collections_Generic_List_List_Vector2D___o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<List<Vector2D>>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_02,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<List<Vector2D>>__ctor__);
  (__this->fields).slices = __this_02;
  thunk_FUN_180331db0(&(__this->fields).slices);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
