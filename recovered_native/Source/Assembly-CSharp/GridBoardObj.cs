// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridBoardObj
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridBoardObj : MonoBehaviour // TypeDefIndex: 510
{
	// Fields
	public static GridBoardObj I; // 0x0
	public Sprite SprNoArt; // 0x20
	public SpriteRenderer RendBorder; // 0x28
	public BoxCollider2D ColBorderLeft; // 0x30
	public BoxCollider2D ColBorderRight; // 0x38
	public BoxCollider2D ColBorderTop; // 0x40
	public SpriteRenderer RendPlayerPathHorz; // 0x48
	public float ExtraMarginX; // 0x50
	public float ExtraMarginY; // 0x54
	public float ExtraColliderMarginX; // 0x58
	public float ExtraColliderMarginY; // 0x5C
	protected const float kBorderWidth = 0.1;

	// Methods

	// RVA: 0x3DB300 Offset: 0x3DA700 VA: 0x1803DB300 Slot: 4
	protected virtual void Awake()
	{
		// Ghidra: void GridBoardObj__Awake(GridBoardObj_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_183441e7a == '\0') {
			FUN_1802b54c0(&GridBoardObj_TypeInfo);
			DAT_183441e7a = '\x01';
		}
		GridBoardObj_TypeInfo->static_fields->I = this;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)GridBoardObj_TypeInfo->static_fields >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	public virtual void InitBoard(float numCols, float numRows)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x3DB360 Offset: 0x3DA760 VA: 0x1803DB360 Slot: 6
	public virtual void InitBoard(float minX, float minY, float maxX, float maxY)
	{
		// Ghidra: void GridBoardObj__InitBoard(GridBoardObj_o *this, float minX, float minY, float maxX, float maxY, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o aUStack_48 [5];

		this->InitBoard(maxX - minX,maxY - minY) /*virtual slot 5*/;
		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			aUStack_48[0].y = ((minY + maxY) - 1.0) * 0.5 * 1.125;
			aUStack_48[0].x = ((minX + maxX) - 1.0) * 0.5 * 1.125;
			aUStack_48[0].z = 0.0;
			UnityEngine_Transform__set_position(__this_00,aUStack_48);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x3DB450 Offset: 0x3DA850 VA: 0x1803DB450
	public void SetExpansionPct(float minX, float minY, float maxX, float maxY, CardinalDir dir, float pct)
	{
		// Ghidra: void GridBoardObj__SetExpansionPct(GridBoardObj_o *this, float minX, float minY, float maxX, float maxY, int32_t dir, float pct, MethodInfo *method)
		if (dir != 0) {
			if (dir == 1) {
				maxX = maxX + pct;
			}
			else if (dir == 2) {
				minY = minY - pct;
			}
			else if (dir == 3) {
				minX = minX - pct;
			}
		}
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(this->klass->vtable)._6_InitBoard.methodPtr)(this,minX,minY,maxX);
		return;
	}

	// RVA: 0x3D3E50 Offset: 0x3D3250 VA: 0x1803D3E50
	public void .ctor()
	{
		// Ghidra: void BaseBoardObj___ctor__ICF3(BaseBoardObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->super.ExtraMarginX = 0.75;
		this->super.ExtraMarginY = 0.75;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
