// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.LanguageData
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
[Serializable]
public class LanguageData // TypeDefIndex: 1723
{
	// Fields
	public string Name; // 0x10
	public string Code; // 0x18
	public byte Flags; // 0x20
	public bool Compressed; // 0x21

	// Methods

	// RVA: 0x6A3CB0 Offset: 0x6A30B0 VA: 0x1806A3CB0
	public bool IsEnabled()
	{
		// Ghidra: bool I2_Loc_LanguageData__IsEnabled(I2_Loc_LanguageData_o *this, MethodInfo *method)
		return (bool)(~this->Flags & 1);
	}

	// RVA: 0x6A3D00 Offset: 0x6A3100 VA: 0x1806A3D00
	public void SetEnabled(bool bEnabled)
	{
		// Ghidra: void I2_Loc_LanguageData__SetEnabled(I2_Loc_LanguageData_o *this, bool bEnabled, MethodInfo *method)
		byte bVar1;
		byte bVar2;

		bVar1 = this->Flags;
		bVar2 = bVar1 | 1;
		if (bEnabled) {
			bVar2 = bVar1 & 0xfe;
		}
		this->Flags = bVar2;
		return;
	}

	// RVA: 0x6A3CC0 Offset: 0x6A30C0 VA: 0x1806A3CC0
	public bool IsLoaded()
	{
		// Ghidra: bool I2_Loc_LanguageData__IsLoaded(I2_Loc_LanguageData_o *this, MethodInfo *method)
		return (bool)(~(this->Flags >> 2) & 1);
	}

	// RVA: 0x6A3CA0 Offset: 0x6A30A0 VA: 0x1806A3CA0
	public bool CanBeUnloaded()
	{
		// Ghidra: bool I2_Loc_LanguageData__CanBeUnloaded(I2_Loc_LanguageData_o *this, MethodInfo *method)
		return (bool)(~(this->Flags >> 1) & 1);
	}

	// RVA: 0x6A3D30 Offset: 0x6A3130 VA: 0x1806A3D30
	public void SetLoaded(bool loaded)
	{
		// Ghidra: void I2_Loc_LanguageData__SetLoaded(I2_Loc_LanguageData_o *this, bool loaded, MethodInfo *method)
		byte bVar1;
		byte bVar2;

		bVar1 = this->Flags;
		bVar2 = bVar1 | 4;
		if (loaded) {
			bVar2 = bVar1 & 0xfb;
		}
		this->Flags = bVar2;
		return;
	}

	// RVA: 0x6A3CD0 Offset: 0x6A30D0 VA: 0x1806A3CD0
	public void SetCanBeUnLoaded(bool allowUnloading)
	{
		// Ghidra: void I2_Loc_LanguageData__SetCanBeUnLoaded(I2_Loc_LanguageData_o *this, bool allowUnloading, MethodInfo *method)
		byte bVar1;
		byte bVar2;

		bVar1 = this->Flags;
		bVar2 = bVar1 | 2;
		if (allowUnloading) {
			bVar2 = bVar1 & 0xfd;
		}
		this->Flags = bVar2;
		return;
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
