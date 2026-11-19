/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.SimpleJSON.JSONArray :: public override JSONNode get_Item(int aIndex) { } | RVA 0x6D6450 | VA 0x1806D6450 | Ghidra 函数: I2.Loc.SimpleJSON.JSONArray$$get_Item ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

I2_Loc_SimpleJSON_JSONNode_o *
I2_Loc_SimpleJSON_JSONArray__get_Item
          (I2_Loc_SimpleJSON_JSONArray_o *__this,int32_t aIndex,MethodInfo *method)

{
  System_Collections_Generic_List_JSONNode__o *__this_00;
  code *pcVar1;
  I2_Loc_SimpleJSON_JSONNode_o *pIVar2;
  Il2CppObject *msg;
  
  if (DAT_183443370 == '\0') {
    FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_get_Item__);
    DAT_183443370 = '\x01';
  }
  if (-1 < aIndex) {
    __this_00 = (__this->fields).m_List;
    if (__this_00 == (System_Collections_Generic_List_JSONNode__o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      pIVar2 = (I2_Loc_SimpleJSON_JSONNode_o *)(*pcVar1)();
      return pIVar2;
    }
    if (aIndex < (__this_00->fields)._size) {
      pIVar2 = (I2_Loc_SimpleJSON_JSONNode_o *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)__this_00,aIndex,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<JSONNode>_get_Item__);
      return pIVar2;
    }
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  msg[1].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 1,__this);
  msg[1].monitor = (void *)0x0;
  thunk_FUN_180331db0(&msg[1].monitor,0);
  return (I2_Loc_SimpleJSON_JSONNode_o *)msg;
}

/* ==================== I2.Loc.SimpleJSON.JSONArray :: public override void set_Item(int aIndex, JSONNode value) { } | RVA 0x6D65C0 | VA 0x1806D65C0 | Ghidra 函数: I2.Loc.SimpleJSON.JSONArray$$set_Item ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONArray__set_Item
               (I2_Loc_SimpleJSON_JSONArray_o *__this,int32_t aIndex,
               I2_Loc_SimpleJSON_JSONNode_o *value,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_object__o *pSVar5;
  System_Object_array *pSVar6;
  code *pcVar7;
  MethodInfo *pMVar8;
  uint uVar9;
  
  if (DAT_183443371 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_set_Item__);
    DAT_183443371 = '\x01';
  }
  pMVar8 = Method_System_Collections_Generic_List<JSONNode>_Add__;
  if (-1 < aIndex) {
    pSVar5 = (System_Collections_Generic_List_object__o *)(__this->fields).m_List;
    if (pSVar5 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1806d66c0;
    if (aIndex < (pSVar5->fields)._size) {
      System_Collections_Generic_List<object>__set_Item
                (pSVar5,aIndex,(Il2CppObject *)value,
                 (MethodInfo_13DEB00 *)Method_System_Collections_Generic_List<JSONNode>_set_Item__);
      return;
    }
  }
  pSVar5 = (System_Collections_Generic_List_object__o *)(__this->fields).m_List;
  if (pSVar5 != (System_Collections_Generic_List_object__o *)0x0) {
    piVar1 = &(pSVar5->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar6 = (pSVar5->fields)._items;
    if (pSVar6 != (System_Object_array *)0x0) {
      uVar9 = (pSVar5->fields)._size;
      if (*(uint *)&pSVar6->max_length <= uVar9) {
        System_Collections_Generic_List<object>__AddWithResize
                  (pSVar5,(Il2CppObject *)value,
                   (MethodInfo_13CF940 *)pMVar8->klass->rgctx_data[0xe].method);
        return;
      }
      (pSVar5->fields)._size = uVar9 + 1;
      if (*(uint *)&pSVar6->max_length <= uVar9) {
        FUN_1802b5700();
        pcVar7 = (code *)swi(3);
        (*pcVar7)();
        return;
      }
      pSVar6->m_Items[(int)uVar9] = (Il2CppObject *)value;
      if (_DAT_183459b48 != 0) {
        uVar9 = (uint)((ulonglong)(pSVar6->m_Items + (int)uVar9) >> 0xc);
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
LAB_1806d66c0:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== I2.Loc.SimpleJSON.JSONArray :: public override JSONNode get_Item(string aKey) { } | RVA 0x6D63D0 | VA 0x1806D63D0 | Ghidra 函数: I2.Loc.SimpleJSON.JSONArray$$get_Item ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

I2_Loc_SimpleJSON_JSONNode_o *
I2_Loc_SimpleJSON_JSONArray__get_Item
          (I2_Loc_SimpleJSON_JSONArray_o *__this,System_String_o *aKey,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183443372 == '\0') {
    FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo);
    DAT_183443372 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  msg[1].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 1,__this);
  msg[1].monitor = (void *)0x0;
  thunk_FUN_180331db0(&msg[1].monitor,0);
  return (I2_Loc_SimpleJSON_JSONNode_o *)msg;
}

/* ==================== I2.Loc.SimpleJSON.JSONArray :: public override void set_Item(string aKey, JSONNode value) { } | RVA 0x6D6510 | VA 0x1806D6510 | Ghidra 函数: I2.Loc.SimpleJSON.JSONArray$$set_Item ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONArray__set_Item
               (I2_Loc_SimpleJSON_JSONArray_o *__this,System_String_o *aKey,
               I2_Loc_SimpleJSON_JSONNode_o *value,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  uint uVar8;
  
  if (DAT_183443373 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_Add__);
    DAT_183443373 = '\x01';
  }
  pMVar7 = Method_System_Collections_Generic_List<JSONNode>_Add__;
  __this_00 = (System_Collections_Generic_List_object__o *)(__this->fields).m_List;
  if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar5 = (__this_00->fields)._items;
    if (pSVar5 != (System_Object_array *)0x0) {
      uVar8 = (__this_00->fields)._size;
      if (*(uint *)&pSVar5->max_length <= uVar8) {
        System_Collections_Generic_List<object>__AddWithResize
                  (__this_00,(Il2CppObject *)value,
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
      pSVar5->m_Items[(int)uVar8] = (Il2CppObject *)value;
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

/* ==================== I2.Loc.SimpleJSON.JSONArray :: public override int get_Count() { } | RVA 0x6D6390 | VA 0x1806D6390 | Ghidra 函数: I2.Loc.SimpleJSON.JSONArray$$get_Count ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t I2_Loc_SimpleJSON_JSONArray__get_Count
                  (I2_Loc_SimpleJSON_JSONArray_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_JSONNode__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  if (DAT_183443374 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_get_Count__);
    DAT_183443374 = '\x01';
  }
  pSVar1 = (__this->fields).m_List;
  if (pSVar1 != (System_Collections_Generic_List_JSONNode__o *)0x0) {
    return (pSVar1->fields)._size;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== I2.Loc.SimpleJSON.JSONArray :: public override void Add(string aKey, JSONNode aItem) { } | RVA 0x6D5B50 | VA 0x1806D5B50 | Ghidra 函数: I2.Loc.SimpleJSON.JSONArray$$Add ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONArray__Add
               (I2_Loc_SimpleJSON_JSONArray_o *__this,System_String_o *aKey,
               I2_Loc_SimpleJSON_JSONNode_o *aItem,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  uint uVar8;
  
  if (DAT_183443375 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_Add__);
    DAT_183443375 = '\x01';
  }
  pMVar7 = Method_System_Collections_Generic_List<JSONNode>_Add__;
  __this_00 = (System_Collections_Generic_List_object__o *)(__this->fields).m_List;
  if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar5 = (__this_00->fields)._items;
    if (pSVar5 != (System_Object_array *)0x0) {
      uVar8 = (__this_00->fields)._size;
      if (*(uint *)&pSVar5->max_length <= uVar8) {
        System_Collections_Generic_List<object>__AddWithResize
                  (__this_00,(Il2CppObject *)aItem,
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
      pSVar5->m_Items[(int)uVar8] = (Il2CppObject *)aItem;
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

/* ==================== I2.Loc.SimpleJSON.JSONArray :: public override JSONNode Remove(int aIndex) { } | RVA 0x6D5CD0 | VA 0x1806D5CD0 | Ghidra 函数: I2.Loc.SimpleJSON.JSONArray$$Remove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

I2_Loc_SimpleJSON_JSONNode_o *
I2_Loc_SimpleJSON_JSONArray__Remove
          (I2_Loc_SimpleJSON_JSONArray_o *__this,int32_t aIndex,MethodInfo *method)

{
  System_Collections_Generic_List_JSONNode__o *__this_00;
  System_Collections_Generic_List_object__o *__this_01;
  code *pcVar1;
  I2_Loc_SimpleJSON_JSONNode_o *pIVar2;
  
  if (DAT_183443376 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_get_Item__);
    DAT_183443376 = '\x01';
  }
  if (aIndex < 0) {
    return (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
  }
  __this_00 = (__this->fields).m_List;
  if (__this_00 != (System_Collections_Generic_List_JSONNode__o *)0x0) {
    if ((__this_00->fields)._size <= aIndex) {
      return (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
    }
    pIVar2 = (I2_Loc_SimpleJSON_JSONNode_o *)
             System_Collections_Generic_List<long>__get_Item__ICF2
                       ((System_Collections_Generic_List_long__o *)__this_00,aIndex,
                        (MethodInfo_1370710 *)
                        Method_System_Collections_Generic_List<JSONNode>_get_Item__);
    __this_01 = (System_Collections_Generic_List_object__o *)(__this->fields).m_List;
    if (__this_01 != (System_Collections_Generic_List_object__o *)0x0) {
      System_Collections_Generic_List<object>__RemoveAt
                (__this_01,aIndex,
                 (MethodInfo_13D6940 *)Method_System_Collections_Generic_List<JSONNode>_RemoveAt__);
      return pIVar2;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pIVar2 = (I2_Loc_SimpleJSON_JSONNode_o *)(*pcVar1)();
  return pIVar2;
}

/* ==================== I2.Loc.SimpleJSON.JSONArray :: public override JSONNode Remove(JSONNode aNode) { } | RVA 0x6D5C70 | VA 0x1806D5C70 | Ghidra 函数: I2.Loc.SimpleJSON.JSONArray$$Remove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

I2_Loc_SimpleJSON_JSONNode_o *
I2_Loc_SimpleJSON_JSONArray__Remove
          (I2_Loc_SimpleJSON_JSONArray_o *__this,I2_Loc_SimpleJSON_JSONNode_o *aNode,
          MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar1;
  I2_Loc_SimpleJSON_JSONNode_o *pIVar2;
  
  if (DAT_183443377 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_Remove__);
    DAT_183443377 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_object__o *)(__this->fields).m_List;
  if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
    System_Collections_Generic_List<object>__Remove
              (__this_00,(Il2CppObject *)aNode,
               (MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<JSONNode>_Remove__);
    return aNode;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pIVar2 = (I2_Loc_SimpleJSON_JSONNode_o *)(*pcVar1)();
  return pIVar2;
}

/* ==================== I2.Loc.SimpleJSON.JSONArray :: public override IEnumerable<JSONNode> get_Childs() { } | RVA 0x6D6310 | VA 0x1806D6310 | Ghidra 函数: I2.Loc.SimpleJSON.JSONArray$$get_Childs ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerable_JSONNode__o *
I2_Loc_SimpleJSON_JSONArray__get_Childs(I2_Loc_SimpleJSON_JSONArray_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  Il2CppObject *msg;
  
  if (DAT_183443378 == '\0') {
    FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONArray_<get_Childs>d__13_TypeInfo);
    DAT_183443378 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONArray_<get_Childs>d__13_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0xfffffffe;
  iVar1 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  *(int32_t *)&msg[2].klass = iVar1;
  msg[2].monitor = __this;
  thunk_FUN_180331db0(&msg[2].monitor,__this);
  return (System_Collections_Generic_IEnumerable_JSONNode__o *)msg;
}

/* ==================== I2.Loc.SimpleJSON.JSONArray :: public IEnumerator GetEnumerator() { } | RVA 0x6D5C00 | VA 0x1806D5C00 | Ghidra 函数: I2.Loc.SimpleJSON.JSONArray$$GetEnumerator ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
I2_Loc_SimpleJSON_JSONArray__GetEnumerator(I2_Loc_SimpleJSON_JSONArray_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183443379 == '\0') {
    FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONArray_<GetEnumerator>d__14_TypeInfo);
    DAT_183443379 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONArray_<GetEnumerator>d__14_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  return (System_Collections_IEnumerator_o *)msg;
}

/* ==================== I2.Loc.SimpleJSON.JSONArray :: public override string ToString() { } | RVA 0x6D5E80 | VA 0x1806D5E80 | Ghidra 函数: I2.Loc.SimpleJSON.JSONArray$$ToString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_SimpleJSON_JSONArray__ToString(I2_Loc_SimpleJSON_JSONArray_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar1;
  Il2CppObject *pIVar2;
  bool bVar3;
  System_String_o *pSVar4;
  System_String_o *str1;
  undefined auStack_40 [8];
  undefined8 uStack_38;
  Il2CppObject *pIStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  Il2CppObject *pIStack_18;
  
  if (DAT_18344337a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<JSONNode>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<JSONNode>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<JSONNode>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_GetEnumerator__);
    FUN_1802b54c0(&StringLiteral_11073);
    FUN_1802b54c0(&StringLiteral_10733);
    FUN_1802b54c0(&StringLiteral_4393);
    DAT_18344337a = '\x01';
  }
  pSVar4 = StringLiteral_11073;
  __this_00 = (System_Collections_Generic_List_object__o *)(__this->fields).m_List;
  if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) {
    FUN_1802b5710();
LAB_1806d6026:
    FUN_1802b5710();
  }
  else {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<JSONNode>_GetEnumerator__);
    uStack_28 = auStack_40._0_4_;
    uStack_24 = auStack_40._4_4_;
    iStack_20 = (int32_t)uStack_38;
    iStack_1c = uStack_38._4_4_;
    pIStack_18 = pIStack_30;
    auStack_40 = (undefined  [8])0x0;
    uStack_38 = (Il2CppObject *)&uStack_28;
    while( true ) {
      bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<JSONNode>_MoveNext__);
      pIVar2 = pIStack_18;
      if (!bVar3) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                            Method_System_Collections_Generic_List_Enumerator<JSONNode>_Dispose__);
        pSVar4 = System_String__Concat(pSVar4,StringLiteral_4393,(MethodInfo *)0x0);
        return pSVar4;
      }
      if (pSVar4 == (System_String_o *)0x0) break;
      if (2 < (pSVar4->fields)._stringLength) {
        pSVar4 = System_String__Concat(pSVar4,StringLiteral_10733,(MethodInfo *)0x0);
      }
      if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1806d6026;
      str1 = (System_String_o *)
             (*pIVar2->klass->vtable[3].methodPtr)(pIVar2,pIVar2->klass->vtable[3].method);
      pSVar4 = System_String__Concat(pSVar4,str1,(MethodInfo *)0x0);
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pSVar4 = (System_String_o *)(*pcVar1)();
  return pSVar4;
}

/* ==================== I2.Loc.SimpleJSON.JSONArray :: public override string ToString(string aPrefix) { } | RVA 0x6D6040 | VA 0x1806D6040 | Ghidra 函数: I2.Loc.SimpleJSON.JSONArray$$ToString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_SimpleJSON_JSONArray__ToString
          (I2_Loc_SimpleJSON_JSONArray_o *__this,System_String_o *aPrefix,MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar1;
  Il2CppObject *pIVar2;
  bool bVar3;
  System_String_o *pSVar4;
  System_String_o *pSVar5;
  undefined auStack_50 [8];
  undefined8 uStack_48;
  Il2CppObject *pIStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int32_t iStack_30;
  int32_t iStack_2c;
  Il2CppObject *pIStack_28;
  
  if (DAT_18344337b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<JSONNode>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<JSONNode>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<JSONNode>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_GetEnumerator__);
    FUN_1802b54c0(&StringLiteral_2995);
    FUN_1802b54c0(&StringLiteral_3525);
    FUN_1802b54c0(&StringLiteral_11073);
    FUN_1802b54c0(&StringLiteral_10733);
    FUN_1802b54c0(&StringLiteral_12821);
    DAT_18344337b = '\x01';
  }
  pSVar4 = StringLiteral_11073;
  __this_00 = (System_Collections_Generic_List_object__o *)(__this->fields).m_List;
  if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) {
    FUN_1802b5710();
LAB_1806d626f:
    FUN_1802b5710();
  }
  else {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,__this_00,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<JSONNode>_GetEnumerator__);
    uStack_38 = auStack_50._0_4_;
    uStack_34 = auStack_50._4_4_;
    iStack_30 = (int32_t)uStack_48;
    iStack_2c = uStack_48._4_4_;
    pIStack_28 = pIStack_40;
    auStack_50 = (undefined  [8])0x0;
    uStack_48 = (Il2CppObject *)&uStack_38;
    while( true ) {
      bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_38,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<JSONNode>_MoveNext__);
      pIVar2 = pIStack_28;
      if (!bVar3) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_38,
                            Method_System_Collections_Generic_List_Enumerator<JSONNode>_Dispose__);
        pSVar4 = System_String__Concat
                           (pSVar4,StringLiteral_2995,aPrefix,StringLiteral_12821,(MethodInfo *)0x0)
        ;
        return pSVar4;
      }
      if (pSVar4 == (System_String_o *)0x0) break;
      if (3 < (pSVar4->fields)._stringLength) {
        pSVar4 = System_String__Concat(pSVar4,StringLiteral_10733,(MethodInfo *)0x0);
      }
      pSVar4 = System_String__Concat
                         (pSVar4,StringLiteral_2995,aPrefix,StringLiteral_3525,(MethodInfo *)0x0);
      pSVar5 = System_String__Concat(aPrefix,StringLiteral_3525,(MethodInfo *)0x0);
      if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1806d626f;
      pSVar5 = (System_String_o *)(*pIVar2->klass->vtable[0x11].methodPtr)(pIVar2,pSVar5);
      pSVar4 = System_String__Concat(pSVar4,pSVar5,(MethodInfo *)0x0);
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pSVar4 = (System_String_o *)(*pcVar1)();
  return pSVar4;
}

/* ==================== I2.Loc.SimpleJSON.JSONArray :: public override void Serialize(BinaryWriter aWriter) { } | RVA 0x6D5D80 | VA 0x1806D5D80 | Ghidra 函数: I2.Loc.SimpleJSON.JSONArray$$Serialize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONArray__Serialize
               (I2_Loc_SimpleJSON_JSONArray_o *__this,System_IO_BinaryWriter_o *aWriter,
               MethodInfo *method)

{
  System_Collections_Generic_List_JSONNode__o *pSVar1;
  code *pcVar2;
  longlong *plVar3;
  System_IO_BinaryWriter_o *pSVar4;
  int index;
  
  pSVar4 = aWriter;
  if (DAT_18344337c == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_get_Item__);
    DAT_18344337c = '\x01';
  }
  if (aWriter != (System_IO_BinaryWriter_o *)0x0) {
    (*(aWriter->klass->vtable)._8_Write.methodPtr)
              (aWriter,CONCAT71((int7)((ulonglong)pSVar4 >> 8),1),
               (aWriter->klass->vtable)._8_Write.method);
    pSVar1 = (__this->fields).m_List;
    if (pSVar1 != (System_Collections_Generic_List_JSONNode__o *)0x0) {
      (*(aWriter->klass->vtable)._16_Write.methodPtr)
                (aWriter,(ulonglong)(uint)(pSVar1->fields)._size,
                 (aWriter->klass->vtable)._16_Write.method);
      index = 0;
      pSVar1 = (__this->fields).m_List;
      while (pSVar1 != (System_Collections_Generic_List_JSONNode__o *)0x0) {
        if ((pSVar1->fields)._size <= index) {
          return;
        }
        pSVar1 = (__this->fields).m_List;
        if ((pSVar1 == (System_Collections_Generic_List_JSONNode__o *)0x0) ||
           (plVar3 = (longlong *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar1,index,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<JSONNode>_get_Item__),
           plVar3 == (longlong *)0x0)) break;
        (**(code **)(*plVar3 + 0x2f8))(plVar3,aWriter,*(undefined8 *)(*plVar3 + 0x300));
        index = index + 1;
        pSVar1 = (__this->fields).m_List;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== I2.Loc.SimpleJSON.JSONArray :: public void .ctor() { } | RVA 0x6D6290 | VA 0x1806D6290 | Ghidra 函数: I2.Loc.SimpleJSON.JSONArray$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONArray___ctor(I2_Loc_SimpleJSON_JSONArray_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_JSONNode__o *__this_00;
  
  if (DAT_18344337d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<JSONNode>_TypeInfo);
    DAT_18344337d = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_JSONNode__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<JSONNode>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<JSONNode>__ctor__);
  (__this->fields).m_List = __this_00;
  thunk_FUN_180331db0(&__this->fields);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== JSONArray.<GetEnumerator>d__14 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== JSONArray.<GetEnumerator>d__14 :: private void System.IDisposable.Dispose() { } | RVA 0x6E7F80 | VA 0x1806E7F80 | Ghidra 函数: I2.Loc.SimpleJSON.JSONArray.<GetEnumerator>d__14$$System.IDisposable.Dispose ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONArray_<GetEnumerator>d__14__System_IDisposable_Dispose
               (I2_Loc_SimpleJSON_JSONArray__GetEnumerator_d__14_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (__this->fields).__1__state;
  if ((iVar1 == -3) || (iVar1 == 1)) {
    if (DAT_18344337f == '\0') {
      FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<JSONNode>_Dispose__);
      DAT_18344337f = '\x01';
    }
    (__this->fields).__1__state = -1;
    Mathk__Log__ICF1633((Il2CppObject *)&(__this->fields).__7__wrap1,
                        Method_System_Collections_Generic_List_Enumerator<JSONNode>_Dispose__);
  }
  return;
}

/* ==================== JSONArray.<GetEnumerator>d__14 :: private bool MoveNext() { } | RVA 0x6E7D90 | VA 0x1806E7D90 | Ghidra 函数: I2.Loc.SimpleJSON.JSONArray.<GetEnumerator>d__14$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_SimpleJSON_JSONArray_<GetEnumerator>d__14__MoveNext
               (I2_Loc_SimpleJSON_JSONArray__GetEnumerator_d__14_o *__this,MethodInfo *method)

{
  int iVar1;
  I2_Loc_SimpleJSON_JSONArray_o *pIVar2;
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar3;
  I2_Loc_SimpleJSON_JSONArray__GetEnumerator_d__14_Fields *pIVar4;
  I2_Loc_SimpleJSON_JSONArray__GetEnumerator_d__14_o *pIVar5;
  bool bVar6;
  undefined uVar7;
  I2_Loc_SimpleJSON_JSONArray__GetEnumerator_d__14_o *apIStackX_8 [2];
  undefined uStackX_18;
  I2_Loc_SimpleJSON_JSONArray__GetEnumerator_d__14_o **ppIStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int32_t iStack_18;
  int32_t iStack_14;
  Il2CppObject *pIStack_10;
  
  apIStackX_8[0] = __this;
  if (DAT_18344337e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<JSONNode>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<JSONNode>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_GetEnumerator__);
    DAT_18344337e = '\x01';
  }
  uStackX_18 = 0;
  ppIStack_28 = apIStackX_8;
  iVar1 = (apIStackX_8[0]->fields).__1__state;
  pIVar2 = (apIStackX_8[0]->fields).__4__this;
  if (iVar1 == 0) {
    (apIStackX_8[0]->fields).__1__state = -1;
    if (pIVar2 != (I2_Loc_SimpleJSON_JSONArray_o *)0x0) {
      __this_00 = (System_Collections_Generic_List_object__o *)(pIVar2->fields).m_List;
      if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
        System_Collections_Generic_List<object>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_20,__this_00,
                   (MethodInfo_1366290 *)
                   Method_System_Collections_Generic_List<JSONNode>_GetEnumerator__);
        *(undefined4 *)&(apIStackX_8[0]->fields).__7__wrap1.fields._list = uStack_20;
        *(undefined4 *)((longlong)&(apIStackX_8[0]->fields).__7__wrap1.fields._list + 4) = uStack_1c
        ;
        (apIStackX_8[0]->fields).__7__wrap1.fields._index = iStack_18;
        (apIStackX_8[0]->fields).__7__wrap1.fields._version = iStack_14;
        (apIStackX_8[0]->fields).__7__wrap1.fields._current =
             (I2_Loc_SimpleJSON_JSONNode_o *)pIStack_10;
        thunk_FUN_180331db0(&(apIStackX_8[0]->fields).__7__wrap1,0);
        goto LAB_1806e7e5d;
      }
      FUN_1802b5710();
    }
    FUN_1802b5710();
    FUN_1806d1c20(&ppIStack_28);
    FUN_1802b1490();
    pcVar3 = (code *)swi(3);
    uVar7 = (*pcVar3)();
    return (bool)uVar7;
  }
  if (iVar1 != 1) {
    return false;
  }
LAB_1806e7e5d:
  (apIStackX_8[0]->fields).__1__state = -3;
  bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                    ((System_Collections_Generic_List_Enumerator_T__o *)
                     &(apIStackX_8[0]->fields).__7__wrap1,
                     (MethodInfo_10BF4A0 *)
                     Method_System_Collections_Generic_List_Enumerator<JSONNode>_MoveNext__);
  pIVar5 = apIStackX_8[0];
  if (bVar6) {
    (apIStackX_8[0]->fields).__2__current =
         (Il2CppObject *)(apIStackX_8[0]->fields).__7__wrap1.fields._current;
    thunk_FUN_180331db0(&(apIStackX_8[0]->fields).__2__current);
    (apIStackX_8[0]->fields).__1__state = 1;
    bVar6 = true;
  }
  else {
    if (DAT_18344337f == '\0') {
      FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<JSONNode>_Dispose__);
      DAT_18344337f = '\x01';
    }
    (pIVar5->fields).__1__state = -1;
    Mathk__Log__ICF1633((Il2CppObject *)&(pIVar5->fields).__7__wrap1,
                        Method_System_Collections_Generic_List_Enumerator<JSONNode>_Dispose__);
    pIVar4 = &apIStackX_8[0]->fields;
    (pIVar4->__7__wrap1).fields._list = (System_Collections_Generic_List_T__o *)0x0;
    (pIVar4->__7__wrap1).fields._index = 0;
    (pIVar4->__7__wrap1).fields._version = 0;
    (apIStackX_8[0]->fields).__7__wrap1.fields._current = (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
    bVar6 = false;
  }
  return bVar6;
}

/* ==================== JSONArray.<GetEnumerator>d__14 :: private void <>m__Finally1() { } | RVA 0x6E8010 | VA 0x1806E8010 | Ghidra 函数: I2.Loc.SimpleJSON.JSONArray.<GetEnumerator>d__14$$<>m__Finally1 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONArray_<GetEnumerator>d__14__<>m__Finally1
               (I2_Loc_SimpleJSON_JSONArray__GetEnumerator_d__14_o *__this,MethodInfo *method)

{
  if (DAT_18344337f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<JSONNode>_Dispose__);
    DAT_18344337f = '\x01';
  }
  (__this->fields).__1__state = -1;
  Mathk__Log__ICF1633((Il2CppObject *)&(__this->fields).__7__wrap1,
                      Method_System_Collections_Generic_List_Enumerator<JSONNode>_Dispose__);
  return;
}

/* ==================== JSONArray.<GetEnumerator>d__14 :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== JSONArray.<GetEnumerator>d__14 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x6E7F40 | VA 0x1806E7F40 | Ghidra 函数: I2.Loc.SimpleJSON.JSONArray.<GetEnumerator>d__14$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONArray_<GetEnumerator>d__14__System_Collections_IEnumerator_Reset
               (I2_Loc_SimpleJSON_JSONArray__GetEnumerator_d__14_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_I2_Loc_SimpleJSON_JSONArray_<GetEnumerator>d__14_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== JSONArray.<get_Childs>d__13 :: public void .ctor(int <>1__state) { } | RVA 0x405680 | VA 0x180405680 | Ghidra 函数: GridPieceInst.<GetAbovePieces>d__52$$.ctor__ICF148 ==================== */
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

/* ==================== JSONArray.<get_Childs>d__13 :: private void System.IDisposable.Dispose() { } | RVA 0x6E87D0 | VA 0x1806E87D0 | Ghidra 函数: I2.Loc.SimpleJSON.JSONArray.<get_Childs>d__13$$System.IDisposable.Dispose ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONArray_<get_Childs>d__13__System_IDisposable_Dispose
               (I2_Loc_SimpleJSON_JSONArray__get_Childs_d__13_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (__this->fields).__1__state;
  if ((iVar1 == -3) || (iVar1 == 1)) {
    if (DAT_183443381 == '\0') {
      FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<JSONNode>_Dispose__);
      DAT_183443381 = '\x01';
    }
    (__this->fields).__1__state = -1;
    Mathk__Log__ICF1633((Il2CppObject *)&(__this->fields).__7__wrap1,
                        Method_System_Collections_Generic_List_Enumerator<JSONNode>_Dispose__);
  }
  return;
}

/* ==================== JSONArray.<get_Childs>d__13 :: private bool MoveNext() { } | RVA 0x6E8540 | VA 0x1806E8540 | Ghidra 函数: I2.Loc.SimpleJSON.JSONArray.<get_Childs>d__13$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_SimpleJSON_JSONArray_<get_Childs>d__13__MoveNext
               (I2_Loc_SimpleJSON_JSONArray__get_Childs_d__13_o *__this,MethodInfo *method)

{
  int iVar1;
  I2_Loc_SimpleJSON_JSONArray_o *pIVar2;
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar3;
  I2_Loc_SimpleJSON_JSONArray__get_Childs_d__13_Fields *pIVar4;
  I2_Loc_SimpleJSON_JSONArray__get_Childs_d__13_o *pIVar5;
  bool bVar6;
  undefined uVar7;
  I2_Loc_SimpleJSON_JSONArray__get_Childs_d__13_o *apIStackX_8 [2];
  undefined uStackX_18;
  I2_Loc_SimpleJSON_JSONArray__get_Childs_d__13_o **ppIStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int32_t iStack_18;
  int32_t iStack_14;
  Il2CppObject *pIStack_10;
  
  apIStackX_8[0] = __this;
  if (DAT_183443380 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<JSONNode>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<JSONNode>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_GetEnumerator__);
    DAT_183443380 = '\x01';
  }
  uStackX_18 = 0;
  ppIStack_28 = apIStackX_8;
  iVar1 = (apIStackX_8[0]->fields).__1__state;
  pIVar2 = (apIStackX_8[0]->fields).__4__this;
  if (iVar1 == 0) {
    (apIStackX_8[0]->fields).__1__state = -1;
    if (pIVar2 != (I2_Loc_SimpleJSON_JSONArray_o *)0x0) {
      __this_00 = (System_Collections_Generic_List_object__o *)(pIVar2->fields).m_List;
      if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
        System_Collections_Generic_List<object>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_20,__this_00,
                   (MethodInfo_1366290 *)
                   Method_System_Collections_Generic_List<JSONNode>_GetEnumerator__);
        *(undefined4 *)&(apIStackX_8[0]->fields).__7__wrap1.fields._list = uStack_20;
        *(undefined4 *)((longlong)&(apIStackX_8[0]->fields).__7__wrap1.fields._list + 4) = uStack_1c
        ;
        (apIStackX_8[0]->fields).__7__wrap1.fields._index = iStack_18;
        (apIStackX_8[0]->fields).__7__wrap1.fields._version = iStack_14;
        (apIStackX_8[0]->fields).__7__wrap1.fields._current =
             (I2_Loc_SimpleJSON_JSONNode_o *)pIStack_10;
        thunk_FUN_180331db0(&(apIStackX_8[0]->fields).__7__wrap1,0);
        goto LAB_1806e860d;
      }
      FUN_1802b5710();
    }
    FUN_1802b5710();
    FUN_1806d1ba0(&ppIStack_28);
    FUN_1802b1490();
    pcVar3 = (code *)swi(3);
    uVar7 = (*pcVar3)();
    return (bool)uVar7;
  }
  if (iVar1 != 1) {
    return false;
  }
LAB_1806e860d:
  (apIStackX_8[0]->fields).__1__state = -3;
  bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                    ((System_Collections_Generic_List_Enumerator_T__o *)
                     &(apIStackX_8[0]->fields).__7__wrap1,
                     (MethodInfo_10BF4A0 *)
                     Method_System_Collections_Generic_List_Enumerator<JSONNode>_MoveNext__);
  pIVar5 = apIStackX_8[0];
  if (bVar6) {
    (apIStackX_8[0]->fields).__2__current = (apIStackX_8[0]->fields).__7__wrap1.fields._current;
    thunk_FUN_180331db0(&(apIStackX_8[0]->fields).__2__current);
    (apIStackX_8[0]->fields).__1__state = 1;
    bVar6 = true;
  }
  else {
    if (DAT_183443381 == '\0') {
      FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<JSONNode>_Dispose__);
      DAT_183443381 = '\x01';
    }
    (pIVar5->fields).__1__state = -1;
    Mathk__Log__ICF1633((Il2CppObject *)&(pIVar5->fields).__7__wrap1,
                        Method_System_Collections_Generic_List_Enumerator<JSONNode>_Dispose__);
    pIVar4 = &apIStackX_8[0]->fields;
    (pIVar4->__7__wrap1).fields._list = (System_Collections_Generic_List_T__o *)0x0;
    (pIVar4->__7__wrap1).fields._index = 0;
    (pIVar4->__7__wrap1).fields._version = 0;
    (apIStackX_8[0]->fields).__7__wrap1.fields._current = (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
    bVar6 = false;
  }
  return bVar6;
}

/* ==================== JSONArray.<get_Childs>d__13 :: private void <>m__Finally1() { } | RVA 0x6E8860 | VA 0x1806E8860 | Ghidra 函数: I2.Loc.SimpleJSON.JSONArray.<get_Childs>d__13$$<>m__Finally1 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONArray_<get_Childs>d__13__<>m__Finally1
               (I2_Loc_SimpleJSON_JSONArray__get_Childs_d__13_o *__this,MethodInfo *method)

{
  if (DAT_183443381 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<JSONNode>_Dispose__);
    DAT_183443381 = '\x01';
  }
  (__this->fields).__1__state = -1;
  Mathk__Log__ICF1633((Il2CppObject *)&(__this->fields).__7__wrap1,
                      Method_System_Collections_Generic_List_Enumerator<JSONNode>_Dispose__);
  return;
}

/* ==================== JSONArray.<get_Childs>d__13 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x6E8790 | VA 0x1806E8790 | Ghidra 函数: I2.Loc.SimpleJSON.JSONArray.<get_Childs>d__13$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONArray_<get_Childs>d__13__System_Collections_IEnumerator_Reset
               (I2_Loc_SimpleJSON_JSONArray__get_Childs_d__13_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_I2_Loc_SimpleJSON_JSONArray_<get_Childs>d__13_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== JSONArray.<get_Childs>d__13 :: private IEnumerator<JSONNode> System.Collections.Generic.IEnumerable<I2.Loc.SimpleJSON.JSONNode>.GetEnumerator() { } | RVA 0x6E86F0 | VA 0x1806E86F0 | Ghidra 函数: I2.Loc.SimpleJSON.JSONArray.<get_Childs>d__13$$System.Collections.IEnumerable.GetEnumerator__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
I2_Loc_SimpleJSON_JSONArray_<get_Childs>d__13__System_Collections_IEnumerable_GetEnumerator__ICF2
          (I2_Loc_SimpleJSON_JSONArray__get_Childs_d__13_o *__this,MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  Il2CppObject *msg;
  
  if (DAT_183443382 == '\0') {
    FUN_1802b54c0();
    DAT_183443382 = '\x01';
  }
  if ((__this->fields).__1__state == -2) {
    iVar1 = (__this->fields).__l__initialThreadId;
    iVar2 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
    if (iVar1 == iVar2) {
      (__this->fields).__1__state = 0;
      return (System_Collections_IEnumerator_o *)__this;
    }
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONArray_<get_Childs>d__13_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  iVar2 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  *(int32_t *)&msg[2].klass = iVar2;
  msg[2].monitor = (__this->fields).__4__this;
  thunk_FUN_180331db0(&msg[2].monitor);
  return (System_Collections_IEnumerator_o *)msg;
}
