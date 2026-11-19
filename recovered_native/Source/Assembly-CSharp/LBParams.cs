// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: LBParams
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public struct LBParams // TypeDefIndex: 944
{
	// Fields
	public CharType TgtChar; // 0x0
	public LevelType TgtLvl; // 0x4
	public bool ShowPairScores; // 0x8
	public bool ShowEndlessScores; // 0x9
	public int NGPlus; // 0xC

	// Methods

	// RVA: 0x4E16B0 Offset: 0x4E0AB0 VA: 0x1804E16B0
	public void .ctor(bool showEndless, bool showPair, LevelType tgtLvl, CharType tgtChar, int ngPlus = 0)
	{
		// Ghidra: void LBParams___ctor(LBParams_o *this, bool showEndless, bool showPair, int32_t tgtLvl, int32_t tgtChar, int32_t ngPlus, MethodInfo *method)
		this->TgtChar = tgtChar;
		this->NGPlus = ngPlus;
		this->ShowEndlessScores = showEndless;
		this->ShowPairScores = showPair;
		this->TgtLvl = tgtLvl;
		return;
	}

	// RVA: 0x4E1680 Offset: 0x4E0A80 VA: 0x1804E1680
	public bool Equals(LBParams other)
	{
		// Ghidra: bool LBParams__Equals(LBParams_o *this, LBParams_o *other, MethodInfo *method)
		if ((((this->TgtChar == other->TgtChar) && (this->TgtLvl == other->TgtLvl)) && (this->ShowPairScores == other->ShowPairScores)) && (this->ShowEndlessScores == other->ShowEndlessScores)) {
			return this->NGPlus == other->NGPlus;
		}
		return false;
	}
}
