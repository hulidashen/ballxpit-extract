// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: CreditsUI（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class CreditsUI : MonoBehaviour // TypeDefIndex: 1005
{
	// Fields
	public static CreditsUI I; // 0x0
	public ScrollRect Scrl; // 0x20
	public GameObject WrapperSkip; // 0x28
	public Image SkipFill; // 0x30
	private float _skipHoldTime; // 0x38
	public bool IsRunning; // 0x3C
	private const float kCreditsLen = 240;

	// Methods

	// RVA: 0x512A90 Offset: 0x511E90 VA: 0x180512A90
	private void Awake()
	{
		// Ghidra: void CreditsUI__Awake(CreditsUI_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_183442604 == '\0') {
			FUN_1802b54c0(&CreditsUI_TypeInfo);
			DAT_183442604 = '\x01';
		}
		CreditsUI_TypeInfo->static_fields->I = this;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)CreditsUI_TypeInfo->static_fields >> 0xc);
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

	// RVA: 0x512AF0 Offset: 0x511EF0 VA: 0x180512AF0
	public void Run()
	{
		// Ghidra: void CreditsUI__Run(CreditsUI_o *this, MethodInfo *method)
		code *pcVar1;
		UnityEngine_GameObject_o *__this_00;
		Il2CppObject *msg;

		if (DAT_183442605 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442605 = '\x01';
		}
		__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(__this_00,true);
			if (DAT_183442606 == '\0') {
				FUN_1802b54c0(&CreditsUI_<_Run>d__9_TypeInfo);
				DAT_183442606 = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(CreditsUI_<_Run>d__9_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[1].monitor = this;
			thunk_FUN_180331db0(&msg[1].monitor);
			MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(CreditsUI.<_Run>d__9))]
	// RVA: 0x512BC0 Offset: 0x511FC0 VA: 0x180512BC0
	private IEnumerator<float> _Run()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * CreditsUI___Run(CreditsUI_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442606 == '\0') {
			FUN_1802b54c0(&CreditsUI_<_Run>d__9_TypeInfo);
			DAT_183442606 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(CreditsUI_<_Run>d__9_TypeInfo);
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
private sealed class CreditsUI.<_Run>d__9 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1004
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public CreditsUI <>4__this; // 0x18
	private float <startTime>5__2; // 0x20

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

	// RVA: 0x519C90 Offset: 0x519090 VA: 0x180519C90 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool CreditsUI_<_Run>d__9__MoveNext(CreditsUI___Run_d__9_o *this, MethodInfo *method)
		int iVar1;
		CreditsUI_o *__this_00;
		InputMgr_o *pIVar2;
		UnityEngine_UI_Image_o *__this_01;
		UnityEngine_UI_ScrollRect_o *__this_02;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		UnityEngine_Vector2_o UVar6;
		UnityEngine_GameObject_o *pUVar7;
		float fVar8;
		float fVar9;
		float fVar10;
		float fStackX_c;

		if (DAT_183442607 == '\0') {
			FUN_1802b54c0();
			DAT_183442607 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (__this_00 == (CreditsUI_o *)0x0) goto LAB_18051a062;
			__this_00->IsRunning = true;
			fVar8 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar8;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar8 = UnityEngine_Time__get_time();
		if (fVar8 - this->_startTime_5__2 < 240.0) {
			pIVar2 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar2 == (InputMgr_o *)0x0) goto LAB_18051a062;
			fVar8 = InputMgr__GetAxis(pIVar2,5);
			if (0.0 < fVar8) {
	LAB_180519ea0:
				fVar9 = UnityEngine_Time__get_time();
				fVar8 = this->_startTime_5__2;
				fVar10 = UnityEngine_Time__get_deltaTime();
				fVar8 = fVar10 * 8.0 + fVar8;
				if (fVar8 <= fVar9) {
					fVar9 = fVar8;
				}
				goto LAB_180519ec6;
			}
			pIVar2 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar2 == (InputMgr_o *)0x0) goto LAB_18051a062;
			bVar4 = InputMgr__IsBtnHeld(pIVar2,8);
			if (bVar4) goto LAB_180519ea0;
			UVar6 = UnityEngine_Input__get_mouseScrollDelta();
			fStackX_c = UVar6.y;
			if (0.0 < fStackX_c) {
				fVar9 = UnityEngine_Time__get_time();
				fVar8 = this->_startTime_5__2;
				UVar6 = UnityEngine_Input__get_mouseScrollDelta();
				fStackX_c = UVar6.y;
				fVar8 = fVar8 + fStackX_c;
				if (fVar8 <= fVar9) {
					fVar9 = fVar8;
				}
	LAB_180519ec6:
				this->_startTime_5__2 = fVar9;
			}
			else {
				UVar6 = UnityEngine_Input__get_mouseScrollDelta();
				fStackX_c = UVar6.y;
				if (fStackX_c < 0.0) {
					fVar9 = UnityEngine_Time__get_time();
					fVar8 = this->_startTime_5__2;
					UVar6 = UnityEngine_Input__get_mouseScrollDelta();
					fStackX_c = UVar6.y;
					fVar8 = fStackX_c * 0.5 + fVar8;
					if (fVar8 <= fVar9) {
						fVar9 = fVar8;
					}
					goto LAB_180519ec6;
				}
				pIVar2 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar2 == (InputMgr_o *)0x0) goto LAB_18051a062;
				bVar4 = InputMgr__IsAnyBtnHeld(pIVar2);
				if (bVar4) {
					fVar8 = this->_startTime_5__2;
					fVar9 = UnityEngine_Time__get_deltaTime();
					this->_startTime_5__2 = fVar8 - fVar9 * 4.0;
				}
			}
			bVar4 = UnityEngine_Input__GetKey__ICF2(0x1b);
			if (bVar4) {
	LAB_180519f6e:
				if (__this_00 == (CreditsUI_o *)0x0) goto LAB_18051a062;
				fVar8 = __this_00->_skipHoldTime;
				fVar9 = UnityEngine_Time__get_deltaTime();
				pUVar7 = __this_00->WrapperSkip;
				__this_00->_skipHoldTime = fVar8 + fVar9;
				if ((pUVar7 == (UnityEngine_GameObject_o *)0x0) || (pUVar7 = (UnityEngine_GameObject_o *)System_IntPtr__op_Explicit__ICF9((intptr_t)pUVar7),pUVar7 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18051a062;
				UnityEngine_GameObject__SetActive(pUVar7,true);
				__this_01 = __this_00->SkipFill;
				if (__this_01 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18051a062;
				UnityEngine_UI_Image__set_fillAmount(__this_01,__this_00->_skipHoldTime * 0.5);
				if (2.0 < __this_00->_skipHoldTime) goto LAB_18051a025;
			}
			else {
				pIVar2 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar2 == (InputMgr_o *)0x0) goto LAB_18051a062;
				bVar4 = InputMgr__IsBtnHeld(pIVar2,7);
				if ((bVar4) || (bVar4 = UnityEngine_Input__GetKey__ICF2(8), bVar4)) goto LAB_180519f6e;
				if (__this_00 == (CreditsUI_o *)0x0) goto LAB_18051a062;
				pUVar7 = __this_00->WrapperSkip;
				__this_00->_skipHoldTime = 0.0;
				if ((pUVar7 == (UnityEngine_GameObject_o *)0x0) || (pUVar7 = (UnityEngine_GameObject_o *)System_IntPtr__op_Explicit__ICF9((intptr_t)pUVar7),pUVar7 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18051a062;
				UnityEngine_GameObject__SetActive(pUVar7,false);
			}
			fVar8 = UnityEngine_Time__get_time();
			__this_02 = __this_00->Scrl;
			if (__this_02 != (UnityEngine_UI_ScrollRect_o *)0x0) {
				UnityEngine_UI_ScrollRect__SetVerticalNormalizedPosition__ICF2(__this_02,1.0 - (fVar8 - this->_startTime_5__2) / 240.0);
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
		}
		else {
			if (__this_00 == (CreditsUI_o *)0x0) goto LAB_18051a062;
	LAB_18051a025:
			pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar7,false);
				__this_00->IsRunning = false;
				return false;
			}
		}
	LAB_18051a062:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar5 = (*pcVar3)();
		return (bool)uVar5;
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
	// RVA: 0x51A070 Offset: 0x519470 VA: 0x18051A070 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void CreditsUI_<_Run>d__9__System_Collections_IEnumerator_Reset(CreditsUI___Run_d__9_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_CreditsUI_<_Run>d__9_System_Collections_IEnumerator_Reset__);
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
