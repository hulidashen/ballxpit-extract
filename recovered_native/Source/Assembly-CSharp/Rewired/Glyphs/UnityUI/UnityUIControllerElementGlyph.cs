// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.Glyphs.UnityUI.UnityUIControllerElementGlyph
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.Glyphs.UnityUI
[AddComponentMenu("Rewired/Glyphs/Unity UI/Unity UI Controller Element Glyph")]
public class UnityUIControllerElementGlyph : ControllerElementGlyph // TypeDefIndex: 1387
{
	// Methods

	// RVA: 0x5EC110 Offset: 0x5EB510 VA: 0x1805EC110 Slot: 25
	protected override GameObject GetDefaultGlyphOrTextPrefab()
	{
		// Ghidra: UnityEngine_GameObject_o * Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyph__GetDefaultGlyphOrTextPrefab__ICF2(Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyph_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_GameObject_o *pUVar1;

		pUVar1 = Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase__get_defaultGlyphOrTextPrefab();
		return pUVar1;
	}

	// RVA: 0x5DCB10 Offset: 0x5DBF10 VA: 0x1805DCB10
	public void .ctor()
	{
		// Ghidra: void Rewired_Glyphs_ControllerElementGlyph___ctor__ICF3(Rewired_Glyphs_ControllerElementGlyph_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Rewired_Glyphs_ControllerElementGlyphBase___ctor((Rewired_Glyphs_ControllerElementGlyphBase_o *)this);
		return;
	}
}
