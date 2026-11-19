// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjYetiQueenStack（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjYetiQueenStack : SubGridPieceObj // TypeDefIndex: 775
{
	// Fields
	public int StackIdx; // 0x1B8
	public float DefaultZPos; // 0x1BC

	// Methods

	// RVA: 0x4385D0 Offset: 0x4379D0 VA: 0x1804385D0 Slot: 68
	public override void InitEditor()
	{
		// Ghidra: void GridPieceObjPyraTankStack__InitEditor__ICF2(GridPieceObjPyraTankStack_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o *pUVar2;
		UnityEngine_Vector3_o UStack_18;

		GridPieceObj__InitEditor__ICF2((GridPieceObj_o *)this);
		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			pUVar2 = UnityEngine_Transform__get_localPosition(&UStack_18,__this_00);
			this->DefaultZPos = pUVar2->z;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x45EF30 Offset: 0x45E330 VA: 0x18045EF30 Slot: 63
	public override bool CanApplyStatusEffect(StatusEffect ef)
	{
		// Ghidra: bool GridPieceObjYetiQueenStack__CanApplyStatusEffect(GridPieceObjYetiQueenStack_o *this, StatusEffect_o *ef, MethodInfo *method)
		int32_t ef_00;
		code *pcVar1;
		bool bVar2;

		if (DAT_183442196 == '\0') {
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_183442196 = '\x01';
		}
		if (ef == (StatusEffect_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			bVar2 = (bool)(*pcVar1)();
			return bVar2;
		}
		if (ef->Type != 7) {
			ef_00 = ef->Type;
			bVar2 = StatUtl__IsFreezeEffect(ef_00);
			if ((!bVar2) && (this->super.IsInanimate == bVar2)) {
				bVar2 = GridPieceObj__CanApplyStatusEffect((GridPieceObj_o *)this,ef);
				return bVar2;
			}
		}
		return false;
	}

	// RVA: 0x4384A0 Offset: 0x4378A0 VA: 0x1804384A0 Slot: 30
	public override bool CanBeDamaged()
	{
		// Ghidra: bool GridPieceObjPyraTankStack__CanBeDamaged__ICF2(GridPieceObjPyraTankStack_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour_o *__this_00;
		code *pcVar1;
		bool bVar2;

		__this_00 = (UnityEngine_Behaviour_o *)this->super.super.Col;
		if (__this_00 != (UnityEngine_Behaviour_o *)0x0) {
			bVar2 = UnityEngine_Behaviour__get_enabled(__this_00);
			return bVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		bVar2 = (bool)(*pcVar1)();
		return bVar2;
	}

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0 Slot: 51
	public override bool ShouldDestroyPieceOnTouch()
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
	}

	[IteratorStateMachine(typeof(GridPieceObjYetiQueenStack.<_RunDeath>d__6))]
	// RVA: 0x45F130 Offset: 0x45E530 VA: 0x18045F130 Slot: 60
	protected override IEnumerator<float> _RunDeath()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjYetiQueenStack___RunDeath(GridPieceObjYetiQueenStack_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442197 == '\0') {
			FUN_1802b54c0(&GridPieceObjYetiQueenStack_<_RunDeath>d__6_TypeInfo);
			DAT_183442197 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueenStack_<_RunDeath>d__6_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjYetiQueenStack.<_QueueRemove>d__7))]
	// RVA: 0x45F0E0 Offset: 0x45E4E0 VA: 0x18045F0E0 Slot: 59
	protected override IEnumerator<float> _QueueRemove()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjYetiQueenStack___QueueRemove(GridPieceObjYetiQueenStack_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442198 == '\0') {
			FUN_1802b54c0(&GridPieceObjYetiQueenStack_<_QueueRemove>d__7_TypeInfo);
			DAT_183442198 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueenStack_<_QueueRemove>d__7_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x45EFD0 Offset: 0x45E3D0 VA: 0x18045EFD0 Slot: 21
	public override bool IsBottomOfStack()
	{
		// Ghidra: bool GridPieceObjYetiQueenStack__IsBottomOfStack(GridPieceObjYetiQueenStack_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int iVar1;
		GridPieceObjYetiQueen_o *pGVar2;
		GridPieceObjYetiQueenStack_array *pGVar3;
		GridSpriteObj_o *pGVar4;
		UnityEngine_SpriteRenderer_o *__this_00;
		code *pcVar5;
		bool bVar6;
		undefined uVar7;

		if (DAT_183442199 == '\0') {
			FUN_1802b54c0(&GridPieceObjYetiQueen_TypeInfo);
			DAT_183442199 = '\x01';
		}
		if (this->StackIdx == 0) {
			return true;
		}
		pGVar2 = GridPieceObjYetiQueen_TypeInfo->static_fields->I;
		if ((pGVar2 != (GridPieceObjYetiQueen_o *)0x0) && (pGVar3 = pGVar2->Stack, pGVar3 != (GridPieceObjYetiQueenStack_array *)0x0)) {
			iVar1 = this->StackIdx;
			if (*(uint *)&pGVar3->max_length <= iVar1 - 1U) {
				FUN_1802b5700();
				pcVar5 = (code *)swi(3);
				uVar7 = (*pcVar5)();
				return (bool)uVar7;
			}
			if (((pGVar3->m_Items[(longlong)iVar1 + -1] != (GridPieceObjYetiQueenStack_o *)0x0) && (pGVar4 = (pGVar3->m_Items[(longlong)iVar1 + -1]->fields).super.super.SpriteObj,pGVar4 != (GridSpriteObj_o *)0x0)) && (__this_00 = pGVar4->Rend, __this_00 != (UnityEngine_SpriteRenderer_o *)0x0)) {
				bVar6 = UnityEngine_Renderer__get_enabled((UnityEngine_Renderer_o *)__this_00);
				return !bVar6;
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar7 = (*pcVar5)();
		return (bool)uVar7;
	}

	// RVA: 0x45F070 Offset: 0x45E470 VA: 0x18045F070 Slot: 22
	public override bool IsTopOfStack()
	{
		// Ghidra: bool GridPieceObjYetiQueenStack__IsTopOfStack(GridPieceObjYetiQueenStack_o *this, MethodInfo *method)
		GridPieceObjYetiQueen_o *pGVar1;
		GridPieceObjYetiQueenStack_array *pGVar2;
		code *pcVar3;
		undefined uVar4;

		if (DAT_18344219a == '\0') {
			FUN_1802b54c0(&GridPieceObjYetiQueen_TypeInfo);
			DAT_18344219a = '\x01';
		}
		pGVar1 = GridPieceObjYetiQueen_TypeInfo->static_fields->I;
		if ((pGVar1 != (GridPieceObjYetiQueen_o *)0x0) && (pGVar2 = pGVar1->Stack, pGVar2 != (GridPieceObjYetiQueenStack_array *)0x0)) {
			return this->StackIdx == *(int *)&pGVar2->max_length + -1;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar4 = (*pcVar3)();
		return (bool)uVar4;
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

	[CompilerGenerated]
	[DebuggerHidden]
	// RVA: 0x438CD0 Offset: 0x4380D0 VA: 0x180438CD0
	private IEnumerator<float> <>n__0()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjPyraTankStack__<>n__1__ICF2(GridPieceObjPyraTankStack_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_Collections_Generic_IEnumerator_float__o *pSVar1;

		pSVar1 = GridPieceObj___RunDeath((GridPieceObj_o *)this);
		return pSVar1;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GridPieceObjYetiQueenStack.<_QueueRemove>d__7 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 773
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

	// RVA: 0x43F530 Offset: 0x43E930 VA: 0x18043F530 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjPyraTankStack_<_QueueRemove>d__23__MoveNext__ICF2(GridPieceObjPyraTankStack___QueueRemove_d__23_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		int iVar1;

		iVar1 = this->__1__state;
		if (iVar1 == 0) {
			this->__1__state = 1;
			this->__2__current = 0.0;
			return true;
		}
		if (iVar1 == 1) {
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
	// RVA: 0x4682D0 Offset: 0x4676D0 VA: 0x1804682D0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjYetiQueenStack_<_QueueRemove>d__7__System_Collections_IEnumerator_Reset(GridPieceObjYetiQueenStack___QueueRemove_d__7_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjYetiQueenStack_<_QueueRemove>d__7_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjYetiQueenStack.<_RunDeath>d__6 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 774
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjYetiQueenStack <>4__this; // 0x18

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

	// RVA: 0x46AEE0 Offset: 0x46A2E0 VA: 0x18046AEE0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjYetiQueenStack_<_RunDeath>d__6__MoveNext(GridPieceObjYetiQueenStack___RunDeath_d__6_o *this, MethodInfo *method)
		int iVar1;
		GridPieceObjYetiQueenStack_o *__this_00;
		GridPieceObjYetiQueen_o *pGVar2;
		GridPieceObjYetiQueenStack_array *pGVar3;
		GridPieceObj_o *pGVar4;
		UnityEngine_Animator_o *__this_01;
		AudioMgr_o *__this_02;
		code *pcVar5;
		undefined uVar6;
		System_Collections_Generic_IEnumerator_float__o *routine;
		float fVar7;

		if (DAT_18344219b == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GridPieceObjYetiQueen_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14871/*"Die"*/);
			FUN_1802b54c0(&StringLiteral_9605/*"event:/boss/yeti_queen_die"*/);
			DAT_18344219b = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 != 0) {
			if (iVar1 != 1) {
				if (iVar1 != 2) {
					return false;
				}
				this->__1__state = -1;
				return false;
			}
	LAB_18046afcb:
			this->__1__state = 2;
			this->__2__current = 0.0;
			return true;
		}
		this->__1__state = -1;
		if (((__this_00 != (GridPieceObjYetiQueenStack_o *)0x0) && (pGVar2 = GridPieceObjYetiQueen_TypeInfo->static_fields->I,pGVar2 != (GridPieceObjYetiQueen_o *)0x0)) && (pGVar3 = pGVar2->Stack, pGVar3 != (GridPieceObjYetiQueenStack_array *)0x0)) {
			if (__this_00->StackIdx == *(int *)&pGVar3->max_length + -1) {
				pGVar2 = GridPieceObjYetiQueen_TypeInfo->static_fields->I;
				if ((pGVar2 != (GridPieceObjYetiQueen_o *)0x0) && (__this_01 = pGVar2->AnimController, __this_01 != (UnityEngine_Animator_o *)0x0)) {
					UnityEngine_Animator__SetTrigger(__this_01,"Die");
					__this_02 = AudioMgr_TypeInfo->static_fields->I;
					if (__this_02 != (AudioMgr_o *)0x0) {
						AudioMgr__PlayEvent(__this_02,"event:/boss/yeti_queen_die",(UnityEngine_Transform_o *)0x0,1.0);
						routine = GridPieceObj___RunDeath((GridPieceObj_o *)__this_00);
						fVar7 = MECUtl__WaitUntilDone(routine,0);
						this->__2__current = fVar7;
						this->__1__state = 1;
						return true;
					}
				}
			}
			else {
				pGVar4 = __this_00->super.Owner;
				if (pGVar4 != (GridPieceObj_o *)0x0) {
					pGVar4->OnChildDied(__this_00) /*virtual slot 17*/;
					goto LAB_18046afcb;
				}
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
	// RVA: 0x46B0A0 Offset: 0x46A4A0 VA: 0x18046B0A0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjYetiQueenStack_<_RunDeath>d__6__System_Collections_IEnumerator_Reset(GridPieceObjYetiQueenStack___RunDeath_d__6_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjYetiQueenStack_<_RunDeath>d__6_System_Collections_IEnumerator_Reset__);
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
