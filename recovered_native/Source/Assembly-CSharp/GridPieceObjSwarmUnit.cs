// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjSwarmUnit（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjSwarmUnit : SubGridPieceObj // TypeDefIndex: 741
{
	// Methods

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0 Slot: 51
	public override bool ShouldDestroyPieceOnTouch()
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
	}

	// RVA: 0x45CD70 Offset: 0x45C170 VA: 0x18045CD70 Slot: 63
	public override bool CanApplyStatusEffect(StatusEffect ef)
	{
		// Ghidra: bool GridPieceObjSwarmUnit__CanApplyStatusEffect(GridPieceObjSwarmUnit_o *this, StatusEffect_o *ef, MethodInfo *method)
		int32_t ef_00;
		code *pcVar1;
		bool bVar2;

		if (DAT_183442148 == '\0') {
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_183442148 = '\x01';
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

	[IteratorStateMachine(typeof(GridPieceObjSwarmUnit.<_RunSimpleAnim>d__2))]
	// RVA: 0x45CE10 Offset: 0x45C210 VA: 0x18045CE10 Slot: 11
	protected override IEnumerator<float> _RunSimpleAnim()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjSwarmUnit___RunSimpleAnim(GridPieceObjSwarmUnit_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442149 == '\0') {
			FUN_1802b54c0(&GridPieceObjSwarmUnit_<_RunSimpleAnim>d__2_TypeInfo);
			DAT_183442149 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjSwarmUnit_<_RunSimpleAnim>d__2_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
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
private sealed class GridPieceObjSwarmUnit.<_RunSimpleAnim>d__2 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 740
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjSwarmUnit <>4__this; // 0x18
	private float <sc>5__2; // 0x20
	private float <t>5__3; // 0x24
	private Transform <tgtXfm>5__4; // 0x28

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

	// RVA: 0x46D580 Offset: 0x46C980 VA: 0x18046D580 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjSwarmUnit_<_RunSimpleAnim>d__2__MoveNext(GridPieceObjSwarmUnit___RunSimpleAnim_d__2_o *this, MethodInfo *method)
		undefined8 uVar1;
		int iVar2;
		float fVar3;
		GridPieceObjSwarmUnit_o *__this_00;
		EnemyMeshController_o *pEVar4;
		UnityEngine_Component_o *__this_01;
		GridPieceInst_o *__this_02;
		UnityEngine_Vector3_StaticFields *pUVar5;
		AnimCurveMgr_o *pAVar6;
		UnityEngine_AnimationCurve_o *__this_03;
		TimeMgr_o *pTVar7;
		code *pcVar8;
		bool bVar9;
		undefined uVar10;
		UnityEngine_Transform_o *pUVar11;
		UnityEngine_GameObject_o *__this_04;
		float fVar12;
		float fVar13;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_18344214a == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0();
			DAT_18344214a = '\x01';
		}
		iVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			this->_sc_5__2 = 1.0;
			fVar12 = UnityEngine_Random__get_value();
			this->_t_5__3 = fVar12;
			if ((((__this_00 == (GridPieceObjSwarmUnit_o *)0x0) || (pEVar4 = __this_00->super.super.MeshController,pEVar4 == (EnemyMeshController_o *)0x0)) || (__this_01 = (UnityEngine_Component_o *)pEVar4->SimplifiedChar,__this_01 == (UnityEngine_Component_o *)0x0)) || (pUVar11 = UnityEngine_Component__get_transform(__this_01),pUVar11 == (UnityEngine_Transform_o *)0x0)) goto LAB_18046d7d6;
			pUVar11 = UnityEngine_Transform__GetParent__ICF3(pUVar11);
			this->_tgtXfm_5__4 = pUVar11;
			thunk_FUN_180331db0(&this->_tgtXfm_5__4);
		}
		else {
			if (iVar2 != 1) {
				return false;
			}
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjSwarmUnit_o *)0x0) goto LAB_18046d7d6;
		}
		__this_04 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
		if (__this_04 != (UnityEngine_GameObject_o *)0x0) {
			bVar9 = UnityEngine_GameObject__get_activeSelf(__this_04);
			if (!bVar9) {
				return false;
			}
			__this_02 = __this_00->super.super.Inst;
			if (__this_02 != (GridPieceInst_o *)0x0) {
				bVar9 = GridPieceInst__IsFrozen(__this_02);
				if (bVar9) {
	LAB_18046d7aa:
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
				pUVar11 = this->_tgtXfm_5__4;
				if ((bool)DAT_183441c9d == bVar9) {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441c9d = '\x01';
				}
				pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
				pAVar6 = AnimCurveMgr_TypeInfo->static_fields->I;
				if ((pAVar6 != (AnimCurveMgr_o *)0x0) && (__this_03 = pAVar6->CrvApproxSin,__this_03 != (UnityEngine_AnimationCurve_o *)0x0)) {
					uVar1._0_4_ = (pUVar5->oneVector).x;
					uVar1._4_4_ = (pUVar5->oneVector).y;
					fVar3 = (pUVar5->oneVector).z;
					fVar12 = UnityEngine_AnimationCurve__Evaluate(__this_03,this->_t_5__3);
					fVar13 = fVar12 * 0.075 + 1.0;
					fVar12 = this->_sc_5__2;
					aUStack_28[0]._0_8_ = uVar1;
					if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
						aUStack_28[0].y = fVar13 * SUB84(uVar1,4) * fVar12;
						aUStack_28[0].x = fVar13 * (float)uVar1 * fVar12;
						aUStack_28[0].z = fVar13 * fVar3 * fVar12;
						UnityEngine_Transform__set_localScale(pUVar11,aUStack_28);
						pTVar7 = TimeMgr_TypeInfo->static_fields->I;
						if (pTVar7 != (TimeMgr_o *)0x0) {
							fVar12 = (float)FUN_18034c010(pTVar7->_gameDeltaTime * 0.75 + this->_t_5__3,0x3f800000);
							this->_t_5__3 = fVar12;
							goto LAB_18046d7aa;
						}
					}
				}
			}
		}
	LAB_18046d7d6:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		uVar10 = (*pcVar8)();
		return (bool)uVar10;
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
	// RVA: 0x46D7E0 Offset: 0x46CBE0 VA: 0x18046D7E0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjSwarmUnit_<_RunSimpleAnim>d__2__System_Collections_IEnumerator_Reset(GridPieceObjSwarmUnit___RunSimpleAnim_d__2_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjSwarmUnit_<_RunSimpleAnim>d__2_System_Collections_IEnumerator_Reset__);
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
