// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: StringUtl
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Extension]
public static class StringUtl // TypeDefIndex: 88
{
	// Methods

	[Extension]
	// RVA: 0x3BC040 Offset: 0x3BB440 VA: 0x1803BC040
	public static bool IsVowel(char c)
	{
		// Ghidra: bool StringUtl__IsVowel(uint16_t c, MethodInfo *method)
		uint uVar1;
		ushort uVar2;

		if (c < 0x56) {
			if (c < 0x46) {
				if (c == 0x41) {
					return true;
				}
				return c == 0x45;
			}
			uVar2 = c - 0x49;
			if (0xc < uVar2) {
				return false;
			}
			uVar1 = 0x1041;
		}
		else {
			uVar2 = c - 0x61;
			if (0x14 < uVar2) {
				return false;
			}
			uVar1 = 0x104111;
		}
		if ((uVar1 >> (uVar2 & 0x1f) & 1) == 0) {
			return false;
		}
		return true;
	}
}
