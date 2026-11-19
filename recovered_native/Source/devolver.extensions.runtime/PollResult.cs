// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: devolver.extensions.runtime    本文件类型: PollResult
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public struct PollResult // TypeDefIndex: 15666
{
	// Fields
	public int Idx; // 0x0
	public string Id; // 0x8
	public int NumVotes; // 0x10

	// Methods

	// RVA: 0x77A420 Offset: 0x779820 VA: 0x18077A420
	public void .ctor(int idx, string id, int numVotes)
	{
		// Ghidra: void PollResult___ctor(PollResult_o *this, int32_t idx, System_String_o *id, int32_t numVotes, MethodInfo *method)
		this->Idx = idx;
		this->Id = id;
		thunk_FUN_180331db0(&this->Id,id);
		this->NumVotes = numVotes;
		return;
	}
}
