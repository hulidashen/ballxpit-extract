// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.LocalizationManager（另含 11 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
public static class LocalizationManager // TypeDefIndex: 1752
{
	// Fields
	private static string mCurrentLanguage; // 0x0
	private static string mLanguageCode; // 0x8
	private static CultureInfo mCurrentCulture; // 0x10
	private static bool mChangeCultureInfo; // 0x18
	public static bool IsRight2Left; // 0x19
	public static bool HasJoinedWords; // 0x1A
	public static List<ILocalizationParamsManager> ParamManagers; // 0x20
	public static LocalizationManager.FnCustomApplyLocalizationParams CustomApplyLocalizationParams; // 0x28
	private static string[] LanguagesRTL; // 0x30
	public static List<LanguageSourceData> Sources; // 0x38
	public static string[] GlobalSources; // 0x40
	public static Func<LanguageSourceData, bool> Callback_AllowSyncFromGoogle; // 0x48
	private static string mCurrentDeviceLanguage; // 0x50
	public static List<ILocalizeTargetDescriptor> mLocalizeTargets; // 0x58
	[CompilerGenerated]
	private static LocalizationManager.OnLocalizeCallback OnLocalizeEvent; // 0x60
	private static bool mLocalizeIsScheduled; // 0x68
	private static bool mLocalizeIsScheduledWithForcedValue; // 0x69
	public static bool HighlightLocalizedTargets; // 0x6A

	// Properties
	public static string CurrentLanguage { get; set; }
	public static string CurrentLanguageCode { get; set; }
	public static string CurrentRegion { get; set; }
	public static string CurrentRegionCode { get; set; }
	public static CultureInfo CurrentCulture { get; }

	// Methods

	// RVA: 0x6B1A10 Offset: 0x6B0E10 VA: 0x1806B1A10
	public static void InitializeIfNeeded()
	{
		// Ghidra: void I2_Loc_LocalizationManager__InitializeIfNeeded(MethodInfo *method)
		System_Collections_Generic_List_LanguageSourceData__o *pSVar1;
		Il2CppObject *item;
		System_Collections_Generic_List_object__o *this;
		System_Collections_Generic_List_ILocalizationParamsManager__o *pSVar2;
		code *pcVar3;
		bool bVar4;
		System_Object_array *pSVar5;
		Il2CppObject **ppIVar6;
		uint uVar7;

		if (DAT_183443259 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_183443259 = '\x01';
		}
		bVar4 = System_String__IsNullOrEmpty(I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentLanguage);
		if (!bVar4) {
			pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
			if (pSVar1 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) goto LAB_1806b1c55;
			if (pSVar1->_size != 0) {
				return;
			}
		}
		if (DAT_183443273 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizationParamsManager>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizationParamsManager>_Contains__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Object_FindObjectsOfType<LocalizationParamsManager>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183443273 = '\x01';
		}
		pSVar5 = UnityEngine_Object__FindObjectsOfType<object> ((MethodInfo_95C2D0 *)Method_UnityEngine_Object_FindObjectsOfType<LocalizationParamsManager>__);
		uVar7 = 0;
		if (pSVar5 != (System_Object_array *)0x0) {
			ppIVar6 = pSVar5->m_Items;
			do {
				if (*(int *)&pSVar5->max_length <= (int)uVar7) {
					I2_Loc_LocalizationManager__UpdateSources();
					I2_Loc_LocalizationManager__SelectStartupLanguage();
					return;
				}
				if (*(uint *)&pSVar5->max_length <= uVar7) {
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				item = *ppIVar6;
				if (item == (Il2CppObject *)0x0) break;
				if (*(char *)&item[2].monitor != '\0') {
					this = (System_Collections_Generic_List_object__o *)I2_Loc_LocalizationManager_TypeInfo->static_fields->ParamManagers;
					if (this == (System_Collections_Generic_List_object__o *)0x0) break;
					bVar4 = System_Collections_Generic_List<object>__Contains(this,item,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<ILocalizationParamsManager>_Contains__);
					if (!bVar4) {
						UnityEngine_Debug__Log(item);
						pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->ParamManagers;
						if (pSVar2 == (System_Collections_Generic_List_ILocalizationParamsManager__o *)0x0) break;
						FUN_180001f30(pSVar2,item,Method_System_Collections_Generic_List<ILocalizationParamsManager>_Add__);
					}
				}
				uVar7 = uVar7 + 1;
				ppIVar6 = ppIVar6 + 1;
			} while( true );
		}
	LAB_1806b1c55:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x6B1620 Offset: 0x6B0A20 VA: 0x1806B1620
	public static string GetVersion()
	{
		// Ghidra: System_String_o * I2_Loc_LocalizationManager__GetVersion(MethodInfo *method)
		if (DAT_18344325a == '\0') {
			FUN_1802b54c0(&StringLiteral_14602/*"2.8.22 f6"*/);
			DAT_18344325a = '\x01';
		}
		return "2.8.22 f6";
	}

	// RVA: 0x6B09B0 Offset: 0x6AFDB0 VA: 0x1806B09B0
	public static int GetRequiredWebServiceVersion()
	{
		// Ghidra: int32_t System_SByte__GetTypeCode__ICF20(int8_t this, MethodInfo *method)
		// 注意: 这段机器码被 22 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 5;
	}

	// RVA: 0x6B1650 Offset: 0x6B0A50 VA: 0x1806B1650
	public static string GetWebServiceURL(LanguageSourceData source)
	{
		// Ghidra: System_String_o * I2_Loc_LocalizationManager__GetWebServiceURL(I2_Loc_LanguageSourceData_o *source, MethodInfo *method)
		System_Collections_Generic_List_LanguageSourceData__o *pSVar1;
		code *pcVar2;
		bool bVar3;
		int64_t iVar4;
		System_String_o *pSVar5;
		int index;

		if (DAT_18344325b == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_18344325b = '\x01';
		}
		if (source != (I2_Loc_LanguageSourceData_o *)0x0) {
			bVar3 = System_String__IsNullOrEmpty(source->Google_WebServiceURL);
			if (!bVar3) {
				return source->Google_WebServiceURL;
			}
		}
		I2_Loc_LocalizationManager__InitializeIfNeeded();
		index = 0;
		do {
			pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
			if (pSVar1 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) goto LAB_1806b1804;
			if (pSVar1->_size <= index) {
				return **(System_String_o ***)(_DAT_183458110 + 0xb8);
			}
			pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
			if (pSVar1 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) goto LAB_1806b1804;
			iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
			if (iVar4 != 0) {
				pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
				if (pSVar1 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) goto LAB_1806b1804;
				iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
				if (iVar4 == 0) goto LAB_1806b1804;
				bVar3 = System_String__IsNullOrEmpty(*(System_String_o **)(iVar4 + 0x58));
				if (!bVar3) {
					pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
					if (pSVar1 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
						iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
						if (iVar4 != 0) {
							return *(System_String_o **)(iVar4 + 0x58);
						}
					}
	LAB_1806b1804:
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					pSVar5 = (System_String_o *)(*pcVar2)();
					return pSVar5;
				}
			}
			index = index + 1;
		} while( true );
	}

	// RVA: 0x6B41D0 Offset: 0x6B35D0 VA: 0x1806B41D0
	public static string get_CurrentLanguage()
	{
		// Ghidra: System_String_o * I2_Loc_LocalizationManager__get_CurrentLanguage(MethodInfo *method)
		if (DAT_18344325c == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_18344325c = '\x01';
		}
		I2_Loc_LocalizationManager__InitializeIfNeeded();
		return I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentLanguage;
	}

	// RVA: 0x6B4690 Offset: 0x6B3A90 VA: 0x1806B4690
	public static void set_CurrentLanguage(string value)
	{
		// Ghidra: void I2_Loc_LocalizationManager__set_CurrentLanguage(System_String_o *value, MethodInfo *method)
		bool bVar1;
		System_String_o *value_00;
		System_String_o *LanguageCode;

		if (DAT_18344325d == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_18344325d = '\x01';
		}
		I2_Loc_LocalizationManager__InitializeIfNeeded();
		value_00 = I2_Loc_LocalizationManager__GetSupportedLanguage(value,false);
		bVar1 = System_String__IsNullOrEmpty(value_00);
		if (!bVar1) {
			bVar1 = System_String__op_Inequality(I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentLanguage,value_00);
			if (bVar1) {
				LanguageCode = I2_Loc_LocalizationManager__GetLanguageCode(value_00);
				I2_Loc_LocalizationManager__SetLanguageAndCode(value_00,LanguageCode,true,false);
			}
		}
		return;
	}

	// RVA: 0x6B4170 Offset: 0x6B3570 VA: 0x1806B4170
	public static string get_CurrentLanguageCode()
	{
		// Ghidra: System_String_o * I2_Loc_LocalizationManager__get_CurrentLanguageCode(MethodInfo *method)
		if (DAT_18344325e == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_18344325e = '\x01';
		}
		I2_Loc_LocalizationManager__InitializeIfNeeded();
		return I2_Loc_LocalizationManager_TypeInfo->static_fields->mLanguageCode;
	}

	// RVA: 0x6B45B0 Offset: 0x6B39B0 VA: 0x1806B45B0
	public static void set_CurrentLanguageCode(string value)
	{
		// Ghidra: void I2_Loc_LocalizationManager__set_CurrentLanguageCode(System_String_o *value, MethodInfo *method)
		bool bVar1;
		System_String_o *value_00;

		if (DAT_18344325f == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_18344325f = '\x01';
		}
		I2_Loc_LocalizationManager__InitializeIfNeeded();
		bVar1 = System_String__op_Inequality(I2_Loc_LocalizationManager_TypeInfo->static_fields->mLanguageCode,value);
		if (bVar1) {
			value_00 = I2_Loc_LocalizationManager__GetLanguageFromCode(value,true);
			bVar1 = System_String__IsNullOrEmpty(value_00);
			if (!bVar1) {
				I2_Loc_LocalizationManager__SetLanguageAndCode(value_00,value,true,false);
			}
		}
		return;
	}

	// RVA: 0x6B4320 Offset: 0x6B3720 VA: 0x1806B4320
	public static string get_CurrentRegion()
	{
		// Ghidra: System_String_o * I2_Loc_LocalizationManager__get_CurrentRegion(MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		int32_t iVar3;
		System_Char_array *pSVar4;
		System_String_o *pSVar5;

		if (DAT_183443260 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11171/*"[("*/);
			FUN_1802b54c0(&StringLiteral_13017/*"])"*/);
			FUN_1802b54c0(&StringLiteral_12768/*"/\\"*/);
			DAT_183443260 = '\x01';
		}
		if (DAT_18344325c == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_18344325c = '\x01';
		}
		I2_Loc_LocalizationManager__InitializeIfNeeded();
		pSVar5 = I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentLanguage;
		if ("/\\" != (System_String_o *)0x0) {
			pSVar4 = System_String__ToCharArray("/\\");
			if (pSVar5 != (System_String_o *)0x0) {
				iVar2 = System_String__IndexOfAny(pSVar5,pSVar4);
				if (0 < iVar2) {
					pSVar5 = System_String__Substring(pSVar5,iVar2 + 1);
					return pSVar5;
				}
				if ("[(" != (System_String_o *)0x0) {
					pSVar4 = System_String__ToCharArray("[(");
					iVar2 = System_String__IndexOfAny(pSVar5,pSVar4);
					if ("])" != (System_String_o *)0x0) {
						pSVar4 = System_String__ToCharArray("])");
						iVar3 = System_String__LastIndexOfAny(pSVar5,pSVar4);
						if ((0 < iVar2) && (iVar2 != iVar3)) {
							pSVar5 = System_String__Substring(pSVar5,iVar2 + 1,(iVar3 - iVar2) + -1);
							return pSVar5;
						}
						return **(System_String_o ***)(_DAT_183458110 + 0xb8);
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar5 = (System_String_o *)(*pcVar1)();
		return pSVar5;
	}

	// RVA: 0x6B4950 Offset: 0x6B3D50 VA: 0x1806B4950
	public static void set_CurrentRegion(string value)
	{
		// Ghidra: void I2_Loc_LocalizationManager__set_CurrentRegion(System_String_o *value, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		int32_t iVar3;
		System_Char_array *pSVar4;
		System_String_o *pSVar5;

		if (DAT_183443261 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11171/*"[("*/);
			FUN_1802b54c0(&StringLiteral_9648/*"("*/);
			FUN_1802b54c0(&StringLiteral_10152/*")"*/);
			FUN_1802b54c0(&StringLiteral_13017/*"])"*/);
			FUN_1802b54c0(&StringLiteral_12768/*"/\\"*/);
			DAT_183443261 = '\x01';
		}
		if (DAT_18344325c == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_18344325c = '\x01';
		}
		I2_Loc_LocalizationManager__InitializeIfNeeded();
		pSVar5 = I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentLanguage;
		if ("/\\" != (System_String_o *)0x0) {
			pSVar4 = System_String__ToCharArray("/\\");
			if (pSVar5 != (System_String_o *)0x0) {
				iVar2 = System_String__IndexOfAny(pSVar5,pSVar4);
				if (0 < iVar2) {
					pSVar5 = System_String__Substring(pSVar5,iVar2 + 1);
					pSVar5 = System_String__Concat(pSVar5,value);
	LAB_1806b4af2:
					I2_Loc_LocalizationManager__set_CurrentLanguage(pSVar5);
					return;
				}
				if ("[(" != (System_String_o *)0x0) {
					pSVar4 = System_String__ToCharArray("[(");
					iVar2 = System_String__IndexOfAny(pSVar5,pSVar4);
					if ("])" != (System_String_o *)0x0) {
						pSVar4 = System_String__ToCharArray("])");
						iVar3 = System_String__LastIndexOfAny(pSVar5,pSVar4);
						if ((0 < iVar2) && (iVar2 != iVar3)) {
							pSVar5 = System_String__Substring(pSVar5,iVar2);
						}
						pSVar5 = System_String__Concat(pSVar5,"(",value,")");
						goto LAB_1806b4af2;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6B4230 Offset: 0x6B3630 VA: 0x1806B4230
	public static string get_CurrentRegionCode()
	{
		// Ghidra: System_String_o * I2_Loc_LocalizationManager__get_CurrentRegionCode(MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		System_Char_array *anyOf;
		System_String_o *pSVar3;

		if (DAT_183443262 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3896/*" -_/\\"*/);
			DAT_183443262 = '\x01';
		}
		if (DAT_18344325e == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_18344325e = '\x01';
		}
		I2_Loc_LocalizationManager__InitializeIfNeeded();
		pSVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->mLanguageCode;
		if (" -_/\\" != (System_String_o *)0x0) {
			anyOf = System_String__ToCharArray(" -_/\\");
			if (pSVar3 != (System_String_o *)0x0) {
				iVar2 = System_String__IndexOfAny(pSVar3,anyOf);
				if (iVar2 < 0) {
					return **(System_String_o ***)(_DAT_183458110 + 0xb8);
				}
				pSVar3 = System_String__Substring(pSVar3,iVar2 + 1);
				return pSVar3;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar3 = (System_String_o *)(*pcVar1)();
		return pSVar3;
	}

	// RVA: 0x6B4770 Offset: 0x6B3B70 VA: 0x1806B4770
	public static void set_CurrentRegionCode(string value)
	{
		// Ghidra: void I2_Loc_LocalizationManager__set_CurrentRegionCode(System_String_o *value, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		int32_t length;
		System_Char_array *anyOf;
		System_String_o *pSVar3;
		System_String_o *value_00;

		if (DAT_183443263 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3896/*" -_/\\"*/);
			FUN_1802b54c0(&StringLiteral_11222/*"-"*/);
			DAT_183443263 = '\x01';
		}
		if (DAT_18344325e == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_18344325e = '\x01';
		}
		I2_Loc_LocalizationManager__InitializeIfNeeded();
		pSVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->mLanguageCode;
		if (" -_/\\" != (System_String_o *)0x0) {
			anyOf = System_String__ToCharArray(" -_/\\");
			if (pSVar3 != (System_String_o *)0x0) {
				length = System_String__IndexOfAny(pSVar3,anyOf);
				if (0 < length) {
					pSVar3 = System_String__Substring(pSVar3,0,length);
				}
				pSVar3 = System_String__Concat(pSVar3,"-",value);
				if (DAT_18344325f == '\0') {
					FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
					DAT_18344325f = '\x01';
				}
				I2_Loc_LocalizationManager__InitializeIfNeeded();
				bVar2 = System_String__op_Inequality(I2_Loc_LocalizationManager_TypeInfo->static_fields->mLanguageCode,pSVar3);
				if (bVar2) {
					value_00 = I2_Loc_LocalizationManager__GetLanguageFromCode(pSVar3,true);
					bVar2 = System_String__IsNullOrEmpty(value_00);
					if (!bVar2) {
						I2_Loc_LocalizationManager__SetLanguageAndCode(value_00,pSVar3,true,false);
					}
				}
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6B4120 Offset: 0x6B3520 VA: 0x1806B4120
	public static CultureInfo get_CurrentCulture()
	{
		// Ghidra: System_Globalization_CultureInfo_o * I2_Loc_LocalizationManager__get_CurrentCulture(MethodInfo *method)
		if (DAT_183443264 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_183443264 = '\x01';
		}
		return I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentCulture;
	}

	// RVA: 0x6B30B0 Offset: 0x6B24B0 VA: 0x1806B30B0
	public static void SetLanguageAndCode(string LanguageName, string LanguageCode, bool RememberLanguage = True, bool Force = False)
	{
		// Ghidra: void I2_Loc_LocalizationManager__SetLanguageAndCode(System_String_o *LanguageName, System_String_o *LanguageCode, bool RememberLanguage, bool Force, MethodInfo *method)
		System_String_o *pSVar1;
		bool bVar2;
		int32_t iVar3;
		System_Globalization_CultureInfo_o *pSVar4;

		if (DAT_183443265 == '\0') {
			FUN_1802b54c0(&I2_Loc_GoogleLanguages_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&StringLiteral_5210/*"I2 Language"*/);
			DAT_183443265 = '\x01';
		}
		bVar2 = System_String__op_Inequality(I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentLanguage,LanguageName);
		if (bVar2) {
			bVar2 = true;
		}
		else {
			bVar2 = System_String__op_Inequality(I2_Loc_LocalizationManager_TypeInfo->static_fields->mLanguageCode,LanguageCode);
		}
		if ((Force | bVar2) != 0) {
			if (RememberLanguage) {
				I2_Loc_PersistentStorage__SetSetting_String("I2 Language",LanguageName);
			}
			I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentLanguage = LanguageName;
			thunk_FUN_180331db0(I2_Loc_LocalizationManager_TypeInfo->static_fields,LanguageName);
			I2_Loc_LocalizationManager_TypeInfo->static_fields->mLanguageCode = LanguageCode;
			thunk_FUN_180331db0(&I2_Loc_LocalizationManager_TypeInfo->static_fields->mLanguageCode);
			pSVar4 = I2_Loc_LocalizationManager__CreateCultureForCode(LanguageCode);
			I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentCulture = pSVar4;
			thunk_FUN_180331db0(&I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentCulture,pSVar4);
			if (I2_Loc_LocalizationManager_TypeInfo->static_fields->mChangeCultureInfo != false) {
				I2_Loc_LocalizationManager__SetCurrentCultureInfo();
			}
			pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->mLanguageCode;
			if (DAT_18344327d == '\0') {
				FUN_1802b54c0(&Method_System_Array_IndexOf<string>__);
				FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
				DAT_18344327d = '\x01';
			}
			iVar3 = System_Array__IndexOf<object> ((System_Object_array *)I2_Loc_LocalizationManager_TypeInfo->static_fields->LanguagesRTL,(Il2CppObject *)pSVar1,(MethodInfo_983650 *)Method_System_Array_IndexOf<string>__);
			I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left = (bool)((byte)((uint)iVar3 >> 0x1f) ^ 1);
			pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->mLanguageCode;
			bVar2 = I2_Loc_GoogleLanguages__LanguageCode_HasJoinedWord(pSVar1);
			I2_Loc_LocalizationManager_TypeInfo->static_fields->HasJoinedWords = bVar2;
			I2_Loc_LocalizationManager__LocalizeAll(Force);
		}
		return;
	}

	// RVA: 0x6AEA80 Offset: 0x6ADE80 VA: 0x1806AEA80
	private static CultureInfo CreateCultureForCode(string code)
	{
		// Ghidra: System_Globalization_CultureInfo_o * I2_Loc_LocalizationManager__CreateCultureForCode(System_String_o *code, MethodInfo *method)
		System_Globalization_CultureInfo_o *pSVar1;

		if (DAT_183443266 == '\0') {
			FUN_1802b54c0(&System_Globalization_CultureInfo_TypeInfo);
			DAT_183443266 = '\x01';
		}
		pSVar1 = System_Globalization_CultureInfo__CreateSpecificCulture(code);
		return pSVar1;
	}

	// RVA: 0x6AEF10 Offset: 0x6AE310 VA: 0x1806AEF10
	public static void EnableChangingCultureInfo(bool bEnable)
	{
		// Ghidra: void I2_Loc_LocalizationManager__EnableChangingCultureInfo(bool bEnable, MethodInfo *method)
		char cVar1;

		if (DAT_183443267 == '\0') {
			FUN_1802b54c0();
			DAT_183443267 = '\x01';
		}
		cVar1 = '\0';
		if (I2_Loc_LocalizationManager_TypeInfo->static_fields->mChangeCultureInfo == false) {
			cVar1 = bEnable;
		}
		if (cVar1 != '\0') {
			I2_Loc_LocalizationManager__SetCurrentCultureInfo();
		}
		if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
			il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
			I2_Loc_LocalizationManager_TypeInfo->static_fields->mChangeCultureInfo = bEnable;
			return;
		}
		I2_Loc_LocalizationManager_TypeInfo->static_fields->mChangeCultureInfo = bEnable;
		return;
	}

	// RVA: 0x6B3030 Offset: 0x6B2430 VA: 0x1806B3030
	private static void SetCurrentCultureInfo()
	{
		// Ghidra: void I2_Loc_LocalizationManager__SetCurrentCultureInfo(MethodInfo *method)
		code *pcVar1;
		System_Threading_Thread_o *this;

		if (DAT_183443268 == '\0') {
			FUN_1802b54c0();
			DAT_183443268 = '\x01';
		}
		this = System_Threading_Thread__get_CurrentThread();
		if (this != (System_Threading_Thread_o *)0x0) {
			System_Threading_Thread__set_CurrentCulture(this,I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentCulture);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6B2BB0 Offset: 0x6B1FB0 VA: 0x1806B2BB0
	private static void SelectStartupLanguage()
	{
		// Ghidra: void I2_Loc_LocalizationManager__SelectStartupLanguage(MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_LanguageSourceData__o *pSVar2;
		code *pcVar3;
		bool bVar4;
		System_String_o *value;
		System_String_o *pSVar5;
		int64_t iVar6;
		int index;
		int index_00;

		if (DAT_183443269 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&StringLiteral_5210/*"I2 Language"*/);
			DAT_183443269 = '\x01';
		}
		pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
		if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) goto LAB_1806b301d;
		if (pSVar2->_size == 0) {
			return;
		}
		value = I2_Loc_PersistentStorage__GetSetting_String("I2 Language",**(System_String_o ***)(_DAT_183458110 + 0xb8));
		pSVar5 = I2_Loc_LocalizationManager__GetCurrentDeviceLanguage(false);
		bVar4 = System_String__IsNullOrEmpty(value);
		if (bVar4) {
	LAB_1806b2d2d:
			pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
			if ((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__),iVar6 == 0)) goto LAB_1806b301d;
			if (*(char *)(iVar6 + 0x50) == '\0') {
				value = I2_Loc_LocalizationManager__GetSupportedLanguage(pSVar5,true);
				bVar4 = System_String__IsNullOrEmpty(value);
				if (!bVar4) {
					pSVar5 = I2_Loc_LocalizationManager__GetLanguageCode(value);
					bVar4 = false;
					goto LAB_1806b2d0f;
				}
			}
			pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
			if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
	LAB_1806b301d:
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			iVar1 = pSVar2->_size;
			index_00 = 0;
			if (0 < iVar1) {
				do {
					pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
					if (((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__), iVar6 == 0)) || (*(longlong *)(iVar6 + 0x48) == 0)) goto LAB_1806b301d;
					index = 0;
					if (0 < *(int *)(*(longlong *)(iVar6 + 0x48) + 0x18)) {
						while( true ) {
							pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
							if (((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__), iVar6 == 0)) || (*(longlong *)(iVar6 + 0x48) == 0)) goto LAB_1806b301d;
							if (*(int *)(*(longlong *)(iVar6 + 0x48) + 0x18) <= index) break;
							pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
							if (((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__), iVar6 == 0)) || ((*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48) == (System_Collections_Generic_List_long__o *)0x0 || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2(*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48),index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__), iVar6 == 0)))) goto LAB_1806b301d;
							if ((*(byte *)(iVar6 + 0x20) & 1) == 0) {
								pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
								if ((((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__), iVar6 == 0)) || (*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48) == (System_Collections_Generic_List_long__o *)0x0)) || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2(*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48),index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__), iVar6 == 0)) goto LAB_1806b301d;
								value = *(System_String_o **)(iVar6 + 0x10);
								pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
								if (((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__), iVar6 == 0)) || ((*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48) == (System_Collections_Generic_List_long__o *)0x0 || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2(*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48),index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__), iVar6 == 0)))) goto LAB_1806b301d;
								pSVar5 = *(System_String_o **)(iVar6 + 0x18);
								bVar4 = false;
								goto LAB_1806b2d0f;
							}
							index = index + 1;
						}
					}
					index_00 = index_00 + 1;
				} while (index_00 < iVar1);
			}
		}
		else {
			bVar4 = I2_Loc_LocalizationManager__HasLanguage(value,true,false,true);
			if (!bVar4) goto LAB_1806b2d2d;
			pSVar5 = I2_Loc_LocalizationManager__GetLanguageCode(value);
			bVar4 = true;
	LAB_1806b2d0f:
			I2_Loc_LocalizationManager__SetLanguageAndCode(value,pSVar5,bVar4,false);
		}
		return;
	}

	// RVA: 0x6B1810 Offset: 0x6B0C10 VA: 0x1806B1810
	public static bool HasLanguage(string Language, bool AllowDiscartingRegion = True, bool Initialize = True, bool SkipDisabled = True)
	{
		// Ghidra: bool I2_Loc_LocalizationManager__HasLanguage(System_String_o *Language, bool AllowDiscartingRegion, bool Initialize, bool SkipDisabled, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_LanguageSourceData__o *pSVar2;
		code *pcVar3;
		undefined uVar4;
		int32_t iVar5;
		I2_Loc_LanguageSourceData_o *pIVar6;
		int index;
		int32_t index_00;

		if (DAT_18344326a == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_18344326a = '\x01';
		}
		if (Initialize) {
			I2_Loc_LocalizationManager__InitializeIfNeeded();
		}
		index_00 = 0;
		pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
		if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
	LAB_1806b1a05:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			uVar4 = (*pcVar3)();
			return (bool)uVar4;
		}
		iVar1 = pSVar2->_size;
		index = index_00;
		if (0 < iVar1) {
			do {
				pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
				if ((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) || (pIVar6 = (I2_Loc_LanguageSourceData_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__), pIVar6 == (I2_Loc_LanguageSourceData_o *)0x0)) goto LAB_1806b1a05;
				iVar5 = I2_Loc_LanguageSourceData__GetLanguageIndex(pIVar6,Language,false,SkipDisabled);
				if (-1 < iVar5) {
					return true;
				}
				index = index + 1;
			} while (index < iVar1);
		}
		if (AllowDiscartingRegion) {
			pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
			if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) goto LAB_1806b1a05;
			iVar1 = pSVar2->_size;
			if (0 < iVar1) {
				do {
					pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
					if ((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) || (pIVar6 = (I2_Loc_LanguageSourceData_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__), pIVar6 == (I2_Loc_LanguageSourceData_o *)0x0)) goto LAB_1806b1a05;
					iVar5 = I2_Loc_LanguageSourceData__GetLanguageIndex(pIVar6,Language,true,SkipDisabled);
					if (-1 < iVar5) {
						return true;
					}
					index_00 = index_00 + 1;
				} while (index_00 < iVar1);
			}
		}
		return false;
	}

	// RVA: 0x6B0B90 Offset: 0x6AFF90 VA: 0x1806B0B90
	public static string GetSupportedLanguage(string Language, bool ignoreDisabled = False)
	{
		// Ghidra: System_String_o * I2_Loc_LocalizationManager__GetSupportedLanguage(System_String_o *Language, bool ignoreDisabled, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_LanguageSourceData__o *pSVar2;
		code *pcVar3;
		bool bVar4;
		int32_t index;
		System_String_o *pSVar5;
		I2_Loc_LanguageSourceData_o *pIVar6;
		int64_t iVar7;
		int32_t index_00;
		int32_t index_01;

		if (DAT_18344326b == '\0') {
			FUN_1802b54c0(&I2_Loc_GoogleLanguages_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_18344326b = '\x01';
		}
		pSVar5 = I2_Loc_GoogleLanguages__GetLanguageCode(Language,false);
		bVar4 = System_String__IsNullOrEmpty(pSVar5);
		index_01 = 0;
		if (!bVar4) {
			pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
			if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) goto LAB_1806b0f91;
			iVar1 = pSVar2->_size;
			index_00 = index_01;
			if (0 < iVar1) {
				do {
					pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
					if ((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) || (pIVar6 = (I2_Loc_LanguageSourceData_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__), pIVar6 == (I2_Loc_LanguageSourceData_o *)0x0)) goto LAB_1806b0f91;
					index = I2_Loc_LanguageSourceData__GetLanguageIndexFromCode(pIVar6,pSVar5,true,ignoreDisabled);
					if (-1 < index) goto LAB_1806b0f2a;
					index_00 = index_00 + 1;
				} while (index_00 < iVar1);
			}
			pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
			if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) goto LAB_1806b0f91;
			iVar1 = pSVar2->_size;
			index_00 = index_01;
			if (0 < iVar1) {
				do {
					pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
					if ((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) || (pIVar6 = (I2_Loc_LanguageSourceData_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__), pIVar6 == (I2_Loc_LanguageSourceData_o *)0x0)) goto LAB_1806b0f91;
					index = I2_Loc_LanguageSourceData__GetLanguageIndexFromCode(pIVar6,pSVar5,false,ignoreDisabled);
					if (-1 < index) goto LAB_1806b0f2a;
					index_00 = index_00 + 1;
				} while (index_00 < iVar1);
			}
		}
		pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
		if (pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
			iVar1 = pSVar2->_size;
			index_00 = index_01;
			if (0 < iVar1) {
				do {
					pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
					if ((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) || (pIVar6 = (I2_Loc_LanguageSourceData_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__), pIVar6 == (I2_Loc_LanguageSourceData_o *)0x0)) goto LAB_1806b0f91;
					index = I2_Loc_LanguageSourceData__GetLanguageIndex(pIVar6,Language,false,ignoreDisabled);
					if (-1 < index) goto LAB_1806b0f2a;
					index_00 = index_00 + 1;
				} while (index_00 < iVar1);
			}
			pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
			if (pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
				iVar1 = pSVar2->_size;
				if (0 < iVar1) {
					do {
						pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
						if ((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) || (pIVar6 = (I2_Loc_LanguageSourceData_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index_01,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__), pIVar6 == (I2_Loc_LanguageSourceData_o *)0x0)) goto LAB_1806b0f91;
						index = I2_Loc_LanguageSourceData__GetLanguageIndex(pIVar6,Language,true,ignoreDisabled);
						index_00 = index_01;
						if (-1 < index) goto LAB_1806b0f2a;
						index_01 = index_01 + 1;
					} while (index_01 < iVar1);
				}
				return **(System_String_o ***)(_DAT_183458110 + 0xb8);
			}
		}
	LAB_1806b0f91:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pSVar5 = (System_String_o *)(*pcVar3)();
		return pSVar5;
	LAB_1806b0f2a:
		pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
		if ((((pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) && (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__),iVar7 != 0)) && (*(System_Collections_Generic_List_long__o **)(iVar7 + 0x48) != (System_Collections_Generic_List_long__o *)0x0)) && (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2(*(System_Collections_Generic_List_long__o **)(iVar7 + 0x48),index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar7 != 0)) {
			return *(System_String_o **)(iVar7 + 0x10);
		}
		goto LAB_1806b0f91;
	}

	// RVA: 0x6B00A0 Offset: 0x6AF4A0 VA: 0x1806B00A0
	public static string GetLanguageCode(string Language)
	{
		// Ghidra: System_String_o * I2_Loc_LocalizationManager__GetLanguageCode(System_String_o *Language, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_LanguageSourceData__o *pSVar2;
		code *pcVar3;
		int32_t index;
		I2_Loc_LanguageSourceData_o *this;
		int64_t iVar4;
		System_String_o *pSVar5;
		int32_t index_00;

		if (DAT_18344326c == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_18344326c = '\x01';
		}
		pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
		if (pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
			if (pSVar2->_size == 0) {
				I2_Loc_LocalizationManager__UpdateSources();
			}
			index_00 = 0;
			pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
			if (pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
				iVar1 = pSVar2->_size;
				if (0 < iVar1) {
					do {
						pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
						if ((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) || (this = (I2_Loc_LanguageSourceData_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__), this == (I2_Loc_LanguageSourceData_o *)0x0)) goto LAB_1806b028f;
						index = I2_Loc_LanguageSourceData__GetLanguageIndex(this,Language,true,true);
						if (-1 < index) {
							pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
							if ((((pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) && (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__), iVar4 != 0)) && (*(System_Collections_Generic_List_long__o **)(iVar4 + 0x48) != (System_Collections_Generic_List_long__o *)0x0)) && (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2(*(System_Collections_Generic_List_long__o **)(iVar4 + 0x48),index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__), iVar4 != 0)) {
								return *(System_String_o **)(iVar4 + 0x18);
							}
							goto LAB_1806b028f;
						}
						index_00 = index_00 + 1;
					} while (index_00 < iVar1);
				}
				return **(System_String_o ***)(_DAT_183458110 + 0xb8);
			}
		}
	LAB_1806b028f:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pSVar5 = (System_String_o *)(*pcVar3)();
		return pSVar5;
	}

	// RVA: 0x6B02A0 Offset: 0x6AF6A0 VA: 0x1806B02A0
	public static string GetLanguageFromCode(string Code, bool exactMatch = True)
	{
		// Ghidra: System_String_o * I2_Loc_LocalizationManager__GetLanguageFromCode(System_String_o *Code, bool exactMatch, MethodInfo *method)
		int iVar1;
		int iVar2;
		System_Collections_Generic_List_LanguageSourceData__o *pSVar3;
		code *pcVar4;
		int32_t iVar5;
		int64_t iVar6;
		int64_t iVar7;
		System_String_o *pSVar8;
		int index;
		int32_t index_00;
		int32_t iVar9;

		if (DAT_18344326d == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_18344326d = '\x01';
		}
		pSVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
		if (pSVar3 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
			if (pSVar3->_size == 0) {
				I2_Loc_LocalizationManager__UpdateSources();
			}
			iVar9 = 0;
			pSVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
			if (pSVar3 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
				iVar1 = pSVar3->_size;
				index_00 = iVar9;
				if (0 < iVar1) {
					do {
						pSVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
						if ((pSVar3 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__), iVar6 == 0)) goto LAB_1806b059a;
						if (DAT_183443216 == '\0') {
							FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
							FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
							DAT_183443216 = '\x01';
						}
						if (*(longlong *)(iVar6 + 0x48) == 0) goto LAB_1806b059a;
						iVar2 = *(int *)(*(longlong *)(iVar6 + 0x48) + 0x18);
						index = iVar9;
						if (0 < iVar2) {
							do {
								if ((*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48) == (System_Collections_Generic_List_long__o *)0x0) || (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2(*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48),index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__), iVar7 == 0)) goto LAB_1806b059a;
								iVar5 = System_String__Compare(*(System_String_o **)(iVar7 + 0x18),Code,5);
								if (iVar5 == 0) goto LAB_1806b04fb;
								index = index + 1;
							} while (index < iVar2);
						}
						if (!exactMatch) {
							if (*(longlong *)(iVar6 + 0x48) == 0) goto LAB_1806b059a;
							iVar2 = *(int *)(*(longlong *)(iVar6 + 0x48) + 0x18);
							index = iVar9;
							if (0 < iVar2) {
								do {
									if ((*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48) == (System_Collections_Generic_List_long__o *)0x0) || (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2(*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48),index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__), iVar7 == 0)) goto LAB_1806b059a;
									iVar5 = System_String__Compare(*(System_String_o **)(iVar7 + 0x18),0,Code,0,2,5);
									if (iVar5 == 0) goto LAB_1806b04fb;
									index = index + 1;
								} while (index < iVar2);
							}
						}
						index_00 = index_00 + 1;
					} while (index_00 < iVar1);
				}
				return **(System_String_o ***)(_DAT_183458110 + 0xb8);
			}
		}
	LAB_1806b059a:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pSVar8 = (System_String_o *)(*pcVar4)();
		return pSVar8;
	LAB_1806b04fb:
		pSVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
		if ((((pSVar3 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) && (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__),iVar6 != 0)) && (*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48) != (System_Collections_Generic_List_long__o *)0x0)) && (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2(*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48),index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar6 != 0)) {
			return *(System_String_o **)(iVar6 + 0x10);
		}
		goto LAB_1806b059a;
	}

	// RVA: 0x6AF600 Offset: 0x6AEA00 VA: 0x1806AF600
	public static List<string> GetAllLanguages(bool SkipDisabled = True)
	{
		// Ghidra: System_Collections_Generic_List_string__o * I2_Loc_LocalizationManager__GetAllLanguages(bool SkipDisabled, MethodInfo *method)
		int iVar1;
		int iVar2;
		System_Collections_Generic_List_LanguageSourceData__o *pSVar3;
		code *pcVar4;
		Il2CppObject *msg;
		Il2CppClass *pIVar5;
		int64_t iVar6;
		System_Collections_Generic_List_int__o *this;
		int64_t iVar7;
		System_Func_TSource__bool__o *predicate;
		System_Collections_Generic_IEnumerable_TSource__o *collection;
		System_Collections_Generic_List_string__o *pSVar8;
		int index;
		int index_00;

		if (DAT_18344326e == '\0') {
			FUN_1802b54c0(&Method_System_Linq_Enumerable_Where<string>__);
			FUN_1802b54c0(&System_Func<string,_bool>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_AddRange__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<string>_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_LocalizationManager_<>c__DisplayClass33_0_<GetAllLanguages>b__0__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_<>c__DisplayClass33_0_TypeInfo);
			DAT_18344326e = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_LocalizationManager_<>c__DisplayClass33_0_TypeInfo);
		Mathk__Log__ICF1633(msg);
		pSVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
		if (pSVar3 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
			if (pSVar3->_size == 0) {
				I2_Loc_LocalizationManager__UpdateSources();
			}
			pIVar5 = (Il2CppClass *)thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
			System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pIVar5,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<string>__ctor__);
			if (msg != (Il2CppObject *)0x0) {
				msg[1].klass = pIVar5;
				thunk_FUN_180331db0(msg + 1,pIVar5);
				index_00 = 0;
				pSVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
				if (pSVar3 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
					iVar1 = pSVar3->_size;
					if (0 < iVar1) {
						do {
							pIVar5 = msg[1].klass;
							pSVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
							if ((pSVar3 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__), iVar6 == 0)) goto LAB_1806af974;
							if (DAT_18344321d == '\0') {
								FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Add__);
								FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
								FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
								FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
								FUN_1802b54c0(&System_Collections_Generic_List<string>_TypeInfo);
								DAT_18344321d = '\x01';
							}
							this = (System_Collections_Generic_List_int__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
							System_Collections_Generic_List<int>___ctor__ICF2(this,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<string>__ctor__);
							index = 0;
							if (*(longlong *)(iVar6 + 0x48) == 0) goto LAB_1806af974;
							iVar2 = *(int *)(*(longlong *)(iVar6 + 0x48) + 0x18);
							if (0 < iVar2) {
								do {
									if (SkipDisabled) {
										if ((*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48) == (System_Collections_Generic_List_long__o *)0x0) || (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2(*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48),index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__), iVar7 == 0)) goto LAB_1806af974;
										if ((*(byte *)(iVar7 + 0x20) & 1) == 0) goto LAB_1806af887;
									}
									else {
	LAB_1806af887:
										if (((*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48) == (System_Collections_Generic_List_long__o *)0x0) || (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2(*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48),index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__), iVar7 == 0)) || (this == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_1806af974;
										FUN_180001f30(this,*(undefined8 *)(iVar7 + 0x10),Method_System_Collections_Generic_List<string>_Add__);
									}
									index = index + 1;
								} while (index < iVar2);
							}
							predicate = (System_Func_TSource__bool__o *)msg[1].monitor;
							if (predicate == (System_Func_TSource__bool__o *)0x0) {
								predicate = (System_Func_TSource__bool__o *)thunk_FUN_1802f0450(System_Func<string,_bool>_TypeInfo);
								System_Func<object,_bool>___ctor__ICF2();
								msg[1].monitor = predicate;
								thunk_FUN_180331db0(&msg[1].monitor,predicate);
							}
							collection = System_Linq_Enumerable__Where<object> ((System_Collections_Generic_IEnumerable_TSource__o *)this,predicate,(MethodInfo_8F6240 *)Method_System_Linq_Enumerable_Where<string>__);
							if (pIVar5 == (Il2CppClass *)0x0) goto LAB_1806af974;
							System_Collections_Generic_List<object>__AddRange((System_Collections_Generic_List_object__o *)pIVar5,(System_Collections_Generic_IEnumerable_T__o *)collection,(MethodInfo_13CF720 *)Method_System_Collections_Generic_List<string>_AddRange__);
							index_00 = index_00 + 1;
						} while (index_00 < iVar1);
					}
					return (System_Collections_Generic_List_string__o *)msg[1].klass;
				}
			}
		}
	LAB_1806af974:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pSVar8 = (System_Collections_Generic_List_string__o *)(*pcVar4)();
		return pSVar8;
	}

	// RVA: 0x6AF250 Offset: 0x6AE650 VA: 0x1806AF250
	public static List<string> GetAllLanguagesCode(bool allowRegions = True, bool SkipDisabled = True)
	{
		// Ghidra: System_Collections_Generic_List_string__o * I2_Loc_LocalizationManager__GetAllLanguagesCode(bool allowRegions, bool SkipDisabled, MethodInfo *method)
		int iVar1;
		int iVar2;
		System_Collections_Generic_List_LanguageSourceData__o *pSVar3;
		code *pcVar4;
		bool bVar5;
		Il2CppObject *msg;
		Il2CppClass *pIVar6;
		int64_t iVar7;
		System_Collections_Generic_List_object__o *this;
		int64_t iVar8;
		System_String_o *__this_00;
		System_Func_TSource__bool__o *predicate;
		System_Collections_Generic_IEnumerable_TSource__o *collection;
		System_Collections_Generic_List_string__o *pSVar9;
		int32_t index;
		int iStackX_20;

		if (DAT_18344326f == '\0') {
			FUN_1802b54c0(&Method_System_Linq_Enumerable_Where<string>__);
			FUN_1802b54c0(&System_Func<string,_bool>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_AddRange__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<string>_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_LocalizationManager_<>c__DisplayClass34_0_<GetAllLanguagesCode>b__0__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_<>c__DisplayClass34_0_TypeInfo);
			DAT_18344326f = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_LocalizationManager_<>c__DisplayClass34_0_TypeInfo);
		Mathk__Log__ICF1633(msg);
		pIVar6 = (Il2CppClass *)thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pIVar6,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<string>__ctor__);
		if (msg != (Il2CppObject *)0x0) {
			msg[1].klass = pIVar6;
			thunk_FUN_180331db0(msg + 1,pIVar6);
			iStackX_20 = 0;
			pSVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
			if (pSVar3 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
				iVar1 = pSVar3->_size;
				if (0 < iVar1) {
					do {
						pIVar6 = msg[1].klass;
						pSVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
						if ((pSVar3 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) || (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,iStackX_20,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__), iVar7 == 0)) goto LAB_1806af5f3;
						if (DAT_18344321e == '\0') {
							FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Add__);
							FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Contains__);
							FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
							FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
							FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
							FUN_1802b54c0(&System_Collections_Generic_List<string>_TypeInfo);
							DAT_18344321e = '\x01';
						}
						this = (System_Collections_Generic_List_object__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
						System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)this,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<string>__ctor__);
						index = 0;
						if (*(longlong *)(iVar7 + 0x48) == 0) goto LAB_1806af5f3;
						iVar2 = *(int *)(*(longlong *)(iVar7 + 0x48) + 0x18);
						if (0 < iVar2) {
							do {
								if (SkipDisabled) {
									if ((*(System_Collections_Generic_List_long__o **)(iVar7 + 0x48) == (System_Collections_Generic_List_long__o *)0x0) || (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2(*(System_Collections_Generic_List_long__o **)(iVar7 + 0x48),index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__), iVar8 == 0)) goto LAB_1806af5f3;
									if ((*(byte *)(iVar8 + 0x20) & 1) == 0) goto LAB_1806af4b3;
								}
								else {
	LAB_1806af4b3:
									if ((*(System_Collections_Generic_List_long__o **)(iVar7 + 0x48) == (System_Collections_Generic_List_long__o *)0x0) || (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2(*(System_Collections_Generic_List_long__o **)(iVar7 + 0x48),index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__), iVar8 == 0)) goto LAB_1806af5f3;
									__this_00 = *(System_String_o **)(iVar8 + 0x18);
									if ((!allowRegions) && ((__this_00 != (System_String_o *)0x0 && (2 < __this_00->_stringLength)))) {
										__this_00 = System_String__Substring(__this_00,0,2);
									}
									bVar5 = System_String__IsNullOrEmpty(__this_00);
									if (!bVar5) {
										if (this == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1806af5f3;
										bVar5 = System_Collections_Generic_List<object>__Contains(this,(Il2CppObject *)__this_00,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<string>_Contains__);
										if (!bVar5) {
											FUN_180001f30(this,__this_00,Method_System_Collections_Generic_List<string>_Add__);
										}
									}
								}
								index = index + 1;
							} while (index < iVar2);
						}
						predicate = (System_Func_TSource__bool__o *)msg[1].monitor;
						if (predicate == (System_Func_TSource__bool__o *)0x0) {
							predicate = (System_Func_TSource__bool__o *)thunk_FUN_1802f0450(System_Func<string,_bool>_TypeInfo);
							System_Func<object,_bool>___ctor__ICF2();
							msg[1].monitor = predicate;
							thunk_FUN_180331db0(&msg[1].monitor,predicate);
						}
						collection = System_Linq_Enumerable__Where<object> ((System_Collections_Generic_IEnumerable_TSource__o *)this,predicate,(MethodInfo_8F6240 *)Method_System_Linq_Enumerable_Where<string>__);
						if (pIVar6 == (Il2CppClass *)0x0) goto LAB_1806af5f3;
						System_Collections_Generic_List<object>__AddRange((System_Collections_Generic_List_object__o *)pIVar6,(System_Collections_Generic_IEnumerable_T__o *)collection,(MethodInfo_13CF720 *)Method_System_Collections_Generic_List<string>_AddRange__);
						iStackX_20 = iStackX_20 + 1;
					} while (iStackX_20 < iVar1);
				}
				return (System_Collections_Generic_List_string__o *)msg[1].klass;
			}
		}
	LAB_1806af5f3:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pSVar9 = (System_Collections_Generic_List_string__o *)(*pcVar4)();
		return pSVar9;
	}

	// RVA: 0x6B1CF0 Offset: 0x6B10F0 VA: 0x1806B1CF0
	public static bool IsLanguageEnabled(string Language)
	{
		// Ghidra: bool I2_Loc_LocalizationManager__IsLanguageEnabled(System_String_o *Language, MethodInfo *method)
		int iVar1;
		int iVar2;
		System_Collections_Generic_List_LanguageSourceData__o *pSVar3;
		code *pcVar4;
		undefined uVar5;
		int32_t iVar6;
		int64_t iVar7;
		int64_t iVar8;
		int index;
		int index_00;

		if (DAT_183443270 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_183443270 = '\x01';
		}
		index_00 = 0;
		pSVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
		if (pSVar3 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
	LAB_1806b1ef8:
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			uVar5 = (*pcVar4)();
			return (bool)uVar5;
		}
		iVar1 = pSVar3->_size;
		if (iVar1 < 1) {
			return true;
		}
	LAB_1806b1d81:
		pSVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
		if ((pSVar3 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) && (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__),iVar7 != 0)) {
			if (DAT_18344321f == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
				DAT_18344321f = '\x01';
			}
			if (DAT_183443213 == '\0') {
				FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
				FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
				FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
				DAT_183443213 = '\x01';
			}
			index = 0;
			if (*(longlong *)(iVar7 + 0x48) != 0) {
				iVar2 = *(int *)(*(longlong *)(iVar7 + 0x48) + 0x18);
				if (iVar2 < 1) {
					return false;
				}
				do {
					if ((*(System_Collections_Generic_List_long__o **)(iVar7 + 0x48) == (System_Collections_Generic_List_long__o *)0x0) || (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2(*(System_Collections_Generic_List_long__o **)(iVar7 + 0x48),index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar8 == 0)) break;
					if ((*(byte *)(iVar8 + 0x20) & 1) == 0) {
						if ((*(System_Collections_Generic_List_long__o **)(iVar7 + 0x48) == (System_Collections_Generic_List_long__o *)0x0) || (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2(*(System_Collections_Generic_List_long__o **)(iVar7 + 0x48),index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar8 == 0)) break;
						iVar6 = System_String__Compare(*(System_String_o **)(iVar8 + 0x10),Language,5);
						if (iVar6 == 0) goto LAB_1806b1eb7;
					}
					index = index + 1;
					if (iVar2 <= index) {
						return false;
					}
				} while( true );
			}
		}
		goto LAB_1806b1ef8;
	LAB_1806b1eb7:
		if (-1 < index) {
			if ((*(System_Collections_Generic_List_long__o **)(iVar7 + 0x48) == (System_Collections_Generic_List_long__o *)0x0) || (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2(*(System_Collections_Generic_List_long__o **)(iVar7 + 0x48),index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar7 == 0)) goto LAB_1806b1ef8;
			if ((~*(byte *)(iVar7 + 0x20) & 1) != 0) {
				index_00 = index_00 + 1;
				if (iVar1 <= index_00) {
					return true;
				}
				goto LAB_1806b1d81;
			}
		}
		return false;
	}

	// RVA: 0x6B1F80 Offset: 0x6B1380 VA: 0x1806B1F80
	private static void LoadCurrentLanguage()
	{
		// Ghidra: void I2_Loc_LocalizationManager__LoadCurrentLanguage(MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_LanguageSourceData__o *pSVar2;
		System_String_o *strB;
		System_String_o *Language1;
		code *pcVar3;
		int32_t iVar4;
		int iVar5;
		int64_t iVar6;
		int64_t iVar7;
		I2_Loc_LanguageSourceData_o *this;
		int index;
		int32_t index_00;
		int iVar8;
		int iStackX_18;

		if (DAT_183443271 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_183443271 = '\x01';
		}
		index_00 = 0;
		while( true ) {
			pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
			if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) break;
			if (pSVar2->_size <= index_00) {
				return;
			}
			pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
			if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) break;
			iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
			strB = I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentLanguage;
			if (iVar6 == 0) break;
			if (DAT_183443213 == '\0') {
				FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
				FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
				FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
				DAT_183443213 = '\x01';
			}
			index = 0;
			if (*(longlong *)(iVar6 + 0x48) == 0) break;
			iVar8 = *(int *)(*(longlong *)(iVar6 + 0x48) + 0x18);
			if (0 < iVar8) {
				do {
					if ((*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48) == (System_Collections_Generic_List_long__o *)0x0) || (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2(*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48),index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar7 == 0)) goto LAB_1806b221b;
					iVar4 = System_String__Compare(*(System_String_o **)(iVar7 + 0x10),strB,5);
					if (iVar4 == 0) goto LAB_1806b21ae;
					index = index + 1;
				} while (index < iVar8);
			}
			iVar4 = 0;
			iVar8 = 0;
			iStackX_18 = -1;
			if (*(longlong *)(iVar6 + 0x48) == 0) break;
			iVar1 = *(int *)(*(longlong *)(iVar6 + 0x48) + 0x18);
			if (iVar1 < 1) {
	LAB_1806b21a2:
				index = -1;
			}
			else {
				do {
					if ((*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48) == (System_Collections_Generic_List_long__o *)0x0) || (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2(*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48),iVar8,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar7 == 0)) goto LAB_1806b221b;
					Language1 = *(System_String_o **)(iVar7 + 0x10);
					iVar5 = I2_Loc_LanguageSourceData__GetCommonWordInLanguageNames(Language1,strB);
					index = iVar8;
					if (iVar5 <= iVar4) {
						index = iStackX_18;
						iVar5 = iVar4;
					}
					iVar4 = iVar5;
					iVar8 = iVar8 + 1;
					iStackX_18 = index;
				} while (iVar8 < iVar1);
				if (index < 0) goto LAB_1806b21a2;
			}
	LAB_1806b21ae:
			pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
			if ((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) || (this = (I2_Loc_LanguageSourceData_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__),this == (I2_Loc_LanguageSourceData_o *)0x0)) break;
			I2_Loc_LanguageSourceData__LoadLanguage(this,index,true,true,true,false);
			index_00 = index_00 + 1;
		}
	LAB_1806b221b:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x6B2370 Offset: 0x6B1770 VA: 0x1806B2370
	public static void PreviewLanguage(string NewLanguage)
	{
		// Ghidra: void I2_Loc_LocalizationManager__PreviewLanguage(System_String_o *NewLanguage, MethodInfo *method)
		bool bVar1;
		int32_t iVar2;
		System_String_o *pSVar3;

		if (DAT_183443272 == '\0') {
			FUN_1802b54c0(&I2_Loc_GoogleLanguages_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_183443272 = '\x01';
		}
		I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentLanguage = NewLanguage;
		thunk_FUN_180331db0(I2_Loc_LocalizationManager_TypeInfo->static_fields);
		pSVar3 = I2_Loc_LocalizationManager__GetLanguageCode(I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentLanguage);
		I2_Loc_LocalizationManager_TypeInfo->static_fields->mLanguageCode = pSVar3;
		thunk_FUN_180331db0(&I2_Loc_LocalizationManager_TypeInfo->static_fields->mLanguageCode,pSVar3);
		pSVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->mLanguageCode;
		if (DAT_18344327d == '\0') {
			FUN_1802b54c0(&Method_System_Array_IndexOf<string>__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_18344327d = '\x01';
		}
		iVar2 = System_Array__IndexOf<object> ((System_Object_array *)I2_Loc_LocalizationManager_TypeInfo->static_fields->LanguagesRTL,(Il2CppObject *)pSVar3,(MethodInfo_983650 *)Method_System_Array_IndexOf<string>__);
		I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left = (bool)((byte)((uint)iVar2 >> 0x1f) ^ 1);
		pSVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->mLanguageCode;
		bVar1 = I2_Loc_GoogleLanguages__LanguageCode_HasJoinedWord(pSVar3);
		I2_Loc_LocalizationManager_TypeInfo->static_fields->HasJoinedWords = bVar1;
		return;
	}

	// RVA: 0x6AE890 Offset: 0x6ADC90 VA: 0x1806AE890
	public static void AutoLoadGlobalParamManagers()
	{
		// Ghidra: void I2_Loc_LocalizationManager__AutoLoadGlobalParamManagers(MethodInfo *method)
		Il2CppObject *item;
		System_Collections_Generic_List_object__o *this;
		System_Collections_Generic_List_ILocalizationParamsManager__o *pSVar1;
		code *pcVar2;
		bool bVar3;
		System_Object_array *pSVar4;
		Il2CppObject **ppIVar5;
		uint uVar6;

		if (DAT_183443273 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizationParamsManager>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizationParamsManager>_Contains__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Object_FindObjectsOfType<LocalizationParamsManager>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183443273 = '\x01';
		}
		pSVar4 = UnityEngine_Object__FindObjectsOfType<object> ((MethodInfo_95C2D0 *)Method_UnityEngine_Object_FindObjectsOfType<LocalizationParamsManager>__);
		uVar6 = 0;
		if (pSVar4 != (System_Object_array *)0x0) {
			ppIVar5 = pSVar4->m_Items;
			do {
				if (*(int *)&pSVar4->max_length <= (int)uVar6) {
					return;
				}
				if (*(uint *)&pSVar4->max_length <= uVar6) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				item = *ppIVar5;
				if (item == (Il2CppObject *)0x0) break;
				if (*(char *)&item[2].monitor != '\0') {
					this = (System_Collections_Generic_List_object__o *)I2_Loc_LocalizationManager_TypeInfo->static_fields->ParamManagers;
					if (this == (System_Collections_Generic_List_object__o *)0x0) break;
					bVar3 = System_Collections_Generic_List<object>__Contains(this,item,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<ILocalizationParamsManager>_Contains__);
					if (!bVar3) {
						UnityEngine_Debug__Log(item);
						pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->ParamManagers;
						if (pSVar1 == (System_Collections_Generic_List_ILocalizationParamsManager__o *)0x0) break;
						FUN_180001f30(pSVar1,item,Method_System_Collections_Generic_List<ILocalizationParamsManager>_Add__);
					}
				}
				uVar6 = uVar6 + 1;
				ppIVar5 = ppIVar5 + 1;
			} while( true );
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6ADE10 Offset: 0x6AD210 VA: 0x1806ADE10
	public static void ApplyLocalizationParams(ref string translation, bool allowLocalizedParameters = True)
	{
		// Ghidra: void I2_Loc_LocalizationManager__ApplyLocalizationParams(System_String_o **translation, bool allowLocalizedParameters, MethodInfo *method)
		uint8_t uVar1;
		Il2CppObject *pIVar2;
		code *pcVar3;
		MethodInfo *pMVar4;
		char cVar5;
		I2_Loc_LocalizationManager__GetParam_o *getParam;
		undefined *puVar6;
		undefined8 uVar7;

		if (DAT_183443274 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_LocalizationManager_<>c_<ApplyLocalizationParams>b__43_0__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_<>c_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LocalizationManager__GetParam_TypeInfo);
			DAT_183443274 = '\x01';
		}
		getParam = I2_Loc_LocalizationManager_<>c_TypeInfo->static_fields->__9__43_0;
		if (getParam != (I2_Loc_LocalizationManager__GetParam_o *)0x0) goto LAB_1806adf79;
		pIVar2 = (Il2CppObject *)I2_Loc_LocalizationManager_<>c_TypeInfo->static_fields->__9;
		getParam = (I2_Loc_LocalizationManager__GetParam_o *)thunk_FUN_1802f0450(I2_Loc_LocalizationManager__GetParam_TypeInfo);
		pMVar4 = Method_I2_Loc_LocalizationManager_<>c_<ApplyLocalizationParams>b__43_0__;
		getParam->super.super.method_ptr = (intptr_t) Method_I2_Loc_LocalizationManager_<>c_<ApplyLocalizationParams>b__43_0__->virtualMethodPointer;
		getParam->super.super.method = (intptr_t)pMVar4;
		getParam->super.super.m_target = pIVar2;
		thunk_FUN_180331db0(&getParam->super.super.m_target,pIVar2);
		uVar1 = pMVar4->parameters_count;
		getParam->super.super.method_code = (intptr_t)getParam;
		cVar5 = FUN_1802b4820(pMVar4);
		if (cVar5 == '\0') {
			if (uVar1 != 0) {
				if (pIVar2 == (Il2CppObject *)0x0) {
					uVar7 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
					FUN_1802b56d0(uVar7,0);
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				goto LAB_1806adf2f;
			}
			puVar6 = &DAT_180002d00;
		}
		else if (uVar1 == 1) {
			puVar6 = &DAT_180002dd0;
		}
		else {
	LAB_1806adf2f:
			getParam->super.super.method_code = (intptr_t)getParam->super.super.m_target;
			puVar6 = (undefined *)getParam->super.super.method_ptr;
		}
		getParam->super.super.invoke_impl = (intptr_t)puVar6;
		getParam->super.super.extra_arg = (intptr_t)&DAT_180007c70;
		I2_Loc_LocalizationManager_<>c_TypeInfo->static_fields->__9__43_0 = getParam;
		thunk_FUN_180331db0(&I2_Loc_LocalizationManager_<>c_TypeInfo->static_fields->__9__43_0,getParam);
	LAB_1806adf79:
		I2_Loc_LocalizationManager__ApplyLocalizationParams(translation,getParam,allowLocalizedParameters);
		return;
	}

	// RVA: 0x6ADB50 Offset: 0x6ACF50 VA: 0x1806ADB50
	public static void ApplyLocalizationParams(ref string translation, GameObject root, bool allowLocalizedParameters = True)
	{
		// Ghidra: void I2_Loc_LocalizationManager__ApplyLocalizationParams(System_String_o **translation, UnityEngine_GameObject_o *root, bool allowLocalizedParameters, MethodInfo *method)
		uint8_t uVar1;
		code *pcVar2;
		MethodInfo *pMVar3;
		char cVar4;
		Il2CppObject *msg;
		I2_Loc_LocalizationManager__GetParam_o *getParam;
		undefined *puVar5;

		if (DAT_183443275 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_LocalizationManager_<>c__DisplayClass44_0_<ApplyLocalizationParams>b__0__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_<>c__DisplayClass44_0_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LocalizationManager__GetParam_TypeInfo);
			DAT_183443275 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_LocalizationManager_<>c__DisplayClass44_0_TypeInfo);
		Mathk__Log__ICF1633(msg);
		if (msg == (Il2CppObject *)0x0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		msg[1].klass = (Il2CppClass *)root;
		thunk_FUN_180331db0(msg + 1,root);
		getParam = (I2_Loc_LocalizationManager__GetParam_o *)thunk_FUN_1802f0450(I2_Loc_LocalizationManager__GetParam_TypeInfo);
		pMVar3 = Method_I2_Loc_LocalizationManager_<>c__DisplayClass44_0_<ApplyLocalizationParams>b__0__;
		getParam->super.super.method_ptr = (intptr_t) Method_I2_Loc_LocalizationManager_<>c__DisplayClass44_0_<ApplyLocalizationParams>b__0__->virtualMethodPointer;
		getParam->super.super.method = (intptr_t)pMVar3;
		getParam->super.super.m_target = msg;
		thunk_FUN_180331db0(&getParam->super.super.m_target,msg);
		uVar1 = pMVar3->parameters_count;
		getParam->super.super.method_code = (intptr_t)getParam;
		cVar4 = FUN_1802b4820(pMVar3);
		if (cVar4 == '\0') {
			if (uVar1 == 0) {
				puVar5 = &DAT_180002d00;
				goto LAB_1806adc55;
			}
		}
		else if (uVar1 == 1) {
			puVar5 = &DAT_180002dd0;
			goto LAB_1806adc55;
		}
		getParam->super.super.method_code = (intptr_t)getParam->super.super.m_target;
		puVar5 = (undefined *)getParam->super.super.method_ptr;
	LAB_1806adc55:
		getParam->super.super.invoke_impl = (intptr_t)puVar5;
		getParam->super.super.extra_arg = (intptr_t)&DAT_180007c70;
		I2_Loc_LocalizationManager__ApplyLocalizationParams(translation,getParam,allowLocalizedParameters);
		return;
	}

	// RVA: 0x6ADCB0 Offset: 0x6AD0B0 VA: 0x1806ADCB0
	public static void ApplyLocalizationParams(ref string translation, Dictionary<string, object> parameters, bool allowLocalizedParameters = True)
	{
		// Ghidra: void I2_Loc_LocalizationManager__ApplyLocalizationParams(System_String_o **translation, System_Collections_Generic_Dictionary_string__object__o *parameters, bool allowLocalizedParameters, MethodInfo *method)
		uint8_t uVar1;
		code *pcVar2;
		MethodInfo *pMVar3;
		char cVar4;
		Il2CppObject *msg;
		I2_Loc_LocalizationManager__GetParam_o *getParam;
		undefined *puVar5;

		if (DAT_183443276 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_LocalizationManager_<>c__DisplayClass45_0_<ApplyLocalizationParams>b__0__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_<>c__DisplayClass45_0_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LocalizationManager__GetParam_TypeInfo);
			DAT_183443276 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_LocalizationManager_<>c__DisplayClass45_0_TypeInfo);
		Mathk__Log__ICF1633(msg);
		if (msg == (Il2CppObject *)0x0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		msg[1].klass = (Il2CppClass *)parameters;
		thunk_FUN_180331db0(msg + 1,parameters);
		getParam = (I2_Loc_LocalizationManager__GetParam_o *)thunk_FUN_1802f0450(I2_Loc_LocalizationManager__GetParam_TypeInfo);
		pMVar3 = Method_I2_Loc_LocalizationManager_<>c__DisplayClass45_0_<ApplyLocalizationParams>b__0__;
		getParam->super.super.method_ptr = (intptr_t) Method_I2_Loc_LocalizationManager_<>c__DisplayClass45_0_<ApplyLocalizationParams>b__0__->virtualMethodPointer;
		getParam->super.super.method = (intptr_t)pMVar3;
		getParam->super.super.m_target = msg;
		thunk_FUN_180331db0(&getParam->super.super.m_target,msg);
		uVar1 = pMVar3->parameters_count;
		getParam->super.super.method_code = (intptr_t)getParam;
		cVar4 = FUN_1802b4820(pMVar3);
		if (cVar4 == '\0') {
			if (uVar1 == 0) {
				puVar5 = &DAT_180002d00;
				goto LAB_1806addb5;
			}
		}
		else if (uVar1 == 1) {
			puVar5 = &DAT_180002dd0;
			goto LAB_1806addb5;
		}
		getParam->super.super.method_code = (intptr_t)getParam->super.super.m_target;
		puVar5 = (undefined *)getParam->super.super.method_ptr;
	LAB_1806addb5:
		getParam->super.super.invoke_impl = (intptr_t)puVar5;
		getParam->super.super.extra_arg = (intptr_t)&DAT_180007c70;
		I2_Loc_LocalizationManager__ApplyLocalizationParams(translation,getParam,allowLocalizedParameters);
		return;
	}

	// RVA: 0x6ADFD0 Offset: 0x6AD3D0 VA: 0x1806ADFD0
	public static void ApplyLocalizationParams(ref string translation, LocalizationManager._GetParam getParam, bool allowLocalizedParameters = True)
	{
		// Ghidra: void I2_Loc_LocalizationManager__ApplyLocalizationParams(System_String_o **translation, I2_Loc_LocalizationManager__GetParam_o *getParam, bool allowLocalizedParameters, MethodInfo *method)
		I2_Loc_LocalizationManager_FnCustomApplyLocalizationParams_o *pIVar1;
		code *pcVar2;
		I2_Loc_LanguageSourceData_o *this;
		char cVar3;
		bool bVar4;
		uint16_t uVar5;
		int32_t iVar6;
		int32_t iVar7;
		uint uVar8;
		int32_t idx;
		System_String_o *pSVar9;
		I2_Loc_TermData_o *__this_00;
		System_String_o *pSVar10;
		System_String_o *str1;
		int iVar11;
		int32_t aiStackX_8 [2];
		I2_Loc_LanguageSourceData_o *pIStack_58;
		System_Enum_o SStack_50;
		int32_t iStack_40;

		if (DAT_183443277 == '\0') {
			FUN_1802b54c0(&I2_Loc_GoogleLanguages_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12436/*"[i2p_"*/);
			FUN_1802b54c0(&StringLiteral_18363/*"{["*/);
			FUN_1802b54c0(&StringLiteral_12821/*"]"*/);
			FUN_1802b54c0(&StringLiteral_13115/*"]}"*/);
			FUN_1802b54c0(&I2_Loc_ePluralType_TypeInfo);
			DAT_183443277 = '\x01';
		}
		pSVar9 = (System_String_o *)0x0;
		aiStackX_8[0] = 0;
		pIStack_58 = (I2_Loc_LanguageSourceData_o *)0x0;
		if (*translation == (System_String_o *)0x0) {
			return;
		}
		if (I2_Loc_LocalizationManager_TypeInfo->static_fields->CustomApplyLocalizationParams != (I2_Loc_LocalizationManager_FnCustomApplyLocalizationParams_o *)0x0) {
			pIVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->CustomApplyLocalizationParams;
			if (pIVar1 == (I2_Loc_LocalizationManager_FnCustomApplyLocalizationParams_o *)0x0) goto LAB_1806ae48b;
			cVar3 = (*(code *)pIVar1->super.super.invoke_impl)(pIVar1->super.super.method_code,translation,getParam,allowLocalizedParameters,pIVar1->super.super.method);
			if (cVar3 != '\0') {
				return;
			}
		}
		str1 = pSVar9;
		if (*translation != (System_String_o *)0x0) {
			do {
				do {
					pSVar10 = *translation;
					if (pSVar10 == (System_String_o *)0x0) goto LAB_1806ae48b;
					if ((pSVar10->_stringLength <= (int)pSVar9) || (iVar6 = System_String__IndexOf(pSVar10,"{[",(int)pSVar9,4),iVar6 < 0)) goto LAB_1806ae3ba;
					if (*translation == (System_String_o *)0x0) goto LAB_1806ae48b;
					iVar7 = System_String__IndexOf(*translation,"]}",iVar6,4);
					if (iVar7 < 0) goto LAB_1806ae3ba;
					if (*translation == (System_String_o *)0x0) goto LAB_1806ae48b;
					uVar8 = System_String__IndexOf(*translation,"{[",iVar6 + 1,4);
					pSVar9 = (System_String_o *)(ulonglong)uVar8;
				} while ((0 < (int)uVar8) && ((int)uVar8 < iVar7));
				if (*translation == (System_String_o *)0x0) goto LAB_1806ae48b;
				uVar5 = System_String__get_Chars(*translation,iVar6 + 2);
				iVar11 = (uVar5 == 0x23) + 2;
				if ((*translation == (System_String_o *)0x0) || (pSVar9 = System_String__Substring(*translation,iVar11 + iVar6,(iVar7 - iVar11) - iVar6), getParam == (I2_Loc_LocalizationManager__GetParam_o *)0x0)) goto LAB_1806ae48b;
				pSVar9 = (System_String_o *)(*(code *)getParam->super.super.invoke_impl)(getParam->super.super.method_code,pSVar9);
				if (pSVar9 == (System_String_o *)0x0) {
					uVar8 = iVar7 + 2;
				}
				else {
					pSVar10 = (System_String_o *)0x0;
					if (pSVar9->klass == _DAT_183458110) {
						pSVar10 = pSVar9;
					}
					if (pSVar10 == (System_String_o *)0x0) {
						FUN_1802b4830(pSVar9);
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
					if (allowLocalizedParameters) {
						__this_00 = I2_Loc_LocalizationManager__GetTermData(pSVar10,&pIStack_58);
						this = pIStack_58;
						if (__this_00 != (I2_Loc_TermData_o *)0x0) {
							pSVar9 = I2_Loc_LocalizationManager__get_CurrentLanguage();
							if (this == (I2_Loc_LanguageSourceData_o *)0x0) goto LAB_1806ae48b;
							idx = I2_Loc_LanguageSourceData__GetLanguageIndex(this,pSVar9,true,true);
							if (-1 < idx) {
								pSVar10 = I2_Loc_TermData__GetTranslation(__this_00,idx,(System_String_o *)0x0,false);
							}
						}
					}
					if (*translation == (System_String_o *)0x0) goto LAB_1806ae48b;
					pSVar9 = System_String__Substring(*translation,iVar6,(iVar7 - iVar6) + 2);
					if (*translation == (System_String_o *)0x0) goto LAB_1806ae48b;
					pSVar9 = System_String__Replace(*translation,pSVar9,pSVar10);
					*translation = pSVar9;
					thunk_FUN_180331db0(translation,pSVar9);
					aiStackX_8[0] = 0;
					bVar4 = System_Int32__TryParse(pSVar10,aiStackX_8);
					if (bVar4) {
						pSVar9 = I2_Loc_LocalizationManager__get_CurrentLanguageCode();
						iVar7 = aiStackX_8[0];
						iStack_40 = I2_Loc_GoogleLanguages__GetPluralType(pSVar9,iVar7);
						SStack_50.klass = (System_Enum_c *)I2_Loc_ePluralType_TypeInfo;
						SStack_50.monitor = (void *)0xffffffffffffffff;
						str1 = System_Enum__ToString(&SStack_50);
					}
					if (pSVar10 == (System_String_o *)0x0) goto LAB_1806ae48b;
					uVar8 = pSVar10->_stringLength + iVar6;
				}
				pSVar9 = (System_String_o *)(ulonglong)uVar8;
			} while (-1 < (int)uVar8);
	LAB_1806ae3ba:
			if (str1 == (System_String_o *)0x0) {
				return;
			}
			pSVar9 = System_String__Concat("[i2p_",str1,"]");
			if (*translation != (System_String_o *)0x0) {
				iVar6 = System_String__IndexOf(*translation,pSVar9,5);
				if (iVar6 < 0) {
					iVar11 = 0;
				}
				else {
					if (pSVar9 == (System_String_o *)0x0) goto LAB_1806ae48b;
					iVar11 = iVar6 + pSVar9->_stringLength;
				}
				if (*translation != (System_String_o *)0x0) {
					iVar6 = System_String__IndexOf(*translation,"[i2p_",iVar11 + 1,5);
					pSVar9 = *translation;
					if (iVar6 < 0) {
						if (pSVar9 != (System_String_o *)0x0) {
							iVar6 = pSVar9->_stringLength;
	LAB_1806ae44c:
							pSVar9 = System_String__Substring(pSVar9,iVar11,iVar6 - iVar11);
							*translation = pSVar9;
							thunk_FUN_180331db0(translation,pSVar9);
							return;
						}
					}
					else if (pSVar9 != (System_String_o *)0x0) goto LAB_1806ae44c;
				}
			}
		}
	LAB_1806ae48b:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6B05A0 Offset: 0x6AF9A0 VA: 0x1806B05A0
	internal static string GetLocalizationParam(string ParamName, GameObject root)
	{
		// Ghidra: System_String_o * I2_Loc_LocalizationManager__GetLocalizationParam(System_String_o *ParamName, UnityEngine_GameObject_o *root, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_ILocalizationParamsManager__o *pSVar2;
		code *pcVar3;
		bool bVar4;
		System_Object_array *pSVar5;
		longlong lVar6;
		System_String_o *pSVar7;
		int64_t iVar8;
		int index;
		longlong lVar9;
		Il2CppObject **ppIVar10;
		uint uVar11;

		if (DAT_183443278 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponents<MonoBehaviour>__);
			FUN_1802b54c0(&I2_Loc_ILocalizationParamsManager_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizationParamsManager>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizationParamsManager>_get_Item__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183443278 = '\x01';
		}
		bVar4 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)root);
		index = 0;
		if (bVar4) {
			if (root == (UnityEngine_GameObject_o *)0x0) goto LAB_1806b07a7;
			pSVar5 = UnityEngine_GameObject__GetComponents<object> (root,(MethodInfo_901CF0 *)Method_UnityEngine_GameObject_GetComponents<MonoBehaviour>__);
			uVar11 = 0;
			if (pSVar5 == (System_Object_array *)0x0) goto LAB_1806b07a7;
			iVar1 = *(int *)&pSVar5->max_length;
			if (0 < iVar1) {
				ppIVar10 = pSVar5->m_Items;
				lVar9 = 0;
				do {
					if (*(uint *)&pSVar5->max_length <= uVar11) {
	LAB_1806b07ad:
						FUN_1802b5700();
						pcVar3 = (code *)swi(3);
						pSVar7 = (System_String_o *)(*pcVar3)();
						return pSVar7;
					}
					lVar6 = thunk_FUN_1802ef2d0((UnityEngine_Behaviour_o *)*ppIVar10);
					if (lVar6 != 0) {
						if (*(uint *)&pSVar5->max_length <= uVar11) goto LAB_1806b07ad;
						if ((UnityEngine_Behaviour_o *)*ppIVar10 == (UnityEngine_Behaviour_o *)0x0) goto LAB_1806b07a7;
						bVar4 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)*ppIVar10);
						if ((bVar4) && (pSVar7 = (System_String_o *)FUN_180002400(0,I2_Loc_ILocalizationParamsManager_TypeInfo,lVar6,ParamName),pSVar7 != (System_String_o *)0x0)) {
							return pSVar7;
						}
					}
					uVar11 = uVar11 + 1;
					lVar9 = lVar9 + 1;
					ppIVar10 = ppIVar10 + 1;
				} while (lVar9 < iVar1);
			}
		}
		pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->ParamManagers;
		if (pSVar2 != (System_Collections_Generic_List_ILocalizationParamsManager__o *)0x0) {
			iVar1 = pSVar2->_size;
			if (0 < iVar1) {
				do {
					pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->ParamManagers;
					if ((pSVar2 == (System_Collections_Generic_List_ILocalizationParamsManager__o *)0x0) || (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ILocalizationParamsManager>_get_Item__), iVar8 == 0)) goto LAB_1806b07a7;
					pSVar7 = (System_String_o *)FUN_180002400(0,I2_Loc_ILocalizationParamsManager_TypeInfo,iVar8,ParamName);
					if (pSVar7 != (System_String_o *)0x0) {
						return pSVar7;
					}
					index = index + 1;
				} while (index < iVar1);
			}
			return (System_String_o *)0x0;
		}
	LAB_1806b07a7:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pSVar7 = (System_String_o *)(*pcVar3)();
		return pSVar7;
	}

	// RVA: 0x6B07C0 Offset: 0x6AFBC0 VA: 0x1806B07C0
	private static string GetPluralType(MatchCollection matches, string langCode, LocalizationManager._GetParam getParam)
	{
		// Ghidra: System_String_o * I2_Loc_LocalizationManager__GetPluralType(System_Text_RegularExpressions_MatchCollection_o *matches, System_String_o *langCode, I2_Loc_LocalizationManager__GetParam_o *getParam, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		int32_t iVar4;
		longlong *plVar5;
		System_Text_RegularExpressions_GroupCollection_o *this;
		System_Text_RegularExpressions_GroupCollection_o *__this_00;
		System_Text_RegularExpressions_Group_o *__this_01;
		System_String_o *pSVar6;
		System_String_o *pSVar7;
		System_String_o *s;
		uint uVar8;
		int32_t aiStackX_8 [2];
		System_Enum_o SStack_48;
		int32_t iStack_38;

		if (DAT_183443279 == '\0') {
			FUN_1802b54c0(&I2_Loc_GoogleLanguages_TypeInfo);
			FUN_1802b54c0(&I2_Loc_ePluralType_TypeInfo);
			DAT_183443279 = '\x01';
		}
		aiStackX_8[0] = 0;
		if (matches == (System_Text_RegularExpressions_MatchCollection_o *)0x0) {
	LAB_1806b099f:
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			pSVar7 = (System_String_o *)(*pcVar1)();
			return pSVar7;
		}
		iVar3 = System_Text_RegularExpressions_MatchCollection__get_Count(matches);
		pSVar7 = (System_String_o *)0x0;
		if (0 < iVar3) {
			do {
				plVar5 = (longlong *)matches->get_Item(pSVar7) /*virtual slot 35*/;
				if (plVar5 == (longlong *)0x0) goto LAB_1806b099f;
				this = (System_Text_RegularExpressions_GroupCollection_o *)(**(code **)(*plVar5 + 0x188))(plVar5,*(undefined8 *)(*plVar5 + 400));
				__this_00 = (System_Text_RegularExpressions_GroupCollection_o *)(**(code **)(*plVar5 + 0x188))(plVar5);
				if ((((__this_00 == (System_Text_RegularExpressions_GroupCollection_o *)0x0) || (iVar4 = System_Text_RegularExpressions_GroupCollection__get_Count(__this_00),this == (System_Text_RegularExpressions_GroupCollection_o *)0x0)) || (__this_01 = System_Text_RegularExpressions_GroupCollection__get_Item__ICF3(this,iVar4 + -1),__this_01 == (System_Text_RegularExpressions_Group_o *)0x0)) || (pSVar6 = System_Text_RegularExpressions_Capture__ToString__ICF2((System_Text_RegularExpressions_Capture_o *)__this_01),getParam == (I2_Loc_LocalizationManager__GetParam_o *)0x0)) goto LAB_1806b099f;
				pSVar6 = (System_String_o *)(*(code *)getParam->super.super.invoke_impl)(getParam->super.super.method_code,pSVar6);
				if (pSVar6 != (System_String_o *)0x0) {
					s = (System_String_o *)0x0;
					if (pSVar6->klass == _DAT_183458110) {
						s = pSVar6;
					}
					if (s == (System_String_o *)0x0) {
						FUN_1802b4830(pSVar6);
						pcVar1 = (code *)swi(3);
						pSVar7 = (System_String_o *)(*pcVar1)();
						return pSVar7;
					}
					aiStackX_8[0] = 0;
					bVar2 = System_Int32__TryParse(s,aiStackX_8);
					iVar4 = aiStackX_8[0];
					if (bVar2) {
						iStack_38 = I2_Loc_GoogleLanguages__GetPluralType(langCode,iVar4);
						SStack_48.klass = (System_Enum_c *)I2_Loc_ePluralType_TypeInfo;
						SStack_48.monitor = (void *)0xffffffffffffffff;
						pSVar7 = System_Enum__ToString(&SStack_48);
						return pSVar7;
					}
				}
				uVar8 = (int)pSVar7 + 1;
				pSVar7 = (System_String_o *)(ulonglong)uVar8;
			} while ((int)uVar8 < iVar3);
		}
		return (System_String_o *)0x0;
	}

	// RVA: 0x6AE840 Offset: 0x6ADC40 VA: 0x1806AE840
	public static string ApplyRTLfix(string line)
	{
		// Ghidra: System_String_o * I2_Loc_LocalizationManager__ApplyRTLfix(System_String_o *line, MethodInfo *method)
		System_String_o *pSVar1;

		if (DAT_18344327a == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_18344327a = '\x01';
		}
		pSVar1 = I2_Loc_LocalizationManager__ApplyRTLfix(line,0,true);
		return pSVar1;
	}

	// RVA: 0x6AE4A0 Offset: 0x6AD8A0 VA: 0x1806AE4A0
	public static string ApplyRTLfix(string line, int maxCharacters, bool ignoreNumbers)
	{
		// Ghidra: System_String_o * I2_Loc_LocalizationManager__ApplyRTLfix(System_String_o *line, int32_t maxCharacters, bool ignoreNumbers, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		System_Object_array *pSVar3;
		code *pcVar4;
		MethodInfo *pMVar5;
		bool bVar6;
		System_String_o *pSVar7;
		System_String_o *pSVar8;
		System_Collections_Generic_List_object__o *this;
		System_String_o *pSVar9;
		int32_t index;
		short asStackX_8 [4];
		short asStack_38 [2];
		uint16_t auStack_34 [2];
		int iStack_30;
		int iStack_2c;

		if (DAT_18344327b == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<string>_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2995/*"\n"*/);
			FUN_1802b54c0(&StringLiteral_3322/*"\r\n"*/);
			DAT_18344327b = '\x01';
		}
		index = 0;
		asStackX_8[0] = 0;
		asStack_38[0] = 0;
		bVar6 = System_String__IsNullOrEmpty(line);
		if (bVar6) {
			return line;
		}
		if (line != (System_String_o *)0x0) {
			auStack_34[0] = System_String__get_Chars(line,0);
			if ((auStack_34[0] < 0x40) && ((0x8000400200000000U >> ((ulonglong)auStack_34[0] & 0x3f) & 1) != 0)) {
				pSVar7 = System_String__Substring(line,1);
				if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
					il2cpp_runtime_class_init();
				}
				pSVar8 = System_Char__ToString((uint16_t)auStack_34);
				line = System_String__Concat(pSVar7,pSVar8);
			}
			iStack_2c = -1;
			iStack_30 = 0;
			this = (System_Collections_Generic_List_object__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
			System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)this,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<string>__ctor__);
			bVar6 = I2_Loc_I2Utils__FindNextTag(line,iStack_30,&iStack_2c,&iStack_30);
			if (bVar6) {
				if (this == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1806ae834;
				do {
					asStackX_8[0] = -5 - *(short *)&this->_size;
					if (line == (System_String_o *)0x0) goto LAB_1806ae834;
					pSVar7 = System_String__Substring(line,iStack_2c,(iStack_30 - iStack_2c) + 1);
					pMVar5 = Method_System_Collections_Generic_List<string>_Add__;
					pSVar3 = this->_items;
					piVar1 = &this->_version;
					*piVar1 = *piVar1 + 1;
					if (pSVar3 == (System_Object_array *)0x0) goto LAB_1806ae834;
					uVar2 = this->_size;
					if (uVar2 < *(uint *)&pSVar3->max_length) {
						this->_size = uVar2 + 1;
						if (*(uint *)&pSVar3->max_length <= uVar2) {
							FUN_1802b5700();
							pcVar4 = (code *)swi(3);
							pSVar7 = (System_String_o *)(*pcVar4)();
							return pSVar7;
						}
						pSVar3->m_Items[(int)uVar2] = (Il2CppObject *)pSVar7;
						thunk_FUN_180331db0(pSVar3->m_Items + (int)uVar2);
					}
					else {
						System_Collections_Generic_List<object>__AddWithResize(this,(Il2CppObject *)pSVar7,(MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
					}
					pSVar7 = System_String__Substring(line,0,iStack_2c);
					if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
						il2cpp_runtime_class_init();
					}
					pSVar8 = System_Char__ToString((uint16_t)asStackX_8);
					pSVar9 = System_String__Substring(line,iStack_30 + 1);
					line = System_String__Concat(pSVar7,pSVar8,pSVar9);
					iStack_30 = iStack_2c + 1;
					bVar6 = I2_Loc_I2Utils__FindNextTag(line,iStack_30,&iStack_2c,&iStack_30);
				} while (bVar6);
			}
			if (line != (System_String_o *)0x0) {
				pSVar7 = System_String__Replace(line,"\r\n","\n");
				pSVar7 = I2_Loc_I2Utils__SplitLine(pSVar7,maxCharacters);
				pSVar7 = I2_Loc_RTLFixer__Fix(pSVar7,true,!ignoreNumbers);
				if (this != (System_Collections_Generic_List_object__o *)0x0) {
					while( true ) {
						if (this->_size <= index) {
							return pSVar7;
						}
						asStack_38[0] = -5 - (short)index;
						if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
							il2cpp_runtime_class_init();
						}
						pSVar8 = System_Char__ToString((uint16_t)asStack_38);
						pSVar9 = (System_String_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<string>_get_Item__);
						pSVar9 = I2_Loc_I2Utils__ReverseText(pSVar9);
						if (pSVar7 == (System_String_o *)0x0) break;
						pSVar7 = System_String__Replace(pSVar7,pSVar8,pSVar9);
						index = index + 1;
					}
				}
			}
		}
	LAB_1806ae834:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pSVar7 = (System_String_o *)(*pcVar4)();
		return pSVar7;
	}

	// RVA: 0x6AF1B0 Offset: 0x6AE5B0 VA: 0x1806AF1B0
	public static string FixRTL_IfNeeded(string text, int maxCharacters = 0, bool ignoreNumber = False)
	{
		// Ghidra: System_String_o * I2_Loc_LocalizationManager__FixRTL_IfNeeded(System_String_o *text, int32_t maxCharacters, bool ignoreNumber, MethodInfo *method)
		System_String_o *pSVar1;

		if (DAT_18344327c == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_18344327c = '\x01';
		}
		if (I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left == false) {
			return text;
		}
		pSVar1 = I2_Loc_LocalizationManager__ApplyRTLfix(text,maxCharacters,ignoreNumber);
		return pSVar1;
	}

	// RVA: 0x6B1F00 Offset: 0x6B1300 VA: 0x1806B1F00
	public static bool IsRTL(string Code)
	{
		// Ghidra: bool I2_Loc_LocalizationManager__IsRTL(System_String_o *Code, MethodInfo *method)
		int32_t iVar1;

		if (DAT_18344327d == '\0') {
			FUN_1802b54c0(&Method_System_Array_IndexOf<string>__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_18344327d = '\x01';
		}
		iVar1 = System_Array__IndexOf<object> ((System_Object_array *)I2_Loc_LocalizationManager_TypeInfo->static_fields->LanguagesRTL,(Il2CppObject *)Code,(MethodInfo_983650 *)Method_System_Array_IndexOf<string>__);
		return (bool)((byte)((uint)iVar1 >> 0x1f) ^ 1);
	}

	// RVA: 0x6B36A0 Offset: 0x6B2AA0 VA: 0x1806B36A0
	public static bool UpdateSources()
	{
		// Ghidra: bool I2_Loc_LocalizationManager__UpdateSources(MethodInfo *method)
		int index;
		System_Collections_Generic_List_LanguageSourceData__o *pSVar1;
		longlong lVar2;
		longlong lVar3;
		code *pcVar4;
		Il2CppClass *pIVar5;
		Il2CppType *handle;
		bool bVar6;
		undefined uVar7;
		int64_t iVar8;
		I2_Loc_LanguageSourceData_o *pIVar9;
		System_Type_o *type;
		UnityEngine_Object_array *pUVar10;
		longlong lVar11;
		longlong *plVar12;
		uint uVar13;

		if (DAT_18344327e == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_18344327e = '\x01';
		}
		if (DAT_18344327f == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_18344327f = '\x01';
		}
		pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
		if (pSVar1 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
			index = pSVar1->_size;
			while (index = index + -1, -1 < index) {
				pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
				if (pSVar1 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) goto LAB_1806b3996;
				iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
				if (iVar8 == 0) {
					pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
					if (pSVar1 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) goto LAB_1806b3996;
					pIVar9 = (I2_Loc_LanguageSourceData_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
					I2_Loc_LocalizationManager__RemoveSource(pIVar9);
				}
			}
			I2_Loc_LocalizationManager__RegisterSourceInResources();
			if (DAT_183443280 == '\0') {
				FUN_1802b54c0(&I2_Loc_LanguageSource___TypeInfo);
				FUN_1802b54c0(&I2_Loc_LanguageSource_var);
				FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_Contains__);
				FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
				DAT_183443280 = '\x01';
			}
			handle = I2_Loc_LanguageSource_var;
			if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
				il2cpp_runtime_class_init();
			}
			type = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
			pUVar10 = UnityEngine_Object__FindObjectsOfTypeAll__ICF2(type);
			pIVar5 = I2_Loc_LanguageSource___TypeInfo;
			if (pUVar10 != (UnityEngine_Object_array *)0x0) {
				lVar11 = thunk_FUN_1802ef2d0(pUVar10,I2_Loc_LanguageSource___TypeInfo);
				if (lVar11 == 0) {
					FUN_1802b4830(pUVar10,pIVar5);
					pcVar4 = (code *)swi(3);
					uVar7 = (*pcVar4)();
					return (bool)uVar7;
				}
				plVar12 = (longlong *)(lVar11 + 0x20);
				for (uVar13 = 0; (int)uVar13 < *(int *)(lVar11 + 0x18); uVar13 = uVar13 + 1) {
					if (*(uint *)(lVar11 + 0x18) <= uVar13) {
						FUN_1802b5700();
						pcVar4 = (code *)swi(3);
						uVar7 = (*pcVar4)();
						return (bool)uVar7;
					}
					lVar2 = *plVar12;
					pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
					if ((lVar2 == 0) || (pSVar1 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0)) goto LAB_1806b3996;
					bVar6 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)pSVar1,*(Il2CppObject **)(lVar2 + 0x20),(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<LanguageSourceData>_Contains__);
					if (!bVar6) {
						lVar3 = *(longlong *)(lVar2 + 0x20);
						if (lVar3 == 0) goto LAB_1806b3996;
						if (*(longlong *)(lVar3 + 0x10) == 0) {
							*(longlong *)(lVar3 + 0x10) = lVar2;
							thunk_FUN_180331db0(lVar3 + 0x10);
						}
						pIVar9 = *(I2_Loc_LanguageSourceData_o **)(lVar2 + 0x20);
						I2_Loc_LocalizationManager__AddSource(pIVar9);
					}
					plVar12 = plVar12 + 1;
				}
				pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
				if (pSVar1 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
					return 0 < pSVar1->_size;
				}
			}
		}
	LAB_1806b3996:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar7 = (*pcVar4)();
		return (bool)uVar7;
	}

	// RVA: 0x6B3580 Offset: 0x6B2980 VA: 0x1806B3580
	private static void UnregisterDeletededSources()
	{
		// Ghidra: void I2_Loc_LocalizationManager__UnregisterDeletededSources(MethodInfo *method)
		int index;
		System_Collections_Generic_List_LanguageSourceData__o *pSVar1;
		code *pcVar2;
		int64_t iVar3;
		I2_Loc_LanguageSourceData_o *Source;

		if (DAT_18344327f == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_18344327f = '\x01';
		}
		pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
		if (pSVar1 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
			index = pSVar1->_size;
			while( true ) {
				do {
					index = index + -1;
					if (index < 0) {
						return;
					}
					pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
					if (pSVar1 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) goto LAB_1806b3699;
					iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
				} while (iVar3 != 0);
				pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
				if (pSVar1 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) break;
				Source = (I2_Loc_LanguageSourceData_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
				I2_Loc_LocalizationManager__RemoveSource(Source);
			}
		}
	LAB_1806b3699:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6B2500 Offset: 0x6B1900 VA: 0x1806B2500
	private static void RegisterSceneSources()
	{
		// Ghidra: void I2_Loc_LocalizationManager__RegisterSceneSources(MethodInfo *method)
		longlong lVar1;
		System_Collections_Generic_List_LanguageSourceData__o *this;
		longlong lVar2;
		I2_Loc_LanguageSourceData_o *Source;
		code *pcVar3;
		Il2CppClass *pIVar4;
		Il2CppType *handle;
		bool bVar5;
		System_Type_o *type;
		UnityEngine_Object_array *pUVar6;
		longlong lVar7;
		longlong *plVar8;
		uint uVar9;

		if (DAT_183443280 == '\0') {
			FUN_1802b54c0(&I2_Loc_LanguageSource___TypeInfo);
			FUN_1802b54c0(&I2_Loc_LanguageSource_var);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_Contains__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_183443280 = '\x01';
		}
		handle = I2_Loc_LanguageSource_var;
		if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
			il2cpp_runtime_class_init();
		}
		type = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
		pUVar6 = UnityEngine_Object__FindObjectsOfTypeAll__ICF2(type);
		pIVar4 = I2_Loc_LanguageSource___TypeInfo;
		if (pUVar6 != (UnityEngine_Object_array *)0x0) {
			lVar7 = thunk_FUN_1802ef2d0(pUVar6,I2_Loc_LanguageSource___TypeInfo);
			if (lVar7 == 0) {
				FUN_1802b4830(pUVar6,pIVar4);
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			uVar9 = 0;
			plVar8 = (longlong *)(lVar7 + 0x20);
			do {
				if (*(int *)(lVar7 + 0x18) <= (int)uVar9) {
					return;
				}
				if (*(uint *)(lVar7 + 0x18) <= uVar9) {
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				lVar1 = *plVar8;
				this = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
				if ((lVar1 == 0) || (this == (System_Collections_Generic_List_LanguageSourceData__o *)0x0)) break;
				bVar5 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)this,*(Il2CppObject **)(lVar1 + 0x20),(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<LanguageSourceData>_Contains__);
				if (!bVar5) {
					lVar2 = *(longlong *)(lVar1 + 0x20);
					if (lVar2 == 0) break;
					if (*(longlong *)(lVar2 + 0x10) == 0) {
						*(longlong *)(lVar2 + 0x10) = lVar1;
						thunk_FUN_180331db0(lVar2 + 0x10);
					}
					Source = *(I2_Loc_LanguageSourceData_o **)(lVar1 + 0x20);
					I2_Loc_LocalizationManager__AddSource(Source);
				}
				uVar9 = uVar9 + 1;
				plVar8 = plVar8 + 1;
			} while( true );
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x6B26A0 Offset: 0x6B1AA0 VA: 0x1806B26A0
	private static void RegisterSourceInResources()
	{
		// Ghidra: void I2_Loc_LocalizationManager__RegisterSourceInResources(MethodInfo *method)
		System_String_array *pSVar1;
		System_String_o *Name;
		System_Collections_Generic_List_LanguageSourceData__o *this;
		UnityEngine_Object_c *pUVar2;
		code *pcVar3;
		bool bVar4;
		I2_Loc_ResourceManager_o *__this_00;
		UnityEngine_Object_o *exists;
		System_String_o **ppSVar5;
		uint uVar6;

		if (DAT_183443281 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_Contains__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0();
			DAT_183443281 = '\x01';
		}
		uVar6 = 0;
		pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->GlobalSources;
		if (pSVar1 != (System_String_array *)0x0) {
			ppSVar5 = pSVar1->m_Items;
			do {
				if (*(int *)&pSVar1->max_length <= (int)uVar6) {
					return;
				}
				if (*(uint *)&pSVar1->max_length <= uVar6) {
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				Name = *ppSVar5;
				__this_00 = I2_Loc_ResourceManager__get_pInstance();
				if (__this_00 == (I2_Loc_ResourceManager_o *)0x0) break;
				exists = (UnityEngine_Object_o *)I2_Loc_ResourceManager__GetAsset<object> (__this_00,Name,(MethodInfo_9C4BF0 *)Method_I2_Loc_ResourceManager_GetAsset<LanguageSourceAsset>__);
				bVar4 = UnityEngine_Object__op_Implicit(exists);
				if (bVar4) {
					this = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
					if ((exists == (UnityEngine_Object_o *)0x0) || (this == (System_Collections_Generic_List_LanguageSourceData__o *)0x0)) break;
					bVar4 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)this,(Il2CppObject *)exists[1].klass,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<LanguageSourceData>_Contains__);
					if (!bVar4) {
						pUVar2 = exists[1].klass;
						if (pUVar2 == (UnityEngine_Object_c *)0x0) break;
						if (*(char *)((longlong)&(pUVar2->_1).namespaze + 3) == '\0') {
							*(undefined *)((longlong)&(pUVar2->_1).namespaze + 3) = 1;
						}
						pUVar2 = exists[1].klass;
						if (pUVar2 == (UnityEngine_Object_c *)0x0) break;
						(pUVar2->_1).name = (char *)exists;
						thunk_FUN_180331db0(&(pUVar2->_1).name);
						pUVar2 = exists[1].klass;
						I2_Loc_LocalizationManager__AddSource((I2_Loc_LanguageSourceData_o *)pUVar2);
					}
				}
				uVar6 = uVar6 + 1;
				ppSVar5 = ppSVar5 + 1;
			} while( true );
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x6AD9D0 Offset: 0x6ACDD0 VA: 0x1806AD9D0
	private static bool AllowSyncFromGoogle(LanguageSourceData Source)
	{
		// Ghidra: bool I2_Loc_LocalizationManager__AllowSyncFromGoogle(I2_Loc_LanguageSourceData_o *Source, MethodInfo *method)
		System_Func_LanguageSourceData__bool__o *pSVar1;
		code *pcVar2;
		undefined uVar3;

		if (DAT_183443282 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_183443282 = '\x01';
		}
		if (I2_Loc_LocalizationManager_TypeInfo->static_fields->Callback_AllowSyncFromGoogle != (System_Func_LanguageSourceData__bool__o *)0x0) {
			pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Callback_AllowSyncFromGoogle;
			if (pSVar1 != (System_Func_LanguageSourceData__bool__o *)0x0) {
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				uVar3 = (*(code *)pSVar1->super.super.invoke_impl)(pSVar1->super.super.method_code,Source,pSVar1->super.super.method);
				return (bool)uVar3;
			}
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			uVar3 = (*pcVar2)();
			return (bool)uVar3;
		}
		return true;
	}

	// RVA: 0x6AD6A0 Offset: 0x6ACAA0 VA: 0x1806AD6A0
	internal static void AddSource(LanguageSourceData Source)
	{
		// Ghidra: void I2_Loc_LocalizationManager__AddSource(I2_Loc_LanguageSourceData_o *Source, MethodInfo *method)
		int32_t *piVar1;
		float fVar2;
		uint uVar3;
		System_Collections_Generic_List_LanguageSourceData__o *pSVar4;
		I2_Loc_LanguageSourceData_array *pIVar5;
		System_Func_LanguageSourceData__bool__o *pSVar6;
		System_Collections_Generic_List_LanguageData__o *this;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		code *pcVar7;
		MethodInfo *pMVar8;
		bool bVar9;
		char cVar10;
		int32_t iVar11;
		Il2CppObject *msg;
		int64_t iVar12;
		int iVar13;

		if (DAT_183443283 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TermData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_Contains__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_183443283 = '\x01';
		}
		pSVar4 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
		if (pSVar4 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) goto LAB_1806ad9bd;
		bVar9 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)Source,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<LanguageSourceData>_Contains__);
		if (bVar9) {
			return;
		}
		pMVar8 = Method_System_Collections_Generic_List<LanguageSourceData>_Add__;
		pSVar4 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
		if (pSVar4 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) goto LAB_1806ad9bd;
		piVar1 = &pSVar4->_version;
		*piVar1 = *piVar1 + 1;
		pIVar5 = pSVar4->_items;
		if (pIVar5 == (I2_Loc_LanguageSourceData_array *)0x0) goto LAB_1806ad9bd;
		uVar3 = pSVar4->_size;
		if (uVar3 < *(uint *)&pIVar5->max_length) {
			pSVar4->_size = uVar3 + 1;
			if (*(uint *)&pIVar5->max_length <= uVar3) {
				FUN_1802b5700();
				pcVar7 = (code *)swi(3);
				(*pcVar7)();
				return;
			}
			pIVar5->m_Items[(int)uVar3] = Source;
			thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar3);
		}
		else {
			System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)Source,(MethodInfo_13CF940 *)pMVar8->klass->rgctx_data[0xe].method);
		}
		if (Source == (I2_Loc_LanguageSourceData_o *)0x0) goto LAB_1806ad9bd;
		bVar9 = I2_Loc_LanguageSourceData__HasGoogleSpreadsheet(Source);
		iVar13 = 0;
		if ((bVar9) && (Source->GoogleUpdateFrequency != 1)) {
			if (DAT_183443282 == '\0') {
				FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
				DAT_183443282 = '\x01';
			}
			if (I2_Loc_LocalizationManager_TypeInfo->static_fields->Callback_AllowSyncFromGoogle != (System_Func_LanguageSourceData__bool__o *)0x0) {
				pSVar6 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Callback_AllowSyncFromGoogle;
				if (pSVar6 == (System_Func_LanguageSourceData__bool__o *)0x0) goto LAB_1806ad9bd;
				cVar10 = (*(code *)pSVar6->super.super.invoke_impl)(pSVar6->super.super.method_code);
				if (cVar10 == '\0') goto LAB_1806ad95e;
			}
			I2_Loc_LanguageSourceData__Import_Google_FromCache(Source);
			fVar2 = Source->GoogleUpdateDelay;
			iVar13 = 0;
			if (0.0 < fVar2) {
				if (DAT_183443284 == '\0') {
					FUN_1802b54c0(&I2_Loc_LocalizationManager_<Delayed_Import_Google>d__63_TypeInfo);
					DAT_183443284 = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_LocalizationManager_<Delayed_Import_Google>d__63_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[2].monitor = Source;
				thunk_FUN_180331db0(&msg[2].monitor);
				*(float *)&msg[2].klass = fVar2;
				*(undefined *)&msg[3].klass = 0;
				I2_Loc_CoroutineManager__Start((System_Collections_IEnumerator_o *)msg);
			}
			else {
				I2_Loc_LanguageSourceData__Import_Google(Source,false,false);
			}
		}
	LAB_1806ad95e:
		while (this = Source->mLanguages,this != (System_Collections_Generic_List_LanguageData__o *)0x0) {
			if (this->_size <= iVar13) {
				__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)Source->mDictionary;
				if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
					iVar11 = System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__get_Count(__this_00,(MethodInfo_F709C0 *)Method_System_Collections_Generic_Dictionary<string,_TermData>_get_Count__);
					if (iVar11 != 0) {
						return;
					}
					I2_Loc_LanguageSourceData__UpdateDictionary(Source,true);
					return;
				}
				break;
			}
			iVar12 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar13,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__);
			if (iVar12 == 0) break;
			*(byte *)(iVar12 + 0x20) = *(byte *)(iVar12 + 0x20) & 0xfb;
			iVar13 = iVar13 + 1;
		}
	LAB_1806ad9bd:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	[IteratorStateMachine(typeof(LocalizationManager.<Delayed_Import_Google>d__63))]
	// RVA: 0x6AEB00 Offset: 0x6ADF00 VA: 0x1806AEB00
	private static IEnumerator Delayed_Import_Google(LanguageSourceData source, float delay, bool justCheck)
	{
		// Ghidra: System_Collections_IEnumerator_o * I2_Loc_LocalizationManager__Delayed_Import_Google(I2_Loc_LanguageSourceData_o *source, float delay, bool justCheck, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183443284 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_<Delayed_Import_Google>d__63_TypeInfo);
			DAT_183443284 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_LocalizationManager_<Delayed_Import_Google>d__63_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].monitor = source;
		thunk_FUN_180331db0(&msg[2].monitor,source);
		*(float *)&msg[2].klass = delay;
		*(bool *)&msg[3].klass = justCheck;
		return (System_Collections_IEnumerator_o *)msg;
	}

	// RVA: 0x6B2B30 Offset: 0x6B1F30 VA: 0x1806B2B30
	internal static void RemoveSource(LanguageSourceData Source)
	{
		// Ghidra: void I2_Loc_LocalizationManager__RemoveSource(I2_Loc_LanguageSourceData_o *Source, MethodInfo *method)
		System_Collections_Generic_List_LanguageSourceData__o *this;
		code *pcVar1;

		if (DAT_183443285 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_Remove__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_183443285 = '\x01';
		}
		this = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
		if (this != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
			System_Collections_Generic_List<object>__Remove((System_Collections_Generic_List_object__o *)this,(Il2CppObject *)Source,(MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<LanguageSourceData>_Remove__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6B1C70 Offset: 0x6B1070 VA: 0x1806B1C70
	public static bool IsGlobalSource(string SourceName)
	{
		// Ghidra: bool I2_Loc_LocalizationManager__IsGlobalSource(System_String_o *SourceName, MethodInfo *method)
		int32_t iVar1;

		if (DAT_183443286 == '\0') {
			FUN_1802b54c0(&Method_System_Array_IndexOf<string>__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_183443286 = '\x01';
		}
		iVar1 = System_Array__IndexOf<object> ((System_Object_array *)I2_Loc_LocalizationManager_TypeInfo->static_fields->GlobalSources,(Il2CppObject *)SourceName,(MethodInfo_983650 *)Method_System_Array_IndexOf<string>__);
		return (bool)((byte)((uint)iVar1 >> 0x1f) ^ 1);
	}

	// RVA: 0x6B09C0 Offset: 0x6AFDC0 VA: 0x1806B09C0
	public static LanguageSourceData GetSourceContaining(string term, bool fallbackToFirst = True)
	{
		// Ghidra: I2_Loc_LanguageSourceData_o * I2_Loc_LocalizationManager__GetSourceContaining(System_String_o *term, bool fallbackToFirst, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_LanguageSourceData__o *pSVar2;
		code *pcVar3;
		bool bVar4;
		I2_Loc_LanguageSourceData_o *pIVar5;
		I2_Loc_TermData_o *pIVar6;
		int index;

		if (DAT_183443287 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_183443287 = '\x01';
		}
		bVar4 = System_String__IsNullOrEmpty(term);
		if (!bVar4) {
			index = 0;
			pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
			if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) goto LAB_1806b0b86;
			iVar1 = pSVar2->_size;
			if (0 < iVar1) {
				do {
					pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
					if ((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) || (pIVar5 = (I2_Loc_LanguageSourceData_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__), pIVar5 == (I2_Loc_LanguageSourceData_o *)0x0)) goto LAB_1806b0b86;
					pIVar6 = I2_Loc_LanguageSourceData__GetTermData(pIVar5,term,false);
					if (pIVar6 != (I2_Loc_TermData_o *)0x0) {
						pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
						if (pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
							pIVar5 = (I2_Loc_LanguageSourceData_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
							return pIVar5;
						}
						goto LAB_1806b0b86;
					}
					index = index + 1;
				} while (index < iVar1);
			}
		}
		if (!fallbackToFirst) {
			return (I2_Loc_LanguageSourceData_o *)0x0;
		}
		pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
		if (pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
			if (pSVar2->_size < 1) {
				return (I2_Loc_LanguageSourceData_o *)0x0;
			}
			pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
			if (pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
				pIVar5 = (I2_Loc_LanguageSourceData_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
				return pIVar5;
			}
		}
	LAB_1806b0b86:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pIVar5 = (I2_Loc_LanguageSourceData_o *)(*pcVar3)();
		return pIVar5;
	}

	// RVA: 0x6AEFD0 Offset: 0x6AE3D0 VA: 0x1806AEFD0
	public static Object FindAsset(string value)
	{
		// Ghidra: UnityEngine_Object_o * I2_Loc_LocalizationManager__FindAsset(System_String_o *value, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_LanguageSourceData__o *pSVar2;
		System_Collections_Generic_List_Object__o *pSVar3;
		System_Collections_Generic_Dictionary_object__object__o *this;
		code *pcVar4;
		bool bVar5;
		int32_t iVar6;
		I2_Loc_LanguageSourceData_o *__this_00;
		UnityEngine_Object_o *pUVar7;
		UnityEngine_Object_o *exists;
		uint uVar8;
		UnityEngine_Object_o *apUStackX_18 [2];

		if (DAT_183443288 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183443288 = '\x01';
		}
		pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
		if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
	LAB_1806af1a2:
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			pUVar7 = (UnityEngine_Object_o *)(*pcVar4)();
			return pUVar7;
		}
		iVar1 = pSVar2->_size;
		pUVar7 = (UnityEngine_Object_o *)0x0;
		if (0 < iVar1) {
			do {
				pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
				if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) goto LAB_1806af1a2;
				__this_00 = (I2_Loc_LanguageSourceData_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,(int)pUVar7,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
				if (__this_00 == (I2_Loc_LanguageSourceData_o *)0x0) goto LAB_1806af1a2;
				if (DAT_1834431f9 == '\0') {
					FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Object>_TryGetValue__);
					FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Object>_get_Count__);
					FUN_1802b54c0(&Method_System_Collections_Generic_List<Object>_get_Count__);
					DAT_1834431f9 = '\x01';
				}
				apUStackX_18[0] = (UnityEngine_Object_o *)0x0;
				if (__this_00->Assets == (System_Collections_Generic_List_Object__o *)0x0) {
	LAB_1806af150:
					exists = (UnityEngine_Object_o *)0x0;
				}
				else {
					if (__this_00->mAssetDictionary == (System_Collections_Generic_Dictionary_string__Object__o *)0x0) {
	LAB_1806af11d:
						I2_Loc_LanguageSourceData__UpdateAssetDictionary(__this_00);
					}
					else {
						iVar6 = System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__get_Count((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00->mAssetDictionary,(MethodInfo_F709C0 *)Method_System_Collections_Generic_Dictionary<string,_Object>_get_Count__);
						pSVar3 = __this_00->Assets;
						if (pSVar3 == (System_Collections_Generic_List_Object__o *)0x0) goto LAB_1806af1a8;
						if (iVar6 != pSVar3->_size) goto LAB_1806af11d;
					}
					this = (System_Collections_Generic_Dictionary_object__object__o *)__this_00->mAssetDictionary;
					if (this == (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
	LAB_1806af1a8:
						FUN_1802b5710();
						pcVar4 = (code *)swi(3);
						pUVar7 = (UnityEngine_Object_o *)(*pcVar4)();
						return pUVar7;
					}
					bVar5 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue(this,(Il2CppObject *)value,(Il2CppObject **)apUStackX_18,(MethodInfo_100E6F0 *)Method_System_Collections_Generic_Dictionary<string,_Object>_TryGetValue__);
					exists = apUStackX_18[0];
					if (!bVar5) goto LAB_1806af150;
				}
				bVar5 = UnityEngine_Object__op_Implicit(exists);
				if (bVar5) {
					return exists;
				}
				uVar8 = (int)pUVar7 + 1;
				pUVar7 = (UnityEngine_Object_o *)(ulonglong)uVar8;
			} while ((int)uVar8 < iVar1);
		}
		return (UnityEngine_Object_o *)0x0;
	}

	// RVA: 0x6ADA70 Offset: 0x6ACE70 VA: 0x1806ADA70
	public static void ApplyDownloadedDataFromGoogle()
	{
		// Ghidra: void I2_Loc_LocalizationManager__ApplyDownloadedDataFromGoogle(MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_LanguageSourceData__o *pSVar2;
		code *pcVar3;
		I2_Loc_LanguageSourceData_o *this;
		int index;

		if (DAT_183443289 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_183443289 = '\x01';
		}
		index = 0;
		pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
		if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
	LAB_1806adb44:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			(*pcVar3)();
			return;
		}
		iVar1 = pSVar2->_size;
		if (0 < iVar1) {
			do {
				pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
				if ((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) || (this = (I2_Loc_LanguageSourceData_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__), this == (I2_Loc_LanguageSourceData_o *)0x0)) goto LAB_1806adb44;
				I2_Loc_LanguageSourceData__ApplyDownloadedDataFromGoogle(this);
				index = index + 1;
			} while (index < iVar1);
		}
		return;
	}

	// RVA: 0x6AFE10 Offset: 0x6AF210 VA: 0x1806AFE10
	public static string GetCurrentDeviceLanguage(bool force = False)
	{
		// Ghidra: System_String_o * I2_Loc_LocalizationManager__GetCurrentDeviceLanguage(bool force, MethodInfo *method)
		bool bVar1;
		System_String_o *pSVar2;
		System_Enum_o SStack_28;
		int32_t iStack_18;

		if (DAT_18344328a == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_18344328a = '\x01';
		}
		if (!force) {
			bVar1 = System_String__IsNullOrEmpty(I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage);
			if (!bVar1) goto LAB_1806b0064;
		}
		if (DAT_18344328b == '\0') {
			FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&UnityEngine_SystemLanguage_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9357/*"Chinese (Traditional)"*/);
			FUN_1802b54c0(&StringLiteral_9413/*"ChineseSimplified"*/);
			FUN_1802b54c0(&StringLiteral_9420/*"ChineseTraditional"*/);
			FUN_1802b54c0(&StringLiteral_9336/*"Chinese (Simplified)"*/);
			DAT_18344328b = '\x01';
		}
		iStack_18 = UnityEngine_Application__get_systemLanguage();
		SStack_28.klass = (System_Enum_c *)UnityEngine_SystemLanguage_TypeInfo;
		SStack_28.monitor = (void *)0xffffffffffffffff;
		pSVar2 = System_Enum__ToString(&SStack_28);
		I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage = pSVar2;
		thunk_FUN_180331db0(&I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage,pSVar2);
		bVar1 = System_String__Equals__ICF2(I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage,"ChineseSimplified");
		if (bVar1) {
			I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage = "Chinese (Simplified)";
			thunk_FUN_180331db0(&I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage,"Chinese (Simplified)");
		}
		bVar1 = System_String__Equals__ICF2(I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage,"ChineseTraditional");
		if (bVar1) {
			I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage = "Chinese (Traditional)";
			thunk_FUN_180331db0(&I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage,"Chinese (Traditional)");
		}
	LAB_1806b0064:
		return I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage;
	}

	// RVA: 0x6AEB90 Offset: 0x6ADF90 VA: 0x1806AEB90
	private static void DetectDeviceLanguage()
	{
		// Ghidra: void I2_Loc_LocalizationManager__DetectDeviceLanguage(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		bool bVar4;
		System_String_o *pSVar5;
		uint uVar6;
		System_Enum_o SStack_28;
		int32_t iStack_18;

		if (DAT_18344328b == '\0') {
			FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&UnityEngine_SystemLanguage_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9357/*"Chinese (Traditional)"*/);
			FUN_1802b54c0(&StringLiteral_9413/*"ChineseSimplified"*/);
			FUN_1802b54c0(&StringLiteral_9420/*"ChineseTraditional"*/);
			FUN_1802b54c0(&StringLiteral_9336/*"Chinese (Simplified)"*/);
			DAT_18344328b = '\x01';
		}
		iStack_18 = UnityEngine_Application__get_systemLanguage();
		SStack_28.klass = (System_Enum_c *)UnityEngine_SystemLanguage_TypeInfo;
		SStack_28.monitor = (void *)0xffffffffffffffff;
		pSVar5 = System_Enum__ToString(&SStack_28);
		I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage = pSVar5;
		thunk_FUN_180331db0(&I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage,pSVar5);
		bVar4 = System_String__Equals__ICF2(I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage,"ChineseSimplified");
		if (bVar4) {
			I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage = "Chinese (Simplified)";
			thunk_FUN_180331db0(&I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage,"Chinese (Simplified)");
		}
		bVar4 = System_String__Equals__ICF2(I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage,"ChineseTraditional");
		if (!bVar4) {
			return;
		}
		I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage = "Chinese (Traditional)";
		if (_DAT_183459b48 != 0) {
			uVar6 = (uint)((ulonglong) &I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentDeviceLanguage >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x6B2860 Offset: 0x6B1C60 VA: 0x1806B2860
	public static void RegisterTarget(ILocalizeTargetDescriptor desc)
	{
		// Ghidra: void I2_Loc_LocalizationManager__RegisterTarget(I2_Loc_ILocalizeTargetDescriptor_o *desc, MethodInfo *method)
		int32_t *piVar1;
		ulonglong *puVar2;
		ulonglong uVar3;
		ulonglong uVar4;
		System_Collections_Generic_List_ILocalizeTargetDescriptor__o *pSVar5;
		Il2CppClass *item;
		I2_Loc_ILocalizeTargetDescriptor_array *pIVar6;
		code *pcVar7;
		MethodInfo *pMVar8;
		int32_t iVar9;
		Il2CppObject *msg;
		System_Predicate_T__o *match;
		int64_t iVar10;
		int index;
		uint uVar11;

		if (DAT_18344328c == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizeTargetDescriptor>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizeTargetDescriptor>_FindIndex__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizeTargetDescriptor>_Insert__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizeTargetDescriptor>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizeTargetDescriptor>_get_Item__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&System_Predicate<ILocalizeTargetDescriptor>_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_LocalizationManager_<>c__DisplayClass73_0_<RegisterTarget>b__0__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_<>c__DisplayClass73_0_TypeInfo);
			DAT_18344328c = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_LocalizationManager_<>c__DisplayClass73_0_TypeInfo);
		Mathk__Log__ICF1633(msg);
		if (msg != (Il2CppObject *)0x0) {
			msg[1].klass = (Il2CppClass *)desc;
			thunk_FUN_180331db0(msg + 1,desc);
			pSVar5 = I2_Loc_LocalizationManager_TypeInfo->static_fields->mLocalizeTargets;
			match = (System_Predicate_T__o *)thunk_FUN_1802f0450(System_Predicate<ILocalizeTargetDescriptor>_TypeInfo);
			System_Predicate<object>___ctor__ICF2();
			if (pSVar5 != (System_Collections_Generic_List_ILocalizeTargetDescriptor__o *)0x0) {
				iVar9 = System_Collections_Generic_List<object>__FindIndex((System_Collections_Generic_List_object__o *)pSVar5,match,(MethodInfo_1365BB0 *)Method_System_Collections_Generic_List<ILocalizeTargetDescriptor>_FindIndex__);
				if (iVar9 == -1) {
					index = 0;
					while( true ) {
						pSVar5 = I2_Loc_LocalizationManager_TypeInfo->static_fields->mLocalizeTargets;
						if (pSVar5 == (System_Collections_Generic_List_ILocalizeTargetDescriptor__o *)0x0) goto LAB_1806b2b21;
						if (pSVar5->_size <= index) {
							pMVar8 = Method_System_Collections_Generic_List<ILocalizeTargetDescriptor>_Add__;
							item = msg[1].klass;
							pSVar5 = I2_Loc_LocalizationManager_TypeInfo->static_fields->mLocalizeTargets;
							if (pSVar5 != (System_Collections_Generic_List_ILocalizeTargetDescriptor__o *)0x0) {
								piVar1 = &pSVar5->_version;
								*piVar1 = *piVar1 + 1;
								pIVar6 = pSVar5->_items;
								if (pIVar6 != (I2_Loc_ILocalizeTargetDescriptor_array *)0x0) {
									uVar11 = pSVar5->_size;
									if (*(uint *)&pIVar6->max_length <= uVar11) {
										System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar5,(Il2CppObject *)item,(MethodInfo_13CF940 *)pMVar8->klass->rgctx_data[0xe].method);
										return;
									}
									pSVar5->_size = uVar11 + 1;
									if (*(uint *)&pIVar6->max_length <= uVar11) {
										FUN_1802b5700();
										pcVar7 = (code *)swi(3);
										(*pcVar7)();
										return;
									}
									pIVar6->m_Items[(int)uVar11] = (I2_Loc_ILocalizeTargetDescriptor_o *)item;
									if (_DAT_183459b48 != 0) {
										uVar11 = (uint)((ulonglong)(pIVar6->m_Items + (int)uVar11) >> 0xc);
										puVar2 = (ulonglong *)((ulonglong)((uVar11 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
										do {
											uVar4 = *puVar2;
											LOCK();
											uVar3 = *puVar2;
											if (uVar4 == uVar3) {
												*puVar2 = uVar4 | 1L << (uVar11 & 0x3f);
											}
											UNLOCK();
										} while (uVar4 != uVar3);
									}
									return;
								}
							}
							goto LAB_1806b2b21;
						}
						pSVar5 = I2_Loc_LocalizationManager_TypeInfo->static_fields->mLocalizeTargets;
						if (((pSVar5 == (System_Collections_Generic_List_ILocalizeTargetDescriptor__o *)0x0) || (iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar5,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ILocalizeTargetDescriptor>_get_Item__), iVar10 == 0)) || (msg[1].klass == (Il2CppClass *)0x0)) goto LAB_1806b2b21;
						if (*(int *)&((msg[1].klass)->_1).namespaze < *(int *)(iVar10 + 0x18)) break;
						index = index + 1;
					}
					pSVar5 = I2_Loc_LocalizationManager_TypeInfo->static_fields->mLocalizeTargets;
					if (pSVar5 == (System_Collections_Generic_List_ILocalizeTargetDescriptor__o *)0x0) goto LAB_1806b2b21;
					System_Collections_Generic_List<object>__Insert((System_Collections_Generic_List_object__o *)pSVar5,index,(Il2CppObject *)msg[1].klass,(MethodInfo_13D5D10 *)Method_System_Collections_Generic_List<ILocalizeTargetDescriptor>_Insert__);
				}
				return;
			}
		}
	LAB_1806b2b21:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	[CompilerGenerated]
	// RVA: 0x6B4020 Offset: 0x6B3420 VA: 0x1806B4020
	public static void add_OnLocalizeEvent(LocalizationManager.OnLocalizeCallback value)
	{
		// Ghidra: void I2_Loc_LocalizationManager__add_OnLocalizeEvent(I2_Loc_LocalizationManager_OnLocalizeCallback_o *value, MethodInfo *method)
		code *pcVar1;
		System_Delegate_o *pSVar2;
		I2_Loc_LocalizationManager_OnLocalizeCallback_o *pIVar3;
		System_Delegate_o *pSVar4;
		I2_Loc_LocalizationManager_OnLocalizeCallback_o *a;
		bool bVar5;

		if (DAT_18344328d == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_OnLocalizeCallback_TypeInfo);
			DAT_18344328d = '\x01';
		}
		a = I2_Loc_LocalizationManager_TypeInfo->static_fields->OnLocalizeEvent;
		do {
			pSVar2 = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value);
			pSVar4 = (System_Delegate_o *)0x0;
			if (pSVar2 != (System_Delegate_o *)0x0) {
				if ((I2_Loc_LocalizationManager_OnLocalizeCallback_c *)pSVar2->klass == I2_Loc_LocalizationManager_OnLocalizeCallback_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pIVar3 = (I2_Loc_LocalizationManager_OnLocalizeCallback_o *)FUN_1802ba6a0(&I2_Loc_LocalizationManager_TypeInfo->static_fields->OnLocalizeEvent,pSVar4);
			bVar5 = pIVar3 != a;
			a = pIVar3;
		} while (bVar5);
		return;
	}

	[CompilerGenerated]
	// RVA: 0x6B44B0 Offset: 0x6B38B0 VA: 0x1806B44B0
	public static void remove_OnLocalizeEvent(LocalizationManager.OnLocalizeCallback value)
	{
		// Ghidra: void I2_Loc_LocalizationManager__remove_OnLocalizeEvent(I2_Loc_LocalizationManager_OnLocalizeCallback_o *value, MethodInfo *method)
		code *pcVar1;
		System_Delegate_o *pSVar2;
		I2_Loc_LocalizationManager_OnLocalizeCallback_o *pIVar3;
		System_Delegate_o *pSVar4;
		I2_Loc_LocalizationManager_OnLocalizeCallback_o *source;
		bool bVar5;

		if (DAT_18344328e == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_OnLocalizeCallback_TypeInfo);
			DAT_18344328e = '\x01';
		}
		source = I2_Loc_LocalizationManager_TypeInfo->static_fields->OnLocalizeEvent;
		do {
			pSVar2 = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)value);
			pSVar4 = (System_Delegate_o *)0x0;
			if (pSVar2 != (System_Delegate_o *)0x0) {
				if ((I2_Loc_LocalizationManager_OnLocalizeCallback_c *)pSVar2->klass == I2_Loc_LocalizationManager_OnLocalizeCallback_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pIVar3 = (I2_Loc_LocalizationManager_OnLocalizeCallback_o *)FUN_1802ba6a0(&I2_Loc_LocalizationManager_TypeInfo->static_fields->OnLocalizeEvent,pSVar4);
			bVar5 = pIVar3 != source;
			source = pIVar3;
		} while (bVar5);
		return;
	}

	// RVA: 0x6B1550 Offset: 0x6B0950 VA: 0x1806B1550
	public static string GetTranslation(string Term, bool FixForRTL = True, int maxLineLengthForRTL = 0, bool ignoreRTLnumbers = True, bool applyParameters = False, GameObject localParametersRoot, string overrideLanguage, bool allowLocalizedParameters = True)
	{
		// Ghidra: System_String_o * I2_Loc_LocalizationManager__GetTranslation(System_String_o *Term, bool FixForRTL, int32_t maxLineLengthForRTL, bool ignoreRTLnumbers, bool applyParameters, UnityEngine_GameObject_o *localParametersRoot, System_String_o *overrideLanguage, bool allowLocalizedParameters, MethodInfo *method)
		System_String_o *pSStackX_8;

		if (DAT_18344328f == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_18344328f = '\x01';
		}
		pSStackX_8 = (System_String_o *)0x0;
		I2_Loc_LocalizationManager__TryGetTranslation(Term,&pSStackX_8,FixForRTL,maxLineLengthForRTL,ignoreRTLnumbers,applyParameters,localParametersRoot,overrideLanguage,allowLocalizedParameters);
		return pSStackX_8;
	}

	// RVA: 0x6B1230 Offset: 0x6B0630 VA: 0x1806B1230
	public static string GetTermTranslation(string Term, bool FixForRTL = True, int maxLineLengthForRTL = 0, bool ignoreRTLnumbers = True, bool applyParameters = False, GameObject localParametersRoot, string overrideLanguage, bool allowLocalizedParameters = True)
	{
		// Ghidra: System_String_o * I2_Loc_LocalizationManager__GetTermTranslation(System_String_o *Term, bool FixForRTL, int32_t maxLineLengthForRTL, bool ignoreRTLnumbers, bool applyParameters, UnityEngine_GameObject_o *localParametersRoot, System_String_o *overrideLanguage, bool allowLocalizedParameters, MethodInfo *method)
		System_String_o *pSVar1;

		if (DAT_183443290 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_183443290 = '\x01';
		}
		pSVar1 = I2_Loc_LocalizationManager__GetTranslation(Term,FixForRTL,maxLineLengthForRTL,ignoreRTLnumbers,applyParameters,localParametersRoot,overrideLanguage,allowLocalizedParameters);
		return pSVar1;
	}

	// RVA: 0x6B3360 Offset: 0x6B2760 VA: 0x1806B3360
	public static bool TryGetTranslation(string Term, out string Translation, bool FixForRTL = True, int maxLineLengthForRTL = 0, bool ignoreRTLnumbers = True, bool applyParameters = False, GameObject localParametersRoot, string overrideLanguage, bool allowLocalizedParameters = True)
	{
		// Ghidra: bool I2_Loc_LocalizationManager__TryGetTranslation(System_String_o *Term, System_String_o **Translation, bool FixForRTL, int32_t maxLineLengthForRTL, bool ignoreRTLnumbers, bool applyParameters, UnityEngine_GameObject_o *localParametersRoot, System_String_o *overrideLanguage, bool allowLocalizedParameters, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_LanguageSourceData__o *pSVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		I2_Loc_LanguageSourceData_o *this;
		System_String_o *pSVar6;
		int32_t index;

		if (DAT_183443291 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_183443291 = '\x01';
		}
		index = 0;
		*Translation = (System_String_o *)0x0;
		thunk_FUN_180331db0(Translation);
		bVar4 = System_String__IsNullOrEmpty(Term);
		if (!bVar4) {
			I2_Loc_LocalizationManager__InitializeIfNeeded();
			pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
			if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
	LAB_1806b356b:
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				uVar5 = (*pcVar3)();
				return (bool)uVar5;
			}
			iVar1 = pSVar2->_size;
			if (0 < iVar1) {
				do {
					pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
					if ((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) || (this = (I2_Loc_LanguageSourceData_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__), this == (I2_Loc_LanguageSourceData_o *)0x0)) goto LAB_1806b356b;
					bVar4 = I2_Loc_LanguageSourceData__TryGetTranslation(this,Term,Translation,overrideLanguage,(System_String_o *)0x0,false,false);
					if (bVar4) {
						if (applyParameters) {
							I2_Loc_LocalizationManager__ApplyLocalizationParams(Translation,localParametersRoot,allowLocalizedParameters);
						}
						if ((I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left & FixForRTL) != 0) {
							pSVar6 = *Translation;
							pSVar6 = I2_Loc_LocalizationManager__ApplyRTLfix(pSVar6,maxLineLengthForRTL,ignoreRTLnumbers);
							*Translation = pSVar6;
							thunk_FUN_180331db0(Translation,pSVar6);
						}
						return true;
					}
					index = index + 1;
				} while (index < iVar1);
			}
		}
		return false;
	}

	// RVA: -1 Offset: -1
	public static T GetTranslatedObject<T>(string AssetName, Localize optionalLocComp) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x94B710 Offset: 0x94AB10 VA: 0x18094B710
	|-LocalizationManager.GetTranslatedObject<object>
	*/

	// ▼ 泛型实例: LocalizationManager.GetTranslatedObject<object>   (RVA: 0x94B710  VA: 0x18094B710)
	public static T GetTranslatedObject<T>(string AssetName, Localize optionalLocComp)
	{
		// Ghidra: Il2CppObject * I2_Loc_LocalizationManager__GetTranslatedObject<object>(System_String_o *AssetName, I2_Loc_Localize_o *optionalLocComp, MethodInfo_94B710 *method)
		Il2CppClass *pIVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Object_o *pUVar4;
		I2_Loc_ResourceManager_o *this;
		Il2CppObject *pIVar5;

		if (method->rgctx_data == (MethodInfo_94B710_RGCTXs *)0x0) {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			if (method->rgctx_data == (MethodInfo_94B710_RGCTXs *)0x0) {
				FUN_1802b2cd0(method);
			}
		}
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)optionalLocComp,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			if (optionalLocComp != (I2_Loc_Localize_o *)0x0) {
				pIVar5 = I2_Loc_Localize__FindTranslatedObject<object> (optionalLocComp,AssetName,(MethodInfo_94B860 *)method->rgctx_data->_0_I2_Loc_Localize_FindTranslatedObject_T_);
				return pIVar5;
			}
		}
		else {
			pUVar4 = I2_Loc_LocalizationManager__FindAsset(AssetName);
			pIVar1 = method->rgctx_data->_1_T;
			if (((pIVar1->_2).field_0x6d & 1) == 0) {
				FUN_1802b2c50(pIVar1);
			}
			pUVar4 = (UnityEngine_Object_o *)thunk_FUN_1802ef2d0(pUVar4);
			bVar3 = UnityEngine_Object__op_Implicit(pUVar4);
			if (bVar3) {
				return (Il2CppObject *)pUVar4;
			}
			this = I2_Loc_ResourceManager__get_pInstance();
			if (this != (I2_Loc_ResourceManager_o *)0x0) {
				pIVar5 = I2_Loc_ResourceManager__GetAsset<object> (this,AssetName,(MethodInfo_9C4BF0 *)method->rgctx_data->_2_I2_Loc_ResourceManager_GetAsset_T_);
				return pIVar5;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pIVar5 = (Il2CppObject *)(*pcVar2)();
		return pIVar5;
	}

	// RVA: -1 Offset: -1
	public static T GetTranslatedObjectByTermName<T>(string Term, Localize optionalLocComp) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x94B590 Offset: 0x94A990 VA: 0x18094B590
	|-LocalizationManager.GetTranslatedObjectByTermName<object>
	*/

	// ▼ 泛型实例: LocalizationManager.GetTranslatedObjectByTermName<object>   (RVA: 0x94B590  VA: 0x18094B590)
	public static T GetTranslatedObjectByTermName<T>(string Term, Localize optionalLocComp)
	{
		// Ghidra: Il2CppObject * I2_Loc_LocalizationManager__GetTranslatedObjectByTermName<object>(System_String_o *Term, I2_Loc_Localize_o *optionalLocComp, MethodInfo_94B590 *method)
		MethodInfo *pMVar1;
		code *pcVar2;
		bool bVar3;
		System_String_o *value;
		UnityEngine_Object_o *pUVar4;
		I2_Loc_ResourceManager_o *this;
		Il2CppObject *pIVar5;

		if (method->rgctx_data == (MethodInfo_94B590_RGCTXs *)0x0) {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			if (method->rgctx_data == (MethodInfo_94B590_RGCTXs *)0x0) {
				FUN_1802b2cd0(method);
			}
		}
		value = I2_Loc_LocalizationManager__GetTranslation(Term,false,0,true,false,(UnityEngine_GameObject_o *)0x0,(System_String_o *)0x0,true);
		pMVar1 = method->rgctx_data->_0_I2_Loc_LocalizationManager_GetTranslatedObject_T_;
		if ((pMVar1->field7_0x38).rgctx_data == (Il2CppRGCTXData *)0x0) {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			if ((pMVar1->field7_0x38).rgctx_data == (Il2CppRGCTXData *)0x0) {
				FUN_1802b2cd0(pMVar1);
			}
		}
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)0x0,(UnityEngine_Object_o *)0x0);
		if (!bVar3) {
			pUVar4 = I2_Loc_LocalizationManager__FindAsset(value);
			if (((((pMVar1->field7_0x38).rgctx_data[1].klass)->_2).field_0x6d & 1) == 0) {
				FUN_1802b2c50((pMVar1->field7_0x38).rgctx_data[1].klass);
			}
			pUVar4 = (UnityEngine_Object_o *)thunk_FUN_1802ef2d0(pUVar4);
			bVar3 = UnityEngine_Object__op_Implicit(pUVar4);
			if (!bVar3) {
				this = I2_Loc_ResourceManager__get_pInstance();
				if (this == (I2_Loc_ResourceManager_o *)0x0) goto LAB_18094b708;
				pUVar4 = (UnityEngine_Object_o *)I2_Loc_ResourceManager__GetAsset<object> (this,value,(MethodInfo_9C4BF0 *)(pMVar1->field7_0x38).rgctx_data[2].method);
			}
			return (Il2CppObject *)pUVar4;
		}
	LAB_18094b708:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pIVar5 = (Il2CppObject *)(*pcVar2)();
		return pIVar5;
	}

	// RVA: 0x6AF980 Offset: 0x6AED80 VA: 0x1806AF980
	public static string GetAppName(string languageCode)
	{
		// Ghidra: System_String_o * I2_Loc_LocalizationManager__GetAppName(System_String_o *languageCode, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_LanguageSourceData__o *pSVar2;
		code *pcVar3;
		bool bVar4;
		int32_t iVar5;
		int64_t iVar6;
		int64_t iVar7;
		I2_Loc_LanguageSourceData_o *this;
		I2_Loc_TermData_o *__this_00;
		System_String_o *pSVar8;
		int index;
		int32_t index_00;
		int32_t iVar9;

		if (DAT_183443292 == '\0') {
			FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_183443292 = '\x01';
		}
		bVar4 = System_String__IsNullOrEmpty(languageCode);
		if (bVar4) {
	LAB_1806afca3:
			pSVar8 = UnityEngine_Application__get_productName();
			return pSVar8;
		}
		iVar9 = 0;
		index_00 = iVar9;
	LAB_1806afa00:
		while( true ) {
			pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
			if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) goto LAB_1806afcdf;
			if (pSVar2->_size <= index_00) goto LAB_1806afca3;
			pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
			if ((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__),iVar6 == 0)) goto LAB_1806afcdf;
			bVar4 = System_String__IsNullOrEmpty(*(System_String_o **)(iVar6 + 0x40));
			if (bVar4) break;
			pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
			if ((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__),iVar6 == 0)) goto LAB_1806afcdf;
			if (DAT_183443216 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
				FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
				DAT_183443216 = '\x01';
			}
			if (*(longlong *)(iVar6 + 0x48) == 0) goto LAB_1806afcdf;
			iVar1 = *(int *)(*(longlong *)(iVar6 + 0x48) + 0x18);
			index = iVar9;
			if (0 < iVar1) {
				do {
					if ((*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48) == (System_Collections_Generic_List_long__o *)0x0) || (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2(*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48),index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar7 == 0)) goto LAB_1806afcdf;
					iVar5 = System_String__Compare(*(System_String_o **)(iVar7 + 0x18),languageCode,5);
					if (iVar5 == 0) goto LAB_1806afbdb;
					index = index + 1;
				} while (index < iVar1);
			}
			if (*(longlong *)(iVar6 + 0x48) == 0) goto LAB_1806afcdf;
			iVar1 = *(int *)(*(longlong *)(iVar6 + 0x48) + 0x18);
			index = iVar9;
			if (iVar1 < 1) break;
			do {
				if ((*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48) == (System_Collections_Generic_List_long__o *)0x0) || (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2(*(System_Collections_Generic_List_long__o **)(iVar6 + 0x48),index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar7 == 0)) goto LAB_1806afcdf;
				iVar5 = System_String__Compare(*(System_String_o **)(iVar7 + 0x18),0,languageCode,0,2,5);
				if (iVar5 == 0) goto LAB_1806afbdb;
				index = index + 1;
			} while (index < iVar1);
			index_00 = index_00 + 1;
		}
	LAB_1806afc97:
		index_00 = index_00 + 1;
		goto LAB_1806afa00;
	LAB_1806afbdb:
		pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
		if (pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
			this = (I2_Loc_LanguageSourceData_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
			pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
			if (((pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) && (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__),iVar6 != 0)) && (this != (I2_Loc_LanguageSourceData_o *)0x0)) {
				__this_00 = I2_Loc_LanguageSourceData__GetTermData(this,*(System_String_o **)(iVar6 + 0x40),false);
				if (__this_00 != (I2_Loc_TermData_o *)0x0) {
					pSVar8 = I2_Loc_TermData__GetTranslation(__this_00,index,(System_String_o *)0x0,false);
					bVar4 = System_String__IsNullOrEmpty(pSVar8);
					if (!bVar4) {
						return pSVar8;
					}
				}
				goto LAB_1806afc97;
			}
		}
	LAB_1806afcdf:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pSVar8 = (System_String_o *)(*pcVar3)();
		return pSVar8;
	}

	// RVA: 0x6B2230 Offset: 0x6B1630 VA: 0x1806B2230
	public static void LocalizeAll(bool Force = False)
	{
		// Ghidra: void I2_Loc_LocalizationManager__LocalizeAll(bool Force, MethodInfo *method)
		bool bVar1;
		Il2CppObject *msg;

		if (DAT_183443293 == '\0') {
			FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_183443293 = '\x01';
		}
		I2_Loc_LocalizationManager__LoadCurrentLanguage();
		bVar1 = UnityEngine_Application__get_isPlaying();
		if (bVar1) {
			I2_Loc_LocalizationManager_TypeInfo->static_fields->mLocalizeIsScheduledWithForcedValue = (Force | I2_Loc_LocalizationManager_TypeInfo->static_fields->mLocalizeIsScheduledWithForcedValue) != 0;
			if (I2_Loc_LocalizationManager_TypeInfo->static_fields->mLocalizeIsScheduled == false) {
				if (DAT_183443294 == '\0') {
					FUN_1802b54c0(&I2_Loc_LocalizationManager_<Coroutine_LocalizeAll>d__88_TypeInfo);
					DAT_183443294 = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_LocalizationManager_<Coroutine_LocalizeAll>d__88_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				I2_Loc_CoroutineManager__Start((System_Collections_IEnumerator_o *)msg);
				return;
			}
			return;
		}
		I2_Loc_LocalizationManager__DoLocalizeAll(Force);
		return;
	}

	[IteratorStateMachine(typeof(LocalizationManager.<Coroutine_LocalizeAll>d__88))]
	// RVA: 0x6AEA30 Offset: 0x6ADE30 VA: 0x1806AEA30
	private static IEnumerator Coroutine_LocalizeAll()
	{
		// Ghidra: System_Collections_IEnumerator_o * I2_Loc_LocalizationManager__Coroutine_LocalizeAll(MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183443294 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_<Coroutine_LocalizeAll>d__88_TypeInfo);
			DAT_183443294 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_LocalizationManager_<Coroutine_LocalizeAll>d__88_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		return (System_Collections_IEnumerator_o *)msg;
	}

	// RVA: 0x6AED90 Offset: 0x6AE190 VA: 0x1806AED90
	private static void DoLocalizeAll(bool Force = False)
	{
		// Ghidra: void I2_Loc_LocalizationManager__DoLocalizeAll(bool Force, MethodInfo *method)
		int iVar1;
		I2_Loc_LocalizationManager_OnLocalizeCallback_o *pIVar2;
		code *pcVar3;
		Il2CppClass *pIVar4;
		Il2CppType *handle;
		System_Type_o *type;
		UnityEngine_Object_array *pUVar5;
		longlong lVar6;
		ulonglong uVar7;
		ulonglong uVar8;
		I2_Loc_Localize_o **ppIVar9;

		if (DAT_183443295 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&I2_Loc_Localize___TypeInfo);
			FUN_1802b54c0(&I2_Loc_Localize_var);
			DAT_183443295 = '\x01';
		}
		handle = I2_Loc_Localize_var;
		if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
			il2cpp_runtime_class_init();
		}
		type = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
		pUVar5 = UnityEngine_Object__FindObjectsOfTypeAll__ICF2(type);
		pIVar4 = I2_Loc_Localize___TypeInfo;
		if (pUVar5 != (UnityEngine_Object_array *)0x0) {
			lVar6 = thunk_FUN_1802ef2d0(pUVar5,I2_Loc_Localize___TypeInfo);
			if (lVar6 == 0) {
				FUN_1802b4830(pUVar5,pIVar4);
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			iVar1 = *(int *)(lVar6 + 0x18);
			uVar7 = 0;
			if (0 < iVar1) {
				ppIVar9 = (I2_Loc_Localize_o **)(lVar6 + 0x20);
				uVar8 = uVar7;
				do {
					if (*(uint *)(lVar6 + 0x18) <= (uint)uVar7) {
						FUN_1802b5700();
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
					if (*ppIVar9 == (I2_Loc_Localize_o *)0x0) goto LAB_1806aeef4;
					I2_Loc_Localize__OnLocalize(*ppIVar9,Force);
					uVar7 = (ulonglong)((uint)uVar7 + 1);
					uVar8 = uVar8 + 1;
					ppIVar9 = ppIVar9 + 1;
				} while ((longlong)uVar8 < (longlong)iVar1);
			}
			if (I2_Loc_LocalizationManager_TypeInfo->static_fields->OnLocalizeEvent != (I2_Loc_LocalizationManager_OnLocalizeCallback_o *)0x0) {
				pIVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->OnLocalizeEvent;
				if (pIVar2 == (I2_Loc_LocalizationManager_OnLocalizeCallback_o *)0x0) goto LAB_1806aeef4;
				(*(code *)pIVar2->super.super.invoke_impl)(pIVar2->super.super.method_code,pIVar2->super.super.method);
			}
			return;
		}
	LAB_1806aeef4:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x6AFCF0 Offset: 0x6AF0F0 VA: 0x1806AFCF0
	public static List<string> GetCategories()
	{
		// Ghidra: System_Collections_Generic_List_string__o * I2_Loc_LocalizationManager__GetCategories(MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_LanguageSourceData__o *pSVar2;
		code *pcVar3;
		System_Collections_Generic_List_string__o *pSVar4;
		I2_Loc_LanguageSourceData_o *this;
		int index;

		if (DAT_183443296 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<string>_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_183443296 = '\x01';
		}
		pSVar4 = (System_Collections_Generic_List_string__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar4,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<string>__ctor__);
		index = 0;
		pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
		if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
	LAB_1806afe0a:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			pSVar4 = (System_Collections_Generic_List_string__o *)(*pcVar3)();
			return pSVar4;
		}
		iVar1 = pSVar2->_size;
		if (0 < iVar1) {
			do {
				pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
				if ((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) || (this = (I2_Loc_LanguageSourceData_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__), this == (I2_Loc_LanguageSourceData_o *)0x0)) goto LAB_1806afe0a;
				I2_Loc_LanguageSourceData__GetCategories(this,false,pSVar4);
				index = index + 1;
			} while (index < iVar1);
		}
		return pSVar4;
	}

	// RVA: 0x6B12E0 Offset: 0x6B06E0 VA: 0x1806B12E0
	public static List<string> GetTermsList(string Category)
	{
		// Ghidra: System_Collections_Generic_List_string__o * I2_Loc_LocalizationManager__GetTermsList(System_String_o *Category, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_LanguageSourceData__o *pSVar2;
		code *pcVar3;
		System_Collections_Generic_HashSet_object__o *this;
		I2_Loc_LanguageSourceData_o *pIVar4;
		System_Collections_Generic_List_string__o *pSVar5;
		int index;

		if (DAT_183443297 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet<string>_UnionWith__);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet<string>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_HashSet<string>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<string>_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_183443297 = '\x01';
		}
		pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
		if (pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
			if (pSVar2->_size == 0) {
				I2_Loc_LocalizationManager__UpdateSources();
			}
			pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
			if (pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
				if (pSVar2->_size == 1) {
					pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
					if ((pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) && (pIVar4 = (I2_Loc_LanguageSourceData_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__), pIVar4 != (I2_Loc_LanguageSourceData_o *)0x0)) {
						pSVar5 = I2_Loc_LanguageSourceData__GetTermsList(pIVar4,Category);
						return pSVar5;
					}
				}
				else {
					this = (System_Collections_Generic_HashSet_object__o *)thunk_FUN_1802f0450(System_Collections_Generic_HashSet<string>_TypeInfo);
					System_Collections_Generic_HashSet<object>___ctor(this,(MethodInfo_1282570 *)Method_System_Collections_Generic_HashSet<string>__ctor__);
					index = 0;
					pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
					if (pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
						iVar1 = pSVar2->_size;
						if (0 < iVar1) {
							do {
								pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
								if (((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) || (pIVar4 = (I2_Loc_LanguageSourceData_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__), pIVar4 == (I2_Loc_LanguageSourceData_o *)0x0)) || (pSVar5 = I2_Loc_LanguageSourceData__GetTermsList(pIVar4,Category),this == (System_Collections_Generic_HashSet_object__o *)0x0)) goto LAB_1806b153c;
								System_Collections_Generic_HashSet<object>__UnionWith(this,(System_Collections_Generic_IEnumerable_T__o *)pSVar5,(MethodInfo_12808F0 *)Method_System_Collections_Generic_HashSet<string>_UnionWith__);
								index = index + 1;
							} while (index < iVar1);
						}
						pSVar5 = (System_Collections_Generic_List_string__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
						System_Collections_Generic_List<object>___ctor((System_Collections_Generic_List_object__o *)pSVar5,(System_Collections_Generic_IEnumerable_T__o *)this,(MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<string>__ctor__);
						return pSVar5;
					}
				}
			}
		}
	LAB_1806b153c:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pSVar5 = (System_Collections_Generic_List_string__o *)(*pcVar3)();
		return pSVar5;
	}

	// RVA: 0x6B1130 Offset: 0x6B0530 VA: 0x1806B1130
	public static TermData GetTermData(string term)
	{
		// Ghidra: I2_Loc_TermData_o * I2_Loc_LocalizationManager__GetTermData(System_String_o *term, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_LanguageSourceData__o *pSVar2;
		code *pcVar3;
		I2_Loc_LanguageSourceData_o *this;
		I2_Loc_TermData_o *pIVar4;
		int index;

		if (DAT_183443298 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_183443298 = '\x01';
		}
		I2_Loc_LocalizationManager__InitializeIfNeeded();
		index = 0;
		pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
		if (pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
			iVar1 = pSVar2->_size;
			if (0 < iVar1) {
				do {
					pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
					if ((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) || (this = (I2_Loc_LanguageSourceData_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__), this == (I2_Loc_LanguageSourceData_o *)0x0)) goto LAB_1806b1221;
					pIVar4 = I2_Loc_LanguageSourceData__GetTermData(this,term,false);
					if (pIVar4 != (I2_Loc_TermData_o *)0x0) {
						return pIVar4;
					}
					index = index + 1;
				} while (index < iVar1);
			}
			return (I2_Loc_TermData_o *)0x0;
		}
	LAB_1806b1221:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pIVar4 = (I2_Loc_TermData_o *)(*pcVar3)();
		return pIVar4;
	}

	// RVA: 0x6B0FA0 Offset: 0x6B03A0 VA: 0x1806B0FA0
	public static TermData GetTermData(string term, out LanguageSourceData source)
	{
		// Ghidra: I2_Loc_TermData_o * I2_Loc_LocalizationManager__GetTermData(System_String_o *term, I2_Loc_LanguageSourceData_o **source, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_LanguageSourceData__o *pSVar2;
		code *pcVar3;
		I2_Loc_LanguageSourceData_o *pIVar4;
		I2_Loc_TermData_o *pIVar5;
		int index;

		if (DAT_183443299 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_183443299 = '\x01';
		}
		I2_Loc_LocalizationManager__InitializeIfNeeded();
		index = 0;
		pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
		if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
	LAB_1806b1126:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			pIVar5 = (I2_Loc_TermData_o *)(*pcVar3)();
			return pIVar5;
		}
		iVar1 = pSVar2->_size;
		if (0 < iVar1) {
			do {
				pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
				if ((pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) || (pIVar4 = (I2_Loc_LanguageSourceData_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__), pIVar4 == (I2_Loc_LanguageSourceData_o *)0x0)) goto LAB_1806b1126;
				pIVar5 = I2_Loc_LanguageSourceData__GetTermData(pIVar4,term,false);
				if (pIVar5 != (I2_Loc_TermData_o *)0x0) {
					pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
					if (pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
						pIVar4 = (I2_Loc_LanguageSourceData_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
						*source = pIVar4;
						thunk_FUN_180331db0(source,pIVar4);
						return pIVar5;
					}
					goto LAB_1806b1126;
				}
				index = index + 1;
			} while (index < iVar1);
		}
		*source = (I2_Loc_LanguageSourceData_o *)0x0;
		thunk_FUN_180331db0(source,0);
		return (I2_Loc_TermData_o *)0x0;
	}

	// RVA: 0x6B39B0 Offset: 0x6B2DB0 VA: 0x1806B39B0
	private static void .cctor()
	{
		// Ghidra: void I2_Loc_LocalizationManager___cctor(MethodInfo *method)
		code *pcVar1;
		System_Collections_Generic_List_ILocalizationParamsManager__o *this;
		System_String_array *pSVar2;
		System_Collections_Generic_List_LanguageSourceData__o *__this_00;
		System_Collections_Generic_List_ILocalizeTargetDescriptor__o *__this_01;

		if (DAT_18344329a == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizationParamsManager>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizeTargetDescriptor>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<LanguageSourceData>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<ILocalizeTargetDescriptor>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<ILocalizationParamsManager>_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_23/*"ar-OM"*/);
			FUN_1802b54c0(&StringLiteral_18820/*"ar-BH"*/);
			FUN_1802b54c0(&StringLiteral_18855/*"ar-KW"*/);
			FUN_1802b54c0(&StringLiteral_18841/*"ar-IQ"*/);
			FUN_1802b54c0(&StringLiteral_2/*"ar-LB"*/);
			FUN_1802b54c0(&StringLiteral_51/*"ar-TN"*/);
			FUN_1802b54c0(&StringLiteral_18813/*"ar-AE"*/);
			FUN_1802b54c0(&StringLiteral_13313/*"he"*/);
			FUN_1802b54c0(&StringLiteral_18834/*"ar-EG"*/);
			FUN_1802b54c0(&StringLiteral_9/*"ar-LY"*/);
			FUN_1802b54c0(&StringLiteral_18806/*"ar"*/);
			FUN_1802b54c0(&StringLiteral_18848/*"ar-JO"*/);
			FUN_1802b54c0(&StringLiteral_30/*"ar-QA"*/);
			FUN_1802b54c0(&StringLiteral_5217/*"I2Languages"*/);
			FUN_1802b54c0(&StringLiteral_5231/*"I2Languages_Mobile"*/);
			FUN_1802b54c0(&StringLiteral_44/*"ar-SY"*/);
			FUN_1802b54c0(&StringLiteral_11207/*"fa"*/);
			FUN_1802b54c0(&StringLiteral_16505/*"ji"*/);
			FUN_1802b54c0(&StringLiteral_14254/*"ur"*/);
			FUN_1802b54c0(&StringLiteral_16/*"ar-MA"*/);
			FUN_1802b54c0(&StringLiteral_37/*"ar-SA"*/);
			FUN_1802b54c0(&StringLiteral_18827/*"ar-DZ"*/);
			FUN_1802b54c0(&StringLiteral_58/*"ar-YE"*/);
			FUN_1802b54c0(&StringLiteral_5224/*"I2Languages_DLC"*/);
			DAT_18344329a = '\x01';
		}
		this = (System_Collections_Generic_List_ILocalizationParamsManager__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<ILocalizationParamsManager>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)this,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<ILocalizationParamsManager>__ctor__);
		I2_Loc_LocalizationManager_TypeInfo->static_fields->ParamManagers = this;
		thunk_FUN_180331db0(&I2_Loc_LocalizationManager_TypeInfo->static_fields->ParamManagers,this);
		pSVar2 = (System_String_array *)FUN_1802b4870(string___TypeInfo,0x15);
		if (pSVar2 != (System_String_array *)0x0) {
			if (*(int *)&pSVar2->max_length != 0) {
				pSVar2->m_Items[0] = "ar-DZ";
				thunk_FUN_180331db0(pSVar2->m_Items);
				if (1 < *(uint *)&pSVar2->max_length) {
					pSVar2->m_Items[1] = "ar";
					thunk_FUN_180331db0(pSVar2->m_Items + 1);
					if (2 < *(uint *)&pSVar2->max_length) {
						pSVar2->m_Items[2] = "ar-BH";
						thunk_FUN_180331db0(pSVar2->m_Items + 2);
						if (3 < *(uint *)&pSVar2->max_length) {
							pSVar2->m_Items[3] = "ar-EG";
							thunk_FUN_180331db0(pSVar2->m_Items + 3);
							if (4 < *(uint *)&pSVar2->max_length) {
								pSVar2->m_Items[4] = "ar-IQ";
								thunk_FUN_180331db0(pSVar2->m_Items + 4);
								if (5 < *(uint *)&pSVar2->max_length) {
									pSVar2->m_Items[5] = "ar-JO";
									thunk_FUN_180331db0(pSVar2->m_Items + 5);
									if (6 < *(uint *)&pSVar2->max_length) {
										pSVar2->m_Items[6] = "ar-KW";
										thunk_FUN_180331db0(pSVar2->m_Items + 6);
										if (7 < *(uint *)&pSVar2->max_length) {
											pSVar2->m_Items[7] = "ar-LB";
											thunk_FUN_180331db0(pSVar2->m_Items + 7);
											if (8 < *(uint *)&pSVar2->max_length) {
												pSVar2->m_Items[8] = "ar-LY";
												thunk_FUN_180331db0(pSVar2->m_Items + 8);
												if (9 < *(uint *)&pSVar2->max_length) {
													pSVar2->m_Items[9] = "ar-MA";
													thunk_FUN_180331db0(pSVar2->m_Items + 9);
													if (10 < *(uint *)&pSVar2->max_length) {
														pSVar2->m_Items[10] = "ar-OM";
														thunk_FUN_180331db0(pSVar2->m_Items + 10);
														if (0xb < *(uint *)&pSVar2->max_length) {
															pSVar2->m_Items[0xb] = "ar-QA";
															thunk_FUN_180331db0(pSVar2->m_Items + 0xb);
															if (0xc < *(uint *)&pSVar2->max_length) {
																pSVar2->m_Items[0xc] = "ar-SA";
																thunk_FUN_180331db0(pSVar2->m_Items + 0xc);
																if (0xd < *(uint *)&pSVar2->max_length) {
																	pSVar2->m_Items[0xd] = "ar-SY";
																	thunk_FUN_180331db0(pSVar2->m_Items + 0xd);
																	if (0xe < *(uint *)&pSVar2->max_length) {
																		pSVar2->m_Items[0xe] = "ar-TN";
																		thunk_FUN_180331db0(pSVar2->m_Items + 0xe);
																		if (0xf < *(uint *)&pSVar2->max_length) {
																			pSVar2->m_Items[0xf] = "ar-AE";
																			thunk_FUN_180331db0(pSVar2->m_Items + 0xf);
																			if (0x10 < *(uint *)&pSVar2->max_length) {
																				pSVar2->m_Items[0x10] = "ar-YE";
																				thunk_FUN_180331db0(pSVar2->m_Items + 0x10);
																				if (0x11 < *(uint *)&pSVar2->max_length) {
																					pSVar2->m_Items[0x11] = "fa";
																					thunk_FUN_180331db0(pSVar2->m_Items + 0x11);
																					if (0x12 < *(uint *)&pSVar2->max_length) {
																						pSVar2->m_Items[0x12] = "he";
																						thunk_FUN_180331db0(pSVar2->m_Items + 0x12);
																						if (0x13 < *(uint *)&pSVar2->max_length) {
																							pSVar2->m_Items[0x13] = "ur";
																							thunk_FUN_180331db0(pSVar2->m_Items + 0x13);
																							if (0x14 < *(uint *)&pSVar2->max_length) {
																								pSVar2->m_Items[0x14] = "ji";
																								thunk_FUN_180331db0(pSVar2->m_Items + 0x14);
																								I2_Loc_LocalizationManager_TypeInfo->static_fields->LanguagesRTL = pSVar2;
																								thunk_FUN_180331db0(&I2_Loc_LocalizationManager_TypeInfo->static_fields->LanguagesRTL,pSVar2);
																								__this_00 = (System_Collections_Generic_List_LanguageSourceData__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<LanguageSourceData>_TypeInfo);
																								System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)

																										Method_System_Collections_Generic_List<LanguageSourceData>__ctor__);
																								I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources = __this_00;
																								thunk_FUN_180331db0(&I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources,__this_00);
																								pSVar2 = (System_String_array *)FUN_1802b4870(string___TypeInfo,3);
																								if (pSVar2 == (System_String_array *)0x0) goto LAB_1806b4007;
																								if (*(int *)&pSVar2->max_length != 0) {
																									pSVar2->m_Items[0] = "I2Languages";
																									thunk_FUN_180331db0(pSVar2->m_Items);
																									if (1 < *(uint *)&pSVar2->max_length) {
																										pSVar2->m_Items[1] = "I2Languages_Mobile";
																										thunk_FUN_180331db0(pSVar2->m_Items + 1);
																										if (2 < *(uint *)&pSVar2->max_length) {
																											pSVar2->m_Items[2] = "I2Languages_DLC";
																											thunk_FUN_180331db0(pSVar2->m_Items + 2);
																											I2_Loc_LocalizationManager_TypeInfo->static_fields->GlobalSources = pSVar2;
																											thunk_FUN_180331db0(&I2_Loc_LocalizationManager_TypeInfo->static_fields->GlobalSources,pSVar2);
																										I2_Loc_LocalizationManager_TypeInfo->static_fields->Callback_AllowSyncFromGoogle = (System_Func_LanguageSourceData__bool__o *)0x0;
																										thunk_FUN_180331db0(&I2_Loc_LocalizationManager_TypeInfo->static_fields->Callback_AllowSyncFromGoogle,0);
																										__this_01 = (System_Collections_Generic_List_ILocalizeTargetDescriptor__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<ILocalizeTargetDescriptor>_TypeInfo);
																										System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_01,(MethodInfo_1351510 *)

																										Method_System_Collections_Generic_List<ILocalizeTargetDescriptor>__ctor__);
																										I2_Loc_LocalizationManager_TypeInfo->static_fields->mLocalizeTargets = __this_01;
																										thunk_FUN_180331db0(&I2_Loc_LocalizationManager_TypeInfo->static_fields->mLocalizeTargets,__this_01);
																										I2_Loc_LocalizationManager_TypeInfo->static_fields->HighlightLocalizedTargets = false;
																										return;
																										}
																									}
																								}
																							}
																						}
																					}
																				}
																			}
																		}
																	}
																}
															}
														}
													}
												}
											}
										}
									}
								}
							}
						}
					}
				}
			}
			FUN_1802b5700();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
	LAB_1806b4007:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}
}

// Namespace: 
public sealed class LocalizationManager.FnCustomApplyLocalizationParams : MulticastDelegate // TypeDefIndex: 1741
{
	// Methods

	// RVA: 0x6A0540 Offset: 0x69F940 VA: 0x1806A0540
	public void .ctor(object object, IntPtr method)
	{
		// Ghidra: void I2_Loc_LocalizationManager_FnCustomApplyLocalizationParams___ctor(I2_Loc_LocalizationManager_FnCustomApplyLocalizationParams_o *this, Il2CppObject *object, intptr_t method, MethodInfo *__method)
		char cVar1;
		code *pcVar2;
		char cVar3;
		undefined *puVar4;
		undefined8 uVar5;

		this->super.super.method_ptr = *(intptr_t *)(method + 8);
		this->super.super.method = method;
		this->super.super.m_target = object;
		thunk_FUN_180331db0(&this->super.super.m_target);
		cVar1 = *(char *)(method + 0x52);
		this->super.super.method_code = (intptr_t)this;
		cVar3 = FUN_1802b4820(method);
		if (cVar3 == '\0') {
			if (cVar1 == '\x02') {
				puVar4 = &DAT_180007bd0;
				goto LAB_1806a05b9;
			}
			if (object == (Il2CppObject *)0x0) {
				uVar5 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
				FUN_1802b56d0(uVar5,0);
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		else if (cVar1 == '\x03') {
			puVar4 = &DAT_180007c10;
			goto LAB_1806a05b9;
		}
		this->super.super.method_code = (intptr_t)this->super.super.m_target;
		puVar4 = (undefined *)this->super.super.method_ptr;
	LAB_1806a05b9:
		this->super.super.invoke_impl = (intptr_t)puVar4;
		this->super.super.extra_arg = (intptr_t)&DAT_180007b40;
		return;
	}

	// RVA: 0x6A0520 Offset: 0x69F920 VA: 0x1806A0520 Slot: 13
	public virtual bool Invoke(ref string translation, LocalizationManager._GetParam getParam, bool allowLocalizedParameters)
	{
		// Ghidra: int32_t FMOD_DSP_CALLBACK__Invoke__ICF55(FMOD_DSP_CALLBACK_o *this, intptr_t dsp, int32_t type, intptr_t data, MethodInfo *method)
		// 注意: 这段机器码被 73 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		int32_t iVar1;

		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		iVar1 = (*(code *)this->super.super.invoke_impl)(this->super.super.method_code);
		return iVar1;
	}

	// RVA: 0x6A04C0 Offset: 0x69F8C0 VA: 0x1806A04C0 Slot: 14
	public virtual IAsyncResult BeginInvoke(ref string translation, LocalizationManager._GetParam getParam, bool allowLocalizedParameters, AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * I2_Loc_LocalizationManager_FnCustomApplyLocalizationParams__BeginInvoke(I2_Loc_LocalizationManager_FnCustomApplyLocalizationParams_o *this, System_String_o **translation, I2_Loc_LocalizationManager__GetParam_o *getParam, bool allowLocalizedParameters, System_AsyncCallback_o *callback, Il2CppObject *object, MethodInfo *method)
		System_IAsyncResult_o *pSVar1;
		undefined auStackX_20 [8];
		System_String_o *pSStack_28;
		I2_Loc_LocalizationManager__GetParam_o *pIStack_20;
		undefined8 uStack_18;
		undefined8 uStack_10;

		pSStack_28 = *translation;
		uStack_10 = 0;
		auStackX_20[0] = allowLocalizedParameters;
		pIStack_20 = getParam;
		uStack_18 = il2cpp_value_box(_DAT_1834580a8,auStackX_20);
		pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(this,&pSStack_28,callback,object);
		return pSVar1;
	}

	// RVA: 0x6118B0 Offset: 0x610CB0 VA: 0x1806118B0 Slot: 15
	public virtual bool EndInvoke(ref string translation, IAsyncResult result)
	{
		// Ghidra: bool UnityEngine_UI_ReflectionMethodsCache_Raycast3DCallback__EndInvoke__ICF3(UnityEngine_UI_ReflectionMethodsCache_Raycast3DCallback_o *this, UnityEngine_RaycastHit_o *hit, System_IAsyncResult_o *result, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		undefined uVar2;
		longlong lVar3;
		undefined *puVar4;
		UnityEngine_RaycastHit_o *apUStackX_10 [3];

		apUStackX_10[0] = hit;
		lVar3 = thunk_FUN_1802b6260(result,apUStackX_10);
		if (lVar3 != 0) {
			puVar4 = (undefined *)il2cpp_object_unbox(lVar3);
			return (bool)*puVar4;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar2 = (*pcVar1)();
		return (bool)uVar2;
	}
}

// Namespace: 
public sealed class LocalizationManager._GetParam : MulticastDelegate // TypeDefIndex: 1742
{
	// Methods

	// RVA: 0x6BBC00 Offset: 0x6BB000 VA: 0x1806BBC00
	public void .ctor(object object, IntPtr method)
	{
		// Ghidra: void System_Net_HeaderParser___ctor__ICF11(System_Net_HeaderParser_o *this, Il2CppObject *object, intptr_t method, MethodInfo *__method)
		// 注意: 这段机器码被 12 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		char cVar1;
		code *pcVar2;
		char cVar3;
		undefined *puVar4;
		undefined8 uVar5;

		this->super.super.method_ptr = *(intptr_t *)(method + 8);
		this->super.super.method = method;
		this->super.super.m_target = object;
		thunk_FUN_180331db0(&this->super.super.m_target);
		cVar1 = *(char *)(method + 0x52);
		this->super.super.method_code = (intptr_t)this;
		cVar3 = FUN_1802b4820(method);
		if (cVar3 == '\0') {
			if (cVar1 == '\0') {
				puVar4 = &DAT_180002d00;
				goto LAB_1806bbc78;
			}
			if (object == (Il2CppObject *)0x0) {
				uVar5 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
				FUN_1802b56d0(uVar5,0);
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		else if (cVar1 == '\x01') {
			puVar4 = &DAT_180002dd0;
			goto LAB_1806bbc78;
		}
		this->super.super.method_code = (intptr_t)this->super.super.m_target;
		puVar4 = (undefined *)this->super.super.method_ptr;
	LAB_1806bbc78:
		this->super.super.invoke_impl = (intptr_t)puVar4;
		this->super.super.extra_arg = (intptr_t)&DAT_180007c70;
		return;
	}

	// RVA: 0x3A8430 Offset: 0x3A7830 VA: 0x1803A8430 Slot: 13
	public virtual object Invoke(string param)
	{
		// Ghidra: void System_Action<int>__Invoke__ICF171(System_Action_int__o *this, int32_t obj, MethodInfo_3A8430 *method)
		// 注意: 这段机器码被 502 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,obj,this->super.super.method);
		return;
	}

	// RVA: 0x3A8400 Offset: 0x3A7800 VA: 0x1803A8400 Slot: 14
	public virtual IAsyncResult BeginInvoke(string param, AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * System_AsyncCallback__BeginInvoke__ICF32(System_AsyncCallback_o *this, System_IAsyncResult_o *ar, System_AsyncCallback_o *callback , Il2CppObject *object, MethodInfo *method)
		// 注意: 这段机器码被 32 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_IAsyncResult_o *pSVar1;
		System_IAsyncResult_o *pSStack_18;
		undefined8 uStack_10;

		uStack_10 = 0;
		pSStack_18 = ar;
		pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(this,&pSStack_18);
		return pSVar1;
	}

	// RVA: 0x3A9020 Offset: 0x3A8420 VA: 0x1803A9020 Slot: 15
	public virtual object EndInvoke(IAsyncResult result)
	{
		// Ghidra: void System_Action__EndInvoke__ICF235(System_Action_o *this, System_IAsyncResult_o *result, MethodInfo *method)
		// 注意: 这段机器码被 248 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* WARNING: Removing unreachable block (ram,0x0001802b6299) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62bd) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62d0) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62e1) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6316) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62f6) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6320) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6324) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6330) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6335) */
		code *pcVar1;
		longlong lStackX_18;
		undefined auStackX_20 [8];

		func_0x0001802e3e30(result,auStackX_20,&lStackX_18);
		if (lStackX_18 != 0) {
			func_0x00018030ea50();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		return;
	}
}

// Namespace: 
public sealed class LocalizationManager.OnLocalizeCallback : MulticastDelegate // TypeDefIndex: 1743
{
	// Methods

	// RVA: 0x3B6B50 Offset: 0x3B5F50 VA: 0x1803B6B50
	public void .ctor(object object, IntPtr method)
	{
		// Ghidra: void System_Action___ctor__ICF34(System_Action_o *this, Il2CppObject *object, intptr_t method, MethodInfo *__method)
		// 注意: 这段机器码被 34 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		char cVar1;
		code *pcVar2;
		char cVar3;
		undefined *puVar4;
		undefined8 uVar5;

		this->super.super.method_ptr = *(intptr_t *)(method + 8);
		this->super.super.method = method;
		this->super.super.m_target = object;
		thunk_FUN_180331db0(&this->super.super.m_target);
		cVar1 = *(char *)(method + 0x52);
		this->super.super.method_code = (intptr_t)this;
		cVar3 = FUN_1802b4820(method);
		if (cVar3 == '\0') {
			if (object == (Il2CppObject *)0x0) {
				uVar5 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
				FUN_1802b56d0(uVar5,0);
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		else if (cVar1 == '\0') {
			puVar4 = &UNK_180002b80;
			goto LAB_1803b6bb9;
		}
		this->super.super.method_code = (intptr_t)this->super.super.m_target;
		puVar4 = (undefined *)this->super.super.method_ptr;
	LAB_1803b6bb9:
		this->super.super.invoke_impl = (intptr_t)puVar4;
		this->super.super.extra_arg = (intptr_t)&DAT_1800035c0;
		return;
	}

	// RVA: 0x380A30 Offset: 0x37FE30 VA: 0x180380A30 Slot: 13
	public virtual void Invoke()
	{
		// Ghidra: void System_Action__Invoke__ICF45(System_Action_o *this, MethodInfo *method)
		// 注意: 这段机器码被 71 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,this->super.super.method);
		return;
	}

	// RVA: 0x3A82F0 Offset: 0x3A76F0 VA: 0x1803A82F0 Slot: 14
	public virtual IAsyncResult BeginInvoke(AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * System_Action__BeginInvoke__ICF17(System_Action_o *this, System_AsyncCallback_o *callback, Il2CppObject *object, MethodInfo *method)
		// 注意: 这段机器码被 17 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_IAsyncResult_o *pSVar1;
		undefined8 auStack_18 [3];

		auStack_18[0] = 0;
		pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(this,auStack_18,callback,object);
		return pSVar1;
	}

	// RVA: 0x3A9020 Offset: 0x3A8420 VA: 0x1803A9020 Slot: 15
	public virtual void EndInvoke(IAsyncResult result)
	{
		// Ghidra: void System_Action__EndInvoke__ICF235(System_Action_o *this, System_IAsyncResult_o *result, MethodInfo *method)
		// 注意: 这段机器码被 248 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* WARNING: Removing unreachable block (ram,0x0001802b6299) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62bd) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62d0) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62e1) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6316) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62f6) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6320) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6324) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6330) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6335) */
		code *pcVar1;
		longlong lStackX_18;
		undefined auStackX_20 [8];

		func_0x0001802e3e30(result,auStackX_20,&lStackX_18);
		if (lStackX_18 != 0) {
			func_0x00018030ea50();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		return;
	}
}

// Namespace: 
[CompilerGenerated]
[Serializable]
private sealed class LocalizationManager.<>c // TypeDefIndex: 1744
{
	// Fields
	public static readonly LocalizationManager.<>c <>9; // 0x0
	public static LocalizationManager._GetParam <>9__43_0; // 0x8

	// Methods

	// RVA: 0x6BB980 Offset: 0x6BAD80 VA: 0x1806BB980
	private static void .cctor()
	{
		// Ghidra: void I2_Loc_LocalizationManager_<>c___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		Il2CppObject *msg;
		uint uVar4;

		if (DAT_18344329b == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_<>c_TypeInfo);
			DAT_18344329b = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_LocalizationManager_<>c_TypeInfo);
		Mathk__Log__ICF1633(msg);
		I2_Loc_LocalizationManager_<>c_TypeInfo->static_fields->__9 = (I2_Loc_LocalizationManager___c_o *)msg;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)I2_Loc_LocalizationManager_<>c_TypeInfo->static_fields >> 0xc);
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

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x6BB170 Offset: 0x6BA570 VA: 0x1806BB170
	internal object <ApplyLocalizationParams>b__43_0(string p)
	{
		// Ghidra: Il2CppObject * I2_Loc_LocalizationManager_<>c__<ApplyLocalizationParams>b__43_0(I2_Loc_LocalizationManager___c_o *this, System_String_o *p, MethodInfo *method)
		System_String_o *pSVar1;

		if (DAT_18344329c == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_18344329c = '\x01';
		}
		pSVar1 = I2_Loc_LocalizationManager__GetLocalizationParam(p,(UnityEngine_GameObject_o *)0x0);
		return (Il2CppObject *)pSVar1;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class LocalizationManager.<>c__DisplayClass33_0 // TypeDefIndex: 1745
{
	// Fields
	public List<string> Languages; // 0x10
	public Func<string, bool> <>9__0; // 0x18

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x6BB660 Offset: 0x6BAA60 VA: 0x1806BB660
	internal bool <GetAllLanguages>b__0(string x)
	{
		// Ghidra: bool I2_Loc_LocalizationManager_<>c__DisplayClass33_0__<GetAllLanguages>b__0(I2_Loc_LocalizationManager___c__DisplayClass33_0_o *this, System_String_o *x, MethodInfo *method)
		System_Collections_Generic_List_string__o *__this_00;
		code *pcVar1;
		bool bVar2;

		if (DAT_18344329d == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Contains__);
			DAT_18344329d = '\x01';
		}
		__this_00 = this->Languages;
		if (__this_00 != (System_Collections_Generic_List_string__o *)0x0) {
			bVar2 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)x,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<string>_Contains__);
			return !bVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		bVar2 = (bool)(*pcVar1)();
		return bVar2;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class LocalizationManager.<>c__DisplayClass34_0 // TypeDefIndex: 1746
{
	// Fields
	public List<string> Languages; // 0x10
	public Func<string, bool> <>9__0; // 0x18

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x6BB6C0 Offset: 0x6BAAC0 VA: 0x1806BB6C0
	internal bool <GetAllLanguagesCode>b__0(string x)
	{
		// Ghidra: bool I2_Loc_LocalizationManager_<>c__DisplayClass34_0__<GetAllLanguagesCode>b__0(I2_Loc_LocalizationManager___c__DisplayClass34_0_o *this, System_String_o *x, MethodInfo *method)
		System_Collections_Generic_List_string__o *__this_00;
		code *pcVar1;
		bool bVar2;

		if (DAT_18344329e == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Contains__);
			DAT_18344329e = '\x01';
		}
		__this_00 = this->Languages;
		if (__this_00 != (System_Collections_Generic_List_string__o *)0x0) {
			bVar2 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)x,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<string>_Contains__);
			return !bVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		bVar2 = (bool)(*pcVar1)();
		return bVar2;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class LocalizationManager.<>c__DisplayClass44_0 // TypeDefIndex: 1747
{
	// Fields
	public GameObject root; // 0x10

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x6BB720 Offset: 0x6BAB20 VA: 0x1806BB720
	internal object <ApplyLocalizationParams>b__0(string p)
	{
		// Ghidra: Il2CppObject * I2_Loc_LocalizationManager_<>c__DisplayClass44_0__<ApplyLocalizationParams>b__0(I2_Loc_LocalizationManager___c__DisplayClass44_0_o *this, System_String_o *p, MethodInfo *method)
		UnityEngine_GameObject_o *root;
		System_String_o *pSVar1;

		if (DAT_18344329f == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_18344329f = '\x01';
		}
		root = this->root;
		pSVar1 = I2_Loc_LocalizationManager__GetLocalizationParam(p,root);
		return (Il2CppObject *)pSVar1;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class LocalizationManager.<>c__DisplayClass45_0 // TypeDefIndex: 1748
{
	// Fields
	public Dictionary<string, object> parameters; // 0x10

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x6BB780 Offset: 0x6BAB80 VA: 0x1806BB780
	internal object <ApplyLocalizationParams>b__0(string p)
	{
		// Ghidra: Il2CppObject * I2_Loc_LocalizationManager_<>c__DisplayClass45_0__<ApplyLocalizationParams>b__0(I2_Loc_LocalizationManager___c__DisplayClass45_0_o *this, System_String_o *p, MethodInfo *method)
		System_Collections_Generic_Dictionary_object__object__o *__this_00;
		code *pcVar1;
		bool bVar2;
		Il2CppObject *pIVar3;
		Il2CppObject *pIStackX_8;

		if (DAT_1834432a0 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_object>_TryGetValue__);
			DAT_1834432a0 = '\x01';
		}
		__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)this->parameters;
		pIStackX_8 = (Il2CppObject *)0x0;
		if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
			bVar2 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue(__this_00,(Il2CppObject *)p,&pIStackX_8,(MethodInfo_100E6F0 *)Method_System_Collections_Generic_Dictionary<string,_object>_TryGetValue__);
			if (!bVar2) {
				pIStackX_8 = (Il2CppObject *)0x0;
			}
			return pIStackX_8;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pIVar3 = (Il2CppObject *)(*pcVar1)();
		return pIVar3;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class LocalizationManager.<>c__DisplayClass73_0 // TypeDefIndex: 1749
{
	// Fields
	public ILocalizeTargetDescriptor desc; // 0x10

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x6BB800 Offset: 0x6BAC00 VA: 0x1806BB800
	internal bool <RegisterTarget>b__0(ILocalizeTargetDescriptor x)
	{
		// Ghidra: bool AmplifyColor_VolumeEffectFlags_<>c__DisplayClass3_0__<UpdateFlags>b__0__ICF4(AmplifyColor_VolumeEffectFlags___c__DisplayClass3_0_o *this, AmplifyColor_VolumeEffectComponentFlags_o *s, MethodInfo *method)
		// 注意: 这段机器码被 4 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		AmplifyColor_VolumeEffectComponent_o *pAVar1;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;

		if (s != (AmplifyColor_VolumeEffectComponentFlags_o *)0x0) {
			pAVar1 = this->comp;
			if (pAVar1 != (AmplifyColor_VolumeEffectComponent_o *)0x0) {
				bVar3 = System_String__Equals__ICF2(s->componentName,pAVar1->componentName);
				return bVar3;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar4 = (*pcVar2)();
		return (bool)uVar4;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class LocalizationManager.<Coroutine_LocalizeAll>d__88 : IEnumerator<object>, IEnumerator, IDisposable // TypeDefIndex: 1750
{
	// Fields
	private int <>1__state; // 0x10
	private object <>2__current; // 0x18

	// Properties
	private object System.Collections.Generic.IEnumerator<System.Object>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: 0x3913D0 Offset: 0x3907D0 VA: 0x1803913D0
	public void .ctor(int <>1__state)
	{
		// Ghidra: void Joint2D___ctor__ICF601(Joint2D_o *this, int32_t type, MethodInfo *method)
		// 注意: 这段机器码被 611 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->jointType = type;
		return;
	}

	[DebuggerHidden]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x6BAAD0 Offset: 0x6B9ED0 VA: 0x1806BAAD0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool I2_Loc_LocalizationManager_<Coroutine_LocalizeAll>d__88__MoveNext(I2_Loc_LocalizationManager__Coroutine_LocalizeAll_d__88_o *this, MethodInfo *method )
		bool Force;
		int iVar1;

		if (DAT_1834432a1 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_1834432a1 = '\x01';
		}
		iVar1 = this->__1__state;
		if (iVar1 == 0) {
			this->__1__state = -1;
			I2_Loc_LocalizationManager_TypeInfo->static_fields->mLocalizeIsScheduled = true;
			this->__2__current = (Il2CppObject *)0x0;
			thunk_FUN_180331db0(&this->__2__current,0);
			this->__1__state = 1;
			return true;
		}
		if (iVar1 == 1) {
			this->__1__state = -1;
			I2_Loc_LocalizationManager_TypeInfo->static_fields->mLocalizeIsScheduled = false;
			Force = I2_Loc_LocalizationManager_TypeInfo->static_fields->mLocalizeIsScheduledWithForcedValue;
			I2_Loc_LocalizationManager_TypeInfo->static_fields->mLocalizeIsScheduledWithForcedValue = false;
			I2_Loc_LocalizationManager__DoLocalizeAll(Force);
		}
		return false;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 4
	private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	[DebuggerHidden]
	// RVA: 0x6BABB0 Offset: 0x6B9FB0 VA: 0x1806BABB0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void I2_Loc_LocalizationManager_<Coroutine_LocalizeAll>d__88__System_Collections_IEnumerator_Reset(I2_Loc_LocalizationManager__Coroutine_LocalizeAll_d__88_o *this, MethodInfo *method )
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_I2_Loc_LocalizationManager_<Coroutine_LocalizeAll>d__88_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class LocalizationManager.<Delayed_Import_Google>d__63 : IEnumerator<object>, IEnumerator, IDisposable // TypeDefIndex: 1751
{
	// Fields
	private int <>1__state; // 0x10
	private object <>2__current; // 0x18
	public float delay; // 0x20
	public LanguageSourceData source; // 0x28
	public bool justCheck; // 0x30

	// Properties
	private object System.Collections.Generic.IEnumerator<System.Object>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: 0x3913D0 Offset: 0x3907D0 VA: 0x1803913D0
	public void .ctor(int <>1__state)
	{
		// Ghidra: void Joint2D___ctor__ICF601(Joint2D_o *this, int32_t type, MethodInfo *method)
		// 注意: 这段机器码被 611 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->jointType = type;
		return;
	}

	[DebuggerHidden]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x6BABF0 Offset: 0x6B9FF0 VA: 0x1806BABF0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool I2_Loc_LocalizationManager_<Delayed_Import_Google>d__63__MoveNext(I2_Loc_LocalizationManager__Delayed_Import_Google_d__63_o *this, MethodInfo *method )
		float seconds;
		int iVar1;
		UnityEngine_WaitForSeconds_o *__this_00;

		if (DAT_1834432a2 == '\0') {
			FUN_1802b54c0(&UnityEngine_WaitForSeconds_TypeInfo);
			DAT_1834432a2 = '\x01';
		}
		iVar1 = this->__1__state;
		if (iVar1 == 0) {
			seconds = this->delay;
			this->__1__state = -1;
			__this_00 = (UnityEngine_WaitForSeconds_o *)thunk_FUN_1802f0450(UnityEngine_WaitForSeconds_TypeInfo);
			UnityEngine_WaitForSeconds___ctor(__this_00,seconds);
			this->__2__current = (Il2CppObject *)__this_00;
			thunk_FUN_180331db0(&this->__2__current,__this_00);
			this->__1__state = 1;
			return true;
		}
		if ((iVar1 == 1) && (this->__1__state = -1,this->source != (I2_Loc_LanguageSourceData_o *)0x0)) {
			I2_Loc_LanguageSourceData__Import_Google(this->source,false,this->justCheck);
		}
		return false;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 4
	private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	[DebuggerHidden]
	// RVA: 0x6BACB0 Offset: 0x6BA0B0 VA: 0x1806BACB0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void I2_Loc_LocalizationManager_<Delayed_Import_Google>d__63__System_Collections_IEnumerator_Reset(I2_Loc_LocalizationManager__Delayed_Import_Google_d__63_o *this, MethodInfo *method )
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_I2_Loc_LocalizationManager_<Delayed_Import_Google>d__63_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}
}
