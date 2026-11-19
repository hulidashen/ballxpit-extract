// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: CielaSpike.ThreadNinjaMonoBehaviourExtensions
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: CielaSpike
[Extension]
public static class ThreadNinjaMonoBehaviourExtensions // TypeDefIndex: 1574
{
	// Methods

	[Extension]
	// RVA: 0x66C5A0 Offset: 0x66B9A0 VA: 0x18066C5A0
	public static Coroutine StartCoroutineAsync(MonoBehaviour behaviour, IEnumerator routine, out Task task)
	{
		// Ghidra: UnityEngine_Coroutine_o * CielaSpike_ThreadNinjaMonoBehaviourExtensions__StartCoroutineAsync(UnityEngine_MonoBehaviour_o *behaviour, System_Collections_IEnumerator_o *routine, CielaSpike_Task_o **task, MethodInfo *method)
		code *pcVar1;
		CielaSpike_Task_o *msg;
		UnityEngine_Coroutine_o *pUVar2;

		if (DAT_183443019 == '\0') {
			FUN_1802b54c0(&CielaSpike_Task_TypeInfo);
			DAT_183443019 = '\x01';
		}
		msg = (CielaSpike_Task_o *)thunk_FUN_1802f0450(CielaSpike_Task_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		msg->_innerRoutine = routine;
		thunk_FUN_180331db0(&msg->_innerRoutine,routine);
		msg->_state = 0;
		*task = msg;
		thunk_FUN_180331db0(task,msg);
		if (behaviour != (UnityEngine_MonoBehaviour_o *)0x0) {
			pUVar2 = UnityEngine_MonoBehaviour__StartCoroutine__ICF2(behaviour,(System_Collections_IEnumerator_o *)*task);
			return pUVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pUVar2 = (UnityEngine_Coroutine_o *)(*pcVar1)();
		return pUVar2;
	}

	[Extension]
	// RVA: 0x66C650 Offset: 0x66BA50 VA: 0x18066C650
	public static Coroutine StartCoroutineAsync(MonoBehaviour behaviour, IEnumerator routine)
	{
		// Ghidra: UnityEngine_Coroutine_o * CielaSpike_ThreadNinjaMonoBehaviourExtensions__StartCoroutineAsync(UnityEngine_MonoBehaviour_o *behaviour, System_Collections_IEnumerator_o *routine, MethodInfo *method)
		code *pcVar1;
		Il2CppObject *msg;
		UnityEngine_Coroutine_o *pUVar2;
		Il2CppObject *pIStackX_8;

		if (DAT_183443019 == '\0') {
			FUN_1802b54c0(&CielaSpike_Task_TypeInfo);
			DAT_183443019 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(CielaSpike_Task_TypeInfo);
		Mathk__Log__ICF1633(msg);
		msg[1].monitor = routine;
		thunk_FUN_180331db0(&msg[1].monitor,routine);
		*(undefined4 *)&msg[2].klass = 0;
		pIStackX_8 = msg;
		thunk_FUN_180331db0(&pIStackX_8,msg);
		if (behaviour != (UnityEngine_MonoBehaviour_o *)0x0) {
			pUVar2 = UnityEngine_MonoBehaviour__StartCoroutine__ICF2(behaviour,(System_Collections_IEnumerator_o *)pIStackX_8);
			return pUVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pUVar2 = (UnityEngine_Coroutine_o *)(*pcVar1)();
		return pUVar2;
	}
}
