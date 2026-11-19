// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: TwitchVoteBtn（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class TwitchVoteBtn : MonoBehaviour // TypeDefIndex: 1186
{
	// Fields
	public GameObject WrapperBtn; // 0x20
	public CoolButton Btn; // 0x28
	public Localize LocBtn; // 0x30
	public bool IsVoteInProgress; // 0x38
	private CoroutineHandle _countdownAnim; // 0x3C
	public GameObject WrapperVoteInProgress; // 0x40
	public Localize LocTimerLabel; // 0x48
	public TextMeshProUGUI TxtTimer; // 0x50

	// Methods

	// RVA: 0x584220 Offset: 0x583620 VA: 0x180584220
	public void SetVoteInProgress(bool isOn)
	{
		// Ghidra: void TwitchVoteBtn__SetVoteInProgress(TwitchVoteBtn_o *this, bool isOn, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		UnityEngine_GameObject_o *pUVar1;
		code *pcVar2;

		if (DAT_1834428b5 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834428b5 = '\x01';
		}
		pUVar1 = this->WrapperBtn;
		this->IsVoteInProgress = isOn;
		if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(pUVar1,!isOn);
			pUVar1 = this->WrapperVoteInProgress;
			if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar1,isOn);
				handle._id = (MEC_CoroutineHandle_Fields)this->_countdownAnim._id;
				MEC_Timing__KillCoroutines(handle);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x584120 Offset: 0x583520 VA: 0x180584120
	public void RunCountdown(float secs)
	{
		// Ghidra: void TwitchVoteBtn__RunCountdown(TwitchVoteBtn_o *this, float secs, MethodInfo *method)
		I2_Loc_Localize_o *__this_00;
		code *pcVar1;
		MEC_CoroutineHandle_o MVar2;
		TMPro_TMP_Text_o *__this_01;
		Il2CppObject *msg;

		if (DAT_1834428b6 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834428b6 = '\x01';
		}
		MVar2._id = (MEC_CoroutineHandle_Fields)this->_countdownAnim._id;
		MEC_Timing__KillCoroutines(MVar2);
		__this_00 = this->LocTimerLabel;
		if (__this_00 != (I2_Loc_Localize_o *)0x0) {
			__this_01 = (TMPro_TMP_Text_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)__this_00,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
			if (__this_01 != (TMPro_TMP_Text_o *)0x0) {
				TMPro_TMP_Text__set_alignment(__this_01,0x102);
				if (DAT_1834428b7 == '\0') {
					FUN_1802b54c0(&TwitchVoteBtn_<_RunCountdown>d__10_TypeInfo);
					DAT_1834428b7 = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(TwitchVoteBtn_<_RunCountdown>d__10_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[1].monitor = this;
				thunk_FUN_180331db0(&msg[1].monitor);
				*(float *)&msg[2].klass = secs;
				MVar2 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
				this->_countdownAnim._id = (int32_t)MVar2._id;
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(TwitchVoteBtn.<_RunCountdown>d__10))]
	// RVA: 0x5842B0 Offset: 0x5836B0 VA: 0x1805842B0
	private IEnumerator<float> _RunCountdown(float secs)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * TwitchVoteBtn___RunCountdown(TwitchVoteBtn_o *this, float secs, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834428b7 == '\0') {
			FUN_1802b54c0(&TwitchVoteBtn_<_RunCountdown>d__10_TypeInfo);
			DAT_1834428b7 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(TwitchVoteBtn_<_RunCountdown>d__10_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(float *)&msg[2].klass = secs;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x5840A0 Offset: 0x5834A0 VA: 0x1805840A0
	public void CompleteCountdown()
	{
		// Ghidra: void TwitchVoteBtn__CompleteCountdown(TwitchVoteBtn_o *this, MethodInfo *method)
		I2_Loc_Localize_o *pIVar1;
		code *pcVar2;
		TMPro_TMP_Text_o *__this_00;

		if (DAT_1834428b8 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
			FUN_1802b54c0(&StringLiteral_8659/*"Voting Complete!"*/);
			DAT_1834428b8 = '\x01';
		}
		pIVar1 = this->LocTimerLabel;
		if (pIVar1 != (I2_Loc_Localize_o *)0x0) {
			I2_Loc_Localize__SetTerm__ICF2(pIVar1,"Voting Complete!");
			pIVar1 = this->LocTimerLabel;
			if (pIVar1 != (I2_Loc_Localize_o *)0x0) {
				__this_00 = (TMPro_TMP_Text_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pIVar1,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
				if (__this_00 != (TMPro_TMP_Text_o *)0x0) {
					TMPro_TMP_Text__set_alignment(__this_00,0x202);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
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
}

// Namespace: 
[CompilerGenerated]
private sealed class TwitchVoteBtn.<_RunCountdown>d__10 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1185
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public TwitchVoteBtn <>4__this; // 0x18
	public float secs; // 0x20
	private float <startTime>5__2; // 0x24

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

	// RVA: 0x585D90 Offset: 0x585190 VA: 0x180585D90 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool TwitchVoteBtn_<_RunCountdown>d__10__MoveNext(TwitchVoteBtn___RunCountdown_d__10_o *this, MethodInfo *method)
		int iVar1;
		TwitchVoteBtn_o *pTVar2;
		I2_Loc_Localize_o *pIVar3;
		TMPro_TextMeshProUGUI_o *pTVar4;
		code *pcVar5;
		undefined uVar6;
		System_String_o *pSVar7;
		TMPro_TMP_Text_o *__this_00;
		float fVar8;
		int aiStackX_8 [2];

		if (DAT_1834428b9 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
			FUN_1802b54c0(&StringLiteral_4891/*"Processing Results..."*/);
			FUN_1802b54c0(&StringLiteral_8652/*"Vote in Progress..."*/);
			FUN_1802b54c0();
			DAT_1834428b9 = '\x01';
		}
		iVar1 = this->__1__state;
		pTVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			fVar8 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar8;
			if ((pTVar2 == (TwitchVoteBtn_o *)0x0) || (pIVar3 = pTVar2->LocTimerLabel, pIVar3 == (I2_Loc_Localize_o *)0x0)) goto LAB_180585f2b;
			I2_Loc_Localize__SetTerm__ICF2(pIVar3,"Vote in Progress...");
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar8 = UnityEngine_Time__get_time();
		if (this->secs <= fVar8 - this->_startTime_5__2) {
			if ((pTVar2 != (TwitchVoteBtn_o *)0x0) && (pTVar4 = pTVar2->TxtTimer, pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0)) {
				(*(pTVar4->klass->vtable)._66_set_text.methodPtr)(pTVar4,"");
				pIVar3 = pTVar2->LocTimerLabel;
				if ((pIVar3 != (I2_Loc_Localize_o *)0x0) && (__this_00 = (TMPro_TMP_Text_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pIVar3,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__),__this_00 != (TMPro_TMP_Text_o *)0x0)) {
					TMPro_TMP_Text__set_alignment(__this_00,0x202);
					pIVar3 = pTVar2->LocTimerLabel;
					if (pIVar3 != (I2_Loc_Localize_o *)0x0) {
						I2_Loc_Localize__SetTerm__ICF2(pIVar3,"Processing Results...");
						return false;
					}
				}
			}
		}
		else {
			fVar8 = UnityEngine_Time__get_time();
			aiStackX_8[0] = (int)this->secs - (int)(fVar8 - this->_startTime_5__2);
			if (pTVar2 != (TwitchVoteBtn_o *)0x0) {
				pTVar4 = pTVar2->TxtTimer;
				pSVar7 = System_Int32__ToString((int32_t)aiStackX_8);
				if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
					pTVar4->set_text(pSVar7) /*virtual slot 66*/;
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
	LAB_180585f2b:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar6 = (*pcVar5)();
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
	// RVA: 0x585F40 Offset: 0x585340 VA: 0x180585F40 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void TwitchVoteBtn_<_RunCountdown>d__10__System_Collections_IEnumerator_Reset(TwitchVoteBtn___RunCountdown_d__10_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_TwitchVoteBtn_<_RunCountdown>d__10_System_Collections_IEnumerator_Reset__);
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
