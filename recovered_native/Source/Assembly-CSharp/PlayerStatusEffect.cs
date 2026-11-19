// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PlayerStatusEffect
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public class PlayerStatusEffect // TypeDefIndex: 433
{
	// Fields
	public PlayerStatusEffectType Type; // 0x10
	public float RemainingLen; // 0x14
	public float RemainingCycleLen; // 0x18
	public int MinIntensity; // 0x1C
	public int MaxIntensity; // 0x20

	// Methods

	// RVA: 0x3C0420 Offset: 0x3BF820 VA: 0x1803C0420
	public void .ctor(PlayerStatusEffectType t, float len = 0)
	{
		// Ghidra: void PlayerStatusEffect___ctor(PlayerStatusEffect_o *this, int32_t t, float len, MethodInfo *method)
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->RemainingLen = len;
		this->Type = t;
		this->MinIntensity = 1;
		this->MaxIntensity = 0;
		this->RemainingCycleLen = 1.0;
		return;
	}
}
