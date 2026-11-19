// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.SetLanguage
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
[AddComponentMenu("I2/Localization/SetLanguage Button")]
public class SetLanguage : MonoBehaviour // TypeDefIndex: 1799
{
	// Fields
	public string _Language; // 0x20

	// Methods

	// RVA: 0x6E6DB0 Offset: 0x6E61B0 VA: 0x1806E6DB0
	private void OnClick()
	{
		// Ghidra: void I2_Loc_SetLanguage__OnClick__ICF2(I2_Loc_SetLanguage_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_String_o *pSVar1;
		bool bVar2;

		if (DAT_18344334e == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_18344334e = '\x01';
		}
		pSVar1 = this->_Language;
		bVar2 = I2_Loc_LocalizationManager__HasLanguage(pSVar1,true,true,true);
		if (bVar2) {
			pSVar1 = this->_Language;
			I2_Loc_LocalizationManager__set_CurrentLanguage(pSVar1);
		}
		return;
	}

	// RVA: 0x6E6DB0 Offset: 0x6E61B0 VA: 0x1806E6DB0
	public void ApplyLanguage()
	{
		// Ghidra: void I2_Loc_SetLanguage__OnClick__ICF2(I2_Loc_SetLanguage_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_String_o *pSVar1;
		bool bVar2;

		if (DAT_18344334e == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_18344334e = '\x01';
		}
		pSVar1 = this->_Language;
		bVar2 = I2_Loc_LocalizationManager__HasLanguage(pSVar1,true,true,true);
		if (bVar2) {
			pSVar1 = this->_Language;
			I2_Loc_LocalizationManager__set_CurrentLanguage(pSVar1);
		}
		return;
	}

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	public void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
