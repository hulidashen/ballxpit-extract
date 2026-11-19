// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: HeroCombo
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public struct HeroCombo // TypeDefIndex: 1105
{
	// Fields
	public int Idx1; // 0x0
	public HeroType H1; // 0x4
	public int Idx2; // 0x8
	public HeroType H2; // 0xC

	// Methods

	// RVA: 0x542AB0 Offset: 0x541EB0 VA: 0x180542AB0
	public void .ctor(int idx1, HeroType h1, int idx2, HeroType h2)
	{
		// Ghidra: void HeroCombo___ctor__ICF6(HeroCombo_o *this, int32_t idx1, int32_t h1, int32_t idx2, int32_t h2, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->H2 = h2;
		this->Idx1 = idx1;
		this->H1 = h1;
		this->Idx2 = idx2;
		return;
	}

	// RVA: 0x542AD0 Offset: 0x541ED0 VA: 0x180542AD0
	public static bool op_Equality(HeroCombo h1, HeroCombo h2)
	{
		// Ghidra: bool HeroCombo__op_Equality(HeroCombo_o *h1, HeroCombo_o *h2, MethodInfo *method)
		if (((h1->Idx1 == h2->Idx1) && (h1->Idx2 == h2->Idx2)) && (h1->H1 == h2->H1)) {
			return h1->H2 == h2->H2;
		}
		return false;
	}

	// RVA: 0x542B00 Offset: 0x541F00 VA: 0x180542B00
	public static bool op_Inequality(HeroCombo h1, HeroCombo h2)
	{
		// Ghidra: bool HeroCombo__op_Inequality(HeroCombo_o *h1, HeroCombo_o *h2, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		undefined8 uVar4;

		if (((h1->Idx1 == h2->Idx1) && (h1->Idx2 == h2->Idx2)) && (uVar1._0_4_ = h2->Idx1, uVar1._4_4_ = h2->H1,uVar2._0_4_ = h1->Idx1, uVar2._4_4_ = h1->H1,(int)((ulonglong)uVar2 >> 0x20) == (int)((ulonglong)uVar1 >> 0x20))) {
			uVar3._0_4_ = h2->Idx2;
			uVar3._4_4_ = h2->H2;
			uVar4._0_4_ = h1->Idx2;
			uVar4._4_4_ = h1->H2;
			return (int)((ulonglong)uVar4 >> 0x20) != (int)((ulonglong)uVar3 >> 0x20);
		}
		return true;
	}

	// RVA: 0x542820 Offset: 0x541C20 VA: 0x180542820 Slot: 0
	public override bool Equals(object obj)
	{
		// Ghidra: bool HeroCombo__Equals(HeroCombo_o *this, Il2CppObject *obj, MethodInfo *method)
		code *pcVar1;
		int iVar2;
		int iVar3;
		int iVar4;
		int iVar5;
		undefined uVar6;
		undefined8 *puVar7;

		if (DAT_183442777 == '\0') {
			FUN_1802b54c0(&HeroCombo_TypeInfo);
			DAT_183442777 = '\x01';
		}
		iVar2 = this->Idx1;
		iVar3 = this->H1;
		iVar4 = this->Idx2;
		iVar5 = this->H2;
		if (obj == (Il2CppObject *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			uVar6 = (*pcVar1)();
			return (bool)uVar6;
		}
		if ((obj->klass->_1).element_class != (HeroCombo_TypeInfo->_1).element_class) {
			FUN_1802b4830(obj);
			pcVar1 = (code *)swi(3);
			uVar6 = (*pcVar1)();
			return (bool)uVar6;
		}
		puVar7 = (undefined8 *)il2cpp_object_unbox();
		if (((*(int *)puVar7 == iVar2) && (*(int *)(puVar7 + 1) == iVar4)) && ((int)((ulonglong)*puVar7 >> 0x20) == iVar3)) {
			return (int)((ulonglong)puVar7[1] >> 0x20) == iVar5;
		}
		return false;
	}

	// RVA: 0x5428E0 Offset: 0x541CE0 VA: 0x1805428E0 Slot: 2
	public override int GetHashCode()
	{
		// Ghidra: int32_t HeroCombo__GetHashCode(HeroCombo_o *this, MethodInfo *method)
		return ((this->Idx1 * 1000 + this->H1) * 1000 + this->Idx2) * 1000 + this->H2;
	}

	// RVA: 0x542900 Offset: 0x541D00 VA: 0x180542900 Slot: 3
	public override string ToString()
	{
		// Ghidra: System_String_o * HeroCombo__ToString(HeroCombo_o *this, MethodInfo *method)
		code *pcVar1;
		System_String_array *values;
		System_String_o *pSVar2;
		System_Enum_o SStack_38;
		int32_t iStack_28;
		System_Enum_o SStack_20;
		int32_t iStack_10;

		if (DAT_183442778 == '\0') {
			FUN_1802b54c0(&HeroType_TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_6255/*" x "*/);
			FUN_1802b54c0(&StringLiteral_12194/*"."*/);
			DAT_183442778 = '\x01';
		}
		values = (System_String_array *)FUN_1802b4870(string___TypeInfo);
		pSVar2 = System_Int32__ToString((int32_t)this);
		if (values != (System_String_array *)0x0) {
			if (*(int *)&values->max_length != 0) {
				values->m_Items[0] = pSVar2;
				thunk_FUN_180331db0(values->m_Items,pSVar2);
				if (1 < *(uint *)&values->max_length) {
					values->m_Items[1] = ".";
					thunk_FUN_180331db0(values->m_Items + 1);
					SStack_38.klass = (System_Enum_c *)HeroType_TypeInfo;
					iStack_28 = this->H1;
					SStack_38.monitor = (void *)0xffffffffffffffff;
					pSVar2 = System_Enum__ToString(&SStack_38);
					if (2 < *(uint *)&values->max_length) {
						values->m_Items[2] = pSVar2;
						thunk_FUN_180331db0(values->m_Items + 2,pSVar2);
						if (3 < *(uint *)&values->max_length) {
							values->m_Items[3] = " x ";
							thunk_FUN_180331db0(values->m_Items + 3);
							pSVar2 = System_Int32__ToString((int32_t)this + 8);
							if (4 < *(uint *)&values->max_length) {
								values->m_Items[4] = pSVar2;
								thunk_FUN_180331db0(values->m_Items + 4,pSVar2);
								if (5 < *(uint *)&values->max_length) {
									values->m_Items[5] = ".";
									thunk_FUN_180331db0(values->m_Items + 5);
									SStack_20.klass = (System_Enum_c *)HeroType_TypeInfo;
									iStack_10 = this->H2;
									SStack_20.monitor = (void *)0xffffffffffffffff;
									pSVar2 = System_Enum__ToString(&SStack_20);
									if (6 < *(uint *)&values->max_length) {
										values->m_Items[6] = pSVar2;
										thunk_FUN_180331db0(values->m_Items + 6);
										pSVar2 = System_String__Concat(values);
										return pSVar2;
									}
								}
							}
						}
					}
				}
			}
			FUN_1802b5700();
			pcVar1 = (code *)swi(3);
			pSVar2 = (System_String_o *)(*pcVar1)();
			return pSVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_String_o *)(*pcVar1)();
		return pSVar2;
	}
}
