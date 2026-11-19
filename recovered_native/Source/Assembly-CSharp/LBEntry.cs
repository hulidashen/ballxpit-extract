// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: LBEntry
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public struct LBEntry // TypeDefIndex: 943
{
	// Fields
	public int Rank; // 0x0
	public string Name; // 0x8
	public int Score; // 0x10
	public int IconPtr; // 0x14
	public int[] ExtraData; // 0x18

	// Methods

	// RVA: 0x4E1590 Offset: 0x4E0990 VA: 0x1804E1590 Slot: 3
	public override string ToString()
	{
		// Ghidra: System_String_o * LBEntry__ToString(LBEntry_o *this, MethodInfo *method)
		Il2CppObject *arg0;
		Il2CppObject *arg2;
		System_String_o *pSVar1;
		int32_t aiStackX_8 [2];
		int32_t aiStackX_18 [2];

		if (DAT_1834424e2 == '\0') {
			FUN_1802b54c0(&StringLiteral_10103/*"({0}) {1}: {2}"*/);
			DAT_1834424e2 = '\x01';
		}
		aiStackX_8[0] = this->Rank;
		arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_8);
		aiStackX_18[0] = this->Score;
		pSVar1 = this->Name;
		arg2 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_18);
		pSVar1 = System_String__Format("({0}) {1}: {2}",arg0,(Il2CppObject *)pSVar1,arg2);
		return pSVar1;
	}

	// RVA: 0x4E1630 Offset: 0x4E0A30 VA: 0x1804E1630
	public void .ctor(int rank, string name, int score, int iconPtr, int[] extraData)
	{
		// Ghidra: void LBEntry___ctor(LBEntry_o *this, int32_t rank, System_String_o *name, int32_t score, int32_t iconPtr, System_Int32_array *extraData, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->Rank = rank;
		this->Name = name;
		thunk_FUN_180331db0(&this->Name,name);
		this->ExtraData = extraData;
		this->Score = score;
		this->IconPtr = iconPtr;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->ExtraData >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}
}
