// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Gilzoide.CloudSave    本文件类型: Gilzoide.CloudSave.Providers.DummyCloudSaveProvider
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Gilzoide.CloudSave.Providers
public class DummyCloudSaveProvider : ICloudSaveProvider // TypeDefIndex: 16089
{
	// Properties
	public bool IsCloudSaveEnabled { get; }

	// Methods

	// RVA: 0x3F78B0 Offset: 0x3F6CB0 VA: 0x1803F78B0 Slot: 4
	public bool get_IsCloudSaveEnabled()
	{
		// Ghidra: bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3073 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return false;
	}

	// RVA: 0x14F5D70 Offset: 0x14F5170 VA: 0x1814F5D70 Slot: 5
	public Task<List<ICloudSaveGameMetadata>> FetchAllAsync(CancellationToken cancellationToken)
	{
		// Ghidra: System_Threading_Tasks_Task_List_ICloudSaveGameMetadata___o * Gilzoide_CloudSave_Providers_DummyCloudSaveProvider__FetchAllAsync(Gilzoide_CloudSave_Providers_DummyCloudSaveProvider_o *this, System_Threading_CancellationToken_o cancellationToken, MethodInfo *method)
		System_Threading_CancellationToken_o cancellationToken_00;
		bool bVar1;
		System_Collections_Generic_List_int__o *__this_00;
		System_Threading_Tasks_Task_TResult__o *pSVar2;
		System_Threading_CancellationToken_Fields SStackX_10;

		SStackX_10 = cancellationToken._source;
		if (DAT_18344721b == '\0') {
			FUN_1802b54c0(&System_Threading_CancellationToken_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ICloudSaveGameMetadata>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<ICloudSaveGameMetadata>_TypeInfo);
			FUN_1802b54c0(&Method_System_Threading_Tasks_Task_FromCanceled<List<ICloudSaveGameMetadata>>__);
			FUN_1802b54c0(&Method_System_Threading_Tasks_Task_FromResult<List<ICloudSaveGameMetadata>>__);
			FUN_1802b54c0(&System_Threading_Tasks_Task_TypeInfo);
			DAT_18344721b = '\x01';
		}
		bVar1 = System_Threading_CancellationToken__get_IsCancellationRequested((System_Threading_CancellationToken_o)&SStackX_10);
		cancellationToken_00._source = (System_Threading_CancellationToken_Fields)(System_Threading_CancellationToken_Fields)SStackX_10._source;
		if (!bVar1) {
			__this_00 = (System_Collections_Generic_List_int__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<ICloudSaveGameMetadata>_TypeInfo);
			System_Collections_Generic_List<int>___ctor__ICF2(__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<ICloudSaveGameMetadata>__ctor__);
			pSVar2 = System_Threading_Tasks_Task__FromResult<object> ((Il2CppObject *)__this_00,(MethodInfo_9E6DF0 *)Method_System_Threading_Tasks_Task_FromResult<List<ICloudSaveGameMetadata>>__);
			return (System_Threading_Tasks_Task_List_ICloudSaveGameMetadata___o *)pSVar2;
		}
		pSVar2 = System_Threading_Tasks_Task__FromCanceled<object> (cancellationToken_00,(MethodInfo_9E6220 *)Method_System_Threading_Tasks_Task_FromCanceled<List<ICloudSaveGameMetadata>>__);
		return (System_Threading_Tasks_Task_List_ICloudSaveGameMetadata___o *)pSVar2;
	}

	// RVA: 0x14F5E80 Offset: 0x14F5280 VA: 0x1814F5E80 Slot: 6
	public Task<ICloudSaveGameMetadata> FindAsync(string name, CancellationToken cancellationToken)
	{
		// Ghidra: System_Threading_Tasks_Task_ICloudSaveGameMetadata__o * Gilzoide_CloudSave_Providers_DummyCloudSaveProvider__FindAsync(Gilzoide_CloudSave_Providers_DummyCloudSaveProvider_o *this, System_String_o *name, System_Threading_CancellationToken_o cancellationToken, MethodInfo *method)
		System_Threading_CancellationToken_o cancellationToken_00;
		bool bVar1;
		System_Threading_Tasks_Task_TResult__o *pSVar2;
		System_Threading_CancellationToken_Fields SStackX_18;

		SStackX_18 = cancellationToken._source;
		if (DAT_18344721c == '\0') {
			FUN_1802b54c0(&System_Threading_CancellationToken_TypeInfo);
			FUN_1802b54c0(&Method_System_Threading_Tasks_Task_FromCanceled<ICloudSaveGameMetadata>__);
			FUN_1802b54c0(&Method_System_Threading_Tasks_Task_FromResult<ICloudSaveGameMetadata>__);
			FUN_1802b54c0(&System_Threading_Tasks_Task_TypeInfo);
			DAT_18344721c = '\x01';
		}
		bVar1 = System_Threading_CancellationToken__get_IsCancellationRequested((System_Threading_CancellationToken_o)&SStackX_18);
		cancellationToken_00._source = (System_Threading_CancellationToken_Fields)(System_Threading_CancellationToken_Fields)SStackX_18._source;
		if (!bVar1) {
			pSVar2 = System_Threading_Tasks_Task__FromResult<object> ((Il2CppObject *)0x0,(MethodInfo_9E6DF0 *)Method_System_Threading_Tasks_Task_FromResult<ICloudSaveGameMetadata>__);
			return (System_Threading_Tasks_Task_ICloudSaveGameMetadata__o *)pSVar2;
		}
		pSVar2 = System_Threading_Tasks_Task__FromCanceled<object> (cancellationToken_00,(MethodInfo_9E6220 *)Method_System_Threading_Tasks_Task_FromCanceled<ICloudSaveGameMetadata>__);
		return (System_Threading_Tasks_Task_ICloudSaveGameMetadata__o *)pSVar2;
	}

	// RVA: 0x14F5F50 Offset: 0x14F5350 VA: 0x1814F5F50 Slot: 7
	public Task<byte[]> LoadBytesAsync(ICloudSaveGameMetadata metadata, CancellationToken cancellationToken)
	{
		// Ghidra: System_Threading_Tasks_Task_byte____o * Gilzoide_CloudSave_Providers_DummyCloudSaveProvider__LoadBytesAsync(Gilzoide_CloudSave_Providers_DummyCloudSaveProvider_o *this, Gilzoide_CloudSave_ICloudSaveGameMetadata_o *metadata, System_Threading_CancellationToken_o cancellationToken, MethodInfo *method)
		System_Threading_CancellationToken_o cancellationToken_00;
		bool bVar1;
		System_Threading_Tasks_Task_TResult__o *pSVar2;
		System_Threading_CancellationToken_Fields SStackX_18;

		SStackX_18 = cancellationToken._source;
		if (DAT_18344721d == '\0') {
			FUN_1802b54c0(&System_Threading_CancellationToken_TypeInfo);
			FUN_1802b54c0(&Method_System_Threading_Tasks_Task_FromCanceled<byte[]>__);
			FUN_1802b54c0(&Method_System_Threading_Tasks_Task_FromResult<byte[]>__);
			FUN_1802b54c0(&System_Threading_Tasks_Task_TypeInfo);
			DAT_18344721d = '\x01';
		}
		bVar1 = System_Threading_CancellationToken__get_IsCancellationRequested((System_Threading_CancellationToken_o)&SStackX_18);
		cancellationToken_00._source = (System_Threading_CancellationToken_Fields)(System_Threading_CancellationToken_Fields)SStackX_18._source;
		if (!bVar1) {
			pSVar2 = System_Threading_Tasks_Task__FromResult<object> ((Il2CppObject *)0x0,(MethodInfo_9E6DF0 *)Method_System_Threading_Tasks_Task_FromResult<byte[]>__);
			return (System_Threading_Tasks_Task_byte____o *)pSVar2;
		}
		pSVar2 = System_Threading_Tasks_Task__FromCanceled<object> (cancellationToken_00,(MethodInfo_9E6220 *)Method_System_Threading_Tasks_Task_FromCanceled<byte[]>__);
		return (System_Threading_Tasks_Task_byte____o *)pSVar2;
	}

	// RVA: 0x14F6020 Offset: 0x14F5420 VA: 0x1814F6020 Slot: 9
	public Task<ICloudSaveGameMetadata> SaveBytesAsync(string name, byte[] bytes, CloudSaveGameMetadataUpdate metadata, CancellationToken cancellationToken)
	{
		// Ghidra: System_Threading_Tasks_Task_ICloudSaveGameMetadata__o * Gilzoide_CloudSave_Providers_DummyCloudSaveProvider__SaveBytesAsync(Gilzoide_CloudSave_Providers_DummyCloudSaveProvider_o *this, System_String_o *name, System_Byte_array *bytes, Gilzoide_CloudSave_CloudSaveGameMetadataUpdate_o *metadata, System_Threading_CancellationToken_o cancellationToken, MethodInfo *method)
		System_Threading_CancellationToken_o cancellationToken_00;
		bool bVar1;
		System_Threading_Tasks_Task_TResult__o *pSVar2;

		if (DAT_18344721e == '\0') {
			FUN_1802b54c0(&System_Threading_CancellationToken_TypeInfo);
			FUN_1802b54c0(&Method_System_Threading_Tasks_Task_FromCanceled<ICloudSaveGameMetadata>__);
			FUN_1802b54c0(&Method_System_Threading_Tasks_Task_FromResult<ICloudSaveGameMetadata>__);
			FUN_1802b54c0(&System_Threading_Tasks_Task_TypeInfo);
			DAT_18344721e = '\x01';
		}
		bVar1 = System_Threading_CancellationToken__get_IsCancellationRequested((System_Threading_CancellationToken_o)&cancellationToken);
		cancellationToken_00 = cancellationToken;
		if (!bVar1) {
			pSVar2 = System_Threading_Tasks_Task__FromResult<object> ((Il2CppObject *)0x0,(MethodInfo_9E6DF0 *)Method_System_Threading_Tasks_Task_FromResult<ICloudSaveGameMetadata>__);
			return (System_Threading_Tasks_Task_ICloudSaveGameMetadata__o *)pSVar2;
		}
		pSVar2 = System_Threading_Tasks_Task__FromCanceled<object> (cancellationToken_00,(MethodInfo_9E6220 *)Method_System_Threading_Tasks_Task_FromCanceled<ICloudSaveGameMetadata>__);
		return (System_Threading_Tasks_Task_ICloudSaveGameMetadata__o *)pSVar2;
	}

	// RVA: 0x14F5CA0 Offset: 0x14F50A0 VA: 0x1814F5CA0 Slot: 11
	public Task<bool> DeleteAsync(string name, CancellationToken cancellationToken)
	{
		// Ghidra: System_Threading_Tasks_Task_bool__o * Gilzoide_CloudSave_Providers_DummyCloudSaveProvider__DeleteAsync(Gilzoide_CloudSave_Providers_DummyCloudSaveProvider_o *this, System_String_o *name, System_Threading_CancellationToken_o cancellationToken, MethodInfo *method)
		System_Threading_CancellationToken_o cancellationToken_00;
		bool bVar1;
		System_Threading_Tasks_Task_TResult__o *pSVar2;
		System_Threading_CancellationToken_Fields SStackX_18;

		SStackX_18 = cancellationToken._source;
		if (DAT_18344721f == '\0') {
			FUN_1802b54c0(&System_Threading_CancellationToken_TypeInfo);
			FUN_1802b54c0(&Method_System_Threading_Tasks_Task_FromCanceled<bool>__);
			FUN_1802b54c0(&Method_System_Threading_Tasks_Task_FromResult<bool>__);
			FUN_1802b54c0(&System_Threading_Tasks_Task_TypeInfo);
			DAT_18344721f = '\x01';
		}
		bVar1 = System_Threading_CancellationToken__get_IsCancellationRequested((System_Threading_CancellationToken_o)&SStackX_18);
		cancellationToken_00._source = (System_Threading_CancellationToken_Fields)(System_Threading_CancellationToken_Fields)SStackX_18._source;
		if (!bVar1) {
			pSVar2 = System_Threading_Tasks_Task__FromResult<bool> (false,(MethodInfo_9E6C20 *)Method_System_Threading_Tasks_Task_FromResult<bool>__);
			return (System_Threading_Tasks_Task_bool__o *)pSVar2;
		}
		pSVar2 = System_Threading_Tasks_Task__FromCanceled<bool> (cancellationToken_00,(MethodInfo_9E5F30 *)Method_System_Threading_Tasks_Task_FromCanceled<bool>__);
		return (System_Threading_Tasks_Task_bool__o *)pSVar2;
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
