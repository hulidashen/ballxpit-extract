// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PetInst
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public class PetInst // TypeDefIndex: 386
{
	// Fields
	public int Id; // 0x10
	public string Name; // 0x18
	public int FoundDay; // 0x20
	public int Lvl; // 0x24
	public int CurXP; // 0x28
	public PetType Type; // 0x2C
	public PetState CurState; // 0x30
	public float CurStateProgress; // 0x34
	public float CurStateTgtProgress; // 0x38
	public bool SeenInMenu; // 0x3C

	// Methods

	// RVA: 0x3882F0 Offset: 0x3876F0 VA: 0x1803882F0
	public int GetProperty(PropertyType pt, int lvl = -1)
	{
		// Ghidra: int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 396 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0;
	}

	// RVA: 0x747840 Offset: 0x746C40 VA: 0x180747840
	public int GetRangeProperty(PropertyType ptMin, Random rnd)
	{
		// Ghidra: int32_t PetInst__GetRangeProperty(PetInst_o *this, int32_t ptMin, System_Random_o *rnd, MethodInfo *method)
		int32_t iVar1;

		if (DAT_18344360a == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_18344360a = '\x01';
		}
		StatUtl__GetRangePropMax(ptMin);
		iVar1 = Mathk__RandomRange(rnd,0,1);
		return iVar1;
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
