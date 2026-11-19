// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjRotator（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjRotator : GridPieceObj // TypeDefIndex: 676
{
	// Fields
	private CoroutineHandle _update; // 0x1A0
	[Header("Rotator")]
	public Transform XfmToRotate; // 0x1A8
	public float RotSpeed; // 0x1B0
	private float _curRot; // 0x1B4
	private float _rotDir; // 0x1B8

	// Methods

	// RVA: 0x43BF70 Offset: 0x43B370 VA: 0x18043BF70 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjRotator__Init(GridPieceObjRotator_o *this, GridPieceInst_o *inst, MethodInfo *method)
		int32_t iVar1;
		MEC_CoroutineHandle_o MVar2;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		float fVar3;

		if (DAT_1834420a4 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0();
			DAT_1834420a4 = '\x01';
		}
		fVar3 = UnityEngine_Random__get_value();
		this->_curRot = fVar3 * 360.0;
		iVar1 = Mathk__RandomSign();
		this->_rotDir = (float)iVar1;
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		if (DAT_1834420a6 == '\0') {
			FUN_1802b54c0(&GridPieceObjRotator_<_MyUpdate>d__7_TypeInfo);
			DAT_1834420a6 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjRotator_<_MyUpdate>d__7_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
		MVar2 = MEC_Timing__RunCoroutine(coroutine);
		this->_update._id = (int32_t)MVar2._id;
		return;
	}

	// RVA: 0x43C090 Offset: 0x43B490 VA: 0x18043C090 Slot: 27
	public override void Reset()
	{
		// Ghidra: void GridPieceObjRotator__Reset(GridPieceObjRotator_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_1834420a5 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834420a5 = '\x01';
		}
		GridPieceObj__Reset((GridPieceObj_o *)this);
		handle._id = (MEC_CoroutineHandle_Fields)this->_update._id;
		MEC_Timing__KillCoroutines(handle);
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjRotator.<_MyUpdate>d__7))]
	// RVA: 0x43C0F0 Offset: 0x43B4F0 VA: 0x18043C0F0
	private IEnumerator<float> _MyUpdate()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjRotator___MyUpdate(GridPieceObjRotator_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834420a6 == '\0') {
			FUN_1802b54c0(&GridPieceObjRotator_<_MyUpdate>d__7_TypeInfo);
			DAT_1834420a6 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjRotator_<_MyUpdate>d__7_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x43C160 Offset: 0x43B560 VA: 0x18043C160
	public void .ctor()
	{
		// Ghidra: void GridPieceObjRotator___ctor(GridPieceObjRotator_o *this, MethodInfo *method)
		this->RotSpeed = 45.0;
		GridPieceObj___ctor((GridPieceObj_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GridPieceObjRotator.<_MyUpdate>d__7 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 675
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjRotator <>4__this; // 0x18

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

	// RVA: 0x43F220 Offset: 0x43E620 VA: 0x18043F220 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjRotator_<_MyUpdate>d__7__MoveNext(GridPieceObjRotator___MyUpdate_d__7_o *this, MethodInfo *method)
		int iVar1;
		GridPieceObjRotator_o *pGVar2;
		GridPieceInst_o *__this_00;
		GameMgr_o *pGVar3;
		UnityEngine_Transform_o *pUVar4;
		GridPieceShadow_o *pGVar5;
		code *pcVar6;
		bool bVar7;
		undefined uVar8;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Vector3_o *pUVar9;
		float fVar10;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_1834420a7 == '\0') {
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834420a7 = '\x01';
		}
		iVar1 = this->__1__state;
		pGVar2 = this->__4__this;
		if ((iVar1 != 0) && (iVar1 != 1)) {
			return false;
		}
		this->__1__state = -1;
		if ((pGVar2 != (GridPieceObjRotator_o *)0x0) && (__this_00 = pGVar2->super.Inst, __this_00 != (GridPieceInst_o *)0x0)) {
			if (__this_00->CurState == 1) {
				return false;
			}
			bVar7 = GridPieceInst__IsFrozen(__this_00);
			if (bVar7) goto LAB_18043f3a1;
			pGVar3 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar3 != (GameMgr_o *)0x0) {
				fVar10 = (float)FUN_18034c010(pGVar2->RotSpeed * pGVar3->_battleDeltaTime * pGVar2->_rotDir + pGVar2->_curRot);
				pUVar4 = pGVar2->XfmToRotate;
				pGVar2->_curRot = fVar10;
				if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
					UStack_28.x = 0.0;
					UStack_28.y = 0.0;
					UStack_28.z = fVar10;
					UnityEngine_Transform__set_localEulerAngles(pUVar4,&UStack_28);
					pGVar5 = pGVar2->super.Shadow;
					bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar5,(UnityEngine_Object_o *)0x0);
					if (!bVar7) {
	LAB_18043f3a1:
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
					pGVar5 = pGVar2->super.Shadow;
					if (pGVar5 != (GridPieceShadow_o *)0x0) {
						__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar5);
						pUVar4 = pGVar2->XfmToRotate;
						if ((pUVar4 != (UnityEngine_Transform_o *)0x0) && (pUVar9 = UnityEngine_Transform__get_localEulerAngles(&UStack_18,pUVar4),__this_01 != (UnityEngine_Transform_o *)0x0)) {
							UStack_28.x = pUVar9->x;
							UStack_28.y = pUVar9->y;
							UStack_28.z = pUVar9->z;
							UnityEngine_Transform__set_localEulerAngles(__this_01,&UStack_28);
							goto LAB_18043f3a1;
						}
					}
				}
			}
		}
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
	// RVA: 0x43F3E0 Offset: 0x43E7E0 VA: 0x18043F3E0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjRotator_<_MyUpdate>d__7__System_Collections_IEnumerator_Reset(GridPieceObjRotator___MyUpdate_d__7_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjRotator_<_MyUpdate>d__7_System_Collections_IEnumerator_Reset__);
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
