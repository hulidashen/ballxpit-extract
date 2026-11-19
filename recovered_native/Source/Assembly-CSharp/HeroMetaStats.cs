// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: HeroMetaStats
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public class HeroMetaStats // TypeDefIndex: 891
{
	// Fields
	public int NumObtained; // 0x10
	public int NumUpgraded; // 0x14
	public int NumNewRejected; // 0x18
	public int NumUpgradeRejected; // 0x1C
	public int NumCompletedRuns; // 0x20
	public int TotalLaunches; // 0x24
	public long TotalDamage; // 0x28
	public int[] NumCombos; // 0x30

	// Methods

	// RVA: 0x4CD7E0 Offset: 0x4CCBE0 VA: 0x1804CD7E0
	public void .ctor()
	{
		// Ghidra: void HeroMetaStats___ctor(HeroMetaStats_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		System_Int32_array *pSVar4;
		uint uVar5;

		if (DAT_183442439 == '\0') {
			FUN_1802b54c0(&int___TypeInfo);
			DAT_183442439 = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)this);
		pSVar4 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,0x72);
		this->NumCombos = pSVar4;
		if (_DAT_183459b48 != 0) {
			uVar5 = (uint)((ulonglong)&this->NumCombos >> 0xc);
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
