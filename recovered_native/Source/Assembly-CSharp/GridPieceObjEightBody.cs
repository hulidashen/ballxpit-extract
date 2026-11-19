// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjEightBody（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjEightBody : SubGridPieceObj // TypeDefIndex: 592
{
	// Methods

	// RVA: 0x423750 Offset: 0x422B50 VA: 0x180423750 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjEightBody__Init(GridPieceObjEightBody_o *this, GridPieceInst_o *inst, MethodInfo *method)
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		return;
	}

	// RVA: 0x423700 Offset: 0x422B00 VA: 0x180423700 Slot: 90
	public override Vector3 GetDmgNumPos(HitType ht)
	{
		// Ghidra: UnityEngine_Vector3_o * GridPieceObjEightBody__GetDmgNumPos(UnityEngine_Vector3_o *__return_storage_ptr__, GridPieceObjEightBody_o *this, int32_t ht, MethodInfo *method)
		float fVar1;
		UnityEngine_Vector3_o *pUVar2;
		undefined8 uVar3;
		UnityEngine_Vector3_o aUStack_28 [2];

		pUVar2 = GridPieceObj__GetDmgNumPos(aUStack_28,(GridPieceObj_o *)this,ht);
		uVar3._0_4_ = pUVar2->x;
		uVar3._4_4_ = pUVar2->y;
		fVar1 = pUVar2->z;
		uVar3 = CONCAT44(pUVar2->y + 0.0,(float)uVar3 + 0.0);
		__return_storage_ptr__->x = (float)(int)uVar3;
		__return_storage_ptr__->y = (float)(int)((ulonglong)uVar3 >> 0x20);
		__return_storage_ptr__->z = fVar1 - 2.0;
		return __return_storage_ptr__;
	}

	[IteratorStateMachine(typeof(GridPieceObjEightBody.<_AnimateEntry>d__2))]
	// RVA: 0x423770 Offset: 0x422B70 VA: 0x180423770 Slot: 24
	public override IEnumerator<float> _AnimateEntry(float delay = 0)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjEightBody___AnimateEntry(GridPieceObjEightBody_o *this, float delay, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441fc3 == '\0') {
			FUN_1802b54c0(&GridPieceObjEightBody_<_AnimateEntry>d__2_TypeInfo);
			DAT_183441fc3 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEightBody_<_AnimateEntry>d__2_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 12
	public override void InitShadow()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x423660 Offset: 0x422A60 VA: 0x180423660 Slot: 63
	public override bool CanApplyStatusEffect(StatusEffect ef)
	{
		// Ghidra: bool GridPieceObjEightBody__CanApplyStatusEffect(GridPieceObjEightBody_o *this, StatusEffect_o *ef, MethodInfo *method)
		int32_t ef_00;
		code *pcVar1;
		bool bVar2;

		if (DAT_183441fc4 == '\0') {
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_183441fc4 = '\x01';
		}
		if (ef == (StatusEffect_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			bVar2 = (bool)(*pcVar1)();
			return bVar2;
		}
		ef_00 = ef->Type;
		bVar2 = StatUtl__IsFreezeEffect(ef_00);
		if ((!bVar2) && (ef->Type != 10)) {
			bVar2 = SubGridPieceObj__CanApplyStatusEffect((SubGridPieceObj_o *)this,ef);
			return bVar2;
		}
		return false;
	}

	// RVA: 0x423760 Offset: 0x422B60 VA: 0x180423760 Slot: 27
	public override void Reset()
	{
		// Ghidra: void GridPieceObjEightBody__Reset__ICF2(GridPieceObjEightBody_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		GridPieceObj__Reset((GridPieceObj_o *)this);
		return;
	}

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0 Slot: 51
	public override bool ShouldDestroyPieceOnTouch()
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
	}

	// RVA: 0x415B10 Offset: 0x414F10 VA: 0x180415B10
	public void .ctor()
	{
		// Ghidra: void GridPieceObjMoonBaby___ctor__ICF6(GridPieceObjMoonBaby_o *this, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		SubGridPieceObj___ctor__ICF5((SubGridPieceObj_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GridPieceObjEightBody.<_AnimateEntry>d__2 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 591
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
	// RVA: 0x42CC40 Offset: 0x42C040 VA: 0x18042CC40 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjEightBody_<_AnimateEntry>d__2__System_Collections_IEnumerator_Reset(GridPieceObjEightBody___AnimateEntry_d__2_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjEightBody_<_AnimateEntry>d__2_System_Collections_IEnumerator_Reset__);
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
