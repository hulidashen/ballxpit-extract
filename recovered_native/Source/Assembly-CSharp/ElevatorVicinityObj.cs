// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ElevatorVicinityObj（另含 3 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class ElevatorVicinityObj : MonoBehaviour // TypeDefIndex: 45
{
	// Fields
	public Transform[] Subobjects; // 0x20

	// Methods

	// RVA: 0x3AF5B0 Offset: 0x3AE9B0 VA: 0x1803AF5B0
	public void AnimateEntry()
	{
		// Ghidra: void ElevatorVicinityObj__AnimateEntry(ElevatorVicinityObj_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441ca6 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441ca6 = '\x01';
		}
		if (DAT_183441ca7 == '\0') {
			FUN_1802b54c0(&ElevatorVicinityObj_<_AnimateEntry>d__3_TypeInfo);
			DAT_183441ca7 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(ElevatorVicinityObj_<_AnimateEntry>d__3_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public void AnimateExit(int lvl)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	[IteratorStateMachine(typeof(ElevatorVicinityObj.<_AnimateEntry>d__3))]
	// RVA: 0x3AF650 Offset: 0x3AEA50 VA: 0x1803AF650
	private IEnumerator<float> _AnimateEntry()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * ElevatorVicinityObj___AnimateEntry(ElevatorVicinityObj_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441ca7 == '\0') {
			FUN_1802b54c0(&ElevatorVicinityObj_<_AnimateEntry>d__3_TypeInfo);
			DAT_183441ca7 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(ElevatorVicinityObj_<_AnimateEntry>d__3_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(ElevatorVicinityObj.<_AnimateSubobject>d__4))]
	// RVA: 0x3AF730 Offset: 0x3AEB30 VA: 0x1803AF730
	private IEnumerator<float> _AnimateSubobject(Transform t)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * ElevatorVicinityObj___AnimateSubobject(ElevatorVicinityObj_o *this, UnityEngine_Transform_o *t, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441ca8 == '\0') {
			FUN_1802b54c0(&ElevatorVicinityObj_<_AnimateSubobject>d__4_TypeInfo);
			DAT_183441ca8 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(ElevatorVicinityObj_<_AnimateSubobject>d__4_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = t;
		thunk_FUN_180331db0(&msg[1].monitor,t);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(ElevatorVicinityObj.<_AnimateLevelUp>d__5))]
	// RVA: 0x3AF6C0 Offset: 0x3AEAC0 VA: 0x1803AF6C0
	private IEnumerator<float> _AnimateLevelUp(Transform subObj)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * ElevatorVicinityObj___AnimateLevelUp(ElevatorVicinityObj_o *this, UnityEngine_Transform_o *subObj, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441ca9 == '\0') {
			FUN_1802b54c0(&ElevatorVicinityObj_<_AnimateLevelUp>d__5_TypeInfo);
			DAT_183441ca9 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(ElevatorVicinityObj_<_AnimateLevelUp>d__5_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = subObj;
		thunk_FUN_180331db0(&msg[1].monitor,subObj);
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
private sealed class ElevatorVicinityObj.<_AnimateEntry>d__3 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 42
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public ElevatorVicinityObj <>4__this; // 0x18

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

	// RVA: 0x3BDE90 Offset: 0x3BD290 VA: 0x1803BDE90 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool ElevatorVicinityObj_<_AnimateEntry>d__3__MoveNext(ElevatorVicinityObj___AnimateEntry_d__3_o *this, MethodInfo *method)
		int iVar1;
		ElevatorVicinityObj_o *pEVar2;
		UnityEngine_Transform_array *pUVar3;
		void *pvVar4;
		code *pcVar5;
		undefined uVar6;
		Il2CppObject *msg;
		uint uVar7;
		longlong lVar8;

		if (DAT_183441caa == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441caa = '\x01';
		}
		iVar1 = this->__1__state;
		pEVar2 = this->__4__this;
		if (iVar1 != 0) {
			if (iVar1 == 1) {
				this->__1__state = -1;
			}
			return false;
		}
		this->__1__state = -1;
		uVar7 = 0;
		if (pEVar2 != (ElevatorVicinityObj_o *)0x0) {
			lVar8 = 0x20;
			while (pUVar3 = pEVar2->Subobjects, pUVar3 != (UnityEngine_Transform_array *)0x0) {
				if (*(int *)&pUVar3->max_length <= (int)uVar7) {
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
				if (*(uint *)&pUVar3->max_length <= uVar7) {
					FUN_1802b5700();
					pcVar5 = (code *)swi(3);
					uVar6 = (*pcVar5)();
					return (bool)uVar6;
				}
				pvVar4 = *(void **)((longlong)pUVar3->m_Items + lVar8 + -0x20);
				if (DAT_183441ca9 == '\0') {
					FUN_1802b54c0(&ElevatorVicinityObj_<_AnimateLevelUp>d__5_TypeInfo);
					DAT_183441ca9 = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(ElevatorVicinityObj_<_AnimateLevelUp>d__5_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[1].monitor = pvVar4;
				thunk_FUN_180331db0(&msg[1].monitor);
				MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
				uVar7 = uVar7 + 1;
				lVar8 = lVar8 + 8;
			}
		}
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
	// RVA: 0x3BDFF0 Offset: 0x3BD3F0 VA: 0x1803BDFF0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void ElevatorVicinityObj_<_AnimateEntry>d__3__System_Collections_IEnumerator_Reset(ElevatorVicinityObj___AnimateEntry_d__3_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_ElevatorVicinityObj_<_AnimateEntry>d__3_System_Collections_IEnumerator_Reset__);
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
private sealed class ElevatorVicinityObj.<_AnimateLevelUp>d__5 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 43
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public Transform subObj; // 0x18
	private float <startTime>5__2; // 0x20
	private float <len>5__3; // 0x24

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

	// RVA: 0x3BE4E0 Offset: 0x3BD8E0 VA: 0x1803BE4E0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool ElevatorVicinityObj_<_AnimateLevelUp>d__5__MoveNext(ElevatorVicinityObj___AnimateLevelUp_d__5_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		float fVar3;
		UnityEngine_Transform_o *pUVar4;
		UnityEngine_Vector3_StaticFields *pUVar5;
		AnimCurveMgr_o *pAVar6;
		UnityEngine_AnimationCurve_o *__this_00;
		code *pcVar7;
		undefined uVar8;
		UnityEngine_GameObject_o *__this_01;
		float fVar9;
		float fVar10;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183441cab == '\0') {
			FUN_1802b54c0();
			DAT_183441cab = '\x01';
		}
		iVar2 = this->__1__state;
		if (iVar2 == 0) {
			pUVar4 = this->subObj;
			this->__1__state = -1;
			if ((pUVar4 == (UnityEngine_Transform_o *)0x0) || (__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar4),__this_01 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803be6df;
			UnityEngine_GameObject__SetActive(__this_01,true);
			fVar9 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar9;
			fVar9 = UnityEngine_Random__Range(0.35,0.55);
			this->_len_5__3 = fVar9;
		}
		else {
			if (iVar2 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar9 = UnityEngine_Time__get_time();
		if (fVar9 - this->_startTime_5__2 < this->_len_5__3) {
			fVar10 = UnityEngine_Time__get_time();
			fVar9 = this->_startTime_5__2;
			pUVar4 = this->subObj;
			fVar1 = this->_len_5__3;
			if (DAT_183441c9d == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441c9d = '\x01';
			}
			pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
			aUStack_28[0].x = (pUVar5->oneVector).x;
			aUStack_28[0].y = (pUVar5->oneVector).y;
			fVar3 = (pUVar5->oneVector).z;
			pAVar6 = AnimCurveMgr_TypeInfo->static_fields->I;
			if ((pAVar6 != (AnimCurveMgr_o *)0x0) && (__this_00 = pAVar6->CrvPopInElevator,__this_00 != (UnityEngine_AnimationCurve_o *)0x0)) {
				fVar9 = UnityEngine_AnimationCurve__Evaluate(__this_00,(fVar10 - fVar9) / fVar1);
				aUStack_28[0].z = fVar3 * fVar9;
				if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
					aUStack_28[0].y = aUStack_28[0].y * fVar9;
					aUStack_28[0].x = aUStack_28[0].x * fVar9;
					UnityEngine_Transform__set_localScale(pUVar4,aUStack_28);
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
		else {
			pUVar4 = this->subObj;
			if (DAT_183441c9d == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441c9d = '\x01';
			}
			pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
			if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
				aUStack_28[0].x = (pUVar5->oneVector).x;
				aUStack_28[0].y = (pUVar5->oneVector).y;
				aUStack_28[0].z = (pUVar5->oneVector).z;
				UnityEngine_Transform__set_localScale(pUVar4,aUStack_28);
				return false;
			}
		}
	LAB_1803be6df:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar8 = (*pcVar7)();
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
	// RVA: 0x3BE6F0 Offset: 0x3BDAF0 VA: 0x1803BE6F0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void ElevatorVicinityObj_<_AnimateLevelUp>d__5__System_Collections_IEnumerator_Reset(ElevatorVicinityObj___AnimateLevelUp_d__5_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_ElevatorVicinityObj_<_AnimateLevelUp>d__5_System_Collections_IEnumerator_Reset__);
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
private sealed class ElevatorVicinityObj.<_AnimateSubobject>d__4 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 44
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public Transform t; // 0x18
	private Vector3 <tgtScale>5__2; // 0x20
	private float <startTime>5__3; // 0x2C
	private float <len>5__4; // 0x30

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

	// RVA: 0x3BE9B0 Offset: 0x3BDDB0 VA: 0x1803BE9B0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool ElevatorVicinityObj_<_AnimateSubobject>d__4__MoveNext(ElevatorVicinityObj___AnimateSubobject_d__4_o *this, MethodInfo *method)
		int iVar1;
		UnityEngine_Transform_o *pUVar2;
		AnimCurveMgr_o *pAVar3;
		UnityEngine_AnimationCurve_o *__this_00;
		UnityEngine_Vector3_StaticFields *pUVar4;
		code *pcVar5;
		float fVar6;
		undefined uVar7;
		UnityEngine_Vector3_o *pUVar8;
		float fVar9;
		undefined8 uVar10;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183441cac == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441cac = '\x01';
		}
		iVar1 = this->__1__state;
		if (iVar1 == 0) {
			pUVar2 = this->t;
			this->__1__state = -1;
			if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
				pUVar8 = UnityEngine_Transform__get_localScale(aUStack_28,pUVar2);
				pUVar2 = this->t;
				fVar6 = pUVar8->y;
				fVar9 = pUVar8->z;
				this->_tgtScale_5__2.x = pUVar8->x;
				this->_tgtScale_5__2.y = fVar6;
				this->_tgtScale_5__2.z = fVar9;
				if (DAT_183441b81 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441b81 = '\x01';
				}
				pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
				if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
					aUStack_28[0].x = (pUVar4->zeroVector).x;
					aUStack_28[0].y = (pUVar4->zeroVector).y;
					aUStack_28[0].z = (pUVar4->zeroVector).z;
					UnityEngine_Transform__set_localScale(pUVar2,aUStack_28);
					fVar9 = UnityEngine_Random__Range(0.0,0.125);
					fVar9 = MEC_Timing__WaitForSeconds(fVar9);
					this->__2__current = fVar9;
					this->__1__state = 1;
					return true;
				}
			}
		}
		else {
			if (iVar1 == 1) {
				this->__1__state = -1;
				fVar9 = UnityEngine_Time__get_time();
				this->_startTime_5__3 = fVar9;
				fVar9 = UnityEngine_Random__Range(0.35,0.55);
				this->_len_5__4 = fVar9;
			}
			else {
				if (iVar1 != 2) {
					return false;
				}
				this->__1__state = -1;
			}
			fVar9 = UnityEngine_Time__get_time();
			if (this->_len_5__4 <= fVar9 - this->_startTime_5__3) {
				pUVar2 = this->t;
				if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
					aUStack_28[0].x = this->_tgtScale_5__2.x;
					aUStack_28[0].y = this->_tgtScale_5__2.y;
					aUStack_28[0].z = this->_tgtScale_5__2.z;
					UnityEngine_Transform__set_localScale(pUVar2,aUStack_28);
					return false;
				}
			}
			else {
				fVar9 = UnityEngine_Time__get_time();
				aUStack_28[0].x = this->_tgtScale_5__2.x;
				aUStack_28[0].y = this->_tgtScale_5__2.y;
				pUVar2 = this->t;
				aUStack_28[0].z = this->_tgtScale_5__2.z;
				pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
				if ((pAVar3 != (AnimCurveMgr_o *)0x0) && (__this_00 = pAVar3->CrvBouncyPopIn,__this_00 != (UnityEngine_AnimationCurve_o *)0x0)) {
					fVar9 = UnityEngine_AnimationCurve__Evaluate(__this_00,(fVar9 - this->_startTime_5__3) / this->_len_5__4);
					uVar10._0_4_ = aUStack_28[0].x * fVar9;
					aUStack_28[0].z = aUStack_28[0].z * fVar9;
					if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
						uVar10._4_4_ = aUStack_28[0].y * fVar9;
						aUStack_28[0]._0_8_ = uVar10;
						UnityEngine_Transform__set_localScale(pUVar2,aUStack_28);
						this->__1__state = 2;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar7 = (*pcVar5)();
		return (bool)uVar7;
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
	// RVA: 0x3BEC40 Offset: 0x3BE040 VA: 0x1803BEC40 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void ElevatorVicinityObj_<_AnimateSubobject>d__4__System_Collections_IEnumerator_Reset(ElevatorVicinityObj___AnimateSubobject_d__4_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_ElevatorVicinityObj_<_AnimateSubobject>d__4_System_Collections_IEnumerator_Reset__);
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
