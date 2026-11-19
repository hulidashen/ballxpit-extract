// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Microsoft.Xbox.XGameSaveWrapper（另含 9 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Microsoft.Xbox
public class XGameSaveWrapper // TypeDefIndex: 1873
{
	// Methods

	// RVA: 0x6FB940 Offset: 0x6FAD40 VA: 0x1806FB940 Slot: 1
	protected override void Finalize()
	{
		// Ghidra: void Microsoft_Xbox_XGameSaveWrapper__Finalize__ICF2(Microsoft_Xbox_XGameSaveWrapper_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x6FB910 Offset: 0x6FAD10 VA: 0x1806FB910
	public void InitializeAsync(XGameSaveWrapper.XUserHandle userHandle, string scid, XGameSaveWrapper.InitializeCallback callback)
	{
		// Ghidra: void Microsoft_Xbox_XGameSaveWrapper__Delete__ICF2(Microsoft_Xbox_XGameSaveWrapper_o *this, System_String_o *containerName, System_String_o *blobName, Microsoft_Xbox_XGameSaveWrapper_DeleteCallback_o *callback, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;

		if (callback != (Microsoft_Xbox_XGameSaveWrapper_DeleteCallback_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)callback->super.super.invoke_impl)(callback->super.super.method_code,0,callback->super.super.method);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6FB980 Offset: 0x6FAD80 VA: 0x1806FB980
	public void GetQuotaAsync(XGameSaveWrapper.GetQuotaCallback callback)
	{
		// Ghidra: void Microsoft_Xbox_XGameSaveWrapper__GetQuotaAsync(Microsoft_Xbox_XGameSaveWrapper_o *this, Microsoft_Xbox_XGameSaveWrapper_GetQuotaCallback_o *callback, MethodInfo *method)
		code *pcVar1;

		if (callback != (Microsoft_Xbox_XGameSaveWrapper_GetQuotaCallback_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)callback->super.super.invoke_impl)(callback->super.super.method_code,0,0,callback->super.super.method);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6FBA90 Offset: 0x6FAE90 VA: 0x1806FBA90
	public void QueryContainers(string containerNamePrefix, XGameSaveWrapper.QueryContainersCallback callback)
	{
		// Ghidra: void Microsoft_Xbox_XGameSaveWrapper__QueryContainers(Microsoft_Xbox_XGameSaveWrapper_o *this, System_String_o *containerNamePrefix, Microsoft_Xbox_XGameSaveWrapper_QueryContainersCallback_o *callback, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;

		if (DAT_183443417 == '\0') {
			FUN_1802b54c0(&string___TypeInfo);
			DAT_183443417 = '\x01';
		}
		uVar2 = FUN_1802b4870(string___TypeInfo,0);
		if (callback != (Microsoft_Xbox_XGameSaveWrapper_QueryContainersCallback_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)callback->super.super.invoke_impl)(callback->super.super.method_code,0,uVar2,callback->super.super.method);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6FBA10 Offset: 0x6FAE10 VA: 0x1806FBA10
	public void QueryContainerBlobs(string containerName, XGameSaveWrapper.QueryBlobsCallback callback)
	{
		// Ghidra: void Microsoft_Xbox_XGameSaveWrapper__QueryContainerBlobs(Microsoft_Xbox_XGameSaveWrapper_o *this, System_String_o *containerName, Microsoft_Xbox_XGameSaveWrapper_QueryBlobsCallback_o *callback, MethodInfo *method)
		code *pcVar1;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;

		if (DAT_183443418 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_uint>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_uint>_TypeInfo);
			DAT_183443418 = '\x01';
		}
		__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_uint>_TypeInfo);
		System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor(__this_00,(MethodInfo_1000EB0 *)Method_System_Collections_Generic_Dictionary<string,_uint>__ctor__);
		if (callback != (Microsoft_Xbox_XGameSaveWrapper_QueryBlobsCallback_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)callback->super.super.invoke_impl)(callback->super.super.method_code,0,__this_00,callback->super.super.method);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6FB9B0 Offset: 0x6FADB0 VA: 0x1806FB9B0
	public void Load(string containerName, string blobName, XGameSaveWrapper.LoadCallback callback)
	{
		// Ghidra: void Microsoft_Xbox_XGameSaveWrapper__Load(Microsoft_Xbox_XGameSaveWrapper_o *this, System_String_o *containerName, System_String_o *blobName, Microsoft_Xbox_XGameSaveWrapper_LoadCallback_o *callback, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;

		if (DAT_183443419 == '\0') {
			FUN_1802b54c0(&byte___TypeInfo);
			DAT_183443419 = '\x01';
		}
		uVar2 = FUN_1802b4870(byte___TypeInfo,0);
		if (callback != (Microsoft_Xbox_XGameSaveWrapper_LoadCallback_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)callback->super.super.invoke_impl)(callback->super.super.method_code,0,uVar2,callback->super.super.method);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6FBAF0 Offset: 0x6FAEF0 VA: 0x1806FBAF0
	public void Save(string containerName, string blobName, byte[] blobData, XGameSaveWrapper.SaveCallback callback)
	{
		// Ghidra: void Microsoft_Xbox_XGameSaveWrapper__Save__ICF2(Microsoft_Xbox_XGameSaveWrapper_o *this, System_String_o *containerName, System_String_o *blobName, System_Byte_array *blobData, Microsoft_Xbox_XGameSaveWrapper_SaveCallback_o *callback, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;

		if (callback != (Microsoft_Xbox_XGameSaveWrapper_SaveCallback_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)callback->super.super.invoke_impl)(callback->super.super.method_code,0,callback->super.super.method);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6FB8E0 Offset: 0x6FACE0 VA: 0x1806FB8E0
	public void Delete(string containerName, XGameSaveWrapper.DeleteCallback callback)
	{
		// Ghidra: void Microsoft_Xbox_XGameSaveWrapper__Delete(Microsoft_Xbox_XGameSaveWrapper_o *this, System_String_o *containerName, Microsoft_Xbox_XGameSaveWrapper_DeleteCallback_o *callback, MethodInfo *method)
		code *pcVar1;

		if (callback != (Microsoft_Xbox_XGameSaveWrapper_DeleteCallback_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)callback->super.super.invoke_impl)(callback->super.super.method_code,0,callback->super.super.method);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6FB910 Offset: 0x6FAD10 VA: 0x1806FB910
	public void Delete(string containerName, string blobName, XGameSaveWrapper.DeleteCallback callback)
	{
		// Ghidra: void Microsoft_Xbox_XGameSaveWrapper__Delete__ICF2(Microsoft_Xbox_XGameSaveWrapper_o *this, System_String_o *containerName, System_String_o *blobName, Microsoft_Xbox_XGameSaveWrapper_DeleteCallback_o *callback, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;

		if (callback != (Microsoft_Xbox_XGameSaveWrapper_DeleteCallback_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)callback->super.super.invoke_impl)(callback->super.super.method_code,0,callback->super.super.method);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6FB910 Offset: 0x6FAD10 VA: 0x1806FB910
	public void Delete(string containerName, string[] blobNames, XGameSaveWrapper.DeleteCallback callback)
	{
		// Ghidra: void Microsoft_Xbox_XGameSaveWrapper__Delete__ICF2(Microsoft_Xbox_XGameSaveWrapper_o *this, System_String_o *containerName, System_String_o *blobName, Microsoft_Xbox_XGameSaveWrapper_DeleteCallback_o *callback, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;

		if (callback != (Microsoft_Xbox_XGameSaveWrapper_DeleteCallback_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)callback->super.super.invoke_impl)(callback->super.super.method_code,0,callback->super.super.method);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6FBAF0 Offset: 0x6FAEF0 VA: 0x1806FBAF0
	private void Update(string containerName, IDictionary<string, byte[]> blobsToSave, IList<string> blobsToDelete, XGameSaveWrapper.UpdateCallback callback)
	{
		// Ghidra: void Microsoft_Xbox_XGameSaveWrapper__Save__ICF2(Microsoft_Xbox_XGameSaveWrapper_o *this, System_String_o *containerName, System_String_o *blobName, System_Byte_array *blobData, Microsoft_Xbox_XGameSaveWrapper_SaveCallback_o *callback, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;

		if (callback != (Microsoft_Xbox_XGameSaveWrapper_SaveCallback_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)callback->super.super.invoke_impl)(callback->super.super.method_code,0,callback->super.super.method);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}

// Namespace: 
public struct XGameSaveWrapper.XUserHandle // TypeDefIndex: 1864
{}

// Namespace: 
public sealed class XGameSaveWrapper.InitializeCallback : MulticastDelegate // TypeDefIndex: 1865
{
	// Methods

	// RVA: 0x3B1DF0 Offset: 0x3B11F0 VA: 0x1803B1DF0
	public void .ctor(object object, IntPtr method)
	{
		// Ghidra: void System_Action<int>___ctor__ICF43(void)
		// 注意: 这段机器码被 47 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		char cVar1;
		code *pcVar2;
		char cVar3;
		undefined *puVar4;
		undefined8 uVar5;
		longlong in_RCX;
		longlong in_RDX;
		longlong in_R8;

		*(undefined8 *)(in_RCX + 0x10) = *(undefined8 *)(in_R8 + 8);
		*(longlong *)(in_RCX + 0x28) = in_R8;
		*(longlong *)(in_RCX + 0x20) = in_RDX;
		thunk_FUN_180331db0(in_RCX + 0x20);
		cVar1 = *(char *)(in_R8 + 0x52);
		*(longlong *)(in_RCX + 0x40) = in_RCX;
		cVar3 = FUN_1802b4820();
		if (cVar3 == '\0') {
			if (in_RDX == 0) {
				uVar5 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
				FUN_1802b56d0(uVar5,0);
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		else if (cVar1 == '\x01') {
			puVar4 = &UNK_180003270;
			goto LAB_1803b1e5a;
		}
		*(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
		puVar4 = *(undefined **)(in_RCX + 0x10);
	LAB_1803b1e5a:
		*(undefined **)(in_RCX + 0x18) = puVar4;
		*(undefined **)(in_RCX + 0x38) = &DAT_180003370;
		return;
	}

	// RVA: 0x3A8430 Offset: 0x3A7830 VA: 0x1803A8430 Slot: 13
	public virtual void Invoke(int hresult)
	{
		// Ghidra: void System_Action<int>__Invoke__ICF171(System_Action_int__o *this, int32_t obj, MethodInfo_3A8430 *method)
		// 注意: 这段机器码被 502 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,obj,this->super.super.method);
		return;
	}

	// RVA: 0x3B1D90 Offset: 0x3B1190 VA: 0x1803B1D90 Slot: 14
	public virtual IAsyncResult BeginInvoke(int hresult, AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * DelegateUtl_IntEvent__BeginInvoke__ICF29(DelegateUtl_IntEvent_o *this, int32_t val, System_AsyncCallback_o *callback, Il2CppObject *object, MethodInfo *method)
		// 注意: 这段机器码被 29 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_IAsyncResult_o *pSVar1;
		int32_t aiStackX_10 [2];
		undefined8 uStack_18;
		undefined8 uStack_10;

		uStack_10 = 0;
		aiStackX_10[0] = val;
		uStack_18 = il2cpp_value_box(_DAT_1834580c8,aiStackX_10);
		pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(this,&uStack_18,callback,object);
		return pSVar1;
	}

	// RVA: 0x3A9020 Offset: 0x3A8420 VA: 0x1803A9020 Slot: 15
	public virtual void EndInvoke(IAsyncResult result)
	{
		// Ghidra: void System_Action__EndInvoke__ICF235(System_Action_o *this, System_IAsyncResult_o *result, MethodInfo *method)
		// 注意: 这段机器码被 248 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* WARNING: Removing unreachable block (ram,0x0001802b6299) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62bd) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62d0) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62e1) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6316) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62f6) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6320) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6324) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6330) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6335) */
		code *pcVar1;
		longlong lStackX_18;
		undefined auStackX_20 [8];

		func_0x0001802e3e30(result,auStackX_20,&lStackX_18);
		if (lStackX_18 != 0) {
			func_0x00018030ea50();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		return;
	}
}

// Namespace: 
public sealed class XGameSaveWrapper.GetQuotaCallback : MulticastDelegate // TypeDefIndex: 1866
{
	// Methods

	// RVA: 0x6ED7E0 Offset: 0x6ECBE0 VA: 0x1806ED7E0
	public void .ctor(object object, IntPtr method)
	{
		// Ghidra: void System_Action<int, _object>___ctor__ICF71(void)
		// 注意: 这段机器码被 72 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		char cVar1;
		code *pcVar2;
		char cVar3;
		undefined *puVar4;
		undefined8 uVar5;
		longlong in_RCX;
		longlong in_RDX;
		longlong in_R8;

		*(undefined8 *)(in_RCX + 0x10) = *(undefined8 *)(in_R8 + 8);
		*(longlong *)(in_RCX + 0x28) = in_R8;
		*(longlong *)(in_RCX + 0x20) = in_RDX;
		thunk_FUN_180331db0(in_RCX + 0x20);
		cVar1 = *(char *)(in_R8 + 0x52);
		*(longlong *)(in_RCX + 0x40) = in_RCX;
		cVar3 = FUN_1802b4820();
		if (cVar3 == '\0') {
			if (in_RDX == 0) {
				uVar5 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
				FUN_1802b56d0(uVar5,0);
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		else if (cVar1 == '\x02') {
			puVar4 = &UNK_180008d40;
			goto LAB_1806ed84a;
		}
		*(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
		puVar4 = *(undefined **)(in_RCX + 0x10);
	LAB_1806ed84a:
		*(undefined **)(in_RCX + 0x18) = puVar4;
		*(undefined **)(in_RCX + 0x38) = &DAT_180008cd0;
		return;
	}

	// RVA: 0x3A8230 Offset: 0x3A7630 VA: 0x1803A8230 Slot: 13
	public virtual void Invoke(int hresult, long remainingQuota)
	{
		// Ghidra: void System_EventHandler__Invoke__ICF222(System_EventHandler_o *this, Il2CppObject *sender, System_EventArgs_o *e, MethodInfo *method)
		// 注意: 这段机器码被 352 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,sender,e,this->super.super.method);
		return;
	}

	// RVA: 0x6ED770 Offset: 0x6ECB70 VA: 0x1806ED770 Slot: 14
	public virtual IAsyncResult BeginInvoke(int hresult, long remainingQuota, AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * Microsoft_Xbox_XGameSaveWrapper_GetQuotaCallback__BeginInvoke__ICF2(Microsoft_Xbox_XGameSaveWrapper_GetQuotaCallback_o *this, int32_t hresult, int64_t remainingQuota, System_AsyncCallback_o *callback, Il2CppObject *object, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_IAsyncResult_o *pSVar1;
		int32_t aiStackX_10 [2];
		int64_t aiStackX_18 [2];
		undefined8 uStack_28;
		undefined8 uStack_20;
		undefined8 uStack_18;

		uStack_18 = 0;
		aiStackX_10[0] = hresult;
		aiStackX_18[0] = remainingQuota;
		uStack_28 = il2cpp_value_box(_DAT_1834580c8,aiStackX_10);
		uStack_20 = il2cpp_value_box(_DAT_1834580e8,aiStackX_18);
		pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(this,&uStack_28,callback,object);
		return pSVar1;
	}

	// RVA: 0x3A9020 Offset: 0x3A8420 VA: 0x1803A9020 Slot: 15
	public virtual void EndInvoke(IAsyncResult result)
	{
		// Ghidra: void System_Action__EndInvoke__ICF235(System_Action_o *this, System_IAsyncResult_o *result, MethodInfo *method)
		// 注意: 这段机器码被 248 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* WARNING: Removing unreachable block (ram,0x0001802b6299) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62bd) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62d0) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62e1) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6316) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62f6) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6320) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6324) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6330) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6335) */
		code *pcVar1;
		longlong lStackX_18;
		undefined auStackX_20 [8];

		func_0x0001802e3e30(result,auStackX_20,&lStackX_18);
		if (lStackX_18 != 0) {
			func_0x00018030ea50();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		return;
	}
}

// Namespace: 
public sealed class XGameSaveWrapper.QueryContainersCallback : MulticastDelegate // TypeDefIndex: 1867
{
	// Methods

	// RVA: 0x6ED7E0 Offset: 0x6ECBE0 VA: 0x1806ED7E0
	public void .ctor(object object, IntPtr method)
	{
		// Ghidra: void System_Action<int, _object>___ctor__ICF71(void)
		// 注意: 这段机器码被 72 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		char cVar1;
		code *pcVar2;
		char cVar3;
		undefined *puVar4;
		undefined8 uVar5;
		longlong in_RCX;
		longlong in_RDX;
		longlong in_R8;

		*(undefined8 *)(in_RCX + 0x10) = *(undefined8 *)(in_R8 + 8);
		*(longlong *)(in_RCX + 0x28) = in_R8;
		*(longlong *)(in_RCX + 0x20) = in_RDX;
		thunk_FUN_180331db0(in_RCX + 0x20);
		cVar1 = *(char *)(in_R8 + 0x52);
		*(longlong *)(in_RCX + 0x40) = in_RCX;
		cVar3 = FUN_1802b4820();
		if (cVar3 == '\0') {
			if (in_RDX == 0) {
				uVar5 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
				FUN_1802b56d0(uVar5,0);
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		else if (cVar1 == '\x02') {
			puVar4 = &UNK_180008d40;
			goto LAB_1806ed84a;
		}
		*(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
		puVar4 = *(undefined **)(in_RCX + 0x10);
	LAB_1806ed84a:
		*(undefined **)(in_RCX + 0x18) = puVar4;
		*(undefined **)(in_RCX + 0x38) = &DAT_180008cd0;
		return;
	}

	// RVA: 0x3A8230 Offset: 0x3A7630 VA: 0x1803A8230 Slot: 13
	public virtual void Invoke(int hresult, string[] containerNames)
	{
		// Ghidra: void System_EventHandler__Invoke__ICF222(System_EventHandler_o *this, Il2CppObject *sender, System_EventArgs_o *e, MethodInfo *method)
		// 注意: 这段机器码被 352 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,sender,e,this->super.super.method);
		return;
	}

	// RVA: 0x6ED9A0 Offset: 0x6ECDA0 VA: 0x1806ED9A0 Slot: 14
	public virtual IAsyncResult BeginInvoke(int hresult, string[] containerNames, AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * XGamingRuntime_XUserAddCompleted__BeginInvoke__ICF55(XGamingRuntime_XUserAddCompleted_o *this, int32_t hresult, XGamingRuntime_XUserHandle_o *userHandle, System_AsyncCallback_o *callback, Il2CppObject *object, MethodInfo *method)
		// 注意: 这段机器码被 55 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_IAsyncResult_o *pSVar1;
		int32_t aiStackX_10 [2];
		undefined8 uStack_28;
		XGamingRuntime_XUserHandle_o *pXStack_20;
		undefined8 uStack_18;

		uStack_18 = 0;
		aiStackX_10[0] = hresult;
		uStack_28 = il2cpp_value_box(_DAT_1834580c8,aiStackX_10);
		pXStack_20 = userHandle;
		pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(this,&uStack_28,callback,object);
		return pSVar1;
	}

	// RVA: 0x3A9020 Offset: 0x3A8420 VA: 0x1803A9020 Slot: 15
	public virtual void EndInvoke(IAsyncResult result)
	{
		// Ghidra: void System_Action__EndInvoke__ICF235(System_Action_o *this, System_IAsyncResult_o *result, MethodInfo *method)
		// 注意: 这段机器码被 248 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* WARNING: Removing unreachable block (ram,0x0001802b6299) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62bd) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62d0) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62e1) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6316) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62f6) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6320) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6324) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6330) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6335) */
		code *pcVar1;
		longlong lStackX_18;
		undefined auStackX_20 [8];

		func_0x0001802e3e30(result,auStackX_20,&lStackX_18);
		if (lStackX_18 != 0) {
			func_0x00018030ea50();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		return;
	}
}

// Namespace: 
public sealed class XGameSaveWrapper.QueryBlobsCallback : MulticastDelegate // TypeDefIndex: 1868
{
	// Methods

	// RVA: 0x6ED7E0 Offset: 0x6ECBE0 VA: 0x1806ED7E0
	public void .ctor(object object, IntPtr method)
	{
		// Ghidra: void System_Action<int, _object>___ctor__ICF71(void)
		// 注意: 这段机器码被 72 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		char cVar1;
		code *pcVar2;
		char cVar3;
		undefined *puVar4;
		undefined8 uVar5;
		longlong in_RCX;
		longlong in_RDX;
		longlong in_R8;

		*(undefined8 *)(in_RCX + 0x10) = *(undefined8 *)(in_R8 + 8);
		*(longlong *)(in_RCX + 0x28) = in_R8;
		*(longlong *)(in_RCX + 0x20) = in_RDX;
		thunk_FUN_180331db0(in_RCX + 0x20);
		cVar1 = *(char *)(in_R8 + 0x52);
		*(longlong *)(in_RCX + 0x40) = in_RCX;
		cVar3 = FUN_1802b4820();
		if (cVar3 == '\0') {
			if (in_RDX == 0) {
				uVar5 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
				FUN_1802b56d0(uVar5,0);
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		else if (cVar1 == '\x02') {
			puVar4 = &UNK_180008d40;
			goto LAB_1806ed84a;
		}
		*(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
		puVar4 = *(undefined **)(in_RCX + 0x10);
	LAB_1806ed84a:
		*(undefined **)(in_RCX + 0x18) = puVar4;
		*(undefined **)(in_RCX + 0x38) = &DAT_180008cd0;
		return;
	}

	// RVA: 0x3A8230 Offset: 0x3A7630 VA: 0x1803A8230 Slot: 13
	public virtual void Invoke(int hresult, Dictionary<string, uint> blobInfos)
	{
		// Ghidra: void System_EventHandler__Invoke__ICF222(System_EventHandler_o *this, Il2CppObject *sender, System_EventArgs_o *e, MethodInfo *method)
		// 注意: 这段机器码被 352 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,sender,e,this->super.super.method);
		return;
	}

	// RVA: 0x6ED9A0 Offset: 0x6ECDA0 VA: 0x1806ED9A0 Slot: 14
	public virtual IAsyncResult BeginInvoke(int hresult, Dictionary<string, uint> blobInfos, AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * XGamingRuntime_XUserAddCompleted__BeginInvoke__ICF55(XGamingRuntime_XUserAddCompleted_o *this, int32_t hresult, XGamingRuntime_XUserHandle_o *userHandle, System_AsyncCallback_o *callback, Il2CppObject *object, MethodInfo *method)
		// 注意: 这段机器码被 55 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_IAsyncResult_o *pSVar1;
		int32_t aiStackX_10 [2];
		undefined8 uStack_28;
		XGamingRuntime_XUserHandle_o *pXStack_20;
		undefined8 uStack_18;

		uStack_18 = 0;
		aiStackX_10[0] = hresult;
		uStack_28 = il2cpp_value_box(_DAT_1834580c8,aiStackX_10);
		pXStack_20 = userHandle;
		pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(this,&uStack_28,callback,object);
		return pSVar1;
	}

	// RVA: 0x3A9020 Offset: 0x3A8420 VA: 0x1803A9020 Slot: 15
	public virtual void EndInvoke(IAsyncResult result)
	{
		// Ghidra: void System_Action__EndInvoke__ICF235(System_Action_o *this, System_IAsyncResult_o *result, MethodInfo *method)
		// 注意: 这段机器码被 248 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* WARNING: Removing unreachable block (ram,0x0001802b6299) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62bd) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62d0) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62e1) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6316) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62f6) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6320) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6324) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6330) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6335) */
		code *pcVar1;
		longlong lStackX_18;
		undefined auStackX_20 [8];

		func_0x0001802e3e30(result,auStackX_20,&lStackX_18);
		if (lStackX_18 != 0) {
			func_0x00018030ea50();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		return;
	}
}

// Namespace: 
public sealed class XGameSaveWrapper.LoadCallback : MulticastDelegate // TypeDefIndex: 1869
{
	// Methods

	// RVA: 0x6ED7E0 Offset: 0x6ECBE0 VA: 0x1806ED7E0
	public void .ctor(object object, IntPtr method)
	{
		// Ghidra: void System_Action<int, _object>___ctor__ICF71(void)
		// 注意: 这段机器码被 72 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		char cVar1;
		code *pcVar2;
		char cVar3;
		undefined *puVar4;
		undefined8 uVar5;
		longlong in_RCX;
		longlong in_RDX;
		longlong in_R8;

		*(undefined8 *)(in_RCX + 0x10) = *(undefined8 *)(in_R8 + 8);
		*(longlong *)(in_RCX + 0x28) = in_R8;
		*(longlong *)(in_RCX + 0x20) = in_RDX;
		thunk_FUN_180331db0(in_RCX + 0x20);
		cVar1 = *(char *)(in_R8 + 0x52);
		*(longlong *)(in_RCX + 0x40) = in_RCX;
		cVar3 = FUN_1802b4820();
		if (cVar3 == '\0') {
			if (in_RDX == 0) {
				uVar5 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
				FUN_1802b56d0(uVar5,0);
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		else if (cVar1 == '\x02') {
			puVar4 = &UNK_180008d40;
			goto LAB_1806ed84a;
		}
		*(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
		puVar4 = *(undefined **)(in_RCX + 0x10);
	LAB_1806ed84a:
		*(undefined **)(in_RCX + 0x18) = puVar4;
		*(undefined **)(in_RCX + 0x38) = &DAT_180008cd0;
		return;
	}

	// RVA: 0x3A8230 Offset: 0x3A7630 VA: 0x1803A8230 Slot: 13
	public virtual void Invoke(int hresult, byte[] blobData)
	{
		// Ghidra: void System_EventHandler__Invoke__ICF222(System_EventHandler_o *this, Il2CppObject *sender, System_EventArgs_o *e, MethodInfo *method)
		// 注意: 这段机器码被 352 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,sender,e,this->super.super.method);
		return;
	}

	// RVA: 0x6ED9A0 Offset: 0x6ECDA0 VA: 0x1806ED9A0 Slot: 14
	public virtual IAsyncResult BeginInvoke(int hresult, byte[] blobData, AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * XGamingRuntime_XUserAddCompleted__BeginInvoke__ICF55(XGamingRuntime_XUserAddCompleted_o *this, int32_t hresult, XGamingRuntime_XUserHandle_o *userHandle, System_AsyncCallback_o *callback, Il2CppObject *object, MethodInfo *method)
		// 注意: 这段机器码被 55 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_IAsyncResult_o *pSVar1;
		int32_t aiStackX_10 [2];
		undefined8 uStack_28;
		XGamingRuntime_XUserHandle_o *pXStack_20;
		undefined8 uStack_18;

		uStack_18 = 0;
		aiStackX_10[0] = hresult;
		uStack_28 = il2cpp_value_box(_DAT_1834580c8,aiStackX_10);
		pXStack_20 = userHandle;
		pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(this,&uStack_28,callback,object);
		return pSVar1;
	}

	// RVA: 0x3A9020 Offset: 0x3A8420 VA: 0x1803A9020 Slot: 15
	public virtual void EndInvoke(IAsyncResult result)
	{
		// Ghidra: void System_Action__EndInvoke__ICF235(System_Action_o *this, System_IAsyncResult_o *result, MethodInfo *method)
		// 注意: 这段机器码被 248 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* WARNING: Removing unreachable block (ram,0x0001802b6299) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62bd) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62d0) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62e1) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6316) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62f6) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6320) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6324) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6330) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6335) */
		code *pcVar1;
		longlong lStackX_18;
		undefined auStackX_20 [8];

		func_0x0001802e3e30(result,auStackX_20,&lStackX_18);
		if (lStackX_18 != 0) {
			func_0x00018030ea50();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		return;
	}
}

// Namespace: 
public sealed class XGameSaveWrapper.SaveCallback : MulticastDelegate // TypeDefIndex: 1870
{
	// Methods

	// RVA: 0x3B1DF0 Offset: 0x3B11F0 VA: 0x1803B1DF0
	public void .ctor(object object, IntPtr method)
	{
		// Ghidra: void System_Action<int>___ctor__ICF43(void)
		// 注意: 这段机器码被 47 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		char cVar1;
		code *pcVar2;
		char cVar3;
		undefined *puVar4;
		undefined8 uVar5;
		longlong in_RCX;
		longlong in_RDX;
		longlong in_R8;

		*(undefined8 *)(in_RCX + 0x10) = *(undefined8 *)(in_R8 + 8);
		*(longlong *)(in_RCX + 0x28) = in_R8;
		*(longlong *)(in_RCX + 0x20) = in_RDX;
		thunk_FUN_180331db0(in_RCX + 0x20);
		cVar1 = *(char *)(in_R8 + 0x52);
		*(longlong *)(in_RCX + 0x40) = in_RCX;
		cVar3 = FUN_1802b4820();
		if (cVar3 == '\0') {
			if (in_RDX == 0) {
				uVar5 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
				FUN_1802b56d0(uVar5,0);
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		else if (cVar1 == '\x01') {
			puVar4 = &UNK_180003270;
			goto LAB_1803b1e5a;
		}
		*(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
		puVar4 = *(undefined **)(in_RCX + 0x10);
	LAB_1803b1e5a:
		*(undefined **)(in_RCX + 0x18) = puVar4;
		*(undefined **)(in_RCX + 0x38) = &DAT_180003370;
		return;
	}

	// RVA: 0x3A8430 Offset: 0x3A7830 VA: 0x1803A8430 Slot: 13
	public virtual void Invoke(int hresult)
	{
		// Ghidra: void System_Action<int>__Invoke__ICF171(System_Action_int__o *this, int32_t obj, MethodInfo_3A8430 *method)
		// 注意: 这段机器码被 502 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,obj,this->super.super.method);
		return;
	}

	// RVA: 0x3B1D90 Offset: 0x3B1190 VA: 0x1803B1D90 Slot: 14
	public virtual IAsyncResult BeginInvoke(int hresult, AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * DelegateUtl_IntEvent__BeginInvoke__ICF29(DelegateUtl_IntEvent_o *this, int32_t val, System_AsyncCallback_o *callback, Il2CppObject *object, MethodInfo *method)
		// 注意: 这段机器码被 29 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_IAsyncResult_o *pSVar1;
		int32_t aiStackX_10 [2];
		undefined8 uStack_18;
		undefined8 uStack_10;

		uStack_10 = 0;
		aiStackX_10[0] = val;
		uStack_18 = il2cpp_value_box(_DAT_1834580c8,aiStackX_10);
		pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(this,&uStack_18,callback,object);
		return pSVar1;
	}

	// RVA: 0x3A9020 Offset: 0x3A8420 VA: 0x1803A9020 Slot: 15
	public virtual void EndInvoke(IAsyncResult result)
	{
		// Ghidra: void System_Action__EndInvoke__ICF235(System_Action_o *this, System_IAsyncResult_o *result, MethodInfo *method)
		// 注意: 这段机器码被 248 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* WARNING: Removing unreachable block (ram,0x0001802b6299) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62bd) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62d0) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62e1) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6316) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62f6) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6320) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6324) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6330) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6335) */
		code *pcVar1;
		longlong lStackX_18;
		undefined auStackX_20 [8];

		func_0x0001802e3e30(result,auStackX_20,&lStackX_18);
		if (lStackX_18 != 0) {
			func_0x00018030ea50();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		return;
	}
}

// Namespace: 
public sealed class XGameSaveWrapper.DeleteCallback : MulticastDelegate // TypeDefIndex: 1871
{
	// Methods

	// RVA: 0x3B1DF0 Offset: 0x3B11F0 VA: 0x1803B1DF0
	public void .ctor(object object, IntPtr method)
	{
		// Ghidra: void System_Action<int>___ctor__ICF43(void)
		// 注意: 这段机器码被 47 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		char cVar1;
		code *pcVar2;
		char cVar3;
		undefined *puVar4;
		undefined8 uVar5;
		longlong in_RCX;
		longlong in_RDX;
		longlong in_R8;

		*(undefined8 *)(in_RCX + 0x10) = *(undefined8 *)(in_R8 + 8);
		*(longlong *)(in_RCX + 0x28) = in_R8;
		*(longlong *)(in_RCX + 0x20) = in_RDX;
		thunk_FUN_180331db0(in_RCX + 0x20);
		cVar1 = *(char *)(in_R8 + 0x52);
		*(longlong *)(in_RCX + 0x40) = in_RCX;
		cVar3 = FUN_1802b4820();
		if (cVar3 == '\0') {
			if (in_RDX == 0) {
				uVar5 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
				FUN_1802b56d0(uVar5,0);
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		else if (cVar1 == '\x01') {
			puVar4 = &UNK_180003270;
			goto LAB_1803b1e5a;
		}
		*(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
		puVar4 = *(undefined **)(in_RCX + 0x10);
	LAB_1803b1e5a:
		*(undefined **)(in_RCX + 0x18) = puVar4;
		*(undefined **)(in_RCX + 0x38) = &DAT_180003370;
		return;
	}

	// RVA: 0x3A8430 Offset: 0x3A7830 VA: 0x1803A8430 Slot: 13
	public virtual void Invoke(int hresult)
	{
		// Ghidra: void System_Action<int>__Invoke__ICF171(System_Action_int__o *this, int32_t obj, MethodInfo_3A8430 *method)
		// 注意: 这段机器码被 502 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,obj,this->super.super.method);
		return;
	}

	// RVA: 0x3B1D90 Offset: 0x3B1190 VA: 0x1803B1D90 Slot: 14
	public virtual IAsyncResult BeginInvoke(int hresult, AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * DelegateUtl_IntEvent__BeginInvoke__ICF29(DelegateUtl_IntEvent_o *this, int32_t val, System_AsyncCallback_o *callback, Il2CppObject *object, MethodInfo *method)
		// 注意: 这段机器码被 29 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_IAsyncResult_o *pSVar1;
		int32_t aiStackX_10 [2];
		undefined8 uStack_18;
		undefined8 uStack_10;

		uStack_10 = 0;
		aiStackX_10[0] = val;
		uStack_18 = il2cpp_value_box(_DAT_1834580c8,aiStackX_10);
		pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(this,&uStack_18,callback,object);
		return pSVar1;
	}

	// RVA: 0x3A9020 Offset: 0x3A8420 VA: 0x1803A9020 Slot: 15
	public virtual void EndInvoke(IAsyncResult result)
	{
		// Ghidra: void System_Action__EndInvoke__ICF235(System_Action_o *this, System_IAsyncResult_o *result, MethodInfo *method)
		// 注意: 这段机器码被 248 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* WARNING: Removing unreachable block (ram,0x0001802b6299) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62bd) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62d0) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62e1) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6316) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62f6) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6320) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6324) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6330) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6335) */
		code *pcVar1;
		longlong lStackX_18;
		undefined auStackX_20 [8];

		func_0x0001802e3e30(result,auStackX_20,&lStackX_18);
		if (lStackX_18 != 0) {
			func_0x00018030ea50();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		return;
	}
}

// Namespace: 
private sealed class XGameSaveWrapper.UpdateCallback : MulticastDelegate // TypeDefIndex: 1872
{
	// Methods

	// RVA: 0x3B1DF0 Offset: 0x3B11F0 VA: 0x1803B1DF0
	public void .ctor(object object, IntPtr method)
	{
		// Ghidra: void System_Action<int>___ctor__ICF43(void)
		// 注意: 这段机器码被 47 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		char cVar1;
		code *pcVar2;
		char cVar3;
		undefined *puVar4;
		undefined8 uVar5;
		longlong in_RCX;
		longlong in_RDX;
		longlong in_R8;

		*(undefined8 *)(in_RCX + 0x10) = *(undefined8 *)(in_R8 + 8);
		*(longlong *)(in_RCX + 0x28) = in_R8;
		*(longlong *)(in_RCX + 0x20) = in_RDX;
		thunk_FUN_180331db0(in_RCX + 0x20);
		cVar1 = *(char *)(in_R8 + 0x52);
		*(longlong *)(in_RCX + 0x40) = in_RCX;
		cVar3 = FUN_1802b4820();
		if (cVar3 == '\0') {
			if (in_RDX == 0) {
				uVar5 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
				FUN_1802b56d0(uVar5,0);
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		else if (cVar1 == '\x01') {
			puVar4 = &UNK_180003270;
			goto LAB_1803b1e5a;
		}
		*(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
		puVar4 = *(undefined **)(in_RCX + 0x10);
	LAB_1803b1e5a:
		*(undefined **)(in_RCX + 0x18) = puVar4;
		*(undefined **)(in_RCX + 0x38) = &DAT_180003370;
		return;
	}

	// RVA: 0x3A8430 Offset: 0x3A7830 VA: 0x1803A8430 Slot: 13
	public virtual void Invoke(int hresult)
	{
		// Ghidra: void System_Action<int>__Invoke__ICF171(System_Action_int__o *this, int32_t obj, MethodInfo_3A8430 *method)
		// 注意: 这段机器码被 502 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,obj,this->super.super.method);
		return;
	}

	// RVA: 0x3B1D90 Offset: 0x3B1190 VA: 0x1803B1D90 Slot: 14
	public virtual IAsyncResult BeginInvoke(int hresult, AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * DelegateUtl_IntEvent__BeginInvoke__ICF29(DelegateUtl_IntEvent_o *this, int32_t val, System_AsyncCallback_o *callback, Il2CppObject *object, MethodInfo *method)
		// 注意: 这段机器码被 29 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_IAsyncResult_o *pSVar1;
		int32_t aiStackX_10 [2];
		undefined8 uStack_18;
		undefined8 uStack_10;

		uStack_10 = 0;
		aiStackX_10[0] = val;
		uStack_18 = il2cpp_value_box(_DAT_1834580c8,aiStackX_10);
		pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(this,&uStack_18,callback,object);
		return pSVar1;
	}

	// RVA: 0x3A9020 Offset: 0x3A8420 VA: 0x1803A9020 Slot: 15
	public virtual void EndInvoke(IAsyncResult result)
	{
		// Ghidra: void System_Action__EndInvoke__ICF235(System_Action_o *this, System_IAsyncResult_o *result, MethodInfo *method)
		// 注意: 这段机器码被 248 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* WARNING: Removing unreachable block (ram,0x0001802b6299) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62bd) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62d0) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62e1) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6316) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62f6) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6320) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6324) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6330) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6335) */
		code *pcVar1;
		longlong lStackX_18;
		undefined auStackX_20 [8];

		func_0x0001802e3e30(result,auStackX_20,&lStackX_18);
		if (lStackX_18 != 0) {
			func_0x00018030ea50();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		return;
	}
}
