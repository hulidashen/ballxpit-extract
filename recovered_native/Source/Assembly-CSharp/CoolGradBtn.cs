// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: CoolGradBtn
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class CoolGradBtn : CoolButton // TypeDefIndex: 104
{
	// Fields
	public CoolGradViz GradViz; // 0x110
	private Material _bgMat; // 0x118

	// Methods

	// RVA: 0x3AAE80 Offset: 0x3AA280 VA: 0x1803AAE80 Slot: 27
	protected override void Awake()
	{
		// Ghidra: void CoolGradBtn__Awake(CoolGradBtn_o *this, MethodInfo *method)
		UnityEngine_UI_Graphic_o *pUVar1;
		code *pcVar2;
		UnityEngine_Material_o *source;
		UnityEngine_Material_o *__this_00;

		if (DAT_183441d5b == '\0') {
			FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
			DAT_183441d5b = '\x01';
		}
		pUVar1 = this->super.ImgBackground;
		if (pUVar1 != (UnityEngine_UI_Graphic_o *)0x0) {
			source = (UnityEngine_Material_o *)pUVar1->get_material() /*virtual slot 32*/;
			__this_00 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
			UnityEngine_Material___ctor(__this_00,source);
			this->_bgMat = __this_00;
			thunk_FUN_180331db0(&this->_bgMat,__this_00);
			pUVar1 = this->super.ImgBackground;
			if (pUVar1 != (UnityEngine_UI_Graphic_o *)0x0) {
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				pUVar1->set_material(this->_bgMat) /*virtual slot 33*/;
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x3AAF50 Offset: 0x3AA350 VA: 0x1803AAF50 Slot: 29
	protected override void RefreshViz(CoolButtonState btnState)
	{
		// Ghidra: void CoolGradBtn__RefreshViz(CoolGradBtn_o *this, int32_t btnState, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		CoolButtonViz_o *x;
		CoolGradViz_o *pCVar1;
		GradVizState_array *pGVar2;
		GradVizState_o *pGVar3;
		UnityEngine_Material_o *pUVar4;
		code *pcVar5;
		bool bVar6;
		UnityEngine_Color_o UStack_18;

		if (DAT_183441d5c == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9847/*"ColorCenter"*/);
			FUN_1802b54c0(&StringLiteral_9854/*"ColorOuter"*/);
			DAT_183441d5c = '\x01';
		}
		x = this->super.Viz;
		bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (!bVar6) {
			return;
		}
		pCVar1 = this->GradViz;
		if ((pCVar1 != (CoolGradViz_o *)0x0) && (pGVar2 = pCVar1->States, pGVar2 != (GradVizState_array *)0x0)) {
			if (*(uint *)&pGVar2->max_length <= (uint)btnState) {
				FUN_1802b5700();
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			pGVar3 = pGVar2->m_Items[btnState];
			if ((pGVar3 != (GradVizState_o *)0x0) && (pUVar4 = this->_bgMat, pUVar4 != (UnityEngine_Material_o *)0x0)) {
				UStack_18.r = pGVar3->CenterColor.r;
				UStack_18.g = pGVar3->CenterColor.g;
				UStack_18.b = pGVar3->CenterColor.b;
				UStack_18.a = pGVar3->CenterColor.a;
				UnityEngine_Material__SetColor(pUVar4,"ColorCenter",&UStack_18);
				pUVar4 = this->_bgMat;
				if (pUVar4 != (UnityEngine_Material_o *)0x0) {
					UStack_18.r = pGVar3->BackgroundColor.r;
					UStack_18.g = pGVar3->BackgroundColor.g;
					UStack_18.b = pGVar3->BackgroundColor.b;
					UStack_18.a = pGVar3->BackgroundColor.a;
					UnityEngine_Material__SetColor(pUVar4,"ColorOuter",&UStack_18);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x3AAC40 Offset: 0x3AA040 VA: 0x1803AAC40
	public void .ctor()
	{
		// Ghidra: void CoolButton___ctor__ICF6(CoolButton_o *this, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		CoolSelectable_o *pCVar1;
		undefined4 uVar2;
		undefined4 uVar3;
		undefined4 uVar4;
		undefined4 uVar5;
		undefined4 uVar6;
		undefined4 uVar7;
		undefined4 uVar8;
		UnityEngine_UI_CoolNav_o *pUVar9;
		UnityEngine_UI_CoolNav_o UStack_38;

		this->_btnState = 4;
		this->_isInteractable = true;
		this->super.IsSelectable = true;
		pUVar9 = UnityEngine_UI_CoolNav__get_defaultNavigation(&UStack_38);
		uVar2 = *(undefined4 *)&pUVar9->field_0x4;
		uVar3 = *(undefined4 *)&pUVar9->_selectOnUp;
		uVar4 = *(undefined4 *)((longlong)&pUVar9->_selectOnUp + 4);
		uVar5 = *(undefined4 *)&pUVar9->_selectOnDown;
		uVar6 = *(undefined4 *)((longlong)&pUVar9->_selectOnDown + 4);
		uVar7 = *(undefined4 *)&pUVar9->_selectOnLeft;
		uVar8 = *(undefined4 *)((longlong)&pUVar9->_selectOnLeft + 4);
		pCVar1 = pUVar9->_selectOnRight;
		this->super.Nav._mode = pUVar9->_mode;
		*(undefined4 *)&this->super.Nav.field_0x4 = uVar2;
		*(undefined4 *)&this->super.Nav._selectOnUp = uVar3;
		*(undefined4 *)((longlong)&this->super.Nav._selectOnUp + 4) = uVar4;
		*(undefined4 *)&this->super.Nav._selectOnDown = uVar5;
		*(undefined4 *)((longlong)&this->super.Nav._selectOnDown + 4) = uVar6;
		*(undefined4 *)&this->super.Nav._selectOnLeft = uVar7;
		*(undefined4 *)((longlong)&this->super.Nav._selectOnLeft + 4) = uVar8;
		this->super.Nav._selectOnRight = pCVar1;
		thunk_FUN_180331db0(&this->super.Nav._selectOnUp);
		FXMgr___ctor__ICF313((FXMgr_o *)this);
		return;
	}
}
