// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BlueprintInst
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public class BlueprintInst // TypeDefIndex: 837
{
	// Fields
	public BuildingType TgtBuilding; // 0x10
	public bool HasBlueprint; // 0x14
	public bool SeenInBuildMenu; // 0x15

	// Methods

	// RVA: 0x4ABEF0 Offset: 0x4AB2F0 VA: 0x1804ABEF0
	public void .ctor(BuildingType t)
	{
		// Ghidra: void BlueprintInst___ctor(BlueprintInst_o *this, int32_t t, MethodInfo *method)
		bool bVar1;

		if (DAT_18344232c == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			DAT_18344232c = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->TgtBuilding = t;
		bVar1 = BuildingUtl__IsStarterBlueprint(t);
		this->HasBlueprint = bVar1;
		this->SeenInBuildMenu = bVar1;
		return;
	}
}
