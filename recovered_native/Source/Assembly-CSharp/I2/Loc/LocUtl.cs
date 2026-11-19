// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.LocUtl
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
[Extension]
public static class LocUtl // TypeDefIndex: 1697
{
	// Fields
	public const string kGenLoc = "Generated";

	// Methods

	[Extension]
	// RVA: 0x695610 Offset: 0x694A10 VA: 0x180695610
	public static void SetTerm(LanguageSourceAsset asset, string key, string english, bool save = True)
	{
		// Ghidra: void I2_Loc_LocUtl__SetTerm(I2_Loc_LanguageSourceAsset_o *asset, System_String_o *key, System_String_o *english, bool save, MethodInfo *method)
		I2_Loc_LanguageSourceData_o *pIVar1;
		System_Collections_Generic_List_TermData__o *this;
		longlong lVar2;
		code *pcVar3;
		bool bVar4;
		int64_t iVar5;
		System_String_array *pSVar6;
		System_String_o *pSVar7;
		I2_Loc_TermData_o *pIVar8;
		int index;

		if (DAT_183443190 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Item__);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_14889/*": "*/);
			FUN_1802b54c0(&StringLiteral_3819/*" - "*/);
			FUN_1802b54c0(&StringLiteral_7089/*"Replacing term in "*/);
			FUN_1802b54c0(&StringLiteral_18781/*"Adding term to "*/);
			FUN_1802b54c0(&StringLiteral_3882/*" ->\n "*/);
			DAT_183443190 = '\x01';
		}
		if ((asset != (I2_Loc_LanguageSourceAsset_o *)0x0) && (pIVar1 = asset->mSource, pIVar1 != (I2_Loc_LanguageSourceData_o *)0x0)) {
			this = pIVar1->mTerms;
			index = 0;
			if (this != (System_Collections_Generic_List_TermData__o *)0x0) {
				for (; index < this->_size; index = index + 1) {
					iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TermData>_get_Item__);
					if (iVar5 == 0) goto LAB_180695a54;
					bVar4 = System_String__Equals__ICF2(*(System_String_o **)(iVar5 + 0x10),key);
					if (bVar4) {
						iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TermData>_get_Item__);
						if ((iVar5 == 0) || (lVar2 = *(longlong *)(iVar5 + 0x28), lVar2 == 0)) goto LAB_180695a54;
						if (*(int *)(lVar2 + 0x18) == 0) goto LAB_180695a5a;
						bVar4 = System_String__op_Inequality(*(System_String_o **)(lVar2 + 0x20),english);
						if (!bVar4) {
							return;
						}
						pSVar6 = (System_String_array *)FUN_1802b4870(string___TypeInfo,8);
						if (pSVar6 == (System_String_array *)0x0) goto LAB_180695a54;
						if (*(int *)&pSVar6->max_length == 0) goto LAB_180695a5a;
						pSVar6->m_Items[0] = "Replacing term in ";
						thunk_FUN_180331db0(pSVar6->m_Items);
						pSVar7 = UnityEngine_Object__get_name((UnityEngine_Object_o *)asset);
						if (*(uint *)&pSVar6->max_length < 2) goto LAB_180695a5a;
						pSVar6->m_Items[1] = pSVar7;
						thunk_FUN_180331db0(pSVar6->m_Items + 1,pSVar7);
						if (*(uint *)&pSVar6->max_length < 3) goto LAB_180695a5a;
						pSVar6->m_Items[2] = " - ";
						thunk_FUN_180331db0(pSVar6->m_Items + 2);
						if (*(uint *)&pSVar6->max_length < 4) goto LAB_180695a5a;
						pSVar6->m_Items[3] = key;
						thunk_FUN_180331db0(pSVar6->m_Items + 3,key);
						if (*(uint *)&pSVar6->max_length < 5) goto LAB_180695a5a;
						pSVar6->m_Items[4] = ": ";
						thunk_FUN_180331db0(pSVar6->m_Items + 4);
						iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TermData>_get_Item__);
						if ((iVar5 == 0) || (lVar2 = *(longlong *)(iVar5 + 0x28), lVar2 == 0)) goto LAB_180695a54;
						if ((*(int *)(lVar2 + 0x18) == 0) || (*(uint *)&pSVar6->max_length < 6)) goto LAB_180695a5a;
						pSVar6->m_Items[5] = *(System_String_o **)(lVar2 + 0x20);
						thunk_FUN_180331db0(pSVar6->m_Items + 5);
						if (*(uint *)&pSVar6->max_length < 7) goto LAB_180695a5a;
						pSVar6->m_Items[6] = " ->\n ";
						thunk_FUN_180331db0(pSVar6->m_Items + 6);
						if (*(uint *)&pSVar6->max_length < 8) goto LAB_180695a5a;
						pSVar6->m_Items[7] = english;
						thunk_FUN_180331db0(pSVar6->m_Items + 7);
						pSVar7 = System_String__Concat(pSVar6);
						UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
						iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TermData>_get_Item__);
						if ((iVar5 == 0) || (lVar2 = *(longlong *)(iVar5 + 0x28), lVar2 == 0)) goto LAB_180695a54;
						if (*(int *)(lVar2 + 0x18) != 0) {
							*(System_String_o **)(lVar2 + 0x20) = english;
							thunk_FUN_180331db0(lVar2 + 0x20,english);
							return;
						}
						goto LAB_180695a5a;
					}
				}
				pIVar1 = asset->mSource;
				if (((pIVar1 != (I2_Loc_LanguageSourceData_o *)0x0) && (pIVar8 = I2_Loc_LanguageSourceData__AddTerm(pIVar1,key),pIVar8 != (I2_Loc_TermData_o *)0x0)) && (pSVar6 = pIVar8->Languages, pSVar6 != (System_String_array *)0x0)) {
					if (*(int *)&pSVar6->max_length != 0) {
						pSVar6->m_Items[0] = english;
						thunk_FUN_180331db0(pSVar6->m_Items,english);
						pSVar6 = (System_String_array *)FUN_1802b4870(string___TypeInfo,6);
						if (pSVar6 == (System_String_array *)0x0) goto LAB_180695a54;
						if (*(int *)&pSVar6->max_length != 0) {
							pSVar6->m_Items[0] = "Adding term to ";
							thunk_FUN_180331db0(pSVar6->m_Items);
							pSVar7 = UnityEngine_Object__get_name((UnityEngine_Object_o *)asset);
							if (1 < *(uint *)&pSVar6->max_length) {
								pSVar6->m_Items[1] = pSVar7;
								thunk_FUN_180331db0(pSVar6->m_Items + 1,pSVar7);
								if (2 < *(uint *)&pSVar6->max_length) {
									pSVar6->m_Items[2] = " - ";
									thunk_FUN_180331db0(pSVar6->m_Items + 2);
									if (3 < *(uint *)&pSVar6->max_length) {
										pSVar6->m_Items[3] = key;
										thunk_FUN_180331db0(pSVar6->m_Items + 3,key);
										if (4 < *(uint *)&pSVar6->max_length) {
											pSVar6->m_Items[4] = ": ";
											thunk_FUN_180331db0(pSVar6->m_Items + 4);
											if (5 < *(uint *)&pSVar6->max_length) {
												pSVar6->m_Items[5] = english;
												thunk_FUN_180331db0(pSVar6->m_Items + 5);
												pSVar7 = System_String__Concat(pSVar6);
												UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
												return;
											}
										}
									}
								}
							}
						}
					}
	LAB_180695a5a:
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
			}
		}
	LAB_180695a54:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	[Extension]
	// RVA: 0x6951A0 Offset: 0x6945A0 VA: 0x1806951A0
	public static void SetTerm(LanguageSourceAsset asset, string key, string str, int idx, bool save = True)
	{
		// Ghidra: void I2_Loc_LocUtl__SetTerm(I2_Loc_LanguageSourceAsset_o *asset, System_String_o *key, System_String_o *str, int32_t idx, bool save, MethodInfo *method)
		I2_Loc_LanguageSourceData_o *pIVar1;
		System_Collections_Generic_List_TermData__o *this;
		longlong lVar2;
		code *pcVar3;
		bool bVar4;
		int64_t iVar5;
		System_String_array *pSVar6;
		System_String_o *pSVar7;
		I2_Loc_TermData_o *pIVar8;
		longlong lVar9;
		int index;

		lVar9 = (longlong)idx;
		if (DAT_183443191 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Item__);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_14889/*": "*/);
			FUN_1802b54c0(&StringLiteral_3819/*" - "*/);
			FUN_1802b54c0(&StringLiteral_7089/*"Replacing term in "*/);
			FUN_1802b54c0(&StringLiteral_18781/*"Adding term to "*/);
			FUN_1802b54c0(&StringLiteral_3882/*" ->\n "*/);
			DAT_183443191 = '\x01';
		}
		if ((asset != (I2_Loc_LanguageSourceAsset_o *)0x0) && (pIVar1 = asset->mSource, pIVar1 != (I2_Loc_LanguageSourceData_o *)0x0)) {
			this = pIVar1->mTerms;
			index = 0;
			if (this != (System_Collections_Generic_List_TermData__o *)0x0) {
				for (; index < this->_size; index = index + 1) {
					iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TermData>_get_Item__);
					if (iVar5 == 0) goto LAB_180695603;
					bVar4 = System_String__Equals__ICF2(*(System_String_o **)(iVar5 + 0x10),key);
					if (bVar4) {
						iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TermData>_get_Item__);
						if ((iVar5 == 0) || (lVar2 = *(longlong *)(iVar5 + 0x28), lVar2 == 0)) goto LAB_180695603;
						if (*(uint *)(lVar2 + 0x18) <= (uint)idx) goto LAB_180695609;
						bVar4 = System_String__op_Inequality(*(System_String_o **)(lVar2 + 0x20 + lVar9 * 8),str);
						if (!bVar4) {
							return;
						}
						pSVar6 = (System_String_array *)FUN_1802b4870(string___TypeInfo,8);
						if (pSVar6 == (System_String_array *)0x0) goto LAB_180695603;
						if (*(int *)&pSVar6->max_length == 0) goto LAB_180695609;
						pSVar6->m_Items[0] = "Replacing term in ";
						thunk_FUN_180331db0(pSVar6->m_Items);
						pSVar7 = UnityEngine_Object__get_name((UnityEngine_Object_o *)asset);
						if (*(uint *)&pSVar6->max_length < 2) goto LAB_180695609;
						pSVar6->m_Items[1] = pSVar7;
						thunk_FUN_180331db0(pSVar6->m_Items + 1,pSVar7);
						if (*(uint *)&pSVar6->max_length < 3) goto LAB_180695609;
						pSVar6->m_Items[2] = " - ";
						thunk_FUN_180331db0(pSVar6->m_Items + 2);
						if (*(uint *)&pSVar6->max_length < 4) goto LAB_180695609;
						pSVar6->m_Items[3] = key;
						thunk_FUN_180331db0(pSVar6->m_Items + 3,key);
						if (*(uint *)&pSVar6->max_length < 5) goto LAB_180695609;
						pSVar6->m_Items[4] = ": ";
						thunk_FUN_180331db0(pSVar6->m_Items + 4);
						iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TermData>_get_Item__);
						if ((iVar5 == 0) || (lVar2 = *(longlong *)(iVar5 + 0x28), lVar2 == 0)) goto LAB_180695603;
						if ((*(uint *)(lVar2 + 0x18) <= (uint)idx) || (*(uint *)&pSVar6->max_length < 6)) goto LAB_180695609;
						pSVar6->m_Items[5] = *(System_String_o **)(lVar2 + 0x20 + lVar9 * 8);
						thunk_FUN_180331db0(pSVar6->m_Items + 5);
						if (*(uint *)&pSVar6->max_length < 7) goto LAB_180695609;
						pSVar6->m_Items[6] = " ->\n ";
						thunk_FUN_180331db0(pSVar6->m_Items + 6);
						if (*(uint *)&pSVar6->max_length < 8) goto LAB_180695609;
						pSVar6->m_Items[7] = str;
						thunk_FUN_180331db0(pSVar6->m_Items + 7);
						pSVar7 = System_String__Concat(pSVar6);
						UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
						iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TermData>_get_Item__);
						if ((iVar5 == 0) || (lVar2 = *(longlong *)(iVar5 + 0x28), lVar2 == 0)) goto LAB_180695603;
						if ((uint)idx < *(uint *)(lVar2 + 0x18)) {
							*(System_String_o **)(lVar2 + 0x20 + lVar9 * 8) = str;
							thunk_FUN_180331db0(lVar2 + (lVar9 + 4) * 8,str);
							return;
						}
						goto LAB_180695609;
					}
				}
				pIVar1 = asset->mSource;
				if (((pIVar1 != (I2_Loc_LanguageSourceData_o *)0x0) && (pIVar8 = I2_Loc_LanguageSourceData__AddTerm(pIVar1,key),pIVar8 != (I2_Loc_TermData_o *)0x0)) && (pSVar6 = pIVar8->Languages, pSVar6 != (System_String_array *)0x0)) {
					if ((uint)idx < *(uint *)&pSVar6->max_length) {
						pSVar6->m_Items[lVar9] = str;
						thunk_FUN_180331db0(pSVar6->m_Items + lVar9,str);
						pSVar6 = (System_String_array *)FUN_1802b4870(string___TypeInfo,6);
						if (pSVar6 == (System_String_array *)0x0) goto LAB_180695603;
						if (*(int *)&pSVar6->max_length != 0) {
							pSVar6->m_Items[0] = "Adding term to ";
							thunk_FUN_180331db0(pSVar6->m_Items);
							pSVar7 = UnityEngine_Object__get_name((UnityEngine_Object_o *)asset);
							if (1 < *(uint *)&pSVar6->max_length) {
								pSVar6->m_Items[1] = pSVar7;
								thunk_FUN_180331db0(pSVar6->m_Items + 1,pSVar7);
								if (2 < *(uint *)&pSVar6->max_length) {
									pSVar6->m_Items[2] = " - ";
									thunk_FUN_180331db0(pSVar6->m_Items + 2);
									if (3 < *(uint *)&pSVar6->max_length) {
										pSVar6->m_Items[3] = key;
										thunk_FUN_180331db0(pSVar6->m_Items + 3,key);
										if (4 < *(uint *)&pSVar6->max_length) {
											pSVar6->m_Items[4] = ": ";
											thunk_FUN_180331db0(pSVar6->m_Items + 4);
											if (5 < *(uint *)&pSVar6->max_length) {
												pSVar6->m_Items[5] = str;
												thunk_FUN_180331db0(pSVar6->m_Items + 5);
												pSVar7 = System_String__Concat(pSVar6);
												UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
												return;
											}
										}
									}
								}
							}
						}
					}
	LAB_180695609:
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
			}
		}
	LAB_180695603:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	[Extension]
	// RVA: 0x694EA0 Offset: 0x6942A0 VA: 0x180694EA0
	public static void ClearTerm(LanguageSourceAsset asset, string key, bool save = True)
	{
		// Ghidra: void I2_Loc_LocUtl__ClearTerm(I2_Loc_LanguageSourceAsset_o *asset, System_String_o *key, bool save, MethodInfo *method)
		I2_Loc_LanguageSourceData_o *pIVar1;
		System_Collections_Generic_List_TermData__o *this;
		code *pcVar2;
		bool bVar3;
		int64_t iVar4;
		System_String_o *message;
		int index;
		undefined7 in_register_00000081;

		if (DAT_183443192 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo,key,CONCAT71(in_register_00000081,save));
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_RemoveAt__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Item__);
			FUN_1802b54c0(&StringLiteral_3321/*"cleared term "*/);
			DAT_183443192 = '\x01';
		}
		if ((asset != (I2_Loc_LanguageSourceAsset_o *)0x0) && (pIVar1 = asset->mSource, pIVar1 != (I2_Loc_LanguageSourceData_o *)0x0)) {
			this = pIVar1->mTerms;
			index = 0;
			if (this != (System_Collections_Generic_List_TermData__o *)0x0) {
				while( true ) {
					if (this->_size <= index) {
						return;
					}
					iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TermData>_get_Item__);
					if (iVar4 == 0) break;
					bVar3 = System_String__Equals__ICF2(*(System_String_o **)(iVar4 + 0x10),key);
					if (bVar3) {
						message = System_String__Concat("cleared term ",key);
						UnityEngine_Debug__Log((Il2CppObject *)message);
						System_Collections_Generic_List<object>__RemoveAt((System_Collections_Generic_List_object__o *)this,index,(MethodInfo_13D6940 *)Method_System_Collections_Generic_List<TermData>_RemoveAt__);
						return;
					}
					index = index + 1;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	[Extension]
	// RVA: 0x695140 Offset: 0x694540 VA: 0x180695140
	public static void SetParameterValue(LocalizationParamsManager mgr, string key, int value)
	{
		// Ghidra: void I2_Loc_LocUtl__SetParameterValue(I2_Loc_LocalizationParamsManager_o *mgr, System_String_o *key, int32_t value, MethodInfo *method)
		code *pcVar1;
		System_String_o *ParamValue;
		int32_t aiStackX_18 [4];

		aiStackX_18[0] = value;
		ParamValue = System_Int32__ToString((int32_t)aiStackX_18);
		if (mgr != (I2_Loc_LocalizationParamsManager_o *)0x0) {
			I2_Loc_LocalizationParamsManager__SetParameterValue(mgr,key,ParamValue,true);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x694FC0 Offset: 0x6943C0 VA: 0x180694FC0
	public static LocalizationParamsManager.ParamValue CreateParam(string name, string val)
	{
		// Ghidra: I2_Loc_LocalizationParamsManager_ParamValue_o * I2_Loc_LocUtl__CreateParam(I2_Loc_LocalizationParamsManager_ParamValue_o *__return_storage_ptr__, System_String_o *name, System_String_o *val, MethodInfo *method)
		__return_storage_ptr__->Value = (System_String_o *)0x0;
		__return_storage_ptr__->Name = name;
		thunk_FUN_180331db0();
		__return_storage_ptr__->Value = val;
		thunk_FUN_180331db0(&__return_storage_ptr__->Value,val);
		return __return_storage_ptr__;
	}

	// RVA: 0x695000 Offset: 0x694400 VA: 0x180695000
	public static void CycleLanguage(int amt)
	{
		// Ghidra: void I2_Loc_LocUtl__CycleLanguage(int32_t amt, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		System_Collections_Generic_List_string__o *this;
		System_String_o *pSVar3;
		System_String_o *b;
		int index;
		int iVar4;

		if (DAT_183443193 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Item__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_183443193 = '\x01';
		}
		this = I2_Loc_LocalizationManager__GetAllLanguages(true);
		index = 0;
		if (this == (System_Collections_Generic_List_string__o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		for (; iVar4 = 0, index < this->_size; index = index + 1) {
			pSVar3 = (System_String_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<string>_get_Item__);
			b = I2_Loc_LocalizationManager__get_CurrentLanguage();
			bVar2 = System_String__Equals__ICF2(pSVar3,b);
			iVar4 = index;
			if (bVar2) break;
		}
		pSVar3 = (System_String_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,((iVar4 + amt) % this->_size + this->_size) % this->_size,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<string>_get_Item__);
		I2_Loc_LocalizationManager__set_CurrentLanguage(pSVar3);
		return;
	}
}
