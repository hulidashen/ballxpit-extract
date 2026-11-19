/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.Glyphs.GlyphSetCollection :: public List<GlyphSet> get_sets() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== Rewired.Glyphs.GlyphSetCollection :: public void set_sets(List<GlyphSet> value) { } | RVA 0x5DAAA0 | VA 0x1805DAAA0 | Ghidra 函数: TMPro.TMP_Asset$$set_version__ICF231 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TMPro_TMP_Asset__set_version__ICF231
               (TMPro_TMP_Asset_o *__this,System_String_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).m_Version = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).m_Version >> 0xc);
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

/* ==================== Rewired.Glyphs.GlyphSetCollection :: public List<GlyphSetCollection> get_collections() { } | RVA 0x5C7F60 | VA 0x1805C7F60 | Ghidra 函数: System.Uri$$get_Syntax__ICF399 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Syntax;
}

/* ==================== Rewired.Glyphs.GlyphSetCollection :: public void set_collections(List<GlyphSetCollection> value) { } | RVA 0x5DEE30 | VA 0x1805DEE30 | Ghidra 函数: Rewired.Glyphs.GlyphSetCollection$$set_collections ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_GlyphSetCollection__set_collections
               (Rewired_Glyphs_GlyphSetCollection_o *__this,
               System_Collections_Generic_List_GlyphSetCollection__o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  uint uVar5;
  
  if (DAT_183442cb8 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GlyphSetCollection>_Contains__);
    FUN_1802b54c0(&StringLiteral_7998);
    DAT_183442cb8 = '\x01';
  }
  if ((value != (System_Collections_Generic_List_GlyphSetCollection__o *)0x0) &&
     (bVar4 = System_Collections_Generic_List<object>__Contains
                        ((System_Collections_Generic_List_object__o *)value,(Il2CppObject *)__this,
                         (MethodInfo_13D1580 *)
                         Method_System_Collections_Generic_List<GlyphSetCollection>_Contains__),
     bVar4)) {
    Rewired_Glyphs_GlyphSetCollection__LogCircularDependency((MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__LogWarning((Il2CppObject *)StringLiteral_7998,(MethodInfo *)0x0);
    return;
  }
  (__this->fields)._collections = value;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)&(__this->fields)._collections >> 0xc);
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

/* ==================== Rewired.Glyphs.GlyphSetCollection :: public virtual IEnumerable<GlyphSet> IterateSetsRecursively() { } | RVA 0x5DECE0 | VA 0x1805DECE0 | Ghidra 函数: Rewired.Glyphs.GlyphSetCollection$$IterateSetsRecursively ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerable_GlyphSet__o *
Rewired_Glyphs_GlyphSetCollection__IterateSetsRecursively
          (Rewired_Glyphs_GlyphSetCollection_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Object_array *pSVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  System_Collections_Generic_List_object__o *__this_00;
  System_Collections_Generic_IEnumerable_GlyphSet__o *pSVar6;
  
  if (DAT_183442cb9 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GlyphSetCollection>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GlyphSetCollection>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<GlyphSetCollection>_TypeInfo);
    DAT_183442cb9 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_object__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<GlyphSetCollection>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<GlyphSetCollection>__ctor__);
  pMVar5 = Method_System_Collections_Generic_List<GlyphSetCollection>_Add__;
  if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar3 = (__this_00->fields)._items;
    if (pSVar3 != (System_Object_array *)0x0) {
      uVar2 = (__this_00->fields)._size;
      if (uVar2 < *(uint *)&pSVar3->max_length) {
        (__this_00->fields)._size = uVar2 + 1;
        if (*(uint *)&pSVar3->max_length <= uVar2) {
          FUN_1802b5700();
          pcVar4 = (code *)swi(3);
          pSVar6 = (System_Collections_Generic_IEnumerable_GlyphSet__o *)(*pcVar4)();
          return pSVar6;
        }
        pSVar3->m_Items[(int)uVar2] = (Il2CppObject *)__this;
        thunk_FUN_180331db0(pSVar3->m_Items + (int)uVar2,__this);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  (__this_00,(Il2CppObject *)__this,
                   (MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
      }
                    /* WARNING: Could not recover jumptable at 0x0001805dedbd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pSVar6 = (System_Collections_Generic_IEnumerable_GlyphSet__o *)
               (*(__this->klass->vtable)._5_IterateSetsRecursively.methodPtr)
                         (__this,__this_00,(__this->klass->vtable)._5_IterateSetsRecursively.method)
      ;
      return pSVar6;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pSVar6 = (System_Collections_Generic_IEnumerable_GlyphSet__o *)(*pcVar4)();
  return pSVar6;
}

/* ==================== Rewired.Glyphs.GlyphSetCollection :: protected virtual IEnumerable<GlyphSet> IterateSetsRecursively(List<GlyphSetCollection> processedCollections) { } | RVA 0x5DEC50 | VA 0x1805DEC50 | Ghidra 函数: Rewired.Glyphs.GlyphSetCollection$$IterateSetsRecursively ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerable_GlyphSet__o *
Rewired_Glyphs_GlyphSetCollection__IterateSetsRecursively
          (Rewired_Glyphs_GlyphSetCollection_o *__this,
          System_Collections_Generic_List_GlyphSetCollection__o *processedCollections,
          MethodInfo *method)

{
  int32_t iVar1;
  Il2CppObject *msg;
  
  if (DAT_183442cba == '\0') {
    FUN_1802b54c0(&Rewired_Glyphs_GlyphSetCollection_<IterateSetsRecursively>d__9_TypeInfo);
    DAT_183442cba = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(Rewired_Glyphs_GlyphSetCollection_<IterateSetsRecursively>d__9_TypeInfo)
  ;
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0xfffffffe;
  iVar1 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  *(int32_t *)&msg[2].klass = iVar1;
  msg[3].monitor = __this;
  thunk_FUN_180331db0(&msg[3].monitor,__this);
  msg[3].klass = (Il2CppClass *)processedCollections;
  thunk_FUN_180331db0(msg + 3,processedCollections);
  return (System_Collections_Generic_IEnumerable_GlyphSet__o *)msg;
}

/* ==================== Rewired.Glyphs.GlyphSetCollection :: private static void LogCircularDependency() { } | RVA 0x5DEDD0 | VA 0x1805DEDD0 | Ghidra 函数: Rewired.Glyphs.GlyphSetCollection$$LogCircularDependency ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_GlyphSetCollection__LogCircularDependency(MethodInfo *method)

{
  if (DAT_183442cbb == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&StringLiteral_7949);
    DAT_183442cbb = '\x01';
  }
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Debug__LogError((Il2CppObject *)StringLiteral_7949,(MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.Glyphs.GlyphSetCollection :: public void .ctor() { } | RVA 0x3A8F80 | VA 0x1803A8F80 | Ghidra 函数: ListBtnViz$$.ctor__ICF42 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ListBtnViz___ctor__ICF42(ListBtnViz_o *__this,MethodInfo *method)

{
  UnityEngine_ScriptableObject___ctor((UnityEngine_ScriptableObject_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GlyphSetCollection.<IterateSetsRecursively>d__9 :: public void .ctor(int <>1__state) { } | RVA 0x405680 | VA 0x180405680 | Ghidra 函数: GridPieceInst.<GetAbovePieces>d__52$$.ctor__ICF148 ==================== */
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

/* ==================== GlyphSetCollection.<IterateSetsRecursively>d__9 :: private void System.IDisposable.Dispose() { } | RVA 0x5EB350 | VA 0x1805EB350 | Ghidra 函数: Rewired.Glyphs.GlyphSetCollection.<IterateSetsRecursively>d__9$$System.IDisposable.Dispose ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_GlyphSetCollection_<IterateSetsRecursively>d__9__System_IDisposable_Dispose
               (Rewired_Glyphs_GlyphSetCollection__IterateSetsRecursively_d__9_o *__this,
               MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (__this->fields).__1__state;
  if ((iVar1 == -3) || (iVar1 == 2)) {
    if (DAT_183442cbd == '\0') {
      FUN_1802b54c0(&System_IDisposable_TypeInfo);
      DAT_183442cbd = '\x01';
    }
    (__this->fields).__1__state = -1;
    if ((__this->fields).__7__wrap4 != (System_Collections_Generic_IEnumerator_GlyphSet__o *)0x0) {
      FUN_180001de0(0,System_IDisposable_TypeInfo,(__this->fields).__7__wrap4);
    }
  }
  return;
}

/* ==================== GlyphSetCollection.<IterateSetsRecursively>d__9 :: private bool MoveNext() { } | RVA 0x5EAD10 | VA 0x1805EAD10 | Ghidra 函数: Rewired.Glyphs.GlyphSetCollection.<IterateSetsRecursively>d__9$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_GlyphSetCollection_<IterateSetsRecursively>d__9__MoveNext
               (Rewired_Glyphs_GlyphSetCollection__IterateSetsRecursively_d__9_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  Rewired_Glyphs_GlyphSetCollection_o *pRVar3;
  System_Collections_Generic_List_GlyphSet__o *pSVar4;
  System_Collections_Generic_List_GlyphSetCollection__o *pSVar5;
  System_Collections_Generic_List_GlyphSetCollection__o *pSVar6;
  code *pcVar7;
  Rewired_Glyphs_GlyphSetCollection__IterateSetsRecursively_d__9_o *pRVar8;
  bool bVar9;
  char cVar10;
  undefined uVar11;
  UnityEngine_Object_o *pUVar12;
  Il2CppObject *item;
  int64_t iVar13;
  longlong *plVar14;
  longlong lVar15;
  System_Collections_Generic_IEnumerator_GlyphSet__o *pSVar16;
  Rewired_Glyphs_GlyphSet_o *pRVar17;
  undefined8 uVar18;
  System_ArgumentNullException_o *__this_00;
  System_String_o *paramName;
  Rewired_Glyphs_GlyphSetCollection__IterateSetsRecursively_d__9_o *pRStackX_8;
  Rewired_Glyphs_GlyphSetCollection__IterateSetsRecursively_d__9_o **appRStack_18 [2];
  
  pRStackX_8 = __this;
  if (DAT_183442cbc == '\0') {
    FUN_1802b54c0(&System_Collections_Generic_IEnumerable<GlyphSet>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_IEnumerator<GlyphSet>_TypeInfo);
    FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GlyphSetCollection>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GlyphSetCollection>_Contains__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GlyphSet>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GlyphSetCollection>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GlyphSet>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GlyphSetCollection>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442cbc = '\x01';
  }
  appRStack_18[0] = &pRStackX_8;
  pRVar3 = (pRStackX_8->fields).__4__this;
  iVar2 = (pRStackX_8->fields).__1__state;
  if (iVar2 == 0) {
    (pRStackX_8->fields).__1__state = -1;
    if ((pRStackX_8->fields).processedCollections ==
        (System_Collections_Generic_List_GlyphSetCollection__o *)0x0) goto LAB_1805eb1f7;
    if (pRVar3 != (Rewired_Glyphs_GlyphSetCollection_o *)0x0) {
      if ((pRVar3->fields)._sets != (System_Collections_Generic_List_GlyphSet__o *)0x0) {
        (pRStackX_8->fields)._setCount_5__2 = (((pRVar3->fields)._sets)->fields)._size;
        (pRStackX_8->fields)._i_5__4 = 0;
        goto LAB_1805eae41;
      }
      goto LAB_1805eaefc;
    }
  }
  else {
    if (iVar2 != 1) {
      if (iVar2 != 2) {
        return false;
      }
      (pRStackX_8->fields).__1__state = -3;
      goto LAB_1805eb096;
    }
    (pRStackX_8->fields).__1__state = -1;
    piVar1 = &(pRStackX_8->fields)._i_5__4;
    *piVar1 = *piVar1 + 1;
LAB_1805eae41:
    while ((pRStackX_8->fields)._i_5__4 < (pRStackX_8->fields)._setCount_5__2) {
      if (pRVar3 == (Rewired_Glyphs_GlyphSetCollection_o *)0x0) {
LAB_1805eb1b1:
        FUN_1802b5710();
        goto LAB_1805eb1b6;
      }
      pSVar4 = (pRVar3->fields)._sets;
      if (pSVar4 == (System_Collections_Generic_List_GlyphSet__o *)0x0) {
LAB_1805eb1ac:
        FUN_1802b5710();
        goto LAB_1805eb1b1;
      }
      pUVar12 = (UnityEngine_Object_o *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar4,
                           (pRStackX_8->fields)._i_5__4,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<GlyphSet>_get_Item__);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar9 = UnityEngine_Object__op_Equality(pUVar12,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
      ;
      if (!bVar9) {
        pSVar4 = (pRVar3->fields)._sets;
        if (pSVar4 != (System_Collections_Generic_List_GlyphSet__o *)0x0) {
          pRVar17 = (Rewired_Glyphs_GlyphSet_o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar4,
                               (pRStackX_8->fields)._i_5__4,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<GlyphSet>_get_Item__);
          (pRStackX_8->fields).__2__current = pRVar17;
          thunk_FUN_180331db0(&(pRStackX_8->fields).__2__current);
          (pRStackX_8->fields).__1__state = 1;
          return true;
        }
        FUN_1802b5710();
        goto LAB_1805eb1ac;
      }
      piVar1 = &(pRStackX_8->fields)._i_5__4;
      *piVar1 = *piVar1 + 1;
    }
LAB_1805eaefc:
    if (pRVar3 != (Rewired_Glyphs_GlyphSetCollection_o *)0x0) {
      if ((pRVar3->fields)._collections ==
          (System_Collections_Generic_List_GlyphSetCollection__o *)0x0) {
        return false;
      }
      (pRStackX_8->fields)._collectionCount_5__3 = (((pRVar3->fields)._collections)->fields)._size;
      (pRStackX_8->fields)._i_5__4 = 0;
LAB_1805eaf22:
      if ((pRStackX_8->fields)._collectionCount_5__3 <= (pRStackX_8->fields)._i_5__4) {
        return false;
      }
      if (pRVar3 != (Rewired_Glyphs_GlyphSetCollection_o *)0x0) {
        pSVar5 = (pRVar3->fields)._collections;
        if (pSVar5 != (System_Collections_Generic_List_GlyphSetCollection__o *)0x0) {
          pUVar12 = (UnityEngine_Object_o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar5,
                               (pRStackX_8->fields)._i_5__4,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<GlyphSetCollection>_get_Item__
                              );
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar9 = UnityEngine_Object__op_Equality
                            (pUVar12,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
          if (bVar9) goto LAB_1805eb165;
          pSVar5 = (pRStackX_8->fields).processedCollections;
          pSVar6 = (pRVar3->fields)._collections;
          if (pSVar6 != (System_Collections_Generic_List_GlyphSetCollection__o *)0x0) {
            item = (Il2CppObject *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar6,
                              (pRStackX_8->fields)._i_5__4,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<GlyphSetCollection>_get_Item__)
            ;
            if (pSVar5 != (System_Collections_Generic_List_GlyphSetCollection__o *)0x0) {
              bVar9 = System_Collections_Generic_List<object>__Contains
                                ((System_Collections_Generic_List_object__o *)pSVar5,item,
                                 (MethodInfo_13D1580 *)
                                 Method_System_Collections_Generic_List<GlyphSetCollection>_Contains__
                                );
              if (bVar9) {
                Rewired_Glyphs_GlyphSetCollection__LogCircularDependency((MethodInfo *)0x0);
                goto LAB_1805eb165;
              }
              pSVar5 = (pRStackX_8->fields).processedCollections;
              pSVar6 = (pRVar3->fields)._collections;
              if (pSVar6 != (System_Collections_Generic_List_GlyphSetCollection__o *)0x0) {
                iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2
                                   ((System_Collections_Generic_List_long__o *)pSVar6,
                                    (pRStackX_8->fields)._i_5__4,
                                    (MethodInfo_1370710 *)
                                    Method_System_Collections_Generic_List<GlyphSetCollection>_get_Item__
                                   );
                if (pSVar5 != (System_Collections_Generic_List_GlyphSetCollection__o *)0x0) {
                  FUN_180001f30(pSVar5,iVar13);
                  pSVar5 = (pRVar3->fields)._collections;
                  if (pSVar5 != (System_Collections_Generic_List_GlyphSetCollection__o *)0x0) {
                    plVar14 = (longlong *)
                              System_Collections_Generic_List<long>__get_Item__ICF2
                                        ((System_Collections_Generic_List_long__o *)pSVar5,
                                         (pRStackX_8->fields)._i_5__4,
                                         (MethodInfo_1370710 *)
                                         Method_System_Collections_Generic_List<GlyphSetCollection>_get_Item__
                                        );
                    if (plVar14 != (longlong *)0x0) {
                      lVar15 = (**(code **)(*plVar14 + 0x188))
                                         (plVar14,(pRStackX_8->fields).processedCollections);
                      if (lVar15 != 0) {
                        pSVar16 = (System_Collections_Generic_IEnumerator_GlyphSet__o *)
                                  FUN_180001de0(0,
                                                System_Collections_Generic_IEnumerable<GlyphSet>_TypeInfo
                                                ,lVar15);
                        (pRStackX_8->fields).__7__wrap4 = pSVar16;
                        thunk_FUN_180331db0();
                        (pRStackX_8->fields).__1__state = -3;
LAB_1805eb096:
                        if ((pRStackX_8->fields).__7__wrap4 !=
                            (System_Collections_Generic_IEnumerator_GlyphSet__o *)0x0) {
                          cVar10 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
                          pRVar8 = pRStackX_8;
                          if (cVar10 == '\0') {
                            if (DAT_183442cbd == '\0') {
                              FUN_1802b54c0(&System_IDisposable_TypeInfo);
                              DAT_183442cbd = '\x01';
                            }
                            (pRVar8->fields).__1__state = -1;
                            if ((pRVar8->fields).__7__wrap4 !=
                                (System_Collections_Generic_IEnumerator_GlyphSet__o *)0x0) {
                              FUN_180001de0(0,System_IDisposable_TypeInfo);
                            }
                            (pRStackX_8->fields).__7__wrap4 =
                                 (System_Collections_Generic_IEnumerator_GlyphSet__o *)0x0;
                            thunk_FUN_180331db0(&(pRStackX_8->fields).__7__wrap4,0);
                            goto LAB_1805eb165;
                          }
                          if ((pRStackX_8->fields).__7__wrap4 !=
                              (System_Collections_Generic_IEnumerator_GlyphSet__o *)0x0) {
                            pRVar17 = (Rewired_Glyphs_GlyphSet_o *)
                                      FUN_180001de0(0,
                                                  System_Collections_Generic_IEnumerator<GlyphSet>_TypeInfo
                                                  );
                            (pRStackX_8->fields).__2__current = pRVar17;
                            thunk_FUN_180331db0(&(pRStackX_8->fields).__2__current);
                            (pRStackX_8->fields).__1__state = 2;
                            return true;
                          }
LAB_1805eb1b6:
                          FUN_1802b5710();
                        }
                        FUN_1802b5710();
                      }
                      FUN_1802b5710();
                    }
                    FUN_1802b5710();
                  }
                  FUN_1802b5710();
                }
                FUN_1802b5710();
              }
              FUN_1802b5710();
            }
            FUN_1802b5710();
          }
          FUN_1802b5710();
        }
        FUN_1802b5710();
      }
      FUN_1802b5710();
    }
    FUN_1802b5710();
  }
  FUN_1802b5710();
LAB_1805eb1f7:
  uVar18 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
  __this_00 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar18);
  paramName = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_4927);
  System_ArgumentNullException___ctor(__this_00,paramName,(MethodInfo *)0x0);
  uVar18 = thunk_FUN_1802c04e0(&
                               Method_Rewired_Glyphs_GlyphSetCollection_<IterateSetsRecursively>d__9_MoveNext__
                              );
  FUN_1802b56d0(__this_00,uVar18);
  FUN_1805da750(appRStack_18);
  FUN_1802b1490(__this_00);
  pcVar7 = (code *)swi(3);
  uVar11 = (*pcVar7)();
  return (bool)uVar11;
LAB_1805eb165:
  piVar1 = &(pRStackX_8->fields)._i_5__4;
  *piVar1 = *piVar1 + 1;
  goto LAB_1805eaf22;
}

/* ==================== GlyphSetCollection.<IterateSetsRecursively>d__9 :: private void <>m__Finally1() { } | RVA 0x5EB3E0 | VA 0x1805EB3E0 | Ghidra 函数: Rewired.Glyphs.GlyphSetCollection.<IterateSetsRecursively>d__9$$<>m__Finally1 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_GlyphSetCollection_<IterateSetsRecursively>d__9__<>m__Finally1
               (Rewired_Glyphs_GlyphSetCollection__IterateSetsRecursively_d__9_o *__this,
               MethodInfo *method)

{
  ushort uVar1;
  System_Collections_Generic_IEnumerator_GlyphSet__c *pSVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  System_Collections_Generic_IEnumerator_GlyphSet__o *pSVar4;
  ushort uVar5;
  code **ppcVar6;
  
  if (DAT_183442cbd == '\0') {
    FUN_1802b54c0();
    DAT_183442cbd = '\x01';
  }
  (__this->fields).__1__state = -1;
  if ((__this->fields).__7__wrap4 != (System_Collections_Generic_IEnumerator_GlyphSet__o *)0x0) {
    pSVar4 = (__this->fields).__7__wrap4;
    uVar5 = 0;
    pSVar2 = pSVar4->klass;
    uVar1._0_1_ = (pSVar2->_2).rank;
    uVar1._1_1_ = (pSVar2->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar3 = (pSVar2->_1).interfaceOffsets;
      do {
        if (pIVar3[uVar5].interfaceType == (Il2CppClass *)System_IDisposable_TypeInfo) {
          UNRECOVERED_JUMPTABLE = pSVar2->vtable[pIVar3[uVar5].offset].methodPtr;
                    /* WARNING: Could not recover jumptable at 0x000180001e6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)
                    (pSVar4,pSVar2->vtable[pIVar3[uVar5].offset].method,UNRECOVERED_JUMPTABLE);
          return;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar1);
    }
    ppcVar6 = (code **)FUN_1802b2550(pSVar4);
                    /* WARNING: Could not recover jumptable at 0x000180001e3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**ppcVar6)(pSVar4,ppcVar6[1],*ppcVar6);
    return;
  }
  return;
}

/* ==================== GlyphSetCollection.<IterateSetsRecursively>d__9 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x5EB310 | VA 0x1805EB310 | Ghidra 函数: Rewired.Glyphs.GlyphSetCollection.<IterateSetsRecursively>d__9$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_GlyphSetCollection_<IterateSetsRecursively>d__9__System_Collections_IEnumerator_Reset
               (Rewired_Glyphs_GlyphSetCollection__IterateSetsRecursively_d__9_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_Rewired_Glyphs_GlyphSetCollection_<IterateSetsRecursively>d__9_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GlyphSetCollection.<IterateSetsRecursively>d__9 :: private IEnumerator<GlyphSet> System.Collections.Generic.IEnumerable<Rewired.Glyphs.GlyphSet>.GetEnumerator() { } | RVA 0x5EB260 | VA 0x1805EB260 | Ghidra 函数: Rewired.Glyphs.GlyphSetCollection.<IterateSetsRecursively>d__9$$System.Collections.IEnumerable.GetEnumerator__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
Rewired_Glyphs_GlyphSetCollection_<IterateSetsRecursively>d__9__System_Collections_IEnumerable_GetEnumerator__ICF2
          (Rewired_Glyphs_GlyphSetCollection__IterateSetsRecursively_d__9_o *__this,
          MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  int32_t iVar3;
  Rewired_Glyphs_GlyphSetCollection__IterateSetsRecursively_d__9_o *msg;
  System_Collections_IEnumerator_o *pSVar4;
  
  if (DAT_183442cbe == '\0') {
    FUN_1802b54c0();
    DAT_183442cbe = '\x01';
  }
  if ((__this->fields).__1__state == -2) {
    iVar1 = (__this->fields).__l__initialThreadId;
    iVar3 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
    if (iVar1 == iVar3) {
      (__this->fields).__1__state = 0;
      msg = __this;
      goto LAB_1805eb2e4;
    }
  }
  msg = (Rewired_Glyphs_GlyphSetCollection__IterateSetsRecursively_d__9_o *)
        thunk_FUN_1802f0450(Rewired_Glyphs_GlyphSetCollection_<IterateSetsRecursively>d__9_TypeInfo)
  ;
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  (msg->fields).__1__state = 0;
  iVar3 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  (msg->fields).__l__initialThreadId = iVar3;
  (msg->fields).__4__this = (__this->fields).__4__this;
  thunk_FUN_180331db0(&(msg->fields).__4__this);
LAB_1805eb2e4:
  if (msg != (Rewired_Glyphs_GlyphSetCollection__IterateSetsRecursively_d__9_o *)0x0) {
    (msg->fields).processedCollections = (__this->fields).__3__processedCollections;
    thunk_FUN_180331db0(&(msg->fields).processedCollections);
    return (System_Collections_IEnumerator_o *)msg;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar4 = (System_Collections_IEnumerator_o *)(*pcVar2)();
  return pSVar4;
}
