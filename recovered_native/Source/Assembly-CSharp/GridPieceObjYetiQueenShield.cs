// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjYetiQueenShield
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjYetiQueenShield : SubGridPieceObj // TypeDefIndex: 772
{
	// Fields
	public PartSysGroup PunchParts; // 0x1B8
	public BoxCollider2D BoxCol; // 0x1C0

	// Methods

	// RVA: 0x45EDD0 Offset: 0x45E1D0 VA: 0x18045EDD0 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjYetiQueenShield__Init(GridPieceObjYetiQueenShield_o *this, GridPieceInst_o *inst, MethodInfo *method)
		PartSysGroup_o *__this_00;
		UnityEngine_Behaviour_o *__this_01;
		code *pcVar1;
		UnityEngine_GameObject_o *__this_02;

		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		__this_00 = this->PunchParts;
		if (__this_00 != (PartSysGroup_o *)0x0) {
			__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(__this_02,false);
				__this_01 = (UnityEngine_Behaviour_o *)this->super.super.Col;
				if (__this_01 != (UnityEngine_Behaviour_o *)0x0) {
					UnityEngine_Behaviour__set_enabled(__this_01,true);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x423760 Offset: 0x422B60 VA: 0x180423760 Slot: 27
	public override void Reset()
	{
		// Ghidra: void GridPieceObjEightBody__Reset__ICF2(GridPieceObjEightBody_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		GridPieceObj__Reset((GridPieceObj_o *)this);
		return;
	}

	// RVA: 0x3F78B0 Offset: 0x3F6CB0 VA: 0x1803F78B0 Slot: 30
	public override bool CanBeDamaged()
	{
		// Ghidra: bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3073 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return false;
	}

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0 Slot: 64
	public override bool IsShielded(Vector2 hitNormal)
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
	}

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0 Slot: 51
	public override bool ShouldDestroyPieceOnTouch()
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
	}

	// RVA: 0x3F78B0 Offset: 0x3F6CB0 VA: 0x1803F78B0 Slot: 63
	public override bool CanApplyStatusEffect(StatusEffect ef)
	{
		// Ghidra: bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3073 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return false;
	}

	// RVA: 0x45EE30 Offset: 0x45E230 VA: 0x18045EE30
	public void ResetColSize()
	{
		// Ghidra: void GridPieceObjYetiQueenShield__ResetColSize(GridPieceObjYetiQueenShield_o *this, MethodInfo *method)
		UnityEngine_BoxCollider2D_o *__this_00;
		UnityEngine_Collider2D_o *__this_01;
		code *pcVar1;

		__this_00 = this->BoxCol;
		if (__this_00 != (UnityEngine_BoxCollider2D_o *)0x0) {
			UnityEngine_BoxCollider2D__set_size(__this_00,(UnityEngine_Vector2_o)0x3f80000040400000);
			__this_01 = (UnityEngine_Collider2D_o *)this->BoxCol;
			if (__this_01 != (UnityEngine_Collider2D_o *)0x0) {
				UnityEngine_Collider2D__set_offset(__this_01,(UnityEngine_Vector2_o)0x8000000000000000);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x45EEA0 Offset: 0x45E2A0 VA: 0x18045EEA0
	public void SetColSize(float size, float mult = -1)
	{
		// Ghidra: void GridPieceObjYetiQueenShield__SetColSize(GridPieceObjYetiQueenShield_o *this, float size, float mult, MethodInfo *method)
		UnityEngine_BoxCollider2D_o *__this_00;
		UnityEngine_Collider2D_o *__this_01;
		code *pcVar1;
		UnityEngine_Vector2_o value;

		__this_00 = this->BoxCol;
		if (__this_00 != (UnityEngine_BoxCollider2D_o *)0x0) {
			value.y = size;
			value.x = 3.0;
			UnityEngine_BoxCollider2D__set_size(__this_00,value);
			__this_01 = (UnityEngine_Collider2D_o *)this->BoxCol;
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
