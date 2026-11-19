// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: CielaSpike.Ninja
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: CielaSpike
public static class Ninja // TypeDefIndex: 1569
{
	// Fields
	public static readonly object JumpToUnity; // 0x0
	public static readonly object JumpBack; // 0x8

	// Methods

	// RVA: 0x652A40 Offset: 0x651E40 VA: 0x180652A40
	private static void .cctor()
	{
		// Ghidra: void CielaSpike_Ninja___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		Il2CppObject *pIVar4;
		uint uVar5;

		if (DAT_183443014 == '\0') {
			FUN_1802b54c0(&CielaSpike_Ninja_TypeInfo);
			FUN_1802b54c0(&object_TypeInfo);
			DAT_183443014 = '\x01';
		}
		pIVar4 = (Il2CppObject *)thunk_FUN_1802f0450(object_TypeInfo);
		Mathk__Log__ICF1633(pIVar4);
		CielaSpike_Ninja_TypeInfo->static_fields->JumpToUnity = pIVar4;
		thunk_FUN_180331db0(CielaSpike_Ninja_TypeInfo->static_fields);
		pIVar4 = (Il2CppObject *)thunk_FUN_1802f0450(object_TypeInfo);
		Mathk__Log__ICF1633(pIVar4);
		CielaSpike_Ninja_TypeInfo->static_fields->JumpBack = pIVar4;
		if (_DAT_183459b48 != 0) {
			uVar5 = (uint)((ulonglong)&CielaSpike_Ninja_TypeInfo->static_fields->JumpBack >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}
}
