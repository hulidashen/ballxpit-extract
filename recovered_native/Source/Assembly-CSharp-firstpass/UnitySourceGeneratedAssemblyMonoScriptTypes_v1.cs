// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp-firstpass    本文件类型: UnitySourceGeneratedAssemblyMonoScriptTypes_v1（另含 1 个嵌套/编译器生成类型）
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
internal class UnitySourceGeneratedAssemblyMonoScriptTypes_v1 // TypeDefIndex: 15149
{
	// Methods

	// RVA: 0x3923A0 Offset: 0x3917A0 VA: 0x1803923A0
	private static UnitySourceGeneratedAssemblyMonoScriptTypes_v1.MonoScriptData Get()
	{
		// Ghidra: UnitySourceGeneratedAssemblyMonoScriptTypes_v1_MonoScriptData_13_o * UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get(UnitySourceGeneratedAssemblyMonoScriptTypes_v1_MonoScriptData_13_o *__return_storage_ptr__, MethodInfo *method)
		System_Byte_array *pSVar1;

		if (DAT_183441b88 == '\0') {
			FUN_1802b54c0(&byte___TypeInfo);
			FUN_1802b54c0(&Field_<PrivateImplementationDetails>_5663EEBA56A83A00F02F1EB9D51DD5F7ACDB2CDA0528D0F5A0BB6F9879654FF9);
			FUN_1802b54c0(&Field_<PrivateImplementationDetails>_CE04110418E30AD7C237BE503B70AC9CC64E7F64998DED3659C38CC4E3CE00F6);
			DAT_183441b88 = '\x01';
		}
		__return_storage_ptr__->FilePathsData = (System_Byte_array *)0x0;
		__return_storage_ptr__->TypesData = (System_Byte_array *)0x0;
		__return_storage_ptr__->TotalTypes = 0;
		__return_storage_ptr__->TotalFiles = 0;
		__return_storage_ptr__->IsEditorOnly = false;
		*(undefined7 *)&__return_storage_ptr__->field_0x19 = 0;
		pSVar1 = (System_Byte_array *)FUN_1802b4870(byte___TypeInfo,0x2b4);
		System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray((System_Array_o *)pSVar1,_Field_<PrivateImplementationDetails>_5663EEBA56A83A00F02F1EB9D51DD5F7ACDB2CDA0528D0F5A0BB6F9879654FF9);
		__return_storage_ptr__->FilePathsData = pSVar1;
		thunk_FUN_180331db0(__return_storage_ptr__,pSVar1);
		pSVar1 = (System_Byte_array *)FUN_1802b4870(byte___TypeInfo,0x224);
		System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray((System_Array_o *)pSVar1,_Field_<PrivateImplementationDetails>_CE04110418E30AD7C237BE503B70AC9CC64E7F64998DED3659C38CC4E3CE00F6);
		__return_storage_ptr__->TypesData = pSVar1;
		thunk_FUN_180331db0(&__return_storage_ptr__->TypesData,pSVar1);
		__return_storage_ptr__->TotalFiles = 8;
		__return_storage_ptr__->TotalTypes = 0xd;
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
private struct UnitySourceGeneratedAssemblyMonoScriptTypes_v1.MonoScriptData // TypeDefIndex: 15148
{
	// Fields
	public byte[] FilePathsData; // 0x0
	public byte[] TypesData; // 0x8
	public int TotalTypes; // 0x10
	public int TotalFiles; // 0x14
	public bool IsEditorOnly; // 0x18
}
