/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Polygon2D :: public static Polygon2D CreateFromCamera(Camera camera) { } | RVA 0x5A47A0 | VA 0x1805A47A0 | Ghidra 函数: Polygon2D$$CreateFromCamera ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2D_o * Polygon2D__CreateFromCamera(UnityEngine_Camera_o *camera,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  int32_t iVar3;
  UnityEngine_Camera_o *__this;
  Polygon2D_o *pPVar4;
  float pointY;
  float pointX;
  
  if (DAT_183442a01 == '\0') {
    FUN_1802b54c0();
    DAT_183442a01 = '\x01';
  }
  __this = UnityEngine_Camera__get_main((MethodInfo *)0x0);
  if (__this != (UnityEngine_Camera_o *)0x0) {
    pointY = UnityEngine_Camera__get_orthographicSize(__this,(MethodInfo *)0x0);
    iVar2 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
    iVar3 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
    pointX = ((float)iVar2 / (float)iVar3) * pointY;
    if (*(int *)&(Polygon2D_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (DAT_183442a1c == '\0') {
      FUN_1802b54c0(&Polygon2D_TypeInfo);
      DAT_183442a1c = '\x01';
    }
    pPVar4 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
    Polygon2D___ctor(pPVar4,(MethodInfo *)0x0);
    if (pPVar4 != (Polygon2D_o *)0x0) {
      Polygon2D__AddPoint(pPVar4,(float)((uint)pointX ^ 0x80000000),
                          (float)((uint)pointY ^ 0x80000000),(MethodInfo *)0x0);
      Polygon2D__AddPoint(pPVar4,pointX,(float)((uint)pointY ^ 0x80000000),(MethodInfo *)0x0);
      Polygon2D__AddPoint(pPVar4,pointX,pointY,(MethodInfo *)0x0);
      Polygon2D__AddPoint(pPVar4,(float)((uint)pointX ^ 0x80000000),pointY,(MethodInfo *)0x0);
      return pPVar4;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pPVar4 = (Polygon2D_o *)(*pcVar1)();
  return pPVar4;
}

/* ==================== Polygon2D :: public void AddPoint(Vector2D point) { } | RVA 0x5A3F10 | VA 0x1805A3F10 | Ghidra 函数: Polygon2D$$AddPoint ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2D__AddPoint(Polygon2D_o *__this,Vector2D_o *point,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Vector2D__o *__this_00;
  Vector2D_array *pVVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  uint uVar8;
  
  if (DAT_183442a02 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    DAT_183442a02 = '\x01';
  }
  pMVar7 = Method_System_Collections_Generic_List<Vector2D>_Add__;
  __this_00 = (__this->fields).pointsList;
  if (__this_00 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pVVar5 = (__this_00->fields)._items;
    if (pVVar5 != (Vector2D_array *)0x0) {
      uVar8 = (__this_00->fields)._size;
      if (*(uint *)&pVVar5->max_length <= uVar8) {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)point,
                   (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
        return;
      }
      (__this_00->fields)._size = uVar8 + 1;
      if (*(uint *)&pVVar5->max_length <= uVar8) {
        FUN_1802b5700();
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      pVVar5->m_Items[(int)uVar8] = point;
      if (_DAT_183459b48 != 0) {
        uVar8 = (uint)((ulonglong)(pVVar5->m_Items + (int)uVar8) >> 0xc);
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

/* ==================== Polygon2D :: public void AddPoint(Vector2 point) { } | RVA 0x5A3FC0 | VA 0x1805A3FC0 | Ghidra 函数: Polygon2D$$AddPoint ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2D__AddPoint(Polygon2D_o *__this,UnityEngine_Vector2_o point,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Vector2D__o *__this_00;
  Vector2D_array *pVVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  Vector2D_o *__this_01;
  uint uVar8;
  
  if (DAT_183442a03 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_183442a03 = '\x01';
  }
  __this_00 = (__this->fields).pointsList;
  __this_01 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
  Vector2D___ctor(__this_01,point,(MethodInfo *)0x0);
  pMVar7 = Method_System_Collections_Generic_List<Vector2D>_Add__;
  if (__this_00 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pVVar5 = (__this_00->fields)._items;
    if (pVVar5 != (Vector2D_array *)0x0) {
      uVar8 = (__this_00->fields)._size;
      if (*(uint *)&pVVar5->max_length <= uVar8) {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)__this_01,
                   (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
        return;
      }
      (__this_00->fields)._size = uVar8 + 1;
      if (*(uint *)&pVVar5->max_length <= uVar8) {
        FUN_1802b5700();
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      pVVar5->m_Items[(int)uVar8] = __this_01;
      if (_DAT_183459b48 != 0) {
        uVar8 = (uint)((ulonglong)(pVVar5->m_Items + (int)uVar8) >> 0xc);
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

/* ==================== Polygon2D :: public void AddPoint(float pointX, float pointY) { } | RVA 0x5A40B0 | VA 0x1805A40B0 | Ghidra 函数: Polygon2D$$AddPoint ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2D__AddPoint(Polygon2D_o *__this,float pointX,float pointY,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_Vector2D__o *__this_00;
  Vector2D_array *pVVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  Vector2D_o *__this_01;
  
  if (DAT_183442a04 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_183442a04 = '\x01';
  }
  __this_00 = (__this->fields).pointsList;
  __this_01 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
  Vector2D___ctor__ICF2(__this_01,(double)pointX,(double)pointY,(MethodInfo *)0x0);
  pMVar5 = Method_System_Collections_Generic_List<Vector2D>_Add__;
  if (__this_00 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pVVar3 = (__this_00->fields)._items;
    if (pVVar3 != (Vector2D_array *)0x0) {
      uVar2 = (__this_00->fields)._size;
      if (uVar2 < *(uint *)&pVVar3->max_length) {
        (__this_00->fields)._size = uVar2 + 1;
        if (*(uint *)&pVVar3->max_length <= uVar2) {
          FUN_1802b5700();
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        pVVar3->m_Items[(int)uVar2] = __this_01;
        thunk_FUN_180331db0(pVVar3->m_Items + (int)uVar2,__this_01);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)__this_01,
                   (MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Polygon2D :: public void AddPoints(List<Vector2D> points) { } | RVA 0x5A41A0 | VA 0x1805A41A0 | Ghidra 函数: Polygon2D$$AddPoints ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2D__AddPoints
               (Polygon2D_o *__this,System_Collections_Generic_List_Vector2D__o *points,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_Vector2D__o *__this_00;
  Vector2D_array *pVVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  Vector2D_o *item;
  int index;
  
  if (DAT_183442a05 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    DAT_183442a05 = '\x01';
  }
  index = 0;
  if (points != (System_Collections_Generic_List_Vector2D__o *)0x0) {
    while( true ) {
      if ((points->fields)._size <= index) {
        return;
      }
      item = (Vector2D_o *)
             System_Collections_Generic_List<long>__get_Item__ICF2
                       ((System_Collections_Generic_List_long__o *)points,index,
                        (MethodInfo_1370710 *)
                        Method_System_Collections_Generic_List<Vector2D>_get_Item__);
      if (DAT_183442a02 == '\0') {
        FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
        DAT_183442a02 = '\x01';
      }
      pMVar5 = Method_System_Collections_Generic_List<Vector2D>_Add__;
      __this_00 = (__this->fields).pointsList;
      if (__this_00 == (System_Collections_Generic_List_Vector2D__o *)0x0) break;
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pVVar3 = (__this_00->fields)._items;
      if (pVVar3 == (Vector2D_array *)0x0) break;
      uVar2 = (__this_00->fields)._size;
      if (uVar2 < *(uint *)&pVVar3->max_length) {
        (__this_00->fields)._size = uVar2 + 1;
        if (*(uint *)&pVVar3->max_length <= uVar2) {
          FUN_1802b5700();
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        pVVar3->m_Items[(int)uVar2] = item;
        thunk_FUN_180331db0(pVVar3->m_Items + (int)uVar2,item);
        index = index + 1;
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)item,
                   (MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
        index = index + 1;
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Polygon2D :: public void .ctor() { } | RVA 0x5A8FF0 | VA 0x1805A8FF0 | Ghidra 函数: Polygon2D$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2D___ctor(Polygon2D_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *__this_00;
  System_Collections_Generic_List_Polygon2D__o *__this_01;
  
  if (DAT_183442a06 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Polygon2D>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    DAT_183442a06 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_Vector2D__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  (__this->fields).pointsList = __this_00;
  thunk_FUN_180331db0(&__this->fields,__this_00);
  __this_01 = (System_Collections_Generic_List_Polygon2D__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_01,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Polygon2D>__ctor__);
  (__this->fields).holesList = __this_01;
  thunk_FUN_180331db0(&(__this->fields).holesList);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Polygon2D :: public void .ctor(List<Vector2D> polygonPointsList, List<Polygon2D> holes) { } | RVA 0x5A9220 | VA 0x1805A9220 | Ghidra 函数: Polygon2D$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2D___ctor(Polygon2D_o *__this,
                     System_Collections_Generic_List_Vector2D__o *polygonPointsList,
                     System_Collections_Generic_List_Polygon2D__o *holes,MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *__this_00;
  System_Collections_Generic_List_Polygon2D__o *__this_01;
  
  if (DAT_183442a07 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Polygon2D>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    DAT_183442a07 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_Vector2D__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  (__this->fields).pointsList = __this_00;
  thunk_FUN_180331db0(&__this->fields,__this_00);
  __this_01 = (System_Collections_Generic_List_Polygon2D__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_01,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Polygon2D>__ctor__);
  (__this->fields).holesList = __this_01;
  thunk_FUN_180331db0(&(__this->fields).holesList);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).pointsList = polygonPointsList;
  thunk_FUN_180331db0(&__this->fields,polygonPointsList);
  if (holes != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
    (__this->fields).holesList = holes;
    thunk_FUN_180331db0(&(__this->fields).holesList,holes);
  }
  return;
}

/* ==================== Polygon2D :: public void .ctor(Vector2List polygonPointsList) { } | RVA 0x5A8E40 | VA 0x1805A8E40 | Ghidra 函数: Polygon2D$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2D___ctor(Polygon2D_o *__this,Vector2List_o polygonPointsList,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_Collections_Generic_List_Vector2D__o *__this_00;
  System_Collections_Generic_List_Polygon2D__o *__this_01;
  undefined auStack_40 [8];
  undefined8 uStack_38;
  Il2CppObject *pIStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  undefined8 uStack_18;
  
  if (DAT_183442a08 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Polygon2D>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    DAT_183442a08 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_Vector2D__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  (__this->fields).pointsList = __this_00;
  thunk_FUN_180331db0(&__this->fields,__this_00);
  __this_01 = (System_Collections_Generic_List_Polygon2D__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_01,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Polygon2D>__ctor__);
  (__this->fields).holesList = __this_01;
  thunk_FUN_180331db0(&(__this->fields).holesList);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  if (polygonPointsList.fields.points != (System_Collections_Generic_List_Vector2__o *)0x0) {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_object__o *)polygonPointsList.fields.points,
               (MethodInfo_1366290 *)Method_System_Collections_Generic_List<Vector2>_GetEnumerator__
              );
    uStack_28 = auStack_40._0_4_;
    uStack_24 = auStack_40._4_4_;
    iStack_20 = (int32_t)uStack_38;
    iStack_1c = uStack_38._4_4_;
    uStack_18 = pIStack_30;
    auStack_40 = (undefined  [8])0x0;
    uStack_38 = (Il2CppObject *)&uStack_28;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<Vector2>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,
                         (MethodInfo_10C7620 *)
                         Method_System_Collections_Generic_List_Enumerator<Vector2>_MoveNext__);
      if (!bVar2) break;
      Polygon2D__AddPoint(__this,(float)uStack_18,uStack_18._4_4_,(MethodInfo *)0x0);
    }
    Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                        Method_System_Collections_Generic_List_Enumerator<Vector2>_Dispose__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2D :: public void .ctor(Polygon2D polygon) { } | RVA 0x5A90B0 | VA 0x1805A90B0 | Ghidra 函数: Polygon2D$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2D___ctor(Polygon2D_o *__this,Polygon2D_o *polygon,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_Collections_Generic_List_Vector2D__o *pSVar5;
  System_Collections_Generic_List_Polygon2D__o *pSVar6;
  System_Collections_Generic_List_Vector2D__o *__this_00;
  System_Collections_Generic_List_Polygon2D__o *__this_01;
  uint uVar7;
  
  if (DAT_183442a09 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Polygon2D>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    DAT_183442a09 = '\x01';
  }
  pSVar5 = (System_Collections_Generic_List_Vector2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar5,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  (__this->fields).pointsList = pSVar5;
  thunk_FUN_180331db0(&__this->fields,pSVar5);
  pSVar6 = (System_Collections_Generic_List_Polygon2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar6,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Polygon2D>__ctor__);
  (__this->fields).holesList = pSVar6;
  thunk_FUN_180331db0(&(__this->fields).holesList);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  if (polygon == (Polygon2D_o *)0x0) {
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  pSVar5 = (polygon->fields).pointsList;
  __this_00 = (System_Collections_Generic_List_Vector2D__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<object>___ctor
            ((System_Collections_Generic_List_object__o *)__this_00,
             (System_Collections_Generic_IEnumerable_T__o *)pSVar5,
             (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  (__this->fields).pointsList = __this_00;
  thunk_FUN_180331db0(&__this->fields,__this_00);
  pSVar6 = (polygon->fields).holesList;
  __this_01 = (System_Collections_Generic_List_Polygon2D__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon2D>_TypeInfo);
  System_Collections_Generic_List<object>___ctor
            ((System_Collections_Generic_List_object__o *)__this_01,
             (System_Collections_Generic_IEnumerable_T__o *)pSVar6,
             (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Polygon2D>__ctor__);
  (__this->fields).holesList = __this_01;
  if (_DAT_183459b48 != 0) {
    uVar7 = (uint)((ulonglong)&(__this->fields).holesList >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== Polygon2D :: public void AddHole(Polygon2D poly) { } | RVA 0x5A3E60 | VA 0x1805A3E60 | Ghidra 函数: Polygon2D$$AddHole ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2D__AddHole(Polygon2D_o *__this,Polygon2D_o *poly,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Polygon2D__o *__this_00;
  Polygon2D_array *pPVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  uint uVar8;
  
  if (DAT_183442a0a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_Add__);
    DAT_183442a0a = '\x01';
  }
  pMVar7 = Method_System_Collections_Generic_List<Polygon2D>_Add__;
  __this_00 = (__this->fields).holesList;
  if (__this_00 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pPVar5 = (__this_00->fields)._items;
    if (pPVar5 != (Polygon2D_array *)0x0) {
      uVar8 = (__this_00->fields)._size;
      if (*(uint *)&pPVar5->max_length <= uVar8) {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)poly,
                   (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
        return;
      }
      (__this_00->fields)._size = uVar8 + 1;
      if (*(uint *)&pPVar5->max_length <= uVar8) {
        FUN_1802b5700();
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      pPVar5->m_Items[(int)uVar8] = poly;
      if (_DAT_183459b48 != 0) {
        uVar8 = (uint)((ulonglong)(pPVar5->m_Items + (int)uVar8) >> 0xc);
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

/* ==================== Polygon2D :: public bool PointInPoly(Vector2D point) { } | RVA 0x5A7210 | VA 0x1805A7210 | Ghidra 函数: Polygon2D$$PointInPoly ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2D__PointInPoly(Polygon2D_o *__this,Vector2D_o *point,MethodInfo *method)

{
  bool bVar1;
  Polygon2D_o *pPVar2;
  
  if (DAT_183442a0b == '\0') {
    FUN_1802b54c0(&Math2D_TypeInfo);
    DAT_183442a0b = '\x01';
  }
  pPVar2 = Polygon2D__PointInHole(__this,point,(MethodInfo *)0x0);
  if (pPVar2 == (Polygon2D_o *)0x0) {
    if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar1 = Math2D__PointInPoly(point,__this,(MethodInfo *)0x0);
    return bVar1;
  }
  return false;
}

/* ==================== Polygon2D :: public bool PolyInPoly(Polygon2D poly) { } | RVA 0x5A7290 | VA 0x1805A7290 | Ghidra 函数: Polygon2D$$PolyInPoly ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2D__PolyInPoly(Polygon2D_o *__this,Polygon2D_o *poly,MethodInfo *method)

{
  System_Collections_Generic_List_Polygon2D__o *__this_00;
  code *pcVar1;
  Polygon2D_o *polyB;
  bool bVar2;
  undefined uVar3;
  undefined auStack_50 [8];
  undefined8 uStack_48;
  Polygon2D_o *pPStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int32_t iStack_30;
  int32_t iStack_2c;
  Polygon2D_o *pPStack_28;
  
  if (DAT_183442a0c == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Math2D_TypeInfo);
    DAT_183442a0c = '\x01';
  }
  __this_00 = (__this->fields).holesList;
  if (__this_00 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,
               (System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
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
                         Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
      polyB = pPStack_28;
      if (!bVar2) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_38,
                            Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
        if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar2 = Math2D__PolyInPoly(__this,poly,(MethodInfo *)0x0);
        return bVar2;
      }
      if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar2 = Math2D__PolyIntersectPoly(poly,polyB,(MethodInfo *)0x0);
    } while (!bVar2);
    Mathk__Log__ICF1633((Il2CppObject *)&uStack_38,
                        Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    return false;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== Polygon2D :: public Polygon2D PointInHole(Vector2D point) { } | RVA 0x5A70C0 | VA 0x1805A70C0 | Ghidra 函数: Polygon2D$$PointInHole ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2D_o * Polygon2D__PointInHole(Polygon2D_o *__this,Vector2D_o *point,MethodInfo *method)

{
  System_Collections_Generic_List_Polygon2D__o *__this_00;
  code *pcVar1;
  bool bVar2;
  Polygon2D_o *pPVar3;
  undefined auStack_40 [8];
  undefined8 uStack_38;
  Polygon2D_o *pPStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  Polygon2D_o *pPStack_18;
  
  if (DAT_183442a0d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    DAT_183442a0d = '\x01';
  }
  __this_00 = (__this->fields).holesList;
  if (__this_00 == (System_Collections_Generic_List_Polygon2D__o *)0x0) {
    FUN_1802b5710();
  }
  else {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    uStack_28 = auStack_40._0_4_;
    uStack_24 = auStack_40._4_4_;
    iStack_20 = (int32_t)uStack_38;
    iStack_1c = uStack_38._4_4_;
    pPStack_18 = pPStack_30;
    auStack_40 = (undefined  [8])0x0;
    uStack_38 = (Il2CppObject *)&uStack_28;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
      pPVar3 = pPStack_18;
      if (!bVar2) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                            Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
        return (Polygon2D_o *)0x0;
      }
      if (pPStack_18 == (Polygon2D_o *)0x0) break;
      bVar2 = Polygon2D__PointInPoly(pPStack_18,point,(MethodInfo *)0x0);
      if (bVar2) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                            Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
        return pPVar3;
      }
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pPVar3 = (Polygon2D_o *)(*pcVar1)();
  return pPVar3;
}

/* ==================== Polygon2D :: public Polygon2D ToLocalSpace(Transform transform) { } | RVA 0x5A80B0 | VA 0x1805A80B0 | Ghidra 函数: Polygon2D$$ToLocalSpace ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2D_o *
Polygon2D__ToLocalSpace(Polygon2D_o *__this,UnityEngine_Transform_o *transform,MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *__this_00;
  System_Collections_Generic_List_Polygon2D__o *__this_01;
  code *pcVar1;
  bool bVar2;
  Polygon2D_o *pPVar3;
  UnityEngine_Vector2_Fields UVar4;
  UnityEngine_Vector2_Fields *pUVar5;
  Polygon2D_o *poly;
  undefined auStack_c8 [8];
  undefined8 uStack_c0;
  Polygon2D_o *pPStack_b8;
  Polygon2D_o *pPStack_b0;
  System_Collections_Generic_List_Enumerator_T__o SStack_a8;
  UnityEngine_Vector2_Fields UStack_88;
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int32_t iStack_70;
  int32_t iStack_6c;
  Polygon2D_o *pPStack_68;
  UnityEngine_Vector3_o aUStack_38 [2];
  
  if (DAT_183442a0e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    DAT_183442a0e = '\x01';
  }
  SStack_a8.fields._0_16_ = ZEXT816(0);
  SStack_a8.fields._current = (Il2CppObject *)0x0;
  pPVar3 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
  Polygon2D___ctor(pPVar3,(MethodInfo *)0x0);
  __this_00 = (__this->fields).pointsList;
  pPStack_b0 = pPVar3;
  if (__this_00 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_c8,
               (System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    uStack_78 = auStack_c8._0_4_;
    uStack_74 = auStack_c8._4_4_;
    iStack_70 = (int32_t)uStack_c0;
    iStack_6c = uStack_c0._4_4_;
    pPStack_68 = pPStack_b8;
    auStack_c8 = (undefined  [8])0x0;
    uStack_c0 = (Il2CppObject *)&uStack_78;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_78,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
      if (!bVar2) break;
      if (pPStack_68 == (Polygon2D_o *)0x0) goto LAB_1805a83a7;
      UVar4 = (UnityEngine_Vector2_Fields)
              Vector2D__ToVector2((Vector2D_o *)pPStack_68,(MethodInfo *)0x0);
      if (transform == (UnityEngine_Transform_o *)0x0) goto LAB_1805a83a2;
      uStack_80 = 0;
      UStack_88 = UVar4;
      pUVar5 = (UnityEngine_Vector2_Fields *)
               UnityEngine_Transform__InverseTransformPoint
                         (aUStack_38,transform,(UnityEngine_Vector3_o *)&UStack_88,(MethodInfo *)0x0
                         );
      if (pPVar3 == (Polygon2D_o *)0x0) goto LAB_1805a839c;
      Polygon2D__AddPoint(pPVar3,(UnityEngine_Vector2_o)*pUVar5,(MethodInfo *)0x0);
    }
    Mathk__Log__ICF1633((Il2CppObject *)&uStack_78,
                        Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    __this_01 = (__this->fields).holesList;
    if (__this_01 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_c8,
                 (System_Collections_Generic_List_object__o *)__this_01,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
      SStack_a8.fields._index = (int32_t)uStack_c0;
      SStack_a8.fields._list = (System_Collections_Generic_List_T__o *)auStack_c8;
      SStack_a8.fields._version = uStack_c0._4_4_;
      SStack_a8.fields._current = (Il2CppObject *)pPStack_b8;
      auStack_c8 = (undefined  [8])0x0;
      uStack_c0 = (Il2CppObject *)&SStack_a8;
      while( true ) {
        bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          (&SStack_a8,
                           (MethodInfo_10BF4A0 *)
                           Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
        if (!bVar2) {
          Mathk__Log__ICF1633((Il2CppObject *)&SStack_a8,
                              Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                             );
          return pPVar3;
        }
        if ((Polygon2D_o *)SStack_a8.fields._current == (Polygon2D_o *)0x0) break;
        poly = Polygon2D__ToLocalSpace
                         ((Polygon2D_o *)SStack_a8.fields._current,transform,(MethodInfo *)0x0);
        if (pPVar3 == (Polygon2D_o *)0x0) goto LAB_1805a83b3;
        Polygon2D__AddHole(pPVar3,poly,(MethodInfo *)0x0);
      }
      goto LAB_1805a83b8;
    }
  }
  FUN_1802b5710();
LAB_1805a839c:
  FUN_1802b5710();
LAB_1805a83a2:
  FUN_1802b5710();
LAB_1805a83a7:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_1805a83b3:
  FUN_1802b5710();
LAB_1805a83b8:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pPVar3 = (Polygon2D_o *)(*pcVar1)();
  return pPVar3;
}

/* ==================== Polygon2D :: public Polygon2D ToWorldSpace(Transform transform) { } | RVA 0x5A8BF0 | VA 0x1805A8BF0 | Ghidra 函数: Polygon2D$$ToWorldSpace ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2D_o *
Polygon2D__ToWorldSpace(Polygon2D_o *__this,UnityEngine_Transform_o *transform,MethodInfo *method)

{
  code *pcVar1;
  Polygon2D_o *pPVar2;
  System_Collections_Generic_List_Vector2D__o *pSVar3;
  Vector2D_o *__this_00;
  UnityEngine_Vector2_Fields UVar4;
  UnityEngine_Vector2_Fields *pUVar5;
  System_Collections_Generic_List_Polygon2D__o *pSVar6;
  Polygon2D_o *pPVar7;
  int index;
  int index_00;
  UnityEngine_Vector2_Fields UStack_58;
  undefined4 uStack_50;
  UnityEngine_Vector3_o aUStack_38 [2];
  
  if (DAT_183442a0f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    DAT_183442a0f = '\x01';
  }
  pPVar2 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
  Polygon2D___ctor(pPVar2,(MethodInfo *)0x0);
  pSVar3 = (__this->fields).pointsList;
  index = 0;
  index_00 = 0;
  if (pSVar3 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
    while (index_00 < (pSVar3->fields)._size) {
      pSVar3 = (__this->fields).pointsList;
      if (((pSVar3 == (System_Collections_Generic_List_Vector2D__o *)0x0) ||
          (__this_00 = (Vector2D_o *)
                       System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)pSVar3,index_00,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<Vector2D>_get_Item__),
          __this_00 == (Vector2D_o *)0x0)) ||
         (UVar4 = (UnityEngine_Vector2_Fields)Vector2D__ToVector2(__this_00,(MethodInfo *)0x0),
         transform == (UnityEngine_Transform_o *)0x0)) goto LAB_1805a8dc0;
      uStack_50 = 0;
      UStack_58 = UVar4;
      pUVar5 = (UnityEngine_Vector2_Fields *)
               UnityEngine_Transform__TransformPoint
                         (aUStack_38,transform,(UnityEngine_Vector3_o *)&UStack_58,(MethodInfo *)0x0
                         );
      if (pPVar2 == (Polygon2D_o *)0x0) goto LAB_1805a8dc0;
      Polygon2D__AddPoint(pPVar2,(UnityEngine_Vector2_o)*pUVar5,(MethodInfo *)0x0);
      pSVar3 = (__this->fields).pointsList;
      index_00 = index_00 + 1;
      if (pSVar3 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1805a8dc0;
    }
    pSVar6 = (__this->fields).holesList;
    if (pSVar6 != (System_Collections_Generic_List_Polygon2D__o *)0x0) goto LAB_1805a8d52;
  }
  goto LAB_1805a8dc0;
  while( true ) {
    Polygon2D__AddHole(pPVar2,pPVar7,(MethodInfo *)0x0);
    pSVar6 = (__this->fields).holesList;
    index = index + 1;
    if (pSVar6 == (System_Collections_Generic_List_Polygon2D__o *)0x0) break;
LAB_1805a8d52:
    if ((pSVar6->fields)._size <= index) {
      return pPVar2;
    }
    pSVar6 = (__this->fields).holesList;
    if (((pSVar6 == (System_Collections_Generic_List_Polygon2D__o *)0x0) ||
        (pPVar7 = (Polygon2D_o *)
                  System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar6,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<Polygon2D>_get_Item__),
        pPVar7 == (Polygon2D_o *)0x0)) ||
       (pPVar7 = Polygon2D__ToWorldSpace(pPVar7,transform,(MethodInfo *)0x0),
       pPVar2 == (Polygon2D_o *)0x0)) break;
  }
LAB_1805a8dc0:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pPVar2 = (Polygon2D_o *)(*pcVar1)();
  return pPVar2;
}

/* ==================== Polygon2D :: public Polygon2D ToScale(Vector2 scale, Vector2D center) { } | RVA 0x5A8960 | VA 0x1805A8960 | Ghidra 函数: Polygon2D$$ToScale ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2D_o *
Polygon2D__ToScale(Polygon2D_o *__this,UnityEngine_Vector2_o scale,Vector2D_o *center,
                  MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *__this_00;
  code *pcVar1;
  double dVar2;
  double dVar3;
  UnityEngine_Vector2_Fields point;
  Vector2D_o *a;
  bool bVar4;
  Polygon2D_o *pPVar5;
  float fVar6;
  float fVar7;
  float fStack_a8;
  float fStack_a4;
  undefined auStack_98 [8];
  undefined8 uStack_90;
  Vector2D_o *pVStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int32_t iStack_78;
  int32_t iStack_74;
  Vector2D_o *pVStack_70;
  
  if (DAT_183442a10 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_183442a10 = '\x01';
  }
  pPVar5 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
  Polygon2D___ctor(pPVar5,(MethodInfo *)0x0);
  if (center == (Vector2D_o *)0x0) {
    if (DAT_183441d87 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
      DAT_183441d87 = '\x01';
    }
    point = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields;
    center = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
    Vector2D___ctor(center,(UnityEngine_Vector2_o)point,(MethodInfo *)0x0);
  }
  __this_00 = (__this->fields).pointsList;
  if (__this_00 == (System_Collections_Generic_List_Vector2D__o *)0x0) {
    FUN_1802b5710();
LAB_1805a8bdd:
    FUN_1802b5710();
  }
  else {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_98,
               (System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    uStack_80 = auStack_98._0_4_;
    uStack_7c = auStack_98._4_4_;
    iStack_78 = (int32_t)uStack_90;
    iStack_74 = uStack_90._4_4_;
    pVStack_70 = pVStack_88;
    auStack_98 = (undefined  [8])0x0;
    fStack_a4 = scale.fields.y;
    fStack_a8 = scale.fields.x;
    uStack_90 = (Il2CppObject *)&uStack_80;
    while( true ) {
      bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_80,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
      a = pVStack_70;
      if (!bVar4) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_80,
                            Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
        return pPVar5;
      }
      dVar2 = Vector2D__Distance(pVStack_70,center,(MethodInfo *)0x0);
      dVar3 = Vector2D__Atan2(a,center,(MethodInfo *)0x0);
      if (center == (Vector2D_o *)0x0) break;
      fVar6 = (float)FUN_18034bd60((float)dVar3);
      fVar7 = (float)FUN_18034ca70((float)dVar3);
      if (pPVar5 == (Polygon2D_o *)0x0) goto LAB_1805a8bdd;
      Polygon2D__AddPoint(pPVar5,fVar6 * (float)dVar2 * fStack_a8 + (float)(center->fields).x,
                          fVar7 * (float)dVar2 * fStack_a4 + (float)(center->fields).y,
                          (MethodInfo *)0x0);
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pPVar5 = (Polygon2D_o *)(*pcVar1)();
  return pPVar5;
}

/* ==================== Polygon2D :: public Polygon2D ToRotation(float rotation, Vector2D center) { } | RVA 0x5A86E0 | VA 0x1805A86E0 | Ghidra 函数: Polygon2D$$ToRotation ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2D_o *
Polygon2D__ToRotation(Polygon2D_o *__this,float rotation,Vector2D_o *center,MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *__this_00;
  code *pcVar1;
  double dVar2;
  double dVar3;
  UnityEngine_Vector2_Fields point;
  Vector2D_o *a;
  bool bVar4;
  Polygon2D_o *pPVar5;
  float fVar6;
  float fVar7;
  undefined auStack_80 [8];
  undefined8 uStack_78;
  Vector2D_o *pVStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int32_t iStack_60;
  int32_t iStack_5c;
  Vector2D_o *pVStack_58;
  
  if (DAT_183442a11 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_183442a11 = '\x01';
  }
  pPVar5 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
  Polygon2D___ctor(pPVar5,(MethodInfo *)0x0);
  if (center == (Vector2D_o *)0x0) {
    if (DAT_183441d87 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
      DAT_183441d87 = '\x01';
    }
    point = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields;
    center = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
    Vector2D___ctor(center,(UnityEngine_Vector2_o)point,(MethodInfo *)0x0);
  }
  __this_00 = (__this->fields).pointsList;
  if (__this_00 == (System_Collections_Generic_List_Vector2D__o *)0x0) {
    FUN_1802b5710();
LAB_1805a8949:
    FUN_1802b5710();
  }
  else {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_80,
               (System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    uStack_68 = auStack_80._0_4_;
    uStack_64 = auStack_80._4_4_;
    iStack_60 = (int32_t)uStack_78;
    iStack_5c = uStack_78._4_4_;
    pVStack_58 = pVStack_70;
    auStack_80 = (undefined  [8])0x0;
    uStack_78 = (Il2CppObject *)&uStack_68;
    while( true ) {
      bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_68,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
      a = pVStack_58;
      if (!bVar4) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_68,
                            Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
        return pPVar5;
      }
      dVar2 = Vector2D__Distance(pVStack_58,center,(MethodInfo *)0x0);
      dVar3 = Vector2D__Atan2(a,center,(MethodInfo *)0x0);
      if (center == (Vector2D_o *)0x0) break;
      fVar6 = (float)FUN_18034bd60((float)dVar3 + rotation);
      fVar7 = (float)FUN_18034ca70((float)dVar3 + rotation);
      if (pPVar5 == (Polygon2D_o *)0x0) goto LAB_1805a8949;
      Polygon2D__AddPoint(pPVar5,fVar6 * (float)dVar2 + (float)(center->fields).x,
                          fVar7 * (float)dVar2 + (float)(center->fields).y,(MethodInfo *)0x0);
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pPVar5 = (Polygon2D_o *)(*pcVar1)();
  return pPVar5;
}

/* ==================== Polygon2D :: public Polygon2D ToOffset(Vector2D pos) { } | RVA 0x5A83D0 | VA 0x1805A83D0 | Ghidra 函数: Polygon2D$$ToOffset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2D_o * Polygon2D__ToOffset(Polygon2D_o *__this,Vector2D_o *pos,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Vector2_o pos_00;
  Polygon2D_o *pPVar2;
  
  if (pos != (Vector2D_o *)0x0) {
    pos_00 = Vector2D__ToVector2(pos,(MethodInfo *)0x0);
    pPVar2 = Polygon2D__ToOffset(__this,pos_00,(MethodInfo *)0x0);
    return pPVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pPVar2 = (Polygon2D_o *)(*pcVar1)();
  return pPVar2;
}

/* ==================== Polygon2D :: public Polygon2D ToOffset(Vector2 pos) { } | RVA 0x5A8410 | VA 0x1805A8410 | Ghidra 函数: Polygon2D$$ToOffset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2D_o * Polygon2D__ToOffset(Polygon2D_o *__this,UnityEngine_Vector2_o pos,MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *pSVar1;
  System_Collections_Generic_List_Polygon2D__o *__this_00;
  code *pcVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  Polygon2D_o *pPVar6;
  Polygon2D_o *poly;
  undefined auStack_a8 [8];
  undefined8 uStack_a0;
  Polygon2D_o *pPStack_98;
  UnityEngine_Vector2_Fields UStack_90;
  System_Collections_Generic_List_Enumerator_T__o SStack_88;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int32_t iStack_68;
  int32_t iStack_64;
  Polygon2D_o *pPStack_60;
  
  UStack_90 = pos.fields;
  if (DAT_183442a12 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    DAT_183442a12 = '\x01';
  }
  SStack_88.fields._0_16_ = ZEXT816(0);
  SStack_88.fields._current = (Il2CppObject *)0x0;
  pSVar1 = (__this->fields).pointsList;
  pPVar6 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
  Polygon2D___ctor(pPVar6,pSVar1,(System_Collections_Generic_List_Polygon2D__o *)0x0,
                   (MethodInfo *)0x0);
  if ((pPVar6 != (Polygon2D_o *)0x0) &&
     (pSVar1 = (pPVar6->fields).pointsList,
     pSVar1 != (System_Collections_Generic_List_Vector2D__o *)0x0)) {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_a8,
               (System_Collections_Generic_List_object__o *)pSVar1,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    uStack_70 = auStack_a8._0_4_;
    uStack_6c = auStack_a8._4_4_;
    iStack_68 = (int32_t)uStack_a0;
    iStack_64 = uStack_a0._4_4_;
    pPStack_60 = pPStack_98;
    auStack_a8 = (undefined  [8])0x0;
    fVar4 = UStack_90.y;
    fVar3 = UStack_90.x;
    uStack_a0 = (Il2CppObject *)&uStack_70;
    while( true ) {
      bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_70,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
      if (!bVar5) break;
      if (pPStack_60 == (Polygon2D_o *)0x0) goto LAB_1805a86bb;
      Vector2D__Inc((Vector2D_o *)pPStack_60,(double)fVar3,(double)fVar4,(MethodInfo *)0x0);
    }
    Mathk__Log__ICF1633((Il2CppObject *)&uStack_70,
                        Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    __this_00 = (__this->fields).holesList;
    if (__this_00 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_a8,
                 (System_Collections_Generic_List_object__o *)__this_00,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
      SStack_88.fields._index = (int32_t)uStack_a0;
      SStack_88.fields._list = (System_Collections_Generic_List_T__o *)auStack_a8;
      SStack_88.fields._version = uStack_a0._4_4_;
      SStack_88.fields._current = (Il2CppObject *)pPStack_98;
      auStack_a8 = (undefined  [8])0x0;
      uStack_a0 = (Il2CppObject *)&SStack_88;
      while( true ) {
        bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          (&SStack_88,
                           (MethodInfo_10BF4A0 *)
                           Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
        if (!bVar5) {
          Mathk__Log__ICF1633((Il2CppObject *)&SStack_88,
                              Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                             );
          return pPVar6;
        }
        if ((Polygon2D_o *)SStack_88.fields._current == (Polygon2D_o *)0x0) break;
        poly = Polygon2D__ToOffset((Polygon2D_o *)SStack_88.fields._current,pos,(MethodInfo *)0x0);
        Polygon2D__AddHole(pPVar6,poly,(MethodInfo *)0x0);
      }
      goto LAB_1805a86c7;
    }
  }
  FUN_1802b5710();
LAB_1805a86bb:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_1805a86c7:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar2 = (code *)swi(3);
  pPVar6 = (Polygon2D_o *)(*pcVar2)();
  return pPVar6;
}

/* ==================== Polygon2D :: public void Normalize() { } | RVA 0x5A7000 | VA 0x1805A7000 | Ghidra 函数: Polygon2D$$Normalize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2D__Normalize(Polygon2D_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *__this_00;
  System_Collections_Generic_List_Polygon2D__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  Polygon2D_o *__this_01;
  int index;
  
  if (DAT_183442a13 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Reverse__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
    DAT_183442a13 = '\x01';
  }
  bVar3 = Polygon2D__IsClockwise(__this,(MethodInfo *)0x0);
  if (!bVar3) {
    __this_00 = (__this->fields).pointsList;
    if (__this_00 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1805a70b7;
    System_Collections_Generic_List<object>__Reverse
              ((System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_13D7480 *)Method_System_Collections_Generic_List<Vector2D>_Reverse__);
  }
  index = 0;
  pSVar1 = (__this->fields).holesList;
  while (pSVar1 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return;
    }
    pSVar1 = (__this->fields).holesList;
    if ((pSVar1 == (System_Collections_Generic_List_Polygon2D__o *)0x0) ||
       (__this_01 = (Polygon2D_o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar1,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<Polygon2D>_get_Item__),
       __this_01 == (Polygon2D_o *)0x0)) break;
    Polygon2D__Normalize(__this_01,(MethodInfo *)0x0);
    index = index + 1;
    pSVar1 = (__this->fields).holesList;
  }
LAB_1805a70b7:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Polygon2D :: public bool IsClockwise() { } | RVA 0x5A6C40 | VA 0x1805A6C40 | Ghidra 函数: Polygon2D$$IsClockwise ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2D__IsClockwise(Polygon2D_o *__this,MethodInfo *method)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  Pair2D_o *pPVar5;
  Vector2D_o *pVVar6;
  code *pcVar7;
  double dVar8;
  undefined uVar9;
  Vector2D_o *pVVar10;
  System_Collections_Generic_List_Vector2D__o *pSVar11;
  int32_t index;
  
  if (DAT_183442a14 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    DAT_183442a14 = '\x01';
  }
  dVar8 = 0.0;
  if (*(int *)&(Polygon2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Polygon2D_TypeInfo);
  }
  pSVar11 = (__this->fields).pointsList;
  pPVar5 = Polygon2D_TypeInfo->static_fields->id;
  if ((pSVar11 != (System_Collections_Generic_List_Vector2D__o *)0x0) &&
     (pVVar10 = (Vector2D_o *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)(__this->fields).pointsList,
                           (pSVar11->fields)._size + -1,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<Vector2D>_get_Item__),
     pPVar5 != (Pair2D_o *)0x0)) {
    (pPVar5->fields).A = pVVar10;
    thunk_FUN_180331db0(&pPVar5->fields,pVVar10);
    pPVar5 = Polygon2D_TypeInfo->static_fields->id;
    if (pPVar5 != (Pair2D_o *)0x0) {
      index = 0;
      (pPVar5->fields).B = (Vector2D_o *)0x0;
      thunk_FUN_180331db0(&(pPVar5->fields).B,0);
      pSVar11 = (__this->fields).pointsList;
      if (pSVar11 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
        while( true ) {
          if ((pSVar11->fields)._size <= index) {
            return 0.0 < dVar8;
          }
          if (*(int *)&(Polygon2D_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Polygon2D_TypeInfo);
          }
          pSVar11 = (__this->fields).pointsList;
          pPVar5 = Polygon2D_TypeInfo->static_fields->id;
          if ((pSVar11 == (System_Collections_Generic_List_Vector2D__o *)0x0) ||
             (pVVar10 = (Vector2D_o *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar11,index,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<Vector2D>_get_Item__),
             pPVar5 == (Pair2D_o *)0x0)) break;
          (pPVar5->fields).B = pVVar10;
          thunk_FUN_180331db0(&(pPVar5->fields).B,pVVar10);
          pPVar5 = Polygon2D_TypeInfo->static_fields->id;
          if ((pPVar5 == (Pair2D_o *)0x0) ||
             ((pVVar10 = (pPVar5->fields).B, pVVar10 == (Vector2D_o *)0x0 ||
              (pVVar6 = (pPVar5->fields).A, pVVar6 == (Vector2D_o *)0x0)))) break;
          dVar1 = (pVVar10->fields).y;
          dVar2 = (pVVar10->fields).x;
          pPVar5 = Polygon2D_TypeInfo->static_fields->id;
          dVar3 = (pVVar6->fields).y;
          dVar4 = (pVVar6->fields).x;
          (pPVar5->fields).A = (pPVar5->fields).B;
          dVar8 = dVar8 + (dVar1 + dVar3) * (dVar2 - dVar4);
          thunk_FUN_180331db0(&pPVar5->fields);
          pSVar11 = (__this->fields).pointsList;
          index = index + 1;
          if (pSVar11 == (System_Collections_Generic_List_Vector2D__o *)0x0) break;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar9 = (*pcVar7)();
  return (bool)uVar9;
}

/* ==================== Polygon2D :: public double GetArea() { } | RVA 0x5A6220 | VA 0x1805A6220 | Ghidra 函数: Polygon2D$$GetArea ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Polygon2D__GetArea(Polygon2D_o *__this,MethodInfo *method)

{
  Pair2D_o *pPVar1;
  Vector2D_o *pVVar2;
  System_Collections_Generic_List_Polygon2D__o *__this_00;
  code *pcVar3;
  double dVar4;
  double dVar5;
  bool bVar6;
  Vector2D_o *pVVar7;
  System_Collections_Generic_List_Vector2D__o *pSVar8;
  int index;
  undefined auStack_60 [12];
  int32_t iStack_54;
  Polygon2D_o *pPStack_50;
  System_Collections_Generic_List_Enumerator_T__o aSStack_48 [2];
  
  if (DAT_183442a15 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&System_Math_TypeInfo);
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    DAT_183442a15 = '\x01';
  }
  aSStack_48[0].fields._0_16_ = ZEXT816(0);
  aSStack_48[0].fields._current = (Il2CppObject *)0x0;
  dVar5 = 0.0;
  if (*(int *)&(Polygon2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Polygon2D_TypeInfo);
  }
  pPVar1 = Polygon2D_TypeInfo->static_fields->id;
  pSVar8 = (__this->fields).pointsList;
  if ((pSVar8 != (System_Collections_Generic_List_Vector2D__o *)0x0) &&
     (pVVar7 = (Vector2D_o *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)(__this->fields).pointsList,
                          (pSVar8->fields)._size + -1,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<Vector2D>_get_Item__),
     pPVar1 != (Pair2D_o *)0x0)) {
    (pPVar1->fields).A = pVVar7;
    thunk_FUN_180331db0(&pPVar1->fields,pVVar7);
    pPVar1 = Polygon2D_TypeInfo->static_fields->id;
    if (pPVar1 != (Pair2D_o *)0x0) {
      (pPVar1->fields).B = (Vector2D_o *)0x0;
      thunk_FUN_180331db0(&(pPVar1->fields).B,0);
      index = 0;
      pSVar8 = (__this->fields).pointsList;
      if (pSVar8 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
        while (index < (pSVar8->fields)._size) {
          if (*(int *)&(Polygon2D_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Polygon2D_TypeInfo);
          }
          pPVar1 = Polygon2D_TypeInfo->static_fields->id;
          pSVar8 = (__this->fields).pointsList;
          if ((pSVar8 == (System_Collections_Generic_List_Vector2D__o *)0x0) ||
             (pVVar7 = (Vector2D_o *)
                       System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)pSVar8,index,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<Vector2D>_get_Item__),
             pPVar1 == (Pair2D_o *)0x0)) goto LAB_1805a655d;
          (pPVar1->fields).B = pVVar7;
          thunk_FUN_180331db0(&(pPVar1->fields).B,pVVar7);
          pPVar1 = Polygon2D_TypeInfo->static_fields->id;
          if ((pPVar1 == (Pair2D_o *)0x0) ||
             ((pVVar7 = (pPVar1->fields).B, pVVar7 == (Vector2D_o *)0x0 ||
              (pVVar2 = (pPVar1->fields).A, pVVar2 == (Vector2D_o *)0x0)))) goto LAB_1805a655d;
          dVar5 = dVar5 + ((pVVar7->fields).y + (pVVar2->fields).y) *
                          ((pVVar7->fields).x - (pVVar2->fields).x) * 0.5;
          pPVar1 = Polygon2D_TypeInfo->static_fields->id;
          (pPVar1->fields).A = (pPVar1->fields).B;
          thunk_FUN_180331db0(&pPVar1->fields);
          index = index + 1;
          pSVar8 = (__this->fields).pointsList;
          if (pSVar8 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1805a655d;
        }
        __this_00 = (__this->fields).holesList;
        if (__this_00 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
          System_Collections_Generic_List<object>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,
                     (System_Collections_Generic_List_object__o *)__this_00,
                     (MethodInfo_1366290 *)
                     Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
          aSStack_48[0].fields._index = auStack_60._8_4_;
          aSStack_48[0].fields._list = (System_Collections_Generic_List_T__o *)auStack_60._0_8_;
          aSStack_48[0].fields._version = iStack_54;
          aSStack_48[0].fields._current = (Il2CppObject *)pPStack_50;
          auStack_60._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
          unique0x10000648 = (Il2CppObject *)aSStack_48;
          while( true ) {
            bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                              (aSStack_48,
                               (MethodInfo_10BF4A0 *)
                               Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                              );
            if (!bVar6) {
              Mathk__Log__ICF1633((Il2CppObject *)aSStack_48,
                                  Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                                 );
              if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              return (double)((ulonglong)dVar5 & 0x7fffffffffffffff);
            }
            if ((Polygon2D_o *)aSStack_48[0].fields._current == (Polygon2D_o *)0x0) break;
            dVar4 = Polygon2D__GetArea((Polygon2D_o *)aSStack_48[0].fields._current,
                                       (MethodInfo *)0x0);
            dVar5 = dVar5 - dVar4;
          }
          goto LAB_1805a6563;
        }
      }
    }
  }
LAB_1805a655d:
  FUN_1802b5710();
LAB_1805a6563:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar3 = (code *)swi(3);
  dVar5 = (double)(*pcVar3)();
  return dVar5;
}

/* ==================== Polygon2D :: public Rect GetBounds() { } | RVA 0x5A6570 | VA 0x1805A6570 | Ghidra 函数: Polygon2D$$GetBounds ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect_o *
Polygon2D__GetBounds
          (UnityEngine_Rect_o *__return_storage_ptr__,Polygon2D_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *pointsList;
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Rect_o *pUVar4;
  UnityEngine_Rect_o UStack_18;
  
  if (DAT_183442a16 == '\0') {
    FUN_1802b54c0(&Math2D_TypeInfo);
    DAT_183442a16 = '\x01';
  }
  pointsList = (__this->fields).pointsList;
  if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pUVar4 = Math2D__GetBounds(&UStack_18,pointsList,(MethodInfo *)0x0);
  fVar1 = (pUVar4->fields).m_YMin;
  fVar2 = (pUVar4->fields).m_Width;
  fVar3 = (pUVar4->fields).m_Height;
  (__return_storage_ptr__->fields).m_XMin = (pUVar4->fields).m_XMin;
  (__return_storage_ptr__->fields).m_YMin = fVar1;
  (__return_storage_ptr__->fields).m_Width = fVar2;
  (__return_storage_ptr__->fields).m_Height = fVar3;
  return __return_storage_ptr__;
}

/* ==================== Polygon2D :: public List<Polygon2D> LineIntersectHoles(Pair2D pair) { } | RVA 0x5A6E40 | VA 0x1805A6E40 | Ghidra 函数: Polygon2D$$LineIntersectHoles ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Polygon2D__o *
Polygon2D__LineIntersectHoles(Polygon2D_o *__this,Pair2D_o *pair,MethodInfo *method)

{
  code *pcVar1;
  Polygon2D_o *poly;
  bool bVar2;
  System_Collections_Generic_List_Polygon2D__o *__this_00;
  System_Collections_Generic_List_Polygon2D__o *pSVar3;
  undefined auStack_40 [8];
  undefined8 uStack_38;
  Polygon2D_o *pPStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  Polygon2D_o *pPStack_18;
  
  if (DAT_183442a17 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Polygon2D>_TypeInfo);
    FUN_1802b54c0(&Math2D_TypeInfo);
    DAT_183442a17 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_Polygon2D__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Polygon2D>__ctor__);
  pSVar3 = (__this->fields).holesList;
  if (pSVar3 == (System_Collections_Generic_List_Polygon2D__o *)0x0) {
    FUN_1802b5710();
  }
  else {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_object__o *)pSVar3,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    uStack_28 = auStack_40._0_4_;
    uStack_24 = auStack_40._4_4_;
    iStack_20 = (int32_t)uStack_38;
    iStack_1c = uStack_38._4_4_;
    pPStack_18 = pPStack_30;
    auStack_40 = (undefined  [8])0x0;
    uStack_38 = (Il2CppObject *)&uStack_28;
    while( true ) {
      do {
        bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,
                           (MethodInfo_10BF4A0 *)
                           Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
        poly = pPStack_18;
        if (!bVar2) {
          Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                              Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                             );
          return __this_00;
        }
        if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar2 = Math2D__LineIntersectPoly(pair,poly,(MethodInfo *)0x0);
      } while (!bVar2);
      if (__this_00 == (System_Collections_Generic_List_Polygon2D__o *)0x0) break;
      FUN_180001f30(__this_00,poly);
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_Collections_Generic_List_Polygon2D__o *)(*pcVar1)();
  return pSVar3;
}

/* ==================== Polygon2D :: public bool SliceIntersectPoly(List<Vector2D> slice) { } | RVA 0x5A7420 | VA 0x1805A7420 | Ghidra 函数: Polygon2D$$SliceIntersectPoly ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2D__SliceIntersectPoly
               (Polygon2D_o *__this,System_Collections_Generic_List_Vector2D__o *slice,
               MethodInfo *method)

{
  System_Collections_Generic_List_Polygon2D__o *__this_00;
  code *pcVar1;
  Polygon2D_o *poly;
  bool bVar2;
  undefined uVar3;
  undefined auStack_40 [8];
  undefined8 uStack_38;
  Polygon2D_o *pPStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  Polygon2D_o *pPStack_18;
  
  if (DAT_183442a18 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Math2D_TypeInfo);
    DAT_183442a18 = '\x01';
  }
  if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = Math2D__SliceIntersectPoly(slice,__this,(MethodInfo *)0x0);
  if (!bVar2) {
    __this_00 = (__this->fields).holesList;
    if (__this_00 == (System_Collections_Generic_List_Polygon2D__o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      uVar3 = (*pcVar1)();
      return (bool)uVar3;
    }
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    uStack_28 = auStack_40._0_4_;
    uStack_24 = auStack_40._4_4_;
    iStack_20 = (int32_t)uStack_38;
    iStack_1c = uStack_38._4_4_;
    pPStack_18 = pPStack_30;
    auStack_40 = (undefined  [8])0x0;
    uStack_38 = (Il2CppObject *)&uStack_28;
    do {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
      poly = pPStack_18;
      if (!bVar2) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                            Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
        return false;
      }
      if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar2 = Math2D__SliceIntersectPoly(slice,poly,(MethodInfo *)0x0);
    } while (!bVar2);
    Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                        Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
  }
  return true;
}

/* ==================== Polygon2D :: public List<Polygon2D> GetListSliceIntersectHoles(List<Vector2D> slice) { } | RVA 0x5A6A80 | VA 0x1805A6A80 | Ghidra 函数: Polygon2D$$GetListSliceIntersectHoles ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Polygon2D__o *
Polygon2D__GetListSliceIntersectHoles
          (Polygon2D_o *__this,System_Collections_Generic_List_Vector2D__o *slice,MethodInfo *method
          )

{
  code *pcVar1;
  Polygon2D_o *poly;
  bool bVar2;
  System_Collections_Generic_List_Polygon2D__o *__this_00;
  System_Collections_Generic_List_Polygon2D__o *pSVar3;
  undefined auStack_40 [8];
  undefined8 uStack_38;
  Polygon2D_o *pPStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  Polygon2D_o *pPStack_18;
  
  if (DAT_183442a19 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Polygon2D>_TypeInfo);
    FUN_1802b54c0(&Math2D_TypeInfo);
    DAT_183442a19 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_Polygon2D__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Polygon2D>__ctor__);
  pSVar3 = (__this->fields).holesList;
  if (pSVar3 == (System_Collections_Generic_List_Polygon2D__o *)0x0) {
    FUN_1802b5710();
  }
  else {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_object__o *)pSVar3,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    uStack_28 = auStack_40._0_4_;
    uStack_24 = auStack_40._4_4_;
    iStack_20 = (int32_t)uStack_38;
    iStack_1c = uStack_38._4_4_;
    pPStack_18 = pPStack_30;
    auStack_40 = (undefined  [8])0x0;
    uStack_38 = (Il2CppObject *)&uStack_28;
    while( true ) {
      do {
        bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,
                           (MethodInfo_10BF4A0 *)
                           Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
        poly = pPStack_18;
        if (!bVar2) {
          Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                              Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                             );
          return __this_00;
        }
        if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar2 = Math2D__SliceIntersectPoly(slice,poly,(MethodInfo *)0x0);
      } while (!bVar2);
      if (__this_00 == (System_Collections_Generic_List_Polygon2D__o *)0x0) break;
      FUN_180001f30(__this_00,poly);
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_Collections_Generic_List_Polygon2D__o *)(*pcVar1)();
  return pSVar3;
}

/* ==================== Polygon2D :: public List<Vector2D> GetListLineIntersectPoly(Pair2D line) { } | RVA 0x5A67D0 | VA 0x1805A67D0 | Ghidra 函数: Polygon2D$$GetListLineIntersectPoly ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Vector2D__o *
Polygon2D__GetListLineIntersectPoly(Polygon2D_o *__this,Pair2D_o *line,MethodInfo *method)

{
  System_Collections_Generic_List_Polygon2D__o *__this_00;
  code *pcVar1;
  Polygon2D_o *poly;
  bool bVar2;
  System_Collections_Generic_List_Vector2D__o *pSVar3;
  System_Collections_Generic_List_Vector2D__o *__this_01;
  undefined auStack_88 [8];
  undefined8 uStack_80;
  Polygon2D_o *pPStack_78;
  undefined auStack_70 [8];
  int32_t iStack_68;
  int32_t iStack_64;
  Il2CppObject *pIStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int32_t iStack_50;
  int32_t iStack_4c;
  Polygon2D_o *pPStack_48;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int32_t iStack_28;
  int32_t iStack_24;
  Il2CppObject *pIStack_20;
  
  if (DAT_183442a1a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Math2D_TypeInfo);
    DAT_183442a1a = '\x01';
  }
  _auStack_70 = (Il2CppObject)ZEXT816(0);
  pIStack_60 = (Il2CppObject *)0x0;
  if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar3 = Math2D__GetListLineIntersectPoly(line,__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).holesList;
  if (__this_00 == (System_Collections_Generic_List_Polygon2D__o *)0x0) {
    FUN_1802b5710();
LAB_1805a6a5e:
    FUN_1802b5710();
    FUN_1802b1490();
  }
  else {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_88,
               (System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    uStack_58 = auStack_88._0_4_;
    uStack_54 = auStack_88._4_4_;
    iStack_50 = (int32_t)uStack_80;
    iStack_4c = uStack_80._4_4_;
    pPStack_48 = pPStack_78;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_58,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
      poly = pPStack_48;
      if (!bVar2) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_58,
                            Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
        return pSVar3;
      }
      if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      __this_01 = Math2D__GetListLineIntersectPoly(line,poly,(MethodInfo *)0x0);
      if (__this_01 == (System_Collections_Generic_List_Vector2D__o *)0x0) break;
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_30,
                 (System_Collections_Generic_List_object__o *)__this_01,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
      auStack_70._4_4_ = uStack_2c;
      auStack_70._0_4_ = uStack_30;
      iStack_68 = iStack_28;
      iStack_64 = iStack_24;
      pIStack_60 = pIStack_20;
      auStack_88 = (undefined  [8])0x0;
      uStack_80 = (Il2CppObject *)auStack_70;
      while( true ) {
        bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_70,
                           (MethodInfo_10BF4A0 *)
                           Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
        if (!bVar2) break;
        if (pSVar3 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1805a6a5e;
        FUN_180001f30(pSVar3,pIStack_60);
      }
      Mathk__Log__ICF1633((Il2CppObject *)auStack_70,
                          Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_Collections_Generic_List_Vector2D__o *)(*pcVar1)();
  return pSVar3;
}

/* ==================== Polygon2D :: public static Polygon2D.ColliderType GetColliderType(GameObject gameObject) { } | RVA 0x5A65E0 | VA 0x1805A65E0 | Ghidra 函数: Polygon2D$$GetColliderType ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Polygon2D__GetColliderType(UnityEngine_GameObject_o *gameObject,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  UnityEngine_Object_o *pUVar4;
  
  if (DAT_183442a1b == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<BoxCollider2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<CapsuleCollider2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<CircleCollider2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<EdgeCollider2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<PolygonCollider2D>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442a1b = '\x01';
  }
  if (gameObject == (UnityEngine_GameObject_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    iVar3 = (*pcVar1)();
    return iVar3;
  }
  pUVar4 = (UnityEngine_Object_o *)
           UnityEngine_GameObject__GetComponent<object>
                     (gameObject,
                      (MethodInfo_9017D0 *)
                      Method_UnityEngine_GameObject_GetComponent<PolygonCollider2D>__);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Inequality(pUVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    return 0;
  }
  pUVar4 = (UnityEngine_Object_o *)
           UnityEngine_GameObject__GetComponent<object>
                     (gameObject,
                      (MethodInfo_9017D0 *)
                      Method_UnityEngine_GameObject_GetComponent<EdgeCollider2D>__);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Inequality(pUVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    return 4;
  }
  pUVar4 = (UnityEngine_Object_o *)
           UnityEngine_GameObject__GetComponent<object>
                     (gameObject,
                      (MethodInfo_9017D0 *)
                      Method_UnityEngine_GameObject_GetComponent<BoxCollider2D>__);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Inequality(pUVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    return 1;
  }
  pUVar4 = (UnityEngine_Object_o *)
           UnityEngine_GameObject__GetComponent<object>
                     (gameObject,
                      (MethodInfo_9017D0 *)
                      Method_UnityEngine_GameObject_GetComponent<CircleCollider2D>__);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Inequality(pUVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    pUVar4 = (UnityEngine_Object_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (gameObject,
                        (MethodInfo_9017D0 *)
                        Method_UnityEngine_GameObject_GetComponent<CapsuleCollider2D>__);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Inequality(pUVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    iVar3 = 3;
    if (!bVar2) {
      iVar3 = 5;
    }
    return iVar3;
  }
  return 2;
}

/* ==================== Polygon2D :: public static Polygon2D CreateFromRect(Vector2 size) { } | RVA 0x5A5140 | VA 0x1805A5140 | Ghidra 函数: Polygon2D$$CreateFromRect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2D_o * Polygon2D__CreateFromRect(UnityEngine_Vector2_o size,MethodInfo *method)

{
  code *pcVar1;
  Polygon2D_o *pPVar2;
  float fStackX_18;
  float fStackX_1c;
  
  if (DAT_183442a1c == '\0') {
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    DAT_183442a1c = '\x01';
  }
  pPVar2 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
  Polygon2D___ctor(pPVar2,(MethodInfo *)0x0);
  if (pPVar2 != (Polygon2D_o *)0x0) {
    fStackX_18 = size.fields.x;
    fStackX_1c = size.fields.y;
    Polygon2D__AddPoint(pPVar2,(float)((uint)fStackX_18 ^ 0x80000000),
                        (float)((uint)fStackX_1c ^ 0x80000000),(MethodInfo *)0x0);
    Polygon2D__AddPoint(pPVar2,fStackX_18,(float)((uint)fStackX_1c ^ 0x80000000),(MethodInfo *)0x0);
    Polygon2D__AddPoint(pPVar2,fStackX_18,fStackX_1c,(MethodInfo *)0x0);
    Polygon2D__AddPoint(pPVar2,(float)((uint)fStackX_18 ^ 0x80000000),fStackX_1c,(MethodInfo *)0x0);
    return pPVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pPVar2 = (Polygon2D_o *)(*pcVar1)();
  return pPVar2;
}

/* ==================== Polygon2D :: public static Polygon2D CreateFromCircleCollider(CircleCollider2D circleCollider, int pointsCount = -1) { } | RVA 0x5A4E60 | VA 0x1805A4E60 | Ghidra 函数: Polygon2D$$CreateFromCircleCollider ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2D_o *
Polygon2D__CreateFromCircleCollider
          (UnityEngine_CircleCollider2D_o *circleCollider,int32_t pointsCount,MethodInfo *method)

{
  code *pcVar1;
  Polygon2D_o *pPVar2;
  UnityEngine_Vector2_o UVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_183442a1d == '\0') {
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    DAT_183442a1d = '\x01';
  }
  if (pointsCount < 1) {
    if (*(int *)&(Polygon2D_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pointsCount = Polygon2D_TypeInfo->static_fields->defaultCircleVerticesCount;
  }
  pPVar2 = (Polygon2D_o *)thunk_FUN_1802f0450();
  Polygon2D___ctor(pPVar2,(MethodInfo *)0x0);
  if (circleCollider != (UnityEngine_CircleCollider2D_o *)0x0) {
    fVar4 = UnityEngine_CircleCollider2D__get_radius(circleCollider,(MethodInfo *)0x0);
    fVar7 = 0.0;
    while( true ) {
      UVar3 = UnityEngine_Collider2D__get_offset
                        ((UnityEngine_Collider2D_o *)circleCollider,(MethodInfo *)0x0);
      fVar5 = (float)FUN_18034bd60(fVar7 * 0.01745329);
      fStackX_8 = UVar3.fields.x;
      fVar6 = (float)FUN_18034ca70(fVar7 * 0.01745329);
      fStackX_c = UVar3.fields.y;
      if (pPVar2 == (Polygon2D_o *)0x0) break;
      UVar3.fields.y = fVar6 * fVar4 + fStackX_c;
      UVar3.fields.x = fVar5 * fVar4 + fStackX_8;
      Polygon2D__AddPoint(pPVar2,UVar3,(MethodInfo *)0x0);
      fVar7 = fVar7 + 360.0 / (float)pointsCount;
      if (360.0 <= fVar7) {
        return pPVar2;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pPVar2 = (Polygon2D_o *)(*pcVar1)();
  return pPVar2;
}

/* ==================== Polygon2D :: public static Polygon2D CreateFromBoxCollider(BoxCollider2D boxCollider) { } | RVA 0x5A45F0 | VA 0x1805A45F0 | Ghidra 函数: Polygon2D$$CreateFromBoxCollider ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2D_o *
Polygon2D__CreateFromBoxCollider(UnityEngine_BoxCollider2D_o *boxCollider,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Vector2_o point;
  UnityEngine_Vector2_o point_00;
  Polygon2D_o *pPVar2;
  UnityEngine_Vector2_o UVar3;
  UnityEngine_Vector2_o UVar4;
  float fVar5;
  float fStackX_8;
  float fStackX_c;
  float fStackX_1c;
  
  if (DAT_183442a1e == '\0') {
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    DAT_183442a1e = '\x01';
  }
  pPVar2 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
  Polygon2D___ctor(pPVar2,(MethodInfo *)0x0);
  if (boxCollider != (UnityEngine_BoxCollider2D_o *)0x0) {
    UVar3 = UnityEngine_BoxCollider2D__get_size(boxCollider,(MethodInfo *)0x0);
    UVar4 = UnityEngine_BoxCollider2D__get_size(boxCollider,(MethodInfo *)0x0);
    fStackX_8 = UVar3.fields.x;
    fVar5 = fStackX_8 * 0.5;
    fStackX_1c = UVar4.fields.y;
    fStackX_1c = fStackX_1c * 0.5;
    UVar3 = UnityEngine_Collider2D__get_offset
                      ((UnityEngine_Collider2D_o *)boxCollider,(MethodInfo *)0x0);
    fStackX_8 = UVar3.fields.x;
    fStackX_c = UVar3.fields.y;
    if (pPVar2 != (Polygon2D_o *)0x0) {
      UVar3.fields.y = (float)((uint)fStackX_1c ^ 0x80000000) + fStackX_c;
      UVar3.fields.x = (float)((uint)fVar5 ^ 0x80000000) + fStackX_8;
      Polygon2D__AddPoint(pPVar2,UVar3,(MethodInfo *)0x0);
      UVar3 = UnityEngine_Collider2D__get_offset
                        ((UnityEngine_Collider2D_o *)boxCollider,(MethodInfo *)0x0);
      fStackX_c = UVar3.fields.y;
      fStackX_8 = UVar3.fields.x;
      UVar4.fields.y = fStackX_c + fStackX_1c;
      UVar4.fields.x = (float)((uint)fVar5 ^ 0x80000000) + fStackX_8;
      Polygon2D__AddPoint(pPVar2,UVar4,(MethodInfo *)0x0);
      UVar3 = UnityEngine_Collider2D__get_offset
                        ((UnityEngine_Collider2D_o *)boxCollider,(MethodInfo *)0x0);
      fStackX_8 = UVar3.fields.x;
      fStackX_c = UVar3.fields.y;
      point.fields.y = fStackX_c + fStackX_1c;
      point.fields.x = fStackX_8 + fVar5;
      Polygon2D__AddPoint(pPVar2,point,(MethodInfo *)0x0);
      UVar3 = UnityEngine_Collider2D__get_offset
                        ((UnityEngine_Collider2D_o *)boxCollider,(MethodInfo *)0x0);
      fStackX_8 = UVar3.fields.x;
      fStackX_c = UVar3.fields.y;
      point_00.fields.y = (float)((uint)fStackX_1c ^ 0x80000000) + fStackX_c;
      point_00.fields.x = fStackX_8 + fVar5;
      Polygon2D__AddPoint(pPVar2,point_00,(MethodInfo *)0x0);
      return pPVar2;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pPVar2 = (Polygon2D_o *)(*pcVar1)();
  return pPVar2;
}

/* ==================== Polygon2D :: public static Polygon2D CreateFromCapsuleCollider(CapsuleCollider2D capsuleCollider, int pointsCount = -1) { } | RVA 0x5A48F0 | VA 0x1805A48F0 | Ghidra 函数: Polygon2D$$CreateFromCapsuleCollider ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2D_o *
Polygon2D__CreateFromCapsuleCollider
          (UnityEngine_CapsuleCollider2D_o *capsuleCollider,int32_t pointsCount,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Vector2_o point;
  UnityEngine_Vector2_o point_00;
  int32_t iVar2;
  Polygon2D_o *pPVar3;
  UnityEngine_Vector2_o UVar4;
  UnityEngine_Vector2_o UVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fStackX_8;
  float fStackX_c;
  float fStackX_20;
  float fStackX_24;
  UnityEngine_Vector3_o aUStack_88 [10];
  
  if (DAT_183442a1f == '\0') {
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    DAT_183442a1f = '\x01';
  }
  if (pointsCount < 1) {
    if (*(int *)&(Polygon2D_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pointsCount = Polygon2D_TypeInfo->static_fields->defaultCircleVerticesCount;
  }
  pPVar3 = (Polygon2D_o *)thunk_FUN_1802f0450();
  Polygon2D___ctor(pPVar3,(MethodInfo *)0x0);
  if (capsuleCollider != (UnityEngine_CapsuleCollider2D_o *)0x0) {
    UVar4 = UnityEngine_CapsuleCollider2D__get_size(capsuleCollider,(MethodInfo *)0x0);
    UVar5 = UnityEngine_CapsuleCollider2D__get_size(capsuleCollider,(MethodInfo *)0x0);
    fStackX_8 = UVar4.fields.x;
    fVar10 = 0.0;
    fStackX_24 = UVar5.fields.y;
    fVar12 = fStackX_24 * 0.5;
    iVar2 = UnityEngine_CapsuleCollider2D__get_direction(capsuleCollider,(MethodInfo *)0x0);
    if (iVar2 == 0) {
      pUVar6 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)capsuleCollider,(MethodInfo *)0x0);
      if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
        pUVar7 = UnityEngine_Transform__get_localScale(aUStack_88,pUVar6,(MethodInfo *)0x0);
        fVar12 = (pUVar7->fields).x;
        pUVar6 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)capsuleCollider,(MethodInfo *)0x0);
        if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
          pUVar7 = UnityEngine_Transform__get_localScale(aUStack_88,pUVar6,(MethodInfo *)0x0);
          fVar11 = (fVar12 / (pUVar7->fields).y) * fStackX_8 * 0.5;
          fVar12 = 0.0;
          UVar4 = UnityEngine_CapsuleCollider2D__get_size(capsuleCollider,(MethodInfo *)0x0);
          UVar5 = UnityEngine_CapsuleCollider2D__get_size(capsuleCollider,(MethodInfo *)0x0);
          fStackX_c = UVar5.fields.y;
          fStackX_20 = UVar4.fields.x;
          if (fStackX_20 < fStackX_c) {
            UVar4 = UnityEngine_CapsuleCollider2D__get_size(capsuleCollider,(MethodInfo *)0x0);
            UVar5 = UnityEngine_CapsuleCollider2D__get_size(capsuleCollider,(MethodInfo *)0x0);
            fStackX_c = UVar4.fields.y;
            fStackX_20 = UVar5.fields.x;
            fVar10 = (fStackX_c - fStackX_20) * 0.5;
          }
          while( true ) {
            UVar4 = UnityEngine_Collider2D__get_offset
                              ((UnityEngine_Collider2D_o *)capsuleCollider,(MethodInfo *)0x0);
            fVar8 = (float)FUN_18034bd60(fVar12 * 0.01745329);
            fStackX_8 = UVar4.fields.x;
            fVar9 = (float)FUN_18034ca70(fVar12 * 0.01745329);
            fStackX_c = UVar4.fields.y;
            if (pPVar3 == (Polygon2D_o *)0x0) break;
            point.fields.y = fVar9 * fVar11 + fVar10 + fStackX_c;
            point.fields.x = fVar8 * fVar11 + fStackX_8;
            Polygon2D__AddPoint(pPVar3,point,(MethodInfo *)0x0);
            fVar12 = fVar12 + 360.0 / (float)pointsCount;
            if (180.0 <= fVar12) {
              if (360.0 <= fVar12) {
                return pPVar3;
              }
              do {
                UVar4 = UnityEngine_Collider2D__get_offset
                                  ((UnityEngine_Collider2D_o *)capsuleCollider,(MethodInfo *)0x0);
                fVar8 = (float)FUN_18034bd60(fVar12 * 0.01745329);
                fStackX_8 = UVar4.fields.x;
                fVar9 = (float)FUN_18034ca70(fVar12 * 0.01745329);
                fStackX_c = UVar4.fields.y;
                point_00.fields.y = fVar9 * fVar11 + (float)((uint)fVar10 ^ 0x80000000) + fStackX_c;
                point_00.fields.x = fVar8 * fVar11 + fStackX_8;
                Polygon2D__AddPoint(pPVar3,point_00,(MethodInfo *)0x0);
                fVar12 = fVar12 + 360.0 / (float)pointsCount;
              } while (fVar12 < 360.0);
              return pPVar3;
            }
          }
        }
      }
    }
    else {
      if (iVar2 != 1) {
        return pPVar3;
      }
      pUVar6 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)capsuleCollider,(MethodInfo *)0x0);
      if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
        UnityEngine_Transform__get_localScale(aUStack_88,pUVar6,(MethodInfo *)0x0);
        pUVar6 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)capsuleCollider,(MethodInfo *)0x0);
        if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
          UnityEngine_Transform__get_localScale(aUStack_88,pUVar6,(MethodInfo *)0x0);
          fVar11 = -90.0;
          UVar4 = UnityEngine_CapsuleCollider2D__get_size(capsuleCollider,(MethodInfo *)0x0);
          UVar5 = UnityEngine_CapsuleCollider2D__get_size(capsuleCollider,(MethodInfo *)0x0);
          fStackX_8 = UVar5.fields.x;
          fStackX_24 = UVar4.fields.y;
          if (fStackX_24 < fStackX_8) {
            UVar4 = UnityEngine_CapsuleCollider2D__get_size(capsuleCollider,(MethodInfo *)0x0);
            UVar5 = UnityEngine_CapsuleCollider2D__get_size(capsuleCollider,(MethodInfo *)0x0);
            fStackX_8 = UVar4.fields.x;
            fStackX_24 = UVar5.fields.y;
            fVar10 = (fStackX_8 - fStackX_24) * 0.5;
          }
          while( true ) {
            UVar4 = UnityEngine_Collider2D__get_offset
                              ((UnityEngine_Collider2D_o *)capsuleCollider,(MethodInfo *)0x0);
            fVar8 = (float)FUN_18034bd60(fVar11 * 0.01745329);
            fStackX_8 = UVar4.fields.x;
            fVar9 = (float)FUN_18034ca70(fVar11 * 0.01745329);
            fStackX_c = UVar4.fields.y;
            if (pPVar3 == (Polygon2D_o *)0x0) break;
            UVar4.fields.y = fVar9 * fVar12 + fStackX_c;
            UVar4.fields.x = fVar8 * fVar12 + fVar10 + fStackX_8;
            Polygon2D__AddPoint(pPVar3,UVar4,(MethodInfo *)0x0);
            fVar11 = fVar11 + 360.0 / (float)pointsCount;
            if (90.0 <= fVar11) {
              if (270.0 <= fVar11) {
                return pPVar3;
              }
              do {
                UVar4 = UnityEngine_Collider2D__get_offset
                                  ((UnityEngine_Collider2D_o *)capsuleCollider,(MethodInfo *)0x0);
                fVar8 = (float)FUN_18034bd60(fVar11 * 0.01745329);
                fStackX_8 = UVar4.fields.x;
                fVar9 = (float)FUN_18034ca70(fVar11 * 0.01745329);
                fStackX_c = UVar4.fields.y;
                UVar5.fields.y = fVar9 * fVar12 + fStackX_c;
                UVar5.fields.x = fVar8 * fVar12 + (float)((uint)fVar10 ^ 0x80000000) + fStackX_8;
                Polygon2D__AddPoint(pPVar3,UVar5,(MethodInfo *)0x0);
                fVar11 = fVar11 + 360.0 / (float)pointsCount;
              } while (fVar11 < 270.0);
              return pPVar3;
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pPVar3 = (Polygon2D_o *)(*pcVar1)();
  return pPVar3;
}

/* ==================== Polygon2D :: public static Polygon2D Create(Polygon2D.PolygonType type, float size = 1) { } | RVA 0x5A5BD0 | VA 0x1805A5BD0 | Ghidra 函数: Polygon2D$$Create ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2D_o * Polygon2D__Create(int32_t type,float size,MethodInfo *method)

{
  code *pcVar1;
  Polygon2D_o *pPVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (DAT_183442a20 == '\0') {
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    DAT_183442a20 = '\x01';
  }
  pPVar2 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
  Polygon2D___ctor(pPVar2,(MethodInfo *)0x0);
  if (type == 0) {
    if (pPVar2 != (Polygon2D_o *)0x0) {
      Polygon2D__AddPoint(pPVar2,(float)((uint)size ^ 0x80000000),(float)((uint)size ^ 0x80000000),
                          (MethodInfo *)0x0);
      Polygon2D__AddPoint(pPVar2,size,(float)((uint)size ^ 0x80000000),(MethodInfo *)0x0);
      Polygon2D__AddPoint(pPVar2,size,size,(MethodInfo *)0x0);
      fVar4 = (float)((uint)size ^ 0x80000000);
LAB_1805a5eb8:
      Polygon2D__AddPoint(pPVar2,fVar4,size,(MethodInfo *)0x0);
      return pPVar2;
    }
  }
  else if (type == 1) {
    fVar4 = 0.0;
    if (*(int *)&(Polygon2D_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Polygon2D_TypeInfo);
    }
    iVar3 = Polygon2D_TypeInfo->static_fields->defaultCircleVerticesCount;
    while (pPVar2 != (Polygon2D_o *)0x0) {
      fVar5 = (float)FUN_18034ca70(fVar4 * 0.01745329);
      fVar6 = (float)FUN_18034bd60(fVar4 * 0.01745329);
      Polygon2D__AddPoint(pPVar2,fVar6 * size,fVar5 * size,(MethodInfo *)0x0);
      fVar4 = fVar4 + 360.0 / (float)iVar3;
      if (360.0 <= fVar4) {
        return pPVar2;
      }
    }
  }
  else if (type == 2) {
    if (pPVar2 != (Polygon2D_o *)0x0) {
      Polygon2D__AddPoint(pPVar2,size * 0.0,size,(MethodInfo *)0x0);
      Polygon2D__AddPoint(pPVar2,size * -0.9510565,size * 0.309017,(MethodInfo *)0x0);
      Polygon2D__AddPoint(pPVar2,size * -0.5877852,size * -0.8090171,(MethodInfo *)0x0);
      Polygon2D__AddPoint(pPVar2,size * 0.5877854,size * -0.8090169,(MethodInfo *)0x0);
      fVar4 = size * 0.9510565;
      size = size * 0.3090171;
      goto LAB_1805a5eb8;
    }
  }
  else if (type == 3) {
    iVar3 = 1;
    while (pPVar2 != (Polygon2D_o *)0x0) {
      fVar4 = (float)FUN_18034ca70((float)iVar3 * 0.01745329);
      fVar5 = (float)FUN_18034bd60((float)iVar3 * 0.01745329);
      Polygon2D__AddPoint(pPVar2,fVar5 * size,fVar4 * size,(MethodInfo *)0x0);
      iVar3 = iVar3 + 0x3c;
      if (0x167 < iVar3) {
        return pPVar2;
      }
    }
  }
  else {
    if (type != 4) {
      return pPVar2;
    }
    iVar3 = 1;
    while (pPVar2 != (Polygon2D_o *)0x0) {
      fVar4 = (float)FUN_18034ca70((float)iVar3 * 0.01745329);
      fVar5 = (float)FUN_18034bd60((float)iVar3 * 0.01745329);
      Polygon2D__AddPoint(pPVar2,fVar5 * size,fVar4 * size,(MethodInfo *)0x0);
      iVar3 = iVar3 + 0x28;
      if (0x167 < iVar3) {
        return pPVar2;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pPVar2 = (Polygon2D_o *)(*pcVar1)();
  return pPVar2;
}

/* ==================== Polygon2D :: public PolygonCollider2D CreatePolygonCollider(GameObject gameObject) { } | RVA 0x5A5630 | VA 0x1805A5630 | Ghidra 函数: Polygon2D$$CreatePolygonCollider ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_PolygonCollider2D_o *
Polygon2D__CreatePolygonCollider
          (Polygon2D_o *__this,UnityEngine_GameObject_o *gameObject,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_Vector2D__o *__this_00;
  System_Collections_Generic_List_Polygon2D__o *pSVar3;
  System_Collections_Generic_List_object__o *__this_01;
  code *pcVar4;
  MethodInfo *pMVar5;
  Vector2D_o *pVVar6;
  bool bVar7;
  UnityEngine_Object_o *x;
  System_Collections_Generic_List_Vector2__o *__this_02;
  UnityEngine_Vector2_o UVar8;
  UnityEngine_Vector2_array *pUVar9;
  System_Collections_Generic_List_object__o *__this_03;
  UnityEngine_PolygonCollider2D_o *pUVar10;
  int index;
  float fStackX_10;
  float fStackX_14;
  undefined auStack_a0 [8];
  undefined8 uStack_98;
  Vector2D_o *pVStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int32_t iStack_80;
  int32_t iStack_7c;
  Vector2D_o *pVStack_78;
  System_Collections_Generic_List_Enumerator_T__o aSStack_70 [2];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int32_t iStack_38;
  int32_t iStack_34;
  Vector2D_o *pVStack_30;
  
  if (DAT_183442a21 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<PolygonCollider2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<PolygonCollider2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_ToArray__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2>_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442a21 = '\x01';
  }
  aSStack_70[0].fields._0_16_ = ZEXT816(0);
  aSStack_70[0].fields._current = (Il2CppObject *)0x0;
  if (gameObject != (UnityEngine_GameObject_o *)0x0) {
    x = (UnityEngine_Object_o *)
        UnityEngine_GameObject__GetComponent<object>
                  (gameObject,
                   (MethodInfo_9017D0 *)
                   Method_UnityEngine_GameObject_GetComponent<PolygonCollider2D>__);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar7 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar7) {
      x = (UnityEngine_Object_o *)
          UnityEngine_GameObject__AddComponent<object>
                    (gameObject,
                     (MethodInfo_900DA0 *)
                     Method_UnityEngine_GameObject_AddComponent<PolygonCollider2D>__);
    }
    __this_02 = (System_Collections_Generic_List_Vector2__o *)
                thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)__this_02,
               (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2>__ctor__);
    __this_00 = (__this->fields).pointsList;
    if (__this_00 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_a0,
                 (System_Collections_Generic_List_object__o *)__this_00,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
      uStack_88 = auStack_a0._0_4_;
      uStack_84 = auStack_a0._4_4_;
      iStack_80 = (int32_t)uStack_98;
      iStack_7c = uStack_98._4_4_;
      pVStack_78 = pVStack_90;
      while( true ) {
        bVar7 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_88,
                           (MethodInfo_10BF4A0 *)
                           Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
        if (!bVar7) break;
        if (pVStack_78 == (Vector2D_o *)0x0) goto LAB_1805a5b98;
        UVar8 = Vector2D__ToVector2(pVStack_78,(MethodInfo *)0x0);
        pMVar5 = Method_System_Collections_Generic_List<Vector2>_Add__;
        if (__this_02 == (System_Collections_Generic_List_Vector2__o *)0x0) goto LAB_1805a5b93;
        piVar1 = &(__this_02->fields)._version;
        *piVar1 = *piVar1 + 1;
        pUVar9 = (__this_02->fields)._items;
        uVar2 = (__this_02->fields)._size;
        if (pUVar9 == (UnityEngine_Vector2_array *)0x0) goto LAB_1805a5b8e;
        if (uVar2 < *(uint *)&pUVar9->max_length) {
          (__this_02->fields)._size = uVar2 + 1;
          if (*(uint *)&pUVar9->max_length <= uVar2) goto LAB_1805a5b88;
          fStackX_10 = UVar8.fields.x;
          pUVar9->m_Items[(int)uVar2].fields.x = fStackX_10;
          fStackX_14 = UVar8.fields.y;
          pUVar9->m_Items[(int)uVar2].fields.y = fStackX_14;
        }
        else {
          System_Collections_Generic_List<Vector2>__AddWithResize
                    (__this_02,UVar8,(MethodInfo_1410910 *)pMVar5->klass->rgctx_data[0xe].method);
        }
      }
      Mathk__Log__ICF1633((Il2CppObject *)&uStack_88,
                          Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
      pSVar3 = (__this->fields).holesList;
      if ((pSVar3 != (System_Collections_Generic_List_Polygon2D__o *)0x0) &&
         (x != (UnityEngine_Object_o *)0x0)) {
        UnityEngine_PolygonCollider2D__set_pathCount
                  ((UnityEngine_PolygonCollider2D_o *)x,(pSVar3->fields)._size + 1,(MethodInfo *)0x0
                  );
        UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)x,false,(MethodInfo *)0x0);
        if (__this_02 != (System_Collections_Generic_List_Vector2__o *)0x0) {
          pUVar9 = (UnityEngine_Vector2_array *)
                   System_Collections_Generic_List<object>__ToArray
                             ((System_Collections_Generic_List_object__o *)__this_02,
                              (MethodInfo_1350FE0 *)
                              Method_System_Collections_Generic_List<Vector2>_ToArray__);
          UnityEngine_PolygonCollider2D__SetPath
                    ((UnityEngine_PolygonCollider2D_o *)x,0,pUVar9,(MethodInfo *)0x0);
          pSVar3 = (__this->fields).holesList;
          if (pSVar3 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
            if (0 < (pSVar3->fields)._size) {
              index = 1;
              System_Collections_Generic_List<object>__GetEnumerator
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_a0,
                         (System_Collections_Generic_List_object__o *)pSVar3,
                         (MethodInfo_1366290 *)
                         Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
              aSStack_70[0].fields._index = (int32_t)uStack_98;
              aSStack_70[0].fields._list = (System_Collections_Generic_List_T__o *)auStack_a0;
              aSStack_70[0].fields._version = uStack_98._4_4_;
              aSStack_70[0].fields._current = (Il2CppObject *)pVStack_90;
              while( true ) {
                bVar7 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                  (aSStack_70,
                                   (MethodInfo_10BF4A0 *)
                                   Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                                  );
                pVVar6 = (Vector2D_o *)aSStack_70[0].fields._current;
                if (!bVar7) break;
                __this_03 = (System_Collections_Generic_List_object__o *)
                            thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2>_TypeInfo);
                System_Collections_Generic_List<int>___ctor__ICF2
                          ((System_Collections_Generic_List_int__o *)__this_03,
                           (MethodInfo_1351510 *)
                           Method_System_Collections_Generic_List<Vector2>__ctor__);
                if (pVVar6 == (Vector2D_o *)0x0) goto LAB_1805a5bbe;
                __this_01 = (System_Collections_Generic_List_object__o *)(pVVar6->fields).x;
                if (__this_01 == (System_Collections_Generic_List_object__o *)0x0)
                goto LAB_1805a5bb9;
                System_Collections_Generic_List<object>__GetEnumerator
                          ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_40,__this_01,
                           (MethodInfo_1366290 *)
                           Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
                uStack_88 = uStack_40;
                uStack_84 = uStack_3c;
                iStack_80 = iStack_38;
                iStack_7c = iStack_34;
                pVStack_78 = pVStack_30;
                auStack_a0 = (undefined  [8])0x0;
                uStack_98 = (Il2CppObject *)&uStack_88;
                while( true ) {
                  bVar7 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                    ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_88,
                                     (MethodInfo_10BF4A0 *)
                                     Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__
                                    );
                  if (!bVar7) break;
                  if (pVStack_78 == (Vector2D_o *)0x0) goto LAB_1805a5ba9;
                  UVar8 = Vector2D__ToVector2(pVStack_78,(MethodInfo *)0x0);
                  if (__this_03 == (System_Collections_Generic_List_object__o *)0x0)
                  goto LAB_1805a5ba4;
                  FUN_180003dc0(__this_03,UVar8.fields,
                                Method_System_Collections_Generic_List<Vector2>_Add__);
                }
                Mathk__Log__ICF1633((Il2CppObject *)&uStack_88,
                                    Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__
                                   );
                if (__this_03 == (System_Collections_Generic_List_object__o *)0x0)
                goto LAB_1805a5bb4;
                pUVar9 = (UnityEngine_Vector2_array *)
                         System_Collections_Generic_List<object>__ToArray
                                   (__this_03,
                                    (MethodInfo_1350FE0 *)
                                    Method_System_Collections_Generic_List<Vector2>_ToArray__);
                UnityEngine_PolygonCollider2D__SetPath
                          ((UnityEngine_PolygonCollider2D_o *)x,index,pUVar9,(MethodInfo *)0x0);
                index = index + 1;
              }
              Mathk__Log__ICF1633((Il2CppObject *)aSStack_70,
                                  Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                                 );
            }
            UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)x,true,(MethodInfo *)0x0);
            return (UnityEngine_PolygonCollider2D_o *)x;
          }
        }
      }
    }
  }
  FUN_1802b5710();
LAB_1805a5b88:
  FUN_1802b5700();
LAB_1805a5b8e:
  FUN_1802b5710();
LAB_1805a5b93:
  FUN_1802b5710();
LAB_1805a5b98:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_1805a5ba4:
  FUN_1802b5710();
LAB_1805a5ba9:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_1805a5bb4:
  FUN_1802b5710();
LAB_1805a5bb9:
  FUN_1802b5710();
LAB_1805a5bbe:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar4 = (code *)swi(3);
  pUVar10 = (UnityEngine_PolygonCollider2D_o *)(*pcVar4)();
  return pUVar10;
}

/* ==================== Polygon2D :: public EdgeCollider2D CreateEdgeCollider(GameObject gameObject) { } | RVA 0x5A42C0 | VA 0x1805A42C0 | Ghidra 函数: Polygon2D$$CreateEdgeCollider ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_EdgeCollider2D_o *
Polygon2D__CreateEdgeCollider
          (Polygon2D_o *__this,UnityEngine_GameObject_o *gameObject,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_Vector2D__o *pSVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  bool bVar6;
  UnityEngine_Object_o *x;
  System_Collections_Generic_List_Vector2__o *__this_00;
  UnityEngine_Vector2_o UVar7;
  Vector2D_o *__this_01;
  UnityEngine_Vector2_array *pUVar8;
  UnityEngine_EdgeCollider2D_o *pUVar9;
  float fStackX_10;
  float fStackX_14;
  undefined auStack_48 [8];
  undefined8 uStack_40;
  Vector2D_o *pVStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int32_t iStack_28;
  int32_t iStack_24;
  Vector2D_o *pVStack_20;
  
  if (DAT_183442a22 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<EdgeCollider2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<EdgeCollider2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_ToArray__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2>_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442a22 = '\x01';
  }
  if (gameObject != (UnityEngine_GameObject_o *)0x0) {
    x = (UnityEngine_Object_o *)
        UnityEngine_GameObject__GetComponent<object>
                  (gameObject,
                   (MethodInfo_9017D0 *)Method_UnityEngine_GameObject_GetComponent<EdgeCollider2D>__
                  );
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar6 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar6) {
      x = (UnityEngine_Object_o *)
          UnityEngine_GameObject__AddComponent<object>
                    (gameObject,
                     (MethodInfo_900DA0 *)
                     Method_UnityEngine_GameObject_AddComponent<EdgeCollider2D>__);
    }
    __this_00 = (System_Collections_Generic_List_Vector2__o *)
                thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)__this_00,
               (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2>__ctor__);
    pSVar3 = (__this->fields).pointsList;
    if (pSVar3 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_48,
                 (System_Collections_Generic_List_object__o *)pSVar3,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
      uStack_30 = auStack_48._0_4_;
      uStack_2c = auStack_48._4_4_;
      iStack_28 = (int32_t)uStack_40;
      iStack_24 = uStack_40._4_4_;
      pVStack_20 = pVStack_38;
      auStack_48 = (undefined  [8])0x0;
      uStack_40 = (Il2CppObject *)&uStack_30;
      while( true ) {
        bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_30,
                           (MethodInfo_10BF4A0 *)
                           Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
        if (!bVar6) break;
        if (pVStack_20 == (Vector2D_o *)0x0) goto LAB_1805a45d6;
        UVar7 = Vector2D__ToVector2(pVStack_20,(MethodInfo *)0x0);
        pMVar5 = Method_System_Collections_Generic_List<Vector2>_Add__;
        if (__this_00 == (System_Collections_Generic_List_Vector2__o *)0x0) goto LAB_1805a45d1;
        piVar1 = &(__this_00->fields)._version;
        *piVar1 = *piVar1 + 1;
        pUVar8 = (__this_00->fields)._items;
        uVar2 = (__this_00->fields)._size;
        if (pUVar8 == (UnityEngine_Vector2_array *)0x0) goto LAB_1805a45cc;
        if (uVar2 < *(uint *)&pUVar8->max_length) {
          (__this_00->fields)._size = uVar2 + 1;
          if (*(uint *)&pUVar8->max_length <= uVar2) goto LAB_1805a45c6;
          fStackX_10 = UVar7.fields.x;
          pUVar8->m_Items[(int)uVar2].fields.x = fStackX_10;
          fStackX_14 = UVar7.fields.y;
          pUVar8->m_Items[(int)uVar2].fields.y = fStackX_14;
        }
        else {
          System_Collections_Generic_List<Vector2>__AddWithResize
                    (__this_00,UVar7,(MethodInfo_1410910 *)pMVar5->klass->rgctx_data[0xe].method);
        }
      }
      Mathk__Log__ICF1633((Il2CppObject *)&uStack_30,
                          Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
      pSVar3 = (__this->fields).pointsList;
      if (pSVar3 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
        __this_01 = (Vector2D_o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar3,0,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<Vector2D>_get_Item__);
        if (__this_01 != (Vector2D_o *)0x0) {
          UVar7 = Vector2D__ToVector2(__this_01,(MethodInfo *)0x0);
          if (__this_00 != (System_Collections_Generic_List_Vector2__o *)0x0) {
            FUN_180003dc0(__this_00,UVar7.fields);
            pUVar8 = (UnityEngine_Vector2_array *)
                     System_Collections_Generic_List<object>__ToArray
                               ((System_Collections_Generic_List_object__o *)__this_00,
                                (MethodInfo_1350FE0 *)
                                Method_System_Collections_Generic_List<Vector2>_ToArray__);
            if (x != (UnityEngine_Object_o *)0x0) {
              UnityEngine_EdgeCollider2D__set_points
                        ((UnityEngine_EdgeCollider2D_o *)x,pUVar8,(MethodInfo *)0x0);
              return (UnityEngine_EdgeCollider2D_o *)x;
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
LAB_1805a45c6:
  FUN_1802b5700();
LAB_1805a45cc:
  FUN_1802b5710();
LAB_1805a45d1:
  FUN_1802b5710();
LAB_1805a45d6:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar4 = (code *)swi(3);
  pUVar9 = (UnityEngine_EdgeCollider2D_o *)(*pcVar4)();
  return pUVar9;
}

/* ==================== Polygon2D :: public static Polygon2D CreateFromEdgeCollider(EdgeCollider2D edgeCollider) { } | RVA 0x5A4FD0 | VA 0x1805A4FD0 | Ghidra 函数: Polygon2D$$CreateFromEdgeCollider ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2D_o *
Polygon2D__CreateFromEdgeCollider(UnityEngine_EdgeCollider2D_o *edgeCollider,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  Polygon2D_o *pPVar6;
  UnityEngine_Vector2_array *pUVar7;
  UnityEngine_Vector2_o UVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_183442a23 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    DAT_183442a23 = '\x01';
  }
  pPVar6 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
  Polygon2D___ctor(pPVar6,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)edgeCollider,(UnityEngine_Object_o *)0x0,
                     (MethodInfo *)0x0);
  if (!bVar4) {
    return pPVar6;
  }
  if ((edgeCollider != (UnityEngine_EdgeCollider2D_o *)0x0) &&
     (pUVar7 = UnityEngine_EdgeCollider2D__get_points(edgeCollider,(MethodInfo *)0x0),
     pUVar7 != (UnityEngine_Vector2_array *)0x0)) {
    uVar9 = 0;
    iVar5 = *(int *)&pUVar7->max_length + -1;
    if (iVar5 < 1) {
      return pPVar6;
    }
    lVar10 = 0;
    lVar11 = 0x20;
    while (pUVar7 = UnityEngine_EdgeCollider2D__get_points(edgeCollider,(MethodInfo *)0x0),
          pUVar7 != (UnityEngine_Vector2_array *)0x0) {
      if (*(uint *)&pUVar7->max_length <= uVar9) {
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        pPVar6 = (Polygon2D_o *)(*pcVar3)();
        return pPVar6;
      }
      fVar1 = *(float *)((longlong)
                         &(((UnityEngine_Vector2_array *)(pUVar7->m_Items + -4))->obj).klass +
                        lVar11);
      fVar2 = *(float *)((longlong)pUVar7->m_Items + lVar11 + -0x1c);
      UVar8 = UnityEngine_Collider2D__get_offset
                        ((UnityEngine_Collider2D_o *)edgeCollider,(MethodInfo *)0x0);
      fStackX_8 = UVar8.fields.x;
      fStackX_c = UVar8.fields.y;
      if (pPVar6 == (Polygon2D_o *)0x0) break;
      UVar8.fields.y = fVar2 + fStackX_c;
      UVar8.fields.x = fVar1 + fStackX_8;
      Polygon2D__AddPoint(pPVar6,UVar8,(MethodInfo *)0x0);
      uVar9 = uVar9 + 1;
      lVar10 = lVar10 + 1;
      lVar11 = lVar11 + 8;
      if (iVar5 <= lVar10) {
        return pPVar6;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pPVar6 = (Polygon2D_o *)(*pcVar3)();
  return pPVar6;
}

/* ==================== Polygon2D :: public Mesh CreateMesh(Vector2 UVScale, Vector2 UVOffset, PolygonTriangulator2D.Triangulation triangulation = 0) { } | RVA 0x5A5620 | VA 0x1805A5620 | Ghidra 函数: Polygon2D$$CreateMesh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Mesh_o *
Polygon2D__CreateMesh
          (Polygon2D_o *__this,UnityEngine_Vector2_o UVScale,UnityEngine_Vector2_o UVOffset,
          int32_t triangulation,MethodInfo *method)

{
  UnityEngine_Mesh_o *pUVar1;
  
  pUVar1 = PolygonTriangulator2D__Triangulate2D
                     (__this,UVScale,UVOffset,triangulation,(MethodInfo *)0x0);
  return pUVar1;
}

/* ==================== Polygon2D :: public Mesh CreateMesh(GameObject gObj, Vector2 UVScale, Vector2 UVOffset, PolygonTriangulator2D.Triangulation triangulation = 0) { } | RVA 0x5A5410 | VA 0x1805A5410 | Ghidra 函数: Polygon2D$$CreateMesh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Mesh_o *
Polygon2D__CreateMesh
          (Polygon2D_o *__this,UnityEngine_GameObject_o *gObj,UnityEngine_Vector2_o UVScale,
          UnityEngine_Vector2_o UVOffset,int32_t triangulation,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Object_o *pUVar3;
  UnityEngine_Mesh_o *pUVar4;
  UnityEngine_Object_o *pUVar5;
  
  if (DAT_183442a24 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<MeshFilter>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<MeshRenderer>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<DestructionSubPart>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<MeshFilter>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<MeshRenderer>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442a24 = '\x01';
  }
  if (gObj != (UnityEngine_GameObject_o *)0x0) {
    pUVar3 = (UnityEngine_Object_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (gObj,(MethodInfo_9017D0 *)
                             Method_UnityEngine_GameObject_GetComponent<MeshRenderer>__);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Equality(pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar2) {
      UnityEngine_GameObject__AddComponent<object>
                (gObj,(MethodInfo_900DA0 *)
                      Method_UnityEngine_GameObject_AddComponent<MeshRenderer>__);
    }
    pUVar3 = (UnityEngine_Object_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (gObj,(MethodInfo_9017D0 *)
                             Method_UnityEngine_GameObject_GetComponent<MeshFilter>__);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Equality(pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar2) {
      pUVar3 = (UnityEngine_Object_o *)
               UnityEngine_GameObject__AddComponent<object>
                         (gObj,(MethodInfo_900DA0 *)
                               Method_UnityEngine_GameObject_AddComponent<MeshFilter>__);
    }
    pUVar4 = PolygonTriangulator2D__Triangulate2D
                       (__this,UVScale,UVOffset,triangulation,(MethodInfo *)0x0);
    if (pUVar3 != (UnityEngine_Object_o *)0x0) {
      UnityEngine_MeshFilter__set_sharedMesh
                ((UnityEngine_MeshFilter_o *)pUVar3,pUVar4,(MethodInfo *)0x0);
      pUVar5 = (UnityEngine_Object_o *)
               UnityEngine_MeshFilter__get_sharedMesh
                         ((UnityEngine_MeshFilter_o *)pUVar3,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar2 = UnityEngine_Object__op_Equality(pUVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar2) {
        pUVar5 = (UnityEngine_Object_o *)
                 UnityEngine_GameObject__GetComponent<object>
                           (gObj,(MethodInfo_9017D0 *)
                                 Method_UnityEngine_GameObject_GetComponent<DestructionSubPart>__);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar2 = UnityEngine_Object__op_Inequality
                          (pUVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (!bVar2) {
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UnityEngine_Object__Destroy((UnityEngine_Object_o *)gObj,(MethodInfo *)0x0);
        }
      }
      pUVar4 = UnityEngine_MeshFilter__get_sharedMesh
                         ((UnityEngine_MeshFilter_o *)pUVar3,(MethodInfo *)0x0);
      return pUVar4;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar4 = (UnityEngine_Mesh_o *)(*pcVar1)();
  return pUVar4;
}

/* ==================== Polygon2D :: public Mesh CreateMesh3D(GameObject gameObject, float zSize, Vector2 UVScale, Vector2 UVOffset, float uvRotation, PolygonTriangulator2D.Triangulation triangulation) { } | RVA 0x5A5230 | VA 0x1805A5230 | Ghidra 函数: Polygon2D$$CreateMesh3D ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Mesh_o *
Polygon2D__CreateMesh3D
          (Polygon2D_o *__this,UnityEngine_GameObject_o *gameObject,float zSize,
          UnityEngine_Vector2_o UVScale,UnityEngine_Vector2_o UVOffset,float uvRotation,
          int32_t triangulation,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Object_o *pUVar3;
  UnityEngine_Mesh_o *pUVar4;
  UnityEngine_Object_o *x;
  
  if (DAT_183442a25 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<MeshFilter>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<MeshRenderer>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<MeshFilter>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<MeshRenderer>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442a25 = '\x01';
  }
  if (gameObject != (UnityEngine_GameObject_o *)0x0) {
    pUVar3 = (UnityEngine_Object_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (gameObject,
                        (MethodInfo_9017D0 *)
                        Method_UnityEngine_GameObject_GetComponent<MeshRenderer>__);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Equality(pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar2) {
      UnityEngine_GameObject__AddComponent<object>
                (gameObject,
                 (MethodInfo_900DA0 *)Method_UnityEngine_GameObject_AddComponent<MeshRenderer>__);
    }
    pUVar3 = (UnityEngine_Object_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (gameObject,
                        (MethodInfo_9017D0 *)
                        Method_UnityEngine_GameObject_GetComponent<MeshFilter>__);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Equality(pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar2) {
      pUVar3 = (UnityEngine_Object_o *)
               UnityEngine_GameObject__AddComponent<object>
                         (gameObject,
                          (MethodInfo_900DA0 *)
                          Method_UnityEngine_GameObject_AddComponent<MeshFilter>__);
    }
    pUVar4 = PolygonTriangulator2D__Triangulate3D
                       (__this,zSize,UVScale,UVOffset,uvRotation,triangulation,(MethodInfo *)0x0);
    if (pUVar3 != (UnityEngine_Object_o *)0x0) {
      UnityEngine_MeshFilter__set_sharedMesh
                ((UnityEngine_MeshFilter_o *)pUVar3,pUVar4,(MethodInfo *)0x0);
      x = (UnityEngine_Object_o *)
          UnityEngine_MeshFilter__get_sharedMesh
                    ((UnityEngine_MeshFilter_o *)pUVar3,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar2) {
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Object__Destroy((UnityEngine_Object_o *)gameObject,(MethodInfo *)0x0);
      }
      pUVar4 = UnityEngine_MeshFilter__get_sharedMesh
                         ((UnityEngine_MeshFilter_o *)pUVar3,(MethodInfo *)0x0);
      return pUVar4;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar4 = (UnityEngine_Mesh_o *)(*pcVar1)();
  return pUVar4;
}

/* ==================== Polygon2D :: public static void SpriteToMesh(GameObject gameObject, VirtualSpriteRenderer spriteRenderer, PolygonTriangulator2D.Triangulation triangulation = 0, Vector2D customUVOffset) { } | RVA 0x5A7B40 | VA 0x1805A7B40 | Ghidra 函数: Polygon2D$$SpriteToMesh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2D__SpriteToMesh
               (UnityEngine_GameObject_o *gameObject,VirtualSpriteRenderer_o *spriteRenderer,
               int32_t triangulation,Vector2D_o *customUVOffset,MethodInfo *method)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  UnityEngine_Texture_o *value;
  UnityEngine_Rect_o *pUVar11;
  UnityEngine_Vector2_o UVar12;
  System_Collections_Generic_List_Polygon2D__o *__this;
  Polygon2D_o *__this_00;
  UnityEngine_Object_o *pUVar13;
  UnityEngine_Material_o *pUVar14;
  UnityEngine_Sprite_o *__this_01;
  float fVar15;
  float fVar16;
  UnityEngine_Vector2_o UVScale;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fStackX_10;
  float fStackX_14;
  UnityEngine_Rect_o aUStack_d8 [11];
  
  if (DAT_183442a26 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<MeshRenderer>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<MeshRenderer>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442a26 = '\x01';
  }
  value = (UnityEngine_Texture_o *)0x0;
  __this_01 = (UnityEngine_Sprite_o *)0x0;
  if (spriteRenderer != (VirtualSpriteRenderer_o *)0x0) {
    pUVar13 = (UnityEngine_Object_o *)(spriteRenderer->fields).sprite;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar6 = UnityEngine_Object__op_Inequality(pUVar13,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar6) {
      __this_01 = (spriteRenderer->fields).sprite;
      if (__this_01 == (UnityEngine_Sprite_o *)0x0) goto LAB_1805a809d;
      value = (UnityEngine_Texture_o *)UnityEngine_Sprite__get_texture(__this_01,(MethodInfo *)0x0);
    }
    if (customUVOffset == (Vector2D_o *)0x0) {
      customUVOffset = Vector2D__Zero((MethodInfo *)0x0);
    }
    if (value != (UnityEngine_Texture_o *)0x0) {
      iVar7 = (*(value->klass->vtable)._4_get_width.methodPtr)
                        (value,(value->klass->vtable)._4_get_width.method);
      if (__this_01 != (UnityEngine_Sprite_o *)0x0) {
        pUVar11 = UnityEngine_Sprite__get_rect(aUStack_d8,__this_01,(MethodInfo *)0x0);
        fVar19 = (float)iVar7 / (pUVar11->fields).m_Width;
        iVar7 = (*(value->klass->vtable)._6_get_height.methodPtr)
                          (value,(value->klass->vtable)._6_get_height.method);
        pUVar11 = UnityEngine_Sprite__get_rect(aUStack_d8,__this_01,(MethodInfo *)0x0);
        fVar20 = (float)iVar7 / (pUVar11->fields).m_Height;
        pUVar11 = UnityEngine_Sprite__get_rect(aUStack_d8,__this_01,(MethodInfo *)0x0);
        fVar2 = (pUVar11->fields).m_XMin;
        fVar3 = (pUVar11->fields).m_YMin;
        fVar4 = (pUVar11->fields).m_Width;
        fVar5 = (pUVar11->fields).m_Height;
        iVar7 = (*(value->klass->vtable)._4_get_width.methodPtr)
                          (value,(value->klass->vtable)._4_get_width.method);
        iVar8 = (*(value->klass->vtable)._6_get_height.methodPtr)
                          (value,(value->klass->vtable)._6_get_height.method);
        iVar9 = (*(value->klass->vtable)._4_get_width.methodPtr)
                          (value,(value->klass->vtable)._4_get_width.method);
        iVar10 = (*(value->klass->vtable)._6_get_height.methodPtr)(value);
        fVar15 = UnityEngine_Sprite__get_pixelsPerUnit(__this_01,(MethodInfo *)0x0);
        fVar15 = (fVar4 * fVar19) / fVar15;
        fVar16 = UnityEngine_Sprite__get_pixelsPerUnit(__this_01,(MethodInfo *)0x0);
        fVar16 = (fVar5 * fVar20) / fVar16;
        if ((spriteRenderer->fields).flipX != false) {
          fVar15 = (float)((uint)fVar15 ^ 0x80000000);
        }
        if ((spriteRenderer->fields).flipY != false) {
          fVar16 = (float)((uint)fVar16 ^ 0x80000000);
        }
        UVar12 = UnityEngine_Sprite__get_pivot(__this_01,(MethodInfo *)0x0);
        pUVar11 = UnityEngine_Sprite__get_rect(aUStack_d8,__this_01,(MethodInfo *)0x0);
        fStackX_10 = UVar12.fields.x;
        fVar17 = fStackX_10 / (pUVar11->fields).m_Width;
        UVar12 = UnityEngine_Sprite__get_pivot(__this_01,(MethodInfo *)0x0);
        pUVar11 = UnityEngine_Sprite__get_rect(aUStack_d8,__this_01,(MethodInfo *)0x0);
        fStackX_14 = UVar12.fields.y;
        fVar18 = fStackX_14 / (pUVar11->fields).m_Height;
        if (customUVOffset != (Vector2D_o *)0x0) {
          (customUVOffset->fields).x = (customUVOffset->fields).x / (double)fVar15;
          (customUVOffset->fields).y = (customUVOffset->fields).y / (double)fVar16;
          UVar12 = Vector2D__ToVector2(customUVOffset,(MethodInfo *)0x0);
          fStackX_10 = UVar12.fields.x;
          fStackX_14 = UVar12.fields.y;
          __this = Polygon2DList__CreateFromGameObject(gameObject,(MethodInfo *)0x0);
          if (__this != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
            __this_00 = (Polygon2D_o *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)__this,0,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
            if (__this_00 != (Polygon2D_o *)0x0) {
              UVScale.fields.y = fVar16;
              UVScale.fields.x = fVar15;
              UVar12.fields.y =
                   fStackX_14 +
                   ((fVar18 - 0.5) / fVar20 - 0.5) +
                   (fVar5 / (float)iVar10) * 0.5 + fVar3 / (float)iVar8;
              UVar12.fields.x =
                   fStackX_10 +
                   (fVar4 / (float)iVar9) * 0.5 + fVar2 / (float)iVar7 +
                   ((fVar17 - 0.5) / fVar19 - 0.5);
              Polygon2D__CreateMesh
                        (__this_00,gameObject,UVScale,UVar12,triangulation,(MethodInfo *)0x0);
              if (gameObject != (UnityEngine_GameObject_o *)0x0) {
                pUVar13 = (UnityEngine_Object_o *)
                          UnityEngine_GameObject__GetComponent<object>
                                    (gameObject,
                                     (MethodInfo_9017D0 *)
                                     Method_UnityEngine_GameObject_GetComponent<MeshRenderer>__);
                if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                bVar6 = UnityEngine_Object__op_Equality
                                  (pUVar13,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
                if (bVar6) {
                  pUVar13 = (UnityEngine_Object_o *)
                            UnityEngine_GameObject__AddComponent<object>
                                      (gameObject,
                                       (MethodInfo_900DA0 *)
                                       Method_UnityEngine_GameObject_AddComponent<MeshRenderer>__);
                }
                if (pUVar13 != (UnityEngine_Object_o *)0x0) {
                  UnityEngine_Renderer__SetMaterial__ICF3
                            ((UnityEngine_Renderer_o *)pUVar13,(spriteRenderer->fields).material,
                             (MethodInfo *)0x0);
                  pUVar14 = UnityEngine_Renderer__GetSharedMaterial__ICF2
                                      ((UnityEngine_Renderer_o *)pUVar13,(MethodInfo *)0x0);
                  if (pUVar14 != (UnityEngine_Material_o *)0x0) {
                    UnityEngine_Material__set_mainTexture(pUVar14,value,(MethodInfo *)0x0);
                    pUVar14 = UnityEngine_Renderer__GetSharedMaterial__ICF2
                                        ((UnityEngine_Renderer_o *)pUVar13,(MethodInfo *)0x0);
                    if (pUVar14 != (UnityEngine_Material_o *)0x0) {
                      aUStack_d8[0].fields.m_XMin = (spriteRenderer->fields).color.fields.r;
                      aUStack_d8[0].fields.m_YMin = (spriteRenderer->fields).color.fields.g;
                      aUStack_d8[0].fields.m_Width = (spriteRenderer->fields).color.fields.b;
                      aUStack_d8[0].fields.m_Height = (spriteRenderer->fields).color.fields.a;
                      UnityEngine_Material__set_color
                                (pUVar14,(UnityEngine_Color_o *)aUStack_d8,(MethodInfo *)0x0);
                      UnityEngine_Renderer__set_sortingLayerName
                                ((UnityEngine_Renderer_o *)pUVar13,
                                 (spriteRenderer->fields).sortingLayerName,(MethodInfo *)0x0);
                      UnityEngine_Renderer__set_sortingLayerID
                                ((UnityEngine_Renderer_o *)pUVar13,
                                 (spriteRenderer->fields).sortingLayerID,(MethodInfo *)0x0);
                      UnityEngine_Renderer__set_sortingOrder
                                ((UnityEngine_Renderer_o *)pUVar13,
                                 (spriteRenderer->fields).sortingOrder,(MethodInfo *)0x0);
                      return;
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
LAB_1805a809d:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2D :: public static void SpriteToMesh3D(GameObject gameObject, VirtualSpriteRenderer spriteRenderer, float zSize, PolygonTriangulator2D.Triangulation triangulation = 0, Vector2D customUVOffset) { } | RVA 0x5A75B0 | VA 0x1805A75B0 | Ghidra 函数: Polygon2D$$SpriteToMesh3D ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2D__SpriteToMesh3D
               (UnityEngine_GameObject_o *gameObject,VirtualSpriteRenderer_o *spriteRenderer,
               float zSize,int32_t triangulation,Vector2D_o *customUVOffset,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Vector2_o UVOffset;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  UnityEngine_Texture_o *value;
  UnityEngine_Rect_o *pUVar11;
  UnityEngine_Vector2_o UVar12;
  System_Collections_Generic_List_Polygon2D__o *__this;
  Polygon2D_o *__this_00;
  UnityEngine_Object_o *pUVar13;
  UnityEngine_Material_o *pUVar14;
  UnityEngine_Sprite_o *__this_01;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fStackX_10;
  float fStackX_14;
  UnityEngine_Vector2_Fields UStack_e8;
  float fStack_e0;
  float fStack_dc;
  UnityEngine_Rect_o aUStack_d8 [11];
  
  if (DAT_183442a27 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<MeshRenderer>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<MeshRenderer>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442a27 = '\x01';
  }
  value = (UnityEngine_Texture_o *)0x0;
  __this_01 = (UnityEngine_Sprite_o *)0x0;
  if (spriteRenderer != (VirtualSpriteRenderer_o *)0x0) {
    pUVar13 = (UnityEngine_Object_o *)(spriteRenderer->fields).sprite;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar6 = UnityEngine_Object__op_Inequality(pUVar13,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar6) {
      __this_01 = (spriteRenderer->fields).sprite;
      if (__this_01 == (UnityEngine_Sprite_o *)0x0) goto LAB_1805a7b36;
      value = (UnityEngine_Texture_o *)UnityEngine_Sprite__get_texture(__this_01,(MethodInfo *)0x0);
    }
    if (customUVOffset == (Vector2D_o *)0x0) {
      customUVOffset = Vector2D__Zero((MethodInfo *)0x0);
    }
    if (value != (UnityEngine_Texture_o *)0x0) {
      iVar7 = (*(value->klass->vtable)._4_get_width.methodPtr)
                        (value,(value->klass->vtable)._4_get_width.method);
      if (__this_01 != (UnityEngine_Sprite_o *)0x0) {
        pUVar11 = UnityEngine_Sprite__get_rect
                            ((UnityEngine_Rect_o *)&UStack_e8,__this_01,(MethodInfo *)0x0);
        fVar19 = (float)iVar7 / (pUVar11->fields).m_Width;
        iVar7 = (*(value->klass->vtable)._6_get_height.methodPtr)
                          (value,(value->klass->vtable)._6_get_height.method);
        pUVar11 = UnityEngine_Sprite__get_rect
                            ((UnityEngine_Rect_o *)&UStack_e8,__this_01,(MethodInfo *)0x0);
        fVar20 = (float)iVar7 / (pUVar11->fields).m_Height;
        pUVar11 = UnityEngine_Sprite__get_rect
                            ((UnityEngine_Rect_o *)&UStack_e8,__this_01,(MethodInfo *)0x0);
        fVar2 = (pUVar11->fields).m_XMin;
        fVar3 = (pUVar11->fields).m_YMin;
        fVar4 = (pUVar11->fields).m_Width;
        fVar5 = (pUVar11->fields).m_Height;
        iVar7 = (*(value->klass->vtable)._4_get_width.methodPtr)
                          (value,(value->klass->vtable)._4_get_width.method);
        iVar8 = (*(value->klass->vtable)._6_get_height.methodPtr)
                          (value,(value->klass->vtable)._6_get_height.method);
        iVar9 = (*(value->klass->vtable)._4_get_width.methodPtr)
                          (value,(value->klass->vtable)._4_get_width.method);
        iVar10 = (*(value->klass->vtable)._6_get_height.methodPtr)(value);
        fVar15 = UnityEngine_Sprite__get_pixelsPerUnit(__this_01,(MethodInfo *)0x0);
        fVar15 = (fVar4 * fVar19) / fVar15;
        fVar16 = UnityEngine_Sprite__get_pixelsPerUnit(__this_01,(MethodInfo *)0x0);
        fVar16 = (fVar5 * fVar20) / fVar16;
        if ((spriteRenderer->fields).flipX != false) {
          fVar15 = (float)((uint)fVar15 ^ 0x80000000);
        }
        if ((spriteRenderer->fields).flipY != false) {
          fVar16 = (float)((uint)fVar16 ^ 0x80000000);
        }
        UStack_e8 = (UnityEngine_Vector2_Fields)
                    UnityEngine_Sprite__get_pivot(__this_01,(MethodInfo *)0x0);
        pUVar11 = UnityEngine_Sprite__get_rect(aUStack_d8,__this_01,(MethodInfo *)0x0);
        fVar17 = UStack_e8.x / (pUVar11->fields).m_Width;
        UStack_e8 = (UnityEngine_Vector2_Fields)
                    UnityEngine_Sprite__get_pivot(__this_01,(MethodInfo *)0x0);
        pUVar11 = UnityEngine_Sprite__get_rect(aUStack_d8,__this_01,(MethodInfo *)0x0);
        fVar18 = UStack_e8.y / (pUVar11->fields).m_Height;
        if (customUVOffset != (Vector2D_o *)0x0) {
          (customUVOffset->fields).x = (customUVOffset->fields).x / (double)fVar15;
          (customUVOffset->fields).y = (customUVOffset->fields).y / (double)fVar16;
          UVar12 = Vector2D__ToVector2(customUVOffset,(MethodInfo *)0x0);
          fStackX_10 = UVar12.fields.x;
          fStackX_14 = UVar12.fields.y;
          __this = Polygon2DList__CreateFromGameObject(gameObject,(MethodInfo *)0x0);
          if (__this != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
            __this_00 = (Polygon2D_o *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)__this,0,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
            if (__this_00 != (Polygon2D_o *)0x0) {
              UVar12.fields.y = fVar16;
              UVar12.fields.x = fVar15;
              UVOffset.fields.y =
                   fStackX_14 +
                   ((fVar18 - 0.5) / fVar20 - 0.5) +
                   (fVar5 / (float)iVar10) * 0.5 + fVar3 / (float)iVar8;
              UVOffset.fields.x =
                   fStackX_10 +
                   (fVar4 / (float)iVar9) * 0.5 + fVar2 / (float)iVar7 +
                   ((fVar17 - 0.5) / fVar19 - 0.5);
              Polygon2D__CreateMesh3D
                        (__this_00,gameObject,zSize,UVar12,UVOffset,0.0,triangulation,
                         (MethodInfo *)0x0);
              if (gameObject != (UnityEngine_GameObject_o *)0x0) {
                pUVar13 = (UnityEngine_Object_o *)
                          UnityEngine_GameObject__GetComponent<object>
                                    (gameObject,
                                     (MethodInfo_9017D0 *)
                                     Method_UnityEngine_GameObject_GetComponent<MeshRenderer>__);
                if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                bVar6 = UnityEngine_Object__op_Equality
                                  (pUVar13,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
                if (bVar6) {
                  pUVar13 = (UnityEngine_Object_o *)
                            UnityEngine_GameObject__AddComponent<object>
                                      (gameObject,
                                       (MethodInfo_900DA0 *)
                                       Method_UnityEngine_GameObject_AddComponent<MeshRenderer>__);
                }
                if (pUVar13 != (UnityEngine_Object_o *)0x0) {
                  UnityEngine_Renderer__SetMaterial__ICF3
                            ((UnityEngine_Renderer_o *)pUVar13,(spriteRenderer->fields).material,
                             (MethodInfo *)0x0);
                  pUVar14 = UnityEngine_Renderer__GetSharedMaterial__ICF2
                                      ((UnityEngine_Renderer_o *)pUVar13,(MethodInfo *)0x0);
                  if (pUVar14 != (UnityEngine_Material_o *)0x0) {
                    UnityEngine_Material__set_mainTexture(pUVar14,value,(MethodInfo *)0x0);
                    pUVar14 = UnityEngine_Renderer__GetSharedMaterial__ICF2
                                        ((UnityEngine_Renderer_o *)pUVar13,(MethodInfo *)0x0);
                    if (pUVar14 != (UnityEngine_Material_o *)0x0) {
                      UStack_e8.x = (spriteRenderer->fields).color.fields.r;
                      UStack_e8.y = (spriteRenderer->fields).color.fields.g;
                      fStack_e0 = (spriteRenderer->fields).color.fields.b;
                      fStack_dc = (spriteRenderer->fields).color.fields.a;
                      UnityEngine_Material__set_color
                                (pUVar14,(UnityEngine_Color_o *)&UStack_e8,(MethodInfo *)0x0);
                      UnityEngine_Renderer__set_sortingLayerName
                                ((UnityEngine_Renderer_o *)pUVar13,
                                 (spriteRenderer->fields).sortingLayerName,(MethodInfo *)0x0);
                      UnityEngine_Renderer__set_sortingLayerID
                                ((UnityEngine_Renderer_o *)pUVar13,
                                 (spriteRenderer->fields).sortingLayerID,(MethodInfo *)0x0);
                      UnityEngine_Renderer__set_sortingOrder
                                ((UnityEngine_Renderer_o *)pUVar13,
                                 (spriteRenderer->fields).sortingOrder,(MethodInfo *)0x0);
                      return;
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
LAB_1805a7b36:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2D :: public static Polygon2D GenerateShadow(Polygon2D poly, float sunDirection, float height) { } | RVA 0x5A5F00 | VA 0x1805A5F00 | Ghidra 函数: Polygon2D$$GenerateShadow ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2D_o *
Polygon2D__GenerateShadow(Polygon2D_o *poly,float sunDirection,float height,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Vector2D_array *pVVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  Vector2D_o *item;
  bool bVar6;
  Polygon2D_o *pPVar7;
  Vector2D_o *__this;
  System_Collections_Generic_List_Vector2D__o *pSVar8;
  undefined auStack_60 [8];
  undefined8 uStack_58;
  Vector2D_o *pVStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int32_t iStack_40;
  int32_t iStack_3c;
  Vector2D_o *pVStack_38;
  
  if (DAT_183442a28 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    FUN_1802b54c0(&Math2D_TypeInfo);
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    DAT_183442a28 = '\x01';
  }
  pPVar7 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
  Polygon2D___ctor(pPVar7,(MethodInfo *)0x0);
  if ((poly != (Polygon2D_o *)0x0) &&
     (pSVar8 = (poly->fields).pointsList,
     pSVar8 != (System_Collections_Generic_List_Vector2D__o *)0x0)) {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,
               (System_Collections_Generic_List_object__o *)pSVar8,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    uStack_48 = auStack_60._0_4_;
    uStack_44 = auStack_60._4_4_;
    iStack_40 = (int32_t)uStack_58;
    iStack_3c = uStack_58._4_4_;
    pVStack_38 = pVStack_50;
    auStack_60 = (undefined  [8])0x0;
    uStack_58 = (Il2CppObject *)&uStack_48;
    while( true ) {
      bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_48,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
      item = pVStack_38;
      if (!bVar6) break;
      if (pVStack_38 == (Vector2D_o *)0x0) goto LAB_1805a6206;
      __this = Vector2D__Copy(pVStack_38,(MethodInfo *)0x0);
      if (__this == (Vector2D_o *)0x0) goto LAB_1805a6201;
      Vector2D__Push(__this,(double)sunDirection,(double)height,(MethodInfo *)0x0);
      pMVar5 = Method_System_Collections_Generic_List<Vector2D>_Add__;
      if (pPVar7 == (Polygon2D_o *)0x0) goto LAB_1805a61fc;
      pSVar8 = (pPVar7->fields).pointsList;
      if (pSVar8 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1805a61f7;
      piVar1 = &(pSVar8->fields)._version;
      *piVar1 = *piVar1 + 1;
      pVVar3 = (pSVar8->fields)._items;
      uVar2 = (pSVar8->fields)._size;
      if (pVVar3 == (Vector2D_array *)0x0) goto LAB_1805a61f2;
      if (uVar2 < *(uint *)&pVVar3->max_length) {
        (pSVar8->fields)._size = uVar2 + 1;
        if (*(uint *)&pVVar3->max_length <= uVar2) goto LAB_1805a61dd;
        pVVar3->m_Items[(int)uVar2] = __this;
        thunk_FUN_180331db0(pVVar3->m_Items + (int)uVar2,__this);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)__this,
                   (MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
      }
      pMVar5 = Method_System_Collections_Generic_List<Vector2D>_Add__;
      pSVar8 = (pPVar7->fields).pointsList;
      if (pSVar8 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1805a61ed;
      piVar1 = &(pSVar8->fields)._version;
      *piVar1 = *piVar1 + 1;
      pVVar3 = (pSVar8->fields)._items;
      uVar2 = (pSVar8->fields)._size;
      if (pVVar3 == (Vector2D_array *)0x0) goto LAB_1805a61e8;
      if (uVar2 < *(uint *)&pVVar3->max_length) {
        (pSVar8->fields)._size = uVar2 + 1;
        if (*(uint *)&pVVar3->max_length <= uVar2) goto LAB_1805a61e3;
        pVVar3->m_Items[(int)uVar2] = item;
        thunk_FUN_180331db0(pVVar3->m_Items + (int)uVar2,item);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)item,
                   (MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
      }
    }
    Mathk__Log__ICF1633((Il2CppObject *)&uStack_48,
                        Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    if (pPVar7 != (Polygon2D_o *)0x0) {
      pSVar8 = (pPVar7->fields).pointsList;
      if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar8 = Math2D__GetConvexHull(pSVar8,(MethodInfo *)0x0);
      (pPVar7->fields).pointsList = pSVar8;
      thunk_FUN_180331db0(&pPVar7->fields,pSVar8);
      return pPVar7;
    }
  }
  FUN_1802b5710();
LAB_1805a61dd:
  FUN_1802b5700();
LAB_1805a61e3:
  FUN_1802b5700();
LAB_1805a61e8:
  FUN_1802b5710();
LAB_1805a61ed:
  FUN_1802b5710();
LAB_1805a61f2:
  FUN_1802b5710();
LAB_1805a61f7:
  FUN_1802b5710();
LAB_1805a61fc:
  FUN_1802b5710();
LAB_1805a6201:
  FUN_1802b5710();
LAB_1805a6206:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar4 = (code *)swi(3);
  pPVar7 = (Polygon2D_o *)(*pcVar4)();
  return pPVar7;
}

/* ==================== Polygon2D :: private static void .cctor() { } | RVA 0x5A8DD0 | VA 0x1805A8DD0 | Ghidra 函数: Polygon2D$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2D___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Pair2D_o *pPVar4;
  uint uVar5;
  
  if (DAT_183442a29 == '\0') {
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    DAT_183442a29 = '\x01';
  }
  Polygon2D_TypeInfo->static_fields->defaultCircleVerticesCount = 0x19;
  pPVar4 = Pair2D__Zero((MethodInfo *)0x0);
  Polygon2D_TypeInfo->static_fields->id = pPVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)&Polygon2D_TypeInfo->static_fields->id >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}
