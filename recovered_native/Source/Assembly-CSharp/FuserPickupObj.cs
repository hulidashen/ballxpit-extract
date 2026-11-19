// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: FuserPickupObj（另含 4 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class FuserPickupObj : PickupObj // TypeDefIndex: 290
{
	// Fields
	public Transform Orb1; // 0xC8
	public Transform Orb2; // 0xD0
	public TrailRenderer Trail1; // 0xD8
	public TrailRenderer Trail2; // 0xE0
	public float SpinSpeed; // 0xE8
	public float SpinRadius; // 0xEC
	private float _rSeed; // 0xF0
	private CoroutineHandle _updateAnim; // 0xF4

	// Methods

	// RVA: 0x70C370 Offset: 0x70B770 VA: 0x18070C370
	private void Start()
	{
		// Ghidra: void FuserPickupObj__Start(FuserPickupObj_o *this, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Transform_o *__this_00;
		System_Action_o *__this_01;
		float fVar2;

		if (DAT_1834434bc == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0();
			DAT_1834434bc = '\x01';
		}
		fVar2 = UnityEngine_Random__get_value();
		this->_rSeed = fVar2;
		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			UnityEngine_Transform__Rotate(__this_00,0.0,0.0,this->_rSeed * 360.0);
			__this_01 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
			System_Action___ctor__ICF34(__this_01,(Il2CppObject *)this,(intptr_t)Method_FuserPickupObj_MyUpdate__);
			MECUtl__RunEmulateUpdate(__this_01,(UnityEngine_MonoBehaviour_o *)this,&this->_updateAnim,0);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 13
	public override void AttachPickupTrail()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x70BC80 Offset: 0x70B080 VA: 0x18070BC80 Slot: 10
	public override void Init(PickupInst inst)
	{
		// Ghidra: void FuserPickupObj__Init(FuserPickupObj_o *this, PickupInst_o *inst, MethodInfo *method)
		UnityEngine_TrailRenderer_o *pUVar1;
		code *pcVar2;
		System_Action_o *__this_00;

		if (DAT_1834434bd == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Method_FuserPickupObj_MyUpdate__);
			DAT_1834434bd = '\x01';
		}
		PickupObj__Init((PickupObj_o *)this,inst);
		this->SpinSpeed = 1.0;
		FuserPickupObj__SetSpinRadius(this,0.2);
		FuserPickupObj__SetSize(this,0.2);
		pUVar1 = this->Trail1;
		if (pUVar1 != (UnityEngine_TrailRenderer_o *)0x0) {
			UnityEngine_TrailRenderer__set_time(pUVar1,0.5);
			pUVar1 = this->Trail2;
			if (pUVar1 != (UnityEngine_TrailRenderer_o *)0x0) {
				UnityEngine_TrailRenderer__set_time(pUVar1,0.5);
				__this_00 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
				System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_FuserPickupObj_MyUpdate__);
				MECUtl__RunEmulateUpdate(__this_00,(UnityEngine_MonoBehaviour_o *)this,&this->_updateAnim,0);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x70C080 Offset: 0x70B480 VA: 0x18070C080
	public void ResetParts()
	{
		// Ghidra: void FuserPickupObj__ResetParts(FuserPickupObj_o *this, MethodInfo *method)
		UnityEngine_TrailRenderer_o *pUVar1;
		code *pcVar2;

		this->SpinSpeed = 1.0;
		FuserPickupObj__SetSpinRadius(this,0.2);
		FuserPickupObj__SetSize(this,0.2);
		pUVar1 = this->Trail1;
		if (pUVar1 != (UnityEngine_TrailRenderer_o *)0x0) {
			UnityEngine_TrailRenderer__set_time(pUVar1,0.5);
			pUVar1 = this->Trail2;
			if (pUVar1 != (UnityEngine_TrailRenderer_o *)0x0) {
				UnityEngine_TrailRenderer__set_time(pUVar1,0.5);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x70BD90 Offset: 0x70B190 VA: 0x18070BD90
	private void MyUpdate()
	{
		// Ghidra: void FuserPickupObj__MyUpdate(FuserPickupObj_o *this, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Transform_o *__this_00;
		float fVar2;

		if (this->SpinSpeed != 0.0) {
			__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			fVar2 = UnityEngine_Time__get_deltaTime();
			if (__this_00 == (UnityEngine_Transform_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			UnityEngine_Transform__Rotate(__this_00,0.0,0.0,fVar2 * 360.0 * this->SpinSpeed);
		}
		return;
	}

	[IteratorStateMachine(typeof(FuserPickupObj.<_RunFloaty>d__13))]
	// RVA: 0x70C5F0 Offset: 0x70B9F0 VA: 0x18070C5F0 Slot: 11
	protected override IEnumerator<float> _RunFloaty()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * FuserPickupObj___RunFloaty(FuserPickupObj_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834434be == '\0') {
			FUN_1802b54c0(&FuserPickupObj_<_RunFloaty>d__13_TypeInfo);
			DAT_1834434be = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(FuserPickupObj_<_RunFloaty>d__13_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x70C260 Offset: 0x70B660 VA: 0x18070C260
	public void SetSpinRadius(float sr)
	{
		// Ghidra: void FuserPickupObj__SetSpinRadius(FuserPickupObj_o *this, float sr, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Transform_o *pUVar2;
		UnityEngine_Vector3_o aUStack_28 [2];

		this->SpinRadius = sr;
		pUVar2 = this->Orb1;
		if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
			pUVar2 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar2);
			if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
				aUStack_28[0]._0_8_ = ZEXT48((uint)this->SpinRadius ^ 0x80000000);
				aUStack_28[0].z = 0.0;
				UnityEngine_Transform__set_localPosition(pUVar2,aUStack_28);
				pUVar2 = this->Orb2;
				if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
					pUVar2 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar2);
					if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
						aUStack_28[0]._0_8_ = ZEXT48((uint)this->SpinRadius);
						aUStack_28[0].z = 0.0;
						UnityEngine_Transform__set_localPosition(pUVar2,aUStack_28);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x70C100 Offset: 0x70B500 VA: 0x18070C100
	public void SetSize(float sz)
	{
		// Ghidra: void FuserPickupObj__SetSize(FuserPickupObj_o *this, float sz, MethodInfo *method)
		UnityEngine_Transform_o *pUVar1;
		UnityEngine_Vector3_StaticFields *pUVar2;
		UnityEngine_TrailRenderer_o *pUVar3;
		code *pcVar4;
		float fVar5;
		UnityEngine_Vector3_o aUStack_28 [2];

		pUVar1 = this->Orb1;
		if (DAT_183441c9d == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441c9d = '\x01';
		}
		pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
		aUStack_28[0].x = (pUVar2->oneVector).x;
		aUStack_28[0].y = (pUVar2->oneVector).y;
		fVar5 = (float)aUStack_28[0]._0_8_;
		if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
			aUStack_28[0].y = SUB84(aUStack_28[0]._0_8_,4) * sz;
			aUStack_28[0].x = fVar5 * sz;
			aUStack_28[0].z = (pUVar2->oneVector).z * sz;
			UnityEngine_Transform__set_localScale(pUVar1,aUStack_28);
			pUVar1 = this->Orb2;
			if (DAT_183441c9d == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441c9d = '\x01';
			}
			pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
			aUStack_28[0].x = (pUVar2->oneVector).x;
			aUStack_28[0].y = (pUVar2->oneVector).y;
			fVar5 = (float)aUStack_28[0]._0_8_;
			if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
				aUStack_28[0].y = SUB84(aUStack_28[0]._0_8_,4) * sz;
				aUStack_28[0].x = fVar5 * sz;
				aUStack_28[0].z = (pUVar2->oneVector).z * sz;
				UnityEngine_Transform__set_localScale(pUVar1,aUStack_28);
				pUVar3 = this->Trail1;
				if (pUVar3 != (UnityEngine_TrailRenderer_o *)0x0) {
					UnityEngine_TrailRenderer__set_widthMultiplier(pUVar3,sz);
					pUVar3 = this->Trail2;
					if (pUVar3 != (UnityEngine_TrailRenderer_o *)0x0) {
						UnityEngine_TrailRenderer__set_widthMultiplier(pUVar3,sz);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x70C320 Offset: 0x70B720 VA: 0x18070C320
	public void SetTrailLife(float life)
	{
		// Ghidra: void FuserPickupObj__SetTrailLife(FuserPickupObj_o *this, float life, MethodInfo *method)
		UnityEngine_TrailRenderer_o *pUVar1;
		code *pcVar2;

		pUVar1 = this->Trail1;
		if (pUVar1 != (UnityEngine_TrailRenderer_o *)0x0) {
			UnityEngine_TrailRenderer__set_time(pUVar1,life);
			pUVar1 = this->Trail2;
			if (pUVar1 != (UnityEngine_TrailRenderer_o *)0x0) {
				UnityEngine_TrailRenderer__set_time(pUVar1,life);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x70BEE0 Offset: 0x70B2E0 VA: 0x18070BEE0
	public void PulseSize(float tgtSize, float len)
	{
		// Ghidra: void FuserPickupObj__PulseSize(FuserPickupObj_o *this, float tgtSize, float len, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834434bf == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834434bf = '\x01';
		}
		if (DAT_1834434c0 == '\0') {
			FUN_1802b54c0(&FuserPickupObj_<_PulseSize>d__18_TypeInfo);
			DAT_1834434c0 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(FuserPickupObj_<_PulseSize>d__18_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		*(float *)((longlong)&msg[2].klass + 4) = tgtSize;
		*(float *)&msg[2].klass = len;
		MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		return;
	}

	[IteratorStateMachine(typeof(FuserPickupObj.<_PulseSize>d__18))]
	// RVA: 0x70C4D0 Offset: 0x70B8D0 VA: 0x18070C4D0
	public IEnumerator<float> _PulseSize(float tgtSize, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * FuserPickupObj___PulseSize(FuserPickupObj_o *this, float tgtSize, float len, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834434c0 == '\0') {
			FUN_1802b54c0(&FuserPickupObj_<_PulseSize>d__18_TypeInfo);
			DAT_1834434c0 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(FuserPickupObj_<_PulseSize>d__18_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(float *)((longlong)&msg[2].klass + 4) = tgtSize;
		*(float *)&msg[2].klass = len;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x70BE10 Offset: 0x70B210 VA: 0x18070BE10
	public void PulseRadius(float tgtRadius, float len)
	{
		// Ghidra: void FuserPickupObj__PulseRadius(FuserPickupObj_o *this, float tgtRadius, float len, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834434c1 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834434c1 = '\x01';
		}
		if (DAT_1834434c2 == '\0') {
			FUN_1802b54c0(&FuserPickupObj_<_PulseRadius>d__20_TypeInfo);
			DAT_1834434c2 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(FuserPickupObj_<_PulseRadius>d__20_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		*(float *)((longlong)&msg[2].klass + 4) = tgtRadius;
		*(float *)&msg[2].klass = len;
		MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		return;
	}

	[IteratorStateMachine(typeof(FuserPickupObj.<_PulseRadius>d__20))]
	// RVA: 0x70C440 Offset: 0x70B840 VA: 0x18070C440
	public IEnumerator<float> _PulseRadius(float tgtRadius, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * FuserPickupObj___PulseRadius(FuserPickupObj_o *this, float tgtRadius, float len, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834434c2 == '\0') {
			FUN_1802b54c0(&FuserPickupObj_<_PulseRadius>d__20_TypeInfo);
			DAT_1834434c2 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(FuserPickupObj_<_PulseRadius>d__20_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(float *)((longlong)&msg[2].klass + 4) = tgtRadius;
		*(float *)&msg[2].klass = len;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x70BFB0 Offset: 0x70B3B0 VA: 0x18070BFB0
	public void PulseSpeed(float tgtSpeed, float len)
	{
		// Ghidra: void FuserPickupObj__PulseSpeed(FuserPickupObj_o *this, float tgtSpeed, float len, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834434c3 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834434c3 = '\x01';
		}
		if (DAT_1834434c4 == '\0') {
			FUN_1802b54c0(&FuserPickupObj_<_PulseSpeed>d__22_TypeInfo);
			DAT_1834434c4 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(FuserPickupObj_<_PulseSpeed>d__22_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		*(float *)((longlong)&msg[2].klass + 4) = tgtSpeed;
		*(float *)&msg[2].klass = len;
		MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		return;
	}

	[IteratorStateMachine(typeof(FuserPickupObj.<_PulseSpeed>d__22))]
	// RVA: 0x70C560 Offset: 0x70B960 VA: 0x18070C560
	public IEnumerator<float> _PulseSpeed(float tgtSpeed, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * FuserPickupObj___PulseSpeed(FuserPickupObj_o *this, float tgtSpeed, float len, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834434c4 == '\0') {
			FUN_1802b54c0(&FuserPickupObj_<_PulseSpeed>d__22_TypeInfo);
			DAT_1834434c4 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(FuserPickupObj_<_PulseSpeed>d__22_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(float *)((longlong)&msg[2].klass + 4) = tgtSpeed;
		*(float *)&msg[2].klass = len;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x70C660 Offset: 0x70BA60 VA: 0x18070C660
	public void .ctor()
	{
		// Ghidra: void FuserPickupObj___ctor(FuserPickupObj_o *this, MethodInfo *method)
		if (DAT_1834434c5 == '\0') {
			FUN_1802b54c0(&PickupObj_TypeInfo);
			DAT_1834434c5 = '\x01';
		}
		this->SpinSpeed = 1.0;
		this->SpinRadius = 0.2;
		PickupObj___ctor((PickupObj_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class FuserPickupObj.<_PulseRadius>d__20 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 286
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public FuserPickupObj <>4__this; // 0x18
	public float len; // 0x20
	public float tgtRadius; // 0x24
	private float <startTime>5__2; // 0x28
	private float <startRadius>5__3; // 0x2C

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

	// RVA: 0x70E6A0 Offset: 0x70DAA0 VA: 0x18070E6A0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool FuserPickupObj_<_PulseRadius>d__20__MoveNext(FuserPickupObj___PulseRadius_d__20_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		int iVar3;
		FuserPickupObj_o *__this_00;
		AnimCurveMgr_o *pAVar4;
		UnityEngine_AnimationCurve_o *__this_01;
		code *pcVar5;
		undefined uVar6;
		float fVar7;

		if (DAT_1834434c6 == '\0') {
			FUN_1802b54c0();
			DAT_1834434c6 = '\x01';
		}
		iVar3 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar3 == 0) {
			this->__1__state = -1;
			fVar7 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar7;
			if (__this_00 == (FuserPickupObj_o *)0x0) goto LAB_18070e7f3;
			this->_startRadius_5__3 = __this_00->SpinRadius;
		}
		else {
			if (iVar3 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar7 = UnityEngine_Time__get_time();
		if (fVar7 - this->_startTime_5__2 < this->len) {
			fVar7 = UnityEngine_Time__get_time();
			pAVar4 = AnimCurveMgr_TypeInfo->static_fields->I;
			if ((pAVar4 != (AnimCurveMgr_o *)0x0) && (__this_01 = pAVar4->CrvApproxSin, __this_01 != (UnityEngine_AnimationCurve_o *)0x0)) {
				fVar1 = this->_startRadius_5__3;
				fVar2 = this->tgtRadius;
				fVar7 = UnityEngine_AnimationCurve__Evaluate(__this_01,(fVar7 - this->_startTime_5__2) / this->len);
				if (fVar7 < 0.0) {
					fVar7 = 0.0;
				}
				else if (1.0 < fVar7) {
					fVar7 = 1.0;
				}
				if (__this_00 != (FuserPickupObj_o *)0x0) {
					FuserPickupObj__SetSpinRadius(__this_00,(fVar2 - fVar1) * fVar7 + fVar1);
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
		else if (__this_00 != (FuserPickupObj_o *)0x0) {
			FuserPickupObj__SetSpinRadius(__this_00,this->_startRadius_5__3);
			return false;
		}
	LAB_18070e7f3:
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
	// RVA: 0x70E800 Offset: 0x70DC00 VA: 0x18070E800 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void FuserPickupObj_<_PulseRadius>d__20__System_Collections_IEnumerator_Reset(FuserPickupObj___PulseRadius_d__20_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_FuserPickupObj_<_PulseRadius>d__20_System_Collections_IEnumerator_Reset__);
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
private sealed class FuserPickupObj.<_PulseSize>d__18 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 287
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public FuserPickupObj <>4__this; // 0x18
	public float len; // 0x20
	public float tgtSize; // 0x24
	private float <startTime>5__2; // 0x28
	private float <startSize>5__3; // 0x2C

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

	// RVA: 0x70E840 Offset: 0x70DC40 VA: 0x18070E840 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool FuserPickupObj_<_PulseSize>d__18__MoveNext(FuserPickupObj___PulseSize_d__18_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		int iVar3;
		FuserPickupObj_o *__this_00;
		UnityEngine_Transform_o *__this_01;
		AnimCurveMgr_o *pAVar4;
		UnityEngine_AnimationCurve_o *__this_02;
		code *pcVar5;
		undefined uVar6;
		UnityEngine_Vector3_o *pUVar7;
		float fVar8;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_1834434c7 == '\0') {
			FUN_1802b54c0();
			DAT_1834434c7 = '\x01';
		}
		iVar3 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar3 == 0) {
			this->__1__state = -1;
			fVar8 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar8;
			if ((__this_00 == (FuserPickupObj_o *)0x0) || (__this_01 = __this_00->Orb1, __this_01 == (UnityEngine_Transform_o *)0x0)) goto LAB_18070e9ac;
			pUVar7 = UnityEngine_Transform__get_localScale(aUStack_38,__this_01);
			this->_startSize_5__3 = pUVar7->x;
		}
		else {
			if (iVar3 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar8 = UnityEngine_Time__get_time();
		if (fVar8 - this->_startTime_5__2 < this->len) {
			fVar8 = UnityEngine_Time__get_time();
			pAVar4 = AnimCurveMgr_TypeInfo->static_fields->I;
			if ((pAVar4 != (AnimCurveMgr_o *)0x0) && (__this_02 = pAVar4->CrvApproxSin, __this_02 != (UnityEngine_AnimationCurve_o *)0x0)) {
				fVar1 = this->_startSize_5__3;
				fVar2 = this->tgtSize;
				fVar8 = UnityEngine_AnimationCurve__Evaluate(__this_02,(fVar8 - this->_startTime_5__2) / this->len);
				if (fVar8 < 0.0) {
					fVar8 = 0.0;
				}
				else if (1.0 < fVar8) {
					fVar8 = 1.0;
				}
				if (__this_00 != (FuserPickupObj_o *)0x0) {
					FuserPickupObj__SetSize(__this_00,(fVar2 - fVar1) * fVar8 + fVar1);
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
		else if (__this_00 != (FuserPickupObj_o *)0x0) {
			FuserPickupObj__SetSize(__this_00,this->_startSize_5__3);
			return false;
		}
	LAB_18070e9ac:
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
	// RVA: 0x70E9C0 Offset: 0x70DDC0 VA: 0x18070E9C0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void FuserPickupObj_<_PulseSize>d__18__System_Collections_IEnumerator_Reset(FuserPickupObj___PulseSize_d__18_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_FuserPickupObj_<_PulseSize>d__18_System_Collections_IEnumerator_Reset__);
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
private sealed class FuserPickupObj.<_PulseSpeed>d__22 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 288
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public FuserPickupObj <>4__this; // 0x18
	public float len; // 0x20
	public float tgtSpeed; // 0x24
	private float <startTime>5__2; // 0x28
	private float <startSpeed>5__3; // 0x2C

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

	// RVA: 0x70EA00 Offset: 0x70DE00 VA: 0x18070EA00 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool FuserPickupObj_<_PulseSpeed>d__22__MoveNext(FuserPickupObj___PulseSpeed_d__22_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		int iVar3;
		FuserPickupObj_o *pFVar4;
		AnimCurveMgr_o *pAVar5;
		UnityEngine_AnimationCurve_o *__this_00;
		code *pcVar6;
		undefined uVar7;
		float fVar8;

		if (DAT_1834434c8 == '\0') {
			FUN_1802b54c0();
			DAT_1834434c8 = '\x01';
		}
		iVar3 = this->__1__state;
		pFVar4 = this->__4__this;
		if (iVar3 == 0) {
			this->__1__state = -1;
			fVar8 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar8;
			if (pFVar4 == (FuserPickupObj_o *)0x0) goto LAB_18070eb46;
			this->_startSpeed_5__3 = pFVar4->SpinSpeed;
		}
		else {
			if (iVar3 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar8 = UnityEngine_Time__get_time();
		if (fVar8 - this->_startTime_5__2 < this->len) {
			fVar8 = UnityEngine_Time__get_time();
			pAVar5 = AnimCurveMgr_TypeInfo->static_fields->I;
			if ((pAVar5 != (AnimCurveMgr_o *)0x0) && (__this_00 = pAVar5->CrvApproxSin, __this_00 != (UnityEngine_AnimationCurve_o *)0x0)) {
				fVar1 = this->_startSpeed_5__3;
				fVar2 = this->tgtSpeed;
				fVar8 = UnityEngine_AnimationCurve__Evaluate(__this_00,(fVar8 - this->_startTime_5__2) / this->len);
				if (fVar8 < 0.0) {
					fVar8 = 0.0;
				}
				else if (1.0 < fVar8) {
					fVar8 = 1.0;
				}
				if (pFVar4 != (FuserPickupObj_o *)0x0) {
					pFVar4->SpinSpeed = (fVar2 - fVar1) * fVar8 + fVar1;
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
		else if (pFVar4 != (FuserPickupObj_o *)0x0) {
			pFVar4->SpinSpeed = this->_startSpeed_5__3;
			return false;
		}
	LAB_18070eb46:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		uVar7 = (*pcVar6)();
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
	// RVA: 0x70EB50 Offset: 0x70DF50 VA: 0x18070EB50 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void FuserPickupObj_<_PulseSpeed>d__22__System_Collections_IEnumerator_Reset(FuserPickupObj___PulseSpeed_d__22_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_FuserPickupObj_<_PulseSpeed>d__22_System_Collections_IEnumerator_Reset__);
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
private sealed class FuserPickupObj.<_RunFloaty>d__13 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 289
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public FuserPickupObj <>4__this; // 0x18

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

	// RVA: 0x70F760 Offset: 0x70EB60 VA: 0x18070F760 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool FuserPickupObj_<_RunFloaty>d__13__MoveNext(FuserPickupObj___RunFloaty_d__13_o *this, MethodInfo *method)
		int iVar1;
		FuserPickupObj_o *__this_00;
		PickupInst_o *pPVar2;
		code *pcVar3;
		undefined uVar4;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Vector3_o UStack_18;

		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if ((iVar1 != 0) && (iVar1 != 1)) {
			return false;
		}
		this->__1__state = -1;
		if (__this_00 != (FuserPickupObj_o *)0x0) {
			__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			pPVar2 = __this_00->super.Inst;
			if ((pPVar2 != (PickupInst_o *)0x0) && (__this_01 != (UnityEngine_Transform_o *)0x0)) {
				UStack_18.x = pPVar2->Pos.x;
				UStack_18.y = pPVar2->Pos.y;
				UStack_18.z = pPVar2->Pos.z;
				UnityEngine_Transform__set_position(__this_01,&UStack_18);
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar4 = (*pcVar3)();
		return (bool)uVar4;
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
	// RVA: 0x70F7F0 Offset: 0x70EBF0 VA: 0x18070F7F0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void FuserPickupObj_<_RunFloaty>d__13__System_Collections_IEnumerator_Reset(FuserPickupObj___RunFloaty_d__13_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_FuserPickupObj_<_RunFloaty>d__13_System_Collections_IEnumerator_Reset__);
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
