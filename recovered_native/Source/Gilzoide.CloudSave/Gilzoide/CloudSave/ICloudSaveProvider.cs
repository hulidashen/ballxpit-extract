// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Gilzoide.CloudSave    本文件类型: Gilzoide.CloudSave.ICloudSaveProvider（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Gilzoide.CloudSave
public interface ICloudSaveProvider // TypeDefIndex: 16081
{
	// Properties
	public abstract bool IsCloudSaveEnabled { get; }

	// Methods

	// RVA: -1 Offset: -1 Slot: 0
	public abstract bool get_IsCloudSaveEnabled();

	// RVA: -1 Offset: -1 Slot: 1
	public abstract Task<List<ICloudSaveGameMetadata>> FetchAllAsync(CancellationToken cancellationToken);

	// RVA: -1 Offset: -1 Slot: 2
	public abstract Task<ICloudSaveGameMetadata> FindAsync(string name, CancellationToken cancellationToken);

	// RVA: -1 Offset: -1 Slot: 3
	public abstract Task<byte[]> LoadBytesAsync(ICloudSaveGameMetadata metadata, CancellationToken cancellationToken);

	[AsyncStateMachine(typeof(ICloudSaveProvider.<LoadTextAsync>d__5))]
	// RVA: 0x14F66E0 Offset: 0x14F5AE0 VA: 0x1814F66E0 Slot: 4
	public virtual Task<string> LoadTextAsync(ICloudSaveGameMetadata metadata, CancellationToken cancellationToken)
	{
		// Ghidra: System_Threading_Tasks_Task_string__o * Gilzoide_CloudSave_ICloudSaveProvider__LoadTextAsync(Gilzoide_CloudSave_ICloudSaveProvider_o *this, Gilzoide_CloudSave_ICloudSaveGameMetadata_o *metadata, System_Threading_CancellationToken_o cancellationToken, MethodInfo *method)
		System_Threading_Tasks_Task_TResult__o *pSVar1;
		System_Threading_CancellationToken_Fields method_00;
		undefined auStack_78 [32];
		undefined auStack_58 [8];
		float fStack_50;
		float fStack_4c;
		float fStack_48;
		float fStack_44;
		System_Threading_Tasks_Task_TResult__o *pSStack_40;
		undefined auStack_38 [16];
		System_Threading_CancellationToken_Fields SStack_28;
		System_Text_Encoding_o *pSStack_20;
		System_Runtime_CompilerServices_TaskAwaiter_byte____o SStack_18;

		method_00 = cancellationToken._source;
		if (DAT_18344720a == '\0') {
			FUN_1802b54c0(&Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_Create__);
			FUN_1802b54c0(&Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_Start<ICloudSaveProvider_<LoadTextAsync>d__5>__);
			FUN_1802b54c0(&Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_get_Task__);
			FUN_1802b54c0(&System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_TypeInfo);
			DAT_18344720a = '\x01';
		}
		auStack_58._0_4_ = 0;
		auStack_58._4_4_ = 0;
		auStack_38 = ZEXT816(0);
		SStack_28._source = (System_Threading_CancellationTokenSource_o *)0x0;
		pSStack_20 = (System_Text_Encoding_o *)0x0;
		SStack_18.m_task = (System_Runtime_CompilerServices_TaskAwaiter_byte____Fields)(System_Threading_Tasks_Task_TResult__o *)0x0;
		TMPro_TMP_Text__GetCompoundBounds__ICF3((UnityEngine_Bounds_o *)auStack_78,(TMPro_TMP_Text_o *)Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_Create__,(MethodInfo *)method_00._source);
		fStack_50 = (float)auStack_78._0_4_;
		fStack_4c = (float)auStack_78._4_4_;
		fStack_48 = (float)auStack_78._8_4_;
		fStack_44 = (float)auStack_78._12_4_;
		pSStack_40 = (System_Threading_Tasks_Task_TResult__o *)auStack_78._16_8_;
		thunk_FUN_180331db0(&fStack_50,0);
		auStack_38._0_8_ = this;
		thunk_FUN_180331db0(auStack_38,this);
		auStack_38._8_8_ = metadata;
		thunk_FUN_180331db0(auStack_38 + 8,metadata);
		SStack_28 = cancellationToken._source;
		thunk_FUN_180331db0(&SStack_28,0);
		auStack_58._0_4_ = -1;
		System_Runtime_CompilerServices_AsyncTaskMethodBuilder<object>__Start<ICloudSaveProvider_<LoadTextAsync>d__5> ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object__o *)&fStack_50,(Gilzoide_CloudSave_ICloudSaveProvider__LoadTextAsync_d__5_o *)auStack_58,(MethodInfo_7DB520 *)Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_Start<ICloudSaveProvider_<LoadTextAsync>d__5>__);
		pSVar1 = System_Runtime_CompilerServices_AsyncTaskMethodBuilder<object>__get_Task((System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object__o *)&fStack_50,(MethodInfo_E339B0 *)Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_get_Task__);
		return (System_Threading_Tasks_Task_string__o *)pSVar1;
	}

	// RVA: -1 Offset: -1 Slot: 5
	public abstract Task<ICloudSaveGameMetadata> SaveBytesAsync(string name, byte[] bytes, CloudSaveGameMetadataUpdate metadata, CancellationToken cancellationToken);

	// RVA: 0x14F6820 Offset: 0x14F5C20 VA: 0x1814F6820 Slot: 6
	public virtual Task<ICloudSaveGameMetadata> SaveTextAsync(string name, string text, CloudSaveGameMetadataUpdate metadata, CancellationToken cancellationToken)
	{
		// Ghidra: System_Threading_Tasks_Task_ICloudSaveGameMetadata__o * Gilzoide_CloudSave_ICloudSaveProvider__SaveTextAsync(Gilzoide_CloudSave_ICloudSaveProvider_o *this, System_String_o *name, System_String_o *text, Gilzoide_CloudSave_CloudSaveGameMetadataUpdate_o *metadata, System_Threading_CancellationToken_o cancellationToken, MethodInfo *method)
		ushort uVar1;
		Gilzoide_CloudSave_ICloudSaveProvider_c *pGVar2;
		Il2CppRuntimeInterfaceOffsetPair *pIVar3;
		code *pcVar4;
		System_Text_Encoding_o *pSVar5;
		undefined8 uVar6;
		VirtualInvokeData *pVVar7;
		System_Threading_Tasks_Task_ICloudSaveGameMetadata__o *pSVar8;
		ushort uVar9;

		if (DAT_18344720b == '\0') {
			FUN_1802b54c0();
			DAT_18344720b = '\x01';
		}
		pSVar5 = System_Text_Encoding__get_UTF8();
		if (pSVar5 == (System_Text_Encoding_o *)0x0) {
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			pSVar8 = (System_Threading_Tasks_Task_ICloudSaveGameMetadata__o *)(*pcVar4)();
			return pSVar8;
		}
		uVar6 = pSVar5->GetBytes(text) /*virtual slot 18*/;
		pGVar2 = this->klass;
		uVar9 = 0;
		uVar1._0_1_ = (pGVar2->_2).rank;
		uVar1._1_1_ = (pGVar2->_2).minimumAlignment;
		if (uVar1 != 0) {
			pIVar3 = (pGVar2->_1).interfaceOffsets;
			do {
				if (pIVar3[uVar9].interfaceType == (Il2CppClass *)Gilzoide_CloudSave_ICloudSaveProvider_TypeInfo) {
					pVVar7 = pGVar2->vtable + (pIVar3[uVar9].offset + 5);
					goto LAB_1814f68d3;
				}
				uVar9 = uVar9 + 1;
			} while (uVar9 < uVar1);
		}
		pVVar7 = (VirtualInvokeData *)FUN_1802b2550(this,Gilzoide_CloudSave_ICloudSaveProvider_TypeInfo,5);
	LAB_1814f68d3:
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		pSVar8 = (System_Threading_Tasks_Task_ICloudSaveGameMetadata__o *)(*pVVar7->methodPtr)(this,name,uVar6,metadata);
		return pSVar8;
	}

	// RVA: -1 Offset: -1 Slot: 7
	public abstract Task<bool> DeleteAsync(string name, CancellationToken cancellationToken);
}

// Namespace: 
[CompilerGenerated]
private struct ICloudSaveProvider.<LoadTextAsync>d__5 : IAsyncStateMachine // TypeDefIndex: 16080
{
	// Fields
	public int <>1__state; // 0x0
	public AsyncTaskMethodBuilder<string> <>t__builder; // 0x8
	public ICloudSaveProvider <>4__this; // 0x20
	public ICloudSaveGameMetadata metadata; // 0x28
	public CancellationToken cancellationToken; // 0x30
	private Encoding <>7__wrap1; // 0x38
	private TaskAwaiter<byte[]> <>u__1; // 0x40

	// Methods

	// RVA: 0x14F75E0 Offset: 0x14F69E0 VA: 0x1814F75E0 Slot: 4
	private void MoveNext()
	{
		// Ghidra: void Gilzoide_CloudSave_ICloudSaveProvider_<LoadTextAsync>d__5__MoveNext(Gilzoide_CloudSave_ICloudSaveProvider__LoadTextAsync_d__5_o *this, MethodInfo *method)
		Gilzoide_CloudSave_ICloudSaveProvider_o *pGVar1;
		code *pcVar2;
		bool bVar3;
		System_Text_Encoding_o *pSVar4;
		System_Threading_Tasks_Task_object__o *__this_00;
		int64_t iVar5;
		Il2CppObject *result;
		System_Runtime_CompilerServices_TaskAwaiter_TResult__o aSStackX_18 [2];

		if (DAT_18344720c == '\0') {
			FUN_1802b54c0(&Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_AwaitUnsafeOnCompleted<TaskAwaiter<byte[]>,_ICloudSaveProvider_<LoadTextAsync>d__5>__);
			FUN_1802b54c0(&Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_SetResult__);
			FUN_1802b54c0(&System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_TypeInfo);
			FUN_1802b54c0(&Gilzoide_CloudSave_ICloudSaveProvider_TypeInfo);
			FUN_1802b54c0(&Method_System_Runtime_CompilerServices_TaskAwaiter<byte[]>_GetResult__);
			FUN_1802b54c0(&Method_System_Runtime_CompilerServices_TaskAwaiter<byte[]>_get_IsCompleted__);
			FUN_1802b54c0();
			DAT_18344720c = '\x01';
		}
		aSStackX_18[0].m_task = (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)(System_Threading_Tasks_Task_TResult__o *)0x0;
		pGVar1 = this->__4__this;
		if (this->__1__state == 0) {
			aSStackX_18[0].m_task = (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)this->__u__1.m_task;
			this->__u__1.m_task = (System_Threading_Tasks_Task_TResult__o *)0x0;
			this->__1__state = -1;
	LAB_1814f76f3:
			iVar5 = System_Runtime_CompilerServices_TaskAwaiter<long>__GetResult__ICF2((System_Runtime_CompilerServices_TaskAwaiter_TResult__o)aSStackX_18,(MethodInfo_C16060 *)Method_System_Runtime_CompilerServices_TaskAwaiter<byte[]>_GetResult__);
			pSVar4 = this->__7__wrap1;
			if (pSVar4 != (System_Text_Encoding_o *)0x0) {
				result = (Il2CppObject *)pSVar4->GetString(iVar5) /*virtual slot 34*/;
				this->__1__state = -2;
				System_Runtime_CompilerServices_AsyncTaskMethodBuilder<object>__SetResult((System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object__o *)&this->__t__builder,result,(MethodInfo_E31D40 *)Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_SetResult__);
				return;
			}
			FUN_1802b5710();
		}
		else {
			pSVar4 = System_Text_Encoding__get_UTF8();
			this->__7__wrap1 = pSVar4;
			thunk_FUN_180331db0(&this->__7__wrap1,pSVar4);
			if (pGVar1 == (Gilzoide_CloudSave_ICloudSaveProvider_o *)0x0) goto LAB_1814f7809;
			__this_00 = (System_Threading_Tasks_Task_object__o *)FUN_180004ff0(3,Gilzoide_CloudSave_ICloudSaveProvider_TypeInfo,pGVar1,this->metadata,this->cancellationToken._source);
			if (__this_00 != (System_Threading_Tasks_Task_object__o *)0x0) {
				aSStackX_18[0] = System_Threading_Tasks_Task<object>__GetAwaiter(__this_00,(MethodInfo_C2E570 *)Method_System_Threading_Tasks_Task<byte[]>_GetAwaiter__);
				bVar3 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted__ICF2((System_Runtime_CompilerServices_TaskAwaiter_o)aSStackX_18,Method_System_Runtime_CompilerServices_TaskAwaiter<byte[]>_get_IsCompleted__);
				if (!bVar3) {
					this->__1__state = 0;
					this->__u__1.m_task = (System_Threading_Tasks_Task_TResult__o *)aSStackX_18[0].m_task;
					thunk_FUN_180331db0(&this->__u__1,0);
					System_Runtime_CompilerServices_AsyncTaskMethodBuilder<object>__AwaitUnsafeOnCompleted<TaskAwaiter<object>,_ICloudSaveProvider_<LoadTextAsync>d__5> ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object__o *)&this->__t__builder,(System_Runtime_CompilerServices_TaskAwaiter_object__o *)aSStackX_18,this,(MethodInfo_7D9780 *)Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_AwaitUnsafeOnCompleted<TaskAwaiter<byte[]>,_ICloudSaveProvider_<LoadTextAsync>d__5>__);
					return;
				}
				goto LAB_1814f76f3;
			}
		}
		FUN_1802b5710();
	LAB_1814f7809:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x14F7810 Offset: 0x14F6C10 VA: 0x1814F7810 Slot: 5
	private void SetStateMachine(IAsyncStateMachine stateMachine)
	{
		// Ghidra: void Gilzoide_CloudSave_ICloudSaveProvider_<LoadTextAsync>d__5__SetStateMachine(Gilzoide_CloudSave_ICloudSaveProvider__LoadTextAsync_d__5_o *this, System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine, MethodInfo *method )
		if (DAT_18344720d == '\0') {
			FUN_1802b54c0(&Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_SetStateMachine__);
			FUN_1802b54c0(&System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_TypeInfo);
			DAT_18344720d = '\x01';
		}
		System_Runtime_CompilerServices_AsyncTaskMethodBuilder<object>__SetStateMachine((System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object__o *)&this->__t__builder,stateMachine,(MethodInfo_D616B0 *)Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<string>_SetStateMachine__);
		return;
	}
}
