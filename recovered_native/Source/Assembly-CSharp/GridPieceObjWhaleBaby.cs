// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjWhaleBaby（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjWhaleBaby : SubGridPieceObj // TypeDefIndex: 757
{
	// Fields
	public CapsuleCollider2D CapsuleCol; // 0x1B8

	// Methods

	// RVA: 0x45D4E0 Offset: 0x45C8E0 VA: 0x18045D4E0 Slot: 63
	public override bool CanApplyStatusEffect(StatusEffect ef)
	{
		// Ghidra: bool GridPieceObjWhaleBaby__CanApplyStatusEffect(GridPieceObjWhaleBaby_o *this, StatusEffect_o *ef, MethodInfo *method)
		int32_t ef_00;
		code *pcVar1;
		bool bVar2;

		if (DAT_183442169 == '\0') {
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_183442169 = '\x01';
		}
		if (ef == (StatusEffect_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			bVar2 = (bool)(*pcVar1)();
			return bVar2;
		}
		ef_00 = ef->Type;
		bVar2 = StatUtl__IsFreezeEffect(ef_00);
		if ((!bVar2) && (this->super.IsInanimate == bVar2)) {
			bVar2 = GridPieceObj__CanApplyStatusEffect((GridPieceObj_o *)this,ef);
			return bVar2;
		}
		return false;
	}

	[IteratorStateMachine(typeof(GridPieceObjWhaleBaby.<_AnimateEntry>d__2))]
	// RVA: 0x45D920 Offset: 0x45CD20 VA: 0x18045D920 Slot: 24
	public override IEnumerator<float> _AnimateEntry(float delay = 0)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjWhaleBaby___AnimateEntry(GridPieceObjWhaleBaby_o *this, float delay, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344216a == '\0') {
			FUN_1802b54c0(&GridPieceObjWhaleBaby_<_AnimateEntry>d__2_TypeInfo);
			DAT_18344216a = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjWhaleBaby_<_AnimateEntry>d__2_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0 Slot: 51
	public override bool ShouldDestroyPieceOnTouch()
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
	}

	// RVA: 0x45D870 Offset: 0x45CC70 VA: 0x18045D870
	public void ResetColSize()
	{
		// Ghidra: void GridPieceObjWhaleBaby__ResetColSize(GridPieceObjWhaleBaby_o *this, MethodInfo *method)
		GridPieceObjWhaleBaby__SetColSize(this,1.0,1.0);
		return;
	}

	// RVA: 0x45D890 Offset: 0x45CC90 VA: 0x18045D890
	public void SetColSize(float size, float mult = 1)
	{
		// Ghidra: void GridPieceObjWhaleBaby__SetColSize(GridPieceObjWhaleBaby_o *this, float size, float mult, MethodInfo *method)
		UnityEngine_CapsuleCollider2D_o *__this_00;
		UnityEngine_Collider2D_o *__this_01;
		code *pcVar1;
		UnityEngine_Vector2_o value;

		__this_00 = this->CapsuleCol;
		if (__this_00 != (UnityEngine_CapsuleCollider2D_o *)0x0) {
			value.y = size;
			value.x = 0.5;
			UnityEngine_CapsuleCollider2D__set_size(__this_00,value);
			__this_01 = (UnityEngine_Collider2D_o *)this->CapsuleCol;
			if (__this_01 != (UnityEngine_Collider2D_o *)0x0) {
				UnityEngine_Collider2D__set_offset(__this_01,(UnityEngine_Vector2_o)((ulonglong)(uint)((size - 1.0) * mult * 0.5) << 0x20));
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x45D580 Offset: 0x45C980 VA: 0x18045D580 Slot: 57
	public override void Die(bool runDeathAnim)
	{
		// Ghidra: void GridPieceObjWhaleBaby__Die(GridPieceObjWhaleBaby_o *this, bool runDeathAnim, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344216b == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344216b = '\x01';
		}
		GridPieceObj__Die((GridPieceObj_o *)this,runDeathAnim);
		if (DAT_18344216c == '\0') {
			FUN_1802b54c0(&GridPieceObjWhaleBaby_<_RunDeathLerp>d__7_TypeInfo);
			DAT_18344216c = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjWhaleBaby_<_RunDeathLerp>d__7_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjWhaleBaby.<_RunDeathLerp>d__7))]
	// RVA: 0x45D970 Offset: 0x45CD70 VA: 0x18045D970
	private IEnumerator<float> _RunDeathLerp()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjWhaleBaby___RunDeathLerp(GridPieceObjWhaleBaby_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344216c == '\0') {
			FUN_1802b54c0(&GridPieceObjWhaleBaby_<_RunDeathLerp>d__7_TypeInfo);
			DAT_18344216c = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjWhaleBaby_<_RunDeathLerp>d__7_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 58
	public override void PlayBreakSFX()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x45D630 Offset: 0x45CA30 VA: 0x18045D630 Slot: 61
	protected override void OnDeathComplete()
	{
		// Ghidra: void GridPieceObjWhaleBaby__OnDeathComplete(GridPieceObjWhaleBaby_o *this, MethodInfo *method)
		int64_t *piVar1;
		GridPieceObj_o *pGVar2;
		GridMgr_o *__this_00;
		GridPieceObjWhale_o *pGVar3;
		GridPieceInst_o *pGVar4;
		code *pcVar5;
		UnityEngine_GameObject_o *__this_01;
		longlong lVar6;

		if (DAT_18344216d == '\0') {
			FUN_1802b54c0(&GridPieceObjWhale_TypeInfo);
			DAT_18344216d = '\x01';
		}
		if (DAT_1834421b0 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_1834421b0 = '\x01';
		}
		pGVar2 = this->super.Owner;
		if (pGVar2 != (GridPieceObj_o *)0x0) {
			(*(pGVar2->klass->vtable)._17_OnChildDied.methodPtr)(pGVar2,this);
			this->PlayBreakSFX() /*virtual slot 58*/;
			this->CreateDeathParts() /*virtual slot 87*/;
			__this_00 = GridMgr_TypeInfo->static_fields->I;
			if (__this_00 != (GridMgr_o *)0x0) {
				GridMgr__RemovePiece(__this_00,(GridPieceObj_o *)this,false);
				__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(__this_01,false);
					pGVar3 = GridPieceObjWhale_TypeInfo->static_fields->I;
					if ((pGVar3 != (GridPieceObjWhale_o *)0x0) && (pGVar4 = pGVar3->super.Inst, pGVar4 != (GridPieceInst_o *)0x0)) {
						lVar6 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(pGVar4->MaxHealth),8) + pGVar4->MaxHealth;
						piVar1 = &pGVar4->CurHealth;
						*piVar1 = *piVar1 - ((lVar6 >> 4) - (lVar6 >> 0x3f));
						pGVar3 = GridPieceObjWhale_TypeInfo->static_fields->I;
						if ((pGVar3 != (GridPieceObjWhale_o *)0x0) && (pGVar4 = pGVar3->super.Inst, pGVar4 != (GridPieceInst_o *)0x0)) {
							if (pGVar4->CurHealth < 1) {
								GridPieceInst__OnKilled((GridPieceObjWhale_TypeInfo->static_fields->I->fields).super.Inst);
								return;
							}
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x45D7C0 Offset: 0x45CBC0 VA: 0x18045D7C0 Slot: 83
	public override void PlayHitSFX(Vector3 pos)
	{
		// Ghidra: void GridPieceObjWhaleBaby__PlayHitSFX(GridPieceObjWhaleBaby_o *this, UnityEngine_Vector3_o *pos, MethodInfo *method)
		AudioMgr_o *__this_00;
		code *pcVar1;
		UnityEngine_Transform_o *tgtXfm;

		if (DAT_18344216e == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9570/*"event:/boss/whale_baby_hit"*/);
			DAT_18344216e = '\x01';
		}
		__this_00 = AudioMgr_TypeInfo->static_fields->I;
		tgtXfm = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (AudioMgr_o *)0x0) {
			AudioMgr__PlayEvent(__this_00,"event:/boss/whale_baby_hit",tgtXfm,1.0);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x45CE80 Offset: 0x45C280 VA: 0x18045CE80
	public void .ctor()
	{
		// Ghidra: void SubGridPieceObj___ctor__ICF5(SubGridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->HealthMult = 1.0;
		this->ShouldAnimateEntry = true;
		GridPieceObj___ctor((GridPieceObj_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GridPieceObjWhaleBaby.<_AnimateEntry>d__2 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 755
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14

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

	// RVA: 0x416D00 Offset: 0x416100 VA: 0x180416D00 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjMoon_<_RunHitTilt>d__32__MoveNext__ICF9(GridPieceObjMoon___RunHitTilt_d__32_o *this, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		if (this->__1__state == 0) {
			this->__1__state = -1;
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
	// RVA: 0x466D00 Offset: 0x466100 VA: 0x180466D00 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjWhaleBaby_<_AnimateEntry>d__2__System_Collections_IEnumerator_Reset(GridPieceObjWhaleBaby___AnimateEntry_d__2_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjWhaleBaby_<_AnimateEntry>d__2_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjWhaleBaby.<_RunDeathLerp>d__7 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 756
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjWhaleBaby <>4__this; // 0x18
	private float <startTime>5__2; // 0x20
	private Vector3 <startPos>5__3; // 0x24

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

	// RVA: 0x46A970 Offset: 0x469D70 VA: 0x18046A970 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjWhaleBaby_<_RunDeathLerp>d__7__MoveNext(GridPieceObjWhaleBaby___RunDeathLerp_d__7_o *this, MethodInfo *method)
		undefined8 uVar1;
		int iVar2;
		GridPieceObjWhaleBaby_o *__this_00;
		AudioMgr_o *pAVar3;
		TimeMgr_o *pTVar4;
		AnimCurveMgr_o *pAVar5;
		UnityEngine_AnimationCurve_o *__this_01;
		GridPieceObjWhale_o *pGVar6;
		code *pcVar7;
		undefined uVar8;
		UnityEngine_Transform_o *pUVar9;
		UnityEngine_Vector3_o *pUVar10;
		float fVar11;
		float fVar12;
		undefined8 uVar13;
		float fStack_58;
		float fStack_54;
		UnityEngine_Vector3_o UStack_48;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_18344216f == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GridPieceObjWhale_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10039/*"event:/enemy/vox/death_vox_whale_baby"*/);
			FUN_1802b54c0(&StringLiteral_9577/*"event:/boss/whale_baby_hit_parent"*/);
			DAT_18344216f = '\x01';
		}
		iVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			pAVar3 = AudioMgr_TypeInfo->static_fields->I;
			if ((__this_00 == (GridPieceObjWhaleBaby_o *)0x0) || (pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pAVar3 == (AudioMgr_o *)0x0)) goto LAB_18046acdd;
			AudioMgr__PlayEvent(pAVar3,"event:/enemy/vox/death_vox_whale_baby",pUVar9,1.0);
			pTVar4 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_18046acdd;
			this->_startTime_5__2 = pTVar4->_gameTime;
			pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto LAB_18046acdd;
			pUVar10 = UnityEngine_Transform__get_position(&UStack_48,pUVar9);
			fVar12 = pUVar10->y;
			fVar11 = pUVar10->z;
			this->_startPos_5__3.x = pUVar10->x;
			this->_startPos_5__3.y = fVar12;
			this->_startPos_5__3.z = fVar11;
		}
		else {
			if (iVar2 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar4 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar4 != (TimeMgr_o *)0x0) {
			if (pTVar4->_gameTime - this->_startTime_5__2 < 0.2) {
				pAVar5 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (pAVar5 != (AnimCurveMgr_o *)0x0) {
					__this_01 = pAVar5->CrvEaseOut;
					fVar11 = TimeMgr__GetPct(TimeMgr_TypeInfo->static_fields->I,this->_startTime_5__2,0.2);
					if (__this_01 != (UnityEngine_AnimationCurve_o *)0x0) {
						fVar12 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar11);
						UStack_48.x = this->_startPos_5__3.x;
						UStack_48.y = this->_startPos_5__3.y;
						fVar11 = this->_startPos_5__3.z;
						pGVar6 = GridPieceObjWhale_TypeInfo->static_fields->I;
						if ((pGVar6 != (GridPieceObjWhale_o *)0x0) && (pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar6),pUVar9 != (UnityEngine_Transform_o *)0x0)) {
							pUVar10 = UnityEngine_Transform__get_position(aUStack_38,pUVar9);
							uVar1._0_4_ = pUVar10->x;
							uVar1._4_4_ = pUVar10->y;
							if (fVar12 < 0.0) {
								fVar12 = 0.0;
							}
							else if (1.0 < fVar12) {
								fVar12 = 1.0;
							}
							fStack_58 = (float)uVar1;
							fStack_54 = (float)((ulonglong)uVar1 >> 0x20);
							UStack_48.z = (pUVar10->z - fVar11) * fVar12 + fVar11;
							uVar13._0_4_ = (fStack_58 - UStack_48.x) * fVar12 + UStack_48.x;
							if (__this_00 != (GridPieceObjWhaleBaby_o *)0x0) {
								uVar13._4_4_ = (fStack_54 - UStack_48.y) * fVar12 + UStack_48.y;
								UStack_48._0_8_ = uVar13;
								GridPieceObj__SetPosition((GridPieceObj_o *)__this_00,&UStack_48);
								this->__1__state = 1;
								this->__2__current = 0.0;
								return true;
							}
						}
					}
				}
			}
			else {
				pAVar3 = AudioMgr_TypeInfo->static_fields->I;
				if ((__this_00 != (GridPieceObjWhaleBaby_o *)0x0) && (pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pAVar3 != (AudioMgr_o *)0x0)) {
					AudioMgr__PlayEvent(pAVar3,"event:/boss/whale_baby_hit_parent",pUVar9,1.0);
					pGVar6 = GridPieceObjWhale_TypeInfo->static_fields->I;
					if (pGVar6 != (GridPieceObjWhale_o *)0x0) {
						pGVar6->HitFlash(0) /*virtual slot 35*/;
						return false;
					}
				}
			}
		}
	LAB_18046acdd:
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
	// RVA: 0x46ACF0 Offset: 0x46A0F0 VA: 0x18046ACF0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjWhaleBaby_<_RunDeathLerp>d__7__System_Collections_IEnumerator_Reset(GridPieceObjWhaleBaby___RunDeathLerp_d__7_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjWhaleBaby_<_RunDeathLerp>d__7_System_Collections_IEnumerator_Reset__);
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
