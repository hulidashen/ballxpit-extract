// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp-firstpass    本文件类型: VoxelBusters.EssentialKit.BillingServicesCore.IAPManager（另含 3 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: VoxelBusters.EssentialKit.BillingServicesCore
public static class IAPManager // TypeDefIndex: 15155
{
	// Fields
	private static IBillingProduct[] s_cachedProducts; // 0x0
	private static Dictionary<string, IBillingProduct> s_cachedProductsMap; // 0x8
	private static IAPManager.InternalState s_currentState; // 0x10
	private static bool s_isPurchasing; // 0x14
	private static bool s_isRestoring; // 0x15
	private static EventCallback<IBillingProduct[]> s_getProductsObservers; // 0x18
	private static EventCallback<IBillingTransaction> s_buyProductObserver; // 0x20
	private static EventCallback<IBillingTransaction[]> s_restorePurchasesObservers; // 0x28

	// Methods

	// RVA: 0x3826C0 Offset: 0x381AC0 VA: 0x1803826C0
	public static void add_OnInitializeStoreComplete(EventCallback<BillingServicesInitializeStoreResult> value)
	{
		// Ghidra: void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__add_OnInitializeStoreComplete(VoxelBusters_CoreLibrary_EventCallback_BillingServicesInitializeStoreResult__o *value, MethodInfo *method)
		VoxelBusters_EssentialKit_BillingServices__add_OnInitializeStoreComplete(value);
		return;
	}

	// RVA: 0x3826F0 Offset: 0x381AF0 VA: 0x1803826F0
	public static void remove_OnInitializeStoreComplete(EventCallback<BillingServicesInitializeStoreResult> value)
	{
		// Ghidra: void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__remove_OnInitializeStoreComplete(VoxelBusters_CoreLibrary_EventCallback_BillingServicesInitializeStoreResult__o *value, MethodInfo *method)
		VoxelBusters_EssentialKit_BillingServices__remove_OnInitializeStoreComplete(value);
		return;
	}

	// RVA: 0x3826E0 Offset: 0x381AE0 VA: 0x1803826E0
	public static void add_OnTransactionStateChange(Callback<BillingServicesTransactionStateChangeResult> value)
	{
		// Ghidra: void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__add_OnTransactionStateChange(VoxelBusters_CoreLibrary_Callback_BillingServicesTransactionStateChangeResult__o *value, MethodInfo *method)
		VoxelBusters_EssentialKit_BillingServices__add_OnTransactionStateChange(value);
		return;
	}

	// RVA: 0x382710 Offset: 0x381B10 VA: 0x180382710
	public static void remove_OnTransactionStateChange(Callback<BillingServicesTransactionStateChangeResult> value)
	{
		// Ghidra: void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__remove_OnTransactionStateChange(VoxelBusters_CoreLibrary_Callback_BillingServicesTransactionStateChangeResult__o *value, MethodInfo *method)
		VoxelBusters_EssentialKit_BillingServices__remove_OnTransactionStateChange(value);
		return;
	}

	// RVA: 0x3826D0 Offset: 0x381AD0 VA: 0x1803826D0
	public static void add_OnRestorePurchasesComplete(EventCallback<BillingServicesRestorePurchasesResult> value)
	{
		// Ghidra: void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__add_OnRestorePurchasesComplete(VoxelBusters_CoreLibrary_EventCallback_BillingServicesRestorePurchasesResult__o *value, MethodInfo *method)
		VoxelBusters_EssentialKit_BillingServices__add_OnRestorePurchasesComplete(value);
		return;
	}

	// RVA: 0x382700 Offset: 0x381B00 VA: 0x180382700
	public static void remove_OnRestorePurchasesComplete(EventCallback<BillingServicesRestorePurchasesResult> value)
	{
		// Ghidra: void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__remove_OnRestorePurchasesComplete(VoxelBusters_CoreLibrary_EventCallback_BillingServicesRestorePurchasesResult__o *value, MethodInfo *method)
		VoxelBusters_EssentialKit_BillingServices__remove_OnRestorePurchasesComplete(value);
		return;
	}

	// RVA: 0x382510 Offset: 0x381910 VA: 0x180382510
	private static void .cctor()
	{
		// Ghidra: void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager___cctor(MethodInfo *method)
		System_Collections_Generic_Dictionary_object__object__o *this;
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
		VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_cachedProducts = (VoxelBusters_EssentialKit_IBillingProduct_array *)0x0;
		thunk_FUN_180331db0(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields,0);
		this = (System_Collections_Generic_Dictionary_object__object__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_IBillingProduct>_TypeInfo);
		System_Collections_Generic_Dictionary<object,_object>___ctor(this,8,(MethodInfo_1012040 *)Method_System_Collections_Generic_Dictionary<string,_IBillingProduct>__ctor__);
		VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_cachedProductsMap = (System_Collections_Generic_Dictionary_string__IBillingProduct__o *)this;
		thunk_FUN_180331db0(&VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_cachedProductsMap);
		bVar1 = DAT_183441b9c == '\0';
		VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_currentState = 0;
		if (bVar1) {
			FUN_1802b54c0(&VoxelBusters_CoreLibrary_Callback<BillingServicesTransactionStateChangeResult>_TypeInfo);
			FUN_1802b54c0(&VoxelBusters_CoreLibrary_EventCallback<BillingServicesInitializeStoreResult>_TypeInfo);
			FUN_1802b54c0(&VoxelBusters_CoreLibrary_EventCallback<BillingServicesRestorePurchasesResult>_TypeInfo);
			FUN_1802b54c0(&Method_VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_HandleOnInitializeStore__);
			FUN_1802b54c0(&Method_VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_HandleOnRestorePurchasesComplete__);
			FUN_1802b54c0(&Method_VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_HandleOnTransactionStateChange__);
			DAT_183441b9c = '\x01';
		}
		value = (VoxelBusters_CoreLibrary_EventCallback_BillingServicesInitializeStoreResult__o *)thunk_FUN_1802f0450(VoxelBusters_CoreLibrary_EventCallback<BillingServicesInitializeStoreResult>_TypeInfo);
		System_EventHandler___ctor__ICF34((System_EventHandler_o *)value,(Il2CppObject *)0x0,(intptr_t) Method_VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_HandleOnInitializeStore__);
		VoxelBusters_EssentialKit_BillingServices__add_OnInitializeStoreComplete(value);
		__this_00 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(VoxelBusters_CoreLibrary_Callback<BillingServicesTransactionStateChangeResult>_TypeInfo);
		System_AsyncCallback___ctor__ICF10(__this_00,(Il2CppObject *)0x0,(intptr_t) Method_VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_HandleOnTransactionStateChange__);
		VoxelBusters_EssentialKit_BillingServices__add_OnTransactionStateChange((VoxelBusters_CoreLibrary_Callback_BillingServicesTransactionStateChangeResult__o *)__this_00);
		value_00 = (VoxelBusters_CoreLibrary_EventCallback_BillingServicesRestorePurchasesResult__o *)thunk_FUN_1802f0450(VoxelBusters_CoreLibrary_EventCallback<BillingServicesRestorePurchasesResult>_TypeInfo);
		System_EventHandler___ctor__ICF34((System_EventHandler_o *)value_00,(Il2CppObject *)0x0,(intptr_t) Method_VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_HandleOnRestorePurchasesComplete__);
		VoxelBusters_EssentialKit_BillingServices__add_OnRestorePurchasesComplete(value_00);
		return;
	}

	// RVA: 0x382410 Offset: 0x381810 VA: 0x180382410
	public static void SetDirty()
	{
		// Ghidra: void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__SetDirty(MethodInfo *method)
		if (DAT_183441b98 == '\0') {
			FUN_1802b54c0(&VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo);
			DAT_183441b98 = '\x01';
		}
		if (VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_currentState == 2) {
			VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_currentState = 0;
		}
		return;
	}

	// RVA: 0x3816B0 Offset: 0x380AB0 VA: 0x1803816B0
	public static void GetBillingProducts(EventCallback<IBillingProduct[]> callback)
	{
		// Ghidra: void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__GetBillingProducts(VoxelBusters_CoreLibrary_EventCallback_IBillingProduct____o *callback, MethodInfo *method)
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
			FUN_1802b54c0(&StringLiteral_2537/*"callback"*/);
			DAT_183441b99 = '\x01';
		}
		VoxelBusters_CoreLibrary_Assert__IsArgNotNull((Il2CppObject *)callback,"callback");
		iVar3 = VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_currentState;
		if (iVar3 == 0) {
			if (DAT_183441b9d == '\0') {
				FUN_1802b54c0();
				DAT_183441b9d = '\x01';
			}
			VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_currentState = 1;
			VoxelBusters_EssentialKit_BillingServices__InitializeStore();
			pSVar7 = System_Delegate__Combine((System_Delegate_o *)VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_getProductsObservers,(System_Delegate_o *)callback);
			pVVar6 = VoxelBusters_CoreLibrary_EventCallback<IBillingProduct[]>_TypeInfo;
			if (pSVar7 != (System_Delegate_o *)0x0) {
				pVVar8 = (VoxelBusters_CoreLibrary_EventCallback_IBillingProduct____o *)thunk_FUN_1802ef2d0(pSVar7,VoxelBusters_CoreLibrary_EventCallback<IBillingProduct[]>_TypeInfo);
				if (pVVar8 == (VoxelBusters_CoreLibrary_EventCallback_IBillingProduct____o *)0x0) {
					FUN_1802b4830(pSVar7,pVVar6);
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_getProductsObservers = pVVar8;
				pVVar6 = VoxelBusters_CoreLibrary_EventCallback<IBillingProduct[]>_TypeInfo;
				lVar9 = thunk_FUN_1802ef2d0(pSVar7,VoxelBusters_CoreLibrary_EventCallback<IBillingProduct[]>_TypeInfo);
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
					uVar10 = thunk_FUN_1802c04e0(&VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo);
					FUN_180002000(uVar10);
					uVar10 = thunk_FUN_1802c04e0(&VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo);
					il2cpp_class_get_static_field_data(uVar10);
					uVar10 = thunk_FUN_1802c04e0(&VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_InternalState_TypeInfo);
					value = (Il2CppObject *)il2cpp_value_box(uVar10);
					pVVar11 = VoxelBusters_CoreLibrary_VBException__SwitchCaseNotImplemented(value);
					uVar10 = thunk_FUN_1802c04e0(&Method_VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_GetBillingProducts__);
					FUN_1802b56d0(pVVar11,uVar10);
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				if (callback == (VoxelBusters_CoreLibrary_EventCallback_IBillingProduct____o *)0x0) {
					FUN_1802b5710();
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				(*(code *)callback->super.super.invoke_impl)(callback->super.super.method_code,VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_cachedProducts,0,callback->super.super.method);
				return;
			}
			pSVar7 = System_Delegate__Combine((System_Delegate_o *)VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_getProductsObservers,(System_Delegate_o *)callback);
			pVVar6 = VoxelBusters_CoreLibrary_EventCallback<IBillingProduct[]>_TypeInfo;
			if (pSVar7 != (System_Delegate_o *)0x0) {
				pVVar8 = (VoxelBusters_CoreLibrary_EventCallback_IBillingProduct____o *)thunk_FUN_1802ef2d0(pSVar7,VoxelBusters_CoreLibrary_EventCallback<IBillingProduct[]>_TypeInfo);
				if (pVVar8 == (VoxelBusters_CoreLibrary_EventCallback_IBillingProduct____o *)0x0) {
					FUN_1802b4830(pSVar7,pVVar6);
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_getProductsObservers = pVVar8;
				pVVar6 = VoxelBusters_CoreLibrary_EventCallback<IBillingProduct[]>_TypeInfo;
				lVar9 = thunk_FUN_1802ef2d0(pSVar7,VoxelBusters_CoreLibrary_EventCallback<IBillingProduct[]>_TypeInfo);
				if (lVar9 == 0) {
					FUN_1802b4830(pSVar7,pVVar6);
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				goto thunk_FUN_180331db0;
			}
		}
		VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_getProductsObservers = (VoxelBusters_CoreLibrary_EventCallback_IBillingProduct____o *)0x0;
	thunk_FUN_180331db0:
		if (_DAT_183459b48 != 0) {
			uVar12 = (uint)((ulonglong) &VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_getProductsObservers >> 0xc);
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

	// RVA: 0x3813A0 Offset: 0x3807A0 VA: 0x1803813A0
	public static void BuyProduct(string productId, EventCallback<IBillingTransaction> callback, string tag)
	{
		// Ghidra: void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__BuyProduct(System_String_o *productId, VoxelBusters_CoreLibrary_EventCallback_IBillingTransaction__o *callback, System_String_o *tag, MethodInfo *method)
		System_Collections_Generic_Dictionary_object__object__o *this;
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
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_IBillingProduct>_TryGetValue__);
			FUN_1802b54c0(&VoxelBusters_CoreLibrary_EventCallback<IBillingProduct[]>_TypeInfo);
			FUN_1802b54c0(&VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo);
			FUN_1802b54c0(&Method_VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_<>c__DisplayClass20_0_<BuyProduct>b__0__);
			FUN_1802b54c0(&VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_<>c__DisplayClass20_0_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2537/*"callback"*/);
			DAT_183441b9a = '\x01';
		}
		pIStackX_8 = (Il2CppObject *)0x0;
		msg = (Il2CppObject *)thunk_FUN_1802f0450(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_<>c__DisplayClass20_0_TypeInfo);
		Mathk__Log__ICF1633(msg);
		if (msg == (Il2CppObject *)0x0) goto LAB_1803816a1;
		msg[1].klass = (Il2CppClass *)productId;
		thunk_FUN_180331db0(msg + 1,productId);
		msg[1].monitor = callback;
		thunk_FUN_180331db0(&msg[1].monitor,callback);
		msg[2].klass = (Il2CppClass *)tag;
		thunk_FUN_180331db0(msg + 2,tag);
		VoxelBusters_CoreLibrary_Assert__IsArgNotNull((Il2CppObject *)msg[1].monitor,"callback");
		callback_00 = (VoxelBusters_CoreLibrary_EventCallback_IBillingProduct____o *)thunk_FUN_1802f0450(VoxelBusters_CoreLibrary_EventCallback<IBillingProduct[]>_TypeInfo);
		System_EventHandler___ctor__ICF34((System_EventHandler_o *)callback_00,msg,(intptr_t) Method_VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_<>c__DisplayClass20_0_<BuyProduct>b__0__);
		bVar2 = VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__TryInitializeStore(callback_00);
		if (bVar2) {
			return;
		}
		if (DAT_183441b9f == '\0') {
			FUN_1802b54c0(&VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo);
			DAT_183441b9f = '\x01';
		}
		if (VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_isPurchasing == false) {
			if (VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_isRestoring != false) goto LAB_180381692;
			this = (System_Collections_Generic_Dictionary_object__object__o *)VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_cachedProductsMap;
			if (this == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto LAB_1803816a1;
			System_Collections_Generic_Dictionary<object,_object>__TryGetValue(this,(Il2CppObject *)msg[1].klass,&pIStackX_8,(MethodInfo_100E6F0 *)Method_System_Collections_Generic_Dictionary<string,_IBillingProduct>_TryGetValue__);
			if (pIStackX_8 != (Il2CppObject *)0x0) {
				VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_isPurchasing = true;
				VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_buyProductObserver = (VoxelBusters_CoreLibrary_EventCallback_IBillingTransaction__o *)msg[1].monitor;
				thunk_FUN_180331db0(&VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_buyProductObserver);
				product = pIStackX_8;
				pVVar3 = (VoxelBusters_EssentialKit_BuyProductOptions_Builder_o *)thunk_FUN_1802f0450(VoxelBusters_EssentialKit_BuyProductOptions_Builder_TypeInfo);
				VoxelBusters_EssentialKit_BuyProductOptions_Builder___ctor(pVVar3);
				if ((pVVar3 != (VoxelBusters_EssentialKit_BuyProductOptions_Builder_o *)0x0) && (pVVar3 = VoxelBusters_EssentialKit_BuyProductOptions_Builder__SetTag(pVVar3,(System_String_o *)msg[2].klass),pVVar3 != (VoxelBusters_EssentialKit_BuyProductOptions_Builder_o *)0x0)) {
					options = VoxelBusters_EssentialKit_BuyProductOptions_Builder__Build(pVVar3);
					VoxelBusters_EssentialKit_BillingServices__BuyProduct((VoxelBusters_EssentialKit_IBillingProduct_o *)product,options);
					return;
				}
				goto LAB_1803816a1;
			}
			pvVar5 = msg[1].monitor;
			pVVar4 = VoxelBusters_EssentialKit_BillingServicesError__ProductNotAvailable((System_String_o *)0x0);
		}
		else {
	LAB_180381692:
			pvVar5 = msg[1].monitor;
			pVVar4 = VoxelBusters_EssentialKit_BillingServicesError__StoreIsBusy((System_String_o *)0x0);
		}
		if (pvVar5 != (void *)0x0) {
			(**(code **)((longlong)pvVar5 + 0x18))(*(undefined8 *)((longlong)pvVar5 + 0x40),0,pVVar4,*(undefined8 *)((longlong)pvVar5 + 0x28));
			return;
		}
	LAB_1803816a1:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x382170 Offset: 0x381570 VA: 0x180382170
	public static void RestorePurchases(EventCallback<IBillingTransaction[]> callback, bool forceRefresh, string tag)
	{
		// Ghidra: void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__RestorePurchases(VoxelBusters_CoreLibrary_EventCallback_IBillingTransaction____o *callback, bool forceRefresh, System_String_o *tag, MethodInfo *method)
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
			FUN_1802b54c0(&Method_VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_<>c__DisplayClass21_0_<RestorePurchases>b__0__);
			FUN_1802b54c0(&VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_<>c__DisplayClass21_0_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2537/*"callback"*/);
			DAT_183441b9b = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_<>c__DisplayClass21_0_TypeInfo);
		Mathk__Log__ICF1633(msg);
		if (msg != (Il2CppObject *)0x0) {
			msg[1].klass = (Il2CppClass *)callback;
			thunk_FUN_180331db0(msg + 1,callback);
			*(bool *)&msg[1].monitor = forceRefresh;
			msg[2].klass = (Il2CppClass *)tag;
			thunk_FUN_180331db0(msg + 2,tag);
			VoxelBusters_CoreLibrary_Assert__IsArgNotNull((Il2CppObject *)msg[1].klass,"callback");
			callback_00 = (VoxelBusters_CoreLibrary_EventCallback_IBillingProduct____o *)thunk_FUN_1802f0450(VoxelBusters_CoreLibrary_EventCallback<IBillingProduct[]>_TypeInfo);
			System_EventHandler___ctor__ICF34((System_EventHandler_o *)callback_00,msg,(intptr_t) Method_VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_<>c__DisplayClass21_0_<RestorePurchases>b__0__);
			bVar4 = VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__TryInitializeStore(callback_00);
			if (!bVar4) {
				if (VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_isPurchasing == false) {
					pSVar5 = System_Delegate__Combine((System_Delegate_o *)VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_restorePurchasesObservers,(System_Delegate_o *)msg[1].klass);
					pVVar3 = VoxelBusters_CoreLibrary_EventCallback<IBillingTransaction[]>_TypeInfo;
					if (pSVar5 == (System_Delegate_o *)0x0) {
						lVar7 = 0;
						VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_restorePurchasesObservers = (VoxelBusters_CoreLibrary_EventCallback_IBillingTransaction____o *)0x0;
					}
					else {
						pVVar6 = (VoxelBusters_CoreLibrary_EventCallback_IBillingTransaction____o *)thunk_FUN_1802ef2d0(pSVar5,VoxelBusters_CoreLibrary_EventCallback<IBillingTransaction[]>_TypeInfo);
						if (pVVar6 == (VoxelBusters_CoreLibrary_EventCallback_IBillingTransaction____o *)0x0) {
							FUN_1802b4830(pSVar5,pVVar3);
							pcVar2 = (code *)swi(3);
							(*pcVar2)();
							return;
						}
						VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_restorePurchasesObservers = pVVar6;
						pVVar3 = VoxelBusters_CoreLibrary_EventCallback<IBillingTransaction[]>_TypeInfo;
						lVar7 = thunk_FUN_1802ef2d0(pSVar5,VoxelBusters_CoreLibrary_EventCallback<IBillingTransaction[]>_TypeInfo);
						if (lVar7 == 0) {
							FUN_1802b4830(pSVar5,pVVar3);
							pcVar2 = (code *)swi(3);
							(*pcVar2)();
							return;
						}
					}
					thunk_FUN_180331db0(&VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_restorePurchasesObservers,lVar7);
					if (VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_isRestoring == false) {
						VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_isRestoring = true;
						VoxelBusters_EssentialKit_BillingServices__RestorePurchases(*(bool *)&msg[1].monitor,(System_String_o *)msg[2].klass);
					}
				}
				else {
					pIVar1 = msg[1].klass;
					pVVar8 = VoxelBusters_EssentialKit_BillingServicesError__StoreIsBusy((System_String_o *)0x0);
					if (pIVar1 == (Il2CppClass *)0x0) goto LAB_1803823e3;
					(*(code *)(pIVar1->_1).namespaze)((pIVar1->_1).element_class,0,pVVar8,*(undefined8 *)&(pIVar1->_1).byval_arg.bits);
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

	// RVA: 0x382080 Offset: 0x381480 VA: 0x180382080
	private static void RegisterForCallbacks()
	{
		// Ghidra: void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__RegisterForCallbacks(MethodInfo *method)
		VoxelBusters_CoreLibrary_EventCallback_BillingServicesInitializeStoreResult__o *value;
		System_AsyncCallback_o *this;
		VoxelBusters_CoreLibrary_EventCallback_BillingServicesRestorePurchasesResult__o *value_00;

		if (DAT_183441b9c == '\0') {
			FUN_1802b54c0(&VoxelBusters_CoreLibrary_Callback<BillingServicesTransactionStateChangeResult>_TypeInfo);
			FUN_1802b54c0(&VoxelBusters_CoreLibrary_EventCallback<BillingServicesInitializeStoreResult>_TypeInfo);
			FUN_1802b54c0(&VoxelBusters_CoreLibrary_EventCallback<BillingServicesRestorePurchasesResult>_TypeInfo);
			FUN_1802b54c0(&Method_VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_HandleOnInitializeStore__);
			FUN_1802b54c0(&Method_VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_HandleOnRestorePurchasesComplete__);
			FUN_1802b54c0(&Method_VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_HandleOnTransactionStateChange__);
			DAT_183441b9c = '\x01';
		}
		value = (VoxelBusters_CoreLibrary_EventCallback_BillingServicesInitializeStoreResult__o *)thunk_FUN_1802f0450(VoxelBusters_CoreLibrary_EventCallback<BillingServicesInitializeStoreResult>_TypeInfo);
		System_EventHandler___ctor__ICF34((System_EventHandler_o *)value,(Il2CppObject *)0x0,(intptr_t) Method_VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_HandleOnInitializeStore__);
		VoxelBusters_EssentialKit_BillingServices__add_OnInitializeStoreComplete(value);
		this = (System_AsyncCallback_o *)thunk_FUN_1802f0450(VoxelBusters_CoreLibrary_Callback<BillingServicesTransactionStateChangeResult>_TypeInfo);
		System_AsyncCallback___ctor__ICF10(this,(Il2CppObject *)0x0,(intptr_t) Method_VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_HandleOnTransactionStateChange__);
		VoxelBusters_EssentialKit_BillingServices__add_OnTransactionStateChange((VoxelBusters_CoreLibrary_Callback_BillingServicesTransactionStateChangeResult__o *)this);
		value_00 = (VoxelBusters_CoreLibrary_EventCallback_BillingServicesRestorePurchasesResult__o *)thunk_FUN_1802f0450(VoxelBusters_CoreLibrary_EventCallback<BillingServicesRestorePurchasesResult>_TypeInfo);
		System_EventHandler___ctor__ICF34((System_EventHandler_o *)value_00,(Il2CppObject *)0x0,(intptr_t) Method_VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_HandleOnRestorePurchasesComplete__);
		VoxelBusters_EssentialKit_BillingServices__add_OnRestorePurchasesComplete(value_00);
		return;
	}

	// RVA: 0x381FA0 Offset: 0x3813A0 VA: 0x180381FA0
	private static void InitializeStore()
	{
		// Ghidra: void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__InitializeStore(MethodInfo *method)
		if (DAT_183441b9d == '\0') {
			FUN_1802b54c0();
			DAT_183441b9d = '\x01';
		}
		VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_currentState = 1;
		VoxelBusters_EssentialKit_BillingServices__InitializeStore();
		return;
	}

	// RVA: 0x382490 Offset: 0x381890 VA: 0x180382490
	private static bool TryInitializeStore(EventCallback<IBillingProduct[]> callback)
	{
		// Ghidra: bool VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__TryInitializeStore(VoxelBusters_CoreLibrary_EventCallback_IBillingProduct____o *callback, MethodInfo *method)
		if (DAT_183441b9e == '\0') {
			FUN_1802b54c0(&VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo);
			DAT_183441b9e = '\x01';
		}
		if (VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_currentState == 2) {
			return false;
		}
		VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__GetBillingProducts(callback);
		return true;
	}

	// RVA: 0x382000 Offset: 0x381400 VA: 0x180382000
	private static bool IsStoreAvailable()
	{
		// Ghidra: bool VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__IsStoreAvailable(MethodInfo *method)
		if (DAT_183441b9f == '\0') {
			FUN_1802b54c0(&VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo);
			DAT_183441b9f = '\x01';
		}
		if (VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_isPurchasing != false) {
			return false;
		}
		return VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_isRestoring == false;
	}

	// RVA: 0x3819D0 Offset: 0x380DD0 VA: 0x1803819D0
	private static void HandleOnInitializeStore(BillingServicesInitializeStoreResult result, Error error)
	{
		// Ghidra: void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__HandleOnInitializeStore(VoxelBusters_EssentialKit_BillingServicesInitializeStoreResult_o *result, VoxelBusters_CoreLibrary_Error_o *error, MethodInfo *method)
		ushort uVar1;
		System_Collections_Generic_Dictionary_TKey__TValue__o *this;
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
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_IBillingProduct>_set_Item__);
			FUN_1802b54c0(&VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo);
			FUN_1802b54c0(&VoxelBusters_EssentialKit_IBillingProduct_TypeInfo);
			DAT_183441ba0 = '\x01';
		}
		this = (System_Collections_Generic_Dictionary_TKey__TValue__o *)VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_cachedProductsMap;
		if (this != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
			System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear(this,(MethodInfo_F60340 *)Method_System_Collections_Generic_Dictionary<string,_IBillingProduct>_Clear__);
			if (result != (VoxelBusters_EssentialKit_BillingServicesInitializeStoreResult_o *)0x0) {
				VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_cachedProducts = result->_Products_k__BackingField;
				thunk_FUN_180331db0(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields);
				if (error == (VoxelBusters_CoreLibrary_Error_o *)0x0) {
					uVar9 = 0;
					VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_currentState = 2;
					pVVar3 = result->_Products_k__BackingField;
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
						__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_cachedProductsMap;
						if (value == (Il2CppObject *)0x0) goto LAB_180381cc0;
						pIVar4 = value->klass;
						uVar8 = 0;
						uVar1._0_1_ = (pIVar4->_2).rank;
						uVar1._1_1_ = (pIVar4->_2).minimumAlignment;
						if (uVar1 != 0) {
							pIVar5 = (pIVar4->_1).interfaceOffsets;
							do {
								if (pIVar5[uVar8].interfaceType == (Il2CppClass *)VoxelBusters_EssentialKit_IBillingProduct_TypeInfo) {
									pVVar7 = pIVar4->vtable + pIVar5[uVar8].offset;
									goto LAB_180381c72;
								}
								uVar8 = uVar8 + 1;
							} while (uVar8 < uVar1);
						}
						pVVar7 = (VirtualInvokeData *)FUN_1802b2550(value,VoxelBusters_EssentialKit_IBillingProduct_TypeInfo,0);
	LAB_180381c72:
						key = (Il2CppObject *)(*pVVar7->methodPtr)(value,pVVar7->method);
						if (__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto LAB_180381cc0;
						System_Collections_Generic_Dictionary<object,_object>__set_Item(__this_00,key,value,(MethodInfo_10124A0 *)Method_System_Collections_Generic_Dictionary<string,_IBillingProduct>_set_Item__);
						ppVVar10 = ppVVar10 + 1;
					}
				}
				else {
					VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_currentState = 0;
				}
				if (VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_getProductsObservers != (VoxelBusters_CoreLibrary_EventCallback_IBillingProduct____o *)0x0) {
					pVVar2 = VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_getProductsObservers;
					if (pVVar2 == (VoxelBusters_CoreLibrary_EventCallback_IBillingProduct____o *)0x0) goto LAB_180381cc0;
					(*(code *)pVVar2->super.super.invoke_impl)(pVVar2->super.super.method_code,result->_Products_k__BackingField,error,pVVar2->super.super.method);
					VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_getProductsObservers = (VoxelBusters_CoreLibrary_EventCallback_IBillingProduct____o *)0x0;
					thunk_FUN_180331db0(&VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_getProductsObservers,0);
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

	// RVA: 0x381DA0 Offset: 0x3811A0 VA: 0x180381DA0
	private static void HandleOnTransactionStateChange(BillingServicesTransactionStateChangeResult result)
	{
		// Ghidra: void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__HandleOnTransactionStateChange(VoxelBusters_EssentialKit_BillingServicesTransactionStateChangeResult_o *result, MethodInfo *method)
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
		VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_isPurchasing = false;
		if (result != (VoxelBusters_EssentialKit_BillingServicesTransactionStateChangeResult_o *)0x0) {
			pVVar5 = result->_Transactions_k__BackingField;
			uVar14 = 0;
			if (pVVar5 != (VoxelBusters_EssentialKit_IBillingTransaction_array *)0x0) {
				ppVVar15 = pVVar5->m_Items;
				while( true ) {
					if (*(int *)&pVVar5->max_length <= (int)uVar14) {
						VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_buyProductObserver = (VoxelBusters_CoreLibrary_EventCallback_IBillingTransaction__o *)0x0;
						if (_DAT_183459b48 != 0) {
							uVar14 = (uint)((ulonglong) &VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_buyProductObserver >> 0xc);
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
							if (pIVar8[uVar11].interfaceType == (Il2CppClass *)VoxelBusters_EssentialKit_IBillingTransaction_TypeInfo) {
								pVVar13 = pVVar7->vtable + (pIVar8[uVar11].offset + 7);
								goto LAB_180381ea9;
							}
							uVar11 = uVar11 + 1;
						} while (uVar11 < uVar3);
					}
					pVVar13 = (VirtualInvokeData *)FUN_1802b2550(pVVar6,VoxelBusters_EssentialKit_IBillingTransaction_TypeInfo,7);
	LAB_180381ea9:
					iVar12 = (*pVVar13->methodPtr)(pVVar6,pVVar13->method);
					if (iVar12 != 1) {
						pVVar9 = VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_buyProductObserver;
						if (pVVar9 == (VoxelBusters_CoreLibrary_EventCallback_IBillingTransaction__o *)0x0) break;
						(*(code *)pVVar9->super.super.invoke_impl)(pVVar9->super.super.method_code,pVVar6,0,pVVar9->super.super.method);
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

	// RVA: 0x381CD0 Offset: 0x3810D0 VA: 0x180381CD0
	private static void HandleOnRestorePurchasesComplete(BillingServicesRestorePurchasesResult result, Error error)
	{
		// Ghidra: void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__HandleOnRestorePurchasesComplete(VoxelBusters_EssentialKit_BillingServicesRestorePurchasesResult_o *result, VoxelBusters_CoreLibrary_Error_o *error, MethodInfo *method)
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
		VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_isRestoring = false;
		pVVar4 = VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_restorePurchasesObservers;
		if ((result != (VoxelBusters_EssentialKit_BillingServicesRestorePurchasesResult_o *)0x0) && (pVVar4 != (VoxelBusters_CoreLibrary_EventCallback_IBillingTransaction____o *)0x0)) {
			(*(code *)pVVar4->super.super.invoke_impl)(pVVar4->super.super.method_code,result->_Transactions_k__BackingField,error,pVVar4->super.super.method);
			VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_restorePurchasesObservers = (VoxelBusters_CoreLibrary_EventCallback_IBillingTransaction____o *)0x0;
			if (_DAT_183459b48 != 0) {
				uVar6 = (uint)((ulonglong) &VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo->static_fields->s_restorePurchasesObservers >> 0xc);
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
}

// Namespace: 
private enum IAPManager.InternalState // TypeDefIndex: 15152
{
	// Fields
	public int value__; // 0x0
	public const IAPManager.InternalState NotInitialized = 0;
	public const IAPManager.InternalState Initializing = 1;
	public const IAPManager.InternalState Initialized = 2;
}

// Namespace: 
[CompilerGenerated]
private sealed class IAPManager.<>c__DisplayClass20_0 // TypeDefIndex: 15153
{
	// Fields
	public string productId; // 0x10
	public EventCallback<IBillingTransaction> callback; // 0x18
	public string tag; // 0x20

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x391820 Offset: 0x390C20 VA: 0x180391820
	internal void <BuyProduct>b__0(IBillingProduct[] products, Error error)
	{
		// Ghidra: void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_<>c__DisplayClass20_0__<BuyProduct>b__0(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager___c__DisplayClass20_0_o *this, VoxelBusters_EssentialKit_IBillingProduct_array *products, VoxelBusters_CoreLibrary_Error_o *error, MethodInfo *method)
		VoxelBusters_CoreLibrary_EventCallback_IBillingTransaction__o *pVVar1;
		System_String_o *productId;
		System_String_o *tag;
		code *pcVar2;

		if (DAT_183441ba3 == '\0') {
			FUN_1802b54c0(&VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo);
			DAT_183441ba3 = '\x01';
		}
		if (error != (VoxelBusters_CoreLibrary_Error_o *)0x0) {
			pVVar1 = this->callback;
			if (pVVar1 != (VoxelBusters_CoreLibrary_EventCallback_IBillingTransaction__o *)0x0) {
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				(*(code *)pVVar1->super.super.invoke_impl)(pVVar1->super.super.method_code,0,error,pVVar1->super.super.method);
				return;
			}
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		productId = this->productId;
		pVVar1 = this->callback;
		tag = this->tag;
		VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__BuyProduct(productId,pVVar1,tag);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class IAPManager.<>c__DisplayClass21_0 // TypeDefIndex: 15154
{
	// Fields
	public EventCallback<IBillingTransaction[]> callback; // 0x10
	public bool forceRefresh; // 0x18
	public string tag; // 0x20

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x3918D0 Offset: 0x390CD0 VA: 0x1803918D0
	internal void <RestorePurchases>b__0(IBillingProduct[] products, Error error)
	{
		// Ghidra: void VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_<>c__DisplayClass21_0__<RestorePurchases>b__0(VoxelBusters_EssentialKit_BillingServicesCore_IAPManager___c__DisplayClass21_0_o *this, VoxelBusters_EssentialKit_IBillingProduct_array *products, VoxelBusters_CoreLibrary_Error_o *error, MethodInfo *method)
		bool forceRefresh;
		VoxelBusters_CoreLibrary_EventCallback_IBillingTransaction____o *callback;
		System_String_o *tag;
		code *pcVar1;

		if (DAT_183441ba4 == '\0') {
			FUN_1802b54c0(&VoxelBusters_EssentialKit_BillingServicesCore_IAPManager_TypeInfo);
			DAT_183441ba4 = '\x01';
		}
		callback = this->callback;
		if (error != (VoxelBusters_CoreLibrary_Error_o *)0x0) {
			if (callback != (VoxelBusters_CoreLibrary_EventCallback_IBillingTransaction____o *)0x0) {
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				(*(code *)callback->super.super.invoke_impl)(callback->super.super.method_code,0,error,callback->super.super.method);
				return;
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		forceRefresh = this->forceRefresh;
		tag = this->tag;
		VoxelBusters_EssentialKit_BillingServicesCore_IAPManager__RestorePurchases(callback,forceRefresh,tag);
		return;
	}
}
