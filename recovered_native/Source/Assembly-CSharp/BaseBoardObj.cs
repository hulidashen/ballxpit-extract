// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BaseBoardObj
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BaseBoardObj : GridBoardObj // TypeDefIndex: 498
{
	// Fields
	public static BaseBoardObj II; // 0x0
	public SpriteRenderer RendWallFront; // 0x60
	public BoxCollider2D ColBorderFrontLeft; // 0x68
	public BoxCollider2D ColBorderFrontRight; // 0x70
	public Sprite SprWallLeft_RightRight; // 0x78
	public Sprite SprWallLeft_RightLeft; // 0x80
	public Sprite SprWallLeft_RightFront; // 0x88
	public Sprite SprWallLeft_LeftRight; // 0x90
	public Sprite SprWallLeft_LeftLeft; // 0x98
	public Sprite SprWallLeft_LeftFront; // 0xA0
	public Sprite SprWallRight_RightRight; // 0xA8
	public Sprite SprWallRight_RightLeft; // 0xB0
	public Sprite SprWallRight_RightFront; // 0xB8
	public Sprite SprWallRight_LeftRight; // 0xC0
	public Sprite SprWallRight_LeftLeft; // 0xC8
	public Sprite SprWallRight_LeftFront; // 0xD0
	public Sprite SprWallTop_BotBot; // 0xD8
	public Sprite SprWallTop_BotTop; // 0xE0
	public Sprite SprWallTop_TopBot; // 0xE8
	public Sprite SprWallTop_TopTop; // 0xF0
	public Sprite SprWallBot_BotBot; // 0xF8
	public Sprite SprWallBot_BotTop; // 0x100
	public Sprite SprWallBot_TopBot; // 0x108
	public Sprite SprWallBot_TopTop; // 0x110
	private const float kWallMargin = 0.5;

	// Methods

	// RVA: 0x3D3CD0 Offset: 0x3D30D0 VA: 0x1803D3CD0 Slot: 4
	protected override void Awake()
	{
		// Ghidra: void BaseBoardObj__Awake(BaseBoardObj_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_183441e58 == '\0') {
			FUN_1802b54c0(&BaseBoardObj_TypeInfo);
			DAT_183441e58 = '\x01';
		}
		if (DAT_183441ecf == '\0') {
			FUN_1802b54c0(&GridBoardObj_TypeInfo);
			DAT_183441ecf = '\x01';
		}
		GridBoardObj_TypeInfo->static_fields->I = (GridBoardObj_o *)this;
		thunk_FUN_180331db0(GridBoardObj_TypeInfo->static_fields,this);
		BaseBoardObj_TypeInfo->static_fields->II = this;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)BaseBoardObj_TypeInfo->static_fields >> 0xc);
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

	// RVA: 0x3D3D70 Offset: 0x3D3170 VA: 0x1803D3D70 Slot: 5
	public override void InitBoard(float numCols, float numRows)
	{
		// Ghidra: void BaseBoardObj__InitBoard(BaseBoardObj_o *this, float numCols, float numRows, MethodInfo *method)
		UnityEngine_SpriteRenderer_o *pUVar1;
		UnityEngine_SpriteRenderer_o *__this_00;
		code *pcVar2;
		UnityEngine_Vector2_o UVar3;
		UnityEngine_Transform_o *__this_01;
		float fStackX_8;
		float fStackX_c;
		UnityEngine_Vector3_o UStack_18;

		pUVar1 = this->RendWallFront;
		__this_00 = this->super.RendBorder;
		if (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) {
			UVar3 = UnityEngine_SpriteRenderer__get_size(__this_00);
			if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
				fStackX_8 = UVar3.x;
				UVar3.y = 2.25;
				UVar3.x = fStackX_8;
				UnityEngine_SpriteRenderer__set_size(pUVar1,UVar3);
				pUVar1 = this->RendWallFront;
				if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
					__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar1);
					pUVar1 = this->super.RendBorder;
					if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
						UVar3 = UnityEngine_SpriteRenderer__get_size(pUVar1);
						fStackX_c = UVar3.y;
						if (__this_01 != (UnityEngine_Transform_o *)0x0) {
							UStack_18.z = 0.0;
							UStack_18._0_8_ = (ulonglong)(uint)((float)((uint)fStackX_c ^ 0x80000000) * 0.5 + 1.125) << 0x20;
							UnityEngine_Transform__set_localPosition(__this_01,&UStack_18);
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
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
