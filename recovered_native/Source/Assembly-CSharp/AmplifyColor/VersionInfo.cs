// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: AmplifyColor.VersionInfo
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: AmplifyColor
[Serializable]
public class VersionInfo // TypeDefIndex: 1884
{
	// Fields
	public const byte Major = 1;
	public const byte Minor = 9;
	public const byte Release = 0;
	private static string StageSuffix; // 0x0
	private static string TrialSuffix; // 0x8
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

	// RVA: 0x6F6900 Offset: 0x6F5D00 VA: 0x1806F6900
	public static string StaticToString()
	{
		// Ghidra: System_String_o * AmplifyColor_VersionInfo__StaticToString(MethodInfo *method)
		Il2CppObject *arg0;
		Il2CppObject *arg1;
		Il2CppObject *arg2;
		System_String_o *pSVar1;
		undefined auStackX_10 [8];
		undefined auStackX_18 [8];
		undefined auStackX_20 [8];

		if (DAT_183443425 == '\0') {
			FUN_1802b54c0(&AmplifyColor_VersionInfo_TypeInfo);
			FUN_1802b54c0(&StringLiteral_17894/*"{0}.{1}.{2}"*/);
			DAT_183443425 = '\x01';
		}
		auStackX_10[0] = 1;
		arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_183458098,auStackX_10);
		auStackX_18[0] = 9;
		arg1 = (Il2CppObject *)il2cpp_value_box(_DAT_183458098,auStackX_18);
		auStackX_20[0] = 0;
		arg2 = (Il2CppObject *)il2cpp_value_box(_DAT_183458098,auStackX_20);
		pSVar1 = System_String__Format("{0}.{1}.{2}",arg0,arg1,arg2);
		pSVar1 = System_String__Concat(pSVar1,AmplifyColor_VersionInfo_TypeInfo->static_fields->StageSuffix,AmplifyColor_VersionInfo_TypeInfo->static_fields->TrialSuffix);
		return pSVar1;
	}

	// RVA: 0x6F69E0 Offset: 0x6F5DE0 VA: 0x1806F69E0 Slot: 3
	public override string ToString()
	{
		// Ghidra: System_String_o * AmplifyColor_VersionInfo__ToString(AmplifyColor_VersionInfo_o *this, MethodInfo *method)
		Il2CppObject *arg0;
		Il2CppObject *arg1;
		Il2CppObject *arg2;
		System_String_o *pSVar1;
		int32_t aiStackX_8 [4];
		int32_t aiStackX_18 [2];
		int32_t aiStackX_20 [2];

		if (DAT_183443426 == '\0') {
			FUN_1802b54c0(&AmplifyColor_VersionInfo_TypeInfo);
			FUN_1802b54c0(&StringLiteral_17894/*"{0}.{1}.{2}"*/);
			DAT_183443426 = '\x01';
		}
		aiStackX_8[0] = this->m_major;
		arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_8);
		aiStackX_18[0] = this->m_minor;
		arg1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_18);
		aiStackX_20[0] = this->m_release;
		arg2 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_20);
		pSVar1 = System_String__Format("{0}.{1}.{2}",arg0,arg1,arg2);
		pSVar1 = System_String__Concat(pSVar1,AmplifyColor_VersionInfo_TypeInfo->static_fields->StageSuffix,AmplifyColor_VersionInfo_TypeInfo->static_fields->TrialSuffix);
		return pSVar1;
	}

	// RVA: 0x6F6CF0 Offset: 0x6F60F0 VA: 0x1806F6CF0
	public static int get_FullNumber()
	{
		// Ghidra: int32_t AmplifyColor_VersionInfo__get_FullNumber(MethodInfo *method)
		return 0xbe;
	}

	// RVA: 0x6F6D00 Offset: 0x6F6100 VA: 0x1806F6D00
	public int get_Number()
	{
		// Ghidra: int32_t AmplifyColor_VersionInfo__get_Number__ICF2(AmplifyColor_VersionInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_release + (this->m_minor + this->m_major * 10) * 10;
	}

	// RVA: 0x6F6CB0 Offset: 0x6F60B0 VA: 0x1806F6CB0
	private void .ctor()
	{
		// Ghidra: void AmplifyColor_VersionInfo___ctor(AmplifyColor_VersionInfo_o *this, MethodInfo *method)
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->m_major = 1;
		this->m_minor = 9;
		this->m_release = 0;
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

	// RVA: 0x6F6780 Offset: 0x6F5B80 VA: 0x1806F6780
	public static VersionInfo Current()
	{
		// Ghidra: AmplifyColor_VersionInfo_o * AmplifyColor_VersionInfo__Current(MethodInfo *method)
		AmplifyColor_VersionInfo_o *msg;

		if (DAT_183443427 == '\0') {
			FUN_1802b54c0(&AmplifyColor_VersionInfo_TypeInfo);
			DAT_183443427 = '\x01';
		}
		msg = (AmplifyColor_VersionInfo_o *)thunk_FUN_1802f0450(AmplifyColor_VersionInfo_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		msg->m_major = 1;
		msg->m_minor = 9;
		msg->m_release = 0;
		return msg;
	}

	// RVA: 0x6F67E0 Offset: 0x6F5BE0 VA: 0x1806F67E0
	public static bool Matches(VersionInfo version)
	{
		// Ghidra: bool AmplifyColor_VersionInfo__Matches(AmplifyColor_VersionInfo_o *version, MethodInfo *method)
		code *pcVar1;
		bool bVar2;

		if (version == (AmplifyColor_VersionInfo_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			bVar2 = (bool)(*pcVar1)();
			return bVar2;
		}
		if ((version->m_major == 1) && (version->m_minor == 9)) {
			return version->m_release == 0;
		}
		return false;
	}

	// RVA: 0x6F6B90 Offset: 0x6F5F90 VA: 0x1806F6B90
	private static void .cctor()
	{
		// Ghidra: void AmplifyColor_VersionInfo___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_183443428 == '\0') {
			FUN_1802b54c0(&AmplifyColor_VersionInfo_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_183443428 = '\x01';
		}
		AmplifyColor_VersionInfo_TypeInfo->static_fields->StageSuffix = "";
		thunk_FUN_180331db0(AmplifyColor_VersionInfo_TypeInfo->static_fields,"");
		AmplifyColor_VersionInfo_TypeInfo->static_fields->TrialSuffix = "";
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&AmplifyColor_VersionInfo_TypeInfo->static_fields->TrialSuffix >> 0xc);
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
}
