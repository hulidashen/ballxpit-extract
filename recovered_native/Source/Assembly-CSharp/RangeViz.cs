// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: RangeViz（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class RangeViz : MonoBehaviour // TypeDefIndex: 454
{
	// Fields
	public CircleCollider2D Col; // 0x20
	public MeshRenderer InnerRend; // 0x28
	public MeshRenderer OuterRend; // 0x30
	private CoroutineHandle _curAnim; // 0x38
	public float Radius; // 0x3C
	private const float kFadeLen = 0.3;

	// Methods

	// RVA: 0x3C6480 Offset: 0x3C5880 VA: 0x1803C6480
	public void InitDangerMarker(Vector3 pos, float range)
	{
		// Ghidra: void RangeViz__InitDangerMarker(RangeViz_o *this, UnityEngine_Vector3_o *pos, float range, MethodInfo *method)
		UnityEngine_Vector3_StaticFields *pUVar1;
		UnityEngine_Component_o *pUVar2;
		ColMgr_o *__this_00;
		code *pcVar3;
		int32_t value;
		MEC_CoroutineHandle_o MVar4;
		UnityEngine_Transform_o *pUVar5;
		UnityEngine_GameObject_o *pUVar6;
		Il2CppObject *msg;
		float fVar7;
		float fVar8;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183441de9 == '\0') {
			FUN_1802b54c0(&ColMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441de9 = '\x01';
		}
		pos->z = -0.05;
		pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
			aUStack_28[0].z = pos->z;
			aUStack_28[0].x = pos->x;
			aUStack_28[0].y = pos->y;
			UnityEngine_Transform__set_position(pUVar5,aUStack_28);
			this->Radius = range;
			pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (DAT_183441c9d == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441c9d = '\x01';
			}
			fVar8 = range + range;
			pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
			aUStack_28[0].x = (pUVar1->oneVector).x;
			aUStack_28[0].y = (pUVar1->oneVector).y;
			fVar7 = (float)aUStack_28[0]._0_8_;
			if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
				aUStack_28[0].y = fVar8 * SUB84(aUStack_28[0]._0_8_,4);
				aUStack_28[0].x = fVar8 * fVar7;
				aUStack_28[0].z = fVar8 * (pUVar1->oneVector).z;
				UnityEngine_Transform__set_localScale(pUVar5,aUStack_28);
				pUVar2 = (UnityEngine_Component_o *)this->Col;
				if (pUVar2 != (UnityEngine_Component_o *)0x0) {
					pUVar6 = UnityEngine_Component__get_gameObject(pUVar2);
					if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(pUVar6,true);
						pUVar2 = (UnityEngine_Component_o *)this->Col;
						if (pUVar2 != (UnityEngine_Component_o *)0x0) {
							pUVar6 = UnityEngine_Component__get_gameObject(pUVar2);
							__this_00 = ColMgr_TypeInfo->static_fields->I;
							if (__this_00 != (ColMgr_o *)0x0) {
								value = ColMgr__GetGameLayer(__this_00,0xc);
								if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
									UnityEngine_GameObject__set_layer(pUVar6,value);
									if (DAT_183441deb == '\0') {
										FUN_1802b54c0(&RangeViz_<_FadeIn>d__9_TypeInfo);
										DAT_183441deb = '\x01';
									}
									msg = (Il2CppObject *)thunk_FUN_1802f0450(RangeViz_<_FadeIn>d__9_TypeInfo);
									Mathk__Log__ICF1633(msg);
									*(undefined4 *)&msg[1].klass = 0;
									msg[1].monitor = this;
									thunk_FUN_180331db0(&msg[1].monitor);
									MVar4 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
									this->_curAnim._id = (int32_t)MVar4._id;
									return;
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x3C6790 Offset: 0x3C5B90 VA: 0x1803C6790
	public void SetRadius(float r)
	{
		// Ghidra: void RangeViz__SetRadius(RangeViz_o *this, float r, MethodInfo *method)
		UnityEngine_Vector3_StaticFields *pUVar1;
		code *pcVar2;
		UnityEngine_Transform_o *__this_00;
		float fVar3;
		float fVar4;
		UnityEngine_Vector3_o aUStack_28 [2];

		this->Radius = r;
		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (DAT_183441c9d == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441c9d = '\x01';
		}
		fVar4 = r + r;
		pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
		aUStack_28[0].x = (pUVar1->oneVector).x;
		aUStack_28[0].y = (pUVar1->oneVector).y;
		fVar3 = (float)aUStack_28[0]._0_8_;
		aUStack_28[0].z = fVar4 * (pUVar1->oneVector).z;
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			aUStack_28[0].y = fVar4 * SUB84(aUStack_28[0]._0_8_,4);
			aUStack_28[0].x = fVar4 * fVar3;
			UnityEngine_Transform__set_localScale(__this_00,aUStack_28);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x3C66A0 Offset: 0x3C5AA0 VA: 0x1803C66A0
	public void Reset()
	{
		// Ghidra: void RangeViz__Reset(RangeViz_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_183441dea == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441dea = '\x01';
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(handle);
		return;
	}

	[IteratorStateMachine(typeof(RangeViz.<_FadeIn>d__9))]
	// RVA: 0x3C6840 Offset: 0x3C5C40 VA: 0x1803C6840
	private IEnumerator<float> _FadeIn()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * RangeViz___FadeIn(RangeViz_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441deb == '\0') {
			FUN_1802b54c0(&RangeViz_<_FadeIn>d__9_TypeInfo);
			DAT_183441deb = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(RangeViz_<_FadeIn>d__9_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3C63D0 Offset: 0x3C57D0 VA: 0x1803C63D0
	public void FadeOutAndRemove()
	{
		// Ghidra: void RangeViz__FadeOutAndRemove(RangeViz_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;

		if (DAT_183441dec == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441dec = '\x01';
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		if (DAT_183441ded == '\0') {
			FUN_1802b54c0(&RangeViz_<_FadeOut>d__11_TypeInfo);
			DAT_183441ded = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(RangeViz_<_FadeOut>d__11_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		this->_curAnim._id = (int32_t)MVar1._id;
		return;
	}

	[IteratorStateMachine(typeof(RangeViz.<_FadeOut>d__11))]
	// RVA: 0x3C68B0 Offset: 0x3C5CB0 VA: 0x1803C68B0
	private IEnumerator<float> _FadeOut()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * RangeViz___FadeOut(RangeViz_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441ded == '\0') {
			FUN_1802b54c0(&RangeViz_<_FadeOut>d__11_TypeInfo);
			DAT_183441ded = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(RangeViz_<_FadeOut>d__11_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3C66F0 Offset: 0x3C5AF0 VA: 0x1803C66F0
	public void SetAlpha(float alpha)
	{
		// Ghidra: void RangeViz__SetAlpha(RangeViz_o *this, float alpha, MethodInfo *method)
		UnityEngine_Renderer_o *pUVar1;
		code *pcVar2;
		UnityEngine_Material_o *pUVar3;

		if (DAT_183441dee == '\0') {
			FUN_1802b54c0(&StringLiteral_13780/*"_Alpha"*/);
			DAT_183441dee = '\x01';
		}
		pUVar1 = (UnityEngine_Renderer_o *)this->InnerRend;
		if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
			pUVar3 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar1);
			if (pUVar3 != (UnityEngine_Material_o *)0x0) {
				UnityEngine_Material__SetFloat(pUVar3,"_Alpha",alpha);
				pUVar1 = (UnityEngine_Renderer_o *)this->OuterRend;
				if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
					pUVar3 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar1);
					if (pUVar3 != (UnityEngine_Material_o *)0x0) {
						UnityEngine_Material__SetFloat(pUVar3,"_Alpha",alpha);
						return;
					}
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
private sealed class RangeViz.<_FadeIn>d__9 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 452
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public RangeViz <>4__this; // 0x18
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

	// RVA: 0x3CDE90 Offset: 0x3CD290 VA: 0x1803CDE90 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool RangeViz_<_FadeIn>d__9__MoveNext(RangeViz___FadeIn_d__9_o *this, MethodInfo *method)
		int iVar1;
		RangeViz_o *__this_00;
		TimeMgr_o *pTVar2;
		AnimCurveMgr_o *pAVar3;
		UnityEngine_AnimationCurve_o *__this_01;
		code *pcVar4;
		undefined uVar5;
		float fVar6;

		if (DAT_183441def == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441def = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			pTVar2 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_1803cdfbe;
			this->_startTime_5__2 = pTVar2->_gameTime;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar2 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar2 != (TimeMgr_o *)0x0) {
			if (0.3 <= pTVar2->_gameTime - this->_startTime_5__2) {
				if (__this_00 != (RangeViz_o *)0x0) {
					RangeViz__SetAlpha(__this_00,1.0);
					return false;
				}
			}
			else {
				fVar6 = TimeMgr__GetPct(pTVar2,this->_startTime_5__2,0.3);
				pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (((pAVar3 != (AnimCurveMgr_o *)0x0) && (__this_01 = pAVar3->CrvEaseOut, __this_01 != (UnityEngine_AnimationCurve_o *)0x0)) && (fVar6 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar6),__this_00 != (RangeViz_o *)0x0)) {
					RangeViz__SetAlpha(__this_00,fVar6);
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
	LAB_1803cdfbe:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar5 = (*pcVar4)();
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
	// RVA: 0x3CDFD0 Offset: 0x3CD3D0 VA: 0x1803CDFD0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void RangeViz_<_FadeIn>d__9__System_Collections_IEnumerator_Reset(RangeViz___FadeIn_d__9_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_RangeViz_<_FadeIn>d__9_System_Collections_IEnumerator_Reset__);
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
private sealed class RangeViz.<_FadeOut>d__11 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 453
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public RangeViz <>4__this; // 0x18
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

	// RVA: 0x3CE010 Offset: 0x3CD410 VA: 0x1803CE010 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool RangeViz_<_FadeOut>d__11__MoveNext(RangeViz___FadeOut_d__11_o *this, MethodInfo *method)
		int iVar1;
		RangeViz_o *rViz;
		TimeMgr_o *pTVar2;
		AnimCurveMgr_o *pAVar3;
		UnityEngine_AnimationCurve_o *__this_00;
		FXMgr_o *__this_01;
		code *pcVar4;
		undefined uVar5;
		float fVar6;

		if (DAT_183441df0 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441df0 = '\x01';
		}
		iVar1 = this->__1__state;
		rViz = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			pTVar2 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_1803ce15c;
			this->_startTime_5__2 = pTVar2->_gameTime;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar2 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar2 != (TimeMgr_o *)0x0) {
			if (0.3 <= pTVar2->_gameTime - this->_startTime_5__2) {
				__this_01 = FXMgr_TypeInfo->static_fields->I;
				if (__this_01 != (FXMgr_o *)0x0) {
					FXMgr__RemoveRangeViz(__this_01,rViz);
					return false;
				}
			}
			else {
				fVar6 = TimeMgr__GetPct(pTVar2,this->_startTime_5__2,0.3);
				pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (((pAVar3 != (AnimCurveMgr_o *)0x0) && (__this_00 = pAVar3->CrvEaseOut, __this_00 != (UnityEngine_AnimationCurve_o *)0x0)) && (fVar6 = UnityEngine_AnimationCurve__Evaluate(__this_00,fVar6),rViz != (RangeViz_o *)0x0)) {
					RangeViz__SetAlpha(rViz,1.0 - fVar6);
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
	LAB_1803ce15c:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar5 = (*pcVar4)();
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
	// RVA: 0x3CE170 Offset: 0x3CD570 VA: 0x1803CE170 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void RangeViz_<_FadeOut>d__11__System_Collections_IEnumerator_Reset(RangeViz___FadeOut_d__11_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_RangeViz_<_FadeOut>d__11_System_Collections_IEnumerator_Reset__);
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
