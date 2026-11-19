/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ObjectPool<T> :: public T get_Item(int i) { }  [泛型实例 ObjectPool<object>.get_Item] | RVA 0xAEC140 | VA 0x180AEC140 | Ghidra 函数: FastPool<object>$$get_Item__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
FastPool<object>__get_Item__ICF3(FastPool_T__o *__this,int32_t i,MethodInfo_AEC140 *method)

{
  System_Collections_Generic_List_T__o *__this_00;
  code *pcVar1;
  Il2CppObject *pIVar2;
  
  __this_00 = (__this->fields).ActiveObjs;
  if (__this_00 != (System_Collections_Generic_List_T__o *)0x0) {
    pIVar2 = (Il2CppObject *)
             System_Collections_Generic_List<long>__get_Item__ICF2
                       ((System_Collections_Generic_List_long__o *)__this_00,i,
                        (MethodInfo_1370710 *)
                        method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item);
    return pIVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pIVar2 = (Il2CppObject *)(*pcVar1)();
  return pIVar2;
}

/* ==================== ObjectPool<T> :: public void set_Item(int i, T value) { }  [泛型实例 ObjectPool<object>.set_Item] | RVA 0xAEC190 | VA 0x180AEC190 | Ghidra 函数: FastPool<object>$$set_Item__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FastPool<object>__set_Item__ICF3
               (FastPool_T__o *__this,int32_t i,Il2CppObject *value,MethodInfo_AEC190 *method)

{
  System_Collections_Generic_List_T__o *__this_00;
  code *pcVar1;
  
  __this_00 = (__this->fields).ActiveObjs;
  if (__this_00 != (System_Collections_Generic_List_T__o *)0x0) {
    System_Collections_Generic_List<object>__set_Item
              ((System_Collections_Generic_List_object__o *)__this_00,i,value,
               (MethodInfo_13DEB00 *)
               method->klass->rgctx_data->_4_System_Collections_Generic_List_T__set_Item);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ObjectPool<T> :: public int get_Count() { }  [泛型实例 ObjectPool<object>.get_Count] | RVA 0xAEC120 | VA 0x180AEC120 | Ghidra 函数: FastPool<object>$$get_Count__ICF9 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FastPool<object>__get_Count__ICF9(FastPool_T__o *__this,MethodInfo_AEC120 *method)

{
  System_Collections_Generic_List_T__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pSVar1 = (__this->fields).ActiveObjs;
  if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
    return (pSVar1->fields)._size;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== ObjectPool<T> :: public void .ctor(T prefab) { }  [泛型实例 ObjectPool<object>..ctor] | RVA 0xAEB880 | VA 0x180AEB880 | Ghidra 函数: ObjectPool<object>$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObjectPool<object>___ctor
               (ObjectPool_T__o *__this,Il2CppObject *prefab,MethodInfo_AEB880 *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Il2CppClass *pIVar4;
  System_Collections_Generic_List_T__o *pSVar5;
  uint uVar6;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).Prefab = prefab;
  thunk_FUN_180331db0(&__this->fields,prefab);
  pIVar4 = method->klass->rgctx_data->_1_System_Collections_Generic_List_T_;
  if (((pIVar4->_2).field_0x6d & 1) == 0) {
    pIVar4 = (Il2CppClass *)FUN_1802b2c50(pIVar4);
  }
  pSVar5 = (System_Collections_Generic_List_T__o *)thunk_FUN_1802f0450(pIVar4);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar5,
             (MethodInfo_1351510 *)
             method->klass->rgctx_data->_6_System_Collections_Generic_List_T___ctor);
  (__this->fields).ActiveObjs = pSVar5;
  thunk_FUN_180331db0(&(__this->fields).ActiveObjs,pSVar5);
  pIVar4 = method->klass->rgctx_data->_1_System_Collections_Generic_List_T_;
  if (((pIVar4->_2).field_0x6d & 1) == 0) {
    pIVar4 = (Il2CppClass *)FUN_1802b2c50(pIVar4);
  }
  pSVar5 = (System_Collections_Generic_List_T__o *)thunk_FUN_1802f0450(pIVar4);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar5,
             (MethodInfo_1351510 *)
             method->klass->rgctx_data->_6_System_Collections_Generic_List_T___ctor);
  (__this->fields).Pool = pSVar5;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)&(__this->fields).Pool >> 0xc);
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

/* ==================== ObjectPool<T> :: public T Get(Transform parent) { }  [泛型实例 ObjectPool<object>.Get] | RVA 0xAEA800 | VA 0x180AEA800 | Ghidra 函数: ObjectPool<object>$$Get ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
ObjectPool<object>__Get
          (ObjectPool_T__o *__this,UnityEngine_Transform_o *parent,MethodInfo_AEA800 *method)

{
  System_Collections_Generic_List_T__o *pSVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  code *pcVar3;
  bool bVar4;
  Il2CppObject *pIVar5;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Transform_o *pUVar6;
  System_String_o *str1;
  System_String_o *pSVar7;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183444f1c == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4107);
    FUN_1802b54c0(&StringLiteral_4736);
    DAT_183444f1c = '\x01';
  }
  pSVar1 = (__this->fields).Pool;
  if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
    if ((pSVar1->fields)._size < 1) {
      pIVar5 = (__this->fields).Prefab;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pIVar5 = UnityEngine_Object__Instantiate<object>
                         (pIVar5,parent,
                          (MethodInfo_95DA00 *)
                          method->klass->rgctx_data->_10_UnityEngine_Object_Instantiate_T_);
      pSVar1 = (__this->fields).ActiveObjs;
      if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
        FUN_180001f30(pSVar1,pIVar5,
                      method->klass->rgctx_data->_9_System_Collections_Generic_List_T__Add);
        return pIVar5;
      }
    }
    else if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
      x = (UnityEngine_Object_o *)
          System_Collections_Generic_List<long>__get_Item__ICF2
                    ((System_Collections_Generic_List_long__o *)(__this->fields).Pool,
                     (pSVar1->fields)._size + -1,
                     (MethodInfo_1370710 *)
                     method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item);
      pSVar1 = (__this->fields).Pool;
      if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
        System_Collections_Generic_List<object>__RemoveAt
                  ((System_Collections_Generic_List_object__o *)(__this->fields).Pool,
                   (pSVar1->fields)._size + -1,
                   (MethodInfo_13D6940 *)
                   method->klass->rgctx_data->_7_System_Collections_Generic_List_T__RemoveAt);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        pSVar7 = StringLiteral_4107;
        if (bVar4) {
          str1 = (System_String_o *)
                 (*(__this->klass->vtable)._3_ToString.methodPtr)
                           (__this,(__this->klass->vtable)._3_ToString.method);
          pSVar7 = System_String__Concat(pSVar7,str1,StringLiteral_4736,(MethodInfo *)0x0);
          if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UnityEngine_Debug__LogError((Il2CppObject *)pSVar7,(MethodInfo *)0x0);
          pIVar5 = ObjectPool<object>__Get
                             (__this,parent,
                              (MethodInfo_AEA800 *)method->klass->rgctx_data->_8_ObjectPool_T__Get);
          return pIVar5;
        }
        if ((((__this->fields).ActiveObjs != (System_Collections_Generic_List_T__o *)0x0) &&
            (FUN_180001f30(), x != (UnityEngine_Object_o *)0x0)) &&
           (__this_00 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)x,(MethodInfo *)0x0),
           __this_00 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(__this_00,true,(MethodInfo *)0x0);
          pUVar6 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)x,(MethodInfo *)0x0);
          if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
            UnityEngine_Transform__SetParent__ICF2(pUVar6,parent,(MethodInfo *)0x0);
            pUVar6 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)x,(MethodInfo *)0x0);
            if (DAT_183441c9d == '\0') {
              FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
              DAT_183441c9d = '\x01';
            }
            pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
            if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
              UStack_18.fields.x = (pUVar2->oneVector).fields.x;
              UStack_18.fields.y = (pUVar2->oneVector).fields.y;
              UStack_18.fields.z = (pUVar2->oneVector).fields.z;
              UnityEngine_Transform__set_localScale(pUVar6,&UStack_18,(MethodInfo *)0x0);
              return (Il2CppObject *)x;
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pIVar5 = (Il2CppObject *)(*pcVar3)();
  return pIVar5;
}

/* ==================== ObjectPool<T> :: public void DisableAt(int index) { }  [泛型实例 ObjectPool<object>.DisableAt] | RVA 0xAE9DF0 | VA 0x180AE9DF0 | Ghidra 函数: ObjectPool<object>$$DisableAt ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObjectPool<object>__DisableAt(ObjectPool_T__o *__this,int32_t index,MethodInfo_AE9DF0 *method)

{
  System_Collections_Generic_List_T__o *pSVar1;
  System_Collections_Generic_List_T__o *pSVar2;
  DelegateUtl_NoArgsEvent_o *pDVar3;
  code *pcVar4;
  UnityEngine_Component_o *__this_00;
  UnityEngine_GameObject_o *__this_01;
  int64_t iVar5;
  
  if (index < 0) {
    return;
  }
  pSVar1 = (__this->fields).ActiveObjs;
  if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return;
    }
    __this_00 = (UnityEngine_Component_o *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)(__this->fields).ActiveObjs,
                           index,(MethodInfo_1370710 *)
                                 method->klass->rgctx_data->
                                 _2_System_Collections_Generic_List_T__get_Item);
    if ((__this_00 != (UnityEngine_Component_o *)0x0) &&
       (__this_01 = UnityEngine_Component__get_gameObject(__this_00,(MethodInfo *)0x0),
       __this_01 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
      pSVar1 = (__this->fields).ActiveObjs;
      pSVar2 = (__this->fields).Pool;
      if ((pSVar1 != (System_Collections_Generic_List_T__o *)0x0) &&
         (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar1,index,
                             (MethodInfo_1370710 *)
                             method->klass->rgctx_data->
                             _2_System_Collections_Generic_List_T__get_Item),
         pSVar2 != (System_Collections_Generic_List_T__o *)0x0)) {
        FUN_180001f30(pSVar2,iVar5,
                      method->klass->rgctx_data->_9_System_Collections_Generic_List_T__Add);
        pSVar1 = (__this->fields).ActiveObjs;
        if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
          System_Collections_Generic_List<object>__RemoveAt
                    ((System_Collections_Generic_List_object__o *)pSVar1,index,
                     (MethodInfo_13D6940 *)
                     method->klass->rgctx_data->_7_System_Collections_Generic_List_T__RemoveAt);
          if ((__this->fields).OnObjDisabled == (DelegateUtl_NoArgsEvent_o *)0x0) {
            return;
          }
          pDVar3 = (__this->fields).OnObjDisabled;
          (*(code *)(pDVar3->fields).super.super.invoke_impl)
                    ((pDVar3->fields).super.super.method_code,(pDVar3->fields).super.super.method);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== ObjectPool<T> :: public void DisableObj(T activeObj) { }  [泛型实例 ObjectPool<object>.DisableObj] | RVA 0xAEA030 | VA 0x180AEA030 | Ghidra 函数: ObjectPool<object>$$DisableObj ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObjectPool<object>__DisableObj
               (ObjectPool_T__o *__this,Il2CppObject *activeObj,MethodInfo_AEA030 *method)

{
  System_Collections_Generic_List_T__o *pSVar1;
  DelegateUtl_NoArgsEvent_o *pDVar2;
  System_Collections_Generic_List_T__o *pSVar3;
  Il2CppObject *pIVar4;
  MethodInfo *pMVar5;
  code *pcVar6;
  System_String_o *str1;
  int32_t index;
  UnityEngine_Component_o *__this_00;
  UnityEngine_GameObject_o *__this_01;
  int64_t iVar7;
  System_String_o *pSVar8;
  System_String_o *str2;
  
  if (DAT_183444f1d == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4820);
    DAT_183444f1d = '\x01';
  }
  pSVar3 = (__this->fields).ActiveObjs;
  if (pSVar3 == (System_Collections_Generic_List_T__o *)0x0) {
    FUN_1802b5710();
    pcVar6 = (code *)swi(3);
    (*pcVar6)();
    return;
  }
  index = System_Collections_Generic_List<object>__IndexOf
                    ((System_Collections_Generic_List_object__o *)pSVar3,activeObj,
                     (MethodInfo_13D2B00 *)
                     method->klass->rgctx_data->_11_System_Collections_Generic_List_T__IndexOf);
  if (index < 0) {
    str2 = (System_String_o *)0x0;
    pSVar8 = str2;
    if (activeObj != (Il2CppObject *)0x0) {
      pSVar8 = (System_String_o *)
               (*activeObj->klass->vtable[3].methodPtr)
                         (activeObj,activeObj->klass->vtable[3].method);
    }
    str1 = StringLiteral_4820;
    pIVar4 = (__this->fields).Prefab;
    if (pIVar4 != (Il2CppObject *)0x0) {
      str2 = (System_String_o *)
             (*pIVar4->klass->vtable[3].methodPtr)(pIVar4,pIVar4->klass->vtable[3].method);
    }
    pSVar8 = System_String__Concat(pSVar8,str1,str2,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar8,(MethodInfo *)0x0);
    return;
  }
  pMVar5 = method->klass->rgctx_data->_12_ObjectPool_T__DisableAt;
  if (-1 < index) {
    pSVar3 = (__this->fields).ActiveObjs;
    if (pSVar3 != (System_Collections_Generic_List_T__o *)0x0) {
      if ((pSVar3->fields)._size <= index) {
        return;
      }
      __this_00 = (UnityEngine_Component_o *)
                  System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)(__this->fields).ActiveObjs,
                             index,(MethodInfo_1370710 *)pMVar5->klass->rgctx_data[2].method);
      if ((__this_00 != (UnityEngine_Component_o *)0x0) &&
         (__this_01 = UnityEngine_Component__get_gameObject(__this_00,(MethodInfo *)0x0),
         __this_01 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
        pSVar3 = (__this->fields).ActiveObjs;
        pSVar1 = (__this->fields).Pool;
        if ((pSVar3 != (System_Collections_Generic_List_T__o *)0x0) &&
           (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar3,index,
                               (MethodInfo_1370710 *)pMVar5->klass->rgctx_data[2].method),
           pSVar1 != (System_Collections_Generic_List_T__o *)0x0)) {
          FUN_180001f30(pSVar1,iVar7,pMVar5->klass->rgctx_data[9].rgctxDataDummy);
          pSVar3 = (__this->fields).ActiveObjs;
          if (pSVar3 != (System_Collections_Generic_List_T__o *)0x0) {
            System_Collections_Generic_List<object>__RemoveAt
                      ((System_Collections_Generic_List_object__o *)pSVar3,index,
                       (MethodInfo_13D6940 *)pMVar5->klass->rgctx_data[7].method);
            if ((__this->fields).OnObjDisabled == (DelegateUtl_NoArgsEvent_o *)0x0) {
              return;
            }
            pDVar2 = (__this->fields).OnObjDisabled;
            (*(code *)(pDVar2->fields).super.super.invoke_impl)
                      ((pDVar2->fields).super.super.method_code,(pDVar2->fields).super.super.method)
            ;
            return;
          }
        }
      }
    }
    FUN_1802b5710();
    pcVar6 = (code *)swi(3);
    (*pcVar6)();
    return;
  }
  return;
}

/* ==================== ObjectPool<T> :: public void DisableAll() { }  [泛型实例 ObjectPool<object>.DisableAll] | RVA 0xAE9C40 | VA 0x180AE9C40 | Ghidra 函数: ObjectPool<object>$$DisableAll ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObjectPool<object>__DisableAll(ObjectPool_T__o *__this,MethodInfo_AE9C40 *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_T__o *pSVar2;
  DelegateUtl_NoArgsEvent_o *pDVar3;
  code *pcVar4;
  bool bVar5;
  System_Collections_Generic_List_T__o *pSVar6;
  UnityEngine_Object_o *x;
  UnityEngine_Component_o *__this_00;
  UnityEngine_GameObject_o *__this_01;
  int64_t iVar7;
  int index;
  
  if (DAT_183444f1e == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183444f1e = '\x01';
  }
  pSVar6 = (__this->fields).ActiveObjs;
  index = 0;
  if (pSVar6 != (System_Collections_Generic_List_T__o *)0x0) {
    while (pSVar2 = (__this->fields).ActiveObjs, index < (pSVar6->fields)._size) {
      if (pSVar2 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_180ae9de7;
      x = (UnityEngine_Object_o *)
          System_Collections_Generic_List<long>__get_Item__ICF2
                    ((System_Collections_Generic_List_long__o *)pSVar2,index,
                     (MethodInfo_1370710 *)
                     method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar5) {
        pSVar6 = (__this->fields).ActiveObjs;
        if (((pSVar6 == (System_Collections_Generic_List_T__o *)0x0) ||
            (__this_00 = (UnityEngine_Component_o *)
                         System_Collections_Generic_List<long>__get_Item__ICF2
                                   ((System_Collections_Generic_List_long__o *)pSVar6,index,
                                    (MethodInfo_1370710 *)
                                    method->klass->rgctx_data->
                                    _2_System_Collections_Generic_List_T__get_Item),
            __this_00 == (UnityEngine_Component_o *)0x0)) ||
           (__this_01 = UnityEngine_Component__get_gameObject(__this_00,(MethodInfo *)0x0),
           __this_01 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180ae9de7;
        UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
        pSVar6 = (__this->fields).ActiveObjs;
        pSVar2 = (__this->fields).Pool;
        if ((pSVar6 == (System_Collections_Generic_List_T__o *)0x0) ||
           (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar6,index,
                               (MethodInfo_1370710 *)
                               method->klass->rgctx_data->
                               _2_System_Collections_Generic_List_T__get_Item),
           pSVar2 == (System_Collections_Generic_List_T__o *)0x0)) goto LAB_180ae9de7;
        FUN_180001f30(pSVar2,iVar7,
                      method->klass->rgctx_data->_9_System_Collections_Generic_List_T__Add);
      }
      pSVar6 = (__this->fields).ActiveObjs;
      index = index + 1;
      if (pSVar6 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_180ae9de7;
    }
    if (pSVar2 != (System_Collections_Generic_List_T__o *)0x0) {
      length = (pSVar2->fields)._size;
      piVar1 = &(pSVar2->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar2->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length,(MethodInfo *)0x0);
      }
      if ((__this->fields).OnObjDisabled != (DelegateUtl_NoArgsEvent_o *)0x0) {
        pDVar3 = (__this->fields).OnObjDisabled;
        (*(code *)(pDVar3->fields).super.super.invoke_impl)
                  ((pDVar3->fields).super.super.method_code,(pDVar3->fields).super.super.method);
      }
      return;
    }
  }
LAB_180ae9de7:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== ObjectPool<T> :: public void DisableAllAndSetParent(Transform tgtParent) { }  [泛型实例 ObjectPool<object>.DisableAllAndSetParent] | RVA 0xAE9AD0 | VA 0x180AE9AD0 | Ghidra 函数: ObjectPool<object>$$DisableAllAndSetParent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObjectPool<object>__DisableAllAndSetParent
               (ObjectPool_T__o *__this,UnityEngine_Transform_o *tgtParent,MethodInfo_AE9AD0 *method
               )

{
  int32_t *piVar1;
  int index;
  int32_t length;
  System_Collections_Generic_List_T__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Object_o *x;
  UnityEngine_Component_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  
  if (DAT_183444f1f == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183444f1f = '\x01';
  }
  pSVar2 = (__this->fields).ActiveObjs;
  if (pSVar2 != (System_Collections_Generic_List_T__o *)0x0) {
    index = (pSVar2->fields)._size;
    while (index = index + -1, -1 < index) {
      pSVar2 = (__this->fields).ActiveObjs;
      if (pSVar2 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_180ae9c2c;
      x = (UnityEngine_Object_o *)
          System_Collections_Generic_List<long>__get_Item__ICF2
                    ((System_Collections_Generic_List_long__o *)pSVar2,index,
                     (MethodInfo_1370710 *)
                     method->klass->rgctx_data->_2_System_Collections_Generic_List_T__get_Item);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar4) {
        pSVar2 = (__this->fields).ActiveObjs;
        if (((pSVar2 == (System_Collections_Generic_List_T__o *)0x0) ||
            (__this_00 = (UnityEngine_Component_o *)
                         System_Collections_Generic_List<long>__get_Item__ICF2
                                   ((System_Collections_Generic_List_long__o *)pSVar2,index,
                                    (MethodInfo_1370710 *)
                                    method->klass->rgctx_data->
                                    _2_System_Collections_Generic_List_T__get_Item),
            __this_00 == (UnityEngine_Component_o *)0x0)) ||
           (__this_01 = UnityEngine_Component__get_transform(__this_00,(MethodInfo *)0x0),
           __this_01 == (UnityEngine_Transform_o *)0x0)) goto LAB_180ae9c2c;
        UnityEngine_Transform__SetParent__ICF2(__this_01,tgtParent,(MethodInfo *)0x0);
        FUN_180043660(__this,index,method->klass->rgctx_data->_12_ObjectPool_T__DisableAt);
      }
    }
    pSVar2 = (__this->fields).ActiveObjs;
    if (pSVar2 != (System_Collections_Generic_List_T__o *)0x0) {
      length = (pSVar2->fields)._size;
      piVar1 = &(pSVar2->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar2->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length,(MethodInfo *)0x0);
      }
      return;
    }
  }
LAB_180ae9c2c:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== ObjectPool<T> :: public void DisableChildren(Transform xfm) { }  [泛型实例 ObjectPool<object>.DisableChildren] | RVA 0xAE9F10 | VA 0x180AE9F10 | Ghidra 函数: ObjectPool<object>$$DisableChildren ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObjectPool<object>__DisableChildren
               (ObjectPool_T__o *__this,UnityEngine_Transform_o *xfm,MethodInfo_AE9F10 *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Object_o *x;
  int index;
  
  if (DAT_183444f20 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183444f20 = '\x01';
  }
  index = 0;
  if (xfm != (UnityEngine_Transform_o *)0x0) {
    while( true ) {
      iVar3 = UnityEngine_Transform__get_childCount(xfm,(MethodInfo *)0x0);
      if (iVar3 <= index) {
        return;
      }
      __this_00 = UnityEngine_Transform__GetChild(xfm,index,(MethodInfo *)0x0);
      if (__this_00 == (UnityEngine_Transform_o *)0x0) break;
      __this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (__this_01 == (UnityEngine_GameObject_o *)0x0) break;
      bVar2 = UnityEngine_GameObject__get_activeSelf(__this_01,(MethodInfo *)0x0);
      if (bVar2) {
        x = (UnityEngine_Object_o *)
            UnityEngine_Component__GetComponent<object>
                      ((UnityEngine_Component_o *)__this_00,
                       (MethodInfo_8B6A30 *)
                       method->klass->rgctx_data->_14_UnityEngine_Component_GetComponent_T_);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (bVar2) {
          FUN_180043780(__this);
        }
      }
      index = index + 1;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ObjectPool<T> :: public void DetachFromPool(T obj) { }  [泛型实例 ObjectPool<object>.DetachFromPool] | RVA 0xAE9A60 | VA 0x180AE9A60 | Ghidra 函数: ObjectPool<object>$$DetachFromPool ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObjectPool<object>__DetachFromPool
               (ObjectPool_T__o *__this,Il2CppObject *obj,MethodInfo_AE9A60 *method)

{
  System_Collections_Generic_List_T__o *pSVar1;
  code *pcVar2;
  
  pSVar1 = (__this->fields).ActiveObjs;
  if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
    System_Collections_Generic_List<object>__Remove
              ((System_Collections_Generic_List_object__o *)pSVar1,obj,
               (MethodInfo_13D6E10 *)
               method->klass->rgctx_data->_16_System_Collections_Generic_List_T__Remove);
    pSVar1 = (__this->fields).Pool;
    if (pSVar1 != (System_Collections_Generic_List_T__o *)0x0) {
      System_Collections_Generic_List<object>__Remove
                ((System_Collections_Generic_List_object__o *)pSVar1,obj,
                 (MethodInfo_13D6E10 *)
                 method->klass->rgctx_data->_16_System_Collections_Generic_List_T__Remove);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== ObjectPool<T> :: public IEnumerator<float> _CreateForShaderPrecompiling(Vector3 pos, Transform parentOnDisable) { }  [泛型实例 ObjectPool<object>._CreateForShaderPrecompiling] | RVA 0xAEB340 | VA 0x180AEB340 | Ghidra 函数: ObjectPool<object>$$_CreateForShaderPrecompiling ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
ObjectPool<object>___CreateForShaderPrecompiling
          (ObjectPool_T__o *__this,UnityEngine_Vector3_o *pos,
          UnityEngine_Transform_o *parentOnDisable,MethodInfo_AEB340 *method)

{
  float fVar1;
  code *pcVar2;
  Il2CppClass *pIVar3;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar4;
  
  pIVar3 = method->klass->rgctx_data->_17_ObjectPool___CreateForShaderPrecompiling_d__17_T_;
  if (((pIVar3->_2).field_0x6d & 1) == 0) {
    pIVar3 = (Il2CppClass *)FUN_1802b2c50(pIVar3);
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(pIVar3);
  Joint2D___ctor__ICF601
            (__this_00,0,
             method->klass->rgctx_data->_18_ObjectPool___CreateForShaderPrecompiling_d__17_T___ctor)
  ;
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    fVar1 = (pos->fields).z;
    (__this_00->fields).distanceJoint2D = *(UnityEngine_DistanceJoint2D_o **)&pos->fields;
    *(float *)&(__this_00->fields).fixedJoint2D = fVar1;
    (__this_00->fields).frictionJoint2D = (UnityEngine_FrictionJoint2D_o *)parentOnDisable;
    thunk_FUN_180331db0(&(__this_00->fields).frictionJoint2D,parentOnDisable);
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar4 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar2)();
  return pSVar4;
}

/* ==================== ObjectPool.<_CreateForShaderPrecompiling>d__17<T> :: public void .ctor(int <>1__state) { }  [泛型实例 ObjectPool.<_CreateForShaderPrecompiling>d__17<object>..ctor] | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== ObjectPool.<_CreateForShaderPrecompiling>d__17<T> :: private void System.IDisposable.Dispose() { }  [泛型实例 ObjectPool.<_CreateForShaderPrecompiling>d__17<object>.System.IDisposable.Dispose] | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== ObjectPool.<_CreateForShaderPrecompiling>d__17<T> :: private bool MoveNext() { }  [泛型实例 ObjectPool.<_CreateForShaderPrecompiling>d__17<object>.MoveNext] | RVA 0xAAD1F0 | VA 0x180AAD1F0 | Ghidra 函数: ObjectPool.<_CreateForShaderPrecompiling>d__17<object>$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ObjectPool_<_CreateForShaderPrecompiling>d__17<object>__MoveNext
               (ObjectPool___CreateForShaderPrecompiling_d__17_T__o *__this,
               MethodInfo_AAD1F0 *method)

{
  int iVar1;
  ObjectPool_T__o *__this_00;
  Il2CppObject *pIVar2;
  code *pcVar3;
  undefined uVar4;
  System_String_o *pSVar5;
  UnityEngine_Component_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183444eea == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12411);
    DAT_183444eea = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 != (ObjectPool_T__o *)0x0) {
      pIVar2 = (__this_00->fields).Prefab;
      if (pIVar2 == (Il2CppObject *)0x0) {
        pSVar5 = (System_String_o *)0x0;
      }
      else {
        pSVar5 = (System_String_o *)
                 (*pIVar2->klass->vtable[3].methodPtr)(pIVar2,pIVar2->klass->vtable[3].method);
      }
      pSVar5 = System_String__Concat(pSVar5,StringLiteral_12411,(MethodInfo *)0x0);
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      Mathk__Log__ICF1633((Il2CppObject *)pSVar5,(MethodInfo *)0x0);
      __this_01 = (UnityEngine_Component_o *)
                  ObjectPool<object>__Get
                            (__this_00,(UnityEngine_Transform_o *)0x0,
                             (MethodInfo_AEA800 *)method->klass->rgctx_data->_3_ObjectPool_T__Get);
      if (__this_01 != (UnityEngine_Component_o *)0x0) {
        __this_02 = UnityEngine_Component__get_transform(__this_01,(MethodInfo *)0x0);
        if (__this_02 != (UnityEngine_Transform_o *)0x0) {
          UStack_18.fields.z = (__this->fields).pos.fields.z;
          UStack_18.fields.x = (__this->fields).pos.fields.x;
          UStack_18.fields.y = (__this->fields).pos.fields.y;
          UnityEngine_Transform__set_position(__this_02,&UStack_18,(MethodInfo *)0x0);
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
LAB_180aad355:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    uVar4 = (*pcVar3)();
    return (bool)uVar4;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (ObjectPool_T__o *)0x0) goto LAB_180aad355;
    ObjectPool<object>__DisableAllAndSetParent
              (__this_00,(__this->fields).parentOnDisable,
               (MethodInfo_AE9AD0 *)
               method->klass->rgctx_data->_4_ObjectPool_T__DisableAllAndSetParent);
  }
  return false;
}

/* ==================== ObjectPool.<_CreateForShaderPrecompiling>d__17<T> :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { }  [泛型实例 ObjectPool.<_CreateForShaderPrecompiling>d__17<object>.System.Collections.Generic.IEnumerator<System.Single>.get_Current] | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== ObjectPool.<_CreateForShaderPrecompiling>d__17<T> :: private void System.Collections.IEnumerator.Reset() { }  [泛型实例 ObjectPool.<_CreateForShaderPrecompiling>d__17<object>.System.Collections.IEnumerator.Reset] | RVA 0xA6EB50 | VA 0x180A6EB50 | Ghidra 函数: System.ByReference<int>$$get_Value__ICF68 ==================== */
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

/* ==================== ObjectPool.<_CreateForShaderPrecompiling>d__17<T> :: private object System.Collections.IEnumerator.get_Current() { }  [泛型实例 ObjectPool.<_CreateForShaderPrecompiling>d__17<object>.System.Collections.IEnumerator.get_Current] | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501
          (UIUtl__ShakeUI_d__4_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  float afStackX_8 [8];
  
  afStackX_8[0] = (__this->fields).__2__current;
  pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
  return pIVar1;
}
