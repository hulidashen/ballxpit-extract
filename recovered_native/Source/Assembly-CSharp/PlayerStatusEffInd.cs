// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PlayerStatusEffInd（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PlayerStatusEffInd : MonoBehaviour // TypeDefIndex: 435
{
	// Fields
	public PlayerStatusEffectType Type; // 0x20
	protected CoroutineHandle _curAnim; // 0x24

	// Methods

	// RVA: 0x3C0320 Offset: 0x3BF720 VA: 0x1803C0320 Slot: 4
	public virtual void Init(PlayerStatusEffect ef, PlayerCharController pc)
	{
		// Ghidra: void PlayerStatusEffInd__Init(PlayerStatusEffInd_o *this, PlayerStatusEffect_o *ef, PlayerCharController_o *pc, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		code *pcVar1;

		if (DAT_183441da2 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441da2 = '\x01';
		}
		if (ef != (PlayerStatusEffect_o *)0x0) {
			this->Type = ef->Type;
			handle._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
			MEC_Timing__KillCoroutines(handle);
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			this->Refresh(ef) /*virtual slot 5*/;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	public virtual void Refresh(PlayerStatusEffect ef)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x3C0280 Offset: 0x3BF680 VA: 0x1803C0280 Slot: 6
	public virtual void DetachAndRemove()
	{
		// Ghidra: void PlayerStatusEffInd__DetachAndRemove(PlayerStatusEffInd_o *this, MethodInfo *method)
		code *pcVar1;
		MEC_CoroutineHandle_o MVar2;
		UnityEngine_Transform_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183441da3 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441da3 = '\x01';
		}
		MVar2._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(MVar2);
		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			UnityEngine_Transform__SetParent__ICF2(__this_00,(UnityEngine_Transform_o *)0x0);
			coroutine = (System_Collections_Generic_IEnumerator_float__o *)(*(this->klass->vtable)._7__DetachAndRemove.methodPtr)(this);
			MVar2 = MEC_Timing__RunCoroutine(coroutine);
			this->_curAnim._id = (int32_t)MVar2._id;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(PlayerStatusEffInd.<_DetachAndRemove>d__5))]
	// RVA: 0x3C03B0 Offset: 0x3BF7B0 VA: 0x1803C03B0 Slot: 7
	protected virtual IEnumerator<float> _DetachAndRemove()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * PlayerStatusEffInd___DetachAndRemove(PlayerStatusEffInd_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441da4 == '\0') {
			FUN_1802b54c0(&PlayerStatusEffInd_<_DetachAndRemove>d__5_TypeInfo);
			DAT_183441da4 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(PlayerStatusEffInd_<_DetachAndRemove>d__5_TypeInfo);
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
private sealed class PlayerStatusEffInd.<_DetachAndRemove>d__5 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 434
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public PlayerStatusEffInd <>4__this; // 0x18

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

	// RVA: 0x3CD220 Offset: 0x3CC620 VA: 0x1803CD220 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool PlayerStatusEffInd_<_DetachAndRemove>d__5__MoveNext(PlayerStatusEffInd___DetachAndRemove_d__5_o *this, MethodInfo *method)
		int iVar1;
		FXMgr_o *__this_00;
		code *pcVar2;
		undefined uVar3;

		if (DAT_183441da5 == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			DAT_183441da5 = '\x01';
		}
		iVar1 = this->__1__state;
		if (iVar1 == 0) {
			this->__1__state = 1;
			this->__2__current = 0.0;
			return true;
		}
		if (iVar1 == 1) {
			this->__1__state = -1;
			__this_00 = FXMgr_TypeInfo->static_fields->I;
			if (__this_00 == (FXMgr_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				uVar3 = (*pcVar2)();
				return (bool)uVar3;
			}
			FXMgr__RemoveStatusEffInd(__this_00,this->__4__this);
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
	// RVA: 0x3CD2E0 Offset: 0x3CC6E0 VA: 0x1803CD2E0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void PlayerStatusEffInd_<_DetachAndRemove>d__5__System_Collections_IEnumerator_Reset(PlayerStatusEffInd___DetachAndRemove_d__5_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_PlayerStatusEffInd_<_DetachAndRemove>d__5_System_Collections_IEnumerator_Reset__);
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
