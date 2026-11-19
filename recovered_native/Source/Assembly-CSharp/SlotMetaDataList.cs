// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: SlotMetaDataList
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public class SlotMetaDataList // TypeDefIndex: 917
{
	// Fields
	public SlotMetaData[] Data; // 0x10

	// Methods

	// RVA: 0x4E1A20 Offset: 0x4E0E20 VA: 0x1804E1A20
	public void .ctor()
	{
		// Ghidra: void SlotMetaDataList___ctor(SlotMetaDataList_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		SlotMetaData_array *pSVar4;
		uint uVar5;

		if (DAT_183442496 == '\0') {
			FUN_1802b54c0(&SlotMetaData___TypeInfo);
			DAT_183442496 = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)this);
		pSVar4 = (SlotMetaData_array *)FUN_1802b4870(SlotMetaData___TypeInfo,9);
		this->Data = pSVar4;
		if (_DAT_183459b48 != 0) {
			uVar5 = (uint)((ulonglong)&this->fields >> 0xc);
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
