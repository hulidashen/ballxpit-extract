// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PetId
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public struct PetId // TypeDefIndex: 382
{
	// Fields
	public int Id; // 0x0

	// Methods

	// RVA: 0x685CC0 Offset: 0x6850C0 VA: 0x180685CC0
	public void .ctor(int id = 0)
	{
		// Ghidra: void PetId___ctor__ICF64(PetId_o this, int32_t id, MethodInfo *method)
		// 注意: 这段机器码被 69 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		undefined4 in_register_0000000c;

		*(int32_t *)CONCAT44(in_register_0000000c,this.Id) = id;
		return;
	}

	// RVA: 0x7475B0 Offset: 0x7469B0 VA: 0x1807475B0
	public void .ctor(PetInst p)
	{
		// Ghidra: void PetId___ctor(PetId_o this, PetInst_o *p, MethodInfo *method)
		undefined4 in_register_0000000c;

		if (p != (PetInst_o *)0x0) {
			*(int32_t *)CONCAT44(in_register_0000000c,this.Id) = p->Id;
			return;
		}
		*(undefined4 *)CONCAT44(in_register_0000000c,this.Id) = 0;
		return;
	}

	// RVA: 0x7475A0 Offset: 0x7469A0 VA: 0x1807475A0
	public bool IsNull()
	{
		// Ghidra: bool PetId__IsNull(PetId_o this, MethodInfo *method)
		undefined4 in_register_0000000c;

		return *(int *)CONCAT44(in_register_0000000c,this.Id) < 1;
	}

	// RVA: 0x380CC0 Offset: 0x3800C0 VA: 0x180380CC0
	public static bool op_Equality(PetId id1, int id2)
	{
		// Ghidra: bool PetId__op_Equality__ICF11(PetId_o id1, int32_t id2, MethodInfo *method)
		// 注意: 这段机器码被 12 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return id1.Id == (PetId_Fields)id2;
	}

	// RVA: 0x380CD0 Offset: 0x3800D0 VA: 0x180380CD0
	public static bool op_Inequality(PetId id1, int id2)
	{
		// Ghidra: bool PetId__op_Inequality__ICF5(PetId_o id1, int32_t id2, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return id1.Id != (PetId_Fields)id2;
	}

	// RVA: 0x380CC0 Offset: 0x3800C0 VA: 0x180380CC0
	public static bool op_Equality(PetId id1, PetId id2)
	{
		// Ghidra: bool PetId__op_Equality__ICF11(PetId_o id1, int32_t id2, MethodInfo *method)
		// 注意: 这段机器码被 12 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return id1.Id == (PetId_Fields)id2;
	}

	// RVA: 0x380CD0 Offset: 0x3800D0 VA: 0x180380CD0
	public static bool op_Inequality(PetId id1, PetId id2)
	{
		// Ghidra: bool PetId__op_Inequality__ICF5(PetId_o id1, int32_t id2, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return id1.Id != (PetId_Fields)id2;
	}

	// RVA: 0x747540 Offset: 0x746940 VA: 0x180747540 Slot: 0
	public override bool Equals(object obj)
	{
		// Ghidra: bool PetId__Equals(PetId_o this, Il2CppObject *obj, MethodInfo *method)
		bool bVar1;
		System_Enum_o *__this_00;
		undefined4 in_register_0000000c;
		undefined4 auStackX_8 [2];

		if (DAT_183443607 == '\0') {
			FUN_1802b54c0(&PetId_TypeInfo);
			DAT_183443607 = '\x01';
		}
		auStackX_8[0] = *(undefined4 *)CONCAT44(in_register_0000000c,this.Id);
		__this_00 = (System_Enum_o *)il2cpp_value_box(PetId_TypeInfo,auStackX_8);
		bVar1 = System_Enum__Equals__ICF2(__this_00,obj);
		return bVar1;
	}

	// RVA: 0x380AF0 Offset: 0x37FEF0 VA: 0x180380AF0 Slot: 2
	public override int GetHashCode()
	{
		// Ghidra: int32_t PetId__GetHashCode__ICF81(PetId_o this, MethodInfo *method)
		// 注意: 这段机器码被 113 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		undefined4 in_register_0000000c;

		return *(int32_t *)CONCAT44(in_register_0000000c,this.Id);
	}
}
