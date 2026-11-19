// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PlayerStatusEffIndPartSys（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PlayerStatusEffIndPartSys : PlayerStatusEffInd // TypeDefIndex: 439
{
	// Fields
	public PartSys Sys; // 0x28

	// Methods

	[IteratorStateMachine(typeof(PlayerStatusEffIndPartSys.<_DetachAndRemove>d__1))]
	// RVA: 0x3C0210 Offset: 0x3BF610 VA: 0x1803C0210 Slot: 7
	protected override IEnumerator<float> _DetachAndRemove()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * PlayerStatusEffIndPartSys___DetachAndRemove(PlayerStatusEffIndPartSys_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441da9 == '\0') {
			FUN_1802b54c0(&PlayerStatusEffIndPartSys_<_DetachAndRemove>d__1_TypeInfo);
			DAT_183441da9 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(PlayerStatusEffIndPartSys_<_DetachAndRemove>d__1_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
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
private sealed class PlayerStatusEffIndPartSys.<_DetachAndRemove>d__1 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 438
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public PlayerStatusEffIndPartSys <>4__this; // 0x18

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

	// RVA: 0x3CC7D0 Offset: 0x3CBBD0 VA: 0x1803CC7D0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool PlayerStatusEffIndPartSys_<_DetachAndRemove>d__1__MoveNext(PlayerStatusEffIndPartSys___DetachAndRemove_d__1_o *this, MethodInfo *method)
		int iVar1;
		PlayerStatusEffIndPartSys_o *ind;
		PartSys_o *__this_00;
		FXMgr_o *__this_01;
		code *pcVar2;
		undefined uVar3;
		System_Collections_Generic_IEnumerator_float__o *routine;
		float fVar4;

		if (DAT_183441daa == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			DAT_183441daa = '\x01';
		}
		iVar1 = this->__1__state;
		ind = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if ((ind != (PlayerStatusEffIndPartSys_o *)0x0) && (__this_00 = ind->Sys, __this_00 != (PartSys_o *)0x0)) {
				routine = PartSys___DetachAndRemove(__this_00,false);
				fVar4 = MECUtl__WaitUntilDone(routine,0);
				this->__2__current = fVar4;
				this->__1__state = 1;
				return true;
			}
	LAB_1803cc872:
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			uVar3 = (*pcVar2)();
			return (bool)uVar3;
		}
		if (iVar1 == 1) {
			this->__1__state = -1;
			__this_01 = FXMgr_TypeInfo->static_fields->I;
			if (__this_01 == (FXMgr_o *)0x0) goto LAB_1803cc872;
			FXMgr__RemoveStatusEffInd(__this_01,(PlayerStatusEffInd_o *)ind);
		}
		return false;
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
	// RVA: 0x3CC880 Offset: 0x3CBC80 VA: 0x1803CC880 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void PlayerStatusEffIndPartSys_<_DetachAndRemove>d__1__System_Collections_IEnumerator_Reset(PlayerStatusEffIndPartSys___DetachAndRemove_d__1_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_PlayerStatusEffIndPartSys_<_DetachAndRemove>d__1_System_Collections_IEnumerator_Reset__);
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
