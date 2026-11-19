// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.LocalizedString
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
[Serializable]
public struct LocalizedString // TypeDefIndex: 1787
{
	// Fields
	public string mTerm; // 0x0
	public bool mRTL_IgnoreArabicFix; // 0x8
	public int mRTL_MaxLineLength; // 0xC
	public bool mRTL_ConvertNumbers; // 0x10
	public bool m_DontLocalizeParameters; // 0x11

	// Methods

	// RVA: 0x6DEDD0 Offset: 0x6DE1D0 VA: 0x1806DEDD0
	public static string op_Implicit(LocalizedString s)
	{
		// Ghidra: System_String_o * I2_Loc_LocalizedString__op_Implicit(I2_Loc_LocalizedString_o *s, MethodInfo *method)
		System_String_o *pSVar1;

		pSVar1 = I2_Loc_LocalizedString__ToString(s);
		return pSVar1;
	}

	// RVA: 0x6DEDE0 Offset: 0x6DE1E0 VA: 0x1806DEDE0
	public static LocalizedString op_Implicit(string term)
	{
		// Ghidra: I2_Loc_LocalizedString_o * I2_Loc_LocalizedString__op_Implicit(I2_Loc_LocalizedString_o *__return_storage_ptr__, System_String_o *term, MethodInfo *method )
		__return_storage_ptr__->mRTL_IgnoreArabicFix = false;
		*(undefined3 *)&__return_storage_ptr__->field_0x9 = 0;
		__return_storage_ptr__->mRTL_MaxLineLength = 0;
		__return_storage_ptr__->mRTL_ConvertNumbers = false;
		__return_storage_ptr__->m_DontLocalizeParameters = false;
		*(undefined6 *)&__return_storage_ptr__->field_0x12 = 0;
		__return_storage_ptr__->mTerm = term;
		thunk_FUN_180331db0();
		return __return_storage_ptr__;
	}

	// RVA: 0x6DED80 Offset: 0x6DE180 VA: 0x1806DED80
	public void .ctor(LocalizedString str)
	{
		// Ghidra: void I2_Loc_LocalizedString___ctor(I2_Loc_LocalizedString_o *this, I2_Loc_LocalizedString_o *str, MethodInfo *method)
		this->mTerm = str->mTerm;
		thunk_FUN_180331db0();
		this->mRTL_IgnoreArabicFix = str->mRTL_IgnoreArabicFix;
		this->mRTL_MaxLineLength = str->mRTL_MaxLineLength;
		this->mRTL_ConvertNumbers = str->mRTL_ConvertNumbers;
		this->m_DontLocalizeParameters = str->m_DontLocalizeParameters;
		return;
	}

	// RVA: 0x6DECC0 Offset: 0x6DE0C0 VA: 0x1806DECC0 Slot: 3
	public override string ToString()
	{
		// Ghidra: System_String_o * I2_Loc_LocalizedString__ToString(I2_Loc_LocalizedString_o *this, MethodInfo *method)
		bool bVar1;
		bool bVar2;
		int32_t maxLineLengthForRTL;
		System_String_o *Term;
		System_String_o *pSStackX_8;

		if (DAT_183443339 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo,(char)method);
			DAT_183443339 = '\x01';
		}
		Term = this->mTerm;
		bVar1 = this->mRTL_IgnoreArabicFix;
		maxLineLengthForRTL = this->mRTL_MaxLineLength;
		bVar2 = this->mRTL_ConvertNumbers;
		pSStackX_8 = I2_Loc_LocalizationManager__GetTranslation(Term,bVar1 == false,maxLineLengthForRTL,bVar2 == false,true,(UnityEngine_GameObject_o *)0x0,(System_String_o *)0x0,true);
		I2_Loc_LocalizationManager__ApplyLocalizationParams(&pSStackX_8,this->m_DontLocalizeParameters == false);
		return pSStackX_8;
	}
}
