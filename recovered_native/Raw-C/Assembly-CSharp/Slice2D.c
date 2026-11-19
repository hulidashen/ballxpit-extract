/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slice2D :: public List<Vector2D> GetCollisions() { } | RVA 0x5AF250 | VA 0x1805AF250 | Ghidra 函数: Slice2D$$GetCollisions ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Vector2D__o *
Slice2D__GetCollisions(Slice2D_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *__this_00;
  
  if (DAT_1834429c2 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    DAT_1834429c2 = '\x01';
  }
  if ((__this->fields).collisions == (System_Collections_Generic_List_Vector2D__o *)0x0) {
    __this_00 = (System_Collections_Generic_List_Vector2D__o *)
                thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)__this_00,
               (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
    (__this->fields).collisions = __this_00;
    thunk_FUN_180331db0(&(__this->fields).collisions,__this_00);
  }
  return (__this->fields).collisions;
}

/* ==================== Slice2D :: public List<GameObject> GetGameObjects() { } | RVA 0x5AF2D0 | VA 0x1805AF2D0 | Ghidra 函数: Slice2D$$GetGameObjects ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_GameObject__o *
Slice2D__GetGameObjects(Slice2D_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *__this_00;
  
  if (DAT_1834429c3 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<GameObject>_TypeInfo);
    DAT_1834429c3 = '\x01';
  }
  if ((__this->fields).gameObjects == (System_Collections_Generic_List_GameObject__o *)0x0) {
    __this_00 = (System_Collections_Generic_List_GameObject__o *)
                thunk_FUN_1802f0450(System_Collections_Generic_List<GameObject>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)__this_00,
               (MethodInfo_1351510 *)Method_System_Collections_Generic_List<GameObject>__ctor__);
    (__this->fields).gameObjects = __this_00;
    thunk_FUN_180331db0(&(__this->fields).gameObjects,__this_00);
  }
  return (__this->fields).gameObjects;
}

/* ==================== Slice2D :: public List<Polygon2D> GetPolygons() { } | RVA 0x5AF350 | VA 0x1805AF350 | Ghidra 函数: Slice2D$$GetPolygons ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Polygon2D__o *
Slice2D__GetPolygons(Slice2D_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Polygon2D__o *__this_00;
  
  if (DAT_1834429c4 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Polygon2D>_TypeInfo);
    DAT_1834429c4 = '\x01';
  }
  if ((__this->fields).polygons == (System_Collections_Generic_List_Polygon2D__o *)0x0) {
    __this_00 = (System_Collections_Generic_List_Polygon2D__o *)
                thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon2D>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)__this_00,
               (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Polygon2D>__ctor__);
    (__this->fields).polygons = __this_00;
    thunk_FUN_180331db0(&(__this->fields).polygons,__this_00);
  }
  return (__this->fields).polygons;
}

/* ==================== Slice2D :: public void AddSlice(List<Vector2D> list) { } | RVA 0x5AE6C0 | VA 0x1805AE6C0 | Ghidra 函数: Slice2D$$AddSlice ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slice2D__AddSlice(Slice2D_o *__this,System_Collections_Generic_List_Vector2D__o *list,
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
  
  if (DAT_1834429c5 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2D>>_Add__);
    DAT_1834429c5 = '\x01';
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

/* ==================== Slice2D :: public void AddCollision(Vector2D point) { } | RVA 0x5AE120 | VA 0x1805AE120 | Ghidra 函数: Slice2D$$AddCollision ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slice2D__AddCollision(Slice2D_o *__this,Vector2D_o *point,MethodInfo *method)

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
  
  if (DAT_1834429c6 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    DAT_1834429c6 = '\x01';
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

/* ==================== Slice2D :: public void AddGameObject(GameObject gameObject) { } | RVA 0x5AE220 | VA 0x1805AE220 | Ghidra 函数: Slice2D$$AddGameObject ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slice2D__AddGameObject
               (Slice2D_o *__this,UnityEngine_GameObject_o *gameObject,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  UnityEngine_GameObject_array *pUVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  System_Collections_Generic_List_GameObject__o *pSVar8;
  uint uVar9;
  
  if (DAT_1834429c7 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<GameObject>_TypeInfo);
    DAT_1834429c7 = '\x01';
  }
  if ((__this->fields).gameObjects == (System_Collections_Generic_List_GameObject__o *)0x0) {
    pSVar8 = (System_Collections_Generic_List_GameObject__o *)
             thunk_FUN_1802f0450(System_Collections_Generic_List<GameObject>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)pSVar8,
               (MethodInfo_1351510 *)Method_System_Collections_Generic_List<GameObject>__ctor__);
    (__this->fields).gameObjects = pSVar8;
    thunk_FUN_180331db0(&(__this->fields).gameObjects,pSVar8);
  }
  pMVar7 = Method_System_Collections_Generic_List<GameObject>_Add__;
  pSVar8 = (__this->fields).gameObjects;
  if (pSVar8 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pUVar5 = (pSVar8->fields)._items;
    if (pUVar5 != (UnityEngine_GameObject_array *)0x0) {
      uVar9 = (pSVar8->fields)._size;
      if (*(uint *)&pUVar5->max_length <= uVar9) {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)gameObject,
                   (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
        return;
      }
      (pSVar8->fields)._size = uVar9 + 1;
      if (*(uint *)&pUVar5->max_length <= uVar9) {
        FUN_1802b5700();
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      pUVar5->m_Items[(int)uVar9] = gameObject;
      if (_DAT_183459b48 != 0) {
        uVar9 = (uint)((ulonglong)(pUVar5->m_Items + (int)uVar9) >> 0xc);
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

/* ==================== Slice2D :: public void AddGameObjects(List<GameObject> newGameObjects) { } | RVA 0x5AE320 | VA 0x1805AE320 | Ghidra 函数: Slice2D$$AddGameObjects ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slice2D__AddGameObjects
               (Slice2D_o *__this,System_Collections_Generic_List_GameObject__o *newGameObjects,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  UnityEngine_GameObject_array *pUVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  UnityEngine_GameObject_o *item;
  bool bVar6;
  System_Collections_Generic_List_GameObject__o *pSVar7;
  System_Collections_Generic_List_object__o *__this_00;
  undefined auStack_40 [8];
  undefined8 uStack_38;
  UnityEngine_GameObject_o *pUStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  UnityEngine_GameObject_o *pUStack_18;
  
  if (DAT_1834429c8 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<GameObject>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<GameObject>_TypeInfo);
    DAT_1834429c8 = '\x01';
  }
  if (newGameObjects != (System_Collections_Generic_List_GameObject__o *)0x0) {
    if (0 < (newGameObjects->fields)._size) {
      if ((__this->fields).gameObjects == (System_Collections_Generic_List_GameObject__o *)0x0) {
        pSVar7 = (System_Collections_Generic_List_GameObject__o *)
                 thunk_FUN_1802f0450(System_Collections_Generic_List<GameObject>_TypeInfo);
        System_Collections_Generic_List<int>___ctor__ICF2
                  ((System_Collections_Generic_List_int__o *)pSVar7,
                   (MethodInfo_1351510 *)Method_System_Collections_Generic_List<GameObject>__ctor__)
        ;
        (__this->fields).gameObjects = pSVar7;
        thunk_FUN_180331db0(&(__this->fields).gameObjects,pSVar7);
      }
      __this_00 = (System_Collections_Generic_List_object__o *)
                  thunk_FUN_1802f0450(System_Collections_Generic_List<GameObject>_TypeInfo);
      System_Collections_Generic_List<object>___ctor
                (__this_00,(System_Collections_Generic_IEnumerable_T__o *)newGameObjects,
                 (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<GameObject>__ctor__);
      if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1805ae5b4;
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
      uStack_28 = auStack_40._0_4_;
      uStack_24 = auStack_40._4_4_;
      iStack_20 = (int32_t)uStack_38;
      iStack_1c = uStack_38._4_4_;
      pUStack_18 = pUStack_30;
      auStack_40 = (undefined  [8])0x0;
      uStack_38 = (Il2CppObject *)&uStack_28;
      while( true ) {
        bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,
                           (MethodInfo_10BF4A0 *)
                           Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__)
        ;
        item = pUStack_18;
        if (!bVar6) break;
        if (DAT_1834429c7 == '\0') {
          FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_Add__);
          FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>__ctor__);
          FUN_1802b54c0(&System_Collections_Generic_List<GameObject>_TypeInfo);
          DAT_1834429c7 = '\x01';
        }
        if ((__this->fields).gameObjects == (System_Collections_Generic_List_GameObject__o *)0x0) {
          pSVar7 = (System_Collections_Generic_List_GameObject__o *)
                   thunk_FUN_1802f0450(System_Collections_Generic_List<GameObject>_TypeInfo);
          System_Collections_Generic_List<int>___ctor__ICF2
                    ((System_Collections_Generic_List_int__o *)pSVar7,
                     (MethodInfo_1351510 *)
                     Method_System_Collections_Generic_List<GameObject>__ctor__);
          (__this->fields).gameObjects = pSVar7;
          thunk_FUN_180331db0(&(__this->fields).gameObjects,pSVar7);
        }
        pMVar5 = Method_System_Collections_Generic_List<GameObject>_Add__;
        pSVar7 = (__this->fields).gameObjects;
        if (pSVar7 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_1805ae5a8;
        piVar1 = &(pSVar7->fields)._version;
        *piVar1 = *piVar1 + 1;
        pUVar3 = (pSVar7->fields)._items;
        uVar2 = (pSVar7->fields)._size;
        if (pUVar3 == (UnityEngine_GameObject_array *)0x0) {
LAB_1805ae5a3:
          FUN_1802b5710();
LAB_1805ae5a8:
          FUN_1802b5710();
          FUN_1802b1490();
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        if (uVar2 < *(uint *)&pUVar3->max_length) {
          (pSVar7->fields)._size = uVar2 + 1;
          if (*(uint *)&pUVar3->max_length <= uVar2) {
            FUN_1802b5700();
            goto LAB_1805ae5a3;
          }
          pUVar3->m_Items[(int)uVar2] = item;
          thunk_FUN_180331db0(pUVar3->m_Items + (int)uVar2,item);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)item,
                     (MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
        }
      }
      Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                          Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__);
    }
    return;
  }
LAB_1805ae5b4:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Slice2D :: public void SetGameObjects(List<GameObject> newGameObjects) { } | RVA 0x5AF430 | VA 0x1805AF430 | Ghidra 函数: Slice2D$$SetGameObjects ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slice2D__SetGameObjects
               (Slice2D_o *__this,System_Collections_Generic_List_GameObject__o *newGameObjects,
               MethodInfo *method)

{
  code *pcVar1;
  
  if (DAT_1834429c9 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_get_Count__);
    DAT_1834429c9 = '\x01';
  }
  if (newGameObjects != (System_Collections_Generic_List_GameObject__o *)0x0) {
    if (0 < (newGameObjects->fields)._size) {
      (__this->fields).gameObjects = newGameObjects;
      thunk_FUN_180331db0(&(__this->fields).gameObjects,newGameObjects);
    }
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slice2D :: public void SetPolygons(List<Polygon2D> newPolygons) { } | RVA 0x5AF490 | VA 0x1805AF490 | Ghidra 函数: Slice2D$$SetPolygons ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slice2D__SetPolygons
               (Slice2D_o *__this,System_Collections_Generic_List_Polygon2D__o *newPolygons,
               MethodInfo *method)

{
  code *pcVar1;
  
  if (DAT_1834429ca == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Count__);
    DAT_1834429ca = '\x01';
  }
  if (newPolygons != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
    if (0 < (newPolygons->fields)._size) {
      (__this->fields).polygons = newPolygons;
      thunk_FUN_180331db0(&(__this->fields).polygons,newPolygons);
    }
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slice2D :: public void AddPolygon(Polygon2D polygon) { } | RVA 0x5AE5C0 | VA 0x1805AE5C0 | Ghidra 函数: Slice2D$$AddPolygon ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slice2D__AddPolygon(Slice2D_o *__this,Polygon2D_o *polygon,MethodInfo *method)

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
  
  if (DAT_1834429cb == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Polygon2D>_TypeInfo);
    DAT_1834429cb = '\x01';
  }
  if ((__this->fields).polygons == (System_Collections_Generic_List_Polygon2D__o *)0x0) {
    pSVar8 = (System_Collections_Generic_List_Polygon2D__o *)
             thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon2D>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)pSVar8,
               (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Polygon2D>__ctor__);
    (__this->fields).polygons = pSVar8;
    thunk_FUN_180331db0(&(__this->fields).polygons,pSVar8);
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

/* ==================== Slice2D :: public void RemovePolygon(Polygon2D polygon) { } | RVA 0x5AF3D0 | VA 0x1805AF3D0 | Ghidra 函数: Slice2D$$RemovePolygon ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slice2D__RemovePolygon(Slice2D_o *__this,Polygon2D_o *polygon,MethodInfo *method)

{
  if (DAT_1834429cc == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_Remove__);
    DAT_1834429cc = '\x01';
  }
  if ((__this->fields).polygons != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
    System_Collections_Generic_List<object>__Remove
              ((System_Collections_Generic_List_object__o *)(__this->fields).polygons,
               (Il2CppObject *)polygon,
               (MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<Polygon2D>_Remove__);
  }
  return;
}

/* ==================== Slice2D :: public void AddSlice(Pair2D slice) { } | RVA 0x5AE770 | VA 0x1805AE770 | Ghidra 函数: Slice2D$$AddSlice ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slice2D__AddSlice(Slice2D_o *__this,Pair2D_o *slice,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  Vector2D_o *pVVar5;
  Vector2D_array *pVVar6;
  System_Collections_Generic_List_List_Vector2D___o *__this_00;
  System_Collections_Generic_List_Vector2D__array *pSVar7;
  code *pcVar8;
  MethodInfo *pMVar9;
  System_Collections_Generic_List_Vector2D__o *__this_01;
  uint uVar10;
  
  if (DAT_1834429cd == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2D>>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    DAT_1834429cd = '\x01';
  }
  __this_01 = (System_Collections_Generic_List_Vector2D__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_01,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  pMVar9 = Method_System_Collections_Generic_List<Vector2D>_Add__;
  if ((slice != (Pair2D_o *)0x0) &&
     (pVVar5 = (slice->fields).A, __this_01 != (System_Collections_Generic_List_Vector2D__o *)0x0))
  {
    piVar1 = &(__this_01->fields)._version;
    *piVar1 = *piVar1 + 1;
    pVVar6 = (__this_01->fields)._items;
    if (pVVar6 == (Vector2D_array *)0x0) goto LAB_1805ae931;
    uVar10 = (__this_01->fields)._size;
    if (uVar10 < *(uint *)&pVVar6->max_length) {
      (__this_01->fields)._size = uVar10 + 1;
      if (*(uint *)&pVVar6->max_length <= uVar10) goto LAB_1805ae937;
      pVVar6->m_Items[(int)uVar10] = pVVar5;
      thunk_FUN_180331db0(pVVar6->m_Items + (int)uVar10);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)__this_01,(Il2CppObject *)pVVar5,
                 (MethodInfo_13CF940 *)pMVar9->klass->rgctx_data[0xe].method);
    }
    pMVar9 = Method_System_Collections_Generic_List<Vector2D>_Add__;
    pVVar5 = (slice->fields).B;
    piVar1 = &(__this_01->fields)._version;
    *piVar1 = *piVar1 + 1;
    pVVar6 = (__this_01->fields)._items;
    if (pVVar6 == (Vector2D_array *)0x0) goto LAB_1805ae931;
    uVar10 = (__this_01->fields)._size;
    if (uVar10 < *(uint *)&pVVar6->max_length) {
      (__this_01->fields)._size = uVar10 + 1;
      if (*(uint *)&pVVar6->max_length <= uVar10) goto LAB_1805ae937;
      pVVar6->m_Items[(int)uVar10] = pVVar5;
      thunk_FUN_180331db0(pVVar6->m_Items + (int)uVar10);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)__this_01,(Il2CppObject *)pVVar5,
                 (MethodInfo_13CF940 *)pMVar9->klass->rgctx_data[0xe].method);
    }
    pMVar9 = Method_System_Collections_Generic_List<List<Vector2D>>_Add__;
    __this_00 = (__this->fields).slices;
    if (__this_00 != (System_Collections_Generic_List_List_Vector2D___o *)0x0) {
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar7 = (__this_00->fields)._items;
      if (pSVar7 != (System_Collections_Generic_List_Vector2D__array *)0x0) {
        uVar10 = (__this_00->fields)._size;
        if (*(uint *)&pSVar7->max_length <= uVar10) {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)__this_00,
                     (Il2CppObject *)__this_01,
                     (MethodInfo_13CF940 *)pMVar9->klass->rgctx_data[0xe].method);
          return;
        }
        (__this_00->fields)._size = uVar10 + 1;
        if (uVar10 < *(uint *)&pSVar7->max_length) {
          pSVar7->m_Items[(int)uVar10] = __this_01;
          if (_DAT_183459b48 != 0) {
            uVar10 = (uint)((ulonglong)(pSVar7->m_Items + (int)uVar10) >> 0xc);
            puVar2 = (ulonglong *)((ulonglong)((uVar10 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
            do {
              uVar4 = *puVar2;
              LOCK();
              uVar3 = *puVar2;
              if (uVar4 == uVar3) {
                *puVar2 = uVar4 | 1L << (uVar10 & 0x3f);
              }
              UNLOCK();
            } while (uVar4 != uVar3);
          }
          return;
        }
LAB_1805ae937:
        FUN_1802b5700();
        pcVar8 = (code *)swi(3);
        (*pcVar8)();
        return;
      }
    }
  }
LAB_1805ae931:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== Slice2D :: public static Slice2D Create(GameObject originGameObject, List<Vector2D> newSlice) { } | RVA 0x5AECB0 | VA 0x1805AECB0 | Ghidra 函数: Slice2D$$Create ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slice2D__Create(UnityEngine_GameObject_o *originGameObject,
               System_Collections_Generic_List_Vector2D__o *newSlice,MethodInfo *method)

{
  code *pcVar1;
  Slice2D_o *pSVar2;
  System_Collections_Generic_List_Vector2D__o *__this;
  
  if (DAT_1834429ce == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    DAT_1834429ce = '\x01';
  }
  pSVar2 = Slice2D__Create(originGameObject,3,(MethodInfo *)0x0);
  __this = (System_Collections_Generic_List_Vector2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<object>___ctor
            ((System_Collections_Generic_List_object__o *)__this,
             (System_Collections_Generic_IEnumerable_T__o *)newSlice,
             (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  if (pSVar2 != (Slice2D_o *)0x0) {
    (pSVar2->fields).slice = __this;
    thunk_FUN_180331db0(&(pSVar2->fields).slice,__this);
    return pSVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (Slice2D_o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Slice2D :: public static Slice2D Create(GameObject originGameObject, Pair2D newSlice) { } | RVA 0x5AE940 | VA 0x1805AE940 | Ghidra 函数: Slice2D$$Create ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slice2D__Create(UnityEngine_GameObject_o *originGameObject,Pair2D_o *newSlice,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Vector2D_o *pVVar3;
  Vector2D_array *pVVar4;
  code *pcVar5;
  MethodInfo *pMVar6;
  Slice2D_o *pSVar7;
  System_Collections_Generic_List_Vector2D__o *pSVar8;
  
  if (DAT_1834429cf == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    DAT_1834429cf = '\x01';
  }
  pSVar7 = Slice2D__Create(originGameObject,1,(MethodInfo *)0x0);
  pSVar8 = (System_Collections_Generic_List_Vector2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar8,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  if (pSVar7 != (Slice2D_o *)0x0) {
    (pSVar7->fields).slice = pSVar8;
    thunk_FUN_180331db0(&(pSVar7->fields).slice,pSVar8);
    pMVar6 = Method_System_Collections_Generic_List<Vector2D>_Add__;
    pSVar8 = (pSVar7->fields).slice;
    if ((newSlice == (Pair2D_o *)0x0) ||
       (pVVar3 = (newSlice->fields).A, pSVar8 == (System_Collections_Generic_List_Vector2D__o *)0x0)
       ) goto LAB_1805aeaca;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pVVar4 = (pSVar8->fields)._items;
    if (pVVar4 == (Vector2D_array *)0x0) goto LAB_1805aeaca;
    uVar2 = (pSVar8->fields)._size;
    if (uVar2 < *(uint *)&pVVar4->max_length) {
      (pSVar8->fields)._size = uVar2 + 1;
      if (*(uint *)&pVVar4->max_length <= uVar2) goto LAB_1805aead0;
      pVVar4->m_Items[(int)uVar2] = pVVar3;
      thunk_FUN_180331db0(pVVar4->m_Items + (int)uVar2);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pVVar3,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pMVar6 = Method_System_Collections_Generic_List<Vector2D>_Add__;
    pSVar8 = (pSVar7->fields).slice;
    pVVar3 = (newSlice->fields).B;
    if (pSVar8 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
      piVar1 = &(pSVar8->fields)._version;
      *piVar1 = *piVar1 + 1;
      pVVar4 = (pSVar8->fields)._items;
      if (pVVar4 != (Vector2D_array *)0x0) {
        uVar2 = (pSVar8->fields)._size;
        if (*(uint *)&pVVar4->max_length <= uVar2) {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pVVar3,
                     (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
          return pSVar7;
        }
        (pSVar8->fields)._size = uVar2 + 1;
        if (uVar2 < *(uint *)&pVVar4->max_length) {
          pVVar4->m_Items[(int)uVar2] = pVVar3;
          thunk_FUN_180331db0(pVVar4->m_Items + (int)uVar2);
          return pSVar7;
        }
LAB_1805aead0:
        FUN_1802b5700();
        pcVar5 = (code *)swi(3);
        pSVar7 = (Slice2D_o *)(*pcVar5)();
        return pSVar7;
      }
    }
  }
LAB_1805aeaca:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  pSVar7 = (Slice2D_o *)(*pcVar5)();
  return pSVar7;
}

/* ==================== Slice2D :: public static Slice2D Create(GameObject originGameObject, LinearCut newSlice) { } | RVA 0x5AF070 | VA 0x1805AF070 | Ghidra 函数: Slice2D$$Create ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slice2D__Create(UnityEngine_GameObject_o *originGameObject,LinearCut_o *newSlice,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Vector2D_array *pVVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  Slice2D_o *pSVar6;
  System_Collections_Generic_List_Vector2D__o *pSVar7;
  Vector2D_o *pVVar8;
  
  if (DAT_1834429d0 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    DAT_1834429d0 = '\x01';
  }
  pSVar6 = Slice2D__Create(originGameObject,2,(MethodInfo *)0x0);
  pSVar7 = (System_Collections_Generic_List_Vector2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar7,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  if (pSVar6 != (Slice2D_o *)0x0) {
    (pSVar6->fields).slice = pSVar7;
    thunk_FUN_180331db0(&(pSVar6->fields).slice);
    pSVar7 = (pSVar6->fields).slice;
    if (newSlice == (LinearCut_o *)0x0) goto LAB_1805af236;
    pVVar8 = Extensions_Vector2Extension__ToVector2D
                       ((UnityEngine_Vector2_o)(newSlice->fields).pairCut.fields.a.fields,
                        (MethodInfo *)0x0);
    pMVar5 = Method_System_Collections_Generic_List<Vector2D>_Add__;
    if (pSVar7 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1805af236;
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    pVVar3 = (pSVar7->fields)._items;
    if (pVVar3 == (Vector2D_array *)0x0) goto LAB_1805af236;
    uVar2 = (pSVar7->fields)._size;
    if (uVar2 < *(uint *)&pVVar3->max_length) {
      (pSVar7->fields)._size = uVar2 + 1;
      if (*(uint *)&pVVar3->max_length <= uVar2) goto LAB_1805af23c;
      pVVar3->m_Items[(int)uVar2] = pVVar8;
      thunk_FUN_180331db0(pVVar3->m_Items + (int)uVar2);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pVVar8,
                 (MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
    }
    pSVar7 = (pSVar6->fields).slice;
    pVVar8 = Extensions_Vector2Extension__ToVector2D
                       ((UnityEngine_Vector2_o)(newSlice->fields).pairCut.fields.b.fields,
                        (MethodInfo *)0x0);
    pMVar5 = Method_System_Collections_Generic_List<Vector2D>_Add__;
    if (pSVar7 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
      piVar1 = &(pSVar7->fields)._version;
      *piVar1 = *piVar1 + 1;
      pVVar3 = (pSVar7->fields)._items;
      if (pVVar3 != (Vector2D_array *)0x0) {
        uVar2 = (pSVar7->fields)._size;
        if (*(uint *)&pVVar3->max_length <= uVar2) {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pVVar8,
                     (MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
          return pSVar6;
        }
        (pSVar7->fields)._size = uVar2 + 1;
        if (uVar2 < *(uint *)&pVVar3->max_length) {
          pVVar3->m_Items[(int)uVar2] = pVVar8;
          thunk_FUN_180331db0(pVVar3->m_Items + (int)uVar2,pVVar8);
          return pSVar6;
        }
LAB_1805af23c:
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        pSVar6 = (Slice2D_o *)(*pcVar4)();
        return pSVar6;
      }
    }
  }
LAB_1805af236:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pSVar6 = (Slice2D_o *)(*pcVar4)();
  return pSVar6;
}

/* ==================== Slice2D :: public static Slice2D Create(GameObject originGameObject, ComplexCut newSlice) { } | RVA 0x5AEE80 | VA 0x1805AEE80 | Ghidra 函数: Slice2D$$Create ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slice2D__Create(UnityEngine_GameObject_o *originGameObject,ComplexCut_o *newSlice,MethodInfo *method
               )

{
  code *pcVar1;
  Slice2D_o *pSVar2;
  System_Collections_Generic_List_Vector2D__o *collection;
  System_Collections_Generic_List_Vector2D__o *__this;
  
  if (DAT_1834429d1 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    DAT_1834429d1 = '\x01';
  }
  pSVar2 = Slice2D__Create(originGameObject,4,(MethodInfo *)0x0);
  if (newSlice != (ComplexCut_o *)0x0) {
    collection = Vector2List__ToVector2DList((Vector2List_o)&newSlice->fields,(MethodInfo *)0x0);
    __this = (System_Collections_Generic_List_Vector2D__o *)
             thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
    System_Collections_Generic_List<object>___ctor
              ((System_Collections_Generic_List_object__o *)__this,
               (System_Collections_Generic_IEnumerable_T__o *)collection,
               (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
    if (pSVar2 != (Slice2D_o *)0x0) {
      (pSVar2->fields).slice = __this;
      thunk_FUN_180331db0(&(pSVar2->fields).slice,__this);
      return pSVar2;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (Slice2D_o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Slice2D :: public static Slice2D Create(GameObject originGameObject, Vector2D point, float rotation) { } | RVA 0x5AED50 | VA 0x1805AED50 | Ghidra 函数: Slice2D$$Create ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slice2D__Create(UnityEngine_GameObject_o *originGameObject,Vector2D_o *point,float rotation,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Vector2D_array *pVVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  Slice2D_o *pSVar6;
  System_Collections_Generic_List_Vector2D__o *pSVar7;
  
  if (DAT_1834429d2 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    DAT_1834429d2 = '\x01';
  }
  pSVar6 = Slice2D__Create(originGameObject,6,(MethodInfo *)0x0);
  pSVar7 = (System_Collections_Generic_List_Vector2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar7,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  if (pSVar6 != (Slice2D_o *)0x0) {
    (pSVar6->fields).slice = pSVar7;
    thunk_FUN_180331db0(&(pSVar6->fields).slice,pSVar7);
    pMVar5 = Method_System_Collections_Generic_List<Vector2D>_Add__;
    pSVar7 = (pSVar6->fields).slice;
    if (pSVar7 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
      piVar1 = &(pSVar7->fields)._version;
      *piVar1 = *piVar1 + 1;
      pVVar3 = (pSVar7->fields)._items;
      if (pVVar3 != (Vector2D_array *)0x0) {
        uVar2 = (pSVar7->fields)._size;
        if (*(uint *)&pVVar3->max_length <= uVar2) {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)point,
                     (MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
          return pSVar6;
        }
        (pSVar7->fields)._size = uVar2 + 1;
        if (uVar2 < *(uint *)&pVVar3->max_length) {
          pVVar3->m_Items[(int)uVar2] = point;
          thunk_FUN_180331db0(pVVar3->m_Items + (int)uVar2,point);
          return pSVar6;
        }
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        pSVar6 = (Slice2D_o *)(*pcVar4)();
        return pSVar6;
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pSVar6 = (Slice2D_o *)(*pcVar4)();
  return pSVar6;
}

/* ==================== Slice2D :: public static Slice2D Create(GameObject originGameObject, Polygon2D slice) { } | RVA 0x5AEAE0 | VA 0x1805AEAE0 | Ghidra 函数: Slice2D$$Create ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slice2D__Create(UnityEngine_GameObject_o *originGameObject,Polygon2D_o *slice,MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *collection;
  code *pcVar1;
  Slice2D_o *pSVar2;
  System_Collections_Generic_List_Vector2D__o *__this;
  
  if (DAT_1834429d3 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    DAT_1834429d3 = '\x01';
  }
  pSVar2 = Slice2D__Create(originGameObject,7,(MethodInfo *)0x0);
  if (slice != (Polygon2D_o *)0x0) {
    collection = (slice->fields).pointsList;
    __this = (System_Collections_Generic_List_Vector2D__o *)
             thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
    System_Collections_Generic_List<object>___ctor
              ((System_Collections_Generic_List_object__o *)__this,
               (System_Collections_Generic_IEnumerable_T__o *)collection,
               (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
    if (pSVar2 != (Slice2D_o *)0x0) {
      (pSVar2->fields).slice = __this;
      thunk_FUN_180331db0(&(pSVar2->fields).slice,__this);
      return pSVar2;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (Slice2D_o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Slice2D :: public static Slice2D Create(GameObject originGameObject, Vector2D point) { } | RVA 0x5AEF40 | VA 0x1805AEF40 | Ghidra 函数: Slice2D$$Create ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slice2D__Create(UnityEngine_GameObject_o *originGameObject,Vector2D_o *point,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Vector2D_array *pVVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  Slice2D_o *pSVar6;
  System_Collections_Generic_List_Vector2D__o *pSVar7;
  
  if (DAT_1834429d4 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    DAT_1834429d4 = '\x01';
  }
  pSVar6 = Slice2D__Create(originGameObject,9,(MethodInfo *)0x0);
  pSVar7 = (System_Collections_Generic_List_Vector2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar7,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  if (pSVar6 != (Slice2D_o *)0x0) {
    (pSVar6->fields).slice = pSVar7;
    thunk_FUN_180331db0(&(pSVar6->fields).slice,pSVar7);
    pMVar5 = Method_System_Collections_Generic_List<Vector2D>_Add__;
    pSVar7 = (pSVar6->fields).slice;
    if (pSVar7 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
      piVar1 = &(pSVar7->fields)._version;
      *piVar1 = *piVar1 + 1;
      pVVar3 = (pSVar7->fields)._items;
      if (pVVar3 != (Vector2D_array *)0x0) {
        uVar2 = (pSVar7->fields)._size;
        if (*(uint *)&pVVar3->max_length <= uVar2) {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)point,
                     (MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
          return pSVar6;
        }
        (pSVar7->fields)._size = uVar2 + 1;
        if (uVar2 < *(uint *)&pVVar3->max_length) {
          pVVar3->m_Items[(int)uVar2] = point;
          thunk_FUN_180331db0(pVVar3->m_Items + (int)uVar2,point);
          return pSVar6;
        }
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        pSVar6 = (Slice2D_o *)(*pcVar4)();
        return pSVar6;
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pSVar6 = (Slice2D_o *)(*pcVar4)();
  return pSVar6;
}

/* ==================== Slice2D :: public static Slice2D Create(GameObject originGameObject, Slice2DType sliceType) { } | RVA 0x5AEB90 | VA 0x1805AEB90 | Ghidra 函数: Slice2D$$Create ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slice2D__Create(UnityEngine_GameObject_o *originGameObject,int32_t sliceType,MethodInfo *method)

{
  Slice2D_o *msg;
  System_Collections_Generic_List_Vector2D__o *__this;
  System_Collections_Generic_List_List_Vector2D___o *__this_00;
  
  if (DAT_1834429d5 == '\0') {
    FUN_1802b54c0(&Slice2D_TypeInfo);
    DAT_1834429d5 = '\x01';
  }
  msg = (Slice2D_o *)thunk_FUN_1802f0450(Slice2D_TypeInfo);
  if (DAT_1834429d6 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2D>>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<List<Vector2D>>_TypeInfo);
    DAT_1834429d6 = '\x01';
  }
  __this = (System_Collections_Generic_List_Vector2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  (msg->fields).slice = __this;
  thunk_FUN_180331db0(&(msg->fields).slice,__this);
  __this_00 = (System_Collections_Generic_List_List_Vector2D___o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<List<Vector2D>>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<List<Vector2D>>__ctor__);
  (msg->fields).slices = __this_00;
  thunk_FUN_180331db0(&(msg->fields).slices);
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  (msg->fields).sliceType = sliceType;
  (msg->fields).originGameObject = originGameObject;
  thunk_FUN_180331db0(&(msg->fields).originGameObject,originGameObject);
  return msg;
}

/* ==================== Slice2D :: public void .ctor() { } | RVA 0x5AF4F0 | VA 0x1805AF4F0 | Ghidra 函数: Slice2D$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slice2D___ctor(Slice2D_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *__this_00;
  System_Collections_Generic_List_List_Vector2D___o *__this_01;
  
  if (DAT_1834429d6 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2D>>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<List<Vector2D>>_TypeInfo);
    DAT_1834429d6 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_Vector2D__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  (__this->fields).slice = __this_00;
  thunk_FUN_180331db0(&(__this->fields).slice,__this_00);
  __this_01 = (System_Collections_Generic_List_List_Vector2D___o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<List<Vector2D>>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_01,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<List<Vector2D>>__ctor__);
  (__this->fields).slices = __this_01;
  thunk_FUN_180331db0(&(__this->fields).slices);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
