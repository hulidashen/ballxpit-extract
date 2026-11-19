// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GoldMineAnimation（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GoldMineAnimation : BuildingAnimObj // TypeDefIndex: 1287
{
	// Fields
	public float rotationSpeed; // 0x28
	public float waitTime; // 0x2C
	private float fromAngle; // 0x30
	private float toAngle; // 0x34
	private bool isWaiting; // 0x38
	private float lerpT; // 0x3C
	private CoroutineHandle _curAnim; // 0x40

	// Methods

	// RVA: 0x5BE960 Offset: 0x5BDD60 VA: 0x1805BE960 Slot: 4
	public override void Init()
	{
		// Ghidra: void GoldMineAnimation__Init(GoldMineAnimation_o *this, MethodInfo *method)
		float fVar1;

		BuildingAnimObj__Init__ICF3((BuildingAnimObj_o *)this);
		fVar1 = UnityEngine_Random__Range(3.0,5.0);
		this->waitTime = fVar1;
		return;
	}

	// RVA: 0x5BE9A0 Offset: 0x5BDDA0 VA: 0x1805BE9A0 Slot: 5
	public override void SetActive(bool isActive)
	{
		// Ghidra: void GoldMineAnimation__SetActive(GoldMineAnimation_o *this, bool isActive, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;

		if (DAT_183442a8e == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442a8e = '\x01';
		}
		BuildingAnimObj__SetActive((BuildingAnimObj_o *)this,isActive);
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		if (this->isWaiting != false) {
			if (DAT_183442a90 == '\0') {
				FUN_1802b54c0(&GoldMineAnimation_<_WaitAndSwap>d__10_TypeInfo);
				DAT_183442a90 = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(GoldMineAnimation_<_WaitAndSwap>d__10_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[1].monitor = this;
			thunk_FUN_180331db0(&msg[1].monitor);
			MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
			this->_curAnim._id = (int32_t)MVar1._id;
		}
		return;
	}

	// RVA: 0x5BEA80 Offset: 0x5BDE80 VA: 0x1805BEA80
	private void Update()
	{
		// Ghidra: void GoldMineAnimation__Update(GoldMineAnimation_o *this, MethodInfo *method)
		code *pcVar1;
		MEC_CoroutineHandle_o MVar2;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Transform_o *pUVar3;
		UnityEngine_Vector3_o *pUVar4;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		float fVar5;
		float fVar6;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_183442a8f == '\0') {
			FUN_1802b54c0();
			DAT_183442a8f = '\x01';
		}
		if ((this->isWaiting == false) && (this->super._isActive != false)) {
			fVar6 = this->lerpT;
			fVar5 = UnityEngine_Time__get_deltaTime();
			fVar6 = (this->rotationSpeed / (float)((uint)(this->toAngle - this->fromAngle) & 0x7fffffff)) * fVar5 + fVar6;
			this->lerpT = fVar6;
			fVar6 = UnityEngine_Mathf__LerpAngle(this->fromAngle,this->toAngle,fVar6);
			__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
				pUVar4 = UnityEngine_Transform__get_localEulerAngles(aUStack_38,pUVar3);
				fVar5 = pUVar4->x;
				pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
					pUVar4 = UnityEngine_Transform__get_localEulerAngles(aUStack_38,pUVar3);
					if (__this_00 != (UnityEngine_Transform_o *)0x0) {
						aUStack_38[0].y = pUVar4->y;
						aUStack_38[0].x = fVar5;
						aUStack_38[0].z = fVar6;
						UnityEngine_Transform__set_localEulerAngles(__this_00,aUStack_38);
						if (this->lerpT < 1.0) {
							return;
						}
						coroutine = GoldMineAnimation___WaitAndSwap(this);
						MVar2 = MEC_Timing__RunCoroutine(coroutine);
						this->_curAnim._id = (int32_t)MVar2._id;
						return;
					}
				}
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		return;
	}

	[IteratorStateMachine(typeof(GoldMineAnimation.<_WaitAndSwap>d__10))]
	// RVA: 0x5BEBF0 Offset: 0x5BDFF0 VA: 0x1805BEBF0
	private IEnumerator<float> _WaitAndSwap()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GoldMineAnimation___WaitAndSwap(GoldMineAnimation_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442a90 == '\0') {
			FUN_1802b54c0(&GoldMineAnimation_<_WaitAndSwap>d__10_TypeInfo);
			DAT_183442a90 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GoldMineAnimation_<_WaitAndSwap>d__10_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x5BEC60 Offset: 0x5BE060 VA: 0x1805BEC60
	public void .ctor()
	{
		// Ghidra: void GoldMineAnimation___ctor(GoldMineAnimation_o *this, MethodInfo *method)
		this->rotationSpeed = 30.0;
		this->waitTime = 1.0;
		this->toAngle = -100.0;
		FXMgr___ctor__ICF313((FXMgr_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GoldMineAnimation.<_WaitAndSwap>d__10 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1286
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GoldMineAnimation <>4__this; // 0x18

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

	// RVA: 0x5CA930 Offset: 0x5C9D30 VA: 0x1805CA930 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GoldMineAnimation_<_WaitAndSwap>d__10__MoveNext(GoldMineAnimation___WaitAndSwap_d__10_o *this, MethodInfo *method)
		int iVar1;
		GoldMineAnimation_o *pGVar2;
		code *pcVar3;
		undefined uVar4;
		float fVar5;

		if (DAT_183442a91 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442a91 = '\x01';
		}
		iVar1 = this->__1__state;
		pGVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (pGVar2 != (GoldMineAnimation_o *)0x0) {
				pGVar2->isWaiting = true;
				fVar5 = UnityEngine_Random__Range(3.0,5.0);
				pGVar2->waitTime = fVar5;
				fVar5 = MEC_Timing__WaitForSeconds(fVar5);
				this->__2__current = fVar5;
				this->__1__state = 1;
				return true;
			}
	LAB_1805caa13:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			uVar4 = (*pcVar3)();
			return (bool)uVar4;
		}
		if (iVar1 == 1) {
			this->__1__state = -1;
			if (pGVar2 == (GoldMineAnimation_o *)0x0) goto LAB_1805caa13;
			fVar5 = pGVar2->toAngle;
			pGVar2->toAngle = pGVar2->fromAngle;
			pGVar2->fromAngle = fVar5;
			pGVar2->lerpT = 0.0;
			pGVar2->isWaiting = false;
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
	// RVA: 0x5CAA20 Offset: 0x5C9E20 VA: 0x1805CAA20 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GoldMineAnimation_<_WaitAndSwap>d__10__System_Collections_IEnumerator_Reset(GoldMineAnimation___WaitAndSwap_d__10_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GoldMineAnimation_<_WaitAndSwap>d__10_System_Collections_IEnumerator_Reset__);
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
