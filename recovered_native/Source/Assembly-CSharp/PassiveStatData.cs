// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PassiveStatData
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public class PassiveStatData // TypeDefIndex: 907
{
	// Fields
	public float ObtainTime; // 0x10
	public long BonusDamage; // 0x18

	// Methods

	// RVA: 0x4D3ED0 Offset: 0x4D32D0 VA: 0x1804D3ED0
	public void LogBonusDamage(long dmg)
	{
		// Ghidra: void PassiveStatData__LogBonusDamage(PassiveStatData_o *this, int64_t dmg, MethodInfo *method)
		int64_t *piVar1;

		piVar1 = &this->BonusDamage;
		*piVar1 = *piVar1 + dmg;
		return;
	}

	// RVA: 0x4D3D40 Offset: 0x4D3140 VA: 0x1804D3D40
	public string DumpStats(string typeStr)
	{
		// Ghidra: System_String_o * PassiveStatData__DumpStats(PassiveStatData_o *this, System_String_o *typeStr, MethodInfo *method)
		float sec;
		int64_t iVar1;
		code *pcVar2;
		System_String_array *values;
		System_String_o *pSVar3;
		Il2CppObject *arg0;
		int64_t iStackX_8;

		if (DAT_18344246f == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_10747/*", --, --, --, --, --, --, --, --, --, "*/);
			FUN_1802b54c0(&StringLiteral_10740/*",  "*/);
			FUN_1802b54c0(&StringLiteral_11313/*"--, --, {0}, --, --"*/);
			DAT_18344246f = '\x01';
		}
		iVar1 = this->BonusDamage;
		values = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
		if (values != (System_String_array *)0x0) {
			if (*(int *)&values->max_length != 0) {
				values->m_Items[0] = typeStr;
				thunk_FUN_180331db0(values->m_Items,typeStr);
				if (1 < *(uint *)&values->max_length) {
					values->m_Items[1] = ",  ";
					thunk_FUN_180331db0(values->m_Items + 1);
					sec = this->ObtainTime;
					pSVar3 = Mathk__FormatSeconds(sec);
					if (2 < *(uint *)&values->max_length) {
						values->m_Items[2] = pSVar3;
						thunk_FUN_180331db0(values->m_Items + 2,pSVar3);
						if (3 < *(uint *)&values->max_length) {
							values->m_Items[3] = ", --, --, --, --, --, --, --, --, --, ";
							thunk_FUN_180331db0(values->m_Items + 3);
							iStackX_8 = iVar1;
							arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580e8,&iStackX_8);
							pSVar3 = System_String__Format("--, --, {0}, --, --",arg0);
							if (4 < *(uint *)&values->max_length) {
								values->m_Items[4] = pSVar3;
								thunk_FUN_180331db0(values->m_Items + 4);
								pSVar3 = System_String__Concat(values);
								return pSVar3;
							}
						}
					}
				}
			}
			FUN_1802b5700();
			pcVar2 = (code *)swi(3);
			pSVar3 = (System_String_o *)(*pcVar2)();
			return pSVar3;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar3 = (System_String_o *)(*pcVar2)();
		return pSVar3;
	}

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}
