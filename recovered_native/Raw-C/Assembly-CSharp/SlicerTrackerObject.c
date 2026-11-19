/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== SlicerTrackerObject :: public List<Vector2D> GetLinearPoints() { } | RVA 0x5B4310 | VA 0x1805B4310 | Ghidra 函数: SlicerTrackerObject$$GetLinearPoints ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Vector2D__o *
SlicerTrackerObject__GetLinearPoints(SlicerTrackerObject_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Vector2D_o *pVVar3;
  Vector2D_array *pVVar4;
  code *pcVar5;
  MethodInfo *pMVar6;
  System_Collections_Generic_List_Vector2D__o *pSVar7;
  
  if (DAT_1834429d7 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    DAT_1834429d7 = '\x01';
  }
  pSVar7 = (System_Collections_Generic_List_Vector2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar7,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  pMVar6 = Method_System_Collections_Generic_List<Vector2D>_Add__;
  pVVar3 = (__this->fields).firstPosition;
  if (pSVar7 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    pVVar4 = (pSVar7->fields)._items;
    if (pVVar4 == (Vector2D_array *)0x0) goto LAB_1805b444a;
    uVar2 = (pSVar7->fields)._size;
    if (uVar2 < *(uint *)&pVVar4->max_length) {
      (pSVar7->fields)._size = uVar2 + 1;
      if (*(uint *)&pVVar4->max_length <= uVar2) goto LAB_1805b4450;
      pVVar4->m_Items[(int)uVar2] = pVVar3;
      thunk_FUN_180331db0(pVVar4->m_Items + (int)uVar2);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pVVar3,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pMVar6 = Method_System_Collections_Generic_List<Vector2D>_Add__;
    pVVar3 = (__this->fields).lastPosition;
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    pVVar4 = (pSVar7->fields)._items;
    if (pVVar4 != (Vector2D_array *)0x0) {
      uVar2 = (pSVar7->fields)._size;
      if (*(uint *)&pVVar4->max_length <= uVar2) {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pVVar3,
                   (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
        return pSVar7;
      }
      (pSVar7->fields)._size = uVar2 + 1;
      if (uVar2 < *(uint *)&pVVar4->max_length) {
        pVVar4->m_Items[(int)uVar2] = pVVar3;
        thunk_FUN_180331db0(pVVar4->m_Items + (int)uVar2);
        return pSVar7;
      }
LAB_1805b4450:
      FUN_1802b5700();
      pcVar5 = (code *)swi(3);
      pSVar7 = (System_Collections_Generic_List_Vector2D__o *)(*pcVar5)();
      return pSVar7;
    }
  }
LAB_1805b444a:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  pSVar7 = (System_Collections_Generic_List_Vector2D__o *)(*pcVar5)();
  return pSVar7;
}

/* ==================== SlicerTrackerObject :: public void .ctor() { } | RVA 0x5B4460 | VA 0x1805B4460 | Ghidra 函数: SlicerTrackerObject$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SlicerTrackerObject___ctor(SlicerTrackerObject_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *__this_00;
  
  if (DAT_1834429d8 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    DAT_1834429d8 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_Vector2D__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  (__this->fields).pointsList = __this_00;
  thunk_FUN_180331db0(&(__this->fields).pointsList);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
