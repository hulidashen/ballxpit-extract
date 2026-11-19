// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.LanguageSourceAsset
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
[CreateAssetMenu(fileName = "I2Languages", menuName = "I2 Localization/LanguageSource", order = 1)]
public class LanguageSourceAsset : ScriptableObject, ILanguageSource // TypeDefIndex: 1726
{
	// Fields
	public LanguageSourceData mSource; // 0x18

	// Properties
	public LanguageSourceData SourceData { get; set; }

	// Methods

	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 4
	public LanguageSourceData get_SourceData()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	// RVA: 0x5DAAA0 Offset: 0x5D9EA0 VA: 0x1805DAAA0 Slot: 5
	public void set_SourceData(LanguageSourceData value)
	{
		// Ghidra: void TMPro_TMP_Asset__set_version__ICF231(TMPro_TMP_Asset_o *this, System_String_o *value, MethodInfo *method)
		// 注意: 这段机器码被 234 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->m_Version = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->m_Version >> 0xc);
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

	// RVA: 0x6A3D60 Offset: 0x6A3160 VA: 0x1806A3D60
	public void .ctor()
	{
		// Ghidra: void I2_Loc_LanguageSourceAsset___ctor(I2_Loc_LanguageSourceAsset_o *this, MethodInfo *method)
		I2_Loc_LanguageSourceData_o *__this_00;

		if (DAT_1834431ef == '\0') {
			FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
			DAT_1834431ef = '\x01';
		}
		__this_00 = (I2_Loc_LanguageSourceData_o *)thunk_FUN_1802f0450(I2_Loc_LanguageSourceData_TypeInfo);
		I2_Loc_LanguageSourceData___ctor(__this_00);
		this->mSource = __this_00;
		thunk_FUN_180331db0(&this->mSource);
		UnityEngine_ScriptableObject___ctor((UnityEngine_ScriptableObject_o *)this);
		return;
	}
}
