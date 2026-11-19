/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== FSG.MeshAnimator.GenericObjectPool<T> :: public static int get_Count() { }  [泛型实例 GenericObjectPool<object>.get_Count] | RVA 0x1262320 | VA 0x181262320 | Ghidra 函数: FSG.MeshAnimator.GenericObjectPool<object>$$get_Count ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FSG_MeshAnimator_GenericObjectPool<object>__get_Count(MethodInfo_1262320 *method)

{
  longlong lVar1;
  code *pcVar2;
  int32_t iVar3;
  FSG_MeshAnimator_GenericObjectPool_T__c *pFVar4;
  Il2CppClass *pIVar5;
  bool abStackX_8 [8];
  int32_t iStackX_10;
  Il2CppObject *pIStackX_18;
  
  iStackX_10 = 0;
  pFVar4 = method->klass;
  if (((pFVar4->_2).field_0x6d & 1) == 0) {
    pFVar4 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar4);
  }
  pIVar5 = pFVar4->rgctx_data->_2_FSG_MeshAnimator_GenericObjectPool_T_;
  if (((pIVar5->_2).field_0x6d & 1) == 0) {
    pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
  }
  if (*(int *)&(pIVar5->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(pIVar5);
  }
  pFVar4 = method->klass;
  if (((pFVar4->_2).field_0x6d & 1) == 0) {
    pFVar4 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar4);
  }
  pIVar5 = pFVar4->rgctx_data->_2_FSG_MeshAnimator_GenericObjectPool_T_;
  if (((pIVar5->_2).field_0x6d & 1) == 0) {
    pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
  }
                    /* WARNING: Load size is inaccurate */
  pIStackX_18 = *pIVar5->static_fields;
  abStackX_8[0] = false;
  System_Threading_Monitor__Enter(pIStackX_18,abStackX_8,(MethodInfo *)0x0);
  pFVar4 = method->klass;
  if (((pFVar4->_2).field_0x6d & 1) == 0) {
    pFVar4 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar4);
  }
  pIVar5 = pFVar4->rgctx_data->_2_FSG_MeshAnimator_GenericObjectPool_T_;
  if (((pIVar5->_2).field_0x6d & 1) == 0) {
    pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
  }
  if (*(int *)&(pIVar5->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(pIVar5);
  }
  pFVar4 = method->klass;
  if (((pFVar4->_2).field_0x6d & 1) == 0) {
    pFVar4 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar4);
  }
  pIVar5 = pFVar4->rgctx_data->_2_FSG_MeshAnimator_GenericObjectPool_T_;
  if (((pIVar5->_2).field_0x6d & 1) == 0) {
    pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
  }
                    /* WARNING: Load size is inaccurate */
  lVar1 = *pIVar5->static_fields;
  if (lVar1 != 0) {
    if (((method->klass->_2).field_0x6d & 1) == 0) {
      FUN_1802b2c50();
    }
    iVar3 = *(int32_t *)(lVar1 + 0x18);
    if (abStackX_8[0] != false) {
      iStackX_10 = iVar3;
      System_Threading_Monitor__Exit(pIStackX_18,(MethodInfo *)0x0);
    }
    return iVar3;
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== FSG.MeshAnimator.GenericObjectPool<T> :: public static int get_Count() { }  [泛型实例 GenericObjectPool<__Il2CppFullySharedGenericType>.get_Count] | RVA 0x12624D0 | VA 0x1812624D0 | Ghidra 函数: FSG.MeshAnimator.GenericObjectPool<__Il2CppFullySharedGenericType>$$get_Count ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FSG_MeshAnimator_GenericObjectPool<__Il2CppFullySharedGenericType>__get_Count
                  (MethodInfo_12624D0 *method)

{
  longlong lVar1;
  Il2CppMethodPointer pIVar2;
  code *pcVar3;
  int32_t iVar4;
  FSG_MeshAnimator_GenericObjectPool_T__c *pFVar5;
  Il2CppClass *pIVar6;
  bool abStackX_8 [8];
  int32_t iStackX_10;
  Il2CppObject *pIStackX_18;
  
  iStackX_10 = 0;
  pFVar5 = method->klass;
  if (((pFVar5->_2).field_0x6d & 1) == 0) {
    pFVar5 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar5);
  }
  pIVar6 = pFVar5->rgctx_data->_2_FSG_MeshAnimator_GenericObjectPool_T_;
  if (((pIVar6->_2).field_0x6d & 1) == 0) {
    pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
  }
  if (*(int *)&(pIVar6->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(pIVar6);
  }
  pFVar5 = method->klass;
  if (((pFVar5->_2).field_0x6d & 1) == 0) {
    pFVar5 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar5);
  }
  pIVar6 = pFVar5->rgctx_data->_2_FSG_MeshAnimator_GenericObjectPool_T_;
  if (((pIVar6->_2).field_0x6d & 1) == 0) {
    pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
  }
                    /* WARNING: Load size is inaccurate */
  pIStackX_18 = *pIVar6->static_fields;
  abStackX_8[0] = false;
  System_Threading_Monitor__Enter(pIStackX_18,abStackX_8,(MethodInfo *)0x0);
  pFVar5 = method->klass;
  if (((pFVar5->_2).field_0x6d & 1) == 0) {
    pFVar5 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar5);
  }
  pIVar6 = pFVar5->rgctx_data->_2_FSG_MeshAnimator_GenericObjectPool_T_;
  if (((pIVar6->_2).field_0x6d & 1) == 0) {
    pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
  }
  if (*(int *)&(pIVar6->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(pIVar6);
  }
  pFVar5 = method->klass;
  if (((pFVar5->_2).field_0x6d & 1) == 0) {
    pFVar5 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar5);
  }
  pIVar6 = pFVar5->rgctx_data->_2_FSG_MeshAnimator_GenericObjectPool_T_;
  if (((pIVar6->_2).field_0x6d & 1) == 0) {
    pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
  }
                    /* WARNING: Load size is inaccurate */
  lVar1 = *pIVar6->static_fields;
  if (lVar1 != 0) {
    pFVar5 = method->klass;
    if (((pFVar5->_2).field_0x6d & 1) == 0) {
      pFVar5 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar5);
    }
    pIVar2 = pFVar5->rgctx_data->_3_System_Collections_Generic_Stack_T__get_Count->methodPointer;
    if (((method->klass->_2).field_0x6d & 1) == 0) {
      FUN_1802b2c50(method->klass);
    }
    iVar4 = (*pIVar2)(lVar1);
    if (abStackX_8[0] != false) {
      iStackX_10 = iVar4;
      System_Threading_Monitor__Exit(pIStackX_18,(MethodInfo *)0x0);
    }
    return iVar4;
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar3 = (code *)swi(3);
  iVar4 = (*pcVar3)();
  return iVar4;
}

/* ==================== FSG.MeshAnimator.GenericObjectPool<T> :: public static void InitPool(int count) { }  [泛型实例 GenericObjectPool<object>.InitPool] | RVA 0x1261BC0 | VA 0x181261BC0 | Ghidra 函数: FSG.MeshAnimator.GenericObjectPool<object>$$InitPool ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_GenericObjectPool<object>__InitPool(int32_t count,MethodInfo_1261BC0 *method)

{
  FSG_MeshAnimator_GenericObjectPool_T__c *pFVar1;
  Il2CppClass *pIVar2;
  Il2CppObject *obj;
  ulonglong uVar3;
  
  if (0 < count) {
    uVar3 = (ulonglong)(uint)count;
    do {
      pFVar1 = method->klass;
      if (((pFVar1->_2).field_0x6d & 1) == 0) {
        pFVar1 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar1);
      }
      pIVar2 = pFVar1->rgctx_data->_2_FSG_MeshAnimator_GenericObjectPool_T_;
      if (((pIVar2->_2).field_0x6d & 1) == 0) {
        pIVar2 = (Il2CppClass *)FUN_1802b2c50(pIVar2);
      }
      if (*(int *)&(pIVar2->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(pIVar2);
      }
      pFVar1 = method->klass;
      if (((pFVar1->_2).field_0x6d & 1) == 0) {
        pFVar1 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar1);
      }
      obj = FSG_MeshAnimator_GenericObjectPool<object>__Get
                      ((MethodInfo_12613C0 *)
                       pFVar1->rgctx_data->_4_FSG_MeshAnimator_GenericObjectPool_T__Get);
      pFVar1 = method->klass;
      if (((pFVar1->_2).field_0x6d & 1) == 0) {
        pFVar1 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar1);
      }
      FSG_MeshAnimator_GenericObjectPool<object>__Return
                (obj,(MethodInfo_1261F30 *)
                     pFVar1->rgctx_data->_6_FSG_MeshAnimator_GenericObjectPool_T__Return);
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return;
}

/* ==================== FSG.MeshAnimator.GenericObjectPool<T> :: public static void InitPool(int count) { }  [泛型实例 GenericObjectPool<__Il2CppFullySharedGenericType>.InitPool] | RVA 0x12619F0 | VA 0x1812619F0 | Ghidra 函数: FSG.MeshAnimator.GenericObjectPool<__Il2CppFullySharedGenericType>$$InitPool ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_GenericObjectPool<__Il2CppFullySharedGenericType>__InitPool
               (int32_t count,MethodInfo_12619F0 *method)

{
  void **ppvVar1;
  MethodInfo *pMVar2;
  FSG_MeshAnimator_GenericObjectPool_T__RGCTXs *pFVar3;
  InvokerMethod pIVar4;
  Il2CppMethodPointer pIVar5;
  longlong lVar6;
  FSG_MeshAnimator_GenericObjectPool_T__c *pFVar7;
  ulonglong uVar8;
  Il2CppClass *pIVar9;
  ulonglong uVar10;
  void **ppvVar11;
  ulonglong uVar12;
  void **ppvStackX_10;
  undefined8 auStack_50 [5];
  void *apvStack_28 [2];
  
  pFVar7 = method->klass;
  uVar12 = (ulonglong)(uint)count;
  if (((pFVar7->_2).field_0x6d & 1) == 0) {
    auStack_50[0] = 0x181261a25;
    pFVar7 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar7);
  }
  uVar8 = (ulonglong)(pFVar7->rgctx_data->_5_T->_2).actualSize;
  uVar10 = uVar8 + 0xf;
  if (uVar10 <= uVar8) {
    uVar10 = 0xffffffffffffff0;
  }
  uVar10 = uVar10 & 0xfffffffffffffff0;
  auStack_50[0] = 0x181261a55;
  FUN_1803442c0();
  lVar6 = -uVar10;
  ppvVar1 = (void **)(&stack0xffffffffffffffe8 + lVar6);
  if (0 < count) {
    do {
      pFVar7 = method->klass;
      if (((pFVar7->_2).field_0x6d & 1) == 0) {
        *(undefined8 *)((longlong)auStack_50 + lVar6) = 0x181261a85;
        pFVar7 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar7);
      }
      pIVar9 = pFVar7->rgctx_data->_2_FSG_MeshAnimator_GenericObjectPool_T_;
      if (((pIVar9->_2).field_0x6d & 1) == 0) {
        *(undefined8 *)((longlong)auStack_50 + lVar6) = 0x181261aa1;
        pIVar9 = (Il2CppClass *)FUN_1802b2c50(pIVar9);
      }
      if (*(int *)&(pIVar9->_2).field_0x1c == 0) {
        *(undefined8 *)((longlong)auStack_50 + lVar6) = 0x181261ab2;
        il2cpp_runtime_class_init(pIVar9);
      }
      pFVar7 = method->klass;
      if (((pFVar7->_2).field_0x6d & 1) == 0) {
        *(undefined8 *)((longlong)auStack_50 + lVar6) = 0x181261ac7;
        pFVar7 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar7);
      }
      pMVar2 = pFVar7->rgctx_data->_4_FSG_MeshAnimator_GenericObjectPool_T__Get;
      pFVar7 = method->klass;
      if (((pFVar7->_2).field_0x6d & 1) == 0) {
        *(undefined8 *)((longlong)auStack_50 + lVar6) = 0x181261ae7;
        pFVar7 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar7);
      }
      pFVar3 = pFVar7->rgctx_data;
      *(void ***)((longlong)apvStack_28 + lVar6) = ppvVar1;
      pIVar4 = pMVar2->invoker_method;
      pIVar5 = pFVar3->_4_FSG_MeshAnimator_GenericObjectPool_T__Get->methodPointer;
      *(undefined8 *)((longlong)auStack_50 + lVar6) = 0x181261b0e;
      ppvStackX_10 = ppvVar1;
      (*pIVar4)(pIVar5,pMVar2,(void *)0x0,&ppvStackX_10,*(void **)((longlong)apvStack_28 + lVar6));
      pFVar7 = method->klass;
      if (((pFVar7->_2).field_0x6d & 1) == 0) {
        *(undefined8 *)((longlong)auStack_50 + lVar6) = 0x181261b23;
        pFVar7 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar7);
      }
      ppvVar11 = ppvVar1;
      if (-1 < (int)(pFVar7->rgctx_data->_5_T->_1).byval_arg.bits) {
        ppvVar11 = (void **)*ppvVar1;
      }
      pFVar7 = method->klass;
      if (((pFVar7->_2).field_0x6d & 1) == 0) {
        *(undefined8 *)((longlong)auStack_50 + lVar6) = 0x181261b53;
        pFVar7 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar7);
      }
      pMVar2 = pFVar7->rgctx_data->_6_FSG_MeshAnimator_GenericObjectPool_T__Return;
      pFVar7 = method->klass;
      if (((pFVar7->_2).field_0x6d & 1) == 0) {
        *(undefined8 *)((longlong)auStack_50 + lVar6) = 0x181261b73;
        pFVar7 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar7);
      }
      pFVar3 = pFVar7->rgctx_data;
      *(void ***)((longlong)apvStack_28 + lVar6) = ppvVar11;
      pIVar4 = pMVar2->invoker_method;
      pIVar5 = pFVar3->_6_FSG_MeshAnimator_GenericObjectPool_T__Return->methodPointer;
      *(undefined8 *)((longlong)auStack_50 + lVar6) = 0x181261b9a;
      ppvStackX_10 = ppvVar11;
      (*pIVar4)(pIVar5,pMVar2,(void *)0x0,&ppvStackX_10,*(void **)((longlong)apvStack_28 + lVar6));
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
  }
  return;
}

/* ==================== FSG.MeshAnimator.GenericObjectPool<T> :: public static T Get() { }  [泛型实例 GenericObjectPool<object>.Get] | RVA 0x12613C0 | VA 0x1812613C0 | Ghidra 函数: FSG.MeshAnimator.GenericObjectPool<object>$$Get ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject * FSG_MeshAnimator_GenericObjectPool<object>__Get(MethodInfo_12613C0 *method)

{
  System_Collections_Generic_Stack_T__o *__this;
  code *pcVar1;
  int32_t iVar2;
  FSG_MeshAnimator_GenericObjectPool_T__c *pFVar3;
  Il2CppClass *pIVar4;
  Il2CppObject *pIVar5;
  bool abStackX_8 [8];
  Il2CppObject *pIStackX_10;
  Il2CppObject *pIStackX_18;
  
  pIStackX_18 = (Il2CppObject *)0x0;
  pFVar3 = method->klass;
  if (((pFVar3->_2).field_0x6d & 1) == 0) {
    pFVar3 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar3);
  }
  pIVar4 = pFVar3->rgctx_data->_2_FSG_MeshAnimator_GenericObjectPool_T_;
  if (((pIVar4->_2).field_0x6d & 1) == 0) {
    pIVar4 = (Il2CppClass *)FUN_1802b2c50(pIVar4);
  }
  if (*(int *)&(pIVar4->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(pIVar4);
  }
  pFVar3 = method->klass;
  if (((pFVar3->_2).field_0x6d & 1) == 0) {
    pFVar3 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar3);
  }
  iVar2 = FSG_MeshAnimator_GenericObjectPool<object>__get_Count
                    ((MethodInfo_1262320 *)
                     pFVar3->rgctx_data->_7_FSG_MeshAnimator_GenericObjectPool_T__get_Count);
  pFVar3 = method->klass;
  if (iVar2 < 1) {
    if (((pFVar3->_2).field_0x6d & 1) == 0) {
      pFVar3 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50();
    }
    pIVar5 = System_Activator__CreateInstance<object>
                       ((MethodInfo_7EA340 *)
                        pFVar3->rgctx_data->_9_System_Activator_CreateInstance_T_);
    return pIVar5;
  }
  if (((pFVar3->_2).field_0x6d & 1) == 0) {
    pFVar3 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50();
  }
  pIVar4 = pFVar3->rgctx_data->_2_FSG_MeshAnimator_GenericObjectPool_T_;
  if (((pIVar4->_2).field_0x6d & 1) == 0) {
    pIVar4 = (Il2CppClass *)FUN_1802b2c50(pIVar4);
  }
  if (*(int *)&(pIVar4->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(pIVar4);
  }
  pFVar3 = method->klass;
  if (((pFVar3->_2).field_0x6d & 1) == 0) {
    pFVar3 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar3);
  }
  pIVar4 = pFVar3->rgctx_data->_2_FSG_MeshAnimator_GenericObjectPool_T_;
  if (((pIVar4->_2).field_0x6d & 1) == 0) {
    pIVar4 = (Il2CppClass *)FUN_1802b2c50(pIVar4);
  }
                    /* WARNING: Load size is inaccurate */
  pIStackX_10 = *pIVar4->static_fields;
  abStackX_8[0] = false;
  System_Threading_Monitor__Enter(pIStackX_10,abStackX_8,(MethodInfo *)0x0);
  pFVar3 = method->klass;
  if (((pFVar3->_2).field_0x6d & 1) == 0) {
    pFVar3 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar3);
  }
  pIVar4 = pFVar3->rgctx_data->_2_FSG_MeshAnimator_GenericObjectPool_T_;
  if (((pIVar4->_2).field_0x6d & 1) == 0) {
    pIVar4 = (Il2CppClass *)FUN_1802b2c50(pIVar4);
  }
  if (*(int *)&(pIVar4->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(pIVar4);
  }
  pFVar3 = method->klass;
  if (((pFVar3->_2).field_0x6d & 1) == 0) {
    pFVar3 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar3);
  }
  pIVar4 = pFVar3->rgctx_data->_2_FSG_MeshAnimator_GenericObjectPool_T_;
  if (((pIVar4->_2).field_0x6d & 1) == 0) {
    pIVar4 = (Il2CppClass *)FUN_1802b2c50(pIVar4);
  }
                    /* WARNING: Load size is inaccurate */
  __this = *pIVar4->static_fields;
  if (__this != (System_Collections_Generic_Stack_T__o *)0x0) {
    pFVar3 = method->klass;
    if (((pFVar3->_2).field_0x6d & 1) == 0) {
      pFVar3 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar3);
    }
    pIVar5 = System_Collections_Generic_Stack<object>__Pop
                       (__this,(MethodInfo_C00E80 *)
                               pFVar3->rgctx_data->_8_System_Collections_Generic_Stack_T__Pop);
    if (abStackX_8[0] != false) {
      pIStackX_18 = pIVar5;
      System_Threading_Monitor__Exit(pIStackX_10,(MethodInfo *)0x0);
    }
    return pIVar5;
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pIVar5 = (Il2CppObject *)(*pcVar1)();
  return pIVar5;
}

/* ==================== FSG.MeshAnimator.GenericObjectPool<T> :: public static T Get() { }  [泛型实例 GenericObjectPool<__Il2CppFullySharedGenericType>.Get] | RVA 0x1261620 | VA 0x181261620 | Ghidra 函数: FSG.MeshAnimator.GenericObjectPool<__Il2CppFullySharedGenericType>$$Get ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *
FSG_MeshAnimator_GenericObjectPool<__Il2CppFullySharedGenericType>__Get
          (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *__return_storage_ptr__,
          MethodInfo_1261620 *method)

{
  void *pvVar1;
  longlong lVar2;
  uint32_t uVar3;
  Il2CppMethodPointer pIVar4;
  MethodInfo *pMVar5;
  MethodInfo *pMVar6;
  InvokerMethod pIVar7;
  void *pvVar8;
  code *pcVar9;
  int iVar10;
  FSG_MeshAnimator_GenericObjectPool_T__c *pFVar11;
  longlong lVar12;
  longlong lVar13;
  Il2CppClass *pIVar14;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar15;
  bool abStackX_10 [8];
  undefined8 uStackX_18;
  Il2CppObject *pIStackX_20;
  undefined8 auStack_c0 [5];
  void *apvStack_98 [2];
  void *pvStack_88;
  void *pvStack_80;
  longlong lStack_78;
  undefined8 uStack_68;
  bool *pbStack_60;
  Il2CppObject **ppIStack_58;
  
  pFVar11 = method->klass;
  if (((pFVar11->_2).field_0x6d & 1) == 0) {
    auStack_c0[0] = 0x181261655;
    pFVar11 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar11);
  }
  uVar3 = (pFVar11->rgctx_data->_5_T->_2).actualSize;
  uStackX_18 = (void *)CONCAT44(uStackX_18._4_4_,uVar3);
  auStack_c0[0] = 0x18126168b;
  lVar12 = FUN_1803442c0(0xffffffffffffff0);
  lVar12 = -lVar12;
  pvVar1 = (void *)((longlong)&pvStack_88 + lVar12);
  pvStack_80 = pvVar1;
  *(undefined8 *)((longlong)auStack_c0 + lVar12) = 0x1812616ac;
  lVar13 = FUN_1803442c0();
  lVar13 = -lVar13;
  lVar2 = (longlong)&pvStack_88 + lVar13 + lVar12;
  lStack_78 = lVar2;
  *(undefined8 *)((longlong)auStack_c0 + lVar13 + lVar12) = 0x1812616c5;
  FUN_1803771d0(lVar2,0);
  pFVar11 = method->klass;
  if (((pFVar11->_2).field_0x6d & 1) == 0) {
    *(undefined8 *)((longlong)auStack_c0 + lVar13 + lVar12) = 0x1812616da;
    pFVar11 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar11);
  }
  pIVar14 = pFVar11->rgctx_data->_2_FSG_MeshAnimator_GenericObjectPool_T_;
  if (((pIVar14->_2).field_0x6d & 1) == 0) {
    *(undefined8 *)((longlong)auStack_c0 + lVar13 + lVar12) = 0x1812616f6;
    pIVar14 = (Il2CppClass *)FUN_1802b2c50(pIVar14);
  }
  if (*(int *)&(pIVar14->_2).field_0x1c == 0) {
    *(undefined8 *)((longlong)auStack_c0 + lVar13 + lVar12) = 0x181261707;
    il2cpp_runtime_class_init(pIVar14);
  }
  pFVar11 = method->klass;
  if (((pFVar11->_2).field_0x6d & 1) == 0) {
    *(undefined8 *)((longlong)auStack_c0 + lVar13 + lVar12) = 0x18126171c;
    pFVar11 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar11);
  }
  pIVar4 = pFVar11->rgctx_data->_7_FSG_MeshAnimator_GenericObjectPool_T__get_Count->methodPointer;
  pFVar11 = method->klass;
  if (((pFVar11->_2).field_0x6d & 1) == 0) {
    *(undefined8 *)((longlong)auStack_c0 + lVar13 + lVar12) = 0x18126173f;
    pFVar11 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar11);
  }
  pMVar5 = pFVar11->rgctx_data->_7_FSG_MeshAnimator_GenericObjectPool_T__get_Count;
  *(undefined8 *)((longlong)auStack_c0 + lVar13 + lVar12) = 0x18126174c;
  iVar10 = (*pIVar4)(pMVar5);
  pFVar11 = method->klass;
  if (iVar10 < 1) {
    if (((pFVar11->_2).field_0x6d & 1) == 0) {
      *(undefined8 *)((longlong)auStack_c0 + lVar13 + lVar12) = 0x181261762;
      pFVar11 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50();
    }
    pMVar5 = pFVar11->rgctx_data->_9_System_Activator_CreateInstance_T_;
    pFVar11 = method->klass;
    if (((pFVar11->_2).field_0x6d & 1) == 0) {
      *(undefined8 *)((longlong)auStack_c0 + lVar13 + lVar12) = 0x181261785;
      pFVar11 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar11);
    }
    pMVar6 = pFVar11->rgctx_data->_9_System_Activator_CreateInstance_T_;
    pIVar7 = pMVar5->invoker_method;
    *(void **)((longlong)apvStack_98 + lVar13 + lVar12) = pvVar1;
    pIVar4 = pMVar6->methodPointer;
    *(undefined8 *)((longlong)auStack_c0 + lVar13 + lVar12) = 0x1812617b2;
    uStackX_18 = pvVar1;
    (*pIVar7)(pIVar4,pMVar5,(void *)0x0,(void **)&uStackX_18,
              *(void **)((longlong)apvStack_98 + lVar13 + lVar12));
  }
  else {
    if (((pFVar11->_2).field_0x6d & 1) == 0) {
      *(undefined8 *)((longlong)auStack_c0 + lVar13 + lVar12) = 0x1812617c8;
      pFVar11 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50();
    }
    pIVar14 = pFVar11->rgctx_data->_2_FSG_MeshAnimator_GenericObjectPool_T_;
    if (((pIVar14->_2).field_0x6d & 1) == 0) {
      *(undefined8 *)((longlong)auStack_c0 + lVar13 + lVar12) = 0x1812617e7;
      pIVar14 = (Il2CppClass *)FUN_1802b2c50(pIVar14);
    }
    if (*(int *)&(pIVar14->_2).field_0x1c == 0) {
      *(undefined8 *)((longlong)auStack_c0 + lVar13 + lVar12) = 0x1812617f8;
      il2cpp_runtime_class_init(pIVar14);
    }
    pFVar11 = method->klass;
    if (((pFVar11->_2).field_0x6d & 1) == 0) {
      *(undefined8 *)((longlong)auStack_c0 + lVar13 + lVar12) = 0x18126180d;
      pFVar11 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar11);
    }
    pIVar14 = pFVar11->rgctx_data->_2_FSG_MeshAnimator_GenericObjectPool_T_;
    if (((pIVar14->_2).field_0x6d & 1) == 0) {
      *(undefined8 *)((longlong)auStack_c0 + lVar13 + lVar12) = 0x181261829;
      pIVar14 = (Il2CppClass *)FUN_1802b2c50(pIVar14);
    }
                    /* WARNING: Load size is inaccurate */
    pIStackX_20 = *pIVar14->static_fields;
    abStackX_10[0] = false;
    uStack_68 = 0;
    pbStack_60 = abStackX_10;
    ppIStack_58 = &pIStackX_20;
    *(undefined8 *)((longlong)auStack_c0 + lVar13 + lVar12) = 0x181261875;
    System_Threading_Monitor__Enter(pIStackX_20,abStackX_10,(MethodInfo *)0x0);
    pFVar11 = method->klass;
    if (((pFVar11->_2).field_0x6d & 1) == 0) {
      *(undefined8 *)((longlong)auStack_c0 + lVar13 + lVar12) = 0x18126188a;
      pFVar11 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar11);
    }
    pIVar14 = pFVar11->rgctx_data->_2_FSG_MeshAnimator_GenericObjectPool_T_;
    if (((pIVar14->_2).field_0x6d & 1) == 0) {
      *(undefined8 *)((longlong)auStack_c0 + lVar13 + lVar12) = 0x1812618a6;
      pIVar14 = (Il2CppClass *)FUN_1802b2c50(pIVar14);
    }
    if (*(int *)&(pIVar14->_2).field_0x1c == 0) {
      *(undefined8 *)((longlong)auStack_c0 + lVar13 + lVar12) = 0x1812618b7;
      il2cpp_runtime_class_init(pIVar14);
    }
    pFVar11 = method->klass;
    if (((pFVar11->_2).field_0x6d & 1) == 0) {
      *(undefined8 *)((longlong)auStack_c0 + lVar13 + lVar12) = 0x1812618cc;
      pFVar11 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar11);
    }
    pIVar14 = pFVar11->rgctx_data->_2_FSG_MeshAnimator_GenericObjectPool_T_;
    if (((pIVar14->_2).field_0x6d & 1) == 0) {
      *(undefined8 *)((longlong)auStack_c0 + lVar13 + lVar12) = 0x1812618e8;
      pIVar14 = (Il2CppClass *)FUN_1802b2c50(pIVar14);
    }
                    /* WARNING: Load size is inaccurate */
    pvVar8 = *pIVar14->static_fields;
    if (pvVar8 == (void *)0x0) {
      *(undefined8 *)((longlong)auStack_c0 + lVar13 + lVar12) = 0x1812619e6;
      FUN_1802b5710();
      *(undefined8 *)((longlong)auStack_c0 + lVar13 + lVar12) = 0x1812619ec;
      FUN_1802b1490();
      pcVar9 = (code *)swi(3);
      pUVar15 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)(*pcVar9)();
      return pUVar15;
    }
    pFVar11 = method->klass;
    if (((pFVar11->_2).field_0x6d & 1) == 0) {
      *(undefined8 *)((longlong)auStack_c0 + lVar13 + lVar12) = 0x181261910;
      pFVar11 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar11);
    }
    pMVar5 = pFVar11->rgctx_data->_8_System_Collections_Generic_Stack_T__Pop;
    pFVar11 = method->klass;
    if (((pFVar11->_2).field_0x6d & 1) == 0) {
      *(undefined8 *)((longlong)auStack_c0 + lVar13 + lVar12) = 0x181261930;
      pFVar11 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar11);
    }
    pvStack_88 = pvVar1;
    pMVar6 = pFVar11->rgctx_data->_8_System_Collections_Generic_Stack_T__Pop;
    pIVar7 = pMVar5->invoker_method;
    *(void **)((longlong)apvStack_98 + lVar13 + lVar12) = pvVar1;
    pIVar4 = pMVar6->methodPointer;
    *(undefined8 *)((longlong)auStack_c0 + lVar13 + lVar12) = 0x181261957;
    (*pIVar7)(pIVar4,pMVar5,pvVar8,&pvStack_88,*(void **)((longlong)apvStack_98 + lVar13 + lVar12));
    *(undefined8 *)((longlong)auStack_c0 + lVar13 + lVar12) = 0x181261965;
    FUN_180377590(lVar2,pvVar1,uVar3);
    if (abStackX_10[0] != false) {
      *(undefined8 *)((longlong)auStack_c0 + lVar13 + lVar12) = 0x18126197d;
      System_Threading_Monitor__Exit(pIStackX_20,(MethodInfo *)0x0);
    }
    *(undefined8 *)((longlong)auStack_c0 + lVar13 + lVar12) = 0x1812619c2;
    FUN_180377590(pvVar1,lVar2,uVar3);
  }
  *(undefined8 *)((longlong)auStack_c0 + lVar13 + lVar12) = 0x1812619d0;
  pUVar15 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)
            FUN_180377590(__return_storage_ptr__,pvVar1,uVar3);
  return pUVar15;
}

/* ==================== FSG.MeshAnimator.GenericObjectPool<T> :: public static void Return(T obj) { }  [泛型实例 GenericObjectPool<object>.Return] | RVA 0x1261F30 | VA 0x181261F30 | Ghidra 函数: FSG.MeshAnimator.GenericObjectPool<object>$$Return ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_GenericObjectPool<object>__Return
               (Il2CppObject *obj,MethodInfo_1261F30 *method)

{
  System_Collections_Generic_Stack_T__o *__this;
  code *pcVar1;
  FSG_MeshAnimator_GenericObjectPool_T__c *pFVar2;
  Il2CppClass *pIVar3;
  bool abStackX_10 [8];
  Il2CppObject *pIStackX_18;
  
  pFVar2 = method->klass;
  if (((pFVar2->_2).field_0x6d & 1) == 0) {
    pFVar2 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar2);
  }
  pIVar3 = pFVar2->rgctx_data->_2_FSG_MeshAnimator_GenericObjectPool_T_;
  if (((pIVar3->_2).field_0x6d & 1) == 0) {
    pIVar3 = (Il2CppClass *)FUN_1802b2c50(pIVar3);
  }
  if (*(int *)&(pIVar3->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(pIVar3);
  }
  pFVar2 = method->klass;
  if (((pFVar2->_2).field_0x6d & 1) == 0) {
    pFVar2 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar2);
  }
  pIVar3 = pFVar2->rgctx_data->_2_FSG_MeshAnimator_GenericObjectPool_T_;
  if (((pIVar3->_2).field_0x6d & 1) == 0) {
    pIVar3 = (Il2CppClass *)FUN_1802b2c50(pIVar3);
  }
                    /* WARNING: Load size is inaccurate */
  pIStackX_18 = *pIVar3->static_fields;
  abStackX_10[0] = false;
  System_Threading_Monitor__Enter(pIStackX_18,abStackX_10,(MethodInfo *)0x0);
  pFVar2 = method->klass;
  if (((pFVar2->_2).field_0x6d & 1) == 0) {
    pFVar2 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar2);
  }
  pIVar3 = pFVar2->rgctx_data->_2_FSG_MeshAnimator_GenericObjectPool_T_;
  if (((pIVar3->_2).field_0x6d & 1) == 0) {
    pIVar3 = (Il2CppClass *)FUN_1802b2c50(pIVar3);
  }
  if (*(int *)&(pIVar3->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(pIVar3);
  }
  pFVar2 = method->klass;
  if (((pFVar2->_2).field_0x6d & 1) == 0) {
    pFVar2 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar2);
  }
  pIVar3 = pFVar2->rgctx_data->_2_FSG_MeshAnimator_GenericObjectPool_T_;
  if (((pIVar3->_2).field_0x6d & 1) == 0) {
    pIVar3 = (Il2CppClass *)FUN_1802b2c50(pIVar3);
  }
                    /* WARNING: Load size is inaccurate */
  __this = *pIVar3->static_fields;
  if (__this != (System_Collections_Generic_Stack_T__o *)0x0) {
    pFVar2 = method->klass;
    if (((pFVar2->_2).field_0x6d & 1) == 0) {
      pFVar2 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar2);
    }
    System_Collections_Generic_Stack<object>__Push
              (__this,obj,
               (MethodInfo_C02410 *)pFVar2->rgctx_data->_10_System_Collections_Generic_Stack_T__Push
              );
    if (abStackX_10[0] != false) {
      System_Threading_Monitor__Exit(pIStackX_18,(MethodInfo *)0x0);
    }
    return;
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== FSG.MeshAnimator.GenericObjectPool<T> :: public static void Return(T obj) { }  [泛型实例 GenericObjectPool<__Il2CppFullySharedGenericType>.Return] | RVA 0x1261C90 | VA 0x181261C90 | Ghidra 函数: FSG.MeshAnimator.GenericObjectPool<__Il2CppFullySharedGenericType>$$Return ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_GenericObjectPool<__Il2CppFullySharedGenericType>__Return
               (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *obj,
               MethodInfo_1261C90 *method)

{
  uint32_t uVar1;
  void *pvVar2;
  MethodInfo *pMVar3;
  MethodInfo *pMVar4;
  InvokerMethod pIVar5;
  Il2CppMethodPointer pIVar6;
  code *pcVar7;
  FSG_MeshAnimator_GenericObjectPool_T__c *pFVar8;
  longlong lVar9;
  Il2CppClass *pIVar10;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar11;
  void **ppvVar12;
  undefined auStackX_8 [8];
  bool abStackX_10 [8];
  Il2CppObject *pIStackX_18;
  void **ppvStackX_20;
  undefined8 auStack_90 [5];
  void *apvStack_68 [4];
  bool *pbStack_48;
  Il2CppObject **ppIStack_40;
  
  pFVar8 = method->klass;
  auStackX_8 = (undefined  [8])obj;
  if (((pFVar8->_2).field_0x6d & 1) == 0) {
    auStack_90[0] = 0x181261cc1;
    pFVar8 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar8);
  }
  uVar1 = (pFVar8->rgctx_data->_5_T->_2).actualSize;
  auStack_90[0] = 0x181261cee;
  lVar9 = FUN_1803442c0();
  lVar9 = -lVar9;
  ppvVar12 = (void **)((longlong)apvStack_68 + lVar9 + 0x10);
  pFVar8 = method->klass;
  if (((pFVar8->_2).field_0x6d & 1) == 0) {
    *(undefined8 *)((longlong)auStack_90 + lVar9) = 0x181261d0b;
    pFVar8 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar8);
  }
  pIVar10 = pFVar8->rgctx_data->_2_FSG_MeshAnimator_GenericObjectPool_T_;
  if (((pIVar10->_2).field_0x6d & 1) == 0) {
    *(undefined8 *)((longlong)auStack_90 + lVar9) = 0x181261d27;
    pIVar10 = (Il2CppClass *)FUN_1802b2c50(pIVar10);
  }
  if (*(int *)&(pIVar10->_2).field_0x1c == 0) {
    *(undefined8 *)((longlong)auStack_90 + lVar9) = 0x181261d38;
    il2cpp_runtime_class_init(pIVar10);
  }
  pFVar8 = method->klass;
  if (((pFVar8->_2).field_0x6d & 1) == 0) {
    *(undefined8 *)((longlong)auStack_90 + lVar9) = 0x181261d4d;
    pFVar8 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar8);
  }
  pIVar10 = pFVar8->rgctx_data->_2_FSG_MeshAnimator_GenericObjectPool_T_;
  if (((pIVar10->_2).field_0x6d & 1) == 0) {
    *(undefined8 *)((longlong)auStack_90 + lVar9) = 0x181261d69;
    pIVar10 = (Il2CppClass *)FUN_1802b2c50(pIVar10);
  }
                    /* WARNING: Load size is inaccurate */
  pIStackX_18 = *pIVar10->static_fields;
  abStackX_10[0] = false;
  apvStack_68[3] = (void *)0x0;
  pbStack_48 = abStackX_10;
  ppIStack_40 = &pIStackX_18;
  *(undefined8 *)((longlong)auStack_90 + lVar9) = 0x181261da3;
  System_Threading_Monitor__Enter(pIStackX_18,abStackX_10,(MethodInfo *)0x0);
  pFVar8 = method->klass;
  if (((pFVar8->_2).field_0x6d & 1) == 0) {
    *(undefined8 *)((longlong)auStack_90 + lVar9) = 0x181261db8;
    pFVar8 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar8);
  }
  pIVar10 = pFVar8->rgctx_data->_2_FSG_MeshAnimator_GenericObjectPool_T_;
  if (((pIVar10->_2).field_0x6d & 1) == 0) {
    *(undefined8 *)((longlong)auStack_90 + lVar9) = 0x181261dd4;
    pIVar10 = (Il2CppClass *)FUN_1802b2c50(pIVar10);
  }
  if (*(int *)&(pIVar10->_2).field_0x1c == 0) {
    *(undefined8 *)((longlong)auStack_90 + lVar9) = 0x181261de5;
    il2cpp_runtime_class_init(pIVar10);
  }
  pFVar8 = method->klass;
  if (((pFVar8->_2).field_0x6d & 1) == 0) {
    *(undefined8 *)((longlong)auStack_90 + lVar9) = 0x181261dfa;
    pFVar8 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar8);
  }
  pIVar10 = pFVar8->rgctx_data->_2_FSG_MeshAnimator_GenericObjectPool_T_;
  if (((pIVar10->_2).field_0x6d & 1) == 0) {
    *(undefined8 *)((longlong)auStack_90 + lVar9) = 0x181261e16;
    pIVar10 = (Il2CppClass *)FUN_1802b2c50(pIVar10);
  }
                    /* WARNING: Load size is inaccurate */
  pvVar2 = *pIVar10->static_fields;
  pFVar8 = method->klass;
  if (((pFVar8->_2).field_0x6d & 1) == 0) {
    *(undefined8 *)((longlong)auStack_90 + lVar9) = 0x181261e35;
    pFVar8 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar8);
  }
  pUVar11 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)auStackX_8;
  if ((int)(pFVar8->rgctx_data->_5_T->_1).byval_arg.bits < 0) {
    pUVar11 = obj;
  }
  *(undefined8 *)((longlong)auStack_90 + lVar9) = 0x181261e57;
  FUN_180377590(ppvVar12,pUVar11,uVar1);
  if (pvVar2 != (void *)0x0) {
    pFVar8 = method->klass;
    if (((pFVar8->_2).field_0x6d & 1) == 0) {
      *(undefined8 *)((longlong)auStack_90 + lVar9) = 0x181261e75;
      pFVar8 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar8);
    }
    if (-1 < (int)(pFVar8->rgctx_data->_5_T->_1).byval_arg.bits) {
      ppvVar12 = (void **)*ppvVar12;
    }
    pFVar8 = method->klass;
    if (((pFVar8->_2).field_0x6d & 1) == 0) {
      *(undefined8 *)((longlong)auStack_90 + lVar9) = 0x181261ea2;
      pFVar8 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar8);
    }
    pMVar3 = pFVar8->rgctx_data->_10_System_Collections_Generic_Stack_T__Push;
    pFVar8 = method->klass;
    if (((pFVar8->_2).field_0x6d & 1) == 0) {
      *(undefined8 *)((longlong)auStack_90 + lVar9) = 0x181261ec2;
      pFVar8 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar8);
    }
    pMVar4 = pFVar8->rgctx_data->_10_System_Collections_Generic_Stack_T__Push;
    pIVar5 = pMVar3->invoker_method;
    *(void ***)((longlong)apvStack_68 + lVar9) = ppvVar12;
    pIVar6 = pMVar4->methodPointer;
    *(undefined8 *)((longlong)auStack_90 + lVar9) = 0x181261ee9;
    ppvStackX_20 = ppvVar12;
    (*pIVar5)(pIVar6,pMVar3,pvVar2,&ppvStackX_20,*(void **)((longlong)apvStack_68 + lVar9));
    if (abStackX_10[0] != false) {
      *(undefined8 *)((longlong)auStack_90 + lVar9) = 0x181261efb;
      System_Threading_Monitor__Exit(pIStackX_18,(MethodInfo *)0x0);
    }
    return;
  }
  *(undefined8 *)((longlong)auStack_90 + lVar9) = 0x181261f29;
  FUN_1802b5710();
  *(undefined8 *)((longlong)auStack_90 + lVar9) = 0x181261f2f;
  FUN_1802b1490();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== FSG.MeshAnimator.GenericObjectPool<T> :: private static void .cctor() { }  [泛型实例 GenericObjectPool<object>..cctor] | RVA 0x1262220 | VA 0x181262220 | Ghidra 函数: FSG.MeshAnimator.GenericObjectPool<object>$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_GenericObjectPool<object>___cctor(MethodInfo_1262220 *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  FSG_MeshAnimator_GenericObjectPool_T__c *pFVar4;
  Il2CppClass *pIVar5;
  System_Collections_Generic_Stack_T__o *__this;
  uint uVar6;
  
  pFVar4 = method->klass;
  if (((pFVar4->_2).field_0x6d & 1) == 0) {
    pFVar4 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar4);
  }
  pIVar5 = pFVar4->rgctx_data->_1_System_Collections_Generic_Stack_T_;
  if (((pIVar5->_2).field_0x6d & 1) == 0) {
    pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
  }
  __this = (System_Collections_Generic_Stack_T__o *)thunk_FUN_1802f0450(pIVar5);
  pFVar4 = method->klass;
  if (((pFVar4->_2).field_0x6d & 1) == 0) {
    pFVar4 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar4);
  }
  System_Collections_Generic_Stack<object>___ctor
            (__this,(MethodInfo_C03FC0 *)
                    pFVar4->rgctx_data->_11_System_Collections_Generic_Stack_T___ctor);
  pFVar4 = method->klass;
  if (((pFVar4->_2).field_0x6d & 1) == 0) {
    pFVar4 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar4);
  }
  pIVar5 = pFVar4->rgctx_data->_2_FSG_MeshAnimator_GenericObjectPool_T_;
  if (((pIVar5->_2).field_0x6d & 1) == 0) {
    pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
  }
  *(System_Collections_Generic_Stack_T__o **)pIVar5->static_fields = __this;
  pFVar4 = method->klass;
  if (((pFVar4->_2).field_0x6d & 1) == 0) {
    pFVar4 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar4);
  }
  pIVar5 = pFVar4->rgctx_data->_2_FSG_MeshAnimator_GenericObjectPool_T_;
  if (((pIVar5->_2).field_0x6d & 1) == 0) {
    pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
  }
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)pIVar5->static_fields >> 0xc);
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

/* ==================== FSG.MeshAnimator.GenericObjectPool<T> :: private static void .cctor() { }  [泛型实例 GenericObjectPool<__Il2CppFullySharedGenericType>..cctor] | RVA 0x1262100 | VA 0x181262100 | Ghidra 函数: FSG.MeshAnimator.GenericObjectPool<__Il2CppFullySharedGenericType>$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_GenericObjectPool<__Il2CppFullySharedGenericType>___cctor
               (MethodInfo_1262100 *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Il2CppMethodPointer pIVar4;
  FSG_MeshAnimator_GenericObjectPool_T__c *pFVar5;
  Il2CppClass *pIVar6;
  undefined8 uVar7;
  FSG_MeshAnimator_GenericObjectPool_T__c *pFVar8;
  uint uVar9;
  
  pFVar5 = method->klass;
  if (((pFVar5->_2).field_0x6d & 1) == 0) {
    pFVar5 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar5);
  }
  pIVar6 = pFVar5->rgctx_data->_1_System_Collections_Generic_Stack_T_;
  if (((pIVar6->_2).field_0x6d & 1) == 0) {
    pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
  }
  uVar7 = thunk_FUN_1802f0450(pIVar6);
  pFVar5 = method->klass;
  if (((pFVar5->_2).field_0x6d & 1) == 0) {
    pFVar5 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar5);
  }
  pFVar8 = method->klass;
  pIVar4 = pFVar5->rgctx_data->_11_System_Collections_Generic_Stack_T___ctor->methodPointer;
  if (((pFVar8->_2).field_0x6d & 1) == 0) {
    pFVar8 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar8);
  }
  (*pIVar4)(uVar7,pFVar8->rgctx_data->_11_System_Collections_Generic_Stack_T___ctor);
  pFVar5 = method->klass;
  if (((pFVar5->_2).field_0x6d & 1) == 0) {
    pFVar5 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar5);
  }
  pIVar6 = pFVar5->rgctx_data->_2_FSG_MeshAnimator_GenericObjectPool_T_;
  if (((pIVar6->_2).field_0x6d & 1) == 0) {
    pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
  }
  *(undefined8 *)pIVar6->static_fields = uVar7;
  pFVar5 = method->klass;
  if (((pFVar5->_2).field_0x6d & 1) == 0) {
    pFVar5 = (FSG_MeshAnimator_GenericObjectPool_T__c *)FUN_1802b2c50(pFVar5);
  }
  pIVar6 = pFVar5->rgctx_data->_2_FSG_MeshAnimator_GenericObjectPool_T_;
  if (((pIVar6->_2).field_0x6d & 1) == 0) {
    pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
  }
  if (_DAT_183459b48 != 0) {
    uVar9 = (uint)((ulonglong)pIVar6->static_fields >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar9 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}
