/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== FSG.MeshAnimator.PooledDictionary<T, T2> :: public bool get_recycleable() { }  [泛型实例 PooledDictionary<Vector3, object>.get_recycleable / PooledDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>.get_recycleable] | RVA 0x729E60 | VA 0x180729E60 | Ghidra 函数: InputMgr$$IsInputBConsumed__ICF15 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InputMgr__IsInputBConsumed__ICF15(InputMgr_o *__this,MethodInfo *method)

{
  return (__this->fields)._isInputBConsumed;
}

/* ==================== FSG.MeshAnimator.PooledDictionary<T, T2> :: public void set_recycleable(bool value) { }  [泛型实例 PooledDictionary<Vector3, object>.set_recycleable / PooledDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>.set_recycleable] | RVA 0xAFC3C0 | VA 0x180AFC3C0 | Ghidra 函数: TMPro.TMP_SubMesh$$set_isDefaultMaterial__ICF9 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TMPro_TMP_SubMesh__set_isDefaultMaterial__ICF9
               (TMPro_TMP_SubMesh_o *__this,bool value,MethodInfo *method)

{
  (__this->fields).m_isDefaultMaterial = value;
  return;
}

/* ==================== FSG.MeshAnimator.PooledDictionary<T, T2> :: public static void Init(int initialPoolSize = 10) { }  [泛型实例 PooledDictionary<Vector3, object>.Init] | RVA 0xAFB9C0 | VA 0x180AFB9C0 | Ghidra 函数: FSG.MeshAnimator.PooledDictionary<Vector3,-object>$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_PooledDictionary<Vector3,_object>__Init
               (int32_t initialPoolSize,MethodInfo_AFB9C0 *method)

{
  System_Collections_Generic_Stack_T__o *__this;
  code *pcVar1;
  FSG_MeshAnimator_PooledDictionary_T__T2__c *pFVar2;
  Il2CppClass *pIVar3;
  System_Collections_Generic_Dictionary_Vector3__int__o *__this_00;
  int iVar4;
  
  if (0 < initialPoolSize) {
    iVar4 = 0;
    do {
      pFVar2 = method->klass;
      if (((pFVar2->_2).field_0x6d & 1) == 0) {
        pFVar2 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar2);
      }
      pIVar3 = pFVar2->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
      if (((pIVar3->_2).field_0x6d & 1) == 0) {
        pIVar3 = (Il2CppClass *)FUN_1802b2c50(pIVar3);
      }
      if (*(int *)&(pIVar3->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(pIVar3);
      }
      pFVar2 = method->klass;
      if (((pFVar2->_2).field_0x6d & 1) == 0) {
        pFVar2 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar2);
      }
      pIVar3 = pFVar2->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
      if (((pIVar3->_2).field_0x6d & 1) == 0) {
        pIVar3 = (Il2CppClass *)FUN_1802b2c50(pIVar3);
      }
                    /* WARNING: Load size is inaccurate */
      __this = *pIVar3->static_fields;
      pFVar2 = method->klass;
      if (((pFVar2->_2).field_0x6d & 1) == 0) {
        pFVar2 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar2);
      }
      pIVar3 = pFVar2->rgctx_data->_0_FSG_MeshAnimator_PooledDictionary_T__T2_;
      if (((pIVar3->_2).field_0x6d & 1) == 0) {
        pIVar3 = (Il2CppClass *)FUN_1802b2c50(pIVar3);
      }
      __this_00 = (System_Collections_Generic_Dictionary_Vector3__int__o *)
                  thunk_FUN_1802f0450(pIVar3);
      pFVar2 = method->klass;
      if (((pFVar2->_2).field_0x6d & 1) == 0) {
        pFVar2 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar2);
      }
      System_Collections_Generic_Dictionary<Vector3,_int>___ctor
                (__this_00,
                 (MethodInfo_1061DB0 *)
                 pFVar2->rgctx_data->_4_FSG_MeshAnimator_PooledDictionary_T__T2___ctor->klass->
                 rgctx_data[0xd].method);
      if (__this == (System_Collections_Generic_Stack_T__o *)0x0) {
        FUN_1802b5710();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      pFVar2 = method->klass;
      if (((pFVar2->_2).field_0x6d & 1) == 0) {
        pFVar2 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar2);
      }
      System_Collections_Generic_Stack<object>__Push
                (__this,(Il2CppObject *)__this_00,
                 (MethodInfo_C02410 *)
                 pFVar2->rgctx_data->
                 _5_System_Collections_Generic_Stack_PooledDictionary_T__T2___Push);
      iVar4 = iVar4 + 1;
    } while (iVar4 < initialPoolSize);
  }
  return;
}

/* ==================== FSG.MeshAnimator.PooledDictionary<T, T2> :: public static void Init(int initialPoolSize = 10) { }  [泛型实例 PooledDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>.Init] | RVA 0xAFB7F0 | VA 0x180AFB7F0 | Ghidra 函数: FSG.MeshAnimator.PooledDictionary<__Il2CppFullySharedGenericType,-__Il2CppFullySharedGenericType>$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_PooledDictionary<__Il2CppFullySharedGenericType,___Il2CppFullySharedGenericType>__Init
               (int32_t initialPoolSize,MethodInfo_AFB7F0 *method)

{
  void *pvVar1;
  Il2CppMethodPointer pIVar2;
  MethodInfo *pMVar3;
  code *pcVar4;
  FSG_MeshAnimator_PooledDictionary_T__T2__c *pFVar5;
  Il2CppClass *pIVar6;
  void *pvVar7;
  FSG_MeshAnimator_PooledDictionary_T__T2__c *pFVar8;
  int iVar9;
  void *pvStackX_18;
  
  if (0 < initialPoolSize) {
    iVar9 = 0;
    do {
      pFVar5 = method->klass;
      if (((pFVar5->_2).field_0x6d & 1) == 0) {
        pFVar5 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar5);
      }
      pIVar6 = pFVar5->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
      if (((pIVar6->_2).field_0x6d & 1) == 0) {
        pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
      }
      if (*(int *)&(pIVar6->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(pIVar6);
      }
      pFVar5 = method->klass;
      if (((pFVar5->_2).field_0x6d & 1) == 0) {
        pFVar5 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar5);
      }
      pIVar6 = pFVar5->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
      if (((pIVar6->_2).field_0x6d & 1) == 0) {
        pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
      }
                    /* WARNING: Load size is inaccurate */
      pvVar1 = *pIVar6->static_fields;
      pFVar5 = method->klass;
      if (((pFVar5->_2).field_0x6d & 1) == 0) {
        pFVar5 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar5);
      }
      pIVar6 = pFVar5->rgctx_data->_0_FSG_MeshAnimator_PooledDictionary_T__T2_;
      if (((pIVar6->_2).field_0x6d & 1) == 0) {
        pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
      }
      pvVar7 = (void *)thunk_FUN_1802f0450(pIVar6);
      pFVar5 = method->klass;
      if (((pFVar5->_2).field_0x6d & 1) == 0) {
        pFVar5 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar5);
      }
      pFVar8 = method->klass;
      pIVar2 = pFVar5->rgctx_data->_4_FSG_MeshAnimator_PooledDictionary_T__T2___ctor->methodPointer;
      if (((pFVar8->_2).field_0x6d & 1) == 0) {
        pFVar8 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar8);
      }
      (*pIVar2)(pvVar7,pFVar8->rgctx_data->_4_FSG_MeshAnimator_PooledDictionary_T__T2___ctor);
      if (pvVar1 == (void *)0x0) {
        FUN_1802b5710();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      pFVar5 = method->klass;
      if (((pFVar5->_2).field_0x6d & 1) == 0) {
        pFVar5 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar5);
      }
      pMVar3 = pFVar5->rgctx_data->_5_System_Collections_Generic_Stack_PooledDictionary_T__T2___Push
      ;
      pFVar5 = method->klass;
      if (((pFVar5->_2).field_0x6d & 1) == 0) {
        pFVar5 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar5);
      }
      pvStackX_18 = pvVar7;
      (*pMVar3->invoker_method)
                (pFVar5->rgctx_data->
                 _5_System_Collections_Generic_Stack_PooledDictionary_T__T2___Push->methodPointer,
                 pMVar3,pvVar1,&pvStackX_18,pvVar7);
      iVar9 = iVar9 + 1;
    } while (iVar9 < initialPoolSize);
  }
  return;
}

/* ==================== FSG.MeshAnimator.PooledDictionary<T, T2> :: public static PooledDictionary<T, T2> Get(int capacity, IEqualityComparer<T> comparer) { }  [泛型实例 PooledDictionary<Vector3, object>.Get] | RVA 0xAFB200 | VA 0x180AFB200 | Ghidra 函数: FSG.MeshAnimator.PooledDictionary<Vector3,-object>$$Get ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FSG_MeshAnimator_PooledDictionary_T__T2__o *
FSG_MeshAnimator_PooledDictionary<Vector3,_object>__Get
          (int32_t capacity,System_Collections_Generic_IEqualityComparer_T__o *comparer,
          MethodInfo_AFB200 *method)

{
  byte bVar1;
  int iVar2;
  longlong lVar3;
  System_Collections_Generic_Stack_T__o *__this;
  code *pcVar4;
  FSG_MeshAnimator_PooledDictionary_T__T2__c *pFVar5;
  Il2CppClass *pIVar6;
  FSG_MeshAnimator_PooledDictionary_T__T2__o *pFVar7;
  bool abStackX_20 [8];
  Il2CppObject *apIStack_58 [2];
  undefined8 uStack_48;
  bool *pbStack_40;
  Il2CppObject **ppIStack_38;
  
  pFVar5 = method->klass;
  if (((pFVar5->_2).field_0x6d & 1) == 0) {
    pFVar5 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar5);
  }
  pIVar6 = pFVar5->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
  if (((pIVar6->_2).field_0x6d & 1) == 0) {
    pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
  }
  if (*(int *)&(pIVar6->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(pIVar6);
  }
  pFVar5 = method->klass;
  if (((pFVar5->_2).field_0x6d & 1) == 0) {
    pFVar5 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar5);
  }
  pIVar6 = pFVar5->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
  if (((pIVar6->_2).field_0x6d & 1) == 0) {
    pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
  }
                    /* WARNING: Load size is inaccurate */
  apIStack_58[0] = *pIVar6->static_fields;
  abStackX_20[0] = false;
  uStack_48 = 0;
  pbStack_40 = abStackX_20;
  ppIStack_38 = apIStack_58;
  System_Threading_Monitor__Enter(apIStack_58[0],abStackX_20,(MethodInfo *)0x0);
  pFVar5 = method->klass;
  if (((pFVar5->_2).field_0x6d & 1) == 0) {
    pFVar5 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar5);
  }
  pIVar6 = pFVar5->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
  if (((pIVar6->_2).field_0x6d & 1) == 0) {
    pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
  }
  if (*(int *)&(pIVar6->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(pIVar6);
  }
  pFVar5 = method->klass;
  if (((pFVar5->_2).field_0x6d & 1) == 0) {
    pFVar5 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar5);
  }
  pIVar6 = pFVar5->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
  if (((pIVar6->_2).field_0x6d & 1) == 0) {
    pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
  }
                    /* WARNING: Load size is inaccurate */
  lVar3 = *pIVar6->static_fields;
  if (lVar3 == 0) goto LAB_180afb725;
  if (((method->klass->_2).field_0x6d & 1) == 0) {
    FUN_1802b2c50();
  }
  if (*(int *)(lVar3 + 0x18) < 1) {
    if (abStackX_20[0] != false) {
      System_Threading_Monitor__Exit(apIStack_58[0],(MethodInfo *)0x0);
    }
    pFVar5 = method->klass;
    if (((pFVar5->_2).field_0x6d & 1) == 0) {
      pFVar5 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar5);
    }
    pIVar6 = pFVar5->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
    if (((pIVar6->_2).field_0x6d & 1) == 0) {
      pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
    }
    if (*(int *)&(pIVar6->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(pIVar6);
    }
    pFVar5 = method->klass;
    if (((pFVar5->_2).field_0x6d & 1) == 0) {
      pFVar5 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar5);
    }
    pIVar6 = pFVar5->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
    if (((pIVar6->_2).field_0x6d & 1) == 0) {
      pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
    }
    iVar2 = *(int *)((longlong)pIVar6->static_fields + 8);
    pFVar5 = method->klass;
    if (((pFVar5->_2).field_0x6d & 1) == 0) {
      pFVar5 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar5);
    }
    pIVar6 = pFVar5->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
    if (((pIVar6->_2).field_0x6d & 1) == 0) {
      pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
    }
    *(int *)((longlong)pIVar6->static_fields + 8) = iVar2 + 1;
    pFVar5 = method->klass;
    bVar1 = (pFVar5->_2).field_0x6d;
    if (comparer == (System_Collections_Generic_IEqualityComparer_T__o *)0x0) {
      if ((bVar1 & 1) == 0) {
        pFVar5 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar5);
      }
      pIVar6 = pFVar5->rgctx_data->_0_FSG_MeshAnimator_PooledDictionary_T__T2_;
      if (((pIVar6->_2).field_0x6d & 1) == 0) {
        pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
      }
      pFVar7 = (FSG_MeshAnimator_PooledDictionary_T__T2__o *)thunk_FUN_1802f0450(pIVar6);
      pFVar5 = method->klass;
      if (((pFVar5->_2).field_0x6d & 1) == 0) {
        pFVar5 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar5);
      }
      System_Collections_Generic_Dictionary<Vector3,_object>___ctor
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pFVar7,capacity,
                 (MethodInfo_1078960 *)
                 pFVar5->rgctx_data->_11_FSG_MeshAnimator_PooledDictionary_T__T2___ctor->klass->
                 rgctx_data[0xe].method);
    }
    else {
      if ((bVar1 & 1) == 0) {
        pFVar5 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar5);
      }
      pIVar6 = pFVar5->rgctx_data->_0_FSG_MeshAnimator_PooledDictionary_T__T2_;
      if (((pIVar6->_2).field_0x6d & 1) == 0) {
        pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
      }
      pFVar7 = (FSG_MeshAnimator_PooledDictionary_T__T2__o *)thunk_FUN_1802f0450(pIVar6);
      pFVar5 = method->klass;
      if (((pFVar5->_2).field_0x6d & 1) == 0) {
        pFVar5 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar5);
      }
      System_Collections_Generic_Dictionary<Vector3,_object>___ctor
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pFVar7,capacity,
                 (System_Collections_Generic_IEqualityComparer_TKey__o *)comparer,
                 (MethodInfo_10778E0 *)
                 pFVar5->rgctx_data->_10_FSG_MeshAnimator_PooledDictionary_T__T2___ctor->klass->
                 rgctx_data[0xf].method);
    }
    if (pFVar7 != (FSG_MeshAnimator_PooledDictionary_T__T2__o *)0x0) {
      if (((method->klass->_2).field_0x6d & 1) == 0) {
        FUN_1802b2c50();
      }
      (pFVar7->fields)._recycleable_k__BackingField = true;
      return pFVar7;
    }
    FUN_1802b5710();
LAB_180afb71a:
    FUN_1802b5710();
  }
  else {
    pFVar5 = method->klass;
    if (((pFVar5->_2).field_0x6d & 1) == 0) {
      pFVar5 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar5);
    }
    pIVar6 = pFVar5->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
    if (((pIVar6->_2).field_0x6d & 1) == 0) {
      pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
    }
    if (*(int *)&(pIVar6->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(pIVar6);
    }
    pFVar5 = method->klass;
    if (((pFVar5->_2).field_0x6d & 1) == 0) {
      pFVar5 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar5);
    }
    pIVar6 = pFVar5->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
    if (((pIVar6->_2).field_0x6d & 1) == 0) {
      pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
    }
    iVar2 = *(int *)((longlong)pIVar6->static_fields + 8);
    pFVar5 = method->klass;
    if (((pFVar5->_2).field_0x6d & 1) == 0) {
      pFVar5 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar5);
    }
    pIVar6 = pFVar5->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
    if (((pIVar6->_2).field_0x6d & 1) == 0) {
      pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
    }
    *(int *)((longlong)pIVar6->static_fields + 8) = iVar2 + 1;
    pFVar5 = method->klass;
    if (((pFVar5->_2).field_0x6d & 1) == 0) {
      pFVar5 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar5);
    }
    pIVar6 = pFVar5->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
    if (((pIVar6->_2).field_0x6d & 1) == 0) {
      pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
    }
                    /* WARNING: Load size is inaccurate */
    __this = *pIVar6->static_fields;
    if (__this != (System_Collections_Generic_Stack_T__o *)0x0) {
      pFVar5 = method->klass;
      if (((pFVar5->_2).field_0x6d & 1) == 0) {
        pFVar5 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar5);
      }
      pFVar7 = (FSG_MeshAnimator_PooledDictionary_T__T2__o *)
               System_Collections_Generic_Stack<object>__Pop
                         (__this,(MethodInfo_C00E80 *)
                                 pFVar5->rgctx_data->
                                 _7_System_Collections_Generic_Stack_PooledDictionary_T__T2___Pop);
      if (pFVar7 != (FSG_MeshAnimator_PooledDictionary_T__T2__o *)0x0) {
        if (((method->klass->_2).field_0x6d & 1) == 0) {
          FUN_1802b2c50();
        }
        (pFVar7->fields)._recycleable_k__BackingField = true;
        if (abStackX_20[0] == false) {
          return pFVar7;
        }
        System_Threading_Monitor__Exit(apIStack_58[0],(MethodInfo *)0x0);
        return pFVar7;
      }
      goto LAB_180afb71a;
    }
  }
  FUN_1802b5710();
LAB_180afb725:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar4 = (code *)swi(3);
  pFVar7 = (FSG_MeshAnimator_PooledDictionary_T__T2__o *)(*pcVar4)();
  return pFVar7;
}

/* ==================== FSG.MeshAnimator.PooledDictionary<T, T2> :: public static PooledDictionary<T, T2> Get(int capacity, IEqualityComparer<T> comparer) { }  [泛型实例 PooledDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>.Get] | RVA 0xAFAA90 | VA 0x180AFAA90 | Ghidra 函数: FSG.MeshAnimator.PooledDictionary<__Il2CppFullySharedGenericType,-__Il2CppFullySharedGenericType>$$Get ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FSG_MeshAnimator_PooledDictionary_T__T2__o *
FSG_MeshAnimator_PooledDictionary<__Il2CppFullySharedGenericType,___Il2CppFullySharedGenericType>__Get
          (int32_t capacity,System_Collections_Generic_IEqualityComparer_T__o *comparer,
          MethodInfo_AFAA90 *method)

{
  byte bVar1;
  longlong lVar2;
  Il2CppMethodPointer pIVar3;
  void *pvVar4;
  code *pcVar5;
  int iVar6;
  FSG_MeshAnimator_PooledDictionary_T__T2__c *pFVar7;
  Il2CppClass *pIVar8;
  FSG_MeshAnimator_PooledDictionary_T__T2__o *pFVar9;
  FSG_MeshAnimator_PooledDictionary_T__T2__c *pFVar10;
  MethodInfo *pMVar11;
  ulonglong uVar12;
  bool abStackX_20 [8];
  Il2CppObject *pIStack_58;
  FSG_MeshAnimator_PooledDictionary_T__T2__o *apFStack_50 [2];
  undefined8 uStack_40;
  bool *pbStack_38;
  Il2CppObject **ppIStack_30;
  
  pFVar7 = method->klass;
  if (((pFVar7->_2).field_0x6d & 1) == 0) {
    pFVar7 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar7);
  }
  pIVar8 = pFVar7->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
  if (((pIVar8->_2).field_0x6d & 1) == 0) {
    pIVar8 = (Il2CppClass *)FUN_1802b2c50(pIVar8);
  }
  if (*(int *)&(pIVar8->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(pIVar8);
  }
  pFVar7 = method->klass;
  if (((pFVar7->_2).field_0x6d & 1) == 0) {
    pFVar7 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar7);
  }
  pIVar8 = pFVar7->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
  if (((pIVar8->_2).field_0x6d & 1) == 0) {
    pIVar8 = (Il2CppClass *)FUN_1802b2c50(pIVar8);
  }
                    /* WARNING: Load size is inaccurate */
  pIStack_58 = *pIVar8->static_fields;
  abStackX_20[0] = false;
  uStack_40 = 0;
  pbStack_38 = abStackX_20;
  ppIStack_30 = &pIStack_58;
  System_Threading_Monitor__Enter(pIStack_58,abStackX_20,(MethodInfo *)0x0);
  pFVar7 = method->klass;
  if (((pFVar7->_2).field_0x6d & 1) == 0) {
    pFVar7 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar7);
  }
  pIVar8 = pFVar7->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
  if (((pIVar8->_2).field_0x6d & 1) == 0) {
    pIVar8 = (Il2CppClass *)FUN_1802b2c50(pIVar8);
  }
  if (*(int *)&(pIVar8->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(pIVar8);
  }
  pFVar7 = method->klass;
  if (((pFVar7->_2).field_0x6d & 1) == 0) {
    pFVar7 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar7);
  }
  pIVar8 = pFVar7->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
  if (((pIVar8->_2).field_0x6d & 1) == 0) {
    pIVar8 = (Il2CppClass *)FUN_1802b2c50(pIVar8);
  }
                    /* WARNING: Load size is inaccurate */
  lVar2 = *pIVar8->static_fields;
  if (lVar2 == 0) goto LAB_180afb0aa;
  pFVar7 = method->klass;
  if (((pFVar7->_2).field_0x6d & 1) == 0) {
    pFVar7 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar7);
  }
  pIVar3 = pFVar7->rgctx_data->
           _6_System_Collections_Generic_Stack_PooledDictionary_T__T2___get_Count->methodPointer;
  if (((method->klass->_2).field_0x6d & 1) == 0) {
    FUN_1802b2c50(method->klass);
  }
  iVar6 = (*pIVar3)(lVar2);
  if (iVar6 < 1) {
    if (abStackX_20[0] != false) {
      System_Threading_Monitor__Exit(pIStack_58,(MethodInfo *)0x0);
    }
    pFVar7 = method->klass;
    if (((pFVar7->_2).field_0x6d & 1) == 0) {
      pFVar7 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar7);
    }
    pIVar8 = pFVar7->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
    if (((pIVar8->_2).field_0x6d & 1) == 0) {
      pIVar8 = (Il2CppClass *)FUN_1802b2c50(pIVar8);
    }
    if (*(int *)&(pIVar8->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(pIVar8);
    }
    pFVar7 = method->klass;
    if (((pFVar7->_2).field_0x6d & 1) == 0) {
      pFVar7 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar7);
    }
    pIVar8 = pFVar7->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
    if (((pIVar8->_2).field_0x6d & 1) == 0) {
      pIVar8 = (Il2CppClass *)FUN_1802b2c50(pIVar8);
    }
    iVar6 = *(int *)((longlong)pIVar8->static_fields + 8);
    pFVar7 = method->klass;
    if (((pFVar7->_2).field_0x6d & 1) == 0) {
      pFVar7 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar7);
    }
    pIVar8 = pFVar7->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
    if (((pIVar8->_2).field_0x6d & 1) == 0) {
      pIVar8 = (Il2CppClass *)FUN_1802b2c50(pIVar8);
    }
    *(int *)((longlong)pIVar8->static_fields + 8) = iVar6 + 1;
    pFVar7 = method->klass;
    bVar1 = (pFVar7->_2).field_0x6d;
    if (comparer == (System_Collections_Generic_IEqualityComparer_T__o *)0x0) {
      if ((bVar1 & 1) == 0) {
        pFVar7 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar7);
      }
      pIVar8 = pFVar7->rgctx_data->_0_FSG_MeshAnimator_PooledDictionary_T__T2_;
      if (((pIVar8->_2).field_0x6d & 1) == 0) {
        pIVar8 = (Il2CppClass *)FUN_1802b2c50(pIVar8);
      }
      pFVar9 = (FSG_MeshAnimator_PooledDictionary_T__T2__o *)thunk_FUN_1802f0450(pIVar8);
      pFVar7 = method->klass;
      if (((pFVar7->_2).field_0x6d & 1) == 0) {
        pFVar7 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar7);
      }
      pIVar3 = pFVar7->rgctx_data->_11_FSG_MeshAnimator_PooledDictionary_T__T2___ctor->methodPointer
      ;
      pFVar7 = method->klass;
      if (((pFVar7->_2).field_0x6d & 1) == 0) {
        pFVar7 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar7);
      }
      uVar12 = (ulonglong)(uint)capacity;
      (*pIVar3)(pFVar9,uVar12,pFVar7->rgctx_data->_11_FSG_MeshAnimator_PooledDictionary_T__T2___ctor
               );
    }
    else {
      if ((bVar1 & 1) == 0) {
        pFVar7 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar7);
      }
      pIVar8 = pFVar7->rgctx_data->_0_FSG_MeshAnimator_PooledDictionary_T__T2_;
      if (((pIVar8->_2).field_0x6d & 1) == 0) {
        pIVar8 = (Il2CppClass *)FUN_1802b2c50(pIVar8);
      }
      pFVar9 = (FSG_MeshAnimator_PooledDictionary_T__T2__o *)thunk_FUN_1802f0450(pIVar8);
      pFVar7 = method->klass;
      if (((pFVar7->_2).field_0x6d & 1) == 0) {
        pFVar7 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar7);
      }
      pIVar3 = pFVar7->rgctx_data->_10_FSG_MeshAnimator_PooledDictionary_T__T2___ctor->methodPointer
      ;
      pFVar7 = method->klass;
      if (((pFVar7->_2).field_0x6d & 1) == 0) {
        pFVar7 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar7);
      }
      uVar12 = (ulonglong)(uint)capacity;
      (*pIVar3)(pFVar9,uVar12,comparer,
                pFVar7->rgctx_data->_10_FSG_MeshAnimator_PooledDictionary_T__T2___ctor);
    }
    if (pFVar9 != (FSG_MeshAnimator_PooledDictionary_T__T2__o *)0x0) {
      pFVar7 = method->klass;
      if (((pFVar7->_2).field_0x6d & 1) == 0) {
        pFVar7 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar7);
      }
      pFVar10 = method->klass;
      pIVar3 = pFVar7->rgctx_data->_8_FSG_MeshAnimator_PooledDictionary_T__T2__set_recycleable->
               methodPointer;
      if (((pFVar10->_2).field_0x6d & 1) == 0) {
        pFVar10 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar10);
      }
      (*pIVar3)(pFVar9,CONCAT71((int7)(uVar12 >> 8),1),
                pFVar10->rgctx_data->_8_FSG_MeshAnimator_PooledDictionary_T__T2__set_recycleable);
      return pFVar9;
    }
    FUN_1802b5710();
LAB_180afb09f:
    FUN_1802b5710();
  }
  else {
    pFVar7 = method->klass;
    if (((pFVar7->_2).field_0x6d & 1) == 0) {
      pFVar7 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar7);
    }
    pIVar8 = pFVar7->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
    if (((pIVar8->_2).field_0x6d & 1) == 0) {
      pIVar8 = (Il2CppClass *)FUN_1802b2c50(pIVar8);
    }
    if (*(int *)&(pIVar8->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(pIVar8);
    }
    pFVar7 = method->klass;
    if (((pFVar7->_2).field_0x6d & 1) == 0) {
      pFVar7 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar7);
    }
    pIVar8 = pFVar7->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
    if (((pIVar8->_2).field_0x6d & 1) == 0) {
      pIVar8 = (Il2CppClass *)FUN_1802b2c50(pIVar8);
    }
    iVar6 = *(int *)((longlong)pIVar8->static_fields + 8);
    pFVar7 = method->klass;
    if (((pFVar7->_2).field_0x6d & 1) == 0) {
      pFVar7 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar7);
    }
    pIVar8 = pFVar7->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
    if (((pIVar8->_2).field_0x6d & 1) == 0) {
      pIVar8 = (Il2CppClass *)FUN_1802b2c50(pIVar8);
    }
    *(int *)((longlong)pIVar8->static_fields + 8) = iVar6 + 1;
    pFVar7 = method->klass;
    if (((pFVar7->_2).field_0x6d & 1) == 0) {
      pFVar7 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar7);
    }
    pIVar8 = pFVar7->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
    if (((pIVar8->_2).field_0x6d & 1) == 0) {
      pIVar8 = (Il2CppClass *)FUN_1802b2c50(pIVar8);
    }
                    /* WARNING: Load size is inaccurate */
    pvVar4 = *pIVar8->static_fields;
    if (pvVar4 != (void *)0x0) {
      pFVar7 = method->klass;
      if (((pFVar7->_2).field_0x6d & 1) == 0) {
        pFVar7 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar7);
      }
      pMVar11 = pFVar7->rgctx_data->_7_System_Collections_Generic_Stack_PooledDictionary_T__T2___Pop
      ;
      pFVar7 = method->klass;
      if (((pFVar7->_2).field_0x6d & 1) == 0) {
        pFVar7 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar7);
      }
      (*pMVar11->invoker_method)
                (pFVar7->rgctx_data->
                 _7_System_Collections_Generic_Stack_PooledDictionary_T__T2___Pop->methodPointer,
                 pMVar11,pvVar4,(void **)0x0,apFStack_50);
      if (apFStack_50[0] != (FSG_MeshAnimator_PooledDictionary_T__T2__o *)0x0) {
        pFVar7 = method->klass;
        if (((pFVar7->_2).field_0x6d & 1) == 0) {
          pFVar7 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar7);
        }
        pIVar3 = pFVar7->rgctx_data->_8_FSG_MeshAnimator_PooledDictionary_T__T2__set_recycleable->
                 methodPointer;
        pFVar7 = method->klass;
        if (((pFVar7->_2).field_0x6d & 1) == 0) {
          pFVar7 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar7);
        }
        (*pIVar3)(apFStack_50[0],CONCAT71((int7)((ulonglong)pMVar11 >> 8),1),
                  pFVar7->rgctx_data->_8_FSG_MeshAnimator_PooledDictionary_T__T2__set_recycleable);
        if (abStackX_20[0] == false) {
          return apFStack_50[0];
        }
        System_Threading_Monitor__Exit(pIStack_58,(MethodInfo *)0x0);
        return apFStack_50[0];
      }
      goto LAB_180afb09f;
    }
  }
  FUN_1802b5710();
LAB_180afb0aa:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar5 = (code *)swi(3);
  pFVar9 = (FSG_MeshAnimator_PooledDictionary_T__T2__o *)(*pcVar5)();
  return pFVar9;
}

/* ==================== FSG.MeshAnimator.PooledDictionary<T, T2> :: public static PooledDictionary<T, T2> Get() { }  [泛型实例 PooledDictionary<Vector3, object>.Get] | RVA 0xAFB0C0 | VA 0x180AFB0C0 | Ghidra 函数: FSG.MeshAnimator.PooledDictionary<Vector3,-object>$$Get ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FSG_MeshAnimator_PooledDictionary_T__T2__o *
FSG_MeshAnimator_PooledDictionary<Vector3,_object>__Get(MethodInfo_AFB0C0 *method)

{
  FSG_MeshAnimator_PooledDictionary_T__T2__c *pFVar1;
  Il2CppClass *pIVar2;
  FSG_MeshAnimator_PooledDictionary_T__T2__o *pFVar3;
  
  pFVar1 = method->klass;
  if (((pFVar1->_2).field_0x6d & 1) == 0) {
    pFVar1 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50();
  }
  pIVar2 = pFVar1->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
  if (((pIVar2->_2).field_0x6d & 1) == 0) {
    pIVar2 = (Il2CppClass *)FUN_1802b2c50();
  }
  if (*(int *)&(pIVar2->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pFVar1 = method->klass;
  if (((pFVar1->_2).field_0x6d & 1) == 0) {
    pFVar1 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50();
  }
  pFVar3 = FSG_MeshAnimator_PooledDictionary<Vector3,_object>__Get
                     (0,(System_Collections_Generic_IEqualityComparer_T__o *)0x0,
                      (MethodInfo_AFB200 *)
                      pFVar1->rgctx_data->_12_FSG_MeshAnimator_PooledDictionary_T__T2__Get);
  return pFVar3;
}

/* ==================== FSG.MeshAnimator.PooledDictionary<T, T2> :: public static PooledDictionary<T, T2> Get() { }  [泛型实例 PooledDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>.Get] | RVA 0xAFB740 | VA 0x180AFB740 | Ghidra 函数: FSG.MeshAnimator.PooledDictionary<__Il2CppFullySharedGenericType,-__Il2CppFullySharedGenericType>$$Get ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FSG_MeshAnimator_PooledDictionary_T__T2__o *
FSG_MeshAnimator_PooledDictionary<__Il2CppFullySharedGenericType,___Il2CppFullySharedGenericType>__Get
          (MethodInfo_AFB740 *method)

{
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  FSG_MeshAnimator_PooledDictionary_T__T2__c *pFVar1;
  Il2CppClass *pIVar2;
  FSG_MeshAnimator_PooledDictionary_T__T2__c *pFVar3;
  FSG_MeshAnimator_PooledDictionary_T__T2__o *pFVar4;
  
  pFVar1 = method->klass;
  if (((pFVar1->_2).field_0x6d & 1) == 0) {
    pFVar1 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar1);
  }
  pIVar2 = pFVar1->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
  if (((pIVar2->_2).field_0x6d & 1) == 0) {
    pIVar2 = (Il2CppClass *)FUN_1802b2c50(pIVar2);
  }
  if (*(int *)&(pIVar2->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(pIVar2);
  }
  pFVar1 = method->klass;
  if (((pFVar1->_2).field_0x6d & 1) == 0) {
    pFVar1 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar1);
  }
  pFVar3 = method->klass;
  UNRECOVERED_JUMPTABLE =
       pFVar1->rgctx_data->_12_FSG_MeshAnimator_PooledDictionary_T__T2__Get->methodPointer;
  if (((pFVar3->_2).field_0x6d & 1) == 0) {
    pFVar3 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar3);
  }
                    /* WARNING: Could not recover jumptable at 0x000180afb7e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pFVar4 = (FSG_MeshAnimator_PooledDictionary_T__T2__o *)
           (*UNRECOVERED_JUMPTABLE)
                     (0,0,pFVar3->rgctx_data->_12_FSG_MeshAnimator_PooledDictionary_T__T2__Get);
  return pFVar4;
}

/* ==================== FSG.MeshAnimator.PooledDictionary<T, T2> :: public static PooledDictionary<T, T2> Get(IEqualityComparer<T> comparer) { }  [泛型实例 PooledDictionary<Vector3, object>.Get] | RVA 0xAFAA00 | VA 0x180AFAA00 | Ghidra 函数: FSG.MeshAnimator.PooledDictionary<Vector3,-object>$$Get ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FSG_MeshAnimator_PooledDictionary_T__T2__o *
FSG_MeshAnimator_PooledDictionary<Vector3,_object>__Get
          (System_Collections_Generic_IEqualityComparer_T__o *comparer,MethodInfo_AFAA00 *method)

{
  FSG_MeshAnimator_PooledDictionary_T__T2__c *pFVar1;
  Il2CppClass *pIVar2;
  FSG_MeshAnimator_PooledDictionary_T__T2__o *pFVar3;
  
  pFVar1 = method->klass;
  if (((pFVar1->_2).field_0x6d & 1) == 0) {
    pFVar1 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50();
  }
  pIVar2 = pFVar1->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
  if (((pIVar2->_2).field_0x6d & 1) == 0) {
    pIVar2 = (Il2CppClass *)FUN_1802b2c50();
  }
  if (*(int *)&(pIVar2->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pFVar1 = method->klass;
  if (((pFVar1->_2).field_0x6d & 1) == 0) {
    pFVar1 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50();
  }
  pFVar3 = FSG_MeshAnimator_PooledDictionary<Vector3,_object>__Get
                     (0,comparer,
                      (MethodInfo_AFB200 *)
                      pFVar1->rgctx_data->_12_FSG_MeshAnimator_PooledDictionary_T__T2__Get);
  return pFVar3;
}

/* ==================== FSG.MeshAnimator.PooledDictionary<T, T2> :: public static PooledDictionary<T, T2> Get(IEqualityComparer<T> comparer) { }  [泛型实例 PooledDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>.Get] | RVA 0xAFB140 | VA 0x180AFB140 | Ghidra 函数: FSG.MeshAnimator.PooledDictionary<__Il2CppFullySharedGenericType,-__Il2CppFullySharedGenericType>$$Get ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FSG_MeshAnimator_PooledDictionary_T__T2__o *
FSG_MeshAnimator_PooledDictionary<__Il2CppFullySharedGenericType,___Il2CppFullySharedGenericType>__Get
          (System_Collections_Generic_IEqualityComparer_T__o *comparer,MethodInfo_AFB140 *method)

{
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  FSG_MeshAnimator_PooledDictionary_T__T2__c *pFVar1;
  Il2CppClass *pIVar2;
  FSG_MeshAnimator_PooledDictionary_T__T2__c *pFVar3;
  FSG_MeshAnimator_PooledDictionary_T__T2__o *pFVar4;
  
  pFVar1 = method->klass;
  if (((pFVar1->_2).field_0x6d & 1) == 0) {
    pFVar1 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar1);
  }
  pIVar2 = pFVar1->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
  if (((pIVar2->_2).field_0x6d & 1) == 0) {
    pIVar2 = (Il2CppClass *)FUN_1802b2c50(pIVar2);
  }
  if (*(int *)&(pIVar2->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(pIVar2);
  }
  pFVar1 = method->klass;
  if (((pFVar1->_2).field_0x6d & 1) == 0) {
    pFVar1 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar1);
  }
  pFVar3 = method->klass;
  UNRECOVERED_JUMPTABLE =
       pFVar1->rgctx_data->_12_FSG_MeshAnimator_PooledDictionary_T__T2__Get->methodPointer;
  if (((pFVar3->_2).field_0x6d & 1) == 0) {
    pFVar3 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar3);
  }
                    /* WARNING: Could not recover jumptable at 0x000180afb1f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pFVar4 = (FSG_MeshAnimator_PooledDictionary_T__T2__o *)
           (*UNRECOVERED_JUMPTABLE)
                     (0,comparer,
                      pFVar3->rgctx_data->_12_FSG_MeshAnimator_PooledDictionary_T__T2__Get);
  return pFVar4;
}

/* ==================== FSG.MeshAnimator.PooledDictionary<T, T2> :: public void .ctor() { }  [泛型实例 PooledDictionary<Vector3, object>..ctor] | RVA 0xAFC3A0 | VA 0x180AFC3A0 | Ghidra 函数: FSG.MeshAnimator.PooledDictionary<Vector3,-object>$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_PooledDictionary<Vector3,_object>___ctor
               (FSG_MeshAnimator_PooledDictionary_T__T2__o *__this,MethodInfo_AFC3A0 *method)

{
  System_Collections_Generic_Dictionary<Vector3,_int>___ctor
            ((System_Collections_Generic_Dictionary_Vector3__int__o *)__this,
             (MethodInfo_1061DB0 *)
             method->klass->rgctx_data->_13_System_Collections_Generic_Dictionary_T__T2___ctor);
  return;
}

/* ==================== FSG.MeshAnimator.PooledDictionary<T, T2> :: public void .ctor() { }  [泛型实例 PooledDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>..ctor] | RVA 0xAFC300 | VA 0x180AFC300 | Ghidra 函数: Sirenix.Serialization.ComplexTypeSerializer<__Il2CppFullySharedGenericType>$$.ctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sirenix_Serialization_ComplexTypeSerializer<__Il2CppFullySharedGenericType>___ctor__ICF2
               (Sirenix_Serialization_ComplexTypeSerializer_T__o *__this,MethodInfo_AFC300 *method)

{
                    /* WARNING: Could not recover jumptable at 0x000180afc312. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*method->klass->rgctx_data->_13_System_Collections_Generic_Dictionary_T__T2___ctor->methodPointer
  )();
  return;
}

/* ==================== FSG.MeshAnimator.PooledDictionary<T, T2> :: public void .ctor(int capacity) { }  [泛型实例 PooledDictionary<Vector3, object>..ctor] | RVA 0xAFC380 | VA 0x180AFC380 | Ghidra 函数: FSG.MeshAnimator.PooledDictionary<Vector3,-object>$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_PooledDictionary<Vector3,_object>___ctor
               (FSG_MeshAnimator_PooledDictionary_T__T2__o *__this,int32_t capacity,
               MethodInfo_AFC380 *method)

{
  System_Collections_Generic_Dictionary<Vector3,_object>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,capacity,
             (MethodInfo_1078960 *)
             method->klass->rgctx_data->_14_System_Collections_Generic_Dictionary_T__T2___ctor);
  return;
}

/* ==================== FSG.MeshAnimator.PooledDictionary<T, T2> :: public void .ctor(int capacity) { }  [泛型实例 PooledDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>..ctor] | RVA 0xAFC320 | VA 0x180AFC320 | Ghidra 函数: UnityEngine.UIElements.UIR.NativePagedList<__Il2CppFullySharedGenericStructType>$$Add__ICF2 ==================== */
void UnityEngine_UIElements_UIR_NativePagedList<__Il2CppFullySharedGenericStructType>__Add__ICF2
               (undefined8 param_1,undefined8 param_2,longlong param_3)

{
                    /* WARNING: Could not recover jumptable at 0x000180afc332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (***(code ***)(*(longlong *)(*(longlong *)(param_3 + 0x20) + 0xc0) + 0x70))();
  return;
}

/* ==================== FSG.MeshAnimator.PooledDictionary<T, T2> :: public void .ctor(int capacity, IEqualityComparer<T> comparer) { }  [泛型实例 PooledDictionary<Vector3, object>..ctor] | RVA 0xAFC360 | VA 0x180AFC360 | Ghidra 函数: FSG.MeshAnimator.PooledDictionary<Vector3,-object>$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_PooledDictionary<Vector3,_object>___ctor
               (FSG_MeshAnimator_PooledDictionary_T__T2__o *__this,int32_t capacity,
               System_Collections_Generic_IEqualityComparer_T__o *comparer,MethodInfo_AFC360 *method
               )

{
  System_Collections_Generic_Dictionary<Vector3,_object>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,capacity,
             (System_Collections_Generic_IEqualityComparer_TKey__o *)comparer,
             (MethodInfo_10778E0 *)
             method->klass->rgctx_data->_15_System_Collections_Generic_Dictionary_T__T2___ctor);
  return;
}

/* ==================== FSG.MeshAnimator.PooledDictionary<T, T2> :: public void .ctor(int capacity, IEqualityComparer<T> comparer) { }  [泛型实例 PooledDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>..ctor] | RVA 0xAFC340 | VA 0x180AFC340 | Ghidra 函数: FSG.MeshAnimator.PooledDictionary<__Il2CppFullySharedGenericType,-__Il2CppFullySharedGenericType>$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_PooledDictionary<__Il2CppFullySharedGenericType,___Il2CppFullySharedGenericType>___ctor
               (FSG_MeshAnimator_PooledDictionary_T__T2__o *__this,int32_t capacity,
               System_Collections_Generic_IEqualityComparer_T__o *comparer,MethodInfo_AFC340 *method
               )

{
                    /* WARNING: Could not recover jumptable at 0x000180afc352. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*method->klass->rgctx_data->_15_System_Collections_Generic_Dictionary_T__T2___ctor->methodPointer
  )();
  return;
}

/* ==================== FSG.MeshAnimator.PooledDictionary<T, T2> :: public void ReturnToPool(bool force = False) { }  [泛型实例 PooledDictionary<Vector3, object>.ReturnToPool] | RVA 0xAFBB40 | VA 0x180AFBB40 | Ghidra 函数: FSG.MeshAnimator.PooledDictionary<Vector3,-object>$$ReturnToPool ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_PooledDictionary<Vector3,_object>__ReturnToPool
               (FSG_MeshAnimator_PooledDictionary_T__T2__o *__this,bool force,
               MethodInfo_AFBB40 *method)

{
  int iVar1;
  Il2CppObject *obj;
  code *pcVar2;
  Il2CppClass *pIVar3;
  bool abStackX_8 [8];
  
  if (((__this->fields)._recycleable_k__BackingField != false) || (force)) {
    (__this->fields)._recycleable_k__BackingField = true;
    pIVar3 = method->klass->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
    if (((pIVar3->_2).field_0x6d & 1) == 0) {
      pIVar3 = (Il2CppClass *)FUN_1802b2c50(pIVar3);
    }
    if (*(int *)&(pIVar3->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(pIVar3);
    }
    pIVar3 = method->klass->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
    if (((pIVar3->_2).field_0x6d & 1) == 0) {
      pIVar3 = (Il2CppClass *)FUN_1802b2c50(pIVar3);
    }
    iVar1 = *(int *)((longlong)pIVar3->static_fields + 0xc);
    pIVar3 = method->klass->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
    if (((pIVar3->_2).field_0x6d & 1) == 0) {
      pIVar3 = (Il2CppClass *)FUN_1802b2c50(pIVar3);
    }
    *(int *)((longlong)pIVar3->static_fields + 0xc) = iVar1 + 1;
    System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
               (MethodInfo_F60340 *)
               method->klass->rgctx_data->_17_System_Collections_Generic_Dictionary_T__T2__Clear);
    pIVar3 = method->klass->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
    if (((pIVar3->_2).field_0x6d & 1) == 0) {
      pIVar3 = (Il2CppClass *)FUN_1802b2c50(pIVar3);
    }
                    /* WARNING: Load size is inaccurate */
    obj = *pIVar3->static_fields;
    abStackX_8[0] = false;
    System_Threading_Monitor__Enter(obj,abStackX_8,(MethodInfo *)0x0);
    pIVar3 = method->klass->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
    if (((pIVar3->_2).field_0x6d & 1) == 0) {
      pIVar3 = (Il2CppClass *)FUN_1802b2c50(pIVar3);
    }
    if (*(int *)&(pIVar3->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(pIVar3);
    }
    pIVar3 = method->klass->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
    if (((pIVar3->_2).field_0x6d & 1) == 0) {
      pIVar3 = (Il2CppClass *)FUN_1802b2c50(pIVar3);
    }
                    /* WARNING: Load size is inaccurate */
    if (*pIVar3->static_fields == (System_Collections_Generic_Stack_T__o *)0x0) {
      FUN_1802b5710();
      FUN_1802b1490();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    System_Collections_Generic_Stack<object>__Push
              (*pIVar3->static_fields,(Il2CppObject *)__this,
               (MethodInfo_C02410 *)
               method->klass->rgctx_data->
               _5_System_Collections_Generic_Stack_PooledDictionary_T__T2___Push);
    if (abStackX_8[0] != false) {
      System_Threading_Monitor__Exit(obj,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== FSG.MeshAnimator.PooledDictionary<T, T2> :: public void ReturnToPool(bool force = False) { }  [泛型实例 PooledDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>.ReturnToPool] | RVA 0xAFBD40 | VA 0x180AFBD40 | Ghidra 函数: FSG.MeshAnimator.PooledDictionary<__Il2CppFullySharedGenericType,-__Il2CppFullySharedGenericType>$$ReturnToPool ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_PooledDictionary<__Il2CppFullySharedGenericType,___Il2CppFullySharedGenericType>__ReturnToPool
               (FSG_MeshAnimator_PooledDictionary_T__T2__o *__this,bool force,
               MethodInfo_AFBD40 *method)

{
  int iVar1;
  MethodInfo *pMVar2;
  code *pcVar3;
  char cVar4;
  Il2CppClass *pIVar5;
  MethodInfo *pMVar6;
  bool abStackX_18 [8];
  Il2CppObject *pIStackX_20;
  FSG_MeshAnimator_PooledDictionary_T__T2__o *apFStack_38 [2];
  undefined8 uStack_28;
  bool *pbStack_20;
  Il2CppObject **ppIStack_18;
  
  pMVar6 = method->klass->rgctx_data->_16_FSG_MeshAnimator_PooledDictionary_T__T2__get_recycleable;
  cVar4 = (*pMVar6->methodPointer)(__this,pMVar6);
  if ((cVar4 != '\0') || (force)) {
    pMVar2 = method->klass->rgctx_data->_8_FSG_MeshAnimator_PooledDictionary_T__T2__set_recycleable;
    (*pMVar2->methodPointer)(__this,CONCAT71((int7)((ulonglong)pMVar6 >> 8),1),pMVar2);
    pIVar5 = method->klass->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
    if (((pIVar5->_2).field_0x6d & 1) == 0) {
      pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
    }
    if (*(int *)&(pIVar5->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(pIVar5);
    }
    pIVar5 = method->klass->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
    if (((pIVar5->_2).field_0x6d & 1) == 0) {
      pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
    }
    iVar1 = *(int *)((longlong)pIVar5->static_fields + 0xc);
    pIVar5 = method->klass->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
    if (((pIVar5->_2).field_0x6d & 1) == 0) {
      pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
    }
    *(int *)((longlong)pIVar5->static_fields + 0xc) = iVar1 + 1;
    if (__this == (FSG_MeshAnimator_PooledDictionary_T__T2__o *)0x0) {
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    pMVar6 = method->klass->rgctx_data->_17_System_Collections_Generic_Dictionary_T__T2__Clear;
    (*pMVar6->methodPointer)(__this,pMVar6);
    pIVar5 = method->klass->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
    if (((pIVar5->_2).field_0x6d & 1) == 0) {
      pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
    }
                    /* WARNING: Load size is inaccurate */
    pIStackX_20 = *pIVar5->static_fields;
    abStackX_18[0] = false;
    uStack_28 = 0;
    pbStack_20 = abStackX_18;
    ppIStack_18 = &pIStackX_20;
    System_Threading_Monitor__Enter(pIStackX_20,abStackX_18,(MethodInfo *)0x0);
    pIVar5 = method->klass->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
    if (((pIVar5->_2).field_0x6d & 1) == 0) {
      pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
    }
    if (*(int *)&(pIVar5->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(pIVar5);
    }
    pIVar5 = method->klass->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
    if (((pIVar5->_2).field_0x6d & 1) == 0) {
      pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
    }
                    /* WARNING: Load size is inaccurate */
    if (*pIVar5->static_fields == (void *)0x0) {
      FUN_1802b5710();
      FUN_1802b1490();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    pMVar6 = method->klass->rgctx_data->
             _5_System_Collections_Generic_Stack_PooledDictionary_T__T2___Push;
    apFStack_38[0] = __this;
    (*pMVar6->invoker_method)
              (pMVar6->methodPointer,pMVar6,*pIVar5->static_fields,apFStack_38,__this);
    if (abStackX_18[0] != false) {
      System_Threading_Monitor__Exit(pIStackX_20,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== FSG.MeshAnimator.PooledDictionary<T, T2> :: private static void .cctor() { }  [泛型实例 PooledDictionary<Vector3, object>..cctor] | RVA 0xAFBFB0 | VA 0x180AFBFB0 | Ghidra 函数: FSG.MeshAnimator.PooledDictionary<Vector3,-object>$$.cctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_PooledDictionary<Vector3,_object>___cctor(MethodInfo_AFBFB0 *method)

{
  FSG_MeshAnimator_PooledDictionary_T__T2__c *pFVar1;
  Il2CppClass *pIVar2;
  System_Collections_Generic_Stack_T__o *__this;
  longlong lVar3;
  
  pFVar1 = method->klass;
  if (((pFVar1->_2).field_0x6d & 1) == 0) {
    pFVar1 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar1);
  }
  pIVar2 = pFVar1->rgctx_data->_1_System_Collections_Generic_Stack_PooledDictionary_T__T2__;
  if (((pIVar2->_2).field_0x6d & 1) == 0) {
    pIVar2 = (Il2CppClass *)FUN_1802b2c50(pIVar2);
  }
  __this = (System_Collections_Generic_Stack_T__o *)thunk_FUN_1802f0450(pIVar2);
  pFVar1 = method->klass;
  if (((pFVar1->_2).field_0x6d & 1) == 0) {
    pFVar1 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar1);
  }
  System_Collections_Generic_Stack<object>___ctor
            (__this,(MethodInfo_C03FC0 *)
                    pFVar1->rgctx_data->
                    _18_System_Collections_Generic_Stack_PooledDictionary_T__T2____ctor);
  pFVar1 = method->klass;
  if (((pFVar1->_2).field_0x6d & 1) == 0) {
    pFVar1 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar1);
  }
  pIVar2 = pFVar1->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
  if (((pIVar2->_2).field_0x6d & 1) == 0) {
    pIVar2 = (Il2CppClass *)FUN_1802b2c50(pIVar2);
  }
  *(System_Collections_Generic_Stack_T__o **)pIVar2->static_fields = __this;
  pFVar1 = method->klass;
  if (((pFVar1->_2).field_0x6d & 1) == 0) {
    pFVar1 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar1);
  }
  pIVar2 = pFVar1->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
  if (((pIVar2->_2).field_0x6d & 1) == 0) {
    pIVar2 = (Il2CppClass *)FUN_1802b2c50(pIVar2);
  }
  thunk_FUN_180331db0(pIVar2->static_fields,__this);
  pFVar1 = method->klass;
  if (((pFVar1->_2).field_0x6d & 1) == 0) {
    pFVar1 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar1);
  }
  pIVar2 = pFVar1->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
  if (((pIVar2->_2).field_0x6d & 1) == 0) {
    pIVar2 = (Il2CppClass *)FUN_1802b2c50(pIVar2);
  }
  *(undefined4 *)((longlong)pIVar2->static_fields + 8) = 0;
  pFVar1 = method->klass;
  if (((pFVar1->_2).field_0x6d & 1) == 0) {
    pFVar1 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar1);
  }
  pIVar2 = pFVar1->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
  if (((pIVar2->_2).field_0x6d & 1) != 0) {
    *(undefined4 *)((longlong)pIVar2->static_fields + 0xc) = 0;
    return;
  }
  lVar3 = FUN_1802b2c50();
  *(undefined4 *)(*(longlong *)(lVar3 + 0xb8) + 0xc) = 0;
  return;
}

/* ==================== FSG.MeshAnimator.PooledDictionary<T, T2> :: private static void .cctor() { }  [泛型实例 PooledDictionary<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>..cctor] | RVA 0xAFC140 | VA 0x180AFC140 | Ghidra 函数: FSG.MeshAnimator.PooledDictionary<__Il2CppFullySharedGenericType,-__Il2CppFullySharedGenericType>$$.cctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_PooledDictionary<__Il2CppFullySharedGenericType,___Il2CppFullySharedGenericType>___cctor
               (MethodInfo_AFC140 *method)

{
  Il2CppMethodPointer pIVar1;
  FSG_MeshAnimator_PooledDictionary_T__T2__c *pFVar2;
  Il2CppClass *pIVar3;
  undefined8 uVar4;
  FSG_MeshAnimator_PooledDictionary_T__T2__c *pFVar5;
  longlong lVar6;
  
  pFVar2 = method->klass;
  if (((pFVar2->_2).field_0x6d & 1) == 0) {
    pFVar2 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar2);
  }
  pIVar3 = pFVar2->rgctx_data->_1_System_Collections_Generic_Stack_PooledDictionary_T__T2__;
  if (((pIVar3->_2).field_0x6d & 1) == 0) {
    pIVar3 = (Il2CppClass *)FUN_1802b2c50(pIVar3);
  }
  uVar4 = thunk_FUN_1802f0450(pIVar3);
  pFVar2 = method->klass;
  if (((pFVar2->_2).field_0x6d & 1) == 0) {
    pFVar2 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar2);
  }
  pFVar5 = method->klass;
  pIVar1 = pFVar2->rgctx_data->_18_System_Collections_Generic_Stack_PooledDictionary_T__T2____ctor->
           methodPointer;
  if (((pFVar5->_2).field_0x6d & 1) == 0) {
    pFVar5 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar5);
  }
  (*pIVar1)(uVar4,pFVar5->rgctx_data->
                  _18_System_Collections_Generic_Stack_PooledDictionary_T__T2____ctor);
  pFVar2 = method->klass;
  if (((pFVar2->_2).field_0x6d & 1) == 0) {
    pFVar2 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar2);
  }
  pIVar3 = pFVar2->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
  if (((pIVar3->_2).field_0x6d & 1) == 0) {
    pIVar3 = (Il2CppClass *)FUN_1802b2c50(pIVar3);
  }
  *(undefined8 *)pIVar3->static_fields = uVar4;
  pFVar2 = method->klass;
  if (((pFVar2->_2).field_0x6d & 1) == 0) {
    pFVar2 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar2);
  }
  pIVar3 = pFVar2->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
  if (((pIVar3->_2).field_0x6d & 1) == 0) {
    pIVar3 = (Il2CppClass *)FUN_1802b2c50(pIVar3);
  }
  thunk_FUN_180331db0(pIVar3->static_fields,uVar4);
  pFVar2 = method->klass;
  if (((pFVar2->_2).field_0x6d & 1) == 0) {
    pFVar2 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar2);
  }
  pIVar3 = pFVar2->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
  if (((pIVar3->_2).field_0x6d & 1) == 0) {
    pIVar3 = (Il2CppClass *)FUN_1802b2c50(pIVar3);
  }
  *(undefined4 *)((longlong)pIVar3->static_fields + 8) = 0;
  pFVar2 = method->klass;
  if (((pFVar2->_2).field_0x6d & 1) == 0) {
    pFVar2 = (FSG_MeshAnimator_PooledDictionary_T__T2__c *)FUN_1802b2c50(pFVar2);
  }
  pIVar3 = pFVar2->rgctx_data->_2_FSG_MeshAnimator_PooledDictionary_T__T2_;
  if (((pIVar3->_2).field_0x6d & 1) != 0) {
    *(undefined4 *)((longlong)pIVar3->static_fields + 0xc) = 0;
    return;
  }
  lVar6 = FUN_1802b2c50();
  *(undefined4 *)(*(longlong *)(lVar6 + 0xb8) + 0xc) = 0;
  return;
}
