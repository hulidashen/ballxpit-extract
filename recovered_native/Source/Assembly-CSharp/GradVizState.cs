// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GradVizState
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public class GradVizState // TypeDefIndex: 105
{
	// Fields
	public Color BackgroundColor; // 0x10
	public Color CenterColor; // 0x20

	// Methods

	// RVA: 0x3B1CC0 Offset: 0x3B10C0 VA: 0x1803B1CC0
	public void .ctor()
	{
		// Ghidra: void GradVizState___ctor(GradVizState_o *this, MethodInfo *method)
		this->BackgroundColor.r = 1.0;
		this->BackgroundColor.g = 1.0;
		this->BackgroundColor.b = 1.0;
		this->BackgroundColor.a = 1.0;
		this->CenterColor.r = 1.0;
		this->CenterColor.g = 1.0;
		this->CenterColor.b = 1.0;
		this->CenterColor.a = 1.0;
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}
