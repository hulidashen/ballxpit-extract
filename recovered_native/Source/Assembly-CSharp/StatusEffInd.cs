// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: StatusEffInd（另含 3 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class StatusEffInd : MonoBehaviour // TypeDefIndex: 464
{
	// Fields
	public GridPieceObj Piece; // 0x20
	public StatusEffectType Type; // 0x28
	protected CoroutineHandle _curAnim; // 0x2C
	public float TgtScale; // 0x30

	// Methods

	// RVA: 0x3CB7B0 Offset: 0x3CABB0 VA: 0x1803CB7B0 Slot: 4
	public virtual void Init(GridPieceObj p, StatusEffect ef)
	{
		// Ghidra: void StatusEffInd__Init(StatusEffInd_o *this, GridPieceObj_o *p, StatusEffect_o *ef, MethodInfo *method)
		code *pcVar1;
		MEC_CoroutineHandle_o MVar2;
		Il2CppObject *msg;

		if (DAT_183441dfb == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441dfb = '\x01';
		}
		this->Piece = p;
		thunk_FUN_180331db0(&this->Piece);
		if (ef != (StatusEffect_o *)0x0) {
			MVar2._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
			this->Type = ef->Type;
			MEC_Timing__KillCoroutines(MVar2);
			this->Refresh(ef) /*virtual slot 6*/;
			if (ef->Type - 10U < 2) {
				if (DAT_183441dfc == '\0') {
					FUN_1802b54c0(&StatusEffInd_<_AnimateEntry>d__5_TypeInfo);
					DAT_183441dfc = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(StatusEffInd_<_AnimateEntry>d__5_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[1].monitor = this;
				thunk_FUN_180331db0(&msg[1].monitor);
				MVar2 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
				this->_curAnim._id = (int32_t)MVar2._id;
			}
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(StatusEffInd.<_AnimateEntry>d__5))]
	// RVA: 0x3CB8D0 Offset: 0x3CACD0 VA: 0x1803CB8D0
	protected IEnumerator<float> _AnimateEntry()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * StatusEffInd___AnimateEntry(StatusEffInd_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441dfc == '\0') {
			FUN_1802b54c0(&StatusEffInd_<_AnimateEntry>d__5_TypeInfo);
			DAT_183441dfc = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(StatusEffInd_<_AnimateEntry>d__5_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	public virtual void OnAboutToRemove()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 6
	public virtual void Refresh(StatusEffect ef)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x3CB730 Offset: 0x3CAB30 VA: 0x1803CB730 Slot: 7
	public virtual void DetachAndRemove()
	{
		// Ghidra: void StatusEffInd__DetachAndRemove(StatusEffInd_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183441dfd == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441dfd = '\x01';
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		coroutine = (System_Collections_Generic_IEnumerator_float__o *)(*(this->klass->vtable)._8__DetachAndRemove.methodPtr)(this);
		MVar1 = MEC_Timing__RunCoroutine(coroutine);
		this->_curAnim._id = (int32_t)MVar1._id;
		return;
	}

	[IteratorStateMachine(typeof(StatusEffInd.<_DetachAndRemove>d__9))]
	// RVA: 0x3CB940 Offset: 0x3CAD40 VA: 0x1803CB940 Slot: 8
	protected virtual IEnumerator<float> _DetachAndRemove()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * StatusEffInd___DetachAndRemove(StatusEffInd_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441dfe == '\0') {
			FUN_1802b54c0(&StatusEffInd_<_DetachAndRemove>d__9_TypeInfo);
			DAT_183441dfe = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(StatusEffInd_<_DetachAndRemove>d__9_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(StatusEffInd.<_DropFromAbove>d__10))]
	// RVA: 0x3CB9B0 Offset: 0x3CADB0 VA: 0x1803CB9B0
	protected IEnumerator<float> _DropFromAbove()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * StatusEffInd___DropFromAbove(StatusEffInd_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441dff == '\0') {
			FUN_1802b54c0(&StatusEffInd_<_DropFromAbove>d__10_TypeInfo);
			DAT_183441dff = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(StatusEffInd_<_DropFromAbove>d__10_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 9
	public virtual void OnGameSpeedChanged()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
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
private sealed class StatusEffInd.<_AnimateEntry>d__5 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 461
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public StatusEffInd <>4__this; // 0x18
	private float <startTime>5__2; // 0x20
	private float <len>5__3; // 0x24
	private Vector3 <tgtScale>5__4; // 0x28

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

	// RVA: 0x3CC330 Offset: 0x3CB730 VA: 0x1803CC330 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool StatusEffInd_<_AnimateEntry>d__5__MoveNext(StatusEffInd___AnimateEntry_d__5_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		StatusEffInd_o *__this_00;
		TimeMgr_o *pTVar3;
		UnityEngine_Vector3_StaticFields *pUVar4;
		AnimCurveMgr_o *pAVar5;
		UnityEngine_AnimationCurve_o *__this_01;
		code *pcVar6;
		undefined8 uVar7;
		undefined uVar8;
		UnityEngine_Transform_o *pUVar9;
		float fVar10;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183441e00 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441e00 = '\x01';
		}
		iVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			pTVar3 = TimeMgr_TypeInfo->static_fields->I;
			uVar7 = aUStack_28[0]._0_8_;
			if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_1803cc562;
			this->_startTime_5__2 = pTVar3->_gameTime;
			this->_len_5__3 = 0.3;
			if (DAT_183441c9d == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441c9d = '\x01';
			}
			pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
			uVar7 = aUStack_28[0]._0_8_;
			if (__this_00 == (StatusEffInd_o *)0x0) goto LAB_1803cc562;
			aUStack_28[0].x = (pUVar4->oneVector).x;
			aUStack_28[0].y = (pUVar4->oneVector).y;
			fVar10 = __this_00->TgtScale;
			fVar1 = (pUVar4->oneVector).z;
			uVar7 = CONCAT44(fVar10 * SUB84(aUStack_28[0]._0_8_,4),fVar10 * (float)aUStack_28[0]._0_8_);
			this->_tgtScale_5__4.x = (float)(int)uVar7;
			this->_tgtScale_5__4.y = (float)(int)((ulonglong)uVar7 >> 0x20);
			this->_tgtScale_5__4.z = fVar10 * fVar1;
		}
		else {
			if (iVar2 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar3 = TimeMgr_TypeInfo->static_fields->I;
		uVar7 = aUStack_28[0]._0_8_;
		if (pTVar3 != (TimeMgr_o *)0x0) {
			fVar10 = this->_len_5__3;
			if (fVar10 <= pTVar3->_gameTime - this->_startTime_5__2) {
				if ((__this_00 != (StatusEffInd_o *)0x0) && (pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),uVar7 = aUStack_28[0]._0_8_, pUVar9 != (UnityEngine_Transform_o *)0x0)) {
					aUStack_28[0].z = this->_tgtScale_5__4.z;
					aUStack_28[0].x = this->_tgtScale_5__4.x;
					aUStack_28[0].y = this->_tgtScale_5__4.y;
					UnityEngine_Transform__set_localScale(pUVar9,aUStack_28);
					return false;
				}
			}
			else {
				pAVar5 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (pAVar5 != (AnimCurveMgr_o *)0x0) {
					__this_01 = pAVar5->CrvPopSubtle;
					if ((__this_01 != (UnityEngine_AnimationCurve_o *)0x0) && (fVar10 = UnityEngine_AnimationCurve__Evaluate(__this_01,((TimeMgr_TypeInfo->static_fields->I->fields)._gameTime - this->_startTime_5__2) / fVar10),uVar7 = aUStack_28[0]._0_8_, __this_00 != (StatusEffInd_o *)0x0)) {
						pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						uVar7._0_4_ = this->_tgtScale_5__4.x;
						uVar7._4_4_ = this->_tgtScale_5__4.y;
						aUStack_28[0].x = (float)uVar7 * fVar10;
						aUStack_28[0].z = this->_tgtScale_5__4.z * fVar10;
						if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
							aUStack_28[0].y = SUB84(uVar7,4) * fVar10;
							UnityEngine_Transform__set_localScale(pUVar9,aUStack_28);
							this->__1__state = 1;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
		}
	LAB_1803cc562:
		aUStack_28[0]._0_8_ = uVar7;
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		uVar8 = (*pcVar6)();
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
	// RVA: 0x3CC570 Offset: 0x3CB970 VA: 0x1803CC570 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void StatusEffInd_<_AnimateEntry>d__5__System_Collections_IEnumerator_Reset(StatusEffInd___AnimateEntry_d__5_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_StatusEffInd_<_AnimateEntry>d__5_System_Collections_IEnumerator_Reset__);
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
private sealed class StatusEffInd.<_DetachAndRemove>d__9 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 462
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public StatusEffInd <>4__this; // 0x18
	private float <startTime>5__2; // 0x20
	private float <len>5__3; // 0x24
	private Vector3 <startScale>5__4; // 0x28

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

	// RVA: 0x3CD920 Offset: 0x3CCD20 VA: 0x1803CD920 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool StatusEffInd_<_DetachAndRemove>d__9__MoveNext(StatusEffInd___DetachAndRemove_d__9_o *this, MethodInfo *method)
		int iVar1;
		StatusEffInd_o *ind;
		FXMgr_o *__this_00;
		TimeMgr_o *pTVar2;
		AnimCurveMgr_o *pAVar3;
		UnityEngine_AnimationCurve_o *__this_01;
		code *pcVar4;
		undefined uVar5;
		UnityEngine_Vector3_o *pUVar6;
		UnityEngine_Transform_o *pUVar7;
		float fVar8;
		float fVar9;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183441e01 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441e01 = '\x01';
		}
		iVar1 = this->__1__state;
		ind = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if ((ind == (StatusEffInd_o *)0x0) || (pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)ind),pUVar7 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803cdb70;
			UnityEngine_Transform__SetParent__ICF2(pUVar7,(UnityEngine_Transform_o *)0x0);
			if (ind->Type != 10) goto LAB_1803cdb66;
			pTVar2 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_1803cdb70;
			this->_startTime_5__2 = pTVar2->_gameTime;
			this->_len_5__3 = 0.3;
			pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)ind);
			if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto LAB_1803cdb70;
			pUVar6 = UnityEngine_Transform__get_localScale(aUStack_28,pUVar7);
			fVar9 = pUVar6->y;
			fVar8 = pUVar6->z;
			this->_startScale_5__4.x = pUVar6->x;
			this->_startScale_5__4.y = fVar9;
			this->_startScale_5__4.z = fVar8;
		}
		else {
			if (iVar1 != 1) {
				if (iVar1 == 2) {
					this->__1__state = -1;
					__this_00 = FXMgr_TypeInfo->static_fields->I;
					if (__this_00 == (FXMgr_o *)0x0) goto LAB_1803cdb70;
					FXMgr__RemoveStatusEffInd(__this_00,ind);
				}
				return false;
			}
			this->__1__state = -1;
		}
		pTVar2 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar2 != (TimeMgr_o *)0x0) {
			fVar8 = this->_len_5__3;
			if (fVar8 <= pTVar2->_gameTime - this->_startTime_5__2) {
				this->_startScale_5__4.x = 0.0;
				this->_startScale_5__4.y = 0.0;
				this->_startScale_5__4.z = 0.0;
	LAB_1803cdb66:
				this->__1__state = 2;
				this->__2__current = 0.0;
				return true;
			}
			pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
			if (pAVar3 != (AnimCurveMgr_o *)0x0) {
				__this_01 = pAVar3->CrvEaseOut;
				fVar8 = TimeMgr__GetPct(TimeMgr_TypeInfo->static_fields->I,this->_startTime_5__2,fVar8);
				if ((__this_01 != (UnityEngine_AnimationCurve_o *)0x0) && (fVar8 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar8),ind != (StatusEffInd_o *)0x0)) {
					pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)ind);
					aUStack_28[0].x = this->_startScale_5__4.x;
					aUStack_28[0].y = this->_startScale_5__4.y;
					fVar8 = 1.0 - fVar8;
					fVar9 = (float)aUStack_28[0]._0_8_;
					aUStack_28[0].z = fVar8 * this->_startScale_5__4.z;
					if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
						aUStack_28[0].y = fVar8 * SUB84(aUStack_28[0]._0_8_,4);
						aUStack_28[0].x = fVar8 * fVar9;
						UnityEngine_Transform__set_localScale(pUVar7,aUStack_28);
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
		}
	LAB_1803cdb70:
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
	// RVA: 0x3CDB80 Offset: 0x3CCF80 VA: 0x1803CDB80 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void StatusEffInd_<_DetachAndRemove>d__9__System_Collections_IEnumerator_Reset(StatusEffInd___DetachAndRemove_d__9_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_StatusEffInd_<_DetachAndRemove>d__9_System_Collections_IEnumerator_Reset__);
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
private sealed class StatusEffInd.<_DropFromAbove>d__10 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 463
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public StatusEffInd <>4__this; // 0x18
	private Vector3 <tgtPos>5__2; // 0x20
	private Vector3 <startPos>5__3; // 0x2C
	private float <startTime>5__4; // 0x38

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

	// RVA: 0x3CDBC0 Offset: 0x3CCFC0 VA: 0x1803CDBC0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool StatusEffInd_<_DropFromAbove>d__10__MoveNext(StatusEffInd___DropFromAbove_d__10_o *this, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		int iVar3;
		StatusEffInd_o *__this_00;
		TimeMgr_o *pTVar4;
		AnimCurveMgr_o *pAVar5;
		UnityEngine_AnimationCurve_o *__this_01;
		code *pcVar6;
		undefined uVar7;
		UnityEngine_Transform_o *pUVar8;
		UnityEngine_Vector3_o *pUVar9;
		float fVar10;
		undefined8 uVar11;
		float fStack_48;
		float fStack_44;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_183441e02 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441e02 = '\x01';
		}
		iVar3 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar3 == 0) {
			this->__1__state = -1;
			uVar11 = aUStack_38[0]._0_8_;
			if ((__this_00 == (StatusEffInd_o *)0x0) || (pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),uVar11 = aUStack_38[0]._0_8_, pUVar8 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803cde45;
			pUVar9 = UnityEngine_Transform__get_localPosition(aUStack_38,pUVar8);
			uVar1._0_4_ = pUVar9->x;
			uVar1._4_4_ = pUVar9->y;
			fVar10 = pUVar9->z;
			fStack_44 = (float)((ulonglong)uVar1 >> 0x20);
			this->_tgtPos_5__2.x = (float)(int)uVar1;
			this->_tgtPos_5__2.y = (float)(int)((ulonglong)uVar1 >> 0x20);
			fStack_48 = (float)uVar1;
			this->_tgtPos_5__2.z = fVar10;
			uVar11 = CONCAT44(fStack_44 + 0.0,fStack_48 + 0.0);
			this->_startPos_5__3.x = (float)(int)uVar11;
			this->_startPos_5__3.y = (float)(int)((ulonglong)uVar11 >> 0x20);
			this->_startPos_5__3.z = fVar10 - 10.0;
			pTVar4 = TimeMgr_TypeInfo->static_fields->I;
			uVar11 = aUStack_38[0]._0_8_;
			if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_1803cde45;
			this->_startTime_5__4 = pTVar4->_gameTime;
		}
		else {
			if (iVar3 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar4 = TimeMgr_TypeInfo->static_fields->I;
		uVar11 = aUStack_38[0]._0_8_;
		if (pTVar4 != (TimeMgr_o *)0x0) {
			if (pTVar4->_gameTime - this->_startTime_5__4 < 0.125) {
				pAVar5 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (pAVar5 != (AnimCurveMgr_o *)0x0) {
					__this_01 = pAVar5->CrvEaseIn;
					fVar10 = TimeMgr__GetPct(TimeMgr_TypeInfo->static_fields->I,this->_startTime_5__4,0.125);
					uVar11 = aUStack_38[0]._0_8_;
					if ((__this_01 != (UnityEngine_AnimationCurve_o *)0x0) && (fVar10 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar10),uVar11 = aUStack_38[0]._0_8_, __this_00 != (StatusEffInd_o *)0x0)) {
						pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						uVar2._0_4_ = this->_tgtPos_5__2.x;
						uVar2._4_4_ = this->_tgtPos_5__2.y;
						uVar11._0_4_ = this->_startPos_5__3.x;
						uVar11._4_4_ = this->_startPos_5__3.y;
						if (fVar10 < 0.0) {
							fVar10 = 0.0;
						}
						else if (1.0 < fVar10) {
							fVar10 = 1.0;
						}
						fStack_48 = (float)uVar2;
						fStack_44 = (float)((ulonglong)uVar2 >> 0x20);
						aUStack_38[0].x = (float)uVar11;
						aUStack_38[0].y = SUB84(uVar11,4);
						aUStack_38[0].x = (fStack_48 - aUStack_38[0].x) * fVar10 + aUStack_38[0].x;
						aUStack_38[0].z = (this->_tgtPos_5__2.z - this->_startPos_5__3.z) * fVar10 + this->_startPos_5__3.z;
						if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
							aUStack_38[0].y = (fStack_44 - aUStack_38[0].y) * fVar10 + aUStack_38[0].y;
							UnityEngine_Transform__set_localPosition(pUVar8,aUStack_38);
							this->__1__state = 1;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
			else if ((__this_00 != (StatusEffInd_o *)0x0) && (pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),uVar11 = aUStack_38[0]._0_8_, pUVar8 != (UnityEngine_Transform_o *)0x0)) {
				aUStack_38[0].z = this->_tgtPos_5__2.z;
				aUStack_38[0].x = this->_tgtPos_5__2.x;
				aUStack_38[0].y = this->_tgtPos_5__2.y;
				UnityEngine_Transform__set_localPosition(pUVar8,aUStack_38);
				return false;
			}
		}
	LAB_1803cde45:
		aUStack_38[0]._0_8_ = uVar11;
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
	// RVA: 0x3CDE50 Offset: 0x3CD250 VA: 0x1803CDE50 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void StatusEffInd_<_DropFromAbove>d__10__System_Collections_IEnumerator_Reset(StatusEffInd___DropFromAbove_d__10_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_StatusEffInd_<_DropFromAbove>d__10_System_Collections_IEnumerator_Reset__);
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
