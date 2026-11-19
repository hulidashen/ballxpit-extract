// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Toybox.Port.BootMgr（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Toybox.Port
public class BootMgr : MonoBehaviour // TypeDefIndex: 1579
{
	// Methods

	// RVA: 0x6516D0 Offset: 0x650AD0 VA: 0x1806516D0
	private void Start()
	{
		// Ghidra: void Toybox_Port_BootMgr__Start(Toybox_Port_BootMgr_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344301c == '\0') {
			FUN_1802b54c0(&Toybox_Port_BootMgr_<LoadMainMenuAsync>d__1_TypeInfo);
			DAT_18344301c = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Toybox_Port_BootMgr_<LoadMainMenuAsync>d__1_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)this,(System_Collections_IEnumerator_o *)msg);
		return;
	}

	[IteratorStateMachine(typeof(BootMgr.<LoadMainMenuAsync>d__1))]
	// RVA: 0x651680 Offset: 0x650A80 VA: 0x180651680
	private IEnumerator LoadMainMenuAsync()
	{
		// Ghidra: System_Collections_IEnumerator_o * Toybox_Port_BootMgr__LoadMainMenuAsync(Toybox_Port_BootMgr_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344301c == '\0') {
			FUN_1802b54c0(&Toybox_Port_BootMgr_<LoadMainMenuAsync>d__1_TypeInfo);
			DAT_18344301c = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Toybox_Port_BootMgr_<LoadMainMenuAsync>d__1_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		return (System_Collections_IEnumerator_o *)msg;
	}

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	public void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class BootMgr.<LoadMainMenuAsync>d__1 : IEnumerator<object>, IEnumerator, IDisposable // TypeDefIndex: 1578
{
	// Fields
	private int <>1__state; // 0x10
	private object <>2__current; // 0x18
	private AsyncOperation <asyncOperation>5__2; // 0x20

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

	// RVA: 0x66C8C0 Offset: 0x66BCC0 VA: 0x18066C8C0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool Toybox_Port_BootMgr_<LoadMainMenuAsync>d__1__MoveNext(Toybox_Port_BootMgr__LoadMainMenuAsync_d__1_o *this, MethodInfo *method)
		int iVar1;
		Toybox_Port_PlatformManager_o *pTVar2;
		code *pcVar3;
		bool bVar4;
		char cVar5;
		undefined uVar6;
		UnityEngine_AsyncOperation_o *pUVar7;

		if (DAT_18344301d == '\0') {
			FUN_1802b54c0(&UnityEngine_SceneManagement_SceneManager_TypeInfo);
			DAT_18344301d = '\x01';
		}
		iVar1 = this->__1__state;
		if (iVar1 == 0) {
			this->__1__state = -1;
			this->__2__current = (Il2CppObject *)0x0;
			thunk_FUN_180331db0(&this->__2__current,0);
			this->__1__state = 1;
			return true;
		}
		if (iVar1 == 1) {
			this->__1__state = -1;
			pUVar7 = UnityEngine_SceneManagement_SceneManager__LoadSceneAsync(1);
			this->_asyncOperation_5__2 = pUVar7;
			thunk_FUN_180331db0(&this->_asyncOperation_5__2);
			pUVar7 = this->_asyncOperation_5__2;
			if (pUVar7 == (UnityEngine_AsyncOperation_o *)0x0) goto LAB_18066ca5e;
			UnityEngine_AsyncOperation__set_allowSceneActivation(pUVar7,false);
		}
		else {
			if (iVar1 != 2) {
				return false;
			}
			this->__1__state = -1;
		}
		pUVar7 = this->_asyncOperation_5__2;
		if (pUVar7 != (UnityEngine_AsyncOperation_o *)0x0) {
			bVar4 = UnityEngine_AsyncOperation__get_isDone(pUVar7);
			if (!bVar4) {
				if ((bool)DAT_1834430bf == bVar4) {
					FUN_1802b54c0(&Toybox_Port_PlatformManager_TypeInfo);
					DAT_1834430bf = '\x01';
				}
				pTVar2 = Toybox_Port_PlatformManager_TypeInfo->static_fields->_Instance_k__BackingField;
				if (pTVar2 == (Toybox_Port_PlatformManager_o *)0x0) goto LAB_18066ca5e;
				if (DAT_183443042 == '\0') {
					FUN_1802b54c0(&Toybox_Port_IPlatformManager_TypeInfo);
					DAT_183443042 = '\x01';
				}
				if (((pTVar2->_platformManager == (Toybox_Port_IPlatformManager_o *)0x0) || (cVar5 = FUN_180001de0(7,Toybox_Port_IPlatformManager_TypeInfo), cVar5 == '\0')) || (pTVar2->_isInitialized == false)) {
					this->__2__current = (Il2CppObject *)0x0;
					thunk_FUN_180331db0(&this->__2__current,0);
					this->__1__state = 2;
					return true;
				}
			}
			pUVar7 = this->_asyncOperation_5__2;
			if (pUVar7 != (UnityEngine_AsyncOperation_o *)0x0) {
				UnityEngine_AsyncOperation__set_allowSceneActivation(pUVar7,true);
				return false;
			}
		}
	LAB_18066ca5e:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar6 = (*pcVar3)();
		return (bool)uVar6;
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
	// RVA: 0x66CA70 Offset: 0x66BE70 VA: 0x18066CA70 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void Toybox_Port_BootMgr_<LoadMainMenuAsync>d__1__System_Collections_IEnumerator_Reset(Toybox_Port_BootMgr__LoadMainMenuAsync_d__1_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_Toybox_Port_BootMgr_<LoadMainMenuAsync>d__1_System_Collections_IEnumerator_Reset__);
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
