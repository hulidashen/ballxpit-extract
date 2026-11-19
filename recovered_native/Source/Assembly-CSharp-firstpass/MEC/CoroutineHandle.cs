// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp-firstpass    本文件类型: MEC.CoroutineHandle
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: MEC
public struct CoroutineHandle : IEquatable<CoroutineHandle> // TypeDefIndex: 15173
{
	// Fields
	private const byte ReservedSpace = 15;
	private static readonly int[] NextIndex; // 0x0
	private readonly int _id; // 0x0

	// Properties
	public byte Key { get; }
	public bool IsValid { get; }

	// Methods

	// RVA: 0x380CB0 Offset: 0x3800B0 VA: 0x180380CB0
	public byte get_Key()
	{
		// Ghidra: uint8_t MEC_CoroutineHandle__get_Key__ICF2(MEC_CoroutineHandle_o this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		undefined4 in_register_0000000c;

		return *(byte *)CONCAT44(in_register_0000000c,this._id) & 0xf;
	}

	// RVA: 0x380B90 Offset: 0x37FF90 VA: 0x180380B90
	public void .ctor(byte ind)
	{
		// Ghidra: void MEC_CoroutineHandle___ctor(MEC_CoroutineHandle_o this, uint8_t ind, MethodInfo *method)
		System_Int32_array *pSVar1;
		code *pcVar2;
		undefined4 in_register_0000000c;
		byte bVar3;

		if (DAT_183441c09 == '\0') {
			FUN_1802b54c0(&MEC_CoroutineHandle_TypeInfo);
			DAT_183441c09 = '\x01';
		}
		bVar3 = ind - 0xf;
		if (ind < 0x10) {
			bVar3 = ind;
		}
		pSVar1 = MEC_CoroutineHandle_TypeInfo->static_fields->NextIndex;
		if (pSVar1 != (System_Int32_array *)0x0) {
			if ((uint)bVar3 < *(uint *)&pSVar1->max_length) {
				*(uint *)CONCAT44(in_register_0000000c,this._id) = (uint)bVar3 + pSVar1->m_Items[bVar3];
				pSVar1 = MEC_CoroutineHandle_TypeInfo->static_fields->NextIndex;
				if (pSVar1 == (System_Int32_array *)0x0) goto LAB_180380c46;
				if ((uint)bVar3 < *(uint *)&pSVar1->max_length) {
					pSVar1->m_Items[bVar3] = pSVar1->m_Items[bVar3] + 0x10;
					return;
				}
			}
			FUN_1802b5700();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
	LAB_180380c46:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x380A40 Offset: 0x37FE40 VA: 0x180380A40 Slot: 4
	public bool Equals(CoroutineHandle other)
	{
		// Ghidra: bool System_Int32__Equals__ICF11(int32_t this, int32_t obj, MethodInfo *method)
		// 注意: 这段机器码被 12 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		undefined4 in_register_0000000c;

		return *(int *)CONCAT44(in_register_0000000c,this) == obj;
	}

	// RVA: 0x380A50 Offset: 0x37FE50 VA: 0x180380A50 Slot: 0
	public override bool Equals(object other)
	{
		// Ghidra: bool MEC_CoroutineHandle__Equals(MEC_CoroutineHandle_o this, Il2CppObject *other, MethodInfo *method)
		code *pcVar1;
		undefined uVar2;
		Il2CppObject *pIVar3;
		int *piVar4;
		undefined4 in_register_0000000c;

		if (DAT_183441c0a == '\0') {
			FUN_1802b54c0(&MEC_CoroutineHandle_TypeInfo);
			DAT_183441c0a = '\x01';
		}
		if (other != (Il2CppObject *)0x0) {
			pIVar3 = (Il2CppObject *)0x0;
			if (other->klass == (Il2CppClass *)MEC_CoroutineHandle_TypeInfo) {
				pIVar3 = other;
			}
			if (pIVar3 != (Il2CppObject *)0x0) {
				if ((other->klass->_1).element_class == (MEC_CoroutineHandle_TypeInfo->_1).element_class) {
					piVar4 = (int *)il2cpp_object_unbox();
					return *(int *)CONCAT44(in_register_0000000c,this._id) == *piVar4;
				}
				FUN_1802b4830(other);
				pcVar1 = (code *)swi(3);
				uVar2 = (*pcVar1)();
				return (bool)uVar2;
			}
		}
		return false;
	}

	// RVA: 0x380CC0 Offset: 0x3800C0 VA: 0x180380CC0
	public static bool op_Equality(CoroutineHandle a, CoroutineHandle b)
	{
		// Ghidra: bool PetId__op_Equality__ICF11(PetId_o id1, int32_t id2, MethodInfo *method)
		// 注意: 这段机器码被 12 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return id1.Id == (PetId_Fields)id2;
	}

	// RVA: 0x380CD0 Offset: 0x3800D0 VA: 0x180380CD0
	public static bool op_Inequality(CoroutineHandle a, CoroutineHandle b)
	{
		// Ghidra: bool PetId__op_Inequality__ICF5(PetId_o id1, int32_t id2, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return id1.Id != (PetId_Fields)id2;
	}

	// RVA: 0x380AF0 Offset: 0x37FEF0 VA: 0x180380AF0 Slot: 2
	public override int GetHashCode()
	{
		// Ghidra: int32_t PetId__GetHashCode__ICF81(PetId_o this, MethodInfo *method)
		// 注意: 这段机器码被 113 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		undefined4 in_register_0000000c;

		return *(int32_t *)CONCAT44(in_register_0000000c,this.Id);
	}

	// RVA: 0x380C60 Offset: 0x380060 VA: 0x180380C60
	public bool get_IsValid()
	{
		// Ghidra: bool MEC_CoroutineHandle__get_IsValid(MEC_CoroutineHandle_o this, MethodInfo *method)
		undefined4 in_register_0000000c;

		if (DAT_183441c0b == '\0') {
			FUN_1802b54c0(&MEC_CoroutineHandle_TypeInfo);
			DAT_183441c0b = '\x01';
		}
		return (*(byte *)CONCAT44(in_register_0000000c,this._id) & 0xf) != 0;
	}

	// RVA: 0x380B00 Offset: 0x37FF00 VA: 0x180380B00
	private static void .cctor()
	{
		// Ghidra: void MEC_CoroutineHandle___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_Int32_array *pSVar5;
		uint uVar6;

		if (DAT_183441c0c == '\0') {
			FUN_1802b54c0(&MEC_CoroutineHandle_TypeInfo);
			FUN_1802b54c0(&int___TypeInfo);
			DAT_183441c0c = '\x01';
		}
		pSVar5 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,0x10);
		if (pSVar5 == (System_Int32_array *)0x0) {
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		if (*(int *)&pSVar5->max_length == 0) {
			FUN_1802b5700();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		pSVar5->m_Items[0] = 0x10;
		MEC_CoroutineHandle_TypeInfo->static_fields->NextIndex = pSVar5;
		if (_DAT_183459b48 != 0) {
			uVar6 = (uint)((ulonglong)MEC_CoroutineHandle_TypeInfo->static_fields >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}
}
