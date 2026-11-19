// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: MECUtl（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public static class MECUtl // TypeDefIndex: 73
{
	// Methods

	// RVA: 0x3B23A0 Offset: 0x3B17A0 VA: 0x1803B23A0
	public static float WaitUntilDone(IEnumerator<float> routine, Segment tgtSegment = 0)
	{
		// Ghidra: float MECUtl__WaitUntilDone(System_Collections_Generic_IEnumerator_float__o *routine, int32_t tgtSegment, MethodInfo *method)
		MEC_CoroutineHandle_o otherCoroutine;
		float fVar1;

		if (DAT_183441ce4 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441ce4 = '\x01';
		}
		otherCoroutine = MEC_Timing__RunCoroutine(routine,tgtSegment);
		fVar1 = MEC_Timing__WaitUntilDone(otherCoroutine);
		return fVar1;
	}

	// RVA: 0x3B22A0 Offset: 0x3B16A0 VA: 0x1803B22A0
	public static CoroutineHandle RunEmulateUpdate(Action func, MonoBehaviour scr, Segment seg = 0)
	{
		// Ghidra: MEC_CoroutineHandle_o MECUtl__RunEmulateUpdate(System_Action_o *func, UnityEngine_MonoBehaviour_o *scr, int32_t seg, MethodInfo *method)
		MEC_CoroutineHandle_Fields MVar1;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183441ce5 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441ce5 = '\x01';
		}
		coroutine = MECUtl__EmulateUpdate(func,scr);
		MVar1._id = (int32_t)MEC_Timing__RunCoroutine(coroutine);
		return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar1._id;
	}

	// RVA: 0x3B2310 Offset: 0x3B1710 VA: 0x1803B2310
	public static void RunEmulateUpdate(Action func, MonoBehaviour scr, ref CoroutineHandle handle, Segment seg = 0)
	{
		// Ghidra: void MECUtl__RunEmulateUpdate(System_Action_o *func, UnityEngine_MonoBehaviour_o *scr, MEC_CoroutineHandle_o *handle , int32_t seg, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183441ce6 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441ce6 = '\x01';
		}
		MVar1 = (MEC_CoroutineHandle_o)handle->_id;
		MEC_Timing__KillCoroutines(MVar1);
		coroutine = MECUtl__EmulateUpdate(func,scr);
		MVar1 = MEC_Timing__RunCoroutine(coroutine);
		handle->_id = (int32_t)MVar1;
		return;
	}

	[IteratorStateMachine(typeof(MECUtl.<EmulateUpdate>d__3))]
	// RVA: 0x3B2210 Offset: 0x3B1610 VA: 0x1803B2210
	public static IEnumerator<float> EmulateUpdate(Action func, MonoBehaviour scr)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * MECUtl__EmulateUpdate(System_Action_o *func, UnityEngine_MonoBehaviour_o *scr, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441ce7 == '\0') {
			FUN_1802b54c0(&MECUtl_<EmulateUpdate>d__3_TypeInfo);
			DAT_183441ce7 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(MECUtl_<EmulateUpdate>d__3_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)func;
		thunk_FUN_180331db0(msg + 2,func);
		msg[1].monitor = scr;
		thunk_FUN_180331db0(&msg[1].monitor,scr);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class MECUtl.<EmulateUpdate>d__3 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 72
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public MonoBehaviour scr; // 0x18
	public Action func; // 0x20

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

	// RVA: 0x3BDB10 Offset: 0x3BCF10 VA: 0x1803BDB10 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool MECUtl_<EmulateUpdate>d__3__MoveNext(MECUtl__EmulateUpdate_d__3_o *this, MethodInfo *method)
		int iVar1;
		UnityEngine_MonoBehaviour_o *pUVar2;
		System_Action_o *pSVar3;
		code *pcVar4;
		bool bVar5;
		undefined uVar6;
		UnityEngine_Object_o *x;
		UnityEngine_GameObject_o *__this_00;

		if (DAT_183441ce8 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441ce8 = '\x01';
		}
		iVar1 = this->__1__state;
		if (iVar1 == 0) {
			this->__2__current = -INFINITY;
			this->__1__state = 1;
			return true;
		}
		if ((iVar1 != 1) && (iVar1 != 2)) {
			return false;
		}
		pUVar2 = this->scr;
		this->__1__state = -1;
		bVar5 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pUVar2);
		if (!bVar5) {
			return false;
		}
		pUVar2 = this->scr;
		if (pUVar2 != (UnityEngine_MonoBehaviour_o *)0x0) {
			x = (UnityEngine_Object_o *)UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2);
			bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
			if (!bVar5) {
				return false;
			}
			pUVar2 = this->scr;
			if ((pUVar2 != (UnityEngine_MonoBehaviour_o *)0x0) && (__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2),__this_00 != (UnityEngine_GameObject_o *)0x0)) {
				bVar5 = UnityEngine_GameObject__get_activeInHierarchy(__this_00);
				if (bVar5) {
					pUVar2 = this->scr;
					if (pUVar2 == (UnityEngine_MonoBehaviour_o *)0x0) goto LAB_1803bdc56;
					bVar5 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)pUVar2);
					if (bVar5) {
						pSVar3 = this->func;
						if (pSVar3 == (System_Action_o *)0x0) goto LAB_1803bdc56;
						(*(code *)pSVar3->super.super.invoke_impl)(pSVar3->super.super.method_code,pSVar3->super.super.method);
					}
				}
				this->__2__current = -INFINITY;
				this->__1__state = 2;
				return true;
			}
		}
	LAB_1803bdc56:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar6 = (*pcVar4)();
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
	// RVA: 0x3BDC60 Offset: 0x3BD060 VA: 0x1803BDC60 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void MECUtl_<EmulateUpdate>d__3__System_Collections_IEnumerator_Reset(MECUtl__EmulateUpdate_d__3_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_MECUtl_<EmulateUpdate>d__3_System_Collections_IEnumerator_Reset__);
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
