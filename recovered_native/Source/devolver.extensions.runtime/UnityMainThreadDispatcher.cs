// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: devolver.extensions.runtime    本文件类型: UnityMainThreadDispatcher（另含 3 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class UnityMainThreadDispatcher : MonoBehaviour // TypeDefIndex: 15679
{
	// Fields
	public static UnityMainThreadDispatcher I; // 0x0
	private static readonly Queue<Action> _executionQueue; // 0x8

	// Methods

	// RVA: 0x77E970 Offset: 0x77DD70 VA: 0x18077E970
	public void Update()
	{
		// Ghidra: void UnityMainThreadDispatcher__Update(UnityMainThreadDispatcher_o *this, MethodInfo *method)
		System_Collections_Generic_Queue_Action__o *pSVar1;
		System_Collections_Generic_Queue_T__o *__this_00;
		code *pcVar2;
		Il2CppObject *pIVar3;
		bool abStackX_18 [8];
		System_Collections_Generic_Queue_Action__o *pSStackX_20;

		if (DAT_1834438c1 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Queue<Action>_Dequeue__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Queue<Action>_get_Count__);
			FUN_1802b54c0(&UnityMainThreadDispatcher_TypeInfo);
			DAT_1834438c1 = '\x01';
		}
		pSStackX_20 = UnityMainThreadDispatcher_TypeInfo->static_fields->_executionQueue;
		abStackX_18[0] = false;
		System_Threading_Monitor__Enter((Il2CppObject *)pSStackX_20,abStackX_18);
		while( true ) {
			pSVar1 = UnityMainThreadDispatcher_TypeInfo->static_fields->_executionQueue;
			if (pSVar1 == (System_Collections_Generic_Queue_Action__o *)0x0) goto LAB_18077eae7;
			if (pSVar1->_size < 1) {
				if (abStackX_18[0] != false) {
					System_Threading_Monitor__Exit((Il2CppObject *)pSStackX_20);
				}
				return;
			}
			__this_00 = (System_Collections_Generic_Queue_T__o *)UnityMainThreadDispatcher_TypeInfo->static_fields->_executionQueue;
			if (__this_00 == (System_Collections_Generic_Queue_T__o *)0x0) goto LAB_18077eae2;
			pIVar3 = System_Collections_Generic_Queue<object>__Dequeue(__this_00,(MethodInfo_B37420 *)Method_System_Collections_Generic_Queue<Action>_Dequeue__);
			if (pIVar3 == (Il2CppObject *)0x0) break;
			(*(code *)pIVar3[1].monitor)(pIVar3[4].klass,pIVar3[2].monitor);
		}
		FUN_1802b5710();
	LAB_18077eae2:
		FUN_1802b5710();
	LAB_18077eae7:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x77E730 Offset: 0x77DB30 VA: 0x18077E730
	public void Enqueue(IEnumerator action)
	{
		// Ghidra: void UnityMainThreadDispatcher__Enqueue(UnityMainThreadDispatcher_o *this, System_Collections_IEnumerator_o *action, MethodInfo *method)
		System_Collections_Generic_Queue_T__o *__this_00;
		code *pcVar1;
		Il2CppObject *msg;
		System_Action_o *__this_01;
		bool abStackX_20 [8];
		System_Collections_Generic_Queue_Action__o *apSStack_38 [2];
		undefined8 uStack_28;
		bool *pbStack_20;
		System_Collections_Generic_Queue_Action__o **ppSStack_18;

		if (DAT_1834438c2 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Queue<Action>_Enqueue__);
			FUN_1802b54c0(&Method_UnityMainThreadDispatcher_<>c__DisplayClass3_0_<Enqueue>b__0__);
			FUN_1802b54c0(&UnityMainThreadDispatcher_<>c__DisplayClass3_0_TypeInfo);
			FUN_1802b54c0(&UnityMainThreadDispatcher_TypeInfo);
			DAT_1834438c2 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(UnityMainThreadDispatcher_<>c__DisplayClass3_0_TypeInfo);
		Mathk__Log__ICF1633(msg);
		if (msg == (Il2CppObject *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		msg[1].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 1,this);
		msg[1].monitor = action;
		thunk_FUN_180331db0(&msg[1].monitor,action);
		apSStack_38[0] = UnityMainThreadDispatcher_TypeInfo->static_fields->_executionQueue;
		abStackX_20[0] = false;
		uStack_28 = 0;
		pbStack_20 = abStackX_20;
		ppSStack_18 = apSStack_38;
		System_Threading_Monitor__Enter((Il2CppObject *)apSStack_38[0],abStackX_20);
		__this_00 = (System_Collections_Generic_Queue_T__o *)UnityMainThreadDispatcher_TypeInfo->static_fields->_executionQueue;
		__this_01 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
		System_Action___ctor__ICF34(__this_01,msg,(intptr_t)Method_UnityMainThreadDispatcher_<>c__DisplayClass3_0_<Enqueue>b__0__);
		if (__this_00 != (System_Collections_Generic_Queue_T__o *)0x0) {
			System_Collections_Generic_Queue<object>__Enqueue(__this_00,(Il2CppObject *)__this_01,(MethodInfo_B377A0 *)Method_System_Collections_Generic_Queue<Action>_Enqueue__);
			if (abStackX_20[0] != false) {
				System_Threading_Monitor__Exit((Il2CppObject *)apSStack_38[0]);
			}
			return;
		}
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x77E6B0 Offset: 0x77DAB0 VA: 0x18077E6B0
	public void Enqueue(Action action)
	{
		// Ghidra: void UnityMainThreadDispatcher__Enqueue(UnityMainThreadDispatcher_o *this, System_Action_o *action, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834438c4 == '\0') {
			FUN_1802b54c0(&UnityMainThreadDispatcher_<ActionWrapper>d__6_TypeInfo);
			DAT_1834438c4 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(UnityMainThreadDispatcher_<ActionWrapper>d__6_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)action;
		thunk_FUN_180331db0(msg + 2,action);
		UnityMainThreadDispatcher__Enqueue(this,(System_Collections_IEnumerator_o *)msg);
		return;
	}

	// RVA: 0x77E530 Offset: 0x77D930 VA: 0x18077E530
	public Task EnqueueAsync(Action action)
	{
		// Ghidra: System_Threading_Tasks_Task_o * UnityMainThreadDispatcher__EnqueueAsync(UnityMainThreadDispatcher_o *this, System_Action_o *action, MethodInfo *method)
		code *pcVar1;
		Il2CppObject *msg;
		System_Threading_Tasks_TaskCompletionSource_bool__o *__this_00;
		Il2CppClass *__this_01;
		Il2CppObject *msg_00;
		System_Threading_Tasks_Task_o *pSVar2;

		if (DAT_1834438c3 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<bool>__ctor__);
			FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<bool>_get_Task__);
			FUN_1802b54c0(&System_Threading_Tasks_TaskCompletionSource<bool>_TypeInfo);
			FUN_1802b54c0(&Method_UnityMainThreadDispatcher_<>c__DisplayClass5_0_<EnqueueAsync>g__WrappedAction_0__);
			FUN_1802b54c0(&UnityMainThreadDispatcher_<>c__DisplayClass5_0_TypeInfo);
			DAT_1834438c3 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(UnityMainThreadDispatcher_<>c__DisplayClass5_0_TypeInfo);
		Mathk__Log__ICF1633(msg);
		if (msg != (Il2CppObject *)0x0) {
			msg[1].klass = (Il2CppClass *)action;
			thunk_FUN_180331db0(msg + 1,action);
			__this_00 = (System_Threading_Tasks_TaskCompletionSource_bool__o *)thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<bool>_TypeInfo);
			System_Threading_Tasks_TaskCompletionSource<bool>___ctor(__this_00,(MethodInfo_C180F0 *)Method_System_Threading_Tasks_TaskCompletionSource<bool>__ctor__);
			msg[1].monitor = __this_00;
			thunk_FUN_180331db0(&msg[1].monitor,__this_00);
			__this_01 = (Il2CppClass *)thunk_FUN_1802f0450(System_Action_TypeInfo);
			System_Action___ctor__ICF34((System_Action_o *)__this_01,msg,(intptr_t) Method_UnityMainThreadDispatcher_<>c__DisplayClass5_0_<EnqueueAsync>g__WrappedAction_0__);
			if (DAT_1834438c4 == '\0') {
				FUN_1802b54c0(&UnityMainThreadDispatcher_<ActionWrapper>d__6_TypeInfo);
				DAT_1834438c4 = '\x01';
			}
			msg_00 = (Il2CppObject *)thunk_FUN_1802f0450(UnityMainThreadDispatcher_<ActionWrapper>d__6_TypeInfo);
			Mathk__Log__ICF1633(msg_00);
			*(undefined4 *)&msg_00[1].klass = 0;
			msg_00[2].klass = __this_01;
			thunk_FUN_180331db0(msg_00 + 2,__this_01);
			UnityMainThreadDispatcher__Enqueue(this,(System_Collections_IEnumerator_o *)msg_00);
			if (msg[1].monitor != (void *)0x0) {
				return *(System_Threading_Tasks_Task_o **)((longlong)msg[1].monitor + 0x10);
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Threading_Tasks_Task_o *)(*pcVar1)();
		return pSVar2;
	}

	[IteratorStateMachine(typeof(UnityMainThreadDispatcher.<ActionWrapper>d__6))]
	// RVA: 0x77E450 Offset: 0x77D850 VA: 0x18077E450
	private IEnumerator ActionWrapper(Action a)
	{
		// Ghidra: System_Collections_IEnumerator_o * UnityMainThreadDispatcher__ActionWrapper(UnityMainThreadDispatcher_o *this, System_Action_o *a, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834438c4 == '\0') {
			FUN_1802b54c0(&UnityMainThreadDispatcher_<ActionWrapper>d__6_TypeInfo);
			DAT_1834438c4 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(UnityMainThreadDispatcher_<ActionWrapper>d__6_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)a;
		thunk_FUN_180331db0(msg + 2,a);
		return (System_Collections_IEnumerator_o *)msg;
	}

	// RVA: 0x77E8F0 Offset: 0x77DCF0 VA: 0x18077E8F0
	public static bool Exists()
	{
		// Ghidra: bool UnityMainThreadDispatcher__Exists(MethodInfo *method)
		UnityMainThreadDispatcher_o *x;
		bool bVar1;

		if (DAT_1834438c5 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UnityMainThreadDispatcher_TypeInfo);
			DAT_1834438c5 = '\x01';
		}
		x = UnityMainThreadDispatcher_TypeInfo->static_fields->I;
		bVar1 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		return bVar1;
	}

	// RVA: 0x77E4C0 Offset: 0x77D8C0 VA: 0x18077E4C0
	private void Awake()
	{
		// Ghidra: void UnityMainThreadDispatcher__Awake(UnityMainThreadDispatcher_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_1834438c6 == '\0') {
			FUN_1802b54c0(&UnityMainThreadDispatcher_TypeInfo);
			DAT_1834438c6 = '\x01';
		}
		UnityMainThreadDispatcher_TypeInfo->static_fields->I = this;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)UnityMainThreadDispatcher_TypeInfo->static_fields >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	public void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}

	// RVA: 0x77EB00 Offset: 0x77DF00 VA: 0x18077EB00
	private static void .cctor()
	{
		// Ghidra: void UnityMainThreadDispatcher___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		System_Collections_Generic_Queue_Action__o *this;
		uint uVar4;

		if (DAT_1834438c7 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Queue<Action>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Queue<Action>_TypeInfo);
			FUN_1802b54c0(&UnityMainThreadDispatcher_TypeInfo);
			DAT_1834438c7 = '\x01';
		}
		this = (System_Collections_Generic_Queue_Action__o *)thunk_FUN_1802f0450(System_Collections_Generic_Queue<Action>_TypeInfo);
		System_Collections_Generic_Queue<int>___ctor__ICF2((System_Collections_Generic_Queue_int__o *)this,(MethodInfo_B38DB0 *)Method_System_Collections_Generic_Queue<Action>__ctor__);
		UnityMainThreadDispatcher_TypeInfo->static_fields->_executionQueue = this;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&UnityMainThreadDispatcher_TypeInfo->static_fields->_executionQueue >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class UnityMainThreadDispatcher.<>c__DisplayClass3_0 // TypeDefIndex: 15676
{
	// Fields
	public UnityMainThreadDispatcher <>4__this; // 0x10
	public IEnumerator action; // 0x18

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x77DF10 Offset: 0x77D310 VA: 0x18077DF10
	internal void <Enqueue>b__0()
	{
		// Ghidra: void UnityMainThreadDispatcher_<>c__DisplayClass3_0__<Enqueue>b__0(UnityMainThreadDispatcher___c__DisplayClass3_0_o *this, MethodInfo *method)
		UnityMainThreadDispatcher_o *__this_00;
		code *pcVar1;

		__this_00 = this->__4__this;
		if (__this_00 != (UnityMainThreadDispatcher_o *)0x0) {
			UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)__this_00,this->action);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class UnityMainThreadDispatcher.<>c__DisplayClass5_0 // TypeDefIndex: 15677
{
	// Fields
	public Action action; // 0x10
	public TaskCompletionSource<bool> tcs; // 0x18

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x77E000 Offset: 0x77D400 VA: 0x18077E000
	internal void <EnqueueAsync>g__WrappedAction|0()
	{
		// Ghidra: void UnityMainThreadDispatcher_<>c__DisplayClass5_0__<EnqueueAsync>g__WrappedAction_0(UnityMainThreadDispatcher___c__DisplayClass5_0_o *this, MethodInfo *method)
		System_Action_o *pSVar1;
		System_Threading_Tasks_TaskCompletionSource_bool__o *__this_00;
		code *pcVar2;

		if (DAT_1834438c8 == '\0') {
			FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<bool>_TrySetResult__);
			DAT_1834438c8 = '\x01';
		}
		pSVar1 = this->action;
		if (pSVar1 != (System_Action_o *)0x0) {
			(*(code *)pSVar1->super.super.invoke_impl)(pSVar1->super.super.method_code,pSVar1->super.super.method);
			__this_00 = this->tcs;
			if (__this_00 != (System_Threading_Tasks_TaskCompletionSource_bool__o *)0x0) {
				System_Threading_Tasks_TaskCompletionSource<bool>__TrySetResult(__this_00,true,(MethodInfo_C179D0 *)Method_System_Threading_Tasks_TaskCompletionSource<bool>_TrySetResult__);
				return;
			}
			FUN_1802b5710();
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class UnityMainThreadDispatcher.<ActionWrapper>d__6 : IEnumerator<object>, IEnumerator, IDisposable // TypeDefIndex: 15678
{
	// Fields
	private int <>1__state; // 0x10
	private object <>2__current; // 0x18
	public Action a; // 0x20

	// Properties
	private object System.Collections.Generic.IEnumerator<System.Object>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: 0x3913D0 Offset: 0x3907D0 VA: 0x1803913D0
	public void .ctor(int <>1__state)
	{
		// Ghidra: void Joint2D___ctor__ICF601(Joint2D_o *this, int32_t type, MethodInfo *method)
		// 注意: 这段机器码被 611 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->jointType = type;
		return;
	}

	[DebuggerHidden]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x77B390 Offset: 0x77A790 VA: 0x18077B390 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool UnityMainThreadDispatcher_<ActionWrapper>d__6__MoveNext(UnityMainThreadDispatcher__ActionWrapper_d__6_o *this, MethodInfo *method)
		int iVar1;
		System_Action_o *pSVar2;
		code *pcVar3;
		undefined uVar4;

		iVar1 = this->__1__state;
		if (iVar1 != 0) {
			if (iVar1 == 1) {
				this->__1__state = -1;
			}
			return false;
		}
		this->__1__state = -1;
		pSVar2 = this->a;
		if (pSVar2 != (System_Action_o *)0x0) {
			(*(code *)pSVar2->super.super.invoke_impl)(pSVar2->super.super.method_code,pSVar2->super.super.method);
			this->__2__current = (Il2CppObject *)0x0;
			thunk_FUN_180331db0(&this->__2__current,0);
			this->__1__state = 1;
			return true;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar4 = (*pcVar3)();
		return (bool)uVar4;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 4
	private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	[DebuggerHidden]
	// RVA: 0x77B400 Offset: 0x77A800 VA: 0x18077B400 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void UnityMainThreadDispatcher_<ActionWrapper>d__6__System_Collections_IEnumerator_Reset(UnityMainThreadDispatcher__ActionWrapper_d__6_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_UnityMainThreadDispatcher_<ActionWrapper>d__6_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}
}
