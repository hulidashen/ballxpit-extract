// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BaseScaffoldPiece（另含 3 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BaseScaffoldPiece : MonoBehaviour // TypeDefIndex: 38
{
	// Fields
	public MeshRenderer Rend; // 0x20
	public MeshFilter Filt; // 0x28
	private CoroutineHandle _curAnim; // 0x30

	// Methods

	// RVA: 0x3A49A0 Offset: 0x3A3DA0 VA: 0x1803A49A0
	private void OnValidate()
	{
		// Ghidra: void BaseScaffoldPiece__OnValidate(BaseScaffoldPiece_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		UnityEngine_MeshRenderer_o *pUVar4;
		UnityEngine_MeshFilter_o *pUVar5;
		uint uVar6;

		if (DAT_183441c90 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MeshFilter>__);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
			DAT_183441c90 = '\x01';
		}
		pUVar4 = (UnityEngine_MeshRenderer_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
		this->Rend = pUVar4;
		thunk_FUN_180331db0(&this->Rend,pUVar4);
		pUVar5 = (UnityEngine_MeshFilter_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<MeshFilter>__);
		this->Filt = pUVar5;
		if (_DAT_183459b48 != 0) {
			uVar6 = (uint)((ulonglong)&this->Filt >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x3A4910 Offset: 0x3A3D10 VA: 0x1803A4910
	public void Init()
	{
		// Ghidra: void BaseScaffoldPiece__Init(BaseScaffoldPiece_o *this, MethodInfo *method)
		UnityEngine_Vector3_StaticFields *pUVar1;
		code *pcVar2;
		UnityEngine_GameObject_o *__this_00;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Vector3_o UStack_18;

		__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(__this_00,true);
			__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (DAT_183441c9d == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441c9d = '\x01';
			}
			pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
			if (__this_01 != (UnityEngine_Transform_o *)0x0) {
				UStack_18.x = (pUVar1->oneVector).x;
				UStack_18.y = (pUVar1->oneVector).y;
				UStack_18.z = (pUVar1->oneVector).z;
				UnityEngine_Transform__set_localScale(__this_01,&UStack_18);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x3A46C0 Offset: 0x3A3AC0 VA: 0x1803A46C0
	public void AnimateEntry()
	{
		// Ghidra: void BaseScaffoldPiece__AnimateEntry(BaseScaffoldPiece_o *this, MethodInfo *method)
		code *pcVar1;
		MEC_CoroutineHandle_o MVar2;
		Joint2D_o *__this_00;

		if (DAT_183441c91 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441c91 = '\x01';
		}
		MVar2._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(MVar2);
		if (DAT_183441c92 == '\0') {
			FUN_1802b54c0(&BaseScaffoldPiece_<_AnimateEntry>d__6_TypeInfo);
			DAT_183441c92 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BaseScaffoldPiece_<_AnimateEntry>d__6_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject);
			MVar2 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_00);
			this->_curAnim._id = (int32_t)MVar2._id;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(BaseScaffoldPiece.<_AnimateEntry>d__6))]
	// RVA: 0x3A4A20 Offset: 0x3A3E20 VA: 0x1803A4A20
	private IEnumerator<float> _AnimateEntry()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseScaffoldPiece___AnimateEntry(BaseScaffoldPiece_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_183441c92 == '\0') {
			FUN_1802b54c0(&BaseScaffoldPiece_<_AnimateEntry>d__6_TypeInfo);
			DAT_183441c92 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BaseScaffoldPiece_<_AnimateEntry>d__6_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x3A4780 Offset: 0x3A3B80 VA: 0x1803A4780
	public void AnimateExit()
	{
		// Ghidra: void BaseScaffoldPiece__AnimateExit(BaseScaffoldPiece_o *this, MethodInfo *method)
		code *pcVar1;
		MEC_CoroutineHandle_o MVar2;
		Joint2D_o *__this_00;

		if (DAT_183441c93 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441c93 = '\x01';
		}
		MVar2._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(MVar2);
		if (DAT_183441c94 == '\0') {
			FUN_1802b54c0(&BaseScaffoldPiece_<_AnimateExit>d__8_TypeInfo);
			DAT_183441c94 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BaseScaffoldPiece_<_AnimateExit>d__8_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject);
			MVar2 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_00);
			this->_curAnim._id = (int32_t)MVar2._id;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(BaseScaffoldPiece.<_AnimateExit>d__8))]
	// RVA: 0x3A4A90 Offset: 0x3A3E90 VA: 0x1803A4A90
	private IEnumerator<float> _AnimateExit()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseScaffoldPiece___AnimateExit(BaseScaffoldPiece_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_183441c94 == '\0') {
			FUN_1802b54c0(&BaseScaffoldPiece_<_AnimateExit>d__8_TypeInfo);
			DAT_183441c94 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BaseScaffoldPiece_<_AnimateExit>d__8_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x3A4840 Offset: 0x3A3C40 VA: 0x1803A4840
	public void AnimatePop(float len)
	{
		// Ghidra: void BaseScaffoldPiece__AnimatePop(BaseScaffoldPiece_o *this, float len, MethodInfo *method)
		code *pcVar1;
		MEC_CoroutineHandle_o MVar2;
		Joint2D_o *__this_00;

		if (DAT_183441c95 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441c95 = '\x01';
		}
		MVar2._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(MVar2);
		if (DAT_183441c96 == '\0') {
			FUN_1802b54c0(&BaseScaffoldPiece_<_AnimatePop>d__10_TypeInfo);
			DAT_183441c96 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BaseScaffoldPiece_<_AnimatePop>d__10_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->distanceJoint2D = (UnityEngine_DistanceJoint2D_o *)this;
			thunk_FUN_180331db0(&__this_00->distanceJoint2D);
			*(float *)&__this_00->gameObject = len;
			MVar2 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_00);
			this->_curAnim._id = (int32_t)MVar2._id;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(BaseScaffoldPiece.<_AnimatePop>d__10))]
	// RVA: 0x3A4B00 Offset: 0x3A3F00 VA: 0x1803A4B00
	private IEnumerator<float> _AnimatePop(float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseScaffoldPiece___AnimatePop(BaseScaffoldPiece_o *this, float len, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_183441c96 == '\0') {
			FUN_1802b54c0(&BaseScaffoldPiece_<_AnimatePop>d__10_TypeInfo);
			DAT_183441c96 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BaseScaffoldPiece_<_AnimatePop>d__10_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->distanceJoint2D = (UnityEngine_DistanceJoint2D_o *)this;
			thunk_FUN_180331db0(&__this_00->distanceJoint2D,this);
			*(float *)&__this_00->gameObject = len;
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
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
private sealed class BaseScaffoldPiece.<_AnimateEntry>d__6 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 35
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseScaffoldPiece <>4__this; // 0x18
	private float <entryLen>5__2; // 0x20
	private float <startTime>5__3; // 0x24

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

	// RVA: 0x3BE030 Offset: 0x3BD430 VA: 0x1803BE030 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseScaffoldPiece_<_AnimateEntry>d__6__MoveNext(BaseScaffoldPiece___AnimateEntry_d__6_o *this, MethodInfo *method)
		int iVar1;
		float fVar2;
		BaseScaffoldPiece_o *__this_00;
		TimeMgr_o *pTVar3;
		UnityEngine_Vector3_StaticFields *pUVar4;
		AnimCurveMgr_o *pAVar5;
		UnityEngine_AnimationCurve_o *__this_01;
		code *pcVar6;
		undefined uVar7;
		UnityEngine_GameObject_o *__this_02;
		UnityEngine_Transform_o *pUVar8;
		float fVar9;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183441ca2 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441ca2 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if ((__this_00 == (BaseScaffoldPiece_o *)0x0) || (__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00),__this_02 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803be275;
			UnityEngine_GameObject__SetActive(__this_02,true);
			this->_entryLen_5__2 = 0.3;
			pTVar3 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_1803be275;
			this->_startTime_5__3 = pTVar3->_gameTime;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar3 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar3 != (TimeMgr_o *)0x0) {
			fVar9 = this->_entryLen_5__2;
			if (pTVar3->_gameTime - this->_startTime_5__3 < fVar9) {
				fVar9 = TimeMgr__GetPct(pTVar3,this->_startTime_5__3,fVar9);
				if (__this_00 != (BaseScaffoldPiece_o *)0x0) {
					pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					if (DAT_183441c9d == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441c9d = '\x01';
					}
					pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
					aUStack_28[0].x = (pUVar4->oneVector).x;
					aUStack_28[0].y = (pUVar4->oneVector).y;
					pAVar5 = AnimCurveMgr_TypeInfo->static_fields->I;
					fVar2 = (pUVar4->oneVector).z;
					if ((pAVar5 != (AnimCurveMgr_o *)0x0) && (__this_01 = pAVar5->CrvBouncyPopIn,__this_01 != (UnityEngine_AnimationCurve_o *)0x0)) {
						fVar9 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar9);
						aUStack_28[0].z = fVar2 * fVar9;
						if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
							aUStack_28[0].y = aUStack_28[0].y * fVar9;
							aUStack_28[0].x = aUStack_28[0].x * fVar9;
							UnityEngine_Transform__set_localScale(pUVar8,aUStack_28);
							this->__1__state = 1;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
			else if (__this_00 != (BaseScaffoldPiece_o *)0x0) {
				pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				if (DAT_183441c9d == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441c9d = '\x01';
				}
				pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
				if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
					aUStack_28[0].x = (pUVar4->oneVector).x;
					aUStack_28[0].y = (pUVar4->oneVector).y;
					aUStack_28[0].z = (pUVar4->oneVector).z;
					UnityEngine_Transform__set_localScale(pUVar8,aUStack_28);
					return false;
				}
			}
		}
	LAB_1803be275:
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
	// RVA: 0x3BE280 Offset: 0x3BD680 VA: 0x1803BE280 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseScaffoldPiece_<_AnimateEntry>d__6__System_Collections_IEnumerator_Reset(BaseScaffoldPiece___AnimateEntry_d__6_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseScaffoldPiece_<_AnimateEntry>d__6_System_Collections_IEnumerator_Reset__);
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
private sealed class BaseScaffoldPiece.<_AnimateExit>d__8 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 36
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseScaffoldPiece <>4__this; // 0x18
	private float <entryLen>5__2; // 0x20
	private float <startTime>5__3; // 0x24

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

	// RVA: 0x3BE2C0 Offset: 0x3BD6C0 VA: 0x1803BE2C0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseScaffoldPiece_<_AnimateExit>d__8__MoveNext(BaseScaffoldPiece___AnimateExit_d__8_o *this, MethodInfo *method)
		int iVar1;
		float fVar2;
		BaseScaffoldPiece_o *__this_00;
		TimeMgr_o *pTVar3;
		UnityEngine_Vector3_StaticFields *pUVar4;
		AnimCurveMgr_o *pAVar5;
		UnityEngine_AnimationCurve_o *__this_01;
		code *pcVar6;
		undefined uVar7;
		UnityEngine_Transform_o *__this_02;
		UnityEngine_GameObject_o *__this_03;
		float fVar8;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183441ca3 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441ca3 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			this->_entryLen_5__2 = 0.3;
			pTVar3 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_1803be496;
			this->_startTime_5__3 = pTVar3->_gameTime;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar3 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar3 != (TimeMgr_o *)0x0) {
			fVar8 = this->_entryLen_5__2;
			if (pTVar3->_gameTime - this->_startTime_5__3 < fVar8) {
				fVar8 = TimeMgr__GetPct(pTVar3,this->_startTime_5__3,fVar8);
				if (__this_00 != (BaseScaffoldPiece_o *)0x0) {
					__this_02 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					if (DAT_183441c9d == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441c9d = '\x01';
					}
					pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
					aUStack_28[0].x = (pUVar4->oneVector).x;
					aUStack_28[0].y = (pUVar4->oneVector).y;
					pAVar5 = AnimCurveMgr_TypeInfo->static_fields->I;
					fVar2 = (pUVar4->oneVector).z;
					if ((pAVar5 != (AnimCurveMgr_o *)0x0) && (__this_01 = pAVar5->CrvBouncyPopOut,__this_01 != (UnityEngine_AnimationCurve_o *)0x0)) {
						fVar8 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar8);
						aUStack_28[0].z = fVar2 * fVar8;
						if (__this_02 != (UnityEngine_Transform_o *)0x0) {
							aUStack_28[0].y = aUStack_28[0].y * fVar8;
							aUStack_28[0].x = aUStack_28[0].x * fVar8;
							UnityEngine_Transform__set_localScale(__this_02,aUStack_28);
							this->__1__state = 1;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
			else if ((__this_00 != (BaseScaffoldPiece_o *)0x0) && (__this_03 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00),__this_03 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(__this_03,false);
				return false;
			}
		}
	LAB_1803be496:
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
	// RVA: 0x3BE4A0 Offset: 0x3BD8A0 VA: 0x1803BE4A0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseScaffoldPiece_<_AnimateExit>d__8__System_Collections_IEnumerator_Reset(BaseScaffoldPiece___AnimateExit_d__8_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseScaffoldPiece_<_AnimateExit>d__8_System_Collections_IEnumerator_Reset__);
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
private sealed class BaseScaffoldPiece.<_AnimatePop>d__10 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 37
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public float len; // 0x18
	public BaseScaffoldPiece <>4__this; // 0x20
	private float <startTime>5__2; // 0x28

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

	// RVA: 0x3BE730 Offset: 0x3BDB30 VA: 0x1803BE730 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseScaffoldPiece_<_AnimatePop>d__10__MoveNext(BaseScaffoldPiece___AnimatePop_d__10_o *this, MethodInfo *method)
		undefined8 uVar1;
		int iVar2;
		float fVar3;
		BaseScaffoldPiece_o *__this_00;
		TimeMgr_o *pTVar4;
		UnityEngine_Vector3_StaticFields *pUVar5;
		AnimCurveMgr_o *pAVar6;
		UnityEngine_AnimationCurve_o *__this_01;
		code *pcVar7;
		undefined uVar8;
		UnityEngine_Transform_o *pUVar9;
		float fVar10;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_183441ca4 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441ca4 = '\x01';
		}
		iVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			pTVar4 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_1803be960;
			this->_startTime_5__2 = pTVar4->_gameTime;
		}
		else {
			if (iVar2 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar4 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar4 != (TimeMgr_o *)0x0) {
			fVar10 = this->len;
			if (pTVar4->_gameTime - this->_startTime_5__2 < fVar10) {
				fVar10 = TimeMgr__GetPct(pTVar4,this->_startTime_5__2,fVar10);
				if (__this_00 != (BaseScaffoldPiece_o *)0x0) {
					pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					if (DAT_183441c9d == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441c9d = '\x01';
					}
					pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
					pAVar6 = AnimCurveMgr_TypeInfo->static_fields->I;
					if ((pAVar6 != (AnimCurveMgr_o *)0x0) && (__this_01 = pAVar6->CrvPulse, __this_01 != (UnityEngine_AnimationCurve_o *)0x0)) {
						uVar1._0_4_ = (pUVar5->oneVector).x;
						uVar1._4_4_ = (pUVar5->oneVector).y;
						fVar3 = (pUVar5->oneVector).z;
						fVar10 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar10);
						fVar10 = fVar10 * 0.125 + 1.0;
						aUStack_38[0].z = fVar10 * fVar3;
						aUStack_38[0]._0_8_ = uVar1;
						if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
							aUStack_38[0].y = fVar10 * SUB84(uVar1,4);
							aUStack_38[0].x = fVar10 * (float)uVar1;
							UnityEngine_Transform__set_localScale(pUVar9,aUStack_38);
							this->__1__state = 1;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
			else if (__this_00 != (BaseScaffoldPiece_o *)0x0) {
				pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				if (DAT_183441c9d == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441c9d = '\x01';
				}
				pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
				if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
					aUStack_38[0].x = (pUVar5->oneVector).x;
					aUStack_38[0].y = (pUVar5->oneVector).y;
					aUStack_38[0].z = (pUVar5->oneVector).z;
					UnityEngine_Transform__set_localScale(pUVar9,aUStack_38);
					return false;
				}
			}
		}
	LAB_1803be960:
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
	// RVA: 0x3BE970 Offset: 0x3BDD70 VA: 0x1803BE970 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseScaffoldPiece_<_AnimatePop>d__10__System_Collections_IEnumerator_Reset(BaseScaffoldPiece___AnimatePop_d__10_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseScaffoldPiece_<_AnimatePop>d__10_System_Collections_IEnumerator_Reset__);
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
