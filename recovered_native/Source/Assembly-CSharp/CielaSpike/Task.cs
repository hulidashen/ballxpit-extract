// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: CielaSpike.Task（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: CielaSpike
public class Task : IEnumerator // TypeDefIndex: 1572
{
	// Fields
	[CompilerGenerated]
	private object <Current>k__BackingField; // 0x10
	private readonly IEnumerator _innerRoutine; // 0x18
	private Task.RunningState _state; // 0x20
	private Task.RunningState _previousState; // 0x24
	private object _pendingCurrent; // 0x28
	[CompilerGenerated]
	private Exception <Exception>k__BackingField; // 0x30

	// Properties
	public object Current { get; set; }
	public TaskState State { get; }
	public Exception Exception { get; set; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x5DD660 Offset: 0x5DCA60 VA: 0x1805DD660 Slot: 5
	public object get_Current()
	{
		// Ghidra: System_String_o * TMPro_TMP_Style__get_name__ICF617(TMPro_TMP_Style_o *this, MethodInfo *method)
		// 注意: 这段机器码被 880 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Name;
	}

	[CompilerGenerated]
	// RVA: 0x5DD670 Offset: 0x5DCA70 VA: 0x1805DD670
	private void set_Current(object value)
	{
		// Ghidra: void System_Data_ConstNode__Bind__ICF276(System_Data_ConstNode_o *this, System_Data_DataTable_o *table, System_Collections_Generic_List_DataColumn__o *list, MethodInfo *method)
		// 注意: 这段机器码被 450 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->super._table = table;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->fields >> 0xc);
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

	// RVA: 0x66C180 Offset: 0x66B580 VA: 0x18066C180 Slot: 4
	public bool MoveNext()
	{
		// Ghidra: bool CielaSpike_Task__MoveNext(CielaSpike_Task_o *this, MethodInfo *method)
		bool bVar1;

		bVar1 = CielaSpike_Task__OnMoveNext(this);
		return bVar1;
	}

	// RVA: 0x66C3C0 Offset: 0x66B7C0 VA: 0x18066C3C0 Slot: 6
	public void Reset()
	{
		// Ghidra: void CielaSpike_Task__Reset(CielaSpike_Task_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;
		System_String_o *message;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		message = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_640/*"Not support calling Reset() on iterator."*/);
		System_NotSupportedException___ctor(__this_00,message);
		uVar2 = thunk_FUN_1802c04e0(&Method_CielaSpike_Task_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x66C560 Offset: 0x66B960 VA: 0x18066C560
	public TaskState get_State()
	{
		// Ghidra: int32_t CielaSpike_Task__get_State(CielaSpike_Task_o *this, MethodInfo *method)
		int iVar1;

		iVar1 = this->_state;
		if (iVar1 == 0) {
			return 0;
		}
		if (iVar1 == 5) {
			return 3;
		}
		if (iVar1 == 6) {
			return 2;
		}
		if (iVar1 != 7) {
			return 1;
		}
		return 4;
	}

	[CompilerGenerated]
	// RVA: 0x4B18F0 Offset: 0x4B0CF0 VA: 0x1804B18F0
	public Exception get_Exception()
	{
		// Ghidra: UnityEngine_ParticleSystem_MainModule_o PartSys__GetMain__ICF202(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 214 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_ParticleSystem_MainModule_o)(UnityEngine_ParticleSystem_MainModule_Fields)this->_main.m_ParticleSystem;
	}

	[CompilerGenerated]
	// RVA: 0x5E0930 Offset: 0x5DFD30 VA: 0x1805E0930
	private void set_Exception(Exception value)
	{
		// Ghidra: void CielaSpike_Task__set_Exception__ICF77(CielaSpike_Task_o *this, System_Exception_o *value, MethodInfo *method)
		// 注意: 这段机器码被 78 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->_Exception_k__BackingField = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->_Exception_k__BackingField >> 0xc);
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

	// RVA: 0x66C520 Offset: 0x66B920 VA: 0x18066C520
	public void .ctor(IEnumerator routine)
	{
		// Ghidra: void CielaSpike_Task___ctor(CielaSpike_Task_o *this, System_Collections_IEnumerator_o *routine, MethodInfo *method)
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->_innerRoutine = routine;
		thunk_FUN_180331db0(&this->_innerRoutine,routine);
		this->_state = 0;
		return;
	}

	// RVA: 0x66BEC0 Offset: 0x66B2C0 VA: 0x18066BEC0
	public void Cancel()
	{
		// Ghidra: void CielaSpike_Task__Cancel(CielaSpike_Task_o *this, MethodInfo *method)
		int iVar1;

		iVar1 = this->_state;
		if ((((iVar1 != 0) && (iVar1 != 5)) && (iVar1 != 6)) && (iVar1 != 7)) {
			CielaSpike_Task__GotoState(this,5);
			return;
		}
		return;
	}

	[IteratorStateMachine(typeof(Task.<Wait>d__19))]
	// RVA: 0x66C4B0 Offset: 0x66B8B0 VA: 0x18066C4B0
	public IEnumerator Wait()
	{
		// Ghidra: System_Collections_IEnumerator_o * CielaSpike_Task__Wait(CielaSpike_Task_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183443015 == '\0') {
			FUN_1802b54c0(&CielaSpike_Task_<Wait>d__19_TypeInfo);
			DAT_183443015 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(CielaSpike_Task_<Wait>d__19_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2,this);
		return (System_Collections_IEnumerator_o *)msg;
	}

	// RVA: 0x66BEF0 Offset: 0x66B2F0 VA: 0x18066BEF0
	private void GotoState(Task.RunningState state)
	{
		// Ghidra: void CielaSpike_Task__GotoState(CielaSpike_Task_o *this, int32_t state, MethodInfo *method)
		bool abStackX_10 [8];

		if (this->_state != state) {
			abStackX_10[0] = false;
			System_Threading_Monitor__Enter((Il2CppObject *)this,abStackX_10);
			this->_previousState = this->_state;
			this->_state = state;
			if (abStackX_10[0] != false) {
				System_Threading_Monitor__Exit((Il2CppObject *)this);
			}
		}
		return;
	}

	// RVA: 0x66C410 Offset: 0x66B810 VA: 0x18066C410
	private void SetPendingCurrentObject(object current)
	{
		// Ghidra: void CielaSpike_Task__SetPendingCurrentObject(CielaSpike_Task_o *this, Il2CppObject *current, MethodInfo *method)
		bool abStackX_8 [8];

		abStackX_8[0] = false;
		System_Threading_Monitor__Enter((Il2CppObject *)this,abStackX_8);
		this->_pendingCurrent = current;
		thunk_FUN_180331db0(&this->_pendingCurrent);
		if (abStackX_8[0] != false) {
			System_Threading_Monitor__Exit((Il2CppObject *)this);
		}
		return;
	}

	// RVA: 0x66C190 Offset: 0x66B590 VA: 0x18066C190
	private bool OnMoveNext()
	{
		// Ghidra: bool CielaSpike_Task__OnMoveNext(CielaSpike_Task_o *this, MethodInfo *method)
		uint uVar1;
		System_Threading_WaitCallback_o *callBack;
		Il2CppObject *pIVar2;

		if (DAT_183443016 == '\0') {
			FUN_1802b54c0(&CielaSpike_Ninja_TypeInfo);
			DAT_183443016 = '\x01';
		}
		if (this->_innerRoutine != (System_Collections_IEnumerator_o *)0x0) {
			this->_Current_k__BackingField = (Il2CppObject *)0x0;
			thunk_FUN_180331db0(&this->fields);
			uVar1 = this->_state;
			while (uVar1 < 7) {
				switch(uVar1) {
				case 0:
	code_r0x00018066c262:
					CielaSpike_Task__GotoState(this,3);
					break;
				case 1:
					return true;
				case 2:
					pIVar2 = this->_pendingCurrent;
					if (pIVar2 == CielaSpike_Ninja_TypeInfo->static_fields->JumpBack) goto code_r0x00018066c262;
					pIVar2 = this->_pendingCurrent;
					if (pIVar2 != CielaSpike_Ninja_TypeInfo->static_fields->JumpToUnity) {
						this->_Current_k__BackingField = this->_pendingCurrent;
						thunk_FUN_180331db0(&this->fields);
						if (this->_previousState == 1) {
							pIVar2 = CielaSpike_Ninja_TypeInfo->static_fields->JumpBack;
						}
						else {
							pIVar2 = CielaSpike_Ninja_TypeInfo->static_fields->JumpToUnity;
						}
						this->_pendingCurrent = pIVar2;
						thunk_FUN_180331db0(&this->_pendingCurrent);
						return true;
					}
					CielaSpike_Task__GotoState(this,4);
					break;
				case 3:
					CielaSpike_Task__GotoState(this,1);
					if (DAT_183443017 == '\0') {
						FUN_1802b54c0(&Method_CielaSpike_Task_BackgroundRunner__);
						FUN_1802b54c0(&System_Threading_WaitCallback_TypeInfo);
						DAT_183443017 = '\x01';
					}
					callBack = (System_Threading_WaitCallback_o *)thunk_FUN_1802f0450(System_Threading_WaitCallback_TypeInfo);
					FastPool_ObjPoolEvent<object>___ctor__ICF22();
					System_Threading_ThreadPool__QueueUserWorkItem(callBack);
					return true;
				case 4:
					CielaSpike_Task__MoveNextUnity(this);
					break;
				default:
					goto LAB_18066c28a;
				}
				uVar1 = this->_state;
			}
		}
	LAB_18066c28a:
		return false;
	}

	// RVA: 0x66BF90 Offset: 0x66B390 VA: 0x18066BF90
	private void MoveNextAsync()
	{
		// Ghidra: void CielaSpike_Task__MoveNextAsync(CielaSpike_Task_o *this, MethodInfo *method)
		System_Threading_WaitCallback_o *callBack;

		if (DAT_183443017 == '\0') {
			FUN_1802b54c0(&Method_CielaSpike_Task_BackgroundRunner__);
			FUN_1802b54c0(&System_Threading_WaitCallback_TypeInfo);
			DAT_183443017 = '\x01';
		}
		callBack = (System_Threading_WaitCallback_o *)thunk_FUN_1802f0450(System_Threading_WaitCallback_TypeInfo);
		FastPool_ObjPoolEvent<object>___ctor__ICF22();
		System_Threading_ThreadPool__QueueUserWorkItem(callBack);
		return;
	}

	// RVA: 0x66BEB0 Offset: 0x66B2B0 VA: 0x18066BEB0
	private void BackgroundRunner(object state)
	{
		// Ghidra: void CielaSpike_Task__BackgroundRunner(CielaSpike_Task_o *this, Il2CppObject *state, MethodInfo *method)
		CielaSpike_Task__MoveNextUnity(this);
		return;
	}

	// RVA: 0x66C000 Offset: 0x66B400 VA: 0x18066C000
	private void MoveNextUnity()
	{
		// Ghidra: void CielaSpike_Task__MoveNextUnity(CielaSpike_Task_o *this, MethodInfo *method)
		code *pcVar1;
		Il2CppObject *current;
		char cVar2;

		if (DAT_183443018 == '\0') {
			FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
			DAT_183443018 = '\x01';
		}
		if (this->_innerRoutine != (System_Collections_IEnumerator_o *)0x0) {
			cVar2 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
			if (cVar2 == '\0') {
				CielaSpike_Task__GotoState(this,6);
			}
			else {
				if (this->_innerRoutine == (System_Collections_IEnumerator_o *)0x0) {
					FUN_1802b5710();
					goto LAB_18066c16f;
				}
				current = (Il2CppObject *)FUN_180001de0(1,System_Collections_IEnumerator_TypeInfo);
				CielaSpike_Task__SetPendingCurrentObject(this,current);
				CielaSpike_Task__GotoState(this,2);
			}
			return;
		}
	LAB_18066c16f:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}
}

// Namespace: 
private enum Task.RunningState // TypeDefIndex: 1570
{
	// Fields
	public int value__; // 0x0
	public const Task.RunningState Init = 0;
	public const Task.RunningState RunningAsync = 1;
	public const Task.RunningState PendingYield = 2;
	public const Task.RunningState ToBackground = 3;
	public const Task.RunningState RunningSync = 4;
	public const Task.RunningState CancellationRequested = 5;
	public const Task.RunningState Done = 6;
	public const Task.RunningState Error = 7;
}

// Namespace: 
[CompilerGenerated]
private sealed class Task.<Wait>d__19 : IEnumerator<object>, IEnumerator, IDisposable // TypeDefIndex: 1571
{
	// Fields
	private int <>1__state; // 0x10
	private object <>2__current; // 0x18
	public Task <>4__this; // 0x20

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

	// RVA: 0x66CDD0 Offset: 0x66C1D0 VA: 0x18066CDD0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool CielaSpike_Task_<Wait>d__19__MoveNext(CielaSpike_Task__Wait_d__19_o *this, MethodInfo *method)
		int iVar1;
		CielaSpike_Task_o *pCVar2;
		code *pcVar3;
		undefined uVar4;

		iVar1 = this->__1__state;
		pCVar2 = this->__4__this;
		if ((iVar1 == 0) || (iVar1 == 1)) {
			this->__1__state = -1;
			if (pCVar2 == (CielaSpike_Task_o *)0x0) {
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				uVar4 = (*pcVar3)();
				return (bool)uVar4;
			}
			iVar1 = pCVar2->_state;
			if ((((iVar1 != 0) && (iVar1 != 5)) && (iVar1 != 6)) && (iVar1 != 7)) {
				this->__2__current = (Il2CppObject *)0x0;
				thunk_FUN_180331db0(&this->__2__current,0);
				this->__1__state = 1;
				return true;
			}
		}
		return false;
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
	// RVA: 0x66CE40 Offset: 0x66C240 VA: 0x18066CE40 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void CielaSpike_Task_<Wait>d__19__System_Collections_IEnumerator_Reset(CielaSpike_Task__Wait_d__19_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_CielaSpike_Task_<Wait>d__19_System_Collections_IEnumerator_Reset__);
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
