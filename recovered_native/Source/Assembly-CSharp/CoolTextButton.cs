// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: CoolTextButton
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class CoolTextButton : CoolButton // TypeDefIndex: 112
{
	// Fields
	public TextMeshProUGUI Txt; // 0x110
	public FontStyles NormalFontStyle; // 0x118
	public FontStyles PressedFontStyle; // 0x11C

	// Methods

	// RVA: 0x3AD450 Offset: 0x3AC850 VA: 0x1803AD450 Slot: 30
	public override void SetButtonState(CoolButtonState btnState, bool force)
	{
		// Ghidra: void CoolTextButton__SetButtonState(CoolTextButton_o *this, int32_t btnState, bool force, MethodInfo *method)
		TMPro_TextMeshProUGUI_o *__this_00;
		code *pcVar1;

		CoolButton__SetButtonState((CoolButton_o *)this,btnState,force);
		__this_00 = this->Txt;
		if (__this_00 == (TMPro_TextMeshProUGUI_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		if (this->super._btnState != 1) {
			TMPro_TMP_Text__set_fontStyle((TMPro_TMP_Text_o *)__this_00,this->NormalFontStyle);
			return;
		}
		TMPro_TMP_Text__set_fontStyle((TMPro_TMP_Text_o *)__this_00,this->PressedFontStyle);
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
