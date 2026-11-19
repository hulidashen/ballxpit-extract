/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Polygon2DTriangulation.FixedArray3<T> :: public T get_Item(int index) { }  [泛型实例 FixedArray3<object>.get_Item] | RVA 0x122FE40 | VA 0x18122FE40 | Ghidra 函数: Polygon2DTriangulation.FixedArray3<object>$$get_Item ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
Polygon2DTriangulation_FixedArray3<object>__get_Item
          (Polygon2DTriangulation_FixedArray3_T__o *__this,int32_t index,MethodInfo_122FE40 *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_IndexOutOfRangeException_o *__this_00;
  Il2CppObject *pIVar3;
  
  if (index == 0) {
    return (__this->fields)._0;
  }
  if (index != 1) {
    if (index == 2) {
      return (__this->fields)._2;
    }
    uVar2 = thunk_FUN_1802c04e0(&System_IndexOutOfRangeException_TypeInfo);
    __this_00 = (System_IndexOutOfRangeException_o *)thunk_FUN_1802f0450(uVar2);
    System_IndexOutOfRangeException___ctor(__this_00,(MethodInfo *)0x0);
    FUN_1802b56d0(__this_00,method);
    pcVar1 = (code *)swi(3);
    pIVar3 = (Il2CppObject *)(*pcVar1)();
    return pIVar3;
  }
  return (__this->fields)._1;
}

/* ==================== Polygon2DTriangulation.FixedArray3<T> :: public void set_Item(int index, T value) { }  [泛型实例 FixedArray3<object>.set_Item] | RVA 0x122FEB0 | VA 0x18122FEB0 | Ghidra 函数: Polygon2DTriangulation.FixedArray3<object>$$set_Item ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_FixedArray3<object>__set_Item
               (Polygon2DTriangulation_FixedArray3_T__o *__this,int32_t index,Il2CppObject *value,
               MethodInfo_122FEB0 *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  undefined8 uVar5;
  System_IndexOutOfRangeException_o *__this_00;
  uint uVar6;
  
  if (index == 0) {
    (__this->fields)._0 = value;
  }
  else if (index == 1) {
    (__this->fields)._1 = value;
    __this = (Polygon2DTriangulation_FixedArray3_T__o *)&(__this->fields)._1;
  }
  else {
    if (index != 2) {
      uVar5 = thunk_FUN_1802c04e0(&System_IndexOutOfRangeException_TypeInfo);
      __this_00 = (System_IndexOutOfRangeException_o *)thunk_FUN_1802f0450(uVar5);
      System_IndexOutOfRangeException___ctor(__this_00,(MethodInfo *)0x0);
      FUN_1802b56d0(__this_00,method);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    (__this->fields)._2 = value;
    __this = (Polygon2DTriangulation_FixedArray3_T__o *)&(__this->fields)._2;
  }
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)__this >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== Polygon2DTriangulation.FixedArray3<T> :: public bool Contains(T value) { }  [泛型实例 FixedArray3<object>.Contains] | RVA 0x122FB10 | VA 0x18122FB10 | Ghidra 函数: Polygon2DTriangulation.FixedArray3<object>$$Contains ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_FixedArray3<object>__Contains
               (Polygon2DTriangulation_FixedArray3_T__o *__this,Il2CppObject *value,
               MethodInfo_122FB10 *method)

{
  code *pcVar1;
  char cVar2;
  undefined uVar3;
  Polygon2DTriangulation_FixedArray3_T__c *pPVar4;
  Il2CppObject *pIVar5;
  int index;
  
  index = 0;
  do {
    pPVar4 = method->klass;
    if (((pPVar4->_2).field_0x6d & 1) == 0) {
      pPVar4 = (Polygon2DTriangulation_FixedArray3_T__c *)FUN_1802b2c50(pPVar4);
    }
    pIVar5 = Polygon2DTriangulation_FixedArray3<object>__get_Item
                       (__this,index,
                        (MethodInfo_122FE40 *)
                        pPVar4->rgctx_data->_2_Polygon2DTriangulation_FixedArray3_T__get_Item);
    if (pIVar5 != (Il2CppObject *)0x0) {
      pPVar4 = method->klass;
      if (((pPVar4->_2).field_0x6d & 1) == 0) {
        pPVar4 = (Polygon2DTriangulation_FixedArray3_T__c *)FUN_1802b2c50(pPVar4);
      }
      pIVar5 = Polygon2DTriangulation_FixedArray3<object>__get_Item
                         (__this,index,
                          (MethodInfo_122FE40 *)
                          pPVar4->rgctx_data->_2_Polygon2DTriangulation_FixedArray3_T__get_Item);
      if (pIVar5 == (Il2CppObject *)0x0) {
        FUN_1802b5710();
        pcVar1 = (code *)swi(3);
        uVar3 = (*pcVar1)();
        return (bool)uVar3;
      }
      cVar2 = (*pIVar5->klass->vtable[0].methodPtr)(pIVar5,value,pIVar5->klass->vtable[0].method);
      if (cVar2 != '\0') {
        return true;
      }
    }
    index = index + 1;
    if (2 < index) {
      return false;
    }
  } while( true );
}

/* ==================== Polygon2DTriangulation.FixedArray3<T> :: public int IndexOf(T value) { }  [泛型实例 FixedArray3<object>.IndexOf] | RVA 0x122FD30 | VA 0x18122FD30 | Ghidra 函数: Polygon2DTriangulation.FixedArray3<object>$$IndexOf ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Polygon2DTriangulation_FixedArray3<object>__IndexOf
                  (Polygon2DTriangulation_FixedArray3_T__o *__this,Il2CppObject *value,
                  MethodInfo_122FD30 *method)

{
  code *pcVar1;
  char cVar2;
  int32_t iVar3;
  Polygon2DTriangulation_FixedArray3_T__c *pPVar4;
  Il2CppObject *pIVar5;
  int index;
  
  index = 0;
  do {
    pPVar4 = method->klass;
    if (((pPVar4->_2).field_0x6d & 1) == 0) {
      pPVar4 = (Polygon2DTriangulation_FixedArray3_T__c *)FUN_1802b2c50(pPVar4);
    }
    pIVar5 = Polygon2DTriangulation_FixedArray3<object>__get_Item
                       (__this,index,
                        (MethodInfo_122FE40 *)
                        pPVar4->rgctx_data->_2_Polygon2DTriangulation_FixedArray3_T__get_Item);
    if (pIVar5 != (Il2CppObject *)0x0) {
      pPVar4 = method->klass;
      if (((pPVar4->_2).field_0x6d & 1) == 0) {
        pPVar4 = (Polygon2DTriangulation_FixedArray3_T__c *)FUN_1802b2c50(pPVar4);
      }
      pIVar5 = Polygon2DTriangulation_FixedArray3<object>__get_Item
                         (__this,index,
                          (MethodInfo_122FE40 *)
                          pPVar4->rgctx_data->_2_Polygon2DTriangulation_FixedArray3_T__get_Item);
      if (pIVar5 == (Il2CppObject *)0x0) {
        FUN_1802b5710(0);
        pcVar1 = (code *)swi(3);
        iVar3 = (*pcVar1)();
        return iVar3;
      }
      cVar2 = (*pIVar5->klass->vtable[0].methodPtr)(pIVar5,value,pIVar5->klass->vtable[0].method);
      if (cVar2 != '\0') {
        return index;
      }
    }
    index = index + 1;
    if (2 < index) {
      return -1;
    }
  } while( true );
}

/* ==================== Polygon2DTriangulation.FixedArray3<T> :: public void Clear() { }  [泛型实例 FixedArray3<object>.Clear] | RVA 0x122F970 | VA 0x18122F970 | Ghidra 函数: Polygon2DTriangulation.FixedArray3<object>$$Clear ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_FixedArray3<object>__Clear
               (Polygon2DTriangulation_FixedArray3_T__o *__this,MethodInfo_122F970 *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields)._2 = (Il2CppObject *)0x0;
  thunk_FUN_180331db0(&(__this->fields)._2,0);
  (__this->fields)._1 = (Il2CppObject *)0x0;
  thunk_FUN_180331db0(&(__this->fields)._1,0);
  (__this->fields)._0 = (Il2CppObject *)0x0;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)__this >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== Polygon2DTriangulation.FixedArray3<T> :: public void Clear(T value) { }  [泛型实例 FixedArray3<object>.Clear] | RVA 0x122F9C0 | VA 0x18122F9C0 | Ghidra 函数: Polygon2DTriangulation.FixedArray3<object>$$Clear ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_FixedArray3<object>__Clear
               (Polygon2DTriangulation_FixedArray3_T__o *__this,Il2CppObject *value,
               MethodInfo_122F9C0 *method)

{
  MethodInfo *pMVar1;
  code *pcVar2;
  char cVar3;
  Polygon2DTriangulation_FixedArray3_T__c *pPVar4;
  Il2CppObject *pIVar5;
  undefined8 uVar6;
  System_IndexOutOfRangeException_o *__this_00;
  int index;
  
  index = 0;
  do {
    pPVar4 = method->klass;
    if (((pPVar4->_2).field_0x6d & 1) == 0) {
      pPVar4 = (Polygon2DTriangulation_FixedArray3_T__c *)FUN_1802b2c50(pPVar4);
    }
    pMVar1 = pPVar4->rgctx_data->_2_Polygon2DTriangulation_FixedArray3_T__get_Item;
    if (index == 0) {
      pIVar5 = (__this->fields)._0;
    }
    else if (index == 1) {
      pIVar5 = (__this->fields)._1;
    }
    else {
      if (index != 2) {
        uVar6 = thunk_FUN_1802c04e0(&System_IndexOutOfRangeException_TypeInfo);
        __this_00 = (System_IndexOutOfRangeException_o *)thunk_FUN_1802f0450(uVar6);
        System_IndexOutOfRangeException___ctor(__this_00,(MethodInfo *)0x0);
        FUN_1802b56d0(__this_00,pMVar1);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      pIVar5 = (__this->fields)._2;
    }
    if (pIVar5 != (Il2CppObject *)0x0) {
      pPVar4 = method->klass;
      if (((pPVar4->_2).field_0x6d & 1) == 0) {
        pPVar4 = (Polygon2DTriangulation_FixedArray3_T__c *)FUN_1802b2c50(pPVar4);
      }
      pIVar5 = Polygon2DTriangulation_FixedArray3<object>__get_Item
                         (__this,index,
                          (MethodInfo_122FE40 *)
                          pPVar4->rgctx_data->_2_Polygon2DTriangulation_FixedArray3_T__get_Item);
      if (pIVar5 == (Il2CppObject *)0x0) {
        FUN_1802b5710();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      cVar3 = (*pIVar5->klass->vtable[0].methodPtr)(pIVar5,value,pIVar5->klass->vtable[0].method);
      if (cVar3 != '\0') {
        pPVar4 = method->klass;
        if (((pPVar4->_2).field_0x6d & 1) == 0) {
          pPVar4 = (Polygon2DTriangulation_FixedArray3_T__c *)FUN_1802b2c50(pPVar4);
        }
        FUN_1800ecf40(__this,index,0,
                      pPVar4->rgctx_data->_4_Polygon2DTriangulation_FixedArray3_T__set_Item);
      }
    }
    index = index + 1;
    if (2 < index) {
      return;
    }
  } while( true );
}

/* ==================== Polygon2DTriangulation.FixedArray3<T> :: private IEnumerable<T> Enumerate() { }  [泛型实例 FixedArray3<object>.Enumerate] | RVA 0x122FBE0 | VA 0x18122FBE0 | Ghidra 函数: Polygon2DTriangulation.FixedArray3<object>$$Enumerate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerable_T__o *
Polygon2DTriangulation_FixedArray3<object>__Enumerate
          (Polygon2DTriangulation_FixedArray3_T__o *__this,MethodInfo_122FBE0 *method)

{
  GridPieceInst_o *pGVar1;
  code *pcVar2;
  undefined4 uVar3;
  int32_t iVar4;
  undefined4 uVar5;
  Polygon2DTriangulation_FixedArray3_T__c *pPVar6;
  Il2CppClass *pIVar7;
  GridPieceInst__GetAbovePieces_d__52_o *__this_00;
  System_Collections_Generic_IEnumerable_T__o *pSVar8;
  
  pPVar6 = method->klass;
  if (((pPVar6->_2).field_0x6d & 1) == 0) {
    pPVar6 = (Polygon2DTriangulation_FixedArray3_T__c *)FUN_1802b2c50(pPVar6);
  }
  pIVar7 = pPVar6->rgctx_data->_5_Polygon2DTriangulation_FixedArray3__Enumerate_d__10_T_;
  if (((pIVar7->_2).field_0x6d & 1) == 0) {
    pIVar7 = (Il2CppClass *)FUN_1802b2c50(pIVar7);
  }
  __this_00 = (GridPieceInst__GetAbovePieces_d__52_o *)thunk_FUN_1802f0450(pIVar7);
  pPVar6 = method->klass;
  if (((pPVar6->_2).field_0x6d & 1) == 0) {
    pPVar6 = (Polygon2DTriangulation_FixedArray3_T__c *)FUN_1802b2c50(pPVar6);
  }
  GridPieceInst_<GetAbovePieces>d__52___ctor__ICF148
            (__this_00,-2,
             pPVar6->rgctx_data->_6_Polygon2DTriangulation_FixedArray3__Enumerate_d__10_T___ctor);
  pGVar1 = (GridPieceInst_o *)(__this->fields)._2;
  uVar3 = *(undefined4 *)((longlong)&(__this->fields)._0 + 4);
  iVar4 = *(int32_t *)&(__this->fields)._1;
  uVar5 = *(undefined4 *)((longlong)&(__this->fields)._1 + 4);
  if (__this_00 != (GridPieceInst__GetAbovePieces_d__52_o *)0x0) {
    *(undefined4 *)&__this_00[1].monitor = *(undefined4 *)&(__this->fields)._0;
    *(undefined4 *)((longlong)&__this_00[1].monitor + 4) = uVar3;
    __this_00[1].fields.__1__state = iVar4;
    *(undefined4 *)&__this_00[1].fields.field_0x4 = uVar5;
    __this_00[1].fields.__2__current = pGVar1;
    thunk_FUN_180331db0(&__this_00[1].monitor,0);
    return (System_Collections_Generic_IEnumerable_T__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar8 = (System_Collections_Generic_IEnumerable_T__o *)(*pcVar2)();
  return pSVar8;
}

/* ==================== Polygon2DTriangulation.FixedArray3<T> :: public IEnumerator<T> GetEnumerator() { }  [泛型实例 FixedArray3<object>.GetEnumerator] | RVA 0x122FCA0 | VA 0x18122FCA0 | Ghidra 函数: Polygon2DTriangulation.FixedArray3<object>$$GetEnumerator ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_T__o *
Polygon2DTriangulation_FixedArray3<object>__GetEnumerator
          (Polygon2DTriangulation_FixedArray3_T__o *__this,MethodInfo_122FCA0 *method)

{
  longlong lVar1;
  code *UNRECOVERED_JUMPTABLE;
  ushort uVar2;
  code **ppcVar3;
  System_Collections_Generic_IEnumerator_T__o *pSVar4;
  Polygon2DTriangulation_FixedArray3_T__c *pPVar5;
  longlong *plVar6;
  Il2CppClass *pIVar7;
  
  pPVar5 = method->klass;
  if (((pPVar5->_2).field_0x6d & 1) == 0) {
    pPVar5 = (Polygon2DTriangulation_FixedArray3_T__c *)FUN_1802b2c50(pPVar5);
  }
  plVar6 = (longlong *)
           FUN_1800ecdf0(__this,pPVar5->rgctx_data->
                                _8_Polygon2DTriangulation_FixedArray3_T__Enumerate);
  if (plVar6 != (longlong *)0x0) {
    pPVar5 = method->klass;
    if (((pPVar5->_2).field_0x6d & 1) == 0) {
      pPVar5 = (Polygon2DTriangulation_FixedArray3_T__c *)FUN_1802b2c50();
    }
    pIVar7 = pPVar5->rgctx_data->_7_System_Collections_Generic_IEnumerable_T_;
    if (((pIVar7->_2).field_0x6d & 1) == 0) {
      pIVar7 = (Il2CppClass *)FUN_1802b2c50();
    }
    uVar2 = 0;
    lVar1 = *plVar6;
    if (*(ushort *)(lVar1 + 0x12e) != 0) {
      do {
        if (*(Il2CppClass **)(*(longlong *)(lVar1 + 0xb0) + (ulonglong)uVar2 * 0x10) == pIVar7) {
          ppcVar3 = (code **)((longlong)
                              *(int *)(*(longlong *)(lVar1 + 0xb0) + 8 + (ulonglong)uVar2 * 0x10) *
                              0x10 + 0x138 + lVar1);
          UNRECOVERED_JUMPTABLE = *ppcVar3;
                    /* WARNING: Could not recover jumptable at 0x000180001e6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          pSVar4 = (System_Collections_Generic_IEnumerator_T__o *)
                   (*UNRECOVERED_JUMPTABLE)(plVar6,ppcVar3[1],UNRECOVERED_JUMPTABLE);
          return pSVar4;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(ushort *)(lVar1 + 0x12e));
    }
    ppcVar3 = (code **)FUN_1802b2550(plVar6);
                    /* WARNING: Could not recover jumptable at 0x000180001e3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pSVar4 = (System_Collections_Generic_IEnumerator_T__o *)(**ppcVar3)(plVar6,ppcVar3[1],*ppcVar3);
    return pSVar4;
  }
  FUN_1802b5710();
  UNRECOVERED_JUMPTABLE = (code *)swi(3);
  pSVar4 = (System_Collections_Generic_IEnumerator_T__o *)(*UNRECOVERED_JUMPTABLE)();
  return pSVar4;
}

/* ==================== Polygon2DTriangulation.FixedArray3<T> :: private IEnumerator System.Collections.IEnumerable.GetEnumerator() { }  [泛型实例 FixedArray3<object>.System.Collections.IEnumerable.GetEnumerator] | RVA 0x122FE00 | VA 0x18122FE00 | Ghidra 函数: Polygon2DTriangulation.FixedArray3<object>$$System.Collections.IEnumerable.GetEnumerator ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
Polygon2DTriangulation_FixedArray3<object>__System_Collections_IEnumerable_GetEnumerator
          (Polygon2DTriangulation_FixedArray3_T__o *__this,MethodInfo_122FE00 *method)

{
  longlong lVar1;
  code *UNRECOVERED_JUMPTABLE;
  MethodInfo *pMVar2;
  ushort uVar3;
  code **ppcVar4;
  System_Collections_IEnumerator_o *pSVar5;
  Il2CppClass *pIVar6;
  longlong *plVar7;
  Polygon2DTriangulation_FixedArray3_T__c *pPVar8;
  
  pPVar8 = method->klass;
  if (((pPVar8->_2).field_0x6d & 1) == 0) {
    pPVar8 = (Polygon2DTriangulation_FixedArray3_T__c *)FUN_1802b2c50(pPVar8);
  }
  pMVar2 = pPVar8->rgctx_data->_11_Polygon2DTriangulation_FixedArray3_T__GetEnumerator;
  pIVar6 = pMVar2->klass;
  if (((pIVar6->_2).field_0x6d & 1) == 0) {
    pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
  }
  plVar7 = (longlong *)FUN_1800ecdf0(__this,pIVar6->rgctx_data[8].rgctxDataDummy);
  if (plVar7 != (longlong *)0x0) {
    pIVar6 = pMVar2->klass;
    if (((pIVar6->_2).field_0x6d & 1) == 0) {
      pIVar6 = (Il2CppClass *)FUN_1802b2c50();
    }
    pIVar6 = pIVar6->rgctx_data[7].klass;
    if (((pIVar6->_2).field_0x6d & 1) == 0) {
      pIVar6 = (Il2CppClass *)FUN_1802b2c50();
    }
    uVar3 = 0;
    lVar1 = *plVar7;
    if (*(ushort *)(lVar1 + 0x12e) != 0) {
      do {
        if (*(Il2CppClass **)(*(longlong *)(lVar1 + 0xb0) + (ulonglong)uVar3 * 0x10) == pIVar6) {
          ppcVar4 = (code **)((longlong)
                              *(int *)(*(longlong *)(lVar1 + 0xb0) + 8 + (ulonglong)uVar3 * 0x10) *
                              0x10 + 0x138 + lVar1);
          UNRECOVERED_JUMPTABLE = *ppcVar4;
                    /* WARNING: Could not recover jumptable at 0x000180001e6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          pSVar5 = (System_Collections_IEnumerator_o *)
                   (*UNRECOVERED_JUMPTABLE)(plVar7,ppcVar4[1],UNRECOVERED_JUMPTABLE);
          return pSVar5;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(ushort *)(lVar1 + 0x12e));
    }
    ppcVar4 = (code **)FUN_1802b2550(plVar7);
                    /* WARNING: Could not recover jumptable at 0x000180001e3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pSVar5 = (System_Collections_IEnumerator_o *)(**ppcVar4)(plVar7,ppcVar4[1],*ppcVar4);
    return pSVar5;
  }
  FUN_1802b5710();
  UNRECOVERED_JUMPTABLE = (code *)swi(3);
  pSVar5 = (System_Collections_IEnumerator_o *)(*UNRECOVERED_JUMPTABLE)();
  return pSVar5;
}

/* ==================== FixedArray3.<Enumerate>d__10<T> :: public void .ctor(int <>1__state) { }  [泛型实例 FixedArray3.<Enumerate>d__10<object>..ctor] | RVA 0x405680 | VA 0x180405680 | Ghidra 函数: GridPieceInst.<GetAbovePieces>d__52$$.ctor__ICF148 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceInst_<GetAbovePieces>d__52___ctor__ICF148
               (GridPieceInst__GetAbovePieces_d__52_o *__this,int32_t __1__state,MethodInfo *method)

{
  int32_t iVar1;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).__1__state = __1__state;
  iVar1 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  (__this->fields).__l__initialThreadId = iVar1;
  return;
}

/* ==================== FixedArray3.<Enumerate>d__10<T> :: private void System.IDisposable.Dispose() { }  [泛型实例 FixedArray3.<Enumerate>d__10<object>.System.IDisposable.Dispose] | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== FixedArray3.<Enumerate>d__10<T> :: private bool MoveNext() { }  [泛型实例 FixedArray3.<Enumerate>d__10<object>.MoveNext] | RVA 0xA78B90 | VA 0x180A78B90 | Ghidra 函数: Polygon2DTriangulation.FixedArray3.<Enumerate>d__10<object>$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_FixedArray3_<Enumerate>d__10<object>__MoveNext
               (Polygon2DTriangulation_FixedArray3__Enumerate_d__10_T__o *__this,
               MethodInfo_A78B90 *method)

{
  int32_t *piVar1;
  int iVar2;
  Il2CppObject *pIVar3;
  
  iVar2 = (__this->fields).__1__state;
  if (iVar2 == 0) {
    (__this->fields)._i_5__2 = 0;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    piVar1 = &(__this->fields)._i_5__2;
    *piVar1 = *piVar1 + 1;
  }
  (__this->fields).__1__state = -1;
  if (2 < (__this->fields)._i_5__2) {
    return false;
  }
  pIVar3 = Polygon2DTriangulation_FixedArray3<object>__get_Item
                     (&(__this->fields).__4__this,(__this->fields)._i_5__2,
                      (MethodInfo_122FE40 *)
                      method->klass->rgctx_data->_2_Polygon2DTriangulation_FixedArray3_T__get_Item);
  (__this->fields).__2__current = pIVar3;
  thunk_FUN_180331db0(&(__this->fields).__2__current,pIVar3);
  (__this->fields).__1__state = 1;
  return true;
}

/* ==================== FixedArray3.<Enumerate>d__10<T> :: private T System.Collections.Generic.IEnumerator<T>.get_Current() { }  [泛型实例 FixedArray3.<Enumerate>d__10<object>.System.Collections.Generic.IEnumerator<T>.get_Current] | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== FixedArray3.<Enumerate>d__10<T> :: private void System.Collections.IEnumerator.Reset() { }  [泛型实例 FixedArray3.<Enumerate>d__10<object>.System.Collections.IEnumerator.Reset] | RVA 0xA6EB50 | VA 0x180A6EB50 | Ghidra 函数: System.ByReference<int>$$get_Value__ICF68 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t * System_ByReference<int>__get_Value__ICF68
                    (System_ByReference_T__o __this,MethodInfo_A6EB50 *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  int32_t *piVar3;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  FUN_1802b56d0(__this_00,method);
  pcVar1 = (code *)swi(3);
  piVar3 = (int32_t *)(*pcVar1)();
  return piVar3;
}

/* ==================== FixedArray3.<Enumerate>d__10<T> :: private IEnumerator<T> System.Collections.Generic.IEnumerable<T>.GetEnumerator() { }  [泛型实例 FixedArray3.<Enumerate>d__10<object>.System.Collections.Generic.IEnumerable<T>.GetEnumerator] | RVA 0xA78C00 | VA 0x180A78C00 | Ghidra 函数: Polygon2DTriangulation.FixedArray3.<Enumerate>d__10<object>$$System.Collections.Generic.IEnumerable<T>.GetEnumerator ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_T__o *
Polygon2DTriangulation_FixedArray3_<Enumerate>d__10<object>__System_Collections_Generic_IEnumerable<T>_GetEnumerator
          (Polygon2DTriangulation_FixedArray3__Enumerate_d__10_T__o *__this,
          MethodInfo_A78C00 *method)

{
  Il2CppObject *pIVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int32_t iVar7;
  Il2CppClass *pIVar8;
  Polygon2DTriangulation_FixedArray3__Enumerate_d__10_T__o *msg;
  System_Collections_Generic_IEnumerator_T__o *pSVar9;
  
  if ((__this->fields).__1__state == -2) {
    iVar2 = (__this->fields).__l__initialThreadId;
    iVar7 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
    if (iVar2 == iVar7) {
      (__this->fields).__1__state = 0;
      msg = __this;
      goto LAB_180a78c7a;
    }
  }
  pIVar8 = method->klass->rgctx_data->_0_Polygon2DTriangulation_FixedArray3__Enumerate_d__10_T_;
  if (((pIVar8->_2).field_0x6d & 1) == 0) {
    pIVar8 = (Il2CppClass *)FUN_1802b2c50(pIVar8);
  }
  msg = (Polygon2DTriangulation_FixedArray3__Enumerate_d__10_T__o *)thunk_FUN_1802f0450(pIVar8);
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  (msg->fields).__1__state = 0;
  iVar7 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  (msg->fields).__l__initialThreadId = iVar7;
LAB_180a78c7a:
  pIVar1 = (__this->fields).__3____4__this.fields._2;
  uVar4 = *(undefined4 *)((longlong)&(__this->fields).__3____4__this.fields._0 + 4);
  uVar5 = *(undefined4 *)&(__this->fields).__3____4__this.fields._1;
  uVar6 = *(undefined4 *)((longlong)&(__this->fields).__3____4__this.fields._1 + 4);
  if (msg != (Polygon2DTriangulation_FixedArray3__Enumerate_d__10_T__o *)0x0) {
    *(undefined4 *)&(msg->fields).__4__this.fields._0 =
         *(undefined4 *)&(__this->fields).__3____4__this.fields._0;
    *(undefined4 *)((longlong)&(msg->fields).__4__this.fields._0 + 4) = uVar4;
    *(undefined4 *)&(msg->fields).__4__this.fields._1 = uVar5;
    *(undefined4 *)((longlong)&(msg->fields).__4__this.fields._1 + 4) = uVar6;
    (msg->fields).__4__this.fields._2 = pIVar1;
    thunk_FUN_180331db0(&(msg->fields).__4__this,0);
    return (System_Collections_Generic_IEnumerator_T__o *)msg;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pSVar9 = (System_Collections_Generic_IEnumerator_T__o *)(*pcVar3)();
  return pSVar9;
}

/* ==================== FixedArray3.<Enumerate>d__10<T> :: private IEnumerator System.Collections.IEnumerable.GetEnumerator() { }  [泛型实例 FixedArray3.<Enumerate>d__10<object>.System.Collections.IEnumerable.GetEnumerator] | RVA 0xA78CC0 | VA 0x180A78CC0 | Ghidra 函数: Polygon2DTriangulation.FixedArray3.<Enumerate>d__10<object>$$System.Collections.IEnumerable.GetEnumerator ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
Polygon2DTriangulation_FixedArray3_<Enumerate>d__10<object>__System_Collections_IEnumerable_GetEnumerator
          (Polygon2DTriangulation_FixedArray3__Enumerate_d__10_T__o *__this,
          MethodInfo_A78CC0 *method)

{
  Il2CppObject *pIVar1;
  int iVar2;
  MethodInfo *pMVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int32_t iVar8;
  Il2CppClass *pIVar9;
  Polygon2DTriangulation_FixedArray3__Enumerate_d__10_T__o *msg;
  System_Collections_IEnumerator_o *pSVar10;
  
  pMVar3 = method->klass->rgctx_data->
           _7_Polygon2DTriangulation_FixedArray3__Enumerate_d__10_T__System_Collections_Generic_IEnumerable_T__GetEnumerator
  ;
  if ((__this->fields).__1__state == -2) {
    iVar2 = (__this->fields).__l__initialThreadId;
    iVar8 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
    if (iVar2 == iVar8) {
      (__this->fields).__1__state = 0;
      msg = __this;
      goto LAB_180a78d46;
    }
  }
  pIVar9 = pMVar3->klass->rgctx_data->klass;
  if (((pIVar9->_2).field_0x6d & 1) == 0) {
    pIVar9 = (Il2CppClass *)FUN_1802b2c50(pIVar9);
  }
  msg = (Polygon2DTriangulation_FixedArray3__Enumerate_d__10_T__o *)thunk_FUN_1802f0450(pIVar9);
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  (msg->fields).__1__state = 0;
  iVar8 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  (msg->fields).__l__initialThreadId = iVar8;
LAB_180a78d46:
  pIVar1 = (__this->fields).__3____4__this.fields._2;
  uVar5 = *(undefined4 *)((longlong)&(__this->fields).__3____4__this.fields._0 + 4);
  uVar6 = *(undefined4 *)&(__this->fields).__3____4__this.fields._1;
  uVar7 = *(undefined4 *)((longlong)&(__this->fields).__3____4__this.fields._1 + 4);
  if (msg != (Polygon2DTriangulation_FixedArray3__Enumerate_d__10_T__o *)0x0) {
    *(undefined4 *)&(msg->fields).__4__this.fields._0 =
         *(undefined4 *)&(__this->fields).__3____4__this.fields._0;
    *(undefined4 *)((longlong)&(msg->fields).__4__this.fields._0 + 4) = uVar5;
    *(undefined4 *)&(msg->fields).__4__this.fields._1 = uVar6;
    *(undefined4 *)((longlong)&(msg->fields).__4__this.fields._1 + 4) = uVar7;
    (msg->fields).__4__this.fields._2 = pIVar1;
    thunk_FUN_180331db0(&(msg->fields).__4__this,0);
    return (System_Collections_IEnumerator_o *)msg;
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pSVar10 = (System_Collections_IEnumerator_o *)(*pcVar4)();
  return pSVar10;
}
