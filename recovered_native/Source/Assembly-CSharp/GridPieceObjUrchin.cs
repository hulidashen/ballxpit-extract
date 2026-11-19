// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjUrchin
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjUrchin : GridPieceObj // TypeDefIndex: 742
{
	// Fields
	public ArrowType TgtArrow; // 0x1A0
	public int NumArrows; // 0x1A4

	// Methods

	// RVA: 0x45CEA0 Offset: 0x45C2A0 VA: 0x18045CEA0 Slot: 61
	protected override void OnDeathComplete()
	{
		// Ghidra: void GridPieceObjUrchin__OnDeathComplete(GridPieceObjUrchin_o *this, MethodInfo *method)
		UnityEngine_Vector2_Fields v;
		Player_o *__this_00;
		code *pcVar1;
		bool bVar2;
		UnityEngine_Transform_o *pUVar3;
		UnityEngine_Vector2_Fields *pUVar4;
		UnityEngine_Vector2_Fields dir;
		PoolMgr_o *__this_01;
		int32_t t;
		int iVar5;
		GridPieceInst_o *pGVar6;
		float fVar7;
		float fVar8;
		UnityEngine_Vector3_o aUStack_88 [8];

		if (DAT_18344214b == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			DAT_18344214b = '\x01';
		}
		__this_00 = Player_TypeInfo->static_fields->I;
		if ((__this_00 != (Player_o *)0x0) && (pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar3 != (UnityEngine_Transform_o *)0x0)) {
			UnityEngine_Transform__get_position(aUStack_88,pUVar3);
			pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
				UnityEngine_Transform__get_position(aUStack_88,pUVar3);
				pUVar4 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_88);
				v = *pUVar4;
				iVar5 = 0;
				if (0 < this->NumArrows) {
					do {
						pGVar6 = this->super.Inst;
						if (this->NumArrows < 2) {
							if (pGVar6 == (GridPieceInst_o *)0x0) goto LAB_18045d22e;
							bVar2 = GridPieceInst__HasStatusEffect(pGVar6,10);
							if (bVar2) {
								__this_01 = PoolMgr_TypeInfo->static_fields->I;
								t = this->TgtArrow;
								pGVar6 = this->super.Inst;
								fVar7 = UnityEngine_Random__get_value();
								fVar7 = fVar7 * 45.0;
								goto LAB_18045d190;
							}
							__this_01 = PoolMgr_TypeInfo->static_fields->I;
							if (__this_01 == (PoolMgr_o *)0x0) goto LAB_18045d22e;
							pGVar6 = this->super.Inst;
							t = this->TgtArrow;
							dir = v;
						}
						else {
							fVar7 = ((float)iVar5 / (float)(this->NumArrows + -1)) * 360.0 - 180.0;
							if (pGVar6 == (GridPieceInst_o *)0x0) goto LAB_18045d22e;
							bVar2 = GridPieceInst__HasStatusEffect(pGVar6,10);
							t = this->TgtArrow;
							pGVar6 = this->super.Inst;
							__this_01 = PoolMgr_TypeInfo->static_fields->I;
							if (bVar2) {
								fVar8 = UnityEngine_Random__get_value();
								fVar7 = fVar8 * 45.0 + fVar7;
							}
							else if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
								il2cpp_runtime_class_init();
							}
	LAB_18045d190:
							dir = (UnityEngine_Vector2_Fields) Mathk__Rotate((UnityEngine_Vector2_o)v,fVar7);
							if (__this_01 == (PoolMgr_o *)0x0) goto LAB_18045d22e;
						}
						PoolMgr__CreateArrow(__this_01,t,pGVar6,(UnityEngine_Vector2_o)dir);
						iVar5 = iVar5 + 1;
					} while (iVar5 < this->NumArrows);
				}
				GridPieceObj__OnDeathComplete((GridPieceObj_o *)this);
				return;
			}
		}
	LAB_18045d22e:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x45D240 Offset: 0x45C640 VA: 0x18045D240
	public void .ctor()
	{
		// Ghidra: void GridPieceObjUrchin___ctor(GridPieceObjUrchin_o *this, MethodInfo *method)
		this->NumArrows = 8;
		GridPieceObj___ctor((GridPieceObj_o *)this);
		return;
	}
}
