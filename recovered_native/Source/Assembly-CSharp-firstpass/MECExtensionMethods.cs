// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp-firstpass    本文件类型: MECExtensionMethods（另含 3 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Extension]
public static class MECExtensionMethods // TypeDefIndex: 15147
{
	// Methods

	[IteratorStateMachine(typeof(MECExtensionMethods.<CancelWith>d__0))]
	[Extension]
	// RVA: 0x382720 Offset: 0x381B20 VA: 0x180382720
	public static IEnumerator<float> CancelWith(IEnumerator<float> coroutine, GameObject gameObject)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * MECExtensionMethods__CancelWith(System_Collections_Generic_IEnumerator_float__o *coroutine, UnityEngine_GameObject_o *gameObject, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441b82 == '\0') {
			FUN_1802b54c0(&MECExtensionMethods_<CancelWith>d__0_TypeInfo);
			DAT_183441b82 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(MECExtensionMethods_<CancelWith>d__0_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = coroutine;
		thunk_FUN_180331db0(&msg[1].monitor,coroutine);
		msg[2].klass = (Il2CppClass *)gameObject;
		thunk_FUN_180331db0(msg + 2,gameObject);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(MECExtensionMethods.<CancelWith>d__1))]
	[Extension]
	// RVA: 0x382870 Offset: 0x381C70 VA: 0x180382870
	public static IEnumerator<float> CancelWith(IEnumerator<float> coroutine, GameObject gameObject1, GameObject gameObject2)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * MECExtensionMethods__CancelWith(System_Collections_Generic_IEnumerator_float__o *coroutine, UnityEngine_GameObject_o *gameObject1, UnityEngine_GameObject_o *gameObject2, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441b83 == '\0') {
			FUN_1802b54c0(&MECExtensionMethods_<CancelWith>d__1_TypeInfo);
			DAT_183441b83 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(MECExtensionMethods_<CancelWith>d__1_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = coroutine;
		thunk_FUN_180331db0(&msg[1].monitor,coroutine);
		msg[2].klass = (Il2CppClass *)gameObject1;
		thunk_FUN_180331db0(msg + 2,gameObject1);
		msg[2].monitor = gameObject2;
		thunk_FUN_180331db0(&msg[2].monitor,gameObject2);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(MECExtensionMethods.<CancelWith>d__2))]
	[Extension]
	// RVA: 0x3827B0 Offset: 0x381BB0 VA: 0x1803827B0
	public static IEnumerator<float> CancelWith(IEnumerator<float> coroutine, GameObject gameObject1, GameObject gameObject2, GameObject gameObject3)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * MECExtensionMethods__CancelWith(System_Collections_Generic_IEnumerator_float__o *coroutine, UnityEngine_GameObject_o *gameObject1, UnityEngine_GameObject_o *gameObject2, UnityEngine_GameObject_o *gameObject3, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441b84 == '\0') {
			FUN_1802b54c0(&MECExtensionMethods_<CancelWith>d__2_TypeInfo);
			DAT_183441b84 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(MECExtensionMethods_<CancelWith>d__2_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = coroutine;
		thunk_FUN_180331db0(&msg[1].monitor,coroutine);
		msg[2].klass = (Il2CppClass *)gameObject1;
		thunk_FUN_180331db0(msg + 2,gameObject1);
		msg[2].monitor = gameObject2;
		thunk_FUN_180331db0(&msg[2].monitor,gameObject2);
		msg[3].klass = (Il2CppClass *)gameObject3;
		thunk_FUN_180331db0(msg + 3,gameObject3);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class MECExtensionMethods.<CancelWith>d__0 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 15144
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public IEnumerator<float> coroutine; // 0x18
	public GameObject gameObject; // 0x20

	// Properties
	private float System.Collections.Generic.IEnumerator<System.Single>.Current { get; }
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

	// RVA: 0x3911E0 Offset: 0x3905E0 VA: 0x1803911E0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool MECExtensionMethods_<CancelWith>d__0__MoveNext(MECExtensionMethods__CancelWith_d__0_o *this, MethodInfo *method)
		int iVar1;
		System_Threading_Thread_o *pSVar2;
		UnityEngine_Object_o *exists;
		UnityEngine_GameObject_o *__this_00;
		code *pcVar3;
		bool bVar4;
		char cVar5;
		undefined uVar6;
		System_Threading_Thread_o *pSVar7;
		float fVar8;

		if (DAT_183441b85 == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<float>_TypeInfo);
			FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441b85 = '\x01';
		}
		iVar1 = this->__1__state;
		if ((iVar1 != 0) && (iVar1 != 1)) {
			return false;
		}
		this->__1__state = -1;
		if (DAT_183441c0d == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441c0d = '\x01';
		}
		pSVar2 = MEC_Timing_TypeInfo->static_fields->_MainThread_k__BackingField;
		pSVar7 = System_Threading_Thread__get_CurrentThread();
		if (pSVar2 == pSVar7) {
			exists = (UnityEngine_Object_o *)this->gameObject;
			bVar4 = UnityEngine_Object__op_Implicit(exists);
			if (!bVar4) {
				return false;
			}
			__this_00 = this->gameObject;
			if (__this_00 == (UnityEngine_GameObject_o *)0x0) goto LAB_18039133c;
			bVar4 = UnityEngine_GameObject__get_activeInHierarchy(__this_00);
			if (!bVar4) {
				return false;
			}
			if (this->coroutine == (System_Collections_Generic_IEnumerator_float__o *)0x0) goto LAB_18039133c;
			cVar5 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
			if (cVar5 == '\0') {
				return false;
			}
		}
		if (this->coroutine != (System_Collections_Generic_IEnumerator_float__o *)0x0) {
			fVar8 = (float)FUN_1800022e0(0,System_Collections_Generic_IEnumerator<float>_TypeInfo);
			this->__2__current = fVar8;
			this->__1__state = 1;
			return true;
		}
	LAB_18039133c:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar6 = (*pcVar3)();
		return (bool)uVar6;
	}

	[DebuggerHidden]
	// RVA: 0x391350 Offset: 0x390750 VA: 0x180391350 Slot: 4
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current()
	{
		// Ghidra: float XGamingRuntime_XStorePrice__get_Price__ICF514(XGamingRuntime_XStorePrice_o *this, MethodInfo *method)
		// 注意: 这段机器码被 514 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Price_k__BackingField;
	}

	[DebuggerHidden]
	// RVA: 0x391360 Offset: 0x390760 VA: 0x180391360 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void MECExtensionMethods_<CancelWith>d__0__System_Collections_IEnumerator_Reset(MECExtensionMethods__CancelWith_d__0_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_MECExtensionMethods_<CancelWith>d__0_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x3913A0 Offset: 0x3907A0 VA: 0x1803913A0 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501(UIUtl__ShakeUI_d__4_o *this, MethodInfo *method)
		// 注意: 这段机器码被 501 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Il2CppObject *pIVar1;
		float afStackX_8 [8];

		afStackX_8[0] = this->__2__current;
		pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
		return pIVar1;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class MECExtensionMethods.<CancelWith>d__1 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 15145
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public IEnumerator<float> coroutine; // 0x18
	public GameObject gameObject1; // 0x20
	public GameObject gameObject2; // 0x28

	// Properties
	private float System.Collections.Generic.IEnumerator<System.Single>.Current { get; }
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

	// RVA: 0x391400 Offset: 0x390800 VA: 0x180391400 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool MECExtensionMethods_<CancelWith>d__1__MoveNext(MECExtensionMethods__CancelWith_d__1_o *this, MethodInfo *method)
		int iVar1;
		System_Threading_Thread_o *pSVar2;
		UnityEngine_Object_o *pUVar3;
		UnityEngine_GameObject_o *pUVar4;
		code *pcVar5;
		bool bVar6;
		char cVar7;
		undefined uVar8;
		System_Threading_Thread_o *pSVar9;
		float fVar10;

		if (DAT_183441b86 == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<float>_TypeInfo);
			FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441b86 = '\x01';
		}
		iVar1 = this->__1__state;
		if ((iVar1 != 0) && (iVar1 != 1)) {
			return false;
		}
		this->__1__state = -1;
		if (DAT_183441c0d == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441c0d = '\x01';
		}
		pSVar2 = MEC_Timing_TypeInfo->static_fields->_MainThread_k__BackingField;
		pSVar9 = System_Threading_Thread__get_CurrentThread();
		if (pSVar2 == pSVar9) {
			pUVar3 = (UnityEngine_Object_o *)this->gameObject1;
			bVar6 = UnityEngine_Object__op_Implicit(pUVar3);
			if (!bVar6) {
				return false;
			}
			pUVar4 = this->gameObject1;
			if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_18039159f;
			bVar6 = UnityEngine_GameObject__get_activeInHierarchy(pUVar4);
			if (!bVar6) {
				return false;
			}
			pUVar3 = (UnityEngine_Object_o *)this->gameObject2;
			bVar6 = UnityEngine_Object__op_Implicit(pUVar3);
			if (!bVar6) {
				return false;
			}
			pUVar4 = this->gameObject2;
			if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_18039159f;
			bVar6 = UnityEngine_GameObject__get_activeInHierarchy(pUVar4);
			if (!bVar6) {
				return false;
			}
			if (this->coroutine == (System_Collections_Generic_IEnumerator_float__o *)0x0) goto LAB_18039159f;
			cVar7 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
			if (cVar7 == '\0') {
				return false;
			}
		}
		if (this->coroutine != (System_Collections_Generic_IEnumerator_float__o *)0x0) {
			fVar10 = (float)FUN_1800022e0(0,System_Collections_Generic_IEnumerator<float>_TypeInfo);
			this->__2__current = fVar10;
			this->__1__state = 1;
			return true;
		}
	LAB_18039159f:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar8 = (*pcVar5)();
		return (bool)uVar8;
	}

	[DebuggerHidden]
	// RVA: 0x391350 Offset: 0x390750 VA: 0x180391350 Slot: 4
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current()
	{
		// Ghidra: float XGamingRuntime_XStorePrice__get_Price__ICF514(XGamingRuntime_XStorePrice_o *this, MethodInfo *method)
		// 注意: 这段机器码被 514 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Price_k__BackingField;
	}

	[DebuggerHidden]
	// RVA: 0x3915B0 Offset: 0x3909B0 VA: 0x1803915B0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void MECExtensionMethods_<CancelWith>d__1__System_Collections_IEnumerator_Reset(MECExtensionMethods__CancelWith_d__1_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_MECExtensionMethods_<CancelWith>d__1_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x3913A0 Offset: 0x3907A0 VA: 0x1803913A0 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501(UIUtl__ShakeUI_d__4_o *this, MethodInfo *method)
		// 注意: 这段机器码被 501 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Il2CppObject *pIVar1;
		float afStackX_8 [8];

		afStackX_8[0] = this->__2__current;
		pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
		return pIVar1;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class MECExtensionMethods.<CancelWith>d__2 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 15146
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public IEnumerator<float> coroutine; // 0x18
	public GameObject gameObject1; // 0x20
	public GameObject gameObject2; // 0x28
	public GameObject gameObject3; // 0x30

	// Properties
	private float System.Collections.Generic.IEnumerator<System.Single>.Current { get; }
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

	// RVA: 0x3915F0 Offset: 0x3909F0 VA: 0x1803915F0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool MECExtensionMethods_<CancelWith>d__2__MoveNext(MECExtensionMethods__CancelWith_d__2_o *this, MethodInfo *method)
		int iVar1;
		System_Threading_Thread_o *pSVar2;
		UnityEngine_Object_o *pUVar3;
		UnityEngine_GameObject_o *pUVar4;
		code *pcVar5;
		bool bVar6;
		char cVar7;
		undefined uVar8;
		System_Threading_Thread_o *pSVar9;
		float fVar10;

		if (DAT_183441b87 == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<float>_TypeInfo);
			FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441b87 = '\x01';
		}
		iVar1 = this->__1__state;
		if ((iVar1 != 0) && (iVar1 != 1)) {
			return false;
		}
		this->__1__state = -1;
		if (DAT_183441c0d == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441c0d = '\x01';
		}
		pSVar2 = MEC_Timing_TypeInfo->static_fields->_MainThread_k__BackingField;
		pSVar9 = System_Threading_Thread__get_CurrentThread();
		if (pSVar2 == pSVar9) {
			pUVar3 = (UnityEngine_Object_o *)this->gameObject1;
			bVar6 = UnityEngine_Object__op_Implicit(pUVar3);
			if (!bVar6) {
				return false;
			}
			pUVar4 = this->gameObject1;
			if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803917d6;
			bVar6 = UnityEngine_GameObject__get_activeInHierarchy(pUVar4);
			if (!bVar6) {
				return false;
			}
			pUVar3 = (UnityEngine_Object_o *)this->gameObject2;
			bVar6 = UnityEngine_Object__op_Implicit(pUVar3);
			if (!bVar6) {
				return false;
			}
			pUVar4 = this->gameObject2;
			if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803917d6;
			bVar6 = UnityEngine_GameObject__get_activeInHierarchy(pUVar4);
			if (!bVar6) {
				return false;
			}
			pUVar3 = (UnityEngine_Object_o *)this->gameObject3;
			bVar6 = UnityEngine_Object__op_Implicit(pUVar3);
			if (!bVar6) {
				return false;
			}
			pUVar4 = this->gameObject3;
			if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803917d6;
			bVar6 = UnityEngine_GameObject__get_activeInHierarchy(pUVar4);
			if (!bVar6) {
				return false;
			}
			if (this->coroutine == (System_Collections_Generic_IEnumerator_float__o *)0x0) goto LAB_1803917d6;
			cVar7 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
			if (cVar7 == '\0') {
				return false;
			}
		}
		if (this->coroutine != (System_Collections_Generic_IEnumerator_float__o *)0x0) {
			fVar10 = (float)FUN_1800022e0(0,System_Collections_Generic_IEnumerator<float>_TypeInfo);
			this->__2__current = fVar10;
			this->__1__state = 1;
			return true;
		}
	LAB_1803917d6:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar8 = (*pcVar5)();
		return (bool)uVar8;
	}

	[DebuggerHidden]
	// RVA: 0x391350 Offset: 0x390750 VA: 0x180391350 Slot: 4
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current()
	{
		// Ghidra: float XGamingRuntime_XStorePrice__get_Price__ICF514(XGamingRuntime_XStorePrice_o *this, MethodInfo *method)
		// 注意: 这段机器码被 514 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Price_k__BackingField;
	}

	[DebuggerHidden]
	// RVA: 0x3917E0 Offset: 0x390BE0 VA: 0x1803917E0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void MECExtensionMethods_<CancelWith>d__2__System_Collections_IEnumerator_Reset(MECExtensionMethods__CancelWith_d__2_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_MECExtensionMethods_<CancelWith>d__2_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x3913A0 Offset: 0x3907A0 VA: 0x1803913A0 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501(UIUtl__ShakeUI_d__4_o *this, MethodInfo *method)
		// 注意: 这段机器码被 501 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Il2CppObject *pIVar1;
		float afStackX_8 [8];

		afStackX_8[0] = this->__2__current;
		pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
		return pIVar1;
	}
}
