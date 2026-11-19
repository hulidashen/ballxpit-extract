// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: AmplifyOcclusion.VersionInfo
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: AmplifyOcclusion
[Serializable]
public class VersionInfo // TypeDefIndex: 1880
{
	// Fields
	public const byte Major = 2;
	public const byte Minor = 0;
	public const byte Release = 8;
	public const byte Revision = 0;
	[SerializeField]
	private int m_major; // 0x10
	[SerializeField]
	private int m_minor; // 0x14
	[SerializeField]
	private int m_release; // 0x18

	// Properties
	public static int FullNumber { get; }
	public int Number { get; }

	// Methods

	// RVA: 0x6F6840 Offset: 0x6F5C40 VA: 0x1806F6840
	public static string StaticToString()
	{
		// Ghidra: System_String_o * AmplifyOcclusion_VersionInfo__StaticToString(MethodInfo *method)
		Il2CppObject *arg0;
		Il2CppObject *arg1;
		Il2CppObject *arg2;
		System_String_o *pSVar1;
		System_String_o *pSVar2;
		undefined auStackX_10 [8];
		undefined auStackX_18 [8];
		undefined auStackX_20 [8];

		if (DAT_183443422 == '\0') {
			FUN_1802b54c0(&StringLiteral_17894/*"{0}.{1}.{2}"*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_183443422 = '\x01';
		}
		auStackX_10[0] = 2;
		arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_183458098,auStackX_10);
		auStackX_18[0] = 0;
		arg1 = (Il2CppObject *)il2cpp_value_box(_DAT_183458098,auStackX_18);
		auStackX_20[0] = 8;
		arg2 = (Il2CppObject *)il2cpp_value_box(_DAT_183458098,auStackX_20);
		pSVar1 = System_String__Format("{0}.{1}.{2}",arg0,arg1,arg2);
		pSVar2 = "";
		if (pSVar1 != (System_String_o *)0x0) {
			pSVar2 = pSVar1;
		}
		return pSVar2;
	}

	// RVA: 0x6F6AD0 Offset: 0x6F5ED0 VA: 0x1806F6AD0 Slot: 3
	public override string ToString()
	{
		// Ghidra: System_String_o * AmplifyOcclusion_VersionInfo__ToString(AmplifyOcclusion_VersionInfo_o *this, MethodInfo *method)
		Il2CppObject *arg0;
		Il2CppObject *arg1;
		Il2CppObject *arg2;
		System_String_o *pSVar1;
		System_String_o *pSVar2;
		int32_t aiStackX_8 [4];
		int32_t aiStackX_18 [2];
		int32_t aiStackX_20 [2];

		if (DAT_183443423 == '\0') {
			FUN_1802b54c0(&StringLiteral_17894/*"{0}.{1}.{2}"*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_183443423 = '\x01';
		}
		aiStackX_8[0] = this->m_major;
		arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_8);
		aiStackX_18[0] = this->m_minor;
		arg1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_18);
		aiStackX_20[0] = this->m_release;
		arg2 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_20);
		pSVar1 = System_String__Format("{0}.{1}.{2}",arg0,arg1,arg2);
		pSVar2 = "";
		if (pSVar1 != (System_String_o *)0x0) {
			pSVar2 = pSVar1;
		}
		return pSVar2;
	}

	// RVA: 0x6F6CE0 Offset: 0x6F60E0 VA: 0x1806F6CE0
	public static int get_FullNumber()
	{
		// Ghidra: int32_t AmplifyOcclusion_VersionInfo__get_FullNumber(MethodInfo *method)
		return 0xd0;
	}

	// RVA: 0x6F6D00 Offset: 0x6F6100 VA: 0x1806F6D00
	public int get_Number()
	{
		// Ghidra: int32_t AmplifyColor_VersionInfo__get_Number__ICF2(AmplifyColor_VersionInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_release + (this->m_minor + this->m_major * 10) * 10;
	}

	// RVA: 0x6F6C30 Offset: 0x6F6030 VA: 0x1806F6C30
	private void .ctor()
	{
		// Ghidra: void AmplifyOcclusion_VersionInfo___ctor(AmplifyOcclusion_VersionInfo_o *this, MethodInfo *method)
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->m_major = 2;
		this->m_minor = 0;
		this->m_release = 8;
		return;
	}

	// RVA: 0x6F6C60 Offset: 0x6F6060 VA: 0x1806F6C60
	private void .ctor(byte major, byte minor, byte release)
	{
		// Ghidra: void AmplifyColor_VersionInfo___ctor__ICF2(AmplifyColor_VersionInfo_o *this, uint8_t major, uint8_t minor, uint8_t release, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->m_major = (uint)major;
		this->m_release = (uint)release;
		this->m_minor = (uint)minor;
		return;
	}

	// RVA: 0x6F6720 Offset: 0x6F5B20 VA: 0x1806F6720
	public static VersionInfo Current()
	{
		// Ghidra: AmplifyOcclusion_VersionInfo_o * AmplifyOcclusion_VersionInfo__Current(MethodInfo *method)
		AmplifyOcclusion_VersionInfo_o *msg;

		if (DAT_183443424 == '\0') {
			FUN_1802b54c0(&AmplifyOcclusion_VersionInfo_TypeInfo);
			DAT_183443424 = '\x01';
		}
		msg = (AmplifyOcclusion_VersionInfo_o *)thunk_FUN_1802f0450(AmplifyOcclusion_VersionInfo_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		msg->m_major = 2;
		msg->m_minor = 0;
		msg->m_release = 8;
		return msg;
	}

	// RVA: 0x6F6810 Offset: 0x6F5C10 VA: 0x1806F6810
	public static bool Matches(VersionInfo version)
	{
		// Ghidra: bool AmplifyOcclusion_VersionInfo__Matches(AmplifyOcclusion_VersionInfo_o *version, MethodInfo *method)
		code *pcVar1;
		bool bVar2;

		if (version == (AmplifyOcclusion_VersionInfo_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			bVar2 = (bool)(*pcVar1)();
			return bVar2;
		}
		if ((version->m_major == 2) && (version->m_minor == 0)) {
			return version->m_release == 8;
		}
		return false;
	}
}
