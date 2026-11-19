// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: FontSet
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public struct FontSet // TypeDefIndex: 872
{
	// Fields
	[NamedArray(typeof(FontId))]
	public TMP_FontAsset[] PixelFonts; // 0x0
	[NamedArray(typeof(FontId))]
	public Material[] PixelOutlinedMats; // 0x8
	[NamedArray(typeof(FontId))]
	public TMP_FontAsset[] HighResFonts; // 0x10
	[NamedArray(typeof(FontId))]
	public Material[] HighResOutlinedMats; // 0x18
}
