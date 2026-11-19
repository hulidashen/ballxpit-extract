// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.ILocalizeTarget
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
public abstract class ILocalizeTarget : ScriptableObject // TypeDefIndex: 1753
{
	// Methods

	// RVA: -1 Offset: -1 Slot: 4
	public abstract bool IsValid(Localize cmp);

	// RVA: -1 Offset: -1 Slot: 5
	public abstract void GetFinalTerms(Localize cmp, string Main, string Secondary, out string primaryTerm, out string secondaryTerm);

	// RVA: -1 Offset: -1 Slot: 6
	public abstract void DoLocalize(Localize cmp, string mainTranslation, string secondaryTranslation);

	// RVA: -1 Offset: -1 Slot: 7
	public abstract bool CanUseSecondaryTerm();

	// RVA: -1 Offset: -1 Slot: 8
	public abstract bool AllowMainTermToBeRTL();

	// RVA: -1 Offset: -1 Slot: 9
	public abstract bool AllowSecondTermToBeRTL();

	// RVA: -1 Offset: -1 Slot: 10
	public abstract eTermType GetPrimaryTermType(Localize cmp);

	// RVA: -1 Offset: -1 Slot: 11
	public abstract eTermType GetSecondaryTermType(Localize cmp);

	// RVA: 0x3A8F80 Offset: 0x3A8380 VA: 0x1803A8F80
	protected void .ctor()
	{
		// Ghidra: void ListBtnViz___ctor__ICF42(ListBtnViz_o *this, MethodInfo *method)
		// 注意: 这段机器码被 42 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_ScriptableObject___ctor((UnityEngine_ScriptableObject_o *)this);
		return;
	}
}
