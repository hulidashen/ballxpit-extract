// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.Glyphs.GlyphOrTextBase（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.Glyphs
public abstract class GlyphOrTextBase : MonoBehaviour // TypeDefIndex: 1376
{
	// Properties
	protected abstract string textString { get; set; }

	// Methods

	// RVA: -1 Offset: -1 Slot: 4
	protected abstract string get_textString();

	// RVA: -1 Offset: -1 Slot: 5
	protected abstract void set_textString(string value);

	// RVA: -1 Offset: -1 Slot: 6
	public abstract void ShowText(string text);

	// RVA: -1 Offset: -1 Slot: 7
	public abstract void ShowGlyph(object glyph);

	// RVA: 0x5DDBF0 Offset: 0x5DCFF0 VA: 0x1805DDBF0 Slot: 8
	public virtual void Hide()
	{
		// Ghidra: void Rewired_Glyphs_GlyphOrTextBase__Hide(Rewired_Glyphs_GlyphOrTextBase_o *this, MethodInfo *method)
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->klass[1]._1.image)(this,0xffffffff,this->klass[1]._1.gc_desc);
		return;
	}

	// RVA: -1 Offset: -1 Slot: 9
	protected abstract void Hide(GlyphOrTextBase.TypeFlags flags);

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	protected void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[Flags]
protected enum GlyphOrTextBase.TypeFlags // TypeDefIndex: 1375
{
	// Fields
	public int value__; // 0x0
	public const GlyphOrTextBase.TypeFlags None = 0;
	public const GlyphOrTextBase.TypeFlags Glyph = 1;
	public const GlyphOrTextBase.TypeFlags Text = 2;
	public const GlyphOrTextBase.TypeFlags All = -1;
}
