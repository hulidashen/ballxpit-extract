// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Gilzoide.CloudSave    本文件类型: UnitySourceGeneratedAssemblyMonoScriptTypes_v1（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[CompilerGenerated]
[EditorBrowsable(1)]
[GeneratedCode("Unity.MonoScriptGenerator.MonoScriptInfoGenerator", null)]
internal class UnitySourceGeneratedAssemblyMonoScriptTypes_v1 // TypeDefIndex: 16075
{
	// Methods

	// RVA: 0x14F7880 Offset: 0x14F6C80 VA: 0x1814F7880
	private static UnitySourceGeneratedAssemblyMonoScriptTypes_v1.MonoScriptData Get()
	{
		// Ghidra: UnitySourceGeneratedAssemblyMonoScriptTypes_v1_MonoScriptData_18_o * UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get(UnitySourceGeneratedAssemblyMonoScriptTypes_v1_MonoScriptData_18_o *__return_storage_ptr__, MethodInfo *method)
		System_Byte_array *pSVar1;

		if (DAT_183447207 == '\0') {
			FUN_1802b54c0(&byte___TypeInfo);
			FUN_1802b54c0(&Field_<PrivateImplementationDetails>_62690878D311F0E2AA3A4769657E0AB7F65573A6E6C4C1924913B20B64C1D727);
			FUN_1802b54c0(&Field_<PrivateImplementationDetails>_7193436E341EBE67C7273D5AA93DAD71C2B494899225B01C1AE4A93188438ECA);
			DAT_183447207 = '\x01';
		}
		__return_storage_ptr__->FilePathsData = (System_Byte_array *)0x0;
		__return_storage_ptr__->TypesData = (System_Byte_array *)0x0;
		__return_storage_ptr__->TotalTypes = 0;
		__return_storage_ptr__->TotalFiles = 0;
		__return_storage_ptr__->IsEditorOnly = false;
		*(undefined7 *)&__return_storage_ptr__->field_0x19 = 0;
		pSVar1 = (System_Byte_array *)FUN_1802b4870(byte___TypeInfo,0x1c5);
		System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray((System_Array_o *)pSVar1,_Field_<PrivateImplementationDetails>_62690878D311F0E2AA3A4769657E0AB7F65573A6E6C4C1924913B20B64C1D727);
		__return_storage_ptr__->FilePathsData = pSVar1;
		thunk_FUN_180331db0(__return_storage_ptr__,pSVar1);
		pSVar1 = (System_Byte_array *)FUN_1802b4870(byte___TypeInfo,0x196);
		System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray((System_Array_o *)pSVar1,_Field_<PrivateImplementationDetails>_7193436E341EBE67C7273D5AA93DAD71C2B494899225B01C1AE4A93188438ECA);
		__return_storage_ptr__->TypesData = pSVar1;
		thunk_FUN_180331db0(&__return_storage_ptr__->TypesData,pSVar1);
		__return_storage_ptr__->TotalFiles = 7;
		__return_storage_ptr__->TotalTypes = 8;
		__return_storage_ptr__->IsEditorOnly = false;
		return __return_storage_ptr__;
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

// Namespace: 
private struct UnitySourceGeneratedAssemblyMonoScriptTypes_v1.MonoScriptData // TypeDefIndex: 16074
{
	// Fields
	public byte[] FilePathsData; // 0x0
	public byte[] TypesData; // 0x8
	public int TotalTypes; // 0x10
	public int TotalFiles; // 0x14
	public bool IsEditorOnly; // 0x18
}
