// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.Glyphs.UnityUI.UnityUIGlyphOrText
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.Glyphs.UnityUI
public class UnityUIGlyphOrText : GlyphOrTextBase<Image, Sprite, Text> // TypeDefIndex: 1391
{
	// Properties
	protected override string textString { get; set; }
	protected override Sprite glyphGraphic { get; set; }

	// Methods

	// RVA: 0x5ECAB0 Offset: 0x5EBEB0 VA: 0x1805ECAB0 Slot: 4
	protected override string get_textString()
	{
		// Ghidra: System_String_o * Rewired_Glyphs_UnityUI_UnityUIGlyphOrText__get_textString(Rewired_Glyphs_UnityUI_UnityUIGlyphOrText_o *this, MethodInfo *method)
		UnityEngine_UI_Text_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		System_String_o *pSVar4;

		if (DAT_183442cd2 == '\0') {
			FUN_1802b54c0(&Method_Rewired_Glyphs_GlyphOrTextBase<Image,_Sprite,_Text>_get_textComponent__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442cd2 = '\x01';
		}
		pUVar1 = this->super._textComponent;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pUVar1 = this->super._textComponent;
			if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				pSVar4 = (System_String_o *)pUVar1->get_text() /*virtual slot 74*/;
				return pSVar4;
			}
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			pSVar4 = (System_String_o *)(*pcVar2)();
			return pSVar4;
		}
		return **(System_String_o ***)(_DAT_183458110 + 0xb8);
	}

	// RVA: 0x5ECC00 Offset: 0x5EC000 VA: 0x1805ECC00 Slot: 5
	protected override void set_textString(string value)
	{
		// Ghidra: void Rewired_Glyphs_UnityUI_UnityUIGlyphOrText__set_textString(Rewired_Glyphs_UnityUI_UnityUIGlyphOrText_o *this, System_String_o *value, MethodInfo *method)
		UnityEngine_UI_Text_o *pUVar1;
		code *pcVar2;
		bool bVar3;

		if (DAT_183442cd3 == '\0') {
			FUN_1802b54c0(&Method_Rewired_Glyphs_GlyphOrTextBase<Image,_Sprite,_Text>_get_textComponent__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442cd3 = '\x01';
		}
		pUVar1 = this->super._textComponent;
		bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (!bVar3) {
			pUVar1 = this->super._textComponent;
			if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			pUVar1->set_text(value) /*virtual slot 75*/;
		}
		return;
	}

	// RVA: 0x5ECA20 Offset: 0x5EBE20 VA: 0x1805ECA20 Slot: 10
	protected override Sprite get_glyphGraphic()
	{
		// Ghidra: UnityEngine_Sprite_o * Rewired_Glyphs_UnityUI_UnityUIGlyphOrText__get_glyphGraphic(Rewired_Glyphs_UnityUI_UnityUIGlyphOrText_o *this, MethodInfo *method)
		UnityEngine_UI_Image_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Sprite_o *pUVar4;

		if (DAT_183442cd4 == '\0') {
			FUN_1802b54c0(&Method_Rewired_Glyphs_GlyphOrTextBase<Image,_Sprite,_Text>_get_glyphComponent__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442cd4 = '\x01';
		}
		pUVar1 = this->super._glyphComponent;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pUVar1 = this->super._glyphComponent;
			if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
				return pUVar1->m_Sprite;
			}
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			pUVar4 = (UnityEngine_Sprite_o *)(*pcVar2)();
			return pUVar4;
		}
		return (UnityEngine_Sprite_o *)0x0;
	}

	// RVA: 0x5ECB60 Offset: 0x5EBF60 VA: 0x1805ECB60 Slot: 11
	protected override void set_glyphGraphic(Sprite value)
	{
		// Ghidra: void Rewired_Glyphs_UnityUI_UnityUIGlyphOrText__set_glyphGraphic(Rewired_Glyphs_UnityUI_UnityUIGlyphOrText_o *this, UnityEngine_Sprite_o *value, MethodInfo *method)
		UnityEngine_UI_Image_o *pUVar1;
		code *pcVar2;
		bool bVar3;

		if (DAT_183442cd5 == '\0') {
			FUN_1802b54c0(&Method_Rewired_Glyphs_GlyphOrTextBase<Image,_Sprite,_Text>_get_glyphComponent__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442cd5 = '\x01';
		}
		pUVar1 = this->super._glyphComponent;
		bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (!bVar3) {
			pUVar1 = this->super._glyphComponent;
			if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			UnityEngine_UI_Image__set_sprite(pUVar1,value);
		}
		return;
	}

	// RVA: 0x5EC9E0 Offset: 0x5EBDE0 VA: 0x1805EC9E0
	public void .ctor()
	{
		// Ghidra: void Rewired_Glyphs_UnityUI_UnityUIGlyphOrText___ctor(Rewired_Glyphs_UnityUI_UnityUIGlyphOrText_o *this, MethodInfo *method)
		if (DAT_183442cd6 == '\0') {
			FUN_1802b54c0(&Method_Rewired_Glyphs_GlyphOrTextBase<Image,_Sprite,_Text>__ctor__);
			DAT_183442cd6 = '\x01';
		}
		MatMgr___ctor__ICF29((MatMgr_o *)this,Method_Rewired_Glyphs_GlyphOrTextBase<Image,_Sprite,_Text>__ctor__);
		return;
	}
}
