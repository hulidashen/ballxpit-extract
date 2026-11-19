/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== VoxelBusters.EssentialKit.BillingServicesCore.IAPManager :: public static void add_OnInitializeStoreComplete(EventCallback<BillingServicesInitializeStoreResult> value) { } | RVA 0x3826C0 | VA 0x1803826C0 | Ghidra 函数: VoxelBusters.EssentialKit.BillingServicesCore.IAPManager$$add_OnInitializeStoreComplete ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__add_OnInitializeStoreComplete
               (VoxelBusters_CoreLibrary_EventCallback_BillingServicesInitializeStoreResult__o
                *value,MethodInfo *method)

{
  VoxelBusters_EssentialKit_BillingServices__add_OnInitializeStoreComplete(value,(MethodInfo *)0x0);
  return;
}

/* ==================== VoxelBusters.EssentialKit.BillingServicesCore.IAPManager :: public static void remove_OnInitializeStoreComplete(EventCallback<BillingServicesInitializeStoreResult> value) { } | RVA 0x3826F0 | VA 0x1803826F0 | Ghidra 函数: VoxelBusters.EssentialKit.BillingServicesCore.IAPManager$$remove_OnInitializeStoreComplete ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__remove_OnInitializeStoreComplete
               (VoxelBusters_CoreLibrary_EventCallback_BillingServicesInitializeStoreResult__o
                *value,MethodInfo *method)

{
  VoxelBusters_EssentialKit_BillingServices__remove_OnInitializeStoreComplete
            (value,(MethodInfo *)0x0);
  return;
}

/* ==================== VoxelBusters.EssentialKit.BillingServicesCore.IAPManager :: public static void add_OnTransactionStateChange(Callback<BillingServicesTransactionStateChangeResult> value) { } | RVA 0x3826E0 | VA 0x1803826E0 | Ghidra 函数: VoxelBusters.EssentialKit.BillingServicesCore.IAPManager$$add_OnTransactionStateChange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__add_OnTransactionStateChange
               (VoxelBusters_CoreLibrary_Callback_BillingServicesTransactionStateChangeResult__o
                *value,MethodInfo *method)

{
  VoxelBusters_EssentialKit_BillingServices__add_OnTransactionStateChange(value,(MethodInfo *)0x0);
  return;
}

/* ==================== VoxelBusters.EssentialKit.BillingServicesCore.IAPManager :: public static void remove_OnTransactionStateChange(Callback<BillingServicesTransactionStateChangeResult> value) { } | RVA 0x382710 | VA 0x180382710 | Ghidra 函数: VoxelBusters.EssentialKit.BillingServicesCore.IAPManager$$remove_OnTransactionStateChange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__remove_OnTransactionStateChange
               (VoxelBusters_CoreLibrary_Callback_BillingServicesTransactionStateChangeResult__o
                *value,MethodInfo *method)

{
  VoxelBusters_EssentialKit_BillingServices__remove_OnTransactionStateChange
            (value,(MethodInfo *)0x0);
  return;
}

/* ==================== VoxelBusters.EssentialKit.BillingServicesCore.IAPManager :: public static void add_OnRestorePurchasesComplete(EventCallback<BillingServicesRestorePurchasesResult> value) { } | RVA 0x3826D0 | VA 0x1803826D0 | Ghidra 函数: VoxelBusters.EssentialKit.BillingServicesCore.IAPManager$$add_OnRestorePurchasesComplete ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__add_OnRestorePurchasesComplete
               (VoxelBusters_CoreLibrary_EventCallback_BillingServicesRestorePurchasesResult__o
                *value,MethodInfo *method)

{
  VoxelBusters_EssentialKit_BillingServices__add_OnRestorePurchasesComplete(value,(MethodInfo *)0x0)
  ;
  return;
}

/* ==================== VoxelBusters.EssentialKit.BillingServicesCore.IAPManager :: public static void remove_OnRestorePurchasesComplete(EventCallback<BillingServicesRestorePurchasesResult> value) { } | RVA 0x382700 | VA 0x180382700 | Ghidra 函数: VoxelBusters.EssentialKit.BillingServicesCore.IAPManager$$remove_OnRestorePurchasesComplete ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__remove_OnRestorePurchasesComplete
               (VoxelBusters_CoreLibrary_EventCallback_BillingServicesRestorePurchasesResult__o
                *value,MethodInfo *method)

{
  VoxelBusters_EssentialKit_BillingServices__remove_OnRestorePurchasesComplete
            (value,(MethodInfo *)0x0);
  return;
}

/* ==================== VoxelBusters.EssentialKit.BillingServicesCore.IAPManager :: private static void .cctor() { } | RVA 0x382510 | VA 0x180382510 | Ghidra 函数: VoxelBusters.EssentialKit.BillingServicesCore.IAPManager$$.cctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager___cctor(MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this;
  VoxelBusters_CoreLibrary_EventCallback_BillingServicesInitializeStoreResult__o *value;
  System_AsyncCallback_o *__this_00;
  VoxelBusters_CoreLibrary_EventCallback_BillingServicesRestorePurchasesResult__o *value_00;
  bool bVar1;
  
  if (DAT_183441b97 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_IBillingProduct>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_IBillingProduct>_TypeInfo);
    FUN_1802b54c0(&VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo);
    DAT_183441b97 = '\x01';
  }
  VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_cachedProducts
       = (VoxelBusters_EssentialKit_IBillingProduct_array *)0x0;
  thunk_FUN_180331db0(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->
                      static_fields,0);
  __this = (System_Collections_Generic_Dictionary_object__object__o *)
           thunk_FUN_1802f0450(
                              System_Collections_Generic_Dictionary<string,_IBillingProduct>_TypeInfo
                              );
  System_Collections_Generic_Dictionary<object,_object>___ctor
            (__this,8,(MethodInfo_1012040 *)
                      Method_System_Collections_Generic_Dictionary<string,_IBillingProduct>__ctor__)
  ;
  VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->
  s_cachedProductsMap = (System_Collections_Generic_Dictionary_string__IBillingProduct__o *)__this;
  thunk_FUN_180331db0(&VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->
                       static_fields->s_cachedProductsMap);
  bVar1 = DAT_183441b9c == '\0';
  VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_currentState =
       0;
  if (bVar1) {
    FUN_1802b54c0(&
                  VoxelBusters_CoreLibrary_Callback<BillingServicesTransactionStateChangeResult>_TypeInfo
                 );
    FUN_1802b54c0(&
                  VoxelBusters_CoreLibrary_EventCallback<BillingServicesInitializeStoreResult>_TypeInfo
                 );
    FUN_1802b54c0(&
                  VoxelBusters_CoreLibrary_EventCallback<BillingServicesRestorePurchasesResult>_TypeInfo
                 );
    FUN_1802b54c0(&
                  Method_VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_HandleOnInitializeStore__
                 );
    FUN_1802b54c0(&
                  Method_VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_HandleOnRestorePurchasesComplete__
                 );
    FUN_1802b54c0(&
                  Method_VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_HandleOnTransactionStateChange__
                 );
    DAT_183441b9c = '\x01';
  }
  value = (VoxelBusters_CoreLibrary_EventCallback_BillingServicesInitializeStoreResult__o *)
          thunk_FUN_1802f0450(
                             VoxelBusters_CoreLibrary_EventCallback<BillingServicesInitializeStoreResult>_TypeInfo
                             );
  System_EventHandler___ctor__ICF34
            ((System_EventHandler_o *)value,(Il2CppObject *)0x0,
             (intptr_t)
             Method_VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_HandleOnInitializeStore__
             ,(MethodInfo *)0x0);
  VoxelBusters_EssentialKit_BillingServices__add_OnInitializeStoreComplete(value,(MethodInfo *)0x0);
  __this_00 = (System_AsyncCallback_o *)
              thunk_FUN_1802f0450(
                                 VoxelBusters_CoreLibrary_Callback<BillingServicesTransactionStateChangeResult>_TypeInfo
                                 );
  System_AsyncCallback___ctor__ICF10
            (__this_00,(Il2CppObject *)0x0,
             (intptr_t)
             Method_VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_HandleOnTransactionStateChange__
             ,(MethodInfo *)0x0);
  VoxelBusters_EssentialKit_BillingServices__add_OnTransactionStateChange
            ((VoxelBusters_CoreLibrary_Callback_BillingServicesTransactionStateChangeResult__o *)
             __this_00,(MethodInfo *)0x0);
  value_00 = (VoxelBusters_CoreLibrary_EventCallback_BillingServicesRestorePurchasesResult__o *)
             thunk_FUN_1802f0450(
                                VoxelBusters_CoreLibrary_EventCallback<BillingServicesRestorePurchasesResult>_TypeInfo
                                );
  System_EventHandler___ctor__ICF34
            ((System_EventHandler_o *)value_00,(Il2CppObject *)0x0,
             (intptr_t)
             Method_VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_HandleOnRestorePurchasesComplete__
             ,(MethodInfo *)0x0);
  VoxelBusters_EssentialKit_BillingServices__add_OnRestorePurchasesComplete
            (value_00,(MethodInfo *)0x0);
  return;
}

/* ==================== VoxelBusters.EssentialKit.BillingServicesCore.IAPManager :: public static void SetDirty() { } | RVA 0x382410 | VA 0x180382410 | Ghidra 函数: VoxelBusters.EssentialKit.BillingServicesCore.IAPManager$$SetDirty ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__SetDirty(MethodInfo *method)

{
  if (DAT_183441b98 == '\0') {
    FUN_1802b54c0(&VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo);
    DAT_183441b98 = '\x01';
  }
  if (*(int *)&(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->_2).field_0x1c ==
      0) {
    il2cpp_runtime_class_init();
  }
  if (VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->
      s_currentState == 2) {
    if (*(int *)&(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->_2).field_0x1c
        == 0) {
      il2cpp_runtime_class_init();
    }
    VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_currentState
         = 0;
  }
  return;
}

/* ==================== VoxelBusters.EssentialKit.BillingServicesCore.IAPManager :: public static void GetBillingProducts(EventCallback<IBillingProduct[]> callback) { } | RVA 0x3816B0 | VA 0x1803816B0 | Ghidra 函数: VoxelBusters.EssentialKit.BillingServicesCore.IAPManager$$GetBillingProducts ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__GetBillingProducts
               (VoxelBusters_CoreLibrary_EventCallback_IBillingProduct____o *callback,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  int iVar3;
  ulonglong uVar4;
  code *pcVar5;
  VoxelBusters_CoreLibrary_EventCallback_IBillingProduct____c *pVVar6;
  System_Delegate_o *pSVar7;
  VoxelBusters_CoreLibrary_EventCallback_IBillingProduct____o *pVVar8;
  longlong lVar9;
  undefined8 uVar10;
  Il2CppObject *value;
  VoxelBusters_CoreLibrary_VBException_o *pVVar11;
  uint uVar12;
  
  if (DAT_183441b99 == '\0') {
    FUN_1802b54c0(&VoxelBusters_CoreLibrary_EventCallback<IBillingProduct[]>_TypeInfo);
    FUN_1802b54c0(&VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2537);
    DAT_183441b99 = '\x01';
  }
  VoxelBusters_CoreLibrary_Assert__IsArgNotNull
            ((Il2CppObject *)callback,StringLiteral_2537,(MethodInfo *)0x0);
  if (*(int *)&(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->_2).field_0x1c ==
      0) {
    il2cpp_runtime_class_init(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo);
  }
  iVar3 = VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->
          s_currentState;
  if (iVar3 == 0) {
    if (*(int *)&(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->_2).field_0x1c
        == 0) {
      il2cpp_runtime_class_init();
    }
    if (DAT_183441b9d == '\0') {
      FUN_1802b54c0();
      DAT_183441b9d = '\x01';
    }
    if (*(int *)&(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->_2).field_0x1c
        == 0) {
      il2cpp_runtime_class_init();
    }
    VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_currentState
         = 1;
    VoxelBusters_EssentialKit_BillingServices__InitializeStore((MethodInfo *)0x0);
    pSVar7 = System_Delegate__Combine
                       ((System_Delegate_o *)
                        VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->
                        static_fields->s_getProductsObservers,(System_Delegate_o *)callback,
                        (MethodInfo *)0x0);
    pVVar6 = VoxelBusters_CoreLibrary_EventCallback<IBillingProduct[]>_TypeInfo;
    if (pSVar7 != (System_Delegate_o *)0x0) {
      pVVar8 = (VoxelBusters_CoreLibrary_EventCallback_IBillingProduct____o *)
               thunk_FUN_1802ef2d0(pSVar7,
                                   VoxelBusters_CoreLibrary_EventCallback<IBillingProduct[]>_TypeInfo
                                  );
      if (pVVar8 == (VoxelBusters_CoreLibrary_EventCallback_IBillingProduct____o *)0x0) {
        FUN_1802b4830(pSVar7,pVVar6);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->
      s_getProductsObservers = pVVar8;
      pVVar6 = VoxelBusters_CoreLibrary_EventCallback<IBillingProduct[]>_TypeInfo;
      lVar9 = thunk_FUN_1802ef2d0(pSVar7,
                                  VoxelBusters_CoreLibrary_EventCallback<IBillingProduct[]>_TypeInfo
                                 );
      if (lVar9 == 0) {
        FUN_1802b4830(pSVar7,pVVar6);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      goto thunk_FUN_180331db0;
    }
  }
  else {
    if (iVar3 != 1) {
      if (iVar3 != 2) {
        uVar10 = thunk_FUN_1802c04e0(&
                                     VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo
                                    );
        FUN_180002000(uVar10);
        uVar10 = thunk_FUN_1802c04e0(&
                                     VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo
                                    );
        il2cpp_class_get_static_field_data(uVar10);
        uVar10 = thunk_FUN_1802c04e0(&
                                     VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_InternalState_TypeInfo
                                    );
        value = (Il2CppObject *)il2cpp_value_box(uVar10);
        pVVar11 = VoxelBusters_CoreLibrary_VBException__SwitchCaseNotImplemented
                            (value,(MethodInfo *)0x0);
        uVar10 = thunk_FUN_1802c04e0(&
                                     Method_VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_GetBillingProducts__
                                    );
        FUN_1802b56d0(pVVar11,uVar10);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      if (*(int *)&(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->_2).
                   field_0x1c == 0) {
        il2cpp_runtime_class_init(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo)
        ;
      }
      if (callback == (VoxelBusters_CoreLibrary_EventCallback_IBillingProduct____o *)0x0) {
        FUN_1802b5710();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00018038178b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(callback->fields).super.super.invoke_impl)
                ((callback->fields).super.super.method_code,
                 VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->
                 s_cachedProducts,0,(callback->fields).super.super.method);
      return;
    }
    if (*(int *)&(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->_2).field_0x1c
        == 0) {
      il2cpp_runtime_class_init(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo);
    }
    pSVar7 = System_Delegate__Combine
                       ((System_Delegate_o *)
                        VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->
                        static_fields->s_getProductsObservers,(System_Delegate_o *)callback,
                        (MethodInfo *)0x0);
    pVVar6 = VoxelBusters_CoreLibrary_EventCallback<IBillingProduct[]>_TypeInfo;
    if (pSVar7 != (System_Delegate_o *)0x0) {
      pVVar8 = (VoxelBusters_CoreLibrary_EventCallback_IBillingProduct____o *)
               thunk_FUN_1802ef2d0(pSVar7,
                                   VoxelBusters_CoreLibrary_EventCallback<IBillingProduct[]>_TypeInfo
                                  );
      if (pVVar8 == (VoxelBusters_CoreLibrary_EventCallback_IBillingProduct____o *)0x0) {
        FUN_1802b4830(pSVar7,pVVar6);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->
      s_getProductsObservers = pVVar8;
      pVVar6 = VoxelBusters_CoreLibrary_EventCallback<IBillingProduct[]>_TypeInfo;
      lVar9 = thunk_FUN_1802ef2d0(pSVar7,
                                  VoxelBusters_CoreLibrary_EventCallback<IBillingProduct[]>_TypeInfo
                                 );
      if (lVar9 == 0) {
        FUN_1802b4830(pSVar7,pVVar6);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      goto thunk_FUN_180331db0;
    }
  }
  VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->
  s_getProductsObservers = (VoxelBusters_CoreLibrary_EventCallback_IBillingProduct____o *)0x0;
thunk_FUN_180331db0:
  if (_DAT_183459b48 != 0) {
    uVar12 = (uint)((ulonglong)
                    &VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->
                     static_fields->s_getProductsObservers >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar12 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar4 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar4 == uVar2) {
        *puVar1 = uVar4 | 1L << (uVar12 & 0x3f);
      }
      UNLOCK();
    } while (uVar4 != uVar2);
  }
  return;
}

/* ==================== VoxelBusters.EssentialKit.BillingServicesCore.IAPManager :: public static void BuyProduct(string productId, EventCallback<IBillingTransaction> callback, string tag) { } | RVA 0x3813A0 | VA 0x1803813A0 | Ghidra 函数: VoxelBusters.EssentialKit.BillingServicesCore.IAPManager$$BuyProduct ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__BuyProduct
               (System_String_o *productId,
               VoxelBusters_CoreLibrary_EventCallback_IBillingTransaction__o *callback,
               System_String_o *tag,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this;
  code *pcVar1;
  Il2CppObject *product;
  bool bVar2;
  Il2CppObject *msg;
  VoxelBusters_CoreLibrary_EventCallback_IBillingProduct____o *callback_00;
  VoxelBusters_EssentialKit_BuyProductOptions_Builder_o *pVVar3;
  VoxelBusters_EssentialKit_BuyProductOptions_o *options;
  VoxelBusters_CoreLibrary_Error_o *pVVar4;
  void *pvVar5;
  Il2CppObject *pIStackX_8;
  
  if (DAT_183441b9a == '\0') {
    FUN_1802b54c0(&VoxelBusters_EssentialKit_BuyProductOptions_Builder_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<string,_IBillingProduct>_TryGetValue__
                 );
    FUN_1802b54c0(&VoxelBusters_CoreLibrary_EventCallback<IBillingProduct[]>_TypeInfo);
    FUN_1802b54c0(&VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo);
    FUN_1802b54c0(&
                  Method_VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_<>c__DisplayClass20_0_<BuyProduct>b__0__
                 );
    FUN_1802b54c0(&
                  VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_<>c__DisplayClass20_0_TypeInfo
                 );
    FUN_1802b54c0(&StringLiteral_2537);
    DAT_183441b9a = '\x01';
  }
  pIStackX_8 = (Il2CppObject *)0x0;
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(
                           VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_<>c__DisplayClass20_0_TypeInfo
                           );
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  if (msg == (Il2CppObject *)0x0) goto LAB_1803816a1;
  msg[1].klass = (Il2CppClass *)productId;
  thunk_FUN_180331db0(msg + 1,productId);
  msg[1].monitor = callback;
  thunk_FUN_180331db0(&msg[1].monitor,callback);
  msg[2].klass = (Il2CppClass *)tag;
  thunk_FUN_180331db0(msg + 2,tag);
  VoxelBusters_CoreLibrary_Assert__IsArgNotNull
            ((Il2CppObject *)msg[1].monitor,StringLiteral_2537,(MethodInfo *)0x0);
  callback_00 = (VoxelBusters_CoreLibrary_EventCallback_IBillingProduct____o *)
                thunk_FUN_1802f0450(
                                   VoxelBusters_CoreLibrary_EventCallback<IBillingProduct[]>_TypeInfo
                                   );
  System_EventHandler___ctor__ICF34
            ((System_EventHandler_o *)callback_00,msg,
             (intptr_t)
             Method_VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_<>c__DisplayClass20_0_<BuyProduct>b__0__
             ,(MethodInfo *)0x0);
  if (*(int *)&(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->_2).field_0x1c ==
      0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__TryInitializeStore
                    (callback_00,(MethodInfo *)0x0);
  if (bVar2) {
    return;
  }
  if (*(int *)&(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->_2).field_0x1c ==
      0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_183441b9f == '\0') {
    FUN_1802b54c0(&VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo);
    DAT_183441b9f = '\x01';
  }
  if (*(int *)&(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->_2).field_0x1c ==
      0) {
    il2cpp_runtime_class_init();
  }
  if (VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->
      s_isPurchasing == false) {
    if (*(int *)&(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->_2).field_0x1c
        == 0) {
      il2cpp_runtime_class_init();
    }
    if (VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->
        s_isRestoring != false) goto LAB_180381692;
    if (*(int *)&(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->_2).field_0x1c
        == 0) {
      il2cpp_runtime_class_init();
    }
    __this = (System_Collections_Generic_Dictionary_object__object__o *)
             VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->
             s_cachedProductsMap;
    if (__this == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
    goto LAB_1803816a1;
    System_Collections_Generic_Dictionary<object,_object>__TryGetValue
              (__this,(Il2CppObject *)msg[1].klass,&pIStackX_8,
               (MethodInfo_100E6F0 *)
               Method_System_Collections_Generic_Dictionary<string,_IBillingProduct>_TryGetValue__);
    if (pIStackX_8 != (Il2CppObject *)0x0) {
      if (*(int *)&(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->_2).
                   field_0x1c == 0) {
        il2cpp_runtime_class_init(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo)
        ;
      }
      VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->
      s_isPurchasing = true;
      VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->
      s_buyProductObserver =
           (VoxelBusters_CoreLibrary_EventCallback_IBillingTransaction__o *)msg[1].monitor;
      thunk_FUN_180331db0(&VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->
                           static_fields->s_buyProductObserver);
      product = pIStackX_8;
      pVVar3 = (VoxelBusters_EssentialKit_BuyProductOptions_Builder_o *)
               thunk_FUN_1802f0450(VoxelBusters_EssentialKit_BuyProductOptions_Builder_TypeInfo);
      VoxelBusters_EssentialKit_BuyProductOptions_Builder___ctor(pVVar3,(MethodInfo *)0x0);
      if ((pVVar3 != (VoxelBusters_EssentialKit_BuyProductOptions_Builder_o *)0x0) &&
         (pVVar3 = VoxelBusters_EssentialKit_BuyProductOptions_Builder__SetTag
                             (pVVar3,(System_String_o *)msg[2].klass,(MethodInfo *)0x0),
         pVVar3 != (VoxelBusters_EssentialKit_BuyProductOptions_Builder_o *)0x0)) {
        options = VoxelBusters_EssentialKit_BuyProductOptions_Builder__Build
                            (pVVar3,(MethodInfo *)0x0);
        VoxelBusters_EssentialKit_BillingServices__BuyProduct
                  ((VoxelBusters_EssentialKit_IBillingProduct_o *)product,options,(MethodInfo *)0x0)
        ;
        return;
      }
      goto LAB_1803816a1;
    }
    pvVar5 = msg[1].monitor;
    pVVar4 = VoxelBusters_EssentialKit_BillingServicesError__ProductNotAvailable
                       ((System_String_o *)0x0,(MethodInfo *)0x0);
  }
  else {
LAB_180381692:
    pvVar5 = msg[1].monitor;
    pVVar4 = VoxelBusters_EssentialKit_BillingServicesError__StoreIsBusy
                       ((System_String_o *)0x0,(MethodInfo *)0x0);
  }
  if (pvVar5 != (void *)0x0) {
    (**(code **)((longlong)pvVar5 + 0x18))
              (*(undefined8 *)((longlong)pvVar5 + 0x40),0,pVVar4,
               *(undefined8 *)((longlong)pvVar5 + 0x28));
    return;
  }
LAB_1803816a1:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== VoxelBusters.EssentialKit.BillingServicesCore.IAPManager :: public static void RestorePurchases(EventCallback<IBillingTransaction[]> callback, bool forceRefresh, string tag) { } | RVA 0x382170 | VA 0x180382170 | Ghidra 函数: VoxelBusters.EssentialKit.BillingServicesCore.IAPManager$$RestorePurchases ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__RestorePurchases
               (VoxelBusters_CoreLibrary_EventCallback_IBillingTransaction____o *callback,
               bool forceRefresh,System_String_o *tag,MethodInfo *method)

{
  Il2CppClass *pIVar1;
  code *pcVar2;
  VoxelBusters_CoreLibrary_EventCallback_IBillingTransaction____c *pVVar3;
  bool bVar4;
  Il2CppObject *msg;
  VoxelBusters_CoreLibrary_EventCallback_IBillingProduct____o *callback_00;
  System_Delegate_o *pSVar5;
  VoxelBusters_CoreLibrary_EventCallback_IBillingTransaction____o *pVVar6;
  longlong lVar7;
  VoxelBusters_CoreLibrary_Error_o *pVVar8;
  
  if (DAT_183441b9b == '\0') {
    FUN_1802b54c0(&VoxelBusters_CoreLibrary_EventCallback<IBillingProduct[]>_TypeInfo);
    FUN_1802b54c0(&VoxelBusters_CoreLibrary_EventCallback<IBillingTransaction[]>_TypeInfo);
    FUN_1802b54c0(&VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo);
    FUN_1802b54c0(&
                  Method_VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_<>c__DisplayClass21_0_<RestorePurchases>b__0__
                 );
    FUN_1802b54c0(&
                  VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_<>c__DisplayClass21_0_TypeInfo
                 );
    FUN_1802b54c0(&StringLiteral_2537);
    DAT_183441b9b = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(
                           VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_<>c__DisplayClass21_0_TypeInfo
                           );
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  if (msg != (Il2CppObject *)0x0) {
    msg[1].klass = (Il2CppClass *)callback;
    thunk_FUN_180331db0(msg + 1,callback);
    *(bool *)&msg[1].monitor = forceRefresh;
    msg[2].klass = (Il2CppClass *)tag;
    thunk_FUN_180331db0(msg + 2,tag);
    VoxelBusters_CoreLibrary_Assert__IsArgNotNull
              ((Il2CppObject *)msg[1].klass,StringLiteral_2537,(MethodInfo *)0x0);
    callback_00 = (VoxelBusters_CoreLibrary_EventCallback_IBillingProduct____o *)
                  thunk_FUN_1802f0450(
                                     VoxelBusters_CoreLibrary_EventCallback<IBillingProduct[]>_TypeInfo
                                     );
    System_EventHandler___ctor__ICF34
              ((System_EventHandler_o *)callback_00,msg,
               (intptr_t)
               Method_VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_<>c__DisplayClass21_0_<RestorePurchases>b__0__
               ,(MethodInfo *)0x0);
    if (*(int *)&(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->_2).field_0x1c
        == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__TryInitializeStore
                      (callback_00,(MethodInfo *)0x0);
    if (!bVar4) {
      if (*(int *)&(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->_2).
                   field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if (VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->
          s_isPurchasing == false) {
        if (*(int *)&(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->_2).
                     field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar5 = System_Delegate__Combine
                           ((System_Delegate_o *)
                            VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->
                            static_fields->s_restorePurchasesObservers,
                            (System_Delegate_o *)msg[1].klass,(MethodInfo *)0x0);
        pVVar3 = VoxelBusters_CoreLibrary_EventCallback<IBillingTransaction[]>_TypeInfo;
        if (pSVar5 == (System_Delegate_o *)0x0) {
          lVar7 = 0;
          VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->
          s_restorePurchasesObservers =
               (VoxelBusters_CoreLibrary_EventCallback_IBillingTransaction____o *)0x0;
        }
        else {
          pVVar6 = (VoxelBusters_CoreLibrary_EventCallback_IBillingTransaction____o *)
                   thunk_FUN_1802ef2d0(pSVar5,
                                       VoxelBusters_CoreLibrary_EventCallback<IBillingTransaction[]>_TypeInfo
                                      );
          if (pVVar6 == (VoxelBusters_CoreLibrary_EventCallback_IBillingTransaction____o *)0x0) {
            FUN_1802b4830(pSVar5,pVVar3);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->
          s_restorePurchasesObservers = pVVar6;
          pVVar3 = VoxelBusters_CoreLibrary_EventCallback<IBillingTransaction[]>_TypeInfo;
          lVar7 = thunk_FUN_1802ef2d0(pSVar5,
                                      VoxelBusters_CoreLibrary_EventCallback<IBillingTransaction[]>_TypeInfo
                                     );
          if (lVar7 == 0) {
            FUN_1802b4830(pSVar5,pVVar3);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        thunk_FUN_180331db0(&VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->
                             static_fields->s_restorePurchasesObservers,lVar7);
        if (VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->
            s_isRestoring == false) {
          if (*(int *)&(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->_2).
                       field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->
          s_isRestoring = true;
          VoxelBusters_EssentialKit_BillingServices__RestorePurchases
                    (*(bool *)&msg[1].monitor,(System_String_o *)msg[2].klass,(MethodInfo *)0x0);
        }
      }
      else {
        pIVar1 = msg[1].klass;
        pVVar8 = VoxelBusters_EssentialKit_BillingServicesError__StoreIsBusy
                           ((System_String_o *)0x0,(MethodInfo *)0x0);
        if (pIVar1 == (Il2CppClass *)0x0) goto LAB_1803823e3;
        (*(code *)(pIVar1->_1).namespaze)
                  ((pIVar1->_1).element_class,0,pVVar8,*(undefined8 *)&(pIVar1->_1).byval_arg.bits);
      }
    }
    return;
  }
LAB_1803823e3:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== VoxelBusters.EssentialKit.BillingServicesCore.IAPManager :: private static void RegisterForCallbacks() { } | RVA 0x382080 | VA 0x180382080 | Ghidra 函数: VoxelBusters.EssentialKit.BillingServicesCore.IAPManager$$RegisterForCallbacks ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__RegisterForCallbacks
               (MethodInfo *method)

{
  VoxelBusters_CoreLibrary_EventCallback_BillingServicesInitializeStoreResult__o *value;
  System_AsyncCallback_o *__this;
  VoxelBusters_CoreLibrary_EventCallback_BillingServicesRestorePurchasesResult__o *value_00;
  
  if (DAT_183441b9c == '\0') {
    FUN_1802b54c0(&
                  VoxelBusters_CoreLibrary_Callback<BillingServicesTransactionStateChangeResult>_TypeInfo
                 );
    FUN_1802b54c0(&
                  VoxelBusters_CoreLibrary_EventCallback<BillingServicesInitializeStoreResult>_TypeInfo
                 );
    FUN_1802b54c0(&
                  VoxelBusters_CoreLibrary_EventCallback<BillingServicesRestorePurchasesResult>_TypeInfo
                 );
    FUN_1802b54c0(&
                  Method_VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_HandleOnInitializeStore__
                 );
    FUN_1802b54c0(&
                  Method_VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_HandleOnRestorePurchasesComplete__
                 );
    FUN_1802b54c0(&
                  Method_VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_HandleOnTransactionStateChange__
                 );
    DAT_183441b9c = '\x01';
  }
  value = (VoxelBusters_CoreLibrary_EventCallback_BillingServicesInitializeStoreResult__o *)
          thunk_FUN_1802f0450(
                             VoxelBusters_CoreLibrary_EventCallback<BillingServicesInitializeStoreResult>_TypeInfo
                             );
  System_EventHandler___ctor__ICF34
            ((System_EventHandler_o *)value,(Il2CppObject *)0x0,
             (intptr_t)
             Method_VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_HandleOnInitializeStore__
             ,(MethodInfo *)0x0);
  VoxelBusters_EssentialKit_BillingServices__add_OnInitializeStoreComplete(value,(MethodInfo *)0x0);
  __this = (System_AsyncCallback_o *)
           thunk_FUN_1802f0450(
                              VoxelBusters_CoreLibrary_Callback<BillingServicesTransactionStateChangeResult>_TypeInfo
                              );
  System_AsyncCallback___ctor__ICF10
            (__this,(Il2CppObject *)0x0,
             (intptr_t)
             Method_VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_HandleOnTransactionStateChange__
             ,(MethodInfo *)0x0);
  VoxelBusters_EssentialKit_BillingServices__add_OnTransactionStateChange
            ((VoxelBusters_CoreLibrary_Callback_BillingServicesTransactionStateChangeResult__o *)
             __this,(MethodInfo *)0x0);
  value_00 = (VoxelBusters_CoreLibrary_EventCallback_BillingServicesRestorePurchasesResult__o *)
             thunk_FUN_1802f0450(
                                VoxelBusters_CoreLibrary_EventCallback<BillingServicesRestorePurchasesResult>_TypeInfo
                                );
  System_EventHandler___ctor__ICF34
            ((System_EventHandler_o *)value_00,(Il2CppObject *)0x0,
             (intptr_t)
             Method_VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_HandleOnRestorePurchasesComplete__
             ,(MethodInfo *)0x0);
  VoxelBusters_EssentialKit_BillingServices__add_OnRestorePurchasesComplete
            (value_00,(MethodInfo *)0x0);
  return;
}

/* ==================== VoxelBusters.EssentialKit.BillingServicesCore.IAPManager :: private static void InitializeStore() { } | RVA 0x381FA0 | VA 0x180381FA0 | Ghidra 函数: VoxelBusters.EssentialKit.BillingServicesCore.IAPManager$$InitializeStore ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__InitializeStore(MethodInfo *method)

{
  if (DAT_183441b9d == '\0') {
    FUN_1802b54c0();
    DAT_183441b9d = '\x01';
  }
  if (*(int *)&(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->_2).field_0x1c ==
      0) {
    il2cpp_runtime_class_init();
  }
  VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_currentState =
       1;
  VoxelBusters_EssentialKit_BillingServices__InitializeStore((MethodInfo *)0x0);
  return;
}

/* ==================== VoxelBusters.EssentialKit.BillingServicesCore.IAPManager :: private static bool TryInitializeStore(EventCallback<IBillingProduct[]> callback) { } | RVA 0x382490 | VA 0x180382490 | Ghidra 函数: VoxelBusters.EssentialKit.BillingServicesCore.IAPManager$$TryInitializeStore ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__TryInitializeStore
               (VoxelBusters_CoreLibrary_EventCallback_IBillingProduct____o *callback,
               MethodInfo *method)

{
  if (DAT_183441b9e == '\0') {
    FUN_1802b54c0(&VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo);
    DAT_183441b9e = '\x01';
  }
  if (*(int *)&(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->_2).field_0x1c ==
      0) {
    il2cpp_runtime_class_init();
  }
  if (VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->
      s_currentState == 2) {
    return false;
  }
  if (*(int *)&(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->_2).field_0x1c ==
      0) {
    il2cpp_runtime_class_init();
  }
  VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__GetBillingProducts
            (callback,(MethodInfo *)0x0);
  return true;
}

/* ==================== VoxelBusters.EssentialKit.BillingServicesCore.IAPManager :: private static bool IsStoreAvailable() { } | RVA 0x382000 | VA 0x180382000 | Ghidra 函数: VoxelBusters.EssentialKit.BillingServicesCore.IAPManager$$IsStoreAvailable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__IsStoreAvailable(MethodInfo *method)

{
  if (DAT_183441b9f == '\0') {
    FUN_1802b54c0(&VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo);
    DAT_183441b9f = '\x01';
  }
  if (*(int *)&(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->_2).field_0x1c ==
      0) {
    il2cpp_runtime_class_init();
  }
  if (VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->
      s_isPurchasing != false) {
    return false;
  }
  if (*(int *)&(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->_2).field_0x1c ==
      0) {
    il2cpp_runtime_class_init();
  }
  return VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->
         s_isRestoring == false;
}

/* ==================== VoxelBusters.EssentialKit.BillingServicesCore.IAPManager :: private static void HandleOnInitializeStore(BillingServicesInitializeStoreResult result, Error error) { } | RVA 0x3819D0 | VA 0x1803819D0 | Ghidra 函数: VoxelBusters.EssentialKit.BillingServicesCore.IAPManager$$HandleOnInitializeStore ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__HandleOnInitializeStore
               (VoxelBusters_EssentialKit_BillingServicesInitializeStoreResult_o *result,
               VoxelBusters_CoreLibrary_Error_o *error,MethodInfo *method)

{
  ushort uVar1;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this;
  VoxelBusters_CoreLibrary_EventCallback_IBillingProduct____o *pVVar2;
  VoxelBusters_EssentialKit_IBillingProduct_array *pVVar3;
  Il2CppObject *value;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  Il2CppClass *pIVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  code *pcVar6;
  VirtualInvokeData *pVVar7;
  Il2CppObject *key;
  ushort uVar8;
  uint uVar9;
  VoxelBusters_EssentialKit_IBillingProduct_o **ppVVar10;
  
  if (DAT_183441ba0 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_IBillingProduct>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_IBillingProduct>_set_Item__)
    ;
    FUN_1802b54c0(&VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo);
    FUN_1802b54c0(&VoxelBusters_EssentialKit_IBillingProduct_TypeInfo);
    DAT_183441ba0 = '\x01';
  }
  if (*(int *)&(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->_2).field_0x1c ==
      0) {
    il2cpp_runtime_class_init(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo);
  }
  __this = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
           VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->
           s_cachedProductsMap;
  if (__this != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
    System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear
              (__this,(MethodInfo_F60340 *)
                      Method_System_Collections_Generic_Dictionary<string,_IBillingProduct>_Clear__)
    ;
    if (result != (VoxelBusters_EssentialKit_BillingServicesInitializeStoreResult_o *)0x0) {
      VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->
      s_cachedProducts = (result->fields)._Products_k__BackingField;
      thunk_FUN_180331db0(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->
                          static_fields);
      if (error == (VoxelBusters_CoreLibrary_Error_o *)0x0) {
        if (*(int *)&(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->_2).
                     field_0x1c == 0) {
          il2cpp_runtime_class_init
                    (VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo);
        }
        uVar9 = 0;
        VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->
        s_currentState = 2;
        pVVar3 = (result->fields)._Products_k__BackingField;
        if (pVVar3 == (VoxelBusters_EssentialKit_IBillingProduct_array *)0x0) goto LAB_180381cc0;
        ppVVar10 = pVVar3->m_Items;
        for (; (int)uVar9 < *(int *)&pVVar3->max_length; uVar9 = uVar9 + 1) {
          if (*(uint *)&pVVar3->max_length <= uVar9) {
            FUN_1802b5700();
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
          value = (Il2CppObject *)*ppVVar10;
          if (*(int *)&(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->_2).
                       field_0x1c == 0) {
            il2cpp_runtime_class_init
                      (VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo);
          }
          __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                      VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->
                      static_fields->s_cachedProductsMap;
          if (value == (Il2CppObject *)0x0) goto LAB_180381cc0;
          pIVar4 = value->klass;
          uVar8 = 0;
          uVar1._0_1_ = (pIVar4->_2).rank;
          uVar1._1_1_ = (pIVar4->_2).minimumAlignment;
          if (uVar1 != 0) {
            pIVar5 = (pIVar4->_1).interfaceOffsets;
            do {
              if (pIVar5[uVar8].interfaceType ==
                  (Il2CppClass *)VoxelBusters_EssentialKit_IBillingProduct_TypeInfo) {
                pVVar7 = pIVar4->vtable + pIVar5[uVar8].offset;
                goto LAB_180381c72;
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < uVar1);
          }
          pVVar7 = (VirtualInvokeData *)
                   FUN_1802b2550(value,VoxelBusters_EssentialKit_IBillingProduct_TypeInfo,0);
LAB_180381c72:
          key = (Il2CppObject *)(*pVVar7->methodPtr)(value,pVVar7->method);
          if (__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
          goto LAB_180381cc0;
          System_Collections_Generic_Dictionary<object,_object>__set_Item
                    (__this_00,key,value,
                     (MethodInfo_10124A0 *)
                     Method_System_Collections_Generic_Dictionary<string,_IBillingProduct>_set_Item__
                    );
          ppVVar10 = ppVVar10 + 1;
        }
      }
      else {
        if (*(int *)&(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->_2).
                     field_0x1c == 0) {
          il2cpp_runtime_class_init
                    (VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo);
        }
        VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->
        s_currentState = 0;
      }
      if (*(int *)&(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->_2).
                   field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if (VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->
          s_getProductsObservers !=
          (VoxelBusters_CoreLibrary_EventCallback_IBillingProduct____o *)0x0) {
        if (*(int *)&(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->_2).
                     field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pVVar2 = VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->
                 s_getProductsObservers;
        if (pVVar2 == (VoxelBusters_CoreLibrary_EventCallback_IBillingProduct____o *)0x0)
        goto LAB_180381cc0;
        (*(code *)(pVVar2->fields).super.super.invoke_impl)
                  ((pVVar2->fields).super.super.method_code,
                   (result->fields)._Products_k__BackingField,error,
                   (pVVar2->fields).super.super.method);
        VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->
        s_getProductsObservers = (VoxelBusters_CoreLibrary_EventCallback_IBillingProduct____o *)0x0;
        thunk_FUN_180331db0(&VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->
                             static_fields->s_getProductsObservers,0);
      }
      return;
    }
  }
LAB_180381cc0:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== VoxelBusters.EssentialKit.BillingServicesCore.IAPManager :: private static void HandleOnTransactionStateChange(BillingServicesTransactionStateChangeResult result) { } | RVA 0x381DA0 | VA 0x180381DA0 | Ghidra 函数: VoxelBusters.EssentialKit.BillingServicesCore.IAPManager$$HandleOnTransactionStateChange ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__HandleOnTransactionStateChange
               (VoxelBusters_EssentialKit_BillingServicesTransactionStateChangeResult_o *result,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ushort uVar3;
  ulonglong uVar4;
  VoxelBusters_EssentialKit_IBillingTransaction_array *pVVar5;
  VoxelBusters_EssentialKit_IBillingTransaction_o *pVVar6;
  VoxelBusters_EssentialKit_IBillingTransaction_c *pVVar7;
  Il2CppRuntimeInterfaceOffsetPair *pIVar8;
  VoxelBusters_CoreLibrary_EventCallback_IBillingTransaction__o *pVVar9;
  code *pcVar10;
  ushort uVar11;
  int iVar12;
  VirtualInvokeData *pVVar13;
  uint uVar14;
  VoxelBusters_EssentialKit_IBillingTransaction_o **ppVVar15;
  
  if (DAT_183441ba1 == '\0') {
    FUN_1802b54c0(&VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo);
    FUN_1802b54c0(&VoxelBusters_EssentialKit_IBillingTransaction_TypeInfo);
    DAT_183441ba1 = '\x01';
  }
  if (*(int *)&(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->_2).field_0x1c ==
      0) {
    il2cpp_runtime_class_init(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo);
  }
  VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_isPurchasing =
       false;
  if (result != (VoxelBusters_EssentialKit_BillingServicesTransactionStateChangeResult_o *)0x0) {
    pVVar5 = (result->fields)._Transactions_k__BackingField;
    uVar14 = 0;
    if (pVVar5 != (VoxelBusters_EssentialKit_IBillingTransaction_array *)0x0) {
      ppVVar15 = pVVar5->m_Items;
      while( true ) {
        if (*(int *)&pVVar5->max_length <= (int)uVar14) {
          if (*(int *)&(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->_2).
                       field_0x1c == 0) {
            il2cpp_runtime_class_init
                      (VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo);
          }
          VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->
          s_buyProductObserver =
               (VoxelBusters_CoreLibrary_EventCallback_IBillingTransaction__o *)0x0;
          if (_DAT_183459b48 != 0) {
            uVar14 = (uint)((ulonglong)
                            &VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->
                             static_fields->s_buyProductObserver >> 0xc);
            puVar1 = (ulonglong *)((ulonglong)((uVar14 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
            do {
              uVar4 = *puVar1;
              LOCK();
              uVar2 = *puVar1;
              if (uVar4 == uVar2) {
                *puVar1 = uVar4 | 1L << (uVar14 & 0x3f);
              }
              UNLOCK();
            } while (uVar4 != uVar2);
          }
          return;
        }
        if (*(uint *)&pVVar5->max_length <= uVar14) {
          FUN_1802b5700();
          pcVar10 = (code *)swi(3);
          (*pcVar10)();
          return;
        }
        pVVar6 = *ppVVar15;
        if (pVVar6 == (VoxelBusters_EssentialKit_IBillingTransaction_o *)0x0) break;
        pVVar7 = pVVar6->klass;
        uVar11 = 0;
        uVar3._0_1_ = (pVVar7->_2).rank;
        uVar3._1_1_ = (pVVar7->_2).minimumAlignment;
        if (uVar3 != 0) {
          pIVar8 = (pVVar7->_1).interfaceOffsets;
          do {
            if (pIVar8[uVar11].interfaceType ==
                (Il2CppClass *)VoxelBusters_EssentialKit_IBillingTransaction_TypeInfo) {
              pVVar13 = pVVar7->vtable + (pIVar8[uVar11].offset + 7);
              goto LAB_180381ea9;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < uVar3);
        }
        pVVar13 = (VirtualInvokeData *)
                  FUN_1802b2550(pVVar6,VoxelBusters_EssentialKit_IBillingTransaction_TypeInfo,7);
LAB_180381ea9:
        iVar12 = (*pVVar13->methodPtr)(pVVar6,pVVar13->method);
        if (iVar12 != 1) {
          if (*(int *)&(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->_2).
                       field_0x1c == 0) {
            il2cpp_runtime_class_init
                      (VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo);
          }
          pVVar9 = VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields
                   ->s_buyProductObserver;
          if (pVVar9 == (VoxelBusters_CoreLibrary_EventCallback_IBillingTransaction__o *)0x0) break;
          (*(code *)(pVVar9->fields).super.super.invoke_impl)
                    ((pVVar9->fields).super.super.method_code,pVVar6,0,
                     (pVVar9->fields).super.super.method);
        }
        uVar14 = uVar14 + 1;
        ppVVar15 = ppVVar15 + 1;
      }
    }
  }
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  (*pcVar10)();
  return;
}

/* ==================== VoxelBusters.EssentialKit.BillingServicesCore.IAPManager :: private static void HandleOnRestorePurchasesComplete(BillingServicesRestorePurchasesResult result, Error error) { } | RVA 0x381CD0 | VA 0x180381CD0 | Ghidra 函数: VoxelBusters.EssentialKit.BillingServicesCore.IAPManager$$HandleOnRestorePurchasesComplete ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__HandleOnRestorePurchasesComplete
               (VoxelBusters_EssentialKit_BillingServicesRestorePurchasesResult_o *result,
               VoxelBusters_CoreLibrary_Error_o *error,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  VoxelBusters_CoreLibrary_EventCallback_IBillingTransaction____o *pVVar4;
  code *pcVar5;
  uint uVar6;
  
  if (DAT_183441ba2 == '\0') {
    FUN_1802b54c0(&VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo);
    DAT_183441ba2 = '\x01';
  }
  if (*(int *)&(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->_2).field_0x1c ==
      0) {
    il2cpp_runtime_class_init(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo);
  }
  VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_isRestoring =
       false;
  pVVar4 = VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->
           s_restorePurchasesObservers;
  if ((result != (VoxelBusters_EssentialKit_BillingServicesRestorePurchasesResult_o *)0x0) &&
     (pVVar4 != (VoxelBusters_CoreLibrary_EventCallback_IBillingTransaction____o *)0x0)) {
    (*(code *)(pVVar4->fields).super.super.invoke_impl)
              ((pVVar4->fields).super.super.method_code,
               (result->fields)._Transactions_k__BackingField,error,
               (pVVar4->fields).super.super.method);
    VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->
    s_restorePurchasesObservers =
         (VoxelBusters_CoreLibrary_EventCallback_IBillingTransaction____o *)0x0;
    if (_DAT_183459b48 != 0) {
      uVar6 = (uint)((ulonglong)
                     &VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->
                      static_fields->s_restorePurchasesObservers >> 0xc);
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
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== IAPManager.<>c__DisplayClass20_0 :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== IAPManager.<>c__DisplayClass20_0 :: internal void <BuyProduct>b__0(IBillingProduct[] products, Error error) { } | RVA 0x391820 | VA 0x180391820 | Ghidra 函数: VoxelBusters.EssentialKit.BillingServicesCore.IAPManager.<>c__DisplayClass20_0$$<BuyProduct>b__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_<>c__DisplayClass20_0__<BuyProduct>b__0
               (VoxelBusters_EssentialKit_BillingServicesCore_IAPManager___c__DisplayClass20_0_o
                *__this,VoxelBusters_EssentialKit_IBillingProduct_array *products,
               VoxelBusters_CoreLibrary_Error_o *error,MethodInfo *method)

{
  VoxelBusters_CoreLibrary_EventCallback_IBillingTransaction__o *pVVar1;
  System_String_o *productId;
  System_String_o *tag;
  code *pcVar2;
  
  if (DAT_183441ba3 == '\0') {
    FUN_1802b54c0(&VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo);
    DAT_183441ba3 = '\x01';
  }
  if (error != (VoxelBusters_CoreLibrary_Error_o *)0x0) {
    pVVar1 = (__this->fields).callback;
    if (pVVar1 != (VoxelBusters_CoreLibrary_EventCallback_IBillingTransaction__o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180391875. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(pVVar1->fields).super.super.invoke_impl)
                ((pVVar1->fields).super.super.method_code,0,error,
                 (pVVar1->fields).super.super.method);
      return;
    }
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  productId = (__this->fields).productId;
  pVVar1 = (__this->fields).callback;
  tag = (__this->fields).tag;
  if (*(int *)&(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->_2).field_0x1c ==
      0) {
    il2cpp_runtime_class_init();
  }
  VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__BuyProduct
            (productId,pVVar1,tag,(MethodInfo *)0x0);
  return;
}

/* ==================== IAPManager.<>c__DisplayClass21_0 :: internal void <RestorePurchases>b__0(IBillingProduct[] products, Error error) { } | RVA 0x3918D0 | VA 0x1803918D0 | Ghidra 函数: VoxelBusters.EssentialKit.BillingServicesCore.IAPManager.<>c__DisplayClass21_0$$<RestorePurchases>b__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_<>c__DisplayClass21_0__<RestorePurchases>b__0
               (VoxelBusters_EssentialKit_BillingServicesCore_IAPManager___c__DisplayClass21_0_o
                *__this,VoxelBusters_EssentialKit_IBillingProduct_array *products,
               VoxelBusters_CoreLibrary_Error_o *error,MethodInfo *method)

{
  bool forceRefresh;
  VoxelBusters_CoreLibrary_EventCallback_IBillingTransaction____o *callback;
  System_String_o *tag;
  code *pcVar1;
  
  if (DAT_183441ba4 == '\0') {
    FUN_1802b54c0(&VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo);
    DAT_183441ba4 = '\x01';
  }
  callback = (__this->fields).callback;
  if (error != (VoxelBusters_CoreLibrary_Error_o *)0x0) {
    if (callback != (VoxelBusters_CoreLibrary_EventCallback_IBillingTransaction____o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018039192f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(callback->fields).super.super.invoke_impl)
                ((callback->fields).super.super.method_code,0,error,
                 (callback->fields).super.super.method);
      return;
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  forceRefresh = (__this->fields).forceRefresh;
  tag = (__this->fields).tag;
  if (*(int *)&(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->_2).field_0x1c ==
      0) {
    il2cpp_runtime_class_init();
  }
  VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__RestorePurchases
            (callback,forceRefresh,tag,(MethodInfo *)0x0);
  return;
}
