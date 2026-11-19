// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: UpgradeChange
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public struct UpgradeChange // TypeDefIndex: 882
{
	// Fields
	public int Value; // 0x0
	public UpgradeChangeType Type; // 0x4

	// Methods

	// RVA: 0x4DBCF0 Offset: 0x4DB0F0 VA: 0x1804DBCF0
	public void .ctor(int val, UpgradeChangeType t = 0)
	{
		// Ghidra: void UpgradeChange___ctor__ICF23(UpgradeChange_o this, int32_t val, int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 31 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		*(int32_t *)this.fields = val;
		*(int32_t *)((longlong)this.fields + 4) = t;
		return;
	}
}
