// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: TimeMgr（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class TimeMgr : SerializedMonoBehaviour // TypeDefIndex: 489
{
	// Fields
	public static TimeMgr I; // 0x0
	private float _timeDebt; // 0x60
	private float _gameTime; // 0x64
	private float _gameDeltaTime; // 0x68
	private float _physicsTime; // 0x6C
	private float _defaultFixedDeltaTime; // 0x70
	private float _gameFixedDeltaTime; // 0x74
	private float _gameSpeed; // 0x78
	public List<Action> FixedUpdaters; // 0x80
	public DelegateUtl.NoArgsEvent OnGameSpeedChanged; // 0x88
	private const int kMaxFixedFPS = 60;
	private const bool kAllowFastFixedDeltaTime = False;

	// Methods

	// RVA: 0x3EEE40 Offset: 0x3EE240 VA: 0x1803EEE40
	private void Awake()
	{
		// Ghidra: void TimeMgr__Awake(TimeMgr_o *this, MethodInfo *method)
		int iVar1;
		code *pcVar2;
		int32_t iVar3;
		System_Action_o *pSVar4;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		float fVar7;
		float fVar8;
		float fVar9;

		if (DAT_183441e3b == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Physics_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Method_TimeMgr_MyUpdate__);
			FUN_1802b54c0(&Method_TimeMgr_OnFPSChanged__);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441e3b = '\x01';
		}
		TimeMgr_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(TimeMgr_TypeInfo->static_fields,this);
		pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
		System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_TimeMgr_MyUpdate__);
		MECUtl__RunEmulateUpdate(pSVar4,(UnityEngine_MonoBehaviour_o *)this,0);
		UnityEngine_Physics2D__set_simulationMode(2);
		UnityEngine_Physics__set_simulationMode(2);
		if (DAT_183441e3d == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183441e3d = '\x01';
		}
		iVar1 = PlayerPrefsMgr_TypeInfo->static_fields->sTgtFPS;
		if (0x3c < iVar1) {
			iVar1 = 0x3c;
		}
		UnityEngine_Time__set_fixedDeltaTime(1.0 / (float)iVar1);
		pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnFPSChanged;
		pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_TimeMgr_OnFPSChanged__);
		pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar4);
		if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnFPSChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar6 = pDVar5;
			}
			if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			PlayerPrefsMgr_TypeInfo->static_fields->OnFPSChanged = pDVar6;
			pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar6 = pDVar5;
			}
			if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		thunk_FUN_180331db0();
		fVar7 = UnityEngine_Time__get_time();
		this->_gameTime = fVar7;
		iVar3 = SceneMgr__GetCurScene();
		if (iVar3 == 3) {
			fVar8 = 0.0;
			fVar7 = PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed;
			this->_gameSpeed = fVar7;
			if (0.0 < fVar7) {
				fVar8 = UnityEngine_Time__get_fixedDeltaTime();
				fVar9 = 1.0;
				if (fVar7 <= 1.0) {
					fVar9 = fVar7;
				}
				fVar8 = fVar8 * fVar9;
			}
			this->_defaultFixedDeltaTime = fVar8;
		}
		else {
			this->_gameSpeed = 1.0;
			fVar7 = UnityEngine_Time__get_fixedDeltaTime();
			this->_defaultFixedDeltaTime = fVar7;
		}
		if (this->OnGameSpeedChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
			pDVar5 = this->OnGameSpeedChanged;
			(*(code *)pDVar5->super.super.invoke_impl)(pDVar5->super.super.method_code,pDVar5->super.super.method);
		}
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void Start()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x3EF370 Offset: 0x3EE770 VA: 0x1803EF370
	private void OnDestroy()
	{
		// Ghidra: void TimeMgr__OnDestroy(TimeMgr_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		uint uVar7;

		if (DAT_183441e3c == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Method_TimeMgr_OnFPSChanged__);
			DAT_183441e3c = '\x01';
		}
		pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnFPSChanged;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_TimeMgr_OnFPSChanged__);
		pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00);
		if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnFPSChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar6 = pDVar5;
			}
			if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			PlayerPrefsMgr_TypeInfo->static_fields->OnFPSChanged = pDVar6;
			pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar6 = pDVar5;
			}
			if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
		}
		if (_DAT_183459b48 != 0) {
			uVar7 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnFPSChanged >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x3EF4C0 Offset: 0x3EE8C0 VA: 0x1803EF4C0
	private void OnFPSChanged()
	{
		// Ghidra: void TimeMgr__OnFPSChanged(TimeMgr_o *this, MethodInfo *method)
		int iVar1;

		if (DAT_183441e3d == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183441e3d = '\x01';
		}
		iVar1 = PlayerPrefsMgr_TypeInfo->static_fields->sTgtFPS;
		if (0x3c < iVar1) {
			iVar1 = 0x3c;
		}
		UnityEngine_Time__set_fixedDeltaTime(1.0 / (float)iVar1);
		return;
	}

	// RVA: 0x3EF210 Offset: 0x3EE610 VA: 0x1803EF210
	private void MyUpdate()
	{
		// Ghidra: void TimeMgr__MyUpdate(TimeMgr_o *this, MethodInfo *method)
		uint uVar1;
		ulonglong uVar2;
		float fVar3;
		float fVar4;
		double dVar5;
		float fVar6;

		if (this->_gameSpeed <= 0.0) {
			this->_gameDeltaTime = 0.0;
			return;
		}
		fVar3 = UnityEngine_Time__get_deltaTime();
		fVar4 = this->_defaultFixedDeltaTime;
		fVar3 = fVar3 * this->_gameSpeed;
		this->_gameDeltaTime = fVar3;
		fVar6 = fVar3 + this->_timeDebt;
		this->_gameTime = fVar3 + this->_gameTime;
		this->_timeDebt = fVar6;
		if (fVar6 < fVar4) {
			TimeMgr__RunFixedUpdate(this,fVar3);
			this->_timeDebt = this->_timeDebt - this->_gameFixedDeltaTime;
		}
		else {
			if (DAT_183441c97 == '\0') {
				FUN_1802b54c0(&System_Math_TypeInfo);
				DAT_183441c97 = '\x01';
			}
			dVar5 = (double)FUN_18034a680((double)(fVar6 / fVar4));
			fVar4 = this->_timeDebt;
			uVar1 = (uint)dVar5;
			if ((int)uVar1 < 4) {
				fVar3 = (float)uVar1;
				if ((int)uVar1 < 1) goto LAB_1803ef347;
			}
			else {
				uVar1 = 3;
				fVar3 = 3.0;
			}
			uVar2 = (ulonglong)uVar1;
			do {
				TimeMgr__RunFixedUpdate(this,fVar4 / fVar3);
				this->_timeDebt = this->_timeDebt - this->_gameFixedDeltaTime;
				uVar2 = uVar2 - 1;
			} while (uVar2 != 0);
		}
	LAB_1803ef347:
		fVar4 = this->_timeDebt;
		if (fVar4 <= 0.0) {
			fVar4 = 0.0;
		}
		this->_timeDebt = fVar4;
		return;
	}

	// RVA: 0x3EF540 Offset: 0x3EE940 VA: 0x1803EF540
	private void RunFixedUpdate(float fixedDeltaTime)
	{
		// Ghidra: void TimeMgr__RunFixedUpdate(TimeMgr_o *this, float fixedDeltaTime, MethodInfo *method)
		float fVar1;
		System_Collections_Generic_List_Action__o *pSVar2;
		code *pcVar3;
		int64_t iVar4;
		int index;

		if (DAT_183441e3e == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Action>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Action>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Physics_TypeInfo);
			DAT_183441e3e = '\x01';
		}
		pSVar2 = this->FixedUpdaters;
		index = 0;
		this->_gameFixedDeltaTime = fixedDeltaTime;
		while (pSVar2 != (System_Collections_Generic_List_Action__o *)0x0) {
			if (pSVar2->_size <= index) {
				fVar1 = this->_gameFixedDeltaTime;
				UnityEngine_Physics2D__Simulate(fVar1);
				fVar1 = this->_gameFixedDeltaTime;
				UnityEngine_Physics__Simulate(fVar1);
				this->_physicsTime = this->_gameFixedDeltaTime + this->_physicsTime;
				return;
			}
			pSVar2 = this->FixedUpdaters;
			if ((pSVar2 == (System_Collections_Generic_List_Action__o *)0x0) || (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Action>_get_Item__), iVar4 == 0)) break;
			(**(code **)(iVar4 + 0x18))(*(undefined8 *)(iVar4 + 0x40));
			index = index + 1;
			pSVar2 = this->FixedUpdaters;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x3EF670 Offset: 0x3EEA70 VA: 0x1803EF670
	public void SetGameSpeed(float speed)
	{
		// Ghidra: void TimeMgr__SetGameSpeed(TimeMgr_o *this, float speed, MethodInfo *method)
		DelegateUtl_NoArgsEvent_o *pDVar1;
		float fVar2;
		float fVar3;

		fVar2 = 0.0;
		this->_gameSpeed = speed;
		if (0.0 < speed) {
			fVar2 = UnityEngine_Time__get_fixedDeltaTime();
			fVar3 = 1.0;
			if (speed <= 1.0) {
				fVar3 = speed;
			}
			fVar2 = fVar2 * fVar3;
		}
		this->_defaultFixedDeltaTime = fVar2;
		if (this->OnGameSpeedChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
			pDVar1 = this->OnGameSpeedChanged;
			(*(code *)pDVar1->super.super.invoke_impl)(pDVar1->super.super.method_code,pDVar1->super.super.method);
		}
		return;
	}

	// RVA: 0x3EF1B0 Offset: 0x3EE5B0 VA: 0x1803EF1B0
	public float GetGameSpeed()
	{
		// Ghidra: float TimeMgr__GetGameSpeed__ICF2(TimeMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_gameSpeed;
	}

	// RVA: 0x3EF200 Offset: 0x3EE600 VA: 0x1803EF200
	public float GetTime()
	{
		// Ghidra: float TimeMgr__GetTime__ICF4(TimeMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_gameTime;
	}

	// RVA: 0x3EF190 Offset: 0x3EE590 VA: 0x1803EF190
	public float GetDeltaTime()
	{
		// Ghidra: float TimeMgr__GetDeltaTime__ICF4(TimeMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_gameDeltaTime;
	}

	// RVA: 0x3EF1E0 Offset: 0x3EE5E0 VA: 0x1803EF1E0
	public float GetPhysicsTime()
	{
		// Ghidra: float TimeMgr__GetPhysicsTime__ICF3(TimeMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_physicsTime;
	}

	// RVA: 0x3EF1A0 Offset: 0x3EE5A0 VA: 0x1803EF1A0
	public float GetFixedDeltaTime()
	{
		// Ghidra: float TimeMgr__GetFixedDeltaTime(TimeMgr_o *this, MethodInfo *method)
		return this->_gameFixedDeltaTime;
	}

	// RVA: 0x3EF1C0 Offset: 0x3EE5C0 VA: 0x1803EF1C0
	public float GetPct(float startTime, float len)
	{
		// Ghidra: float TimeMgr__GetPct(TimeMgr_o *this, float startTime, float len, MethodInfo *method)
		return (this->_gameTime - startTime) / len;
	}

	// RVA: 0x3EF1F0 Offset: 0x3EE5F0 VA: 0x1803EF1F0
	public float GetTimeSince(float startTime)
	{
		// Ghidra: float TimeMgr__GetTimeSince(TimeMgr_o *this, float startTime, MethodInfo *method)
		return this->_gameTime - startTime;
	}

	// RVA: 0x3EF1D0 Offset: 0x3EE5D0 VA: 0x1803EF1D0
	public float GetPhysPct(float startTime, float len)
	{
		// Ghidra: float TimeMgr__GetPhysPct(TimeMgr_o *this, float startTime, float len, MethodInfo *method)
		return (this->_physicsTime - startTime) / len;
	}

	// RVA: 0x3EF6E0 Offset: 0x3EEAE0 VA: 0x1803EF6E0
	public float WaitForGameSeconds(float secs)
	{
		// Ghidra: float TimeMgr__WaitForGameSeconds(TimeMgr_o *this, float secs, MethodInfo *method)
		Il2CppObject *msg;
		float fVar1;

		if (DAT_183441e3f == '\0') {
			FUN_1802b54c0(&TimeMgr_<_WaitForGameSeconds>d__28_TypeInfo);
			DAT_183441e3f = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(TimeMgr_<_WaitForGameSeconds>d__28_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		*(float *)&msg[2].klass = secs;
		fVar1 = MECUtl__WaitUntilDone((System_Collections_Generic_IEnumerator_float__o *)msg,0);
		return fVar1;
	}

	[IteratorStateMachine(typeof(TimeMgr.<_WaitForGameSeconds>d__28))]
	// RVA: 0x3EF7F0 Offset: 0x3EEBF0 VA: 0x1803EF7F0
	public IEnumerator<float> _WaitForGameSeconds(float secs)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * TimeMgr___WaitForGameSeconds(TimeMgr_o *this, float secs, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441e3f == '\0') {
			FUN_1802b54c0(&TimeMgr_<_WaitForGameSeconds>d__28_TypeInfo);
			DAT_183441e3f = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(TimeMgr_<_WaitForGameSeconds>d__28_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(float *)&msg[2].klass = secs;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(TimeMgr.<WaitForPhysicsSeconds>d__29))]
	// RVA: 0x3EF770 Offset: 0x3EEB70 VA: 0x1803EF770
	public IEnumerator<float> WaitForPhysicsSeconds(float secs)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * TimeMgr__WaitForPhysicsSeconds(TimeMgr_o *this, float secs, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441e40 == '\0') {
			FUN_1802b54c0(&TimeMgr_<WaitForPhysicsSeconds>d__29_TypeInfo);
			DAT_183441e40 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(TimeMgr_<WaitForPhysicsSeconds>d__29_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(float *)&msg[2].klass = secs;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3EF870 Offset: 0x3EEC70 VA: 0x1803EF870
	public void .ctor()
	{
		// Ghidra: void TimeMgr___ctor(TimeMgr_o *this, MethodInfo *method)
		System_Collections_Generic_List_Action__o *__this_00;

		if (DAT_183441e41 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Action>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Action>_TypeInfo);
			DAT_183441e41 = '\x01';
		}
		this->_gameSpeed = 1.0;
		__this_00 = (System_Collections_Generic_List_Action__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Action>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Action>__ctor__);
		this->FixedUpdaters = __this_00;
		thunk_FUN_180331db0(&this->FixedUpdaters);
		FXMgr___ctor__ICF313((FXMgr_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class TimeMgr.<WaitForPhysicsSeconds>d__29 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 487
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public TimeMgr <>4__this; // 0x18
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

	// RVA: 0x3F2110 Offset: 0x3F1510 VA: 0x1803F2110 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool TimeMgr_<WaitForPhysicsSeconds>d__29__MoveNext(TimeMgr__WaitForPhysicsSeconds_d__29_o *this, MethodInfo *method)
		int iVar1;
		TimeMgr_o *pTVar2;
		code *pcVar3;
		undefined uVar4;

		iVar1 = this->__1__state;
		pTVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (pTVar2 == (TimeMgr_o *)0x0) {
	LAB_1803f216e:
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				uVar4 = (*pcVar3)();
				return (bool)uVar4;
			}
			this->_startTime_5__2 = pTVar2->_physicsTime;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
			if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_1803f216e;
		}
		if (this->secs <= pTVar2->_physicsTime - this->_startTime_5__2) {
			return false;
		}
		this->__1__state = 1;
		this->__2__current = 0.0;
		return true;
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
	// RVA: 0x3F2180 Offset: 0x3F1580 VA: 0x1803F2180 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void TimeMgr_<WaitForPhysicsSeconds>d__29__System_Collections_IEnumerator_Reset(TimeMgr__WaitForPhysicsSeconds_d__29_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_TimeMgr_<WaitForPhysicsSeconds>d__29_System_Collections_IEnumerator_Reset__);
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
private sealed class TimeMgr.<_WaitForGameSeconds>d__28 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 488
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public TimeMgr <>4__this; // 0x18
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

	// RVA: 0x3F3AC0 Offset: 0x3F2EC0 VA: 0x1803F3AC0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool TimeMgr_<_WaitForGameSeconds>d__28__MoveNext(TimeMgr___WaitForGameSeconds_d__28_o *this, MethodInfo *method)
		int iVar1;
		TimeMgr_o *pTVar2;
		code *pcVar3;
		undefined uVar4;

		iVar1 = this->__1__state;
		pTVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (pTVar2 == (TimeMgr_o *)0x0) {
	LAB_1803f3b1e:
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				uVar4 = (*pcVar3)();
				return (bool)uVar4;
			}
			this->_startTime_5__2 = pTVar2->_gameTime;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
			if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_1803f3b1e;
		}
		if (this->secs <= pTVar2->_gameTime - this->_startTime_5__2) {
			return false;
		}
		this->__1__state = 1;
		this->__2__current = 0.0;
		return true;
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
	// RVA: 0x3F3B30 Offset: 0x3F2F30 VA: 0x1803F3B30 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void TimeMgr_<_WaitForGameSeconds>d__28__System_Collections_IEnumerator_Reset(TimeMgr___WaitForGameSeconds_d__28_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_TimeMgr_<_WaitForGameSeconds>d__28_System_Collections_IEnumerator_Reset__);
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
