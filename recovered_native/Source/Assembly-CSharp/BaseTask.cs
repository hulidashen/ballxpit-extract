// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BaseTask
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public class BaseTask // TypeDefIndex: 835
{
	// Fields
	public int CurSecs; // 0x10
	public int TgtSecs; // 0x14

	// Methods

	// RVA: 0x4AB460 Offset: 0x4AA860 VA: 0x1804AB460
	public void .ctor(int tgtSecs)
	{
		// Ghidra: void BaseTask___ctor(BaseTask_o *this, int32_t tgtSecs, MethodInfo *method)
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->CurSecs = 0;
		this->TgtSecs = tgtSecs;
		return;
	}

	// RVA: 0x4AB450 Offset: 0x4AA850 VA: 0x1804AB450
	public bool AddSecs(int secs)
	{
		// Ghidra: bool BaseTask__AddSecs(BaseTask_o *this, int32_t secs, MethodInfo *method)
		int iVar1;

		iVar1 = secs + this->CurSecs;
		this->CurSecs = iVar1;
		return this->TgtSecs <= iVar1;
	}
}
