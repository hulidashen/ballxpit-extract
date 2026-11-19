// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.LanguageSource（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
[AddComponentMenu("I2/Localization/Source")]
[ExecuteInEditMode]
public class LanguageSource : MonoBehaviour, ISerializationCallbackReceiver, ILanguageSource // TypeDefIndex: 1725
{
	// Fields
	public LanguageSourceData mSource; // 0x20
	public int version; // 0x28
	public bool NeverDestroy; // 0x2C
	public bool UserAgreesToHaveItOnTheScene; // 0x2D
	public bool UserAgreesToHaveItInsideThePluginsFolder; // 0x2E
	public bool GoogleLiveSyncIsUptoDate; // 0x2F
	public List<Object> Assets; // 0x30
	public string Google_WebServiceURL; // 0x38
	public string Google_SpreadsheetKey; // 0x40
	public string Google_SpreadsheetName; // 0x48
	public string Google_LastUpdatedVersion; // 0x50
	public LanguageSourceData.eGoogleUpdateFrequency GoogleUpdateFrequency; // 0x58
	public float GoogleUpdateDelay; // 0x5C
	[CompilerGenerated]
	private LanguageSource.fnOnSourceUpdated Event_OnSourceUpdateFromGoogle; // 0x60
	public List<LanguageData> mLanguages; // 0x68
	public bool IgnoreDeviceLanguage; // 0x70
	public LanguageSourceData.eAllowUnloadLanguages _AllowUnloadingLanguages; // 0x74
	public List<TermData> mTerms; // 0x78
	public bool CaseInsensitiveTerms; // 0x80
	public LanguageSourceData.MissingTranslationAction OnMissingTranslation; // 0x84
	public string mTerm_AppName; // 0x88

	// Properties
	public LanguageSourceData SourceData { get; set; }

	// Methods

	// RVA: 0x5C7F60 Offset: 0x5C7360 VA: 0x1805C7F60 Slot: 6
	public LanguageSourceData get_SourceData()
	{
		// Ghidra: System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *this, MethodInfo *method)
		// 注意: 这段机器码被 406 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Syntax;
	}

	// RVA: 0x5C7F70 Offset: 0x5C7370 VA: 0x1805C7F70 Slot: 7
	public void set_SourceData(LanguageSourceData value)
	{
		// Ghidra: void Rewired_InputMapper__set_options__ICF190(Rewired_InputMapper_o *this, Rewired_InputMapper_Options_o *value, MethodInfo *method)
		// 注意: 这段机器码被 191 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->RgDepPByCZUeljCktXPoOlMsmYJEb = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->RgDepPByCZUeljCktXPoOlMsmYJEb >> 0xc);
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

	[CompilerGenerated]
	// RVA: 0x6AD560 Offset: 0x6AC960 VA: 0x1806AD560
	public void add_Event_OnSourceUpdateFromGoogle(LanguageSource.fnOnSourceUpdated value)
	{
		// Ghidra: void I2_Loc_LanguageSource__add_Event_OnSourceUpdateFromGoogle(I2_Loc_LanguageSource_o *this, I2_Loc_LanguageSource_fnOnSourceUpdated_o *value, MethodInfo *method)
		code *pcVar1;
		System_Delegate_o *pSVar2;
		I2_Loc_LanguageSource_fnOnSourceUpdated_o *pIVar3;
		System_Delegate_o *pSVar4;
		I2_Loc_LanguageSource_fnOnSourceUpdated_o *a;
		bool bVar5;

		if (DAT_1834431ea == '\0') {
			FUN_1802b54c0(&I2_Loc_LanguageSource_fnOnSourceUpdated_TypeInfo);
			DAT_1834431ea = '\x01';
		}
		a = this->Event_OnSourceUpdateFromGoogle;
		do {
			pSVar2 = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value);
			if (pSVar2 != (System_Delegate_o *)0x0) {
				pSVar4 = (System_Delegate_o *)0x0;
				if ((I2_Loc_LanguageSource_fnOnSourceUpdated_c *)pSVar2->klass == I2_Loc_LanguageSource_fnOnSourceUpdated_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2,I2_Loc_LanguageSource_fnOnSourceUpdated_TypeInfo);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pIVar3 = (I2_Loc_LanguageSource_fnOnSourceUpdated_o *)FUN_1802ba6a0(&this->Event_OnSourceUpdateFromGoogle);
			bVar5 = pIVar3 == a;
			a = pIVar3;
			if (bVar5) {
				return;
			}
		} while( true );
	}

	[CompilerGenerated]
	// RVA: 0x6AD600 Offset: 0x6ACA00 VA: 0x1806AD600
	public void remove_Event_OnSourceUpdateFromGoogle(LanguageSource.fnOnSourceUpdated value)
	{
		// Ghidra: void I2_Loc_LanguageSource__remove_Event_OnSourceUpdateFromGoogle(I2_Loc_LanguageSource_o *this, I2_Loc_LanguageSource_fnOnSourceUpdated_o *value, MethodInfo *method)
		code *pcVar1;
		System_Delegate_o *pSVar2;
		I2_Loc_LanguageSource_fnOnSourceUpdated_o *pIVar3;
		System_Delegate_o *pSVar4;
		I2_Loc_LanguageSource_fnOnSourceUpdated_o *source;
		bool bVar5;

		if (DAT_1834431eb == '\0') {
			FUN_1802b54c0(&I2_Loc_LanguageSource_fnOnSourceUpdated_TypeInfo);
			DAT_1834431eb = '\x01';
		}
		source = this->Event_OnSourceUpdateFromGoogle;
		do {
			pSVar2 = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)value);
			if (pSVar2 != (System_Delegate_o *)0x0) {
				pSVar4 = (System_Delegate_o *)0x0;
				if ((I2_Loc_LanguageSource_fnOnSourceUpdated_c *)pSVar2->klass == I2_Loc_LanguageSource_fnOnSourceUpdated_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2,I2_Loc_LanguageSource_fnOnSourceUpdated_TypeInfo);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pIVar3 = (I2_Loc_LanguageSource_fnOnSourceUpdated_o *)FUN_1802ba6a0(&this->Event_OnSourceUpdateFromGoogle);
			bVar5 = pIVar3 == source;
			source = pIVar3;
			if (bVar5) {
				return;
			}
		} while( true );
	}

	// RVA: 0x6ACC40 Offset: 0x6AC040 VA: 0x1806ACC40
	private void Awake()
	{
		// Ghidra: void I2_Loc_LanguageSource__Awake(I2_Loc_LanguageSource_o *this, MethodInfo *method)
		I2_Loc_LanguageSourceData_o *pIVar1;
		code *pcVar2;

		pIVar1 = this->mSource;
		if (pIVar1 != (I2_Loc_LanguageSourceData_o *)0x0) {
			pIVar1->owner = (I2_Loc_ILanguageSource_o *)this;
			thunk_FUN_180331db0(&pIVar1->fields);
			pIVar1 = this->mSource;
			if (pIVar1 != (I2_Loc_LanguageSourceData_o *)0x0) {
				if (DAT_1834431f3 == '\0') {
					FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
					DAT_1834431f3 = '\x01';
				}
				I2_Loc_LocalizationManager__AddSource(pIVar1);
				I2_Loc_LanguageSourceData__UpdateDictionary(pIVar1,false);
				I2_Loc_LanguageSourceData__UpdateAssetDictionary(pIVar1);
				I2_Loc_LocalizationManager__LocalizeAll(true);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6AD3A0 Offset: 0x6AC7A0 VA: 0x1806AD3A0
	private void OnDestroy()
	{
		// Ghidra: void I2_Loc_LanguageSource__OnDestroy(I2_Loc_LanguageSource_o *this, MethodInfo *method)
		I2_Loc_LanguageSourceData_o *Source;
		code *pcVar1;

		Source = this->mSource;
		this->NeverDestroy = false;
		if (Source != (I2_Loc_LanguageSourceData_o *)0x0) {
			if (DAT_1834431f4 == '\0') {
				FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
				DAT_1834431f4 = '\x01';
			}
			I2_Loc_LocalizationManager__RemoveSource(Source);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6ACCE0 Offset: 0x6AC0E0 VA: 0x1806ACCE0
	public string GetSourceName()
	{
		// Ghidra: System_String_o * I2_Loc_LanguageSource__GetSourceName(I2_Loc_LanguageSource_o *this, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		UnityEngine_Object_o *__this_00;
		System_String_o *pSVar3;
		UnityEngine_Transform_o *__this_01;
		System_String_o *str0;

		if (DAT_1834431ec == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_13374/*"_"*/);
			DAT_1834431ec = '\x01';
		}
		__this_00 = (UnityEngine_Object_o *)UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Object_o *)0x0) {
			pSVar3 = UnityEngine_Object__get_name(__this_00);
			__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (__this_01 != (UnityEngine_Transform_o *)0x0) {
				while( true ) {
					__this_01 = UnityEngine_Transform__GetParent__ICF3(__this_01);
					bVar2 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)__this_01);
					if (!bVar2) {
						return pSVar3;
					}
					if (__this_01 == (UnityEngine_Transform_o *)0x0) break;
					str0 = UnityEngine_Object__get_name((UnityEngine_Object_o *)__this_01);
					pSVar3 = System_String__Concat(str0,"_",pSVar3);
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar3 = (System_String_o *)(*pcVar1)();
		return pSVar3;
	}

	// RVA: 0x6AD390 Offset: 0x6AC790 VA: 0x1806AD390 Slot: 4
	public void OnBeforeSerialize()
	{
		// Ghidra: void I2_Loc_LanguageSource__OnBeforeSerialize__ICF2(I2_Loc_LanguageSource_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->version = 1;
		return;
	}

	// RVA: 0x6ACDD0 Offset: 0x6AC1D0 VA: 0x1806ACDD0 Slot: 5
	public void OnAfterDeserialize()
	{
		// Ghidra: void I2_Loc_LanguageSource__OnAfterDeserialize(I2_Loc_LanguageSource_o *this, MethodInfo *method)
		int32_t *piVar1;
		int32_t iVar2;
		uint uVar3;
		I2_Loc_LanguageSource_fnOnSourceUpdated_o *b;
		System_Collections_Generic_List_LanguageData__o *pSVar4;
		System_Collections_Generic_List_Object__o *pSVar5;
		System_Collections_Generic_List_TermData__o *__this_00;
		I2_Loc_TermData_array *pIVar6;
		code *pcVar7;
		MethodInfo *pMVar8;
		I2_Loc_LanguageSourceData_o *pIVar9;
		System_Delegate_o *pSVar10;
		I2_Loc_LanguageSource_fnOnSourceUpdated_o *pIVar11;
		System_Collections_Generic_List_TermData__o *pSVar12;
		I2_Loc_TermData_o *item;
		int index;
		System_Delegate_o *pSVar13;
		I2_Loc_LanguageSource_fnOnSourceUpdated_o *a;
		System_Delegate_o *pSVar14;
		bool bVar15;

		if (DAT_1834431ed == '\0') {
			FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_AddRange__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Object>_AddRange__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Object>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Object>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Item__);
			DAT_1834431ed = '\x01';
		}
		if ((this->version != 0) && (this->mSource != (I2_Loc_LanguageSourceData_o *)0x0)) {
			return;
		}
		pIVar9 = (I2_Loc_LanguageSourceData_o *)thunk_FUN_1802f0450(I2_Loc_LanguageSourceData_TypeInfo);
		I2_Loc_LanguageSourceData___ctor(pIVar9);
		this->mSource = pIVar9;
		thunk_FUN_180331db0(&this->mSource,pIVar9);
		pIVar9 = this->mSource;
		if (pIVar9 != (I2_Loc_LanguageSourceData_o *)0x0) {
			pIVar9->owner = (I2_Loc_ILanguageSource_o *)this;
			thunk_FUN_180331db0(&pIVar9->fields,this);
			pIVar9 = this->mSource;
			if (pIVar9 != (I2_Loc_LanguageSourceData_o *)0x0) {
				pIVar9->UserAgreesToHaveItOnTheScene = this->UserAgreesToHaveItOnTheScene;
				pIVar9 = this->mSource;
				if (pIVar9 != (I2_Loc_LanguageSourceData_o *)0x0) {
					pIVar9->UserAgreesToHaveItInsideThePluginsFolder = this->UserAgreesToHaveItInsideThePluginsFolder;
					pIVar9 = this->mSource;
					if (pIVar9 != (I2_Loc_LanguageSourceData_o *)0x0) {
						pIVar9->IgnoreDeviceLanguage = this->IgnoreDeviceLanguage;
						pIVar9 = this->mSource;
						if (pIVar9 != (I2_Loc_LanguageSourceData_o *)0x0) {
							pIVar9->_AllowUnloadingLanguages = this->_AllowUnloadingLanguages;
							pIVar9 = this->mSource;
							if (pIVar9 != (I2_Loc_LanguageSourceData_o *)0x0) {
								pIVar9->CaseInsensitiveTerms = this->CaseInsensitiveTerms;
								pIVar9 = this->mSource;
								if (pIVar9 != (I2_Loc_LanguageSourceData_o *)0x0) {
									pIVar9->OnMissingTranslation = this->OnMissingTranslation;
									pIVar9 = this->mSource;
									if (pIVar9 != (I2_Loc_LanguageSourceData_o *)0x0) {
										pIVar9->mTerm_AppName = this->mTerm_AppName;
										thunk_FUN_180331db0(&pIVar9->mTerm_AppName);
										pIVar9 = this->mSource;
										if (pIVar9 != (I2_Loc_LanguageSourceData_o *)0x0) {
											pIVar9->GoogleLiveSyncIsUptoDate = this->GoogleLiveSyncIsUptoDate;
											pIVar9 = this->mSource;
											if (pIVar9 != (I2_Loc_LanguageSourceData_o *)0x0) {
												pIVar9->Google_WebServiceURL = this->Google_WebServiceURL;
												thunk_FUN_180331db0(&pIVar9->Google_WebServiceURL);
												pIVar9 = this->mSource;
												if (pIVar9 != (I2_Loc_LanguageSourceData_o *)0x0) {
													pIVar9->Google_SpreadsheetKey = this->Google_SpreadsheetKey;
													thunk_FUN_180331db0(&pIVar9->Google_SpreadsheetKey);
													pIVar9 = this->mSource;
													if (pIVar9 != (I2_Loc_LanguageSourceData_o *)0x0) {
														pIVar9->Google_SpreadsheetName = this->Google_SpreadsheetName;
														thunk_FUN_180331db0(&pIVar9->Google_SpreadsheetName);
														pIVar9 = this->mSource;
														if (pIVar9 != (I2_Loc_LanguageSourceData_o *)0x0) {
															pIVar9->Google_LastUpdatedVersion = this->Google_LastUpdatedVersion;
															thunk_FUN_180331db0(&pIVar9->Google_LastUpdatedVersion);
															pIVar9 = this->mSource;
															if (pIVar9 != (I2_Loc_LanguageSourceData_o *)0x0) {
																pIVar9->GoogleUpdateFrequency = this->GoogleUpdateFrequency;
																pIVar9 = this->mSource;
																if (pIVar9 != (I2_Loc_LanguageSourceData_o *)0x0) {
																	pIVar9->GoogleUpdateDelay = this->GoogleUpdateDelay;
																	pIVar9 = this->mSource;
																	b = this->Event_OnSourceUpdateFromGoogle;
																	if (pIVar9 != (I2_Loc_LanguageSourceData_o *)0x0) {
																		if (DAT_1834431f1 == '\0') {
																			FUN_1802b54c0(&I2_Loc_LanguageSource_fnOnSourceUpdated_TypeInfo);
																			DAT_1834431f1 = '\x01';
																		}
																		pSVar14 = (System_Delegate_o *)0x0;
																		a = pIVar9->Event_OnSourceUpdateFromGoogle;
																		do {
																			pSVar10 = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)b);
																			if (pSVar10 != (System_Delegate_o *)0x0) {
																				pSVar13 = pSVar14;
																				if ((I2_Loc_LanguageSource_fnOnSourceUpdated_c *)pSVar10->klass == I2_Loc_LanguageSource_fnOnSourceUpdated_TypeInfo) {
																					pSVar13 = pSVar10;
																				}
																				if (pSVar13 == (System_Delegate_o *)0x0) {
																					FUN_1802b4830(pSVar10,I2_Loc_LanguageSource_fnOnSourceUpdated_TypeInfo);
																					pcVar7 = (code *)swi(3);
																					(*pcVar7)();
																					return;
																				}
																			}
																			pIVar11 = (I2_Loc_LanguageSource_fnOnSourceUpdated_o *)FUN_1802ba6a0(&pIVar9->Event_OnSourceUpdateFromGoogle);
																			bVar15 = pIVar11 != a;
																			a = pIVar11;
																		} while (bVar15);
																		if ((this->mLanguages != (System_Collections_Generic_List_LanguageData__o *)0x0) && (0 < ((this->mLanguages)->fields)._size)) {
																			pIVar9 = this->mSource;
																			if ((pIVar9 == (I2_Loc_LanguageSourceData_o *)0x0) || (pSVar4 = pIVar9->mLanguages,pSVar4 == (System_Collections_Generic_List_LanguageData__o *)0x0)) goto LAB_1806ad382;
																			iVar2 = pSVar4->_size;
																			piVar1 = &pSVar4->_version;
																			*piVar1 = *piVar1 + 1;
																			pSVar4->_size = 0;
																			if (0 < iVar2) {
																				System_Array__Clear((System_Array_o *)pSVar4->_items,0,iVar2);
																			}
																			pIVar9 = this->mSource;
																			if ((pIVar9 == (I2_Loc_LanguageSourceData_o *)0x0) || (pSVar4 = pIVar9->mLanguages,pSVar4 == (System_Collections_Generic_List_LanguageData__o *)0x0)) goto LAB_1806ad382;
																			System_Collections_Generic_List<object>__AddRange((System_Collections_Generic_List_object__o *)pSVar4,(System_Collections_Generic_IEnumerable_T__o *)this->mLanguages,(MethodInfo_13CF720 *)Method_System_Collections_Generic_List<LanguageData>_AddRange__);
																			pSVar4 = this->mLanguages;
																			if (pSVar4 == (System_Collections_Generic_List_LanguageData__o *)0x0) goto LAB_1806ad382;
																			iVar2 = pSVar4->_size;
																			piVar1 = &pSVar4->_version;
																			*piVar1 = *piVar1 + 1;
																			pSVar4->_size = 0;
																			if (0 < iVar2) {
																				System_Array__Clear((System_Array_o *)pSVar4->_items,0,iVar2);
																			}
																		}
																		if ((this->Assets != (System_Collections_Generic_List_Object__o *)0x0) && (0 < ((this->Assets)->fields)._size)) {
																			pIVar9 = this->mSource;
																			if ((pIVar9 == (I2_Loc_LanguageSourceData_o *)0x0) || (pSVar5 = pIVar9->Assets,pSVar5 == (System_Collections_Generic_List_Object__o *)0x0)) goto LAB_1806ad382;
																			iVar2 = pSVar5->_size;
																			piVar1 = &pSVar5->_version;
																			*piVar1 = *piVar1 + 1;
																			pSVar5->_size = 0;
																			if (0 < iVar2) {
																				System_Array__Clear((System_Array_o *)pSVar5->_items,0,iVar2);
																			}
																			pIVar9 = this->mSource;
																			if ((pIVar9 == (I2_Loc_LanguageSourceData_o *)0x0) || (pSVar5 = pIVar9->Assets,pSVar5 == (System_Collections_Generic_List_Object__o *)0x0)) goto LAB_1806ad382;
																			System_Collections_Generic_List<object>__AddRange((System_Collections_Generic_List_object__o *)pSVar5,(System_Collections_Generic_IEnumerable_T__o *)this->Assets,(MethodInfo_13CF720 *)Method_System_Collections_Generic_List<Object>_AddRange__);
																			pSVar5 = this->Assets;
																			if (pSVar5 == (System_Collections_Generic_List_Object__o *)0x0) goto LAB_1806ad382;
																			iVar2 = pSVar5->_size;
																			piVar1 = &pSVar5->_version;
																			*piVar1 = *piVar1 + 1;
																			pSVar5->_size = 0;
																			if (0 < iVar2) {
																				System_Array__Clear((System_Array_o *)pSVar5->_items,0,iVar2);
																			}
																		}
																		if ((this->mTerms == (System_Collections_Generic_List_TermData__o *)0x0) || (((this->mTerms)->fields)._size < 1)) {
	LAB_1806ad341:
																			this->version = 1;
																			this->Event_OnSourceUpdateFromGoogle = (I2_Loc_LanguageSource_fnOnSourceUpdated_o *)0x0;
																			thunk_FUN_180331db0(&this->Event_OnSourceUpdateFromGoogle,0);
																			return;
																		}
																		pIVar9 = this->mSource;
																		if ((pIVar9 != (I2_Loc_LanguageSourceData_o *)0x0) && (pSVar12 = pIVar9->mTerms,pSVar12 != (System_Collections_Generic_List_TermData__o *)0x0)) {
																			iVar2 = pSVar12->_size;
																			piVar1 = &pSVar12->_version;
																			*piVar1 = *piVar1 + 1;
																			pSVar12->_size = 0;
																			if (0 < iVar2) {
																				System_Array__Clear((System_Array_o *)pSVar12->_items,0,iVar2);
																			}
																			pSVar12 = this->mTerms;
																			if (pSVar12 != (System_Collections_Generic_List_TermData__o *)0x0) {
																				while (index = (int)pSVar14, index < pSVar12->_size) {
																					pIVar9 = this->mSource;
																					if (pIVar9 == (I2_Loc_LanguageSourceData_o *)0x0) goto LAB_1806ad382;
																					pSVar12 = this->mTerms;
																					__this_00 = pIVar9->mTerms;
																					if ((pSVar12 == (System_Collections_Generic_List_TermData__o *)0x0) || (item = (I2_Loc_TermData_o *)

																										System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar12,index,(MethodInfo_1370710 *)

																										Method_System_Collections_Generic_List<TermData>_get_Item__), pMVar8 = Method_System_Collections_Generic_List<TermData>_Add__, __this_00 == (System_Collections_Generic_List_TermData__o *)0x0)) goto LAB_1806ad382;
																					piVar1 = &__this_00->_version;
																					*piVar1 = *piVar1 + 1;
																					pIVar6 = __this_00->_items;
																					if (pIVar6 == (I2_Loc_TermData_array *)0x0) goto LAB_1806ad382;
																					uVar3 = __this_00->_size;
																					if (uVar3 < *(uint *)&pIVar6->max_length) {
																						__this_00->_size = uVar3 + 1;
																						if (*(uint *)&pIVar6->max_length <= uVar3) {
																							FUN_1802b5700();
																							pcVar7 = (code *)swi(3);
																							(*pcVar7)();
																							return;
																						}
																						pIVar6->m_Items[(int)uVar3] = item;
																						thunk_FUN_180331db0(pIVar6->m_Items + (int)uVar3);
																					}
																					else {
																						System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)item,(MethodInfo_13CF940 *)pMVar8->klass->rgctx_data[0xe].method);
																					}
																					pSVar12 = this->mTerms;
																					pSVar14 = (System_Delegate_o *)(ulonglong)(index + 1);
																					if (pSVar12 == (System_Collections_Generic_List_TermData__o *)0x0) goto LAB_1806ad382;
																				}
																				pSVar12 = this->mTerms;
																				if (pSVar12 != (System_Collections_Generic_List_TermData__o *)0x0) {
																					iVar2 = pSVar12->_size;
																					piVar1 = &pSVar12->_version;
																					*piVar1 = *piVar1 + 1;
																					pSVar12->_size = 0;
																					if (0 < iVar2) {
																						System_Array__Clear((System_Array_o *)pSVar12->_items,0,iVar2);
																					}
																					goto LAB_1806ad341;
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
	LAB_1806ad382:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x6AD400 Offset: 0x6AC800 VA: 0x1806AD400
	public void .ctor()
	{
		// Ghidra: void I2_Loc_LanguageSource___ctor(I2_Loc_LanguageSource_o *this, MethodInfo *method)
		I2_Loc_LanguageSourceData_o *__this_00;
		System_Collections_Generic_List_Object__o *__this_01;
		System_Collections_Generic_List_LanguageData__o *__this_02;
		System_Collections_Generic_List_TermData__o *__this_03;

		if (DAT_1834431ee == '\0') {
			FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Object>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<TermData>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<LanguageData>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<Object>_TypeInfo);
			DAT_1834431ee = '\x01';
		}
		__this_00 = (I2_Loc_LanguageSourceData_o *)thunk_FUN_1802f0450(I2_Loc_LanguageSourceData_TypeInfo);
		I2_Loc_LanguageSourceData___ctor(__this_00);
		this->mSource = __this_00;
		thunk_FUN_180331db0(&this->mSource,__this_00);
		this->GoogleLiveSyncIsUptoDate = true;
		__this_01 = (System_Collections_Generic_List_Object__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Object>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_01,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Object>__ctor__);
		this->Assets = __this_01;
		thunk_FUN_180331db0(&this->Assets,__this_01);
		this->GoogleUpdateFrequency = 3;
		this->GoogleUpdateDelay = 5.0;
		__this_02 = (System_Collections_Generic_List_LanguageData__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<LanguageData>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_02,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<LanguageData>__ctor__);
		this->mLanguages = __this_02;
		thunk_FUN_180331db0(&this->mLanguages,__this_02);
		__this_03 = (System_Collections_Generic_List_TermData__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<TermData>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_03,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<TermData>__ctor__);
		this->mTerms = __this_03;
		thunk_FUN_180331db0(&this->mTerms);
		this->OnMissingTranslation = 1;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
public sealed class LanguageSource.fnOnSourceUpdated : MulticastDelegate // TypeDefIndex: 1724
{
	// Methods

	// RVA: 0x6BBD20 Offset: 0x6BB120 VA: 0x1806BBD20
	public void .ctor(object object, IntPtr method)
	{
		// Ghidra: void I2_Loc_LanguageSource_fnOnSourceUpdated___ctor(I2_Loc_LanguageSource_fnOnSourceUpdated_o *this, Il2CppObject *object, intptr_t method, MethodInfo *__method)
		code *pcVar1;
		char cVar2;
		char cVar3;
		undefined8 uVar4;
		undefined *puVar5;

		this->super.super.method_ptr = *(intptr_t *)(method + 8);
		this->super.super.method = method;
		this->super.super.m_target = object;
		thunk_FUN_180331db0(&this->super.super.m_target);
		cVar3 = *(char *)(method + 0x52);
		this->super.super.method_code = (intptr_t)this;
		cVar2 = FUN_1802b4820(method);
		if (cVar2 == '\0') {
			if (cVar3 == '\x02') {
				if (this->super.super.method_is_virtual == false) {
					puVar5 = &DAT_180007eb0;
				}
				else {
					cVar3 = thunk_FUN_1802c0b60(method);
					if (cVar3 == '\0') {
						cVar3 = FUN_1802b5680(method);
						puVar5 = &DAT_180007ff0;
						if (cVar3 != '\0') {
							puVar5 = &DAT_180007ef0;
						}
					}
					else {
						cVar3 = FUN_1802b5680(method);
						puVar5 = &DAT_180007d70;
						if (cVar3 == '\0') {
							puVar5 = &DAT_180007e40;
						}
					}
				}
				this->super.super.invoke_impl = (intptr_t)puVar5;
			}
			else {
				if (object == (Il2CppObject *)0x0) {
					uVar4 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
					FUN_1802b56d0(uVar4,0);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				this->super.super.invoke_impl = this->super.super.method_ptr;
				this->super.super.method_code = (intptr_t)this->super.super.m_target;
			}
		}
		else if (cVar3 == '\x03') {
			this->super.super.invoke_impl = (intptr_t)&DAT_180007fc0;
		}
		else {
			this->super.super.method_code = (intptr_t)this->super.super.m_target;
			this->super.super.invoke_impl = this->super.super.method_ptr;
		}
		this->super.super.extra_arg = (intptr_t)&DAT_180007ce0;
		return;
	}

	// RVA: 0x6A0520 Offset: 0x69F920 VA: 0x1806A0520 Slot: 13
	public virtual void Invoke(LanguageSourceData source, bool ReceivedNewData, string errorMsg)
	{
		// Ghidra: int32_t FMOD_DSP_CALLBACK__Invoke__ICF55(FMOD_DSP_CALLBACK_o *this, intptr_t dsp, int32_t type, intptr_t data, MethodInfo *method)
		// 注意: 这段机器码被 73 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		int32_t iVar1;

		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		iVar1 = (*(code *)this->super.super.invoke_impl)(this->super.super.method_code);
		return iVar1;
	}

	// RVA: 0x6BBCC0 Offset: 0x6BB0C0 VA: 0x1806BBCC0 Slot: 14
	public virtual IAsyncResult BeginInvoke(LanguageSourceData source, bool ReceivedNewData, string errorMsg, AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * I2_Loc_LanguageSource_fnOnSourceUpdated__BeginInvoke(I2_Loc_LanguageSource_fnOnSourceUpdated_o *this, I2_Loc_LanguageSourceData_o *source, bool ReceivedNewData, System_String_o *errorMsg, System_AsyncCallback_o *callback, Il2CppObject *object, MethodInfo *method)
		System_IAsyncResult_o *pSVar1;
		undefined auStackX_18 [16];
		I2_Loc_LanguageSourceData_o *pIStack_28;
		undefined8 uStack_20;
		System_String_o *pSStack_18;
		undefined8 uStack_10;

		uStack_10 = 0;
		auStackX_18[0] = ReceivedNewData;
		pIStack_28 = source;
		uStack_20 = il2cpp_value_box(_DAT_1834580a8,auStackX_18);
		pSStack_18 = errorMsg;
		pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(this,&pIStack_28,callback,object);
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
