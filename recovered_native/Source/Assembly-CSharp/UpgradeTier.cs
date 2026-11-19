// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: UpgradeTier
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public class UpgradeTier // TypeDefIndex: 881
{
	// Fields
	public Dictionary<PropertyType, UpgradeChange> NewProperties; // 0x10

	// Methods

	// RVA: 0x4DBD80 Offset: 0x4DB180 VA: 0x1804DBD80
	public void .ctor()
	{
		// Ghidra: void UpgradeTier___ctor(UpgradeTier_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar4;
		uint uVar5;

		if (DAT_1834423ff == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<PropertyType,_UpgradeChange>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<PropertyType,_UpgradeChange>_TypeInfo);
			DAT_1834423ff = '\x01';
		}
		pSVar4 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<PropertyType,_UpgradeChange>_TypeInfo);
		System_Collections_Generic_Dictionary<Int32Enum,_int>___ctor(pSVar4,(MethodInfo_FC3710 *)Method_System_Collections_Generic_Dictionary<PropertyType,_UpgradeChange>__ctor__);
		this->NewProperties = (System_Collections_Generic_Dictionary_PropertyType__UpgradeChange__o *)pSVar4;
		thunk_FUN_180331db0(&this->fields);
		Mathk__Log__ICF1633((Il2CppObject *)this);
		pSVar4 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<PropertyType,_UpgradeChange>_TypeInfo);
		System_Collections_Generic_Dictionary<Int32Enum,_int>___ctor(pSVar4,(MethodInfo_FC3710 *)Method_System_Collections_Generic_Dictionary<PropertyType,_UpgradeChange>__ctor__);
		this->NewProperties = (System_Collections_Generic_Dictionary_PropertyType__UpgradeChange__o *)pSVar4;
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

	// RVA: 0x4DBD00 Offset: 0x4DB100 VA: 0x1804DBD00
	public void AddProperty(PropertyType pt, int val, UpgradeChangeType t = 0)
	{
		// Ghidra: void UpgradeTier__AddProperty(UpgradeTier_o *this, int32_t pt, int32_t val, int32_t t, MethodInfo *method)
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		code *pcVar1;
		UpgradeChange_o value;

		if (DAT_183442400 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<PropertyType,_UpgradeChange>_Add__);
			DAT_183442400 = '\x01';
		}
		__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->NewProperties;
		if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
			value.Type = t;
			value.Value = val;
			System_Collections_Generic_Dictionary<Int32Enum,_UpgradeChange>__Add(__this_00,pt,value,(MethodInfo_FB5ED0 *)Method_System_Collections_Generic_Dictionary<PropertyType,_UpgradeChange>_Add__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}
}
