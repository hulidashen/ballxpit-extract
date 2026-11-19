/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== WeightedEnumList<T> :: public T get_Item(int i) { }  [泛型实例 WeightedEnumList<Int32Enum>.get_Item] | RVA 0xE0DE40 | VA 0x180E0DE40 | Ghidra 函数: WeightedEnumList<Int32Enum>$$get_Item ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t WeightedEnumList<Int32Enum>__get_Item
                  (WeightedEnumList_T__o *__this,int32_t i,MethodInfo_E0DE40 *method)

{
  System_Collections_Generic_List_T__o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  
  __this_00 = (__this->fields)._enumList;
  if (__this_00 != (System_Collections_Generic_List_T__o *)0x0) {
    iVar2 = System_Collections_Generic_List<int>__get_Item
                      ((System_Collections_Generic_List_int__o *)__this_00,i,
                       (MethodInfo_1382E30 *)
                       method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item);
    return iVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

/* ==================== WeightedEnumList<T> :: public T get_Item(int i) { }  [泛型实例 WeightedEnumList<__Il2CppFullySharedGenericType>.get_Item] | RVA 0xE0DE70 | VA 0x180E0DE70 | Ghidra 函数: WeightedEnumList<__Il2CppFullySharedGenericType>$$get_Item ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *
WeightedEnumList<__Il2CppFullySharedGenericType>__get_Item
          (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *__return_storage_ptr__,
          WeightedEnumList_T__o *__this,int32_t i,MethodInfo_E0DE70 *method)

{
  longlong lVar1;
  uint32_t uVar2;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUVar3;
  WeightedEnumList_T__c *pWVar4;
  MethodInfo *pMVar5;
  InvokerMethod pIVar6;
  Il2CppMethodPointer pIVar7;
  code *pcVar8;
  longlong lVar9;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar10;
  undefined4 in_register_00000084;
  undefined4 auStackX_10 [2];
  undefined8 auStack_60 [5];
  void *apvStack_38 [2];
  undefined4 *puStack_28;
  longlong lStack_20;
  
  uVar2 = (method->klass->rgctx_data->_3_T->_2).actualSize;
  auStack_60[0] = 0x180e0debd;
  lVar9 = FUN_1803442c0();
  pUVar3 = __return_storage_ptr__[1].klass;
  lVar9 = -lVar9;
  lVar1 = (longlong)&puStack_28 + lVar9;
  if (pUVar3 != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)0x0) {
    pWVar4 = method->klass;
    auStackX_10[0] = SUB84(__this,0);
    lStack_20 = lVar1;
    *(longlong *)((longlong)apvStack_38 + lVar9) = lVar1;
    puStack_28 = auStackX_10;
    pMVar5 = pWVar4->rgctx_data->_2_System_Collections_Generic_List_T__get_Item;
    pIVar6 = pMVar5->invoker_method;
    pIVar7 = method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item->
             methodPointer;
    *(undefined8 *)((longlong)auStack_60 + lVar9) = 0x180e0df0e;
    (*pIVar6)(pIVar7,pMVar5,pUVar3,&puStack_28,*(void **)((longlong)apvStack_38 + lVar9));
    *(undefined8 *)((longlong)auStack_60 + lVar9) = 0x180e0df1c;
    pUVar10 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)
              FUN_180377590(CONCAT44(in_register_00000084,i),lVar1,uVar2);
    return pUVar10;
  }
  *(undefined8 *)((longlong)auStack_60 + lVar9) = 0x180e0df32;
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  pUVar10 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)(*pcVar8)();
  return pUVar10;
}

/* ==================== WeightedEnumList<T> :: public void set_Item(int i, T value) { }  [泛型实例 WeightedEnumList<Int32Enum>.set_Item] | RVA 0xE0DF40 | VA 0x180E0DF40 | Ghidra 函数: WeightedEnumList<Int32Enum>$$set_Item ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeightedEnumList<Int32Enum>__set_Item
               (WeightedEnumList_T__o *__this,int32_t i,int32_t value,MethodInfo_E0DF40 *method)

{
  System_Collections_Generic_List_T__o *__this_00;
  code *pcVar1;
  
  __this_00 = (__this->fields)._enumList;
  if (__this_00 != (System_Collections_Generic_List_T__o *)0x0) {
    System_Collections_Generic_List<int>__set_Item
              ((System_Collections_Generic_List_int__o *)__this_00,i,value,
               (MethodInfo_13BDEC0 *)
               method->klass->rgctx_data->_4_System_Collections_Generic_List_T__set_Item);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== WeightedEnumList<T> :: public void set_Item(int i, T value) { }  [泛型实例 WeightedEnumList<__Il2CppFullySharedGenericType>.set_Item] | RVA 0xE0DF70 | VA 0x180E0DF70 | Ghidra 函数: WeightedEnumList<__Il2CppFullySharedGenericType>$$set_Item ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeightedEnumList<__Il2CppFullySharedGenericType>__set_Item
               (WeightedEnumList_T__o *__this,int32_t i,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value,
               MethodInfo_E0DF70 *method)

{
  System_Collections_Generic_List_T__o *pSVar1;
  WeightedEnumList_T__c *pWVar2;
  MethodInfo *pMVar3;
  InvokerMethod pIVar4;
  Il2CppMethodPointer pIVar5;
  code *pcVar6;
  longlong lVar7;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar8;
  int32_t aiStackX_10 [2];
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUStackX_18;
  undefined8 auStack_60 [5];
  void *apvStack_38 [2];
  int32_t *piStack_28;
  longlong *plStack_20;
  
  auStack_60[0] = 0x180e0dfc5;
  pUStackX_18 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)value;
  lVar7 = FUN_1803442c0();
  pSVar1 = (__this->fields)._enumList;
  lVar7 = -lVar7;
  plStack_20 = (longlong *)((longlong)apvStack_38 + lVar7 + 0x10);
  pUVar8 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)&pUStackX_18;
  if ((int)(method->klass->rgctx_data->_3_T->_1).byval_arg.bits < 0) {
    pUVar8 = value;
  }
  *(undefined8 *)((longlong)auStack_60 + lVar7) = 0x180e0dff4;
  FUN_180377590(plStack_20,pUVar8);
  if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
    if (-1 < (int)(method->klass->rgctx_data->_3_T->_1).byval_arg.bits) {
      plStack_20 = (longlong *)*plStack_20;
    }
    pWVar2 = method->klass;
    *(longlong **)((longlong)apvStack_38 + lVar7) = plStack_20;
    piStack_28 = aiStackX_10;
    pMVar3 = pWVar2->rgctx_data->_4_System_Collections_Generic_List_T__set_Item;
    pIVar4 = pMVar3->invoker_method;
    pIVar5 = method->klass->rgctx_data->_4_System_Collections_Generic_List_T__set_Item->
             methodPointer;
    *(undefined8 *)((longlong)auStack_60 + lVar7) = 0x180e0e058;
    aiStackX_10[0] = i;
    (*pIVar4)(pIVar5,pMVar3,pSVar1,apvStack_38 + 2,*(void **)((longlong)apvStack_38 + lVar7));
    return;
  }
  *(undefined8 *)((longlong)auStack_60 + lVar7) = 0x180e0e06e;
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== WeightedEnumList<T> :: public int get_Count() { }  [泛型实例 WeightedEnumList<Int32Enum>.get_Count] | RVA 0x4C6F40 | VA 0x1804C6F40 | Ghidra 函数: Cost$$get_Length__ICF19 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Cost__get_Length__ICF19(Cost_o *__this,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pSVar1 = (__this->fields).Num;
  if (pSVar1 != (System_Int32_array *)0x0) {
    return *(int32_t *)&pSVar1->max_length;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== WeightedEnumList<T> :: public int get_Count() { }  [泛型实例 WeightedEnumList<__Il2CppFullySharedGenericType>.get_Count] | RVA 0xD3A5D0 | VA 0x180D3A5D0 | Ghidra 函数: WeightedEnumList<__Il2CppFullySharedGenericType>$$get_Count__ICF7 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t WeightedEnumList<__Il2CppFullySharedGenericType>__get_Count__ICF7
                  (WeightedEnumList_T__o *__this,MethodInfo_D3A5D0 *method)

{
  System_Collections_Generic_List_T__o *pSVar1;
  MethodInfo *pMVar2;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  code *pcVar3;
  int32_t iVar4;
  
  pSVar1 = (__this->fields)._enumList;
  if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
    pMVar2 = method->klass->rgctx_data->_5_System_Collections_Generic_List_T__get_Count;
    UNRECOVERED_JUMPTABLE = pMVar2->methodPointer;
                    /* WARNING: Could not recover jumptable at 0x000180d3a5f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar4 = (*UNRECOVERED_JUMPTABLE)(pSVar1,pMVar2,UNRECOVERED_JUMPTABLE);
    return iVar4;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  iVar4 = (*pcVar3)();
  return iVar4;
}

/* ==================== WeightedEnumList<T> :: public void .ctor() { }  [泛型实例 WeightedEnumList<Int32Enum>..ctor] | RVA 0xE0DC80 | VA 0x180E0DC80 | Ghidra 函数: WeightedEnumList<Int32Enum>$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeightedEnumList<Int32Enum>___ctor(WeightedEnumList_T__o *__this,MethodInfo_E0DC80 *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Il2CppClass *pIVar4;
  System_Collections_Generic_List_T__o *__this_00;
  System_Collections_Generic_List_float__o *__this_01;
  uint uVar5;
  
  if (DAT_183445e19 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<float>_TypeInfo);
    DAT_183445e19 = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  pIVar4 = method->klass->rgctx_data->_1_System_Collections_Generic_List_T_;
  if (((pIVar4->_2).field_0x6d & 1) == 0) {
    pIVar4 = (Il2CppClass *)FUN_1802b2c50(pIVar4);
  }
  __this_00 = (System_Collections_Generic_List_T__o *)thunk_FUN_1802f0450(pIVar4);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)
             method->klass->rgctx_data->_6_System_Collections_Generic_List_T___ctor);
  (__this->fields)._enumList = __this_00;
  thunk_FUN_180331db0(&__this->fields,__this_00);
  __this_01 = (System_Collections_Generic_List_float__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<float>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_01,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<float>__ctor__);
  (__this->fields)._weightList = __this_01;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)&(__this->fields)._weightList >> 0xc);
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

/* ==================== WeightedEnumList<T> :: public void .ctor() { }  [泛型实例 WeightedEnumList<__Il2CppFullySharedGenericType>..ctor] | RVA 0xE0DD60 | VA 0x180E0DD60 | Ghidra 函数: WeightedEnumList<__Il2CppFullySharedGenericType>$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeightedEnumList<__Il2CppFullySharedGenericType>___ctor
               (WeightedEnumList_T__o *__this,MethodInfo_E0DD60 *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Il2CppClass *pIVar4;
  System_Collections_Generic_List_T__o *pSVar5;
  System_Collections_Generic_List_float__o *__this_00;
  uint uVar6;
  
  if (DAT_183445e1f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<float>_TypeInfo);
    DAT_183445e1f = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  pIVar4 = method->klass->rgctx_data->_1_System_Collections_Generic_List_T_;
  if (((pIVar4->_2).field_0x6d & 1) == 0) {
    pIVar4 = (Il2CppClass *)FUN_1802b2c50(pIVar4);
  }
  pSVar5 = (System_Collections_Generic_List_T__o *)thunk_FUN_1802f0450(pIVar4);
  (*method->klass->rgctx_data->_6_System_Collections_Generic_List_T___ctor->methodPointer)(pSVar5);
  (__this->fields)._enumList = pSVar5;
  thunk_FUN_180331db0(&__this->fields,pSVar5);
  __this_00 = (System_Collections_Generic_List_float__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<float>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<float>__ctor__);
  (__this->fields)._weightList = __this_00;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)&(__this->fields)._weightList >> 0xc);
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

/* ==================== WeightedEnumList<T> :: public void Add(T item, float weight) { }  [泛型实例 WeightedEnumList<Int32Enum>.Add] | RVA 0xE0CE30 | VA 0x180E0CE30 | Ghidra 函数: WeightedEnumList<Int32Enum>$$Add ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeightedEnumList<Int32Enum>__Add
               (WeightedEnumList_T__o *__this,int32_t item,float weight,MethodInfo_E0CE30 *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_T__o *__this_00;
  System_Object_array *pSVar3;
  MethodInfo *pMVar4;
  System_Collections_Generic_List_float__o *__this_01;
  System_Single_array *pSVar5;
  code *pcVar6;
  
  if (DAT_183445e1a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_Add__);
    DAT_183445e1a = '\x01';
  }
  __this_00 = (__this->fields)._enumList;
  if (__this_00 != (System_Collections_Generic_List_T__o *)0x0) {
    pSVar3 = (__this_00->fields)._items;
    pMVar4 = method->klass->rgctx_data->_7_System_Collections_Generic_List_T__Add;
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    if (pSVar3 == (System_Object_array *)0x0) goto LAB_180e0cf3d;
    uVar2 = (__this_00->fields)._size;
    if (uVar2 < *(uint *)&pSVar3->max_length) {
      (__this_00->fields)._size = uVar2 + 1;
      if (*(uint *)&pSVar3->max_length <= uVar2) goto LAB_180e0cf43;
      *(int32_t *)((longlong)pSVar3->m_Items + (longlong)(int)uVar2 * 4) = item;
    }
    else {
      System_Collections_Generic_List<Int32Enum>__AddWithResize
                (__this_00,item,(MethodInfo_13AF760 *)pMVar4->klass->rgctx_data[0xe].method);
    }
    pMVar4 = Method_System_Collections_Generic_List<float>_Add__;
    __this_01 = (__this->fields)._weightList;
    if (__this_01 != (System_Collections_Generic_List_float__o *)0x0) {
      piVar1 = &(__this_01->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar5 = (__this_01->fields)._items;
      if (pSVar5 != (System_Single_array *)0x0) {
        uVar2 = (__this_01->fields)._size;
        if (uVar2 < *(uint *)&pSVar5->max_length) {
          (__this_01->fields)._size = uVar2 + 1;
          if (*(uint *)&pSVar5->max_length <= uVar2) {
LAB_180e0cf43:
            FUN_1802b5700();
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
          pSVar5->m_Items[(int)uVar2] = weight;
        }
        else {
          System_Collections_Generic_List<float>__AddWithResize
                    (__this_01,weight,(MethodInfo_13F1DA0 *)pMVar4->klass->rgctx_data[0xe].method);
        }
        (__this->fields)._totalWeight = weight + (__this->fields)._totalWeight;
        return;
      }
    }
  }
LAB_180e0cf3d:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== WeightedEnumList<T> :: public void Add(T item, float weight) { }  [泛型实例 WeightedEnumList<__Il2CppFullySharedGenericType>.Add] | RVA 0xE0CF50 | VA 0x180E0CF50 | Ghidra 函数: WeightedEnumList<__Il2CppFullySharedGenericType>$$Add ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeightedEnumList<__Il2CppFullySharedGenericType>__Add
               (WeightedEnumList_T__o *__this,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *item,float weight,
               MethodInfo_E0CF50 *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_T__o *pSVar3;
  WeightedEnumList_T__c *pWVar4;
  MethodInfo *pMVar5;
  InvokerMethod pIVar6;
  Il2CppMethodPointer pIVar7;
  System_Collections_Generic_List_float__o *__this_00;
  System_Single_array *pSVar8;
  code *pcVar9;
  longlong lVar10;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar11;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUVar12;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUStackX_10;
  undefined8 auStack_60 [5];
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *apUStack_38 [2];
  undefined auStack_28 [16];
  
  pUStackX_10 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)item;
  if (DAT_183445e20 == '\0') {
    auStack_60[0] = 0x180e0cf94;
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_Add__);
    DAT_183445e20 = '\x01';
  }
  auStack_60[0] = 0x180e0cfcd;
  lVar10 = FUN_1803442c0();
  pSVar3 = (__this->fields)._enumList;
  lVar10 = -lVar10;
  pUVar12 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)(auStack_28 + lVar10);
  pUVar11 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)&pUStackX_10;
  if ((int)(method->klass->rgctx_data->_3_T->_1).byval_arg.bits < 0) {
    pUVar11 = item;
  }
  *(undefined8 *)((longlong)auStack_60 + lVar10) = 0x180e0cffc;
  FUN_180377590(pUVar12,pUVar11);
  if (pSVar3 != (System_Collections_Generic_List_T__o *)0x0) {
    if (-1 < (int)(method->klass->rgctx_data->_3_T->_1).byval_arg.bits) {
      pUVar12 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)(pUVar12->_1).image;
    }
    pWVar4 = method->klass;
    *(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c **)((longlong)apUStack_38 + lVar10) =
         pUVar12;
    pMVar5 = pWVar4->rgctx_data->_7_System_Collections_Generic_List_T__Add;
    pIVar6 = pMVar5->invoker_method;
    pIVar7 = pMVar5->methodPointer;
    *(undefined8 *)((longlong)auStack_60 + lVar10) = 0x180e0d049;
    pUStackX_10 = pUVar12;
    (*pIVar6)(pIVar7,pMVar5,pSVar3,&pUStackX_10,*(void **)((longlong)apUStack_38 + lVar10));
    pMVar5 = Method_System_Collections_Generic_List<float>_Add__;
    __this_00 = (__this->fields)._weightList;
    if (__this_00 != (System_Collections_Generic_List_float__o *)0x0) {
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar8 = (__this_00->fields)._items;
      if (pSVar8 != (System_Single_array *)0x0) {
        uVar2 = (__this_00->fields)._size;
        if (uVar2 < *(uint *)&pSVar8->max_length) {
          (__this_00->fields)._size = uVar2 + 1;
          if (*(uint *)&pSVar8->max_length <= uVar2) {
            *(undefined8 *)((longlong)auStack_60 + lVar10) = 0x180e0d0ca;
            FUN_1802b5700();
            pcVar9 = (code *)swi(3);
            (*pcVar9)();
            return;
          }
          pSVar8->m_Items[(int)uVar2] = weight;
        }
        else {
          pMVar5 = pMVar5->klass->rgctx_data[0xe].method;
          *(undefined8 *)((longlong)auStack_60 + lVar10) = 0x180e0d086;
          System_Collections_Generic_List<float>__AddWithResize
                    (__this_00,weight,(MethodInfo_13F1DA0 *)pMVar5);
        }
        (__this->fields)._totalWeight = weight + (__this->fields)._totalWeight;
        return;
      }
    }
  }
  *(undefined8 *)((longlong)auStack_60 + lVar10) = 0x180e0d0c4;
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
}

/* ==================== WeightedEnumList<T> :: public void Remove(T item) { }  [泛型实例 WeightedEnumList<Int32Enum>.Remove] | RVA 0xE0D810 | VA 0x180E0D810 | Ghidra 函数: WeightedEnumList<Int32Enum>$$Remove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeightedEnumList<Int32Enum>__Remove
               (WeightedEnumList_T__o *__this,int32_t item,MethodInfo_E0D810 *method)

{
  float fVar1;
  System_Collections_Generic_List_T__o *pSVar2;
  MethodInfo *pMVar3;
  System_Collections_Generic_List_float__o *pSVar4;
  code *pcVar5;
  int32_t index;
  float fVar6;
  
  pSVar2 = (__this->fields)._enumList;
  if (pSVar2 != (System_Collections_Generic_List_T__o *)0x0) {
    index = System_Collections_Generic_List<Int32Enum>__IndexOf
                      (pSVar2,item,
                       (MethodInfo_13B2710 *)
                       method->klass->rgctx_data->_8_System_Collections_Generic_List_T__IndexOf);
    if (index < 0) {
      return;
    }
    pMVar3 = method->klass->rgctx_data->_9_WeightedEnumList_T__RemoveAt;
    if (DAT_183445e1b == '\0') {
      FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_RemoveAt__);
      FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_get_Item__);
      DAT_183445e1b = '\x01';
    }
    pSVar2 = (__this->fields)._enumList;
    if (pSVar2 != (System_Collections_Generic_List_T__o *)0x0) {
      System_Collections_Generic_List<int>__RemoveAt
                ((System_Collections_Generic_List_int__o *)pSVar2,index,
                 (MethodInfo_135A030 *)pMVar3->klass->rgctx_data[10].method);
      pSVar4 = (__this->fields)._weightList;
      fVar1 = (__this->fields)._totalWeight;
      if (pSVar4 != (System_Collections_Generic_List_float__o *)0x0) {
        fVar6 = System_Collections_Generic_List<float>__get_Item
                          (pSVar4,index,
                           (MethodInfo_1400A30 *)
                           Method_System_Collections_Generic_List<float>_get_Item__);
        pSVar4 = (__this->fields)._weightList;
        (__this->fields)._totalWeight = fVar1 - fVar6;
        if (pSVar4 != (System_Collections_Generic_List_float__o *)0x0) {
          System_Collections_Generic_List<int>__RemoveAt
                    ((System_Collections_Generic_List_int__o *)pSVar4,index,
                     (MethodInfo_135A030 *)Method_System_Collections_Generic_List<float>_RemoveAt__)
          ;
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== WeightedEnumList<T> :: public void Remove(T item) { }  [泛型实例 WeightedEnumList<__Il2CppFullySharedGenericType>.Remove] | RVA 0xE0D910 | VA 0x180E0D910 | Ghidra 函数: WeightedEnumList<__Il2CppFullySharedGenericType>$$Remove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeightedEnumList<__Il2CppFullySharedGenericType>__Remove
               (WeightedEnumList_T__o *__this,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *item,
               MethodInfo_E0D910 *method)

{
  System_Collections_Generic_List_T__o *pSVar1;
  WeightedEnumList_T__c *pWVar2;
  MethodInfo *pMVar3;
  InvokerMethod pIVar4;
  Il2CppMethodPointer pIVar5;
  code *pcVar6;
  longlong lVar7;
  WeightedEnumList_T__o *pWVar8;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar9;
  void **ppvStackX_8;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUStackX_10;
  undefined8 auStack_60 [5];
  void *apvStack_38 [2];
  
  auStack_60[0] = 0x180e0d964;
  pWVar8 = __this;
  pUStackX_10 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)item;
  lVar7 = FUN_1803442c0();
  pSVar1 = (pWVar8->fields)._enumList;
  lVar7 = -lVar7;
  ppvStackX_8 = (void **)(&stack0xffffffffffffffd8 + lVar7);
  pUVar9 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)&pUStackX_10;
  if ((int)(method->klass->rgctx_data->_3_T->_1).byval_arg.bits < 0) {
    pUVar9 = item;
  }
  *(undefined8 *)((longlong)auStack_60 + lVar7) = 0x180e0d993;
  FUN_180377590(ppvStackX_8,pUVar9);
  if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
    if (-1 < (int)(method->klass->rgctx_data->_3_T->_1).byval_arg.bits) {
      ppvStackX_8 = (void **)*ppvStackX_8;
    }
    pWVar2 = method->klass;
    *(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c ***)((longlong)apvStack_38 + lVar7) =
         &pUStackX_10;
    pMVar3 = pWVar2->rgctx_data->_8_System_Collections_Generic_List_T__IndexOf;
    pIVar4 = pMVar3->invoker_method;
    pIVar5 = pMVar3->methodPointer;
    *(undefined8 *)((longlong)auStack_60 + lVar7) = 0x180e0d9e0;
    (*pIVar4)(pIVar5,pMVar3,pSVar1,&ppvStackX_8,*(void **)((longlong)apvStack_38 + lVar7));
    if (-1 < (int)pUStackX_10) {
      pIVar5 = method->klass->rgctx_data->_9_WeightedEnumList_T__RemoveAt->methodPointer;
      *(undefined8 *)((longlong)auStack_60 + lVar7) = 0x180e0d9fe;
      (*pIVar5)(__this);
    }
    return;
  }
  *(undefined8 *)((longlong)auStack_60 + lVar7) = 0x180e0da12;
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== WeightedEnumList<T> :: public void RemoveAt(int idx) { }  [泛型实例 WeightedEnumList<Int32Enum>.RemoveAt] | RVA 0xE0D690 | VA 0x180E0D690 | Ghidra 函数: WeightedEnumList<Int32Enum>$$RemoveAt ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeightedEnumList<Int32Enum>__RemoveAt
               (WeightedEnumList_T__o *__this,int32_t idx,MethodInfo_E0D690 *method)

{
  float fVar1;
  System_Collections_Generic_List_T__o *__this_00;
  System_Collections_Generic_List_float__o *pSVar2;
  code *pcVar3;
  float fVar4;
  
  if (DAT_183445e1b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_get_Item__);
    DAT_183445e1b = '\x01';
  }
  __this_00 = (__this->fields)._enumList;
  if (__this_00 != (System_Collections_Generic_List_T__o *)0x0) {
    System_Collections_Generic_List<int>__RemoveAt
              ((System_Collections_Generic_List_int__o *)__this_00,idx,
               (MethodInfo_135A030 *)
               method->klass->rgctx_data->_10_System_Collections_Generic_List_T__RemoveAt);
    pSVar2 = (__this->fields)._weightList;
    fVar1 = (__this->fields)._totalWeight;
    if (pSVar2 != (System_Collections_Generic_List_float__o *)0x0) {
      fVar4 = System_Collections_Generic_List<float>__get_Item
                        (pSVar2,idx,
                         (MethodInfo_1400A30 *)
                         Method_System_Collections_Generic_List<float>_get_Item__);
      pSVar2 = (__this->fields)._weightList;
      (__this->fields)._totalWeight = fVar1 - fVar4;
      if (pSVar2 != (System_Collections_Generic_List_float__o *)0x0) {
        System_Collections_Generic_List<int>__RemoveAt
                  ((System_Collections_Generic_List_int__o *)pSVar2,idx,
                   (MethodInfo_135A030 *)Method_System_Collections_Generic_List<float>_RemoveAt__);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== WeightedEnumList<T> :: public void RemoveAt(int idx) { }  [泛型实例 WeightedEnumList<__Il2CppFullySharedGenericType>.RemoveAt] | RVA 0xE0D750 | VA 0x180E0D750 | Ghidra 函数: WeightedEnumList<__Il2CppFullySharedGenericType>$$RemoveAt ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeightedEnumList<__Il2CppFullySharedGenericType>__RemoveAt
               (WeightedEnumList_T__o *__this,int32_t idx,MethodInfo_E0D750 *method)

{
  float fVar1;
  System_Collections_Generic_List_T__o *pSVar2;
  System_Collections_Generic_List_float__o *pSVar3;
  code *pcVar4;
  float fVar5;
  
  if (DAT_183445e21 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_get_Item__);
    DAT_183445e21 = '\x01';
  }
  pSVar2 = (__this->fields)._enumList;
  if (pSVar2 != (System_Collections_Generic_List_T__o *)0x0) {
    (*method->klass->rgctx_data->_10_System_Collections_Generic_List_T__RemoveAt->methodPointer)
              (pSVar2,(ulonglong)(uint)idx);
    pSVar3 = (__this->fields)._weightList;
    fVar1 = (__this->fields)._totalWeight;
    if (pSVar3 != (System_Collections_Generic_List_float__o *)0x0) {
      fVar5 = System_Collections_Generic_List<float>__get_Item
                        (pSVar3,idx,
                         (MethodInfo_1400A30 *)
                         Method_System_Collections_Generic_List<float>_get_Item__);
      pSVar3 = (__this->fields)._weightList;
      (__this->fields)._totalWeight = fVar1 - fVar5;
      if (pSVar3 != (System_Collections_Generic_List_float__o *)0x0) {
        System_Collections_Generic_List<int>__RemoveAt
                  ((System_Collections_Generic_List_int__o *)pSVar3,idx,
                   (MethodInfo_135A030 *)Method_System_Collections_Generic_List<float>_RemoveAt__);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== WeightedEnumList<T> :: public void SetWeight(T item, float weight) { }  [泛型实例 WeightedEnumList<Int32Enum>.SetWeight] | RVA 0xE0DA20 | VA 0x180E0DA20 | Ghidra 函数: WeightedEnumList<Int32Enum>$$SetWeight ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeightedEnumList<Int32Enum>__SetWeight
               (WeightedEnumList_T__o *__this,int32_t item,float weight,MethodInfo_E0DA20 *method)

{
  float fVar1;
  System_Collections_Generic_List_T__o *__this_00;
  System_Collections_Generic_List_float__o *pSVar2;
  code *pcVar3;
  int32_t index;
  float fVar4;
  
  if (DAT_183445e1c == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_set_Item__);
    DAT_183445e1c = '\x01';
  }
  __this_00 = (__this->fields)._enumList;
  if (__this_00 != (System_Collections_Generic_List_T__o *)0x0) {
    index = System_Collections_Generic_List<Int32Enum>__IndexOf
                      (__this_00,item,
                       (MethodInfo_13B2710 *)
                       method->klass->rgctx_data->_8_System_Collections_Generic_List_T__IndexOf);
    if (index < 0) {
      return;
    }
    pSVar2 = (__this->fields)._weightList;
    fVar1 = (__this->fields)._totalWeight;
    if (pSVar2 != (System_Collections_Generic_List_float__o *)0x0) {
      fVar4 = System_Collections_Generic_List<float>__get_Item
                        (pSVar2,index,
                         (MethodInfo_1400A30 *)
                         Method_System_Collections_Generic_List<float>_get_Item__);
      pSVar2 = (__this->fields)._weightList;
      (__this->fields)._totalWeight = (weight - fVar4) + fVar1;
      if (pSVar2 != (System_Collections_Generic_List_float__o *)0x0) {
        System_Collections_Generic_List<float>__set_Item
                  (pSVar2,index,weight,
                   (MethodInfo_1400C00 *)Method_System_Collections_Generic_List<float>_set_Item__);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== WeightedEnumList<T> :: public void SetWeight(T item, float weight) { }  [泛型实例 WeightedEnumList<__Il2CppFullySharedGenericType>.SetWeight] | RVA 0xE0DB00 | VA 0x180E0DB00 | Ghidra 函数: WeightedEnumList<__Il2CppFullySharedGenericType>$$SetWeight ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeightedEnumList<__Il2CppFullySharedGenericType>__SetWeight
               (WeightedEnumList_T__o *__this,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *item,float weight,
               MethodInfo_E0DB00 *method)

{
  float fVar1;
  System_Collections_Generic_List_T__o *pSVar2;
  WeightedEnumList_T__c *pWVar3;
  MethodInfo *pMVar4;
  InvokerMethod pIVar5;
  Il2CppMethodPointer pIVar6;
  System_Collections_Generic_List_float__o *pSVar7;
  code *pcVar8;
  int index;
  longlong lVar9;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar10;
  void **ppvVar11;
  float fVar12;
  void **ppvStackX_8;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUStackX_10;
  undefined8 auStack_80 [5];
  void *apvStack_58 [6];
  
  pUStackX_10 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)item;
  if (DAT_183445e22 == '\0') {
    auStack_80[0] = 0x180e0db42;
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_get_Item__);
    auStack_80[0] = 0x180e0db4e;
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_set_Item__);
    DAT_183445e22 = '\x01';
  }
  auStack_80[0] = 0x180e0db87;
  lVar9 = FUN_1803442c0();
  pSVar2 = (__this->fields)._enumList;
  lVar9 = -lVar9;
  ppvVar11 = (void **)((longlong)apvStack_58 + lVar9 + 0x10);
  pUVar10 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)&pUStackX_10;
  if ((int)(method->klass->rgctx_data->_3_T->_1).byval_arg.bits < 0) {
    pUVar10 = item;
  }
  *(undefined8 *)((longlong)auStack_80 + lVar9) = 0x180e0dbb6;
  FUN_180377590(ppvVar11,pUVar10);
  if (pSVar2 != (System_Collections_Generic_List_T__o *)0x0) {
    if (-1 < (int)(method->klass->rgctx_data->_3_T->_1).byval_arg.bits) {
      ppvVar11 = (void **)*ppvVar11;
    }
    pWVar3 = method->klass;
    *(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c ***)((longlong)apvStack_58 + lVar9) =
         &pUStackX_10;
    pMVar4 = pWVar3->rgctx_data->_8_System_Collections_Generic_List_T__IndexOf;
    pIVar5 = pMVar4->invoker_method;
    pIVar6 = pMVar4->methodPointer;
    *(undefined8 *)((longlong)auStack_80 + lVar9) = 0x180e0dc07;
    ppvStackX_8 = ppvVar11;
    (*pIVar5)(pIVar6,pMVar4,pSVar2,&ppvStackX_8,*(void **)((longlong)apvStack_58 + lVar9));
    index = (int)pUStackX_10;
    if ((int)pUStackX_10 < 0) {
      return;
    }
    pSVar7 = (__this->fields)._weightList;
    fVar1 = (__this->fields)._totalWeight;
    if (pSVar7 != (System_Collections_Generic_List_float__o *)0x0) {
      *(undefined8 *)((longlong)auStack_80 + lVar9) = 0x180e0dc2a;
      fVar12 = System_Collections_Generic_List<float>__get_Item
                         (pSVar7,(int)pUStackX_10,
                          (MethodInfo_1400A30 *)
                          Method_System_Collections_Generic_List<float>_get_Item__);
      pSVar7 = (__this->fields)._weightList;
      (__this->fields)._totalWeight = (weight - fVar12) + fVar1;
      if (pSVar7 != (System_Collections_Generic_List_float__o *)0x0) {
        *(undefined8 *)((longlong)auStack_80 + lVar9) = 0x180e0dc54;
        System_Collections_Generic_List<float>__set_Item
                  (pSVar7,index,weight,
                   (MethodInfo_1400C00 *)Method_System_Collections_Generic_List<float>_set_Item__);
        return;
      }
    }
  }
  *(undefined8 *)((longlong)auStack_80 + lVar9) = 0x180e0dc71;
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== WeightedEnumList<T> :: public int PickRandomIdx(Random rnd) { }  [泛型实例 WeightedEnumList<Int32Enum>.PickRandomIdx] | RVA 0xE0D210 | VA 0x180E0D210 | Ghidra 函数: WeightedEnumList<Int32Enum>$$PickRandomIdx ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t WeightedEnumList<Int32Enum>__PickRandomIdx
                  (WeightedEnumList_T__o *__this,System_Random_o *rnd,MethodInfo_E0D210 *method)

{
  System_Collections_Generic_List_T__o *pSVar1;
  System_Collections_Generic_List_float__o *pSVar2;
  code *pcVar3;
  int32_t iVar4;
  int index;
  float fVar5;
  float fVar6;
  
  if (DAT_183445e1d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_get_Item__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&System_Random_TypeInfo);
    DAT_183445e1d = '\x01';
  }
  if (rnd == (System_Random_o *)0x0) {
    rnd = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
    System_Random___ctor(rnd,(MethodInfo *)0x0);
  }
  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  fVar5 = Mathk__RandomValue(rnd,(MethodInfo *)0x0);
  index = 0;
  fVar5 = fVar5 * (__this->fields)._totalWeight;
  pSVar1 = (__this->fields)._enumList;
  while (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return 0;
    }
    pSVar2 = (__this->fields)._weightList;
    if (pSVar2 == (System_Collections_Generic_List_float__o *)0x0) break;
    fVar6 = System_Collections_Generic_List<float>__get_Item
                      (pSVar2,index,
                       (MethodInfo_1400A30 *)
                       Method_System_Collections_Generic_List<float>_get_Item__);
    if (fVar5 < fVar6) {
      return index;
    }
    pSVar2 = (__this->fields)._weightList;
    if (pSVar2 == (System_Collections_Generic_List_float__o *)0x0) break;
    fVar6 = System_Collections_Generic_List<float>__get_Item
                      (pSVar2,index,
                       (MethodInfo_1400A30 *)
                       Method_System_Collections_Generic_List<float>_get_Item__);
    fVar5 = fVar5 - fVar6;
    index = index + 1;
    pSVar1 = (__this->fields)._enumList;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  iVar4 = (*pcVar3)();
  return iVar4;
}

/* ==================== WeightedEnumList<T> :: public int PickRandomIdx(Random rnd) { }  [泛型实例 WeightedEnumList<__Il2CppFullySharedGenericType>.PickRandomIdx] | RVA 0xE0D0D0 | VA 0x180E0D0D0 | Ghidra 函数: WeightedEnumList<__Il2CppFullySharedGenericType>$$PickRandomIdx ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t WeightedEnumList<__Il2CppFullySharedGenericType>__PickRandomIdx
                  (WeightedEnumList_T__o *__this,System_Random_o *rnd,MethodInfo_E0D0D0 *method)

{
  System_Collections_Generic_List_T__o *pSVar1;
  MethodInfo *pMVar2;
  System_Collections_Generic_List_float__o *pSVar3;
  code *pcVar4;
  int iVar5;
  int32_t iVar6;
  int index;
  float fVar7;
  float fVar8;
  
  if (DAT_183445e23 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_get_Item__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&System_Random_TypeInfo);
    DAT_183445e23 = '\x01';
  }
  if (rnd == (System_Random_o *)0x0) {
    rnd = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
    System_Random___ctor(rnd,(MethodInfo *)0x0);
  }
  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  fVar7 = Mathk__RandomValue(rnd,(MethodInfo *)0x0);
  index = 0;
  fVar7 = fVar7 * (__this->fields)._totalWeight;
  pSVar1 = (__this->fields)._enumList;
  while (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
    pMVar2 = method->klass->rgctx_data->_5_System_Collections_Generic_List_T__get_Count;
    iVar5 = (*pMVar2->methodPointer)(pSVar1,pMVar2);
    if (iVar5 <= index) {
      return 0;
    }
    pSVar3 = (__this->fields)._weightList;
    if (pSVar3 == (System_Collections_Generic_List_float__o *)0x0) break;
    fVar8 = System_Collections_Generic_List<float>__get_Item
                      (pSVar3,index,
                       (MethodInfo_1400A30 *)
                       Method_System_Collections_Generic_List<float>_get_Item__);
    if (fVar7 < fVar8) {
      return index;
    }
    pSVar3 = (__this->fields)._weightList;
    if (pSVar3 == (System_Collections_Generic_List_float__o *)0x0) break;
    fVar8 = System_Collections_Generic_List<float>__get_Item
                      (pSVar3,index,
                       (MethodInfo_1400A30 *)
                       Method_System_Collections_Generic_List<float>_get_Item__);
    fVar7 = fVar7 - fVar8;
    index = index + 1;
    pSVar1 = (__this->fields)._enumList;
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  iVar6 = (*pcVar4)();
  return iVar6;
}

/* ==================== WeightedEnumList<T> :: public T PickRandomItem(Random rnd) { }  [泛型实例 WeightedEnumList<Int32Enum>.PickRandomItem] | RVA 0xE0D330 | VA 0x180E0D330 | Ghidra 函数: WeightedEnumList<Int32Enum>$$PickRandomItem ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t WeightedEnumList<Int32Enum>__PickRandomItem
                  (WeightedEnumList_T__o *__this,System_Random_o *rnd,MethodInfo_E0D330 *method)

{
  System_Collections_Generic_List_T__o *pSVar1;
  System_Collections_Generic_List_float__o *pSVar2;
  code *pcVar3;
  int32_t iVar4;
  int index;
  float fVar5;
  float fVar6;
  
  if (DAT_183445e1e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_get_Item__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&System_Random_TypeInfo);
    DAT_183445e1e = '\x01';
  }
  if (rnd == (System_Random_o *)0x0) {
    rnd = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
    System_Random___ctor(rnd,(MethodInfo *)0x0);
  }
  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  fVar5 = Mathk__RandomValue(rnd,(MethodInfo *)0x0);
  pSVar1 = (__this->fields)._enumList;
  index = 0;
  fVar5 = fVar5 * (__this->fields)._totalWeight;
  do {
    if (pSVar1 == (System_Collections_Generic_List_T__o *)0x0) {
LAB_180e0d45a:
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      iVar4 = (*pcVar3)();
      return iVar4;
    }
    if ((pSVar1->fields)._size <= index) {
      return 0;
    }
    pSVar2 = (__this->fields)._weightList;
    if (pSVar2 == (System_Collections_Generic_List_float__o *)0x0) goto LAB_180e0d45a;
    fVar6 = System_Collections_Generic_List<float>__get_Item
                      (pSVar2,index,
                       (MethodInfo_1400A30 *)
                       Method_System_Collections_Generic_List<float>_get_Item__);
    if (fVar5 < fVar6) {
      pSVar1 = (__this->fields)._enumList;
      if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
        iVar4 = System_Collections_Generic_List<int>__get_Item
                          ((System_Collections_Generic_List_int__o *)pSVar1,index,
                           (MethodInfo_1382E30 *)
                           method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item
                          );
        return iVar4;
      }
      goto LAB_180e0d45a;
    }
    pSVar2 = (__this->fields)._weightList;
    if (pSVar2 == (System_Collections_Generic_List_float__o *)0x0) goto LAB_180e0d45a;
    fVar6 = System_Collections_Generic_List<float>__get_Item
                      (pSVar2,index,
                       (MethodInfo_1400A30 *)
                       Method_System_Collections_Generic_List<float>_get_Item__);
    pSVar1 = (__this->fields)._enumList;
    fVar5 = fVar5 - fVar6;
    index = index + 1;
  } while( true );
}

/* ==================== WeightedEnumList<T> :: public T PickRandomItem(Random rnd) { }  [泛型实例 WeightedEnumList<__Il2CppFullySharedGenericType>.PickRandomItem] | RVA 0xE0D460 | VA 0x180E0D460 | Ghidra 函数: WeightedEnumList<__Il2CppFullySharedGenericType>$$PickRandomItem ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *
WeightedEnumList<__Il2CppFullySharedGenericType>__PickRandomItem
          (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *__return_storage_ptr__,
          WeightedEnumList_T__o *__this,System_Random_o *rnd,MethodInfo_E0D460 *method)

{
  longlong lVar1;
  longlong lVar2;
  uint32_t uVar3;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUVar4;
  MethodInfo *pMVar5;
  Il2CppMethodPointer pIVar6;
  System_Collections_Generic_List_float__o *pSVar7;
  WeightedEnumList_T__c *pWVar8;
  InvokerMethod pIVar9;
  code *pcVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar14;
  int index;
  float fVar15;
  float fVar16;
  int aiStackX_8 [2];
  undefined8 auStack_90 [5];
  void *apvStack_68 [2];
  int *piStack_58;
  longlong lStack_50;
  
  if (DAT_183445e24 == '\0') {
    auStack_90[0] = 0x180e0d49f;
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_get_Item__);
    auStack_90[0] = 0x180e0d4ab;
    FUN_1802b54c0(&Mathk_TypeInfo);
    auStack_90[0] = 0x180e0d4b7;
    FUN_1802b54c0(&System_Random_TypeInfo);
    DAT_183445e24 = '\x01';
  }
  uVar3 = (method->klass->rgctx_data->_3_T->_2).actualSize;
  auStack_90[0] = 0x180e0d4f2;
  lVar12 = FUN_1803442c0(0xffffffffffffff0);
  lVar12 = -lVar12;
  lVar1 = (longlong)&piStack_58 + lVar12;
  *(undefined8 *)((longlong)auStack_90 + lVar12) = 0x180e0d50f;
  lVar13 = FUN_1803442c0();
  lVar13 = -lVar13;
  lVar2 = (longlong)&piStack_58 + lVar13 + lVar12;
  *(undefined8 *)((longlong)auStack_90 + lVar13 + lVar12) = 0x180e0d524;
  FUN_1803771d0(lVar2,0,uVar3);
  if (__this == (WeightedEnumList_T__o *)0x0) {
    *(undefined8 *)((longlong)auStack_90 + lVar13 + lVar12) = 0x180e0d535;
    __this = (WeightedEnumList_T__o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
    *(undefined8 *)((longlong)auStack_90 + lVar13 + lVar12) = 0x180e0d542;
    System_Random___ctor((System_Random_o *)__this,(MethodInfo *)0x0);
  }
  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
    *(undefined8 *)((longlong)auStack_90 + lVar13 + lVar12) = 0x180e0d557;
    il2cpp_runtime_class_init();
  }
  *(undefined8 *)((longlong)auStack_90 + lVar13 + lVar12) = 0x180e0d561;
  fVar15 = Mathk__RandomValue((System_Random_o *)__this,(MethodInfo *)0x0);
  pUVar4 = __return_storage_ptr__[1].klass;
  index = 0;
  fVar15 = fVar15 * *(float *)&__return_storage_ptr__[2].klass;
  do {
    if (pUVar4 == (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)0x0) {
LAB_180e0d684:
      *(undefined8 *)((longlong)auStack_90 + lVar13 + lVar12) = 0x180e0d689;
      FUN_1802b5710();
      pcVar10 = (code *)swi(3);
      pUVar14 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)(*pcVar10)();
      return pUVar14;
    }
    pMVar5 = method->klass->rgctx_data->_5_System_Collections_Generic_List_T__get_Count;
    pIVar6 = pMVar5->methodPointer;
    *(undefined8 *)((longlong)auStack_90 + lVar13 + lVar12) = 0x180e0d598;
    iVar11 = (*pIVar6)(pUVar4,pMVar5);
    if (iVar11 <= index) {
      *(undefined8 *)((longlong)auStack_90 + lVar13 + lVar12) = 0x180e0d674;
      FUN_1803771d0(lVar2,0,uVar3);
      *(undefined8 *)((longlong)auStack_90 + lVar13 + lVar12) = 0x180e0d682;
      FUN_180377590(lVar1,lVar2,uVar3);
LAB_180e0d640:
      *(undefined8 *)((longlong)auStack_90 + lVar13 + lVar12) = 0x180e0d64f;
      pUVar14 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)
                FUN_180377590(rnd,lVar1,uVar3);
      return pUVar14;
    }
    pSVar7 = (System_Collections_Generic_List_float__o *)__return_storage_ptr__[1].monitor;
    if (pSVar7 == (System_Collections_Generic_List_float__o *)0x0) goto LAB_180e0d684;
    *(undefined8 *)((longlong)auStack_90 + lVar13 + lVar12) = 0x180e0d5bc;
    fVar16 = System_Collections_Generic_List<float>__get_Item
                       (pSVar7,index,
                        (MethodInfo_1400A30 *)
                        Method_System_Collections_Generic_List<float>_get_Item__);
    if (fVar15 < fVar16) {
      pUVar4 = __return_storage_ptr__[1].klass;
      if (pUVar4 != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)0x0) {
        pWVar8 = method->klass;
        lStack_50 = lVar1;
        *(longlong *)((longlong)apvStack_68 + lVar13 + lVar12) = lVar1;
        piStack_58 = aiStackX_8;
        pMVar5 = pWVar8->rgctx_data->_2_System_Collections_Generic_List_T__get_Item;
        pIVar9 = pMVar5->invoker_method;
        pIVar6 = method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item->
                 methodPointer;
        *(undefined8 *)((longlong)auStack_90 + lVar13 + lVar12) = 0x180e0d640;
        aiStackX_8[0] = index;
        (*pIVar9)(pIVar6,pMVar5,pUVar4,&piStack_58,
                  *(void **)((longlong)apvStack_68 + lVar13 + lVar12));
        goto LAB_180e0d640;
      }
      goto LAB_180e0d684;
    }
    pSVar7 = (System_Collections_Generic_List_float__o *)__return_storage_ptr__[1].monitor;
    if (pSVar7 == (System_Collections_Generic_List_float__o *)0x0) goto LAB_180e0d684;
    *(undefined8 *)((longlong)auStack_90 + lVar13 + lVar12) = 0x180e0d5dc;
    fVar16 = System_Collections_Generic_List<float>__get_Item
                       (pSVar7,index,
                        (MethodInfo_1400A30 *)
                        Method_System_Collections_Generic_List<float>_get_Item__);
    pUVar4 = __return_storage_ptr__[1].klass;
    fVar15 = fVar15 - fVar16;
    index = index + 1;
  } while( true );
}
