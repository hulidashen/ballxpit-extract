// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.LanguageSourceData（另含 6 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
[ExecuteInEditMode]
[Serializable]
public class LanguageSourceData // TypeDefIndex: 1734
{
	// Fields
	public ILanguageSource owner; // 0x10
	public bool UserAgreesToHaveItOnTheScene; // 0x18
	public bool UserAgreesToHaveItInsideThePluginsFolder; // 0x19
	public bool GoogleLiveSyncIsUptoDate; // 0x1A
	public bool mIsGlobalSource; // 0x1B
	public List<TermData> mTerms; // 0x20
	public bool CaseInsensitiveTerms; // 0x28
	public Dictionary<string, TermData> mDictionary; // 0x30
	public LanguageSourceData.MissingTranslationAction OnMissingTranslation; // 0x38
	public string mTerm_AppName; // 0x40
	public List<LanguageData> mLanguages; // 0x48
	public bool IgnoreDeviceLanguage; // 0x50
	public LanguageSourceData.eAllowUnloadLanguages _AllowUnloadingLanguages; // 0x54
	public string Google_WebServiceURL; // 0x58
	public string Google_SpreadsheetKey; // 0x60
	public string Google_SpreadsheetName; // 0x68
	public string Google_LastUpdatedVersion; // 0x70
	public LanguageSourceData.eGoogleUpdateFrequency GoogleUpdateFrequency; // 0x78
	public LanguageSourceData.eGoogleUpdateFrequency GoogleInEditorCheckFrequency; // 0x7C
	public LanguageSourceData.eGoogleUpdateSynchronization GoogleUpdateSynchronization; // 0x80
	public float GoogleUpdateDelay; // 0x84
	[CompilerGenerated]
	private LanguageSource.fnOnSourceUpdated Event_OnSourceUpdateFromGoogle; // 0x88
	public List<Object> Assets; // 0x90
	public Dictionary<string, Object> mAssetDictionary; // 0x98
	private string mDelayedGoogleData; // 0xA0
	public static string EmptyCategory; // 0x0
	public static char[] CategorySeparators; // 0x8

	// Properties
	public Object ownerObject { get; }

	// Methods

	// RVA: 0x6ACB10 Offset: 0x6ABF10 VA: 0x1806ACB10
	public Object get_ownerObject()
	{
		// Ghidra: UnityEngine_Object_o * I2_Loc_LanguageSourceData__get_ownerObject(I2_Loc_LanguageSourceData_o *this, MethodInfo *method)
		byte bVar1;
		UnityEngine_Object_o *pUVar2;
		bool bVar3;
		UnityEngine_Object_o *pUVar4;

		if (DAT_1834431f0 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834431f0 = '\x01';
		}
		pUVar2 = (UnityEngine_Object_o *)this->owner;
		pUVar4 = (UnityEngine_Object_o *)0x0;
		if (pUVar2 != (UnityEngine_Object_o *)0x0) {
			bVar1 = (UnityEngine_Object_TypeInfo->_2).naturalAligment;
			if (((pUVar2->klass->_2).naturalAligment < bVar1) || (bVar3 = true,(pUVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)UnityEngine_Object_TypeInfo)) {
				bVar3 = false;
			}
			if (bVar3) {
				pUVar4 = pUVar2;
			}
		}
		return pUVar4;
	}

	[CompilerGenerated]
	// RVA: 0x6ACA60 Offset: 0x6ABE60 VA: 0x1806ACA60
	public void add_Event_OnSourceUpdateFromGoogle(LanguageSource.fnOnSourceUpdated value)
	{
		// Ghidra: void I2_Loc_LanguageSourceData__add_Event_OnSourceUpdateFromGoogle(I2_Loc_LanguageSourceData_o *this, I2_Loc_LanguageSource_fnOnSourceUpdated_o *value , MethodInfo *method)
		code *pcVar1;
		System_Delegate_o *pSVar2;
		I2_Loc_LanguageSource_fnOnSourceUpdated_o *pIVar3;
		System_Delegate_o *pSVar4;
		I2_Loc_LanguageSource_fnOnSourceUpdated_o *a;
		bool bVar5;

		if (DAT_1834431f1 == '\0') {
			FUN_1802b54c0(&I2_Loc_LanguageSource_fnOnSourceUpdated_TypeInfo);
			DAT_1834431f1 = '\x01';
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
	// RVA: 0x6ACB90 Offset: 0x6ABF90 VA: 0x1806ACB90
	public void remove_Event_OnSourceUpdateFromGoogle(LanguageSource.fnOnSourceUpdated value)
	{
		// Ghidra: void I2_Loc_LanguageSourceData__remove_Event_OnSourceUpdateFromGoogle(I2_Loc_LanguageSourceData_o *this, I2_Loc_LanguageSource_fnOnSourceUpdated_o *value , MethodInfo *method)
		code *pcVar1;
		System_Delegate_o *pSVar2;
		I2_Loc_LanguageSource_fnOnSourceUpdated_o *pIVar3;
		System_Delegate_o *pSVar4;
		I2_Loc_LanguageSource_fnOnSourceUpdated_o *source;
		bool bVar5;

		if (DAT_1834431f2 == '\0') {
			FUN_1802b54c0(&I2_Loc_LanguageSource_fnOnSourceUpdated_TypeInfo);
			DAT_1834431f2 = '\x01';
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

	// RVA: 0x6A5160 Offset: 0x6A4560 VA: 0x1806A5160
	public void Awake()
	{
		// Ghidra: void I2_Loc_LanguageSourceData__Awake(I2_Loc_LanguageSourceData_o *this, MethodInfo *method)
		if (DAT_1834431f3 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_1834431f3 = '\x01';
		}
		I2_Loc_LocalizationManager__AddSource(this);
		I2_Loc_LanguageSourceData__UpdateDictionary(this,false);
		I2_Loc_LanguageSourceData__UpdateAssetDictionary(this);
		I2_Loc_LocalizationManager__LocalizeAll(true);
		return;
	}

	// RVA: 0x6AAD60 Offset: 0x6AA160 VA: 0x1806AAD60
	public void OnDestroy()
	{
		// Ghidra: void I2_Loc_LanguageSourceData__OnDestroy(I2_Loc_LanguageSourceData_o *this, MethodInfo *method)
		if (DAT_1834431f4 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_1834431f4 = '\x01';
		}
		I2_Loc_LocalizationManager__RemoveSource(this);
		return;
	}

	// RVA: 0x6AA5F0 Offset: 0x6A99F0 VA: 0x1806AA5F0
	public bool IsEqualTo(LanguageSourceData Source)
	{
		// Ghidra: bool I2_Loc_LanguageSourceData__IsEqualTo(I2_Loc_LanguageSourceData_o *this, I2_Loc_LanguageSourceData_o *Source, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_LanguageData__o *pSVar2;
		System_Collections_Generic_List_LanguageData__o *pSVar3;
		System_Collections_Generic_List_TermData__o *pSVar4;
		code *pcVar5;
		undefined uVar6;
		int32_t iVar7;
		int64_t iVar8;
		System_Collections_Generic_List_TermData__o *pSVar9;
		I2_Loc_TermData_o *pIVar10;
		int32_t index;
		int32_t index_00;

		if (DAT_1834431f5 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
			DAT_1834431f5 = '\x01';
		}
		if (((Source != (I2_Loc_LanguageSourceData_o *)0x0) && (pSVar2 = Source->mLanguages,pSVar2 != (System_Collections_Generic_List_LanguageData__o *)0x0)) && (pSVar3 = this->mLanguages,pSVar3 != (System_Collections_Generic_List_LanguageData__o *)0x0)) {
			if (pSVar2->_size != pSVar3->_size) {
				return false;
			}
			index = 0;
			iVar1 = ((this->mLanguages)->fields)._size;
			index_00 = index;
			if (0 < iVar1) {
				do {
					pSVar2 = this->mLanguages;
					if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) || (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar8 == 0)) goto LAB_1806aa767;
					iVar7 = I2_Loc_LanguageSourceData__GetLanguageIndex(Source,*(System_String_o **)(iVar8 + 0x10),true,true);
					if (iVar7 < 0) {
						return false;
					}
					index_00 = index_00 + 1;
				} while (index_00 < iVar1);
			}
			pSVar9 = Source->mTerms;
			if ((pSVar9 != (System_Collections_Generic_List_TermData__o *)0x0) && (pSVar4 = this->mTerms,pSVar4 != (System_Collections_Generic_List_TermData__o *)0x0)) {
				if (pSVar9->_size != pSVar4->_size) {
					return false;
				}
				pSVar9 = this->mTerms;
				do {
					if (pSVar9->_size <= index) {
						return true;
					}
					pSVar9 = this->mTerms;
					if ((pSVar9 == (System_Collections_Generic_List_TermData__o *)0x0) || (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar9,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TermData>_get_Item__),iVar8 == 0)) break;
					pIVar10 = I2_Loc_LanguageSourceData__GetTermData(Source,*(System_String_o **)(iVar8 + 0x10),false);
					if (pIVar10 == (I2_Loc_TermData_o *)0x0) {
						return false;
					}
					pSVar9 = this->mTerms;
					index = index + 1;
				} while (pSVar9 != (System_Collections_Generic_List_TermData__o *)0x0);
			}
		}
	LAB_1806aa767:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar6 = (*pcVar5)();
		return (bool)uVar6;
	}

	// RVA: 0x6AAC50 Offset: 0x6AA050 VA: 0x1806AAC50
	internal bool ManagerHasASimilarSource()
	{
		// Ghidra: bool I2_Loc_LanguageSourceData__ManagerHasASimilarSource(I2_Loc_LanguageSourceData_o *this, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_LanguageSourceData__o *pSVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		I2_Loc_LanguageSourceData_o *__this_00;
		int index;

		if (DAT_1834431f6 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_1834431f6 = '\x01';
		}
		index = 0;
		pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
		if (pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
			iVar1 = pSVar2->_size;
			if (0 < iVar1) {
				do {
					pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
					if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) goto LAB_1806aad55;
					__this_00 = (I2_Loc_LanguageSourceData_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
					if (((__this_00 != (I2_Loc_LanguageSourceData_o *)0x0) && (bVar4 = I2_Loc_LanguageSourceData__IsEqualTo(__this_00,this), bVar4)) && (__this_00 != this)) {
						return true;
					}
					index = index + 1;
				} while (index < iVar1);
			}
			return false;
		}
	LAB_1806aad55:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar5 = (*pcVar3)();
		return (bool)uVar5;
	}

	// RVA: 0x6A51D0 Offset: 0x6A45D0 VA: 0x1806A51D0
	public void ClearAllData()
	{
		// Ghidra: void I2_Loc_LanguageSourceData__ClearAllData(I2_Loc_LanguageSourceData_o *this, MethodInfo *method)
		int32_t *piVar1;
		int32_t iVar2;
		System_Collections_Generic_List_TermData__o *pSVar3;
		System_Collections_Generic_List_LanguageData__o *pSVar4;
		System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar5;
		code *pcVar6;

		if (DAT_1834431f7 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Object>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TermData>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_Clear__);
			DAT_1834431f7 = '\x01';
		}
		pSVar3 = this->mTerms;
		if (pSVar3 != (System_Collections_Generic_List_TermData__o *)0x0) {
			iVar2 = pSVar3->_size;
			piVar1 = &pSVar3->_version;
			*piVar1 = *piVar1 + 1;
			pSVar3->_size = 0;
			if (0 < iVar2) {
				System_Array__Clear((System_Array_o *)pSVar3->_items,0,iVar2);
			}
			pSVar4 = this->mLanguages;
			if (pSVar4 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
				iVar2 = pSVar4->_size;
				piVar1 = &pSVar4->_version;
				*piVar1 = *piVar1 + 1;
				pSVar4->_size = 0;
				if (0 < iVar2) {
					System_Array__Clear((System_Array_o *)pSVar4->_items,0,iVar2);
				}
				pSVar5 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->mDictionary;
				if (pSVar5 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
					System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear(pSVar5,(MethodInfo_F60340 *)Method_System_Collections_Generic_Dictionary<string,_TermData>_Clear__);
					pSVar5 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->mAssetDictionary;
					if (pSVar5 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
						System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear(pSVar5,(MethodInfo_F60340 *)Method_System_Collections_Generic_Dictionary<string,_Object>_Clear__);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x6AA770 Offset: 0x6A9B70 VA: 0x1806AA770
	public bool IsGlobalSource()
	{
		// Ghidra: bool I2_Loc_LanguageSourceData__IsGlobalSource__ICF4(I2_Loc_LanguageSourceData_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->mIsGlobalSource;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public void Editor_SetDirty()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x6ABD90 Offset: 0x6AB190 VA: 0x1806ABD90
	public void UpdateAssetDictionary()
	{
		// Ghidra: void I2_Loc_LanguageSourceData__UpdateAssetDictionary(I2_Loc_LanguageSourceData_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		System_Collections_Generic_List_Object__o *__this_00;
		code *pcVar4;
		System_Predicate_Object__o *match;
		System_Collections_Generic_IEnumerable_TSource__o *source;
		System_Func_Object__string__o *keySelector;
		System_Collections_Generic_IEnumerable_IGrouping_TKey__TSource___o *source_00;
		System_Func_IGrouping_string__Object___string__o *keySelector_00;
		System_Func_IGrouping_string__Object___Object__o *elementSelector;
		System_Collections_Generic_Dictionary_TKey__TElement__o *pSVar5;
		uint uVar6;

		if (DAT_1834431f8 == '\0') {
			FUN_1802b54c0(&Method_System_Linq_Enumerable_Distinct<Object>__);
			FUN_1802b54c0(&Method_System_Linq_Enumerable_GroupBy<Object,_string>__);
			FUN_1802b54c0(&Method_System_Linq_Enumerable_ToDictionary<IGrouping<string,_Object>,_string,_Object>__);
			FUN_1802b54c0(&System_Func<IGrouping<string,_Object>,_Object>_TypeInfo);
			FUN_1802b54c0(&System_Func<Object,_string>_TypeInfo);
			FUN_1802b54c0(&System_Func<IGrouping<string,_Object>,_string>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Object>_RemoveAll__);
			FUN_1802b54c0(&System_Predicate<Object>_TypeInfo);
			FUN_1802b54c0(&System_StringComparer_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_LanguageSourceData_<>c_<UpdateAssetDictionary>b__39_0__);
			FUN_1802b54c0(&Method_I2_Loc_LanguageSourceData_<>c_<UpdateAssetDictionary>b__39_1__);
			FUN_1802b54c0(&Method_I2_Loc_LanguageSourceData_<>c_<UpdateAssetDictionary>b__39_2__);
			FUN_1802b54c0(&Method_I2_Loc_LanguageSourceData_<>c_<UpdateAssetDictionary>b__39_3__);
			FUN_1802b54c0(&I2_Loc_LanguageSourceData_<>c_TypeInfo);
			DAT_1834431f8 = '\x01';
		}
		__this_00 = this->Assets;
		match = I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__39_0;
		if (match == (System_Predicate_Object__o *)0x0) {
			match = (System_Predicate_Object__o *)thunk_FUN_1802f0450(System_Predicate<Object>_TypeInfo);
			System_Predicate<object>___ctor__ICF2();
			I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__39_0 = match;
			thunk_FUN_180331db0(&I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__39_0,match);
		}
		if (__this_00 == (System_Collections_Generic_List_Object__o *)0x0) {
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		System_Collections_Generic_List<object>__RemoveAll((System_Collections_Generic_List_object__o *)__this_00,(System_Predicate_T__o *)match,(MethodInfo_13D6110 *)Method_System_Collections_Generic_List<Object>_RemoveAll__);
		source = System_Linq_Enumerable__Distinct<object> ((System_Collections_Generic_IEnumerable_TSource__o *)this->Assets,(MethodInfo_8E7450 *)Method_System_Linq_Enumerable_Distinct<Object>__);
		keySelector = I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__39_1;
		if (keySelector == (System_Func_Object__string__o *)0x0) {
			keySelector = (System_Func_Object__string__o *)thunk_FUN_1802f0450(System_Func<Object,_string>_TypeInfo);
			System_Func<object,_long>___ctor__ICF6();
			I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__39_1 = keySelector;
			thunk_FUN_180331db0(&I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__39_1,keySelector);
		}
		if (DAT_1834431bd == '\0') {
			FUN_1802b54c0(&System_StringComparer_TypeInfo);
			DAT_1834431bd = '\x01';
		}
		source_00 = System_Linq_Enumerable__GroupBy<object,_object> (source,(System_Func_TSource__TKey__o *)keySelector,(System_Collections_Generic_IEqualityComparer_TKey__o *)System_StringComparer_TypeInfo->static_fields->s_ordinal,(MethodInfo_8ED650 *)Method_System_Linq_Enumerable_GroupBy<Object,_string>__);
		keySelector_00 = I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__39_2;
		if (keySelector_00 == (System_Func_IGrouping_string__Object___string__o *)0x0) {
			keySelector_00 = (System_Func_IGrouping_string__Object___string__o *)thunk_FUN_1802f0450(System_Func<IGrouping<string,_Object>,_string>_TypeInfo);
			System_Func<object,_long>___ctor__ICF6();
			I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__39_2 = keySelector_00;
			thunk_FUN_180331db0(&I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__39_2,keySelector_00);
		}
		elementSelector = I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__39_3;
		if (elementSelector == (System_Func_IGrouping_string__Object___Object__o *)0x0) {
			elementSelector = (System_Func_IGrouping_string__Object___Object__o *)thunk_FUN_1802f0450(System_Func<IGrouping<string,_Object>,_Object>_TypeInfo);
			System_Func<object,_long>___ctor__ICF6();
			I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__39_3 = elementSelector;
			thunk_FUN_180331db0(&I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__39_3,elementSelector);
		}
		if (DAT_1834431bd == '\0') {
			FUN_1802b54c0(&System_StringComparer_TypeInfo);
			DAT_1834431bd = '\x01';
		}
		pSVar5 = System_Linq_Enumerable__ToDictionary<object,_object,_object> ((System_Collections_Generic_IEnumerable_TSource__o *)source_00,(System_Func_TSource__TKey__o *)keySelector_00,(System_Func_TSource__TElement__o *)elementSelector,(System_Collections_Generic_IEqualityComparer_TKey__o *)System_StringComparer_TypeInfo->static_fields->s_ordinal,(MethodInfo_8F52B0 *)Method_System_Linq_Enumerable_ToDictionary<IGrouping<string,_Object>,_string,_Object>__);
		this->mAssetDictionary = (System_Collections_Generic_Dictionary_string__Object__o *)pSVar5;
		if (_DAT_183459b48 != 0) {
			uVar6 = (uint)((ulonglong)&this->mAssetDictionary >> 0xc);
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

	// RVA: 0x6A6A90 Offset: 0x6A5E90 VA: 0x1806A6A90
	public Object FindAsset(string Name)
	{
		// Ghidra: UnityEngine_Object_o * I2_Loc_LanguageSourceData__FindAsset(I2_Loc_LanguageSourceData_o *this, System_String_o *Name, MethodInfo *method)
		System_Collections_Generic_List_Object__o *pSVar1;
		System_Collections_Generic_Dictionary_object__object__o *__this_00;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		UnityEngine_Object_o *pUVar5;
		UnityEngine_Object_o *pUStackX_8;

		if (DAT_1834431f9 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Object>_TryGetValue__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Object>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Object>_get_Count__);
			DAT_1834431f9 = '\x01';
		}
		pUStackX_8 = (UnityEngine_Object_o *)0x0;
		if (this->Assets == (System_Collections_Generic_List_Object__o *)0x0) {
			return (UnityEngine_Object_o *)0x0;
		}
		if (this->mAssetDictionary == (System_Collections_Generic_Dictionary_string__Object__o *)0x0) {
	LAB_1806a6b15:
			I2_Loc_LanguageSourceData__UpdateAssetDictionary(this);
		}
		else {
			iVar4 = System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__get_Count((System_Collections_Generic_Dictionary_TKey__TValue__o *)this->mAssetDictionary,(MethodInfo_F709C0 *)Method_System_Collections_Generic_Dictionary<string,_Object>_get_Count__);
			pSVar1 = this->Assets;
			if (pSVar1 == (System_Collections_Generic_List_Object__o *)0x0) goto LAB_1806a6b60;
			if (iVar4 != pSVar1->_size) goto LAB_1806a6b15;
		}
		__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)this->mAssetDictionary;
		if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
			bVar3 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue(__this_00,(Il2CppObject *)Name,(Il2CppObject **)&pUStackX_8,(MethodInfo_100E6F0 *)Method_System_Collections_Generic_Dictionary<string,_Object>_TryGetValue__);
			if (!bVar3) {
				return (UnityEngine_Object_o *)0x0;
			}
			return pUStackX_8;
		}
	LAB_1806a6b60:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pUVar5 = (UnityEngine_Object_o *)(*pcVar2)();
		return pUVar5;
	}

	// RVA: 0x6A8470 Offset: 0x6A7870 VA: 0x1806A8470
	public bool HasAsset(Object Obj)
	{
		// Ghidra: bool I2_Loc_LanguageSourceData__HasAsset(I2_Loc_LanguageSourceData_o *this, UnityEngine_Object_o *Obj, MethodInfo *method)
		System_Collections_Generic_List_Object__o *__this_00;
		code *pcVar1;
		bool bVar2;

		if (DAT_1834431fa == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Object>_Contains__);
			DAT_1834431fa = '\x01';
		}
		__this_00 = this->Assets;
		if (__this_00 != (System_Collections_Generic_List_Object__o *)0x0) {
			bVar2 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)Obj,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<Object>_Contains__);
			return bVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		bVar2 = (bool)(*pcVar1)();
		return bVar2;
	}

	// RVA: 0x6A3DD0 Offset: 0x6A31D0 VA: 0x1806A3DD0
	public void AddAsset(Object Obj)
	{
		// Ghidra: void I2_Loc_LanguageSourceData__AddAsset(I2_Loc_LanguageSourceData_o *this, UnityEngine_Object_o *Obj, MethodInfo *method)
		System_Collections_Generic_List_Object__o *pSVar1;
		code *pcVar2;
		bool bVar3;

		if (DAT_1834431fb == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Object>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Object>_Contains__);
			DAT_1834431fb = '\x01';
		}
		pSVar1 = this->Assets;
		if (pSVar1 != (System_Collections_Generic_List_Object__o *)0x0) {
			bVar3 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)pSVar1,(Il2CppObject *)Obj,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<Object>_Contains__);
			if (!bVar3) {
				pSVar1 = this->Assets;
				if (pSVar1 == (System_Collections_Generic_List_Object__o *)0x0) goto LAB_1806a3e57;
				FUN_180001f30(pSVar1,Obj,Method_System_Collections_Generic_List<Object>_Add__);
				I2_Loc_LanguageSourceData__UpdateAssetDictionary(this);
			}
			return;
		}
	LAB_1806a3e57:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6A6800 Offset: 0x6A5C00 VA: 0x1806A6800
	private string Export_Language_to_Cache(int langIndex, bool fillTermWithFallback)
	{
		// Ghidra: System_String_o * I2_Loc_LanguageSourceData__Export_Language_to_Cache(I2_Loc_LanguageSourceData_o *this, int32_t langIndex, bool fillTermWithFallback, MethodInfo *method)
		System_Collections_Generic_List_LanguageData__o *__this_00;
		System_String_array *pSVar1;
		code *pcVar2;
		bool bVar3;
		int64_t iVar4;
		System_Text_StringBuilder_o *__this_01;
		System_Collections_Generic_List_TermData__o *pSVar5;
		I2_Loc_TermData_o *termData;
		System_String_o *pSVar6;
		int index;
		System_String_o *pSStackX_8;

		if (DAT_1834431fc == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
			FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12422/*"[i2fb]"*/);
			FUN_1802b54c0(&StringLiteral_17220/*"="*/);
			FUN_1802b54c0(&StringLiteral_12457/*"[i2t]"*/);
			DAT_1834431fc = '\x01';
		}
		__this_00 = this->mLanguages;
		index = 0;
		pSStackX_8 = (System_String_o *)0x0;
		if ((__this_00 != (System_Collections_Generic_List_LanguageData__o *)0x0) && (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,langIndex,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar4 != 0)) {
			if ((*(byte *)(iVar4 + 0x20) & 4) != 0) {
				return (System_String_o *)0x0;
			}
			__this_01 = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo);
			System_Text_StringBuilder___ctor(__this_01);
			pSVar5 = this->mTerms;
			if (pSVar5 != (System_Collections_Generic_List_TermData__o *)0x0) {
				while (index < pSVar5->_size) {
					if (0 < index) {
						if (__this_01 == (System_Text_StringBuilder_o *)0x0) goto LAB_1806a6a77;
						System_Text_StringBuilder__Append(__this_01,"[i2t]");
					}
					pSVar5 = this->mTerms;
					if (((pSVar5 == (System_Collections_Generic_List_TermData__o *)0x0) || (termData = (I2_Loc_TermData_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar5,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TermData>_get_Item__),termData == (I2_Loc_TermData_o *)0x0)) || (__this_01 == (System_Text_StringBuilder_o *)0x0)) goto LAB_1806a6a77;
					System_Text_StringBuilder__Append(__this_01,termData->Term);
					System_Text_StringBuilder__Append(__this_01,"=");
					pSVar1 = termData->Languages;
					if (pSVar1 == (System_String_array *)0x0) goto LAB_1806a6a77;
					if (*(uint *)&pSVar1->max_length <= (uint)langIndex) {
	LAB_1806a6a7d:
						FUN_1802b5700();
						pcVar2 = (code *)swi(3);
						pSVar6 = (System_String_o *)(*pcVar2)();
						return pSVar6;
					}
					pSStackX_8 = pSVar1->m_Items[langIndex];
					if (((this->OnMissingTranslation == 1) && (bVar3 = System_String__IsNullOrEmpty(pSStackX_8), bVar3)) && ((bVar3 = I2_Loc_LanguageSourceData__TryGetFallbackTranslation(this,termData,&pSStackX_8,langIndex,(System_String_o *)0x0,true), bVar3 && (System_Text_StringBuilder__Append(__this_01,"[i2fb]"),fillTermWithFallback)))) {
						pSVar1 = termData->Languages;
						if (pSVar1 == (System_String_array *)0x0) goto LAB_1806a6a77;
						if (*(uint *)&pSVar1->max_length <= (uint)langIndex) goto LAB_1806a6a7d;
						pSVar1->m_Items[langIndex] = pSStackX_8;
						thunk_FUN_180331db0(pSVar1->m_Items + langIndex);
					}
					bVar3 = System_String__IsNullOrEmpty(pSStackX_8);
					if (!bVar3) {
						System_Text_StringBuilder__Append(__this_01,pSStackX_8);
					}
					pSVar5 = this->mTerms;
					index = index + 1;
					if (pSVar5 == (System_Collections_Generic_List_TermData__o *)0x0) goto LAB_1806a6a77;
				}
				if (__this_01 != (System_Text_StringBuilder_o *)0x0) {
					pSVar6 = (System_String_o *)__this_01->ToString() /*virtual slot 3*/;
					return pSVar6;
				}
			}
		}
	LAB_1806a6a77:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar6 = (System_String_o *)(*pcVar2)();
		return pSVar6;
	}

	// RVA: 0x6A60F0 Offset: 0x6A54F0 VA: 0x1806A60F0
	public string Export_I2CSV(string Category, char Separator = '\x2c', bool specializationsAsRows = True, bool sortRows = True)
	{
		// Ghidra: System_String_o * I2_Loc_LanguageSourceData__Export_I2CSV(I2_Loc_LanguageSourceData_o *this, System_String_o *Category, uint16_t Separator, bool specializationsAsRows, bool sortRows, MethodInfo *method)
		int32_t nLanguages;
		System_Collections_Generic_List_LanguageData__o *pSVar1;
		System_Collections_Generic_List_TermData__o *pSVar2;
		code *pcVar3;
		I2_Loc_TermData_o *pIVar4;
		bool bVar5;
		bool bVar6;
		int32_t iVar7;
		System_Text_StringBuilder_o *__this_00;
		System_String_o *pSVar8;
		System_Comparison_TermData__o *comparison;
		System_String_o *pSVar9;
		System_Collections_Generic_List_string__o *__this_01;
		int index;
		undefined auStack_a0 [8];
		undefined8 uStack_98;
		I2_Loc_TermData_o *pIStack_90;
		System_Text_StringBuilder_o *pSStack_88;
		System_Collections_Generic_List_Enumerator_T__o SStack_80;
		System_Text_StringBuilder_o *pSStack_68;
		undefined4 uStack_60;
		undefined4 uStack_5c;
		int32_t iStack_58;
		int32_t iStack_54;
		I2_Loc_TermData_o *pIStack_50;

		if (DAT_1834431fd == '\0') {
			FUN_1802b54c0(&System_Comparison<TermData>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<LanguageData>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TermData>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<LanguageData>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TermData>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<LanguageData>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TermData>_get_Current__);
			FUN_1802b54c0(&I2_Loc_GoogleLanguages_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_Sort__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Item__);
			FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_LanguageSourceData_<>c_<Export_I2CSV>b__44_0__);
			FUN_1802b54c0(&I2_Loc_LanguageSourceData_<>c_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11178/*"[*]"*/);
			FUN_1802b54c0(&StringLiteral_12691/*"/"*/);
			FUN_1802b54c0(&StringLiteral_12464/*"[ln]"*/);
			FUN_1802b54c0(&StringLiteral_12010/*"Key[*]Type[*]Desc"*/);
			DAT_1834431fd = '\x01';
		}
		SStack_80._0_16_ = ZEXT816(0);
		SStack_80._current = (Il2CppObject *)0x0;
		__this_00 = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo);
		pSStack_68 = __this_00;
		System_Text_StringBuilder___ctor(__this_00);
		pSStack_88 = __this_00;
		if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
			System_Text_StringBuilder__Append(__this_00,"Key[*]Type[*]Desc");
			pSVar1 = this->mLanguages;
			if (pSVar1 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
				System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_a0,(System_Collections_Generic_List_object__o *)pSVar1,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<LanguageData>_GetEnumerator__);
				uStack_60 = auStack_a0._0_4_;
				uStack_5c = auStack_a0._4_4_;
				iStack_58 = (int32_t)uStack_98;
				iStack_54 = uStack_98._4_4_;
				pIStack_50 = pIStack_90;
				auStack_a0 = (undefined  [8])0x0;
				uStack_98 = (Il2CppObject *)&uStack_60;
				while (bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_60,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<LanguageData>_MoveNext__), pIVar4 = pIStack_50, bVar5) {
					System_Text_StringBuilder__Append(__this_00,"[*]");
					if (pIVar4 == (I2_Loc_TermData_o *)0x0) goto LAB_1806a67c3;
					if ((*(byte *)&pIVar4->Description & 1) != 0) {
						System_Text_StringBuilder__Append(__this_00,0x24);
					}
					pSVar8 = pIVar4->Term;
					pSVar9 = *(System_String_o **)&pIVar4->TermType;
					pSVar8 = I2_Loc_GoogleLanguages__GetCodedLanguage(pSVar8,pSVar9);
					System_Text_StringBuilder__Append(__this_00,pSVar8);
				}
				Mathk__Log__ICF1633((Il2CppObject *)&uStack_60,Method_System_Collections_Generic_List_Enumerator<LanguageData>_Dispose__);
				System_Text_StringBuilder__Append(__this_00,"[ln]");
				if (sortRows) {
					pSVar2 = this->mTerms;
					comparison = I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__44_0;
					if (comparison == (System_Comparison_TermData__o *)0x0) {
						comparison = (System_Comparison_TermData__o *)thunk_FUN_1802f0450(System_Comparison<TermData>_TypeInfo);
						System_Comparison<object>___ctor__ICF2();
						I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__44_0 = comparison;
						thunk_FUN_180331db0(&I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__44_0,comparison);
					}
					if (pSVar2 == (System_Collections_Generic_List_TermData__o *)0x0) goto LAB_1806a67bd;
					System_Collections_Generic_List<object>__Sort((System_Collections_Generic_List_object__o *)pSVar2,(System_Comparison_T__o *)comparison,(MethodInfo_13D8C50 *)Method_System_Collections_Generic_List<TermData>_Sort__);
				}
				pSVar1 = this->mLanguages;
				if (pSVar1 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
					nLanguages = pSVar1->_size;
					bVar5 = true;
					pSVar2 = this->mTerms;
					if (pSVar2 != (System_Collections_Generic_List_TermData__o *)0x0) {
						System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_a0,(System_Collections_Generic_List_object__o *)pSVar2,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<TermData>_GetEnumerator__);
						SStack_80._index = (int32_t)uStack_98;
						SStack_80._list = (System_Collections_Generic_List_T__o *)auStack_a0;
						SStack_80._version = uStack_98._4_4_;
						SStack_80._current = (Il2CppObject *)pIStack_90;
						auStack_a0 = (undefined  [8])0x0;
						uStack_98 = (Il2CppObject *)&SStack_80;
	LAB_1806a64f0:
						bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext(&SStack_80,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<TermData>_MoveNext__);
						pIVar4 = (I2_Loc_TermData_o *)SStack_80._current;
						if (!bVar6) {
							Mathk__Log__ICF1633((Il2CppObject *)&SStack_80,Method_System_Collections_Generic_List_Enumerator<TermData>_Dispose__);
							pSVar8 = (System_String_o *)(*(pSStack_68->klass->vtable)._3_ToString.methodPtr)(__this_00,(pSStack_68->klass->vtable)._3_ToString.method);
							return pSVar8;
						}
						bVar6 = System_String__IsNullOrEmpty(Category);
						if (!bVar6) {
							bVar6 = System_String__Equals__ICF2(Category,I2_Loc_LanguageSourceData_TypeInfo->static_fields->EmptyCategory);
							if (bVar6) {
								if (pIVar4 == (I2_Loc_TermData_o *)0x0) goto LAB_1806a67d4;
								pSVar8 = pIVar4->Term;
								if (pSVar8 == (System_String_o *)0x0) goto LAB_1806a67cf;
								iVar7 = System_String__IndexOfAny(pSVar8,I2_Loc_LanguageSourceData_TypeInfo->static_fields->CategorySeparators);
								if (iVar7 < 0) goto LAB_1806a663b;
							}
							else if (pIVar4 == (I2_Loc_TermData_o *)0x0) goto LAB_1806a67e8;
							pSVar8 = pIVar4->Term;
							pSVar9 = System_String__Concat(Category,"/");
							if (pSVar8 != (System_String_o *)0x0) goto code_r0x0001806a65d5;
							goto LAB_1806a67e3;
						}
						if (pIVar4 != (I2_Loc_TermData_o *)0x0) {
	LAB_1806a663b:
							pSVar8 = pIVar4->Term;
							goto LAB_1806a663f;
						}
						goto LAB_1806a67f2;
					}
				}
			}
		}
	LAB_1806a67bd:
		FUN_1802b5710();
	LAB_1806a67c3:
		FUN_1802b5710();
		FUN_1802b1490();
	LAB_1806a67cf:
		FUN_1802b5710();
	LAB_1806a67d4:
		FUN_1802b5710();
	LAB_1806a67d9:
		FUN_1802b5710();
	LAB_1806a67de:
		FUN_1802b5710();
	LAB_1806a67e3:
		FUN_1802b5710();
	LAB_1806a67e8:
		FUN_1802b5710();
	LAB_1806a67ed:
		FUN_1802b5710();
	LAB_1806a67f2:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar3 = (code *)swi(3);
		pSVar8 = (System_String_o *)(*pcVar3)();
		return pSVar8;
	code_r0x0001806a65d5:
		bVar6 = System_String__StartsWith(pSVar8,pSVar9,4);
		if ((bVar6) && (bVar6 = System_String__op_Inequality(Category,pIVar4->Term), bVar6)) {
			pSVar8 = pIVar4->Term;
			if (Category == (System_String_o *)0x0) goto LAB_1806a67de;
			if (pSVar8 == (System_String_o *)0x0) goto LAB_1806a67d9;
			pSVar8 = System_String__Substring(pSVar8,Category->_stringLength + 1);
	LAB_1806a663f:
			if (!bVar5) {
				System_Text_StringBuilder__Append(__this_00,"[ln]");
			}
			bVar5 = false;
			if (specializationsAsRows) {
				__this_01 = I2_Loc_TermData__GetAllSpecializations(pIVar4);
				index = 0;
				if (__this_01 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_1806a67ed;
				for (; index < __this_01->_size; index = index + 1) {
					if (index != 0) {
						System_Text_StringBuilder__Append(__this_00,"[ln]");
					}
					pSVar9 = (System_String_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_01,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<string>_get_Item__);
					I2_Loc_LanguageSourceData__AppendI2Term(__this_00,nLanguages,pSVar8,pIVar4,Separator,pSVar9);
				}
			}
			else {
				I2_Loc_LanguageSourceData__AppendI2Term(__this_00,nLanguages,pSVar8,pIVar4,Separator,(System_String_o *)0x0);
			}
		}
		goto LAB_1806a64f0;
	}

	// RVA: 0x6A4360 Offset: 0x6A3760 VA: 0x1806A4360
	private static void AppendI2Term(StringBuilder Builder, int nLanguages, string Term, TermData termData, char Separator, string forceSpecialization)
	{
		// Ghidra: void I2_Loc_LanguageSourceData__AppendI2Term(System_Text_StringBuilder_o *Builder, int32_t nLanguages, System_String_o *Term, I2_Loc_TermData_o *termData, uint16_t Separator, System_String_o *forceSpecialization, MethodInfo *method)
		System_String_array *pSVar1;
		code *pcVar2;
		bool bVar3;
		int iVar4;
		System_String_o *pSVar5;
		uint idx;
		longlong lVar6;
		System_Enum_o SStack_48;
		int32_t iStack_38;

		if (DAT_1834431fe == '\0') {
			FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11178/*"[*]"*/);
			FUN_1802b54c0(&StringLiteral_1215/*"Any"*/);
			FUN_1802b54c0(&StringLiteral_11066/*"["*/);
			FUN_1802b54c0(&StringLiteral_12821/*"]"*/);
			FUN_1802b54c0(&I2_Loc_eTermType_TypeInfo);
			DAT_1834431fe = '\x01';
		}
		if (DAT_1834431ff == '\0') {
			FUN_1802b54c0(&StringLiteral_17220/*"="*/);
			FUN_1802b54c0(&StringLiteral_7794/*"'"*/);
			DAT_1834431ff = '\x01';
		}
		bVar3 = System_String__IsNullOrEmpty(Term);
		if (!bVar3) {
			if (Term == (System_String_o *)0x0) goto LAB_1806a46ef;
			bVar3 = System_String__StartsWith(Term,"'",4);
			if ((bVar3) || (bVar3 = System_String__StartsWith(Term,"=",4), bVar3)) {
				if (Builder == (System_Text_StringBuilder_o *)0x0) goto LAB_1806a46ef;
				System_Text_StringBuilder__Append(Builder,0x27);
			}
			else if (Builder == (System_Text_StringBuilder_o *)0x0) goto LAB_1806a46ef;
			System_Text_StringBuilder__Append(Builder,Term);
		}
		bVar3 = System_String__IsNullOrEmpty(forceSpecialization);
		if ((!bVar3) && (bVar3 = System_String__op_Inequality(forceSpecialization,"Any"), bVar3)) {
			if (Builder == (System_Text_StringBuilder_o *)0x0) goto LAB_1806a46ef;
			System_Text_StringBuilder__Append(Builder,"[");
			System_Text_StringBuilder__Append(Builder,forceSpecialization);
			System_Text_StringBuilder__Append(Builder,"]");
		}
		if ((Builder == (System_Text_StringBuilder_o *)0x0) || (System_Text_StringBuilder__Append(Builder,"[*]"),termData == (I2_Loc_TermData_o *)0x0)) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		SStack_48.klass = (System_Enum_c *)I2_Loc_eTermType_TypeInfo;
		iStack_38 = termData->TermType;
		SStack_48.monitor = (void *)0xffffffffffffffff;
		pSVar5 = System_Enum__ToString(&SStack_48);
		System_Text_StringBuilder__Append(Builder,pSVar5);
		System_Text_StringBuilder__Append(Builder,"[*]");
		System_Text_StringBuilder__Append(Builder,termData->Description);
		idx = 0;
		lVar6 = 0x20;
		while (pSVar1 = termData->Languages, pSVar1 != (System_String_array *)0x0) {
			iVar4 = *(int *)&pSVar1->max_length;
			if (nLanguages < iVar4) {
				iVar4 = nLanguages;
			}
			if (iVar4 <= (int)idx) {
				return;
			}
			System_Text_StringBuilder__Append(Builder,"[*]");
			pSVar1 = termData->Languages;
			if (pSVar1 == (System_String_array *)0x0) break;
			if (*(uint *)&pSVar1->max_length <= idx) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			pSVar5 = *(System_String_o **)((longlong)pSVar1->m_Items + lVar6 + -0x20);
			bVar3 = System_String__IsNullOrEmpty(forceSpecialization);
			if (!bVar3) {
				pSVar5 = I2_Loc_TermData__GetTranslation(termData,idx,forceSpecialization,false);
			}
			if (DAT_1834431ff == '\0') {
				FUN_1802b54c0(&StringLiteral_17220/*"="*/);
				FUN_1802b54c0(&StringLiteral_7794/*"'"*/);
				DAT_1834431ff = '\x01';
			}
			bVar3 = System_String__IsNullOrEmpty(pSVar5);
			if (!bVar3) {
				if (pSVar5 == (System_String_o *)0x0) break;
				bVar3 = System_String__StartsWith(pSVar5,"'",4);
				if ((bVar3) || (bVar3 = System_String__StartsWith(pSVar5,"=",4), bVar3)) {
					System_Text_StringBuilder__Append(Builder,0x27);
				}
				System_Text_StringBuilder__Append(Builder,pSVar5);
			}
			idx = idx + 1;
			lVar6 = lVar6 + 8;
		}
	LAB_1806a46ef:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6A4710 Offset: 0x6A3B10 VA: 0x1806A4710
	private static void AppendI2Text(StringBuilder Builder, string text)
	{
		// Ghidra: void I2_Loc_LanguageSourceData__AppendI2Text(System_Text_StringBuilder_o *Builder, System_String_o *text, MethodInfo *method)
		code *pcVar1;
		bool bVar2;

		if (DAT_1834431ff == '\0') {
			FUN_1802b54c0(&StringLiteral_17220/*"="*/);
			FUN_1802b54c0(&StringLiteral_7794/*"'"*/);
			DAT_1834431ff = '\x01';
		}
		bVar2 = System_String__IsNullOrEmpty(text);
		if (!bVar2) {
			if (text == (System_String_o *)0x0) {
	LAB_1806a47c8:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			bVar2 = System_String__StartsWith(text,"'",4);
			if ((bVar2) || (bVar2 = System_String__StartsWith(text,"=",4), bVar2)) {
				if (Builder == (System_Text_StringBuilder_o *)0x0) goto LAB_1806a47c8;
				System_Text_StringBuilder__Append(Builder,0x27);
			}
			else if (Builder == (System_Text_StringBuilder_o *)0x0) goto LAB_1806a47c8;
			System_Text_StringBuilder__Append(Builder,text);
		}
		return;
	}

	// RVA: 0x6A5560 Offset: 0x6A4960 VA: 0x1806A5560
	public string Export_CSV(string Category, char Separator = '\x2c', bool specializationsAsRows = True, bool sortRows = True)
	{
		// Ghidra: System_String_o * I2_Loc_LanguageSourceData__Export_CSV(I2_Loc_LanguageSourceData_o *this, System_String_o *Category, uint16_t Separator, bool specializationsAsRows, bool sortRows, MethodInfo *method)
		int32_t nLanguages;
		System_Collections_Generic_List_LanguageData__o *pSVar1;
		System_Collections_Generic_List_TermData__o *pSVar2;
		code *pcVar3;
		I2_Loc_TermData_o *pIVar4;
		bool bVar5;
		int32_t iVar6;
		System_Text_StringBuilder_o *__this_00;
		Il2CppObject *arg0;
		System_String_o *pSVar7;
		System_Comparison_TermData__o *comparison;
		System_String_o *pSVar8;
		System_Collections_Generic_List_string__o *__this_01;
		uint16_t auStack_f4 [2];
		undefined8 uStack_f0;
		Il2CppObject *pIStack_e8;
		System_Text_StringBuilder_o *pSStack_e0;
		undefined auStack_d8 [8];
		undefined8 uStack_d0;
		I2_Loc_TermData_o *pIStack_c8;
		System_Collections_Generic_List_Enumerator_T__o SStack_c0;
		undefined auStack_a8 [8];
		int32_t iStack_a0;
		int32_t iStack_9c;
		System_String_o *pSStack_98;
		I2_Loc_TermData_o *pIStack_90;
		System_Text_StringBuilder_o *pSStack_88;
		undefined4 uStack_80;
		undefined4 uStack_7c;
		int32_t iStack_78;
		int32_t iStack_74;
		I2_Loc_TermData_o *pIStack_70;
		undefined4 uStack_50;
		undefined4 uStack_4c;
		int32_t iStack_48;
		int32_t iStack_44;
		System_String_o *pSStack_40;

		if (DAT_183443200 == '\0') {
			FUN_1802b54c0(&System_Comparison<TermData>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<string>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<LanguageData>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TermData>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<LanguageData>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TermData>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<string>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<string>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<LanguageData>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TermData>_get_Current__);
			FUN_1802b54c0(&I2_Loc_GoogleLanguages_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_Sort__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
			FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_LanguageSourceData_<>c_<Export_CSV>b__47_0__);
			FUN_1802b54c0(&I2_Loc_LanguageSourceData_<>c_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2995/*"\n"*/);
			FUN_1802b54c0(&StringLiteral_12691/*"/"*/);
			FUN_1802b54c0(&StringLiteral_12227/*"Key{0}Type{0}Desc"*/);
			DAT_183443200 = '\x01';
		}
		SStack_c0._0_16_ = ZEXT816(0);
		SStack_c0._current = (Il2CppObject *)0x0;
		_auStack_a8 = (Il2CppObject)ZEXT816(0);
		pSStack_98 = (System_String_o *)0x0;
		__this_00 = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo);
		pSStack_88 = __this_00;
		System_Text_StringBuilder___ctor(__this_00);
		pSVar1 = this->mLanguages;
		pSStack_e0 = __this_00;
		if (pSVar1 == (System_Collections_Generic_List_LanguageData__o *)0x0) {
	LAB_1806a5cef:
			FUN_1802b5710();
	LAB_1806a5cf5:
			FUN_1802b5710();
			FUN_1802b1490();
	LAB_1806a5d01:
			FUN_1802b5710();
	LAB_1806a5d06:
			FUN_1802b5710();
	LAB_1806a5d0b:
			FUN_1802b5710();
	LAB_1806a5d10:
			FUN_1802b5710();
	LAB_1806a5d15:
			FUN_1802b5710();
	LAB_1806a5d1a:
			FUN_1802b5710();
			FUN_1802b1490();
	LAB_1806a5d24:
			FUN_1802b5710();
	LAB_1806a5d29:
			FUN_1802b5710();
			FUN_1802b1490();
			pcVar3 = (code *)swi(3);
			pSVar7 = (System_String_o *)(*pcVar3)();
			return pSVar7;
		}
		nLanguages = pSVar1->_size;
		auStack_f4[0] = Separator;
		arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_183458108,auStack_f4);
		if (__this_00 == (System_Text_StringBuilder_o *)0x0) goto LAB_1806a5cef;
		System_Text_StringBuilder__AppendFormat(__this_00,"Key{0}Type{0}Desc",arg0);
		pSVar1 = this->mLanguages;
		if (pSVar1 == (System_Collections_Generic_List_LanguageData__o *)0x0) goto LAB_1806a5cef;
		System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_d8,(System_Collections_Generic_List_object__o *)pSVar1,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<LanguageData>_GetEnumerator__);
		uStack_80 = auStack_d8._0_4_;
		uStack_7c = auStack_d8._4_4_;
		iStack_78 = (int32_t)uStack_d0;
		iStack_74 = uStack_d0._4_4_;
		pIStack_70 = pIStack_c8;
		uStack_f0 = 0;
		pIStack_e8 = (Il2CppObject *)&uStack_80;
		while (bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_80,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<LanguageData>_MoveNext__), pIVar4 = pIStack_70, bVar5) {
			System_Text_StringBuilder__Append(__this_00,Separator);
			if (pIVar4 == (I2_Loc_TermData_o *)0x0) goto LAB_1806a5cf5;
			if ((*(byte *)&pIVar4->Description & 1) != 0) {
				System_Text_StringBuilder__Append(__this_00,0x24);
			}
			pSVar7 = pIVar4->Term;
			pSVar8 = *(System_String_o **)&pIVar4->TermType;
			pSVar7 = I2_Loc_GoogleLanguages__GetCodedLanguage(pSVar7,pSVar8);
			I2_Loc_LanguageSourceData__AppendString(__this_00,pSVar7,Separator);
		}
		Mathk__Log__ICF1633((Il2CppObject *)&uStack_80,Method_System_Collections_Generic_List_Enumerator<LanguageData>_Dispose__);
		System_Text_StringBuilder__Append(__this_00,"\n");
		if (sortRows) {
			pSVar2 = this->mTerms;
			comparison = I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__47_0;
			if (comparison == (System_Comparison_TermData__o *)0x0) {
				comparison = (System_Comparison_TermData__o *)thunk_FUN_1802f0450(System_Comparison<TermData>_TypeInfo);
				System_Comparison<object>___ctor__ICF2();
				I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__47_0 = comparison;
				thunk_FUN_180331db0(&I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__47_0,comparison);
			}
			if (pSVar2 == (System_Collections_Generic_List_TermData__o *)0x0) goto LAB_1806a5d35;
			System_Collections_Generic_List<object>__Sort((System_Collections_Generic_List_object__o *)pSVar2,(System_Comparison_T__o *)comparison,(MethodInfo_13D8C50 *)Method_System_Collections_Generic_List<TermData>_Sort__);
		}
		pSVar2 = this->mTerms;
		if (pSVar2 != (System_Collections_Generic_List_TermData__o *)0x0) {
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_d8,(System_Collections_Generic_List_object__o *)pSVar2,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<TermData>_GetEnumerator__);
			SStack_c0._index = (int32_t)uStack_d0;
			SStack_c0._list = (System_Collections_Generic_List_T__o *)auStack_d8;
			SStack_c0._version = uStack_d0._4_4_;
			SStack_c0._current = (Il2CppObject *)pIStack_c8;
			uStack_f0 = 0;
			pIStack_e8 = (Il2CppObject *)&SStack_c0;
	LAB_1806a59c4:
			bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext(&SStack_c0,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<TermData>_MoveNext__);
			pIVar4 = (I2_Loc_TermData_o *)SStack_c0._current;
			if (!bVar5) {
				Mathk__Log__ICF1633(pIStack_e8,Method_System_Collections_Generic_List_Enumerator<TermData>_Dispose__);
				pSVar7 = (System_String_o *)(*(pSStack_88->klass->vtable)._3_ToString.methodPtr)(__this_00,(pSStack_88->klass->vtable)._3_ToString.method);
				return pSVar7;
			}
			pIStack_90 = (I2_Loc_TermData_o *)SStack_c0._current;
			bVar5 = System_String__IsNullOrEmpty(Category);
			if (bVar5) {
				if (pIVar4 != (I2_Loc_TermData_o *)0x0) {
	LAB_1806a5b18:
					pSVar7 = pIVar4->Term;
					goto LAB_1806a5b1c;
				}
				goto LAB_1806a5d29;
			}
			bVar5 = System_String__Equals__ICF2(Category,I2_Loc_LanguageSourceData_TypeInfo->static_fields->EmptyCategory);
			if (bVar5) {
				if (pIVar4 == (I2_Loc_TermData_o *)0x0) goto LAB_1806a5d06;
				pSVar7 = pIVar4->Term;
				if (pSVar7 == (System_String_o *)0x0) goto LAB_1806a5d01;
				iVar6 = System_String__IndexOfAny(pSVar7,I2_Loc_LanguageSourceData_TypeInfo->static_fields->CategorySeparators);
				if (iVar6 < 0) goto LAB_1806a5b18;
			}
			else if (pIVar4 == (I2_Loc_TermData_o *)0x0) goto LAB_1806a5d1a;
			pSVar7 = pIVar4->Term;
			pSVar8 = System_String__Concat(Category,"/");
			if (pSVar7 != (System_String_o *)0x0) goto code_r0x0001806a5ab4;
			goto LAB_1806a5d15;
		}
	LAB_1806a5d35:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pSVar7 = (System_String_o *)(*pcVar3)();
		return pSVar7;
	code_r0x0001806a5ab4:
		bVar5 = System_String__StartsWith(pSVar7,pSVar8,4);
		if ((bVar5) && (bVar5 = System_String__op_Inequality(Category,pIVar4->Term), bVar5)) {
			pSVar7 = pIVar4->Term;
			if (Category == (System_String_o *)0x0) goto LAB_1806a5d10;
			if (pSVar7 == (System_String_o *)0x0) goto LAB_1806a5d0b;
			pSVar7 = System_String__Substring(pSVar7,Category->_stringLength + 1);
	LAB_1806a5b1c:
			if (specializationsAsRows) {
				__this_01 = I2_Loc_TermData__GetAllSpecializations(pIVar4);
				if (__this_01 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_1806a5d24;
				System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)&uStack_50,(System_Collections_Generic_List_object__o *)__this_01,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<string>_GetEnumerator__);
				auStack_a8._4_4_ = uStack_4c;
				auStack_a8._0_4_ = uStack_50;
				iStack_a0 = iStack_48;
				iStack_9c = iStack_44;
				pSStack_98 = pSStack_40;
				auStack_d8 = (undefined  [8])0x0;
				uStack_d0 = (Il2CppObject *)auStack_a8;
				while (bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)auStack_a8,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<string>_MoveNext__), pSVar8 = pSStack_98, bVar5) {
					I2_Loc_LanguageSourceData__AppendTerm(__this_00,nLanguages,pSVar7,pIVar4,pSVar8,Separator);
				}
				Mathk__Log__ICF1633((Il2CppObject *)auStack_a8,Method_System_Collections_Generic_List_Enumerator<string>_Dispose__);
			}
			else {
				I2_Loc_LanguageSourceData__AppendTerm(__this_00,nLanguages,pSVar7,pIVar4,(System_String_o *)0x0,Separator);
			}
		}
		goto LAB_1806a59c4;
	}

	// RVA: 0x6A4930 Offset: 0x6A3D30 VA: 0x1806A4930
	private static void AppendTerm(StringBuilder Builder, int nLanguages, string Term, TermData termData, string specialization, char Separator)
	{
		// Ghidra: void I2_Loc_LanguageSourceData__AppendTerm(System_Text_StringBuilder_o *Builder, int32_t nLanguages, System_String_o *Term, I2_Loc_TermData_o *termData, System_String_o *specialization, uint16_t Separator, MethodInfo *method)
		System_String_array *pSVar1;
		code *pcVar2;
		bool bVar3;
		int iVar4;
		System_String_o *pSVar5;
		uint idx;
		longlong lVar6;
		System_Enum_o SStack_48;
		int32_t iStack_38;

		if (DAT_183443201 == '\0') {
			FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2995/*"\n"*/);
			FUN_1802b54c0(&StringLiteral_1215/*"Any"*/);
			FUN_1802b54c0(&StringLiteral_12492/*"[{0}]"*/);
			FUN_1802b54c0(&I2_Loc_eTermType_TypeInfo);
			DAT_183443201 = '\x01';
		}
		I2_Loc_LanguageSourceData__AppendString(Builder,Term,Separator);
		bVar3 = System_String__IsNullOrEmpty(specialization);
		if (!bVar3) {
			bVar3 = System_String__op_Inequality(specialization,"Any");
			if (bVar3) {
				if (Builder == (System_Text_StringBuilder_o *)0x0) goto LAB_1806a4bab;
				System_Text_StringBuilder__AppendFormat(Builder,"[{0}]",(Il2CppObject *)specialization);
			}
		}
		if (Builder != (System_Text_StringBuilder_o *)0x0) {
			System_Text_StringBuilder__Append(Builder,Separator);
			if (termData != (I2_Loc_TermData_o *)0x0) {
				SStack_48.klass = (System_Enum_c *)I2_Loc_eTermType_TypeInfo;
				iStack_38 = termData->TermType;
				SStack_48.monitor = (void *)0xffffffffffffffff;
				pSVar5 = System_Enum__ToString(&SStack_48);
				System_Text_StringBuilder__Append(Builder,pSVar5);
				System_Text_StringBuilder__Append(Builder,Separator);
				pSVar5 = termData->Description;
				I2_Loc_LanguageSourceData__AppendString(Builder,pSVar5,Separator);
				idx = 0;
				lVar6 = 0x20;
				while (pSVar1 = termData->Languages, pSVar1 != (System_String_array *)0x0) {
					iVar4 = *(int *)&pSVar1->max_length;
					if (nLanguages < iVar4) {
						iVar4 = nLanguages;
					}
					if (iVar4 <= (int)idx) {
						System_Text_StringBuilder__Append(Builder,"\n");
						return;
					}
					System_Text_StringBuilder__Append(Builder,Separator);
					pSVar1 = termData->Languages;
					if (pSVar1 == (System_String_array *)0x0) break;
					if (*(uint *)&pSVar1->max_length <= idx) {
						FUN_1802b5700();
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
					pSVar5 = *(System_String_o **)((longlong)pSVar1->m_Items + lVar6 + -0x20);
					bVar3 = System_String__IsNullOrEmpty(specialization);
					if (!bVar3) {
						pSVar5 = I2_Loc_TermData__GetTranslation(termData,idx,specialization,false);
					}
					I2_Loc_LanguageSourceData__AppendTranslation(Builder,pSVar5,Separator,(System_String_o *)0x0);
					idx = idx + 1;
					lVar6 = lVar6 + 8;
				}
	LAB_1806a4bab:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6A47D0 Offset: 0x6A3BD0 VA: 0x1806A47D0
	private static void AppendString(StringBuilder Builder, string Text, char Separator)
	{
		// Ghidra: void I2_Loc_LanguageSourceData__AppendString(System_Text_StringBuilder_o *Builder, System_String_o *Text, uint16_t Separator, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		System_String_o *pSVar4;
		System_String_o *pSVar5;
		System_Char_array *anyOf;
		uint16_t auStackX_18 [8];

		auStackX_18[0] = Separator;
		if (DAT_183443202 == '\0') {
			FUN_1802b54c0(&StringLiteral_2995/*"\n"*/);
			FUN_1802b54c0(&StringLiteral_6682/*"\"{0}\""*/);
			FUN_1802b54c0(&StringLiteral_3051/*"\n\""*/);
			FUN_1802b54c0(&StringLiteral_12702/*"\\n"*/);
			FUN_1802b54c0(&StringLiteral_6423/*"\""*/);
			FUN_1802b54c0(&StringLiteral_6584/*"\"\""*/);
			DAT_183443202 = '\x01';
		}
		bVar2 = System_String__IsNullOrEmpty(Text);
		if (bVar2) {
			return;
		}
		if (Text != (System_String_o *)0x0) {
			pSVar4 = System_String__Replace(Text,"\\n","\n");
			if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
				il2cpp_runtime_class_init();
			}
			pSVar5 = System_Char__ToString((uint16_t)auStackX_18);
			pSVar5 = System_String__Concat(pSVar5,"\n\"");
			if ((pSVar5 != (System_String_o *)0x0) && (anyOf = System_String__ToCharArray(pSVar5),pSVar4 != (System_String_o *)0x0)) {
				iVar3 = System_String__IndexOfAny(pSVar4,anyOf);
				if (iVar3 < 0) {
					if (Builder != (System_Text_StringBuilder_o *)0x0) {
						System_Text_StringBuilder__Append(Builder,pSVar4);
						return;
					}
				}
				else {
					pSVar4 = System_String__Replace(pSVar4,"\"","\"\"");
					if (Builder != (System_Text_StringBuilder_o *)0x0) {
						System_Text_StringBuilder__AppendFormat(Builder,"\"{0}\"",(Il2CppObject *)pSVar4);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6A4BC0 Offset: 0x6A3FC0 VA: 0x1806A4BC0
	private static void AppendTranslation(StringBuilder Builder, string Text, char Separator, string tags)
	{
		// Ghidra: void I2_Loc_LanguageSourceData__AppendTranslation(System_Text_StringBuilder_o *Builder, System_String_o *Text, uint16_t Separator, System_String_o *tags, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		System_String_o *pSVar4;
		System_String_o *pSVar5;
		System_Char_array *anyOf;
		uint16_t auStackX_18 [8];

		auStackX_18[0] = Separator;
		if (DAT_183443203 == '\0') {
			FUN_1802b54c0(&StringLiteral_2995/*"\n"*/);
			FUN_1802b54c0(&StringLiteral_3051/*"\n\""*/);
			FUN_1802b54c0(&StringLiteral_12702/*"\\n"*/);
			FUN_1802b54c0(&StringLiteral_6696/*"\"{0}{1}\""*/);
			FUN_1802b54c0(&StringLiteral_6423/*"\""*/);
			FUN_1802b54c0(&StringLiteral_6584/*"\"\""*/);
			DAT_183443203 = '\x01';
		}
		bVar2 = System_String__IsNullOrEmpty(Text);
		if (bVar2) {
			return;
		}
		if (Text != (System_String_o *)0x0) {
			pSVar4 = System_String__Replace(Text,"\\n","\n");
			if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
				il2cpp_runtime_class_init();
			}
			pSVar5 = System_Char__ToString((uint16_t)auStackX_18);
			pSVar5 = System_String__Concat(pSVar5,"\n\"");
			if ((pSVar5 != (System_String_o *)0x0) && (anyOf = System_String__ToCharArray(pSVar5),pSVar4 != (System_String_o *)0x0)) {
				iVar3 = System_String__IndexOfAny(pSVar4,anyOf);
				if (iVar3 < 0) {
					if (Builder != (System_Text_StringBuilder_o *)0x0) {
						System_Text_StringBuilder__Append(Builder,tags);
						System_Text_StringBuilder__Append(Builder,pSVar4);
						return;
					}
				}
				else {
					pSVar4 = System_String__Replace(pSVar4,"\"","\"\"");
					if (Builder != (System_Text_StringBuilder_o *)0x0) {
						System_Text_StringBuilder__AppendFormat(Builder,"\"{0}{1}\"",(Il2CppObject *)tags,(Il2CppObject *)pSVar4);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6A5F60 Offset: 0x6A5360 VA: 0x1806A5F60
	public UnityWebRequest Export_Google_CreateWWWcall(eSpreadsheetUpdateMode UpdateMode = 1)
	{
		// Ghidra: UnityEngine_Networking_UnityWebRequest_o * I2_Loc_LanguageSourceData__Export_Google_CreateWWWcall(I2_Loc_LanguageSourceData_o *this, int32_t UpdateMode, MethodInfo *method)
		code *pcVar1;
		System_String_o *pSVar2;
		UnityEngine_WWWForm_o *__this_00;
		UnityEngine_Networking_UnityWebRequest_o *pUVar3;
		System_Enum_o SStack_28;
		int32_t iStack_18;

		if (DAT_183443204 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&UnityEngine_WWWForm_TypeInfo);
			FUN_1802b54c0(&StringLiteral_5820/*"data"*/);
			FUN_1802b54c0(&StringLiteral_10188/*"SetLanguageSource"*/);
			FUN_1802b54c0(&StringLiteral_14205/*"updateMode"*/);
			FUN_1802b54c0(&StringLiteral_16708/*"key"*/);
			FUN_1802b54c0(&StringLiteral_17826/*"action"*/);
			FUN_1802b54c0(&I2_Loc_eSpreadsheetUpdateMode_TypeInfo);
			DAT_183443204 = '\x01';
		}
		pSVar2 = I2_Loc_LanguageSourceData__Export_Google_CreateData(this);
		__this_00 = (UnityEngine_WWWForm_o *)thunk_FUN_1802f0450(UnityEngine_WWWForm_TypeInfo);
		UnityEngine_WWWForm___ctor(__this_00);
		if (__this_00 != (UnityEngine_WWWForm_o *)0x0) {
			UnityEngine_WWWForm__AddField(__this_00,"key",this->Google_SpreadsheetKey);
			UnityEngine_WWWForm__AddField(__this_00,"action","SetLanguageSource");
			UnityEngine_WWWForm__AddField(__this_00,"data",pSVar2);
			SStack_28.klass = (System_Enum_c *)I2_Loc_eSpreadsheetUpdateMode_TypeInfo;
			SStack_28.monitor = (void *)0xffffffffffffffff;
			iStack_18 = UpdateMode;
			pSVar2 = System_Enum__ToString(&SStack_28);
			UnityEngine_WWWForm__AddField(__this_00,"updateMode",pSVar2);
			pSVar2 = I2_Loc_LocalizationManager__GetWebServiceURL(this);
			pUVar3 = UnityEngine_Networking_UnityWebRequest__Post(pSVar2,__this_00);
			I2_Loc_I2Utils__SendWebRequest(pUVar3);
			return pUVar3;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pUVar3 = (UnityEngine_Networking_UnityWebRequest_o *)(*pcVar1)();
		return pUVar3;
	}

	// RVA: 0x6A5D40 Offset: 0x6A5140 VA: 0x1806A5D40
	private string Export_Google_CreateData()
	{
		// Ghidra: System_String_o * I2_Loc_LanguageSourceData__Export_Google_CreateData(I2_Loc_LanguageSourceData_o *this, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		bool bVar3;
		System_Collections_Generic_List_string__o *__this_00;
		System_Text_StringBuilder_o *__this_01;
		System_String_o *value;
		System_String_o *pSVar4;
		undefined auStack_60 [8];
		undefined8 uStack_58;
		System_String_o *pSStack_50;
		undefined4 uStack_48;
		undefined4 uStack_44;
		int32_t iStack_40;
		int32_t iStack_3c;
		System_String_o *pSStack_38;

		if (DAT_183443205 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<string>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<string>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<string>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_GetEnumerator__);
			FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15561/*"<I2Loc>"*/);
			DAT_183443205 = '\x01';
		}
		__this_00 = I2_Loc_LanguageSourceData__GetCategories(this,true,(System_Collections_Generic_List_string__o *)0x0);
		__this_01 = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo);
		System_Text_StringBuilder___ctor(__this_01);
		bVar2 = true;
		if (__this_00 != (System_Collections_Generic_List_string__o *)0x0) {
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,(System_Collections_Generic_List_object__o *)__this_00,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<string>_GetEnumerator__);
			uStack_48 = auStack_60._0_4_;
			uStack_44 = auStack_60._4_4_;
			iStack_40 = (int32_t)uStack_58;
			iStack_3c = uStack_58._4_4_;
			pSStack_38 = pSStack_50;
			auStack_60 = (undefined  [8])0x0;
			uStack_58 = (Il2CppObject *)&uStack_48;
			while( true ) {
				bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_48,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<string>_MoveNext__);
				pSVar4 = pSStack_38;
				if (!bVar3) break;
				if (bVar2) {
					bVar2 = false;
				}
				else {
					if (__this_01 == (System_Text_StringBuilder_o *)0x0) goto LAB_1806a5f49;
					System_Text_StringBuilder__Append(__this_01,"<I2Loc>");
				}
				value = I2_Loc_LanguageSourceData__Export_I2CSV(this,pSVar4,0x2c,true,true);
				if (__this_01 == (System_Text_StringBuilder_o *)0x0) goto LAB_1806a5f4f;
				System_Text_StringBuilder__Append(__this_01,pSVar4);
				System_Text_StringBuilder__Append(__this_01,"<I2Loc>");
				System_Text_StringBuilder__Append(__this_01,value);
			}
			Mathk__Log__ICF1633((Il2CppObject *)&uStack_48,Method_System_Collections_Generic_List_Enumerator<string>_Dispose__);
			if (__this_01 != (System_Text_StringBuilder_o *)0x0) {
				pSVar4 = (System_String_o *)__this_01->ToString() /*virtual slot 3*/;
				return pSVar4;
			}
		}
		FUN_1802b5710();
	LAB_1806a5f49:
		FUN_1802b5710();
	LAB_1806a5f4f:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar1 = (code *)swi(3);
		pSVar4 = (System_String_o *)(*pcVar1)();
		return pSVar4;
	}

	// RVA: 0x6A85F0 Offset: 0x6A79F0 VA: 0x1806A85F0
	public string Import_CSV(string Category, string CSVstring, eSpreadsheetUpdateMode UpdateMode = 1, char Separator = '\x2c')
	{
		// Ghidra: System_String_o * I2_Loc_LanguageSourceData__Import_CSV(I2_Loc_LanguageSourceData_o *this, System_String_o *Category, System_String_o *CSVstring, int32_t UpdateMode, uint16_t Separator, MethodInfo *method)
		code *pcVar1;
		System_Collections_Generic_List_string____o *CSV;
		System_String_array *pSVar2;
		System_String_o *pSVar3;
		int iVar4;
		int aiStackX_18 [4];

		if (DAT_18344323d == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string[]>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string[]>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<string[]>_TypeInfo);
			DAT_18344323d = '\x01';
		}
		iVar4 = 0;
		aiStackX_18[0] = 0;
		CSV = (System_Collections_Generic_List_string____o *)thunk_FUN_1802f0450(System_Collections_Generic_List<string[]>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)CSV,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<string[]>__ctor__);
		if (CSVstring != (System_String_o *)0x0) {
			while( true ) {
				if ((CSVstring->_stringLength <= iVar4) || (pSVar2 = I2_Loc_LocalizationReader__ParseCSVline(CSVstring,aiStackX_18,Separator),pSVar2 == (System_String_array *)0x0)) {
					pSVar3 = I2_Loc_LanguageSourceData__Import_CSV(this,Category,CSV,UpdateMode);
					return pSVar3;
				}
				if (CSV == (System_Collections_Generic_List_string____o *)0x0) break;
				FUN_180001f30(CSV,pSVar2,Method_System_Collections_Generic_List<string[]>_Add__);
				iVar4 = aiStackX_18[0];
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar3 = (System_String_o *)(*pcVar1)();
		return pSVar3;
	}

	// RVA: 0x6AA2C0 Offset: 0x6A96C0 VA: 0x1806AA2C0
	public string Import_I2CSV(string Category, string I2CSVstring, eSpreadsheetUpdateMode UpdateMode = 1)
	{
		// Ghidra: System_String_o * I2_Loc_LanguageSourceData__Import_I2CSV(I2_Loc_LanguageSourceData_o *this, System_String_o *Category, System_String_o *I2CSVstring, int32_t UpdateMode, MethodInfo *method)
		System_Collections_Generic_List_string____o *CSV;
		System_String_o *pSVar1;

		CSV = I2_Loc_LocalizationReader__ReadI2CSV(I2CSVstring);
		pSVar1 = I2_Loc_LanguageSourceData__Import_CSV(this,Category,CSV,UpdateMode);
		return pSVar1;
	}

	// RVA: 0x6A86F0 Offset: 0x6A7AF0 VA: 0x1806A86F0
	public string Import_CSV(string Category, List<string[]> CSV, eSpreadsheetUpdateMode UpdateMode = 1)
	{
		// Ghidra: System_String_o * I2_Loc_LanguageSourceData__Import_CSV(I2_Loc_LanguageSourceData_o *this, System_String_o *Category, System_Collections_Generic_List_string____o *CSV, int32_t UpdateMode, MethodInfo *method)
		int iVar1;
		int32_t newSize;
		System_Collections_Generic_List_LanguageData__o *pSVar2;
		System_Collections_Generic_List_TermData__o *pSVar3;
		System_Collections_Generic_Dictionary_object__object__o *__this_00;
		code *pcVar4;
		Il2CppClass *strB;
		bool bVar5;
		bool bVar6;
		int32_t iVar7;
		int64_t iVar8;
		longlong lVar9;
		longlong lVar10;
		longlong lVar11;
		System_String_o *pSVar12;
		int64_t iVar13;
		Il2CppObject *msg;
		I2_Loc_TermData_o *__this_01;
		System_String_array *pSVar14;
		System_Byte_array *pSVar15;
		uint uVar16;
		int iVar17;
		int iVar18;
		System_String_o **ppSVar19;
		int index;
		ulonglong uVar20;
		ulonglong uVar21;
		System_String_o *pSVar22;
		uint uVar23;
		int32_t *piVar24;
		ulonglong uVar25;
		System_String_o **ppSVar26;
		uint uStack_a4;
		uint uStack_a0;
		System_String_o *pSStack_90;
		uint uStack_88;
		int iStack_84;
		longlong lStack_80;
		System_String_o **ppSStack_78;
		System_String_o *pSStack_70;
		Il2CppClass *pIStack_68;
		longlong lStack_60;
		ulonglong uStack_58;

		if (DAT_183443206 == '\0') {
			FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
			FUN_1802b54c0(&Method_System_Array_Resize<byte>__);
			FUN_1802b54c0(&Method_System_Array_Resize<string>__);
			FUN_1802b54c0(&byte___TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TermData>_Add__);
			FUN_1802b54c0(&I2_Loc_GoogleLanguages_TypeInfo);
			FUN_1802b54c0(&int___TypeInfo);
			FUN_1802b54c0(&I2_Loc_LanguageData_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string[]>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string[]>_get_Item__);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&I2_Loc_TermData_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11222/*"-"*/);
			FUN_1802b54c0(&StringLiteral_2705/*"Touch"*/);
			FUN_1802b54c0(&StringLiteral_3096/*"Bad Spreadsheet Format.\nFirst columns should be 'Key', 'Type' and 'Desc'"*/);
			FUN_1802b54c0(&StringLiteral_12691/*"/"*/);
			FUN_1802b54c0(&StringLiteral_7109/*"$"*/);
			FUN_1802b54c0(&StringLiteral_3641/*"Type"*/);
			FUN_1802b54c0(&StringLiteral_11856/*"Key"*/);
			FUN_1802b54c0(&StringLiteral_11636/*"touch"*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			FUN_1802b54c0(&StringLiteral_12821/*"]"*/);
			FUN_1802b54c0(&StringLiteral_14500/*"Description"*/);
			FUN_1802b54c0(&StringLiteral_14493/*"Desc"*/);
			DAT_183443206 = '\x01';
		}
		uVar25 = 0;
		pIStack_68 = (Il2CppClass *)0x0;
		pSStack_70 = (System_String_o *)0x0;
		pSStack_90 = (System_String_o *)0x0;
		if (CSV != (System_Collections_Generic_List_string____o *)0x0) {
			iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)CSV,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<string[]>_get_Item__);
			iStack_84 = 1;
			uStack_a4 = 1;
			uStack_a0 = 0xffffffff;
			uStack_88 = 0xffffffff;
			lVar9 = FUN_1802b4870(string___TypeInfo,1);
			if (lVar9 != 0) {
				if (*(int *)(lVar9 + 0x18) != 0) {
					*(System_String_o **)(lVar9 + 0x20) = "Key";
					thunk_FUN_180331db0(lVar9 + 0x20);
					lVar10 = FUN_1802b4870(string___TypeInfo,1);
					if (lVar10 == 0) goto LAB_1806a965c;
					if (*(int *)(lVar10 + 0x18) != 0) {
						*(System_String_o **)(lVar10 + 0x20) = "Type";
						thunk_FUN_180331db0(lVar10 + 0x20);
						lVar11 = FUN_1802b4870(string___TypeInfo,2);
						if (lVar11 == 0) goto LAB_1806a965c;
						if (*(int *)(lVar11 + 0x18) != 0) {
							*(System_String_o **)(lVar11 + 0x20) = "Desc";
							thunk_FUN_180331db0(lVar11 + 0x20);
							if (1 < *(uint *)(lVar11 + 0x18)) {
								*(System_String_o **)(lVar11 + 0x28) = "Description";
								thunk_FUN_180331db0(lVar11 + 0x28);
								if (iVar8 != 0) {
									if (1 < *(int *)(iVar8 + 0x18)) {
										if (*(int *)(iVar8 + 0x18) == 0) goto LAB_1806a9656;
										iVar17 = *(int *)(lVar9 + 0x18);
										pSVar12 = *(System_String_o **)(iVar8 + 0x20);
										if (0 < iVar17) {
											ppSVar19 = (System_String_o **)(lVar9 + 0x20);
											uVar20 = uVar25;
											do {
												if (*(uint *)(lVar9 + 0x18) <= (uint)uVar25) goto LAB_1806a9656;
												if (pSVar12 == (System_String_o *)0x0) goto LAB_1806a965c;
												iVar7 = System_String__IndexOf(pSVar12,*ppSVar19,5);
												if (-1 < iVar7) {
													if (UpdateMode == 1) {
														I2_Loc_LanguageSourceData__ClearAllData(this);
													}
													if (*(int *)(iVar8 + 0x18) < 3) goto LAB_1806a8bc1;
													if (*(uint *)(iVar8 + 0x18) < 2) goto LAB_1806a9656;
													iVar17 = *(int *)(lVar10 + 0x18);
													uVar25 = 0;
													pSVar12 = *(System_String_o **)(iVar8 + 0x28);
													if (iVar17 < 1) goto LAB_1806a8b12;
													ppSVar19 = (System_String_o **)(lVar10 + 0x20);
													uVar20 = uVar25;
													uVar21 = uVar25;
													goto LAB_1806a8ad0;
												}
												uVar25 = (ulonglong)((uint)uVar25 + 1);
												uVar20 = uVar20 + 1;
												ppSVar19 = ppSVar19 + 1;
											} while ((longlong)uVar20 < (longlong)iVar17);
										}
									}
									return "Bad Spreadsheet Format.\nFirst columns should be 'Key', 'Type' and 'Desc'";
								}
								goto LAB_1806a965c;
							}
						}
					}
				}
				goto LAB_1806a9656;
			}
		}
		goto LAB_1806a965c;
		while( true ) {
			if (pSVar12 == (System_String_o *)0x0) goto LAB_1806a965c;
			iVar7 = System_String__IndexOf(pSVar12,*ppSVar19,5);
			if (-1 < iVar7) {
				uStack_a0 = 1;
				uStack_a4 = 2;
				goto LAB_1806a8b22;
			}
			uVar20 = (ulonglong)((uint)uVar20 + 1);
			uVar21 = uVar21 + 1;
			ppSVar19 = ppSVar19 + 1;
			if ((longlong)iVar17 <= (longlong)uVar21) break;
	LAB_1806a8ad0:
			if (*(uint *)(lVar10 + 0x18) <= (uint)uVar20) goto LAB_1806a9656;
		}
	LAB_1806a8b12:
		uStack_a0 = 0xffffffff;
		uStack_a4 = 1;
	LAB_1806a8b22:
		if (*(uint *)(iVar8 + 0x18) < 2) goto LAB_1806a9656;
		iVar17 = *(int *)(lVar11 + 0x18);
		pSVar12 = *(System_String_o **)(iVar8 + 0x28);
		if (0 < iVar17) {
			ppSVar19 = (System_String_o **)(lVar11 + 0x20);
			uVar20 = uVar25;
			do {
				if (*(uint *)(lVar11 + 0x18) <= (uint)uVar25) goto LAB_1806a9656;
				if (pSVar12 == (System_String_o *)0x0) goto LAB_1806a965c;
				iVar7 = System_String__IndexOf(pSVar12,*ppSVar19,5);
				if (-1 < iVar7) {
					uStack_88 = 1;
					uStack_a4 = 2;
					break;
				}
				uVar25 = (ulonglong)((uint)uVar25 + 1);
				uVar20 = uVar20 + 1;
				ppSVar19 = ppSVar19 + 1;
			} while ((longlong)uVar20 < (longlong)iVar17);
		}
	LAB_1806a8bc1:
		uVar25 = 0;
		uVar23 = 0;
		if (3 < *(int *)(iVar8 + 0x18)) {
			if (*(uint *)(iVar8 + 0x18) < 3) {
	LAB_1806a9656:
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				pSVar12 = (System_String_o *)(*pcVar4)();
				return pSVar12;
			}
			iVar17 = *(int *)(lVar10 + 0x18);
			pSVar12 = *(System_String_o **)(iVar8 + 0x30);
			if (0 < iVar17) {
				ppSVar19 = (System_String_o **)(lVar10 + 0x20);
				uVar20 = uVar25;
				uVar21 = uVar25;
				do {
					if (*(uint *)(lVar10 + 0x18) <= (uint)uVar20) goto LAB_1806a9656;
					if (pSVar12 == (System_String_o *)0x0) goto LAB_1806a965c;
					iVar7 = System_String__IndexOf(pSVar12,*ppSVar19,5);
					if (-1 < iVar7) {
						uStack_a0 = 2;
						uStack_a4 = 3;
						break;
					}
					uVar20 = (ulonglong)((uint)uVar20 + 1);
					uVar21 = uVar21 + 1;
					ppSVar19 = ppSVar19 + 1;
				} while ((longlong)uVar21 < (longlong)iVar17);
			}
			if (*(uint *)(iVar8 + 0x18) < 3) goto LAB_1806a9656;
			iVar17 = *(int *)(lVar11 + 0x18);
			pSVar12 = *(System_String_o **)(iVar8 + 0x30);
			if (0 < iVar17) {
				ppSVar19 = (System_String_o **)(lVar11 + 0x20);
				uVar20 = uVar25;
				uVar21 = uVar25;
				do {
					if (*(uint *)(lVar11 + 0x18) <= (uint)uVar20) goto LAB_1806a9656;
					if (pSVar12 == (System_String_o *)0x0) goto LAB_1806a965c;
					iVar7 = System_String__IndexOf(pSVar12,*ppSVar19,5);
					if (-1 < iVar7) {
						uStack_a4 = 3;
						uStack_88 = 2;
						break;
					}
					uVar20 = (ulonglong)((uint)uVar20 + 1);
					uVar21 = uVar21 + 1;
					ppSVar19 = ppSVar19 + 1;
				} while ((longlong)uVar21 < (longlong)iVar17);
			}
		}
		uVar16 = *(int *)(iVar8 + 0x18) - uStack_a4;
		uVar20 = (ulonglong)uVar16;
		if ((int)uVar16 < 1) {
			uVar20 = uVar25;
		}
		lVar9 = FUN_1802b4870(int___TypeInfo);
		uStack_58 = (ulonglong)uStack_a4;
		lStack_60 = lVar9;
		if (0 < (int)uVar20) {
			lVar10 = (longlong)(int)uVar20;
			ppSVar19 = (System_String_o **)(iVar8 + (uStack_58 + 4) * 8);
			lStack_80 = lVar10;
			do {
				ppSStack_78 = ppSVar19;
				if (*(uint *)(iVar8 + 0x18) <= uVar23 + uStack_a4) goto LAB_1806a9656;
				bVar5 = System_String__IsNullOrEmpty(*(System_String_o **)(iVar8 + 0x20 + (uStack_a4 + uVar25) * 8));
				if (bVar5) {
					if (lVar9 == 0) goto LAB_1806a965c;
					if (*(uint *)(lVar9 + 0x18) <= uVar23) goto LAB_1806a9656;
					iVar17 = -1;
				}
				else {
					if (*(uint *)(iVar8 + 0x18) <= uVar23 + uStack_a4) goto LAB_1806a9656;
					pSVar12 = *ppSVar19;
					if (pSVar12 == (System_String_o *)0x0) goto LAB_1806a965c;
					bVar5 = System_String__StartsWith(pSVar12,"$",4);
					if (bVar5) {
						pSVar12 = System_String__Substring(pSVar12,1);
					}
					I2_Loc_GoogleLanguages__UnPackCodeFromLanguageName(pSVar12,(System_String_o **)&pIStack_68,&pSStack_70);
					bVar6 = System_String__IsNullOrEmpty(pSStack_70);
					strB = pIStack_68;
					pSVar12 = pSStack_70;
					if (bVar6) {
						if (DAT_183443213 == '\0') {
							FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
							FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
							FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
							DAT_183443213 = '\x01';
						}
						iVar17 = 0;
						pSVar2 = this->mLanguages;
						if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) goto LAB_1806a965c;
						iVar18 = pSVar2->_size;
						if (0 < iVar18) {
							do {
								pSVar2 = this->mLanguages;
								if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) || (iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,iVar17,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__), iVar13 == 0)) goto LAB_1806a965c;
								iVar7 = System_String__Compare(*(System_String_o **)(iVar13 + 0x10),(System_String_o *)strB,5);
								ppSVar19 = ppSStack_78;
								if (iVar7 == 0) goto LAB_1806a8fb8;
								iVar17 = iVar17 + 1;
							} while (iVar17 < iVar18);
						}
						pSVar2 = this->mLanguages;
						iVar17 = -1;
						iVar18 = 0;
						index = 0;
						if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) goto LAB_1806a965c;
						iVar1 = pSVar2->_size;
						if (0 < iVar1) {
							do {
								pSVar2 = this->mLanguages;
								if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) || (iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__), iVar13 == 0)) goto LAB_1806a965c;
								pSVar12 = *(System_String_o **)(iVar13 + 0x10);
								iVar7 = I2_Loc_LanguageSourceData__GetCommonWordInLanguageNames(pSVar12,(System_String_o *)strB);
								if (iVar18 < iVar7) {
									iVar17 = index;
									iVar18 = iVar7;
								}
								index = index + 1;
							} while (index < iVar1);
							lVar10 = lStack_80;
							ppSVar19 = ppSStack_78;
							if (-1 < iVar17) goto LAB_1806a8fb8;
						}
						iVar17 = -1;
						lVar10 = lStack_80;
						ppSVar19 = ppSStack_78;
					}
					else {
						if (DAT_183443216 == '\0') {
							FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
							FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
							DAT_183443216 = '\x01';
						}
						iVar17 = 0;
						pSVar2 = this->mLanguages;
						if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) goto LAB_1806a965c;
						iVar18 = pSVar2->_size;
						if (0 < iVar18) {
							do {
								pSVar2 = this->mLanguages;
								if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) || (iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,iVar17,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__), iVar13 == 0)) goto LAB_1806a965c;
								iVar7 = System_String__Compare(*(System_String_o **)(iVar13 + 0x18),pSVar12,5);
								if (iVar7 == 0) goto LAB_1806a8fb8;
								iVar17 = iVar17 + 1;
							} while (iVar17 < iVar18);
						}
						iVar17 = -1;
					}
	LAB_1806a8fb8:
					if (iVar17 < 0) {
						msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_LanguageData_TypeInfo);
						Mathk__Log__ICF1633(msg);
						if (msg == (Il2CppObject *)0x0) goto LAB_1806a965c;
						msg[1].klass = pIStack_68;
						thunk_FUN_180331db0(msg + 1);
						msg[1].monitor = pSStack_70;
						thunk_FUN_180331db0(&msg[1].monitor);
						*(bool *)&msg[2].klass = bVar5;
						pSVar2 = this->mLanguages;
						if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) goto LAB_1806a965c;
						FUN_180001f30(pSVar2,msg,Method_System_Collections_Generic_List<LanguageData>_Add__);
						pSVar2 = this->mLanguages;
						if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) goto LAB_1806a965c;
						iVar17 = pSVar2->_size + -1;
					}
					if (lStack_60 == 0) goto LAB_1806a965c;
					lVar9 = lStack_60;
					if (*(uint *)(lStack_60 + 0x18) <= uVar23) goto LAB_1806a9656;
				}
				ppSVar19 = ppSVar19 + 1;
				*(int *)(lVar9 + 0x20 + uVar25 * 4) = iVar17;
				uVar23 = uVar23 + 1;
				uVar25 = uVar25 + 1;
				ppSStack_78 = ppSVar19;
			} while ((longlong)uVar25 < lVar10);
		}
		iVar7 = 0;
		pSVar2 = this->mLanguages;
		if (pSVar2 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
			pSVar3 = this->mTerms;
			newSize = pSVar2->_size;
			if (pSVar3 != (System_Collections_Generic_List_TermData__o *)0x0) {
				iVar17 = pSVar3->_size;
				if (0 < iVar17) {
					do {
						pSVar3 = this->mTerms;
						if (((pSVar3 == (System_Collections_Generic_List_TermData__o *)0x0) || (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,iVar7,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TermData>_get_Item__),iVar8 == 0)) || (*(longlong *)(iVar8 + 0x28) == 0)) goto LAB_1806a965c;
						if (*(int *)(*(longlong *)(iVar8 + 0x28) + 0x18) < newSize) {
							System_Array__Resize<StylePropertyAnimationSystem_Values_EmptyData<object>> ((UnityEngine_UIElements_StylePropertyAnimationSystem_Values_EmptyData_object__array **)(iVar8 + 0x28),newSize,(MethodInfo_824000 *)Method_System_Array_Resize<string>__);
							System_Array__Resize<StylePropertyAnimationSystem_Values_EmptyData<object>> ((UnityEngine_UIElements_StylePropertyAnimationSystem_Values_EmptyData_object__array **)(iVar8 + 0x30),newSize,(MethodInfo_824000 *)Method_System_Array_Resize<byte>__);
						}
						iVar7 = iVar7 + 1;
					} while (iVar7 < iVar17);
				}
				iVar17 = CSV->_size;
				if (1 < iVar17) {
					ppSVar19 = (System_String_o **)(longlong)(int)uStack_a0;
					iVar7 = 1;
					lVar9 = (longlong)(int)uStack_88;
					lStack_80 = lVar9;
					ppSStack_78 = ppSVar19;
					do {
						pSVar12 = (System_String_o *)0x0;
						iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)CSV,iVar7,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<string[]>_get_Item__);
						bVar5 = System_String__IsNullOrEmpty(Category);
						if (bVar5) {
							if (iVar8 == 0) goto LAB_1806a965c;
							if (*(int *)(iVar8 + 0x18) == 0) goto LAB_1806a9656;
							pSStack_90 = *(System_String_o **)(iVar8 + 0x20);
						}
						else {
							if (iVar8 == 0) goto LAB_1806a965c;
							if (*(int *)(iVar8 + 0x18) == 0) goto LAB_1806a9656;
							pSStack_90 = System_String__Concat(Category,"/",*(System_String_o **)(iVar8 + 0x20));
						}
						if (pSStack_90 == (System_String_o *)0x0) goto LAB_1806a965c;
						bVar5 = System_String__EndsWith(pSStack_90,"]",4);
						if (bVar5) {
							if (pSStack_90 == (System_String_o *)0x0) goto LAB_1806a965c;
							iVar7 = System_String__LastIndexOf(pSStack_90,0x5b);
							if (0 < iVar7) {
								if (pSStack_90 == (System_String_o *)0x0) goto LAB_1806a965c;
								pSVar12 = System_String__Substring(pSStack_90,iVar7 + 1,(pSStack_90->_stringLength - iVar7) + -2);
								bVar5 = System_String__Equals__ICF2(pSVar12,"touch");
								if (bVar5) {
									pSVar12 = "Touch";
								}
								if (pSStack_90 == (System_String_o *)0x0) goto LAB_1806a965c;
								pSStack_90 = System_String__Remove(pSStack_90,iVar7);
							}
						}
						I2_Loc_LanguageSourceData__ValidateFullTerm(&pSStack_90);
						bVar5 = System_String__IsNullOrEmpty(pSStack_90);
						if (!bVar5) {
							__this_01 = I2_Loc_LanguageSourceData__GetTermData(this,pSStack_90,false);
							if (__this_01 == (I2_Loc_TermData_o *)0x0) {
								__this_01 = (I2_Loc_TermData_o *)thunk_FUN_1802f0450(I2_Loc_TermData_TypeInfo);
								I2_Loc_TermData___ctor(__this_01);
								if (__this_01 == (I2_Loc_TermData_o *)0x0) goto LAB_1806a965c;
								__this_01->Term = pSStack_90;
								thunk_FUN_180331db0(&__this_01->fields);
								pSVar2 = this->mLanguages;
								if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) goto LAB_1806a965c;
								pSVar14 = (System_String_array *)FUN_1802b4870(string___TypeInfo,pSVar2->_size);
								__this_01->Languages = pSVar14;
								thunk_FUN_180331db0(&__this_01->Languages,pSVar14);
								pSVar2 = this->mLanguages;
								if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) goto LAB_1806a965c;
								pSVar15 = (System_Byte_array *)FUN_1802b4870(byte___TypeInfo,pSVar2->_size);
								__this_01->Flags = pSVar15;
								thunk_FUN_180331db0(&__this_01->Flags,pSVar15);
								uVar23 = 0;
								lVar10 = 0x20;
								while( true ) {
									pSVar2 = this->mLanguages;
									if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) goto LAB_1806a965c;
									if (pSVar2->_size <= (int)uVar23) break;
									pSVar14 = __this_01->Languages;
									if (pSVar14 == (System_String_array *)0x0) goto LAB_1806a965c;
									if (*(uint *)&pSVar14->max_length <= uVar23) goto LAB_1806a9656;
									*(undefined8 *)((longlong)pSVar14->m_Items + lVar10 + -0x20) = **(undefined8 **)(_DAT_183458110 + 0xb8);
									thunk_FUN_180331db0(pSVar14->m_Items + (int)uVar23);
									uVar23 = uVar23 + 1;
									lVar10 = lVar10 + 8;
								}
								pSVar3 = this->mTerms;
								if (pSVar3 == (System_Collections_Generic_List_TermData__o *)0x0) goto LAB_1806a965c;
								FUN_180001f30(pSVar3,__this_01,Method_System_Collections_Generic_List<TermData>_Add__);
								__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)this->mDictionary;
								if (__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto LAB_1806a965c;
								System_Collections_Generic_Dictionary<object,_object>__Add(__this_00,(Il2CppObject *)pSStack_90,(Il2CppObject *)__this_01,(MethodInfo_1003100 *)Method_System_Collections_Generic_Dictionary<string,_TermData>_Add__);
							}
							else if (UpdateMode == 3) goto LAB_1806a9573;
							if (0 < (int)uStack_a0) {
								if (*(uint *)(iVar8 + 0x18) <= uStack_a0) goto LAB_1806a9656;
								pSVar22 = *(System_String_o **)(iVar8 + 0x20 + (longlong)ppSVar19 * 8);
								iVar7 = I2_Loc_LanguageSourceData__GetTermType(pSVar22);
								__this_01->TermType = iVar7;
							}
							if (0 < (int)uStack_88) {
								if (*(uint *)(iVar8 + 0x18) <= uStack_88) goto LAB_1806a9656;
								__this_01->Description = *(System_String_o **)(iVar8 + 0x20 + lVar9 * 8);
								thunk_FUN_180331db0(&__this_01->Description);
							}
							uVar23 = 0;
							piVar24 = (int32_t *)(lStack_60 + 0x20);
							ppSVar26 = (System_String_o **)(iVar8 + (uStack_58 + 4) * 8);
							lVar10 = lStack_60;
							if (lStack_60 == 0) goto LAB_1806a965c;
							for (; (ppSVar19 = ppSStack_78, lVar9 = lStack_80, (int)uVar23 < *(int *)(lVar10 + 0x18) && ((int)uVar23 < (int)(*(int *)(iVar8 + 0x18) - uStack_a4)));
									uVar23 = uVar23 + 1) {
								if (*(uint *)(iVar8 + 0x18) <= uVar23 + uStack_a4) goto LAB_1806a9656;
								bVar5 = System_String__IsNullOrEmpty(*ppSVar26);
								if (!bVar5) {
									if (*(uint *)(lVar10 + 0x18) <= uVar23) goto LAB_1806a9656;
									iVar7 = *piVar24;
									if (-1 < iVar7) {
										if (*(uint *)(iVar8 + 0x18) <= uStack_a4 + uVar23) goto LAB_1806a9656;
										pSVar22 = *ppSVar26;
										bVar5 = System_String__Equals__ICF2(pSVar22,"-");
										if (bVar5) {
											pSVar22 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
										}
										else {
											bVar5 = System_String__Equals__ICF2(pSVar22,"");
											if (bVar5) {
												pSVar22 = (System_String_o *)0x0;
											}
										}
										I2_Loc_TermData__SetTranslation(__this_01,iVar7,pSVar22,pSVar12);
										lVar10 = lStack_60;
									}
								}
								ppSVar26 = ppSVar26 + 1;
								piVar24 = piVar24 + 1;
							}
						}
	LAB_1806a9573:
						iVar7 = iStack_84 + 1;
						iStack_84 = iVar7;
					} while (iVar7 < iVar17);
				}
				iVar17 = 0;
				bVar5 = UnityEngine_Application__get_isPlaying();
				if (!bVar5) {
	LAB_1806a9640:
					return **(System_String_o ***)(_DAT_183458110 + 0xb8);
				}
				if (DAT_183443226 == '\0') {
					FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
					FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
					DAT_183443226 = '\x01';
				}
				pSVar2 = this->mLanguages;
				while (pSVar2 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
					if (pSVar2->_size <= iVar17) {
						bVar5 = false;
	LAB_1806a962f:
						I2_Loc_LanguageSourceData__SaveLanguages(this,bVar5,2);
						goto LAB_1806a9640;
					}
					pSVar2 = this->mLanguages;
					if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) || (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,iVar17,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar8 == 0)) break;
					if ((*(byte *)(iVar8 + 0x20) & 4) != 0) {
						bVar5 = true;
						goto LAB_1806a962f;
					}
					iVar17 = iVar17 + 1;
					pSVar2 = this->mLanguages;
				}
			}
		}
	LAB_1806a965c:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pSVar12 = (System_String_o *)(*pcVar4)();
		return pSVar12;
	}

	// RVA: 0x6A50C0 Offset: 0x6A44C0 VA: 0x1806A50C0
	private bool ArrayContains(string MainText, string[] texts)
	{
		// Ghidra: bool I2_Loc_LanguageSourceData__ArrayContains(I2_Loc_LanguageSourceData_o *this, System_String_o *MainText, System_String_array *texts, MethodInfo *method)
		int iVar1;
		code *pcVar2;
		undefined uVar3;
		int32_t iVar4;
		uint uVar5;
		System_String_o **ppSVar6;
		longlong lVar7;

		uVar5 = 0;
		if (texts != (System_String_array *)0x0) {
			iVar1 = *(int *)&texts->max_length;
			if (0 < iVar1) {
				ppSVar6 = texts->m_Items;
				lVar7 = 0;
				do {
					if (*(uint *)&texts->max_length <= uVar5) {
						FUN_1802b5700();
						pcVar2 = (code *)swi(3);
						uVar3 = (*pcVar2)();
						return (bool)uVar3;
					}
					if (MainText == (System_String_o *)0x0) goto LAB_1806a5145;
					iVar4 = System_String__IndexOf(MainText,*ppSVar6,5);
					if (-1 < iVar4) {
						return true;
					}
					uVar5 = uVar5 + 1;
					lVar7 = lVar7 + 1;
					ppSVar6 = ppSVar6 + 1;
				} while (lVar7 < iVar1);
			}
			return false;
		}
	LAB_1806a5145:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar3 = (*pcVar2)();
		return (bool)uVar3;
	}

	// RVA: 0x6A8100 Offset: 0x6A7500 VA: 0x1806A8100
	public static eTermType GetTermType(string type)
	{
		// Ghidra: int32_t I2_Loc_LanguageSourceData__GetTermType(System_String_o *type, MethodInfo *method)
		bool bVar1;
		System_String_o *a;
		int iVar2;
		System_Enum_o SStack_28;
		int iStack_18;

		if (DAT_183443207 == '\0') {
			FUN_1802b54c0(&I2_Loc_eTermType_TypeInfo);
			DAT_183443207 = '\x01';
		}
		iVar2 = 0;
		do {
			SStack_28.klass = (System_Enum_c *)I2_Loc_eTermType_TypeInfo;
			SStack_28.monitor = (void *)0xffffffffffffffff;
			iStack_18 = iVar2;
			a = System_Enum__ToString(&SStack_28);
			bVar1 = System_String__Equals(a,type,5);
			if (bVar1) {
				return iVar2;
			}
			iVar2 = iVar2 + 1;
		} while (iVar2 < 0xb);
		return 0;
	}

	// RVA: 0x6AA310 Offset: 0x6A9710 VA: 0x1806AA310
	private void Import_Language_from_Cache(int langIndex, string langData, bool useFallback, bool onlyCurrentSpecialization)
	{
		// Ghidra: void I2_Loc_LanguageSourceData__Import_Language_from_Cache(I2_Loc_LanguageSourceData_o *this, int32_t langIndex, System_String_o *langData, bool useFallback, bool onlyCurrentSpecialization, MethodInfo *method)
		System_String_array *pSVar1;
		code *pcVar2;
		bool bVar3;
		int iVar4;
		int32_t iVar5;
		System_String_o *pSVar6;
		I2_Loc_TermData_o *pIVar7;
		int iVar8;

		if (DAT_183443208 == '\0') {
			FUN_1802b54c0(&I2_Loc_SpecializationManager_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12422/*"[i2fb]"*/);
			FUN_1802b54c0(&StringLiteral_17220/*"="*/);
			FUN_1802b54c0(&StringLiteral_12457/*"[i2t]"*/);
			DAT_183443208 = '\x01';
		}
		iVar8 = 0;
		if (langData != (System_String_o *)0x0) {
			do {
				if (langData->_stringLength <= iVar8) {
					return;
				}
				iVar4 = System_String__IndexOf(langData,"[i2t]",iVar8,4);
				if (iVar4 < 0) {
					iVar4 = langData->_stringLength;
				}
				iVar5 = System_String__IndexOf(langData,"=",iVar8,4);
				if (iVar4 <= iVar5) {
					return;
				}
				pSVar6 = System_String__Substring(langData,iVar8,iVar5 - iVar8);
				iVar8 = iVar5 + 1;
				pIVar7 = I2_Loc_LanguageSourceData__GetTermData(this,pSVar6,false);
				if (pIVar7 != (I2_Loc_TermData_o *)0x0) {
					pSVar6 = (System_String_o *)0x0;
					if (iVar8 != iVar4) {
						pSVar6 = System_String__Substring(langData,iVar8,iVar4 - iVar8);
						if (pSVar6 == (System_String_o *)0x0) break;
						bVar3 = System_String__StartsWith(pSVar6,"[i2fb]",4);
						if (bVar3) {
							if (useFallback) {
								pSVar6 = System_String__Substring(pSVar6,6);
							}
							else {
								pSVar6 = (System_String_o *)0x0;
							}
						}
						if ((onlyCurrentSpecialization) && (pSVar6 != (System_String_o *)0x0)) {
							pSVar6 = I2_Loc_SpecializationManager__GetSpecializedText(pSVar6,(System_String_o *)0x0);
						}
					}
					pSVar1 = pIVar7->Languages;
					if (pSVar1 == (System_String_array *)0x0) break;
					if (*(uint *)&pSVar1->max_length <= (uint)langIndex) {
						FUN_1802b5700();
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
					pSVar1->m_Items[langIndex] = pSVar6;
					thunk_FUN_180331db0(pSVar1->m_Items + langIndex,pSVar6);
				}
				iVar8 = iVar4 + 5;
			} while( true );
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6A6B70 Offset: 0x6A5F70 VA: 0x1806A6B70
	public static void FreeUnusedLanguages()
	{
		// Ghidra: void I2_Loc_LanguageSourceData__FreeUnusedLanguages(MethodInfo *method)
		System_Collections_Generic_List_LanguageSourceData__o *this;
		System_Collections_Generic_List_TermData__o *__this_00;
		longlong lVar1;
		code *pcVar2;
		int32_t iVar3;
		I2_Loc_LanguageSourceData_o *__this_01;
		int64_t iVar4;
		int index;
		uint uVar5;
		ulonglong uVar6;
		longlong lVar7;
		ulonglong uVar8;
		ulonglong uVar9;

		if (DAT_183443209 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_183443209 = '\x01';
		}
		this = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
		if (this != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
			__this_01 = (I2_Loc_LanguageSourceData_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
			if (DAT_18344325c == '\0') {
				FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
				DAT_18344325c = '\x01';
			}
			I2_Loc_LocalizationManager__InitializeIfNeeded();
			if (__this_01 != (I2_Loc_LanguageSourceData_o *)0x0) {
				uVar9 = 0;
				iVar3 = I2_Loc_LanguageSourceData__GetLanguageIndex(__this_01,I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentLanguage,true,true);
				uVar6 = uVar9;
				while (__this_00 = __this_01->mTerms,__this_00 != (System_Collections_Generic_List_TermData__o *)0x0) {
					index = (int)uVar6;
					if (__this_00->_size <= index) {
						return;
					}
					iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TermData>_get_Item__);
					lVar7 = 0x20;
					uVar6 = uVar9;
					uVar8 = uVar9;
					if (iVar4 == 0) break;
					while( true ) {
						lVar1 = *(longlong *)(iVar4 + 0x28);
						if (lVar1 == 0) goto LAB_1806a6d44;
						uVar5 = (uint)uVar6;
						if (*(int *)(lVar1 + 0x18) <= (int)uVar5) break;
						if (uVar8 != (longlong)iVar3) {
							if (*(uint *)(lVar1 + 0x18) <= uVar5) {
								FUN_1802b5700();
								pcVar2 = (code *)swi(3);
								(*pcVar2)();
								return;
							}
							*(undefined8 *)(lVar7 + lVar1) = 0;
							thunk_FUN_180331db0(lVar1 + (longlong)(int)uVar5 * 8 + 0x20,0);
						}
						uVar6 = (ulonglong)(uVar5 + 1);
						uVar8 = uVar8 + 1;
						lVar7 = lVar7 + 8;
					}
					uVar6 = (ulonglong)(index + 1);
				}
			}
		}
	LAB_1806a6d44:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6A9870 Offset: 0x6A8C70 VA: 0x1806A9870
	public void Import_Google_FromCache()
	{
		// Ghidra: void I2_Loc_LanguageSourceData__Import_Google_FromCache(I2_Loc_LanguageSourceData_o *this, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		System_String_o *pSVar3;
		System_String_o *pSVar4;
		System_String_o *pSVar5;

		if (DAT_18344320a == '\0') {
			FUN_1802b54c0(&I2_Loc_StringObfucator_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12621/*".loc"*/);
			FUN_1802b54c0(&StringLiteral_12415/*"[i2e]"*/);
			FUN_1802b54c0(&StringLiteral_5252/*"I2Source_"*/);
			FUN_1802b54c0();
			DAT_18344320a = '\x01';
		}
		if ((this->GoogleUpdateFrequency != 1) && (bVar2 = I2_Loc_I2Utils__IsPlaying(), bVar2)) {
			pSVar3 = I2_Loc_LanguageSourceData__GetSourcePlayerPrefName(this);
			pSVar4 = System_String__Concat("I2Source_",pSVar3,".loc");
			pSVar4 = I2_Loc_PersistentStorage__LoadFile(1,pSVar4,false);
			bVar2 = System_String__IsNullOrEmpty(pSVar4);
			if (!bVar2) {
				if (pSVar4 == (System_String_o *)0x0) {
	LAB_1806a9aa7:
					FUN_1802b5710();
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				bVar2 = System_String__StartsWith(pSVar4,"[i2e]",4);
				if (bVar2) {
					pSVar4 = System_String__Substring(pSVar4,5,pSVar4->_stringLength + -5);
					pSVar4 = I2_Loc_StringObfucator__Decode(pSVar4);
				}
				pSVar5 = System_String__Concat("I2SourceVersion_",pSVar3);
				bVar2 = I2_Loc_PersistentStorage__HasSetting(pSVar5);
				if (bVar2) {
					pSVar5 = System_String__Concat("I2SourceVersion_",pSVar3);
					pSVar5 = I2_Loc_PersistentStorage__GetSetting_String(pSVar5,this->Google_LastUpdatedVersion);
					bVar2 = I2_Loc_LanguageSourceData__IsNewerVersion(this,this->Google_LastUpdatedVersion,pSVar5);
					if (bVar2) {
						if (pSVar5 != (System_String_o *)0x0) {
							if (0x13 < pSVar5->_stringLength) {
								pSVar5 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
							}
							this->Google_LastUpdatedVersion = pSVar5;
							thunk_FUN_180331db0(&this->Google_LastUpdatedVersion,pSVar5);
							I2_Loc_LanguageSourceData__Import_Google_Result(this,pSVar4,1,false);
							return;
						}
						goto LAB_1806a9aa7;
					}
				}
				pSVar4 = System_String__Concat("I2Source_",pSVar3,".loc");
				I2_Loc_PersistentStorage__DeleteFile(1,pSVar4,false);
				pSVar3 = System_String__Concat("I2SourceVersion_",pSVar3);
				I2_Loc_PersistentStorage__DeleteSetting(pSVar3);
			}
		}
		return;
	}

	// RVA: 0x6AA8B0 Offset: 0x6A9CB0 VA: 0x1806AA8B0
	private bool IsNewerVersion(string currentVersion, string newVersion)
	{
		// Ghidra: bool I2_Loc_LanguageSourceData__IsNewerVersion(I2_Loc_LanguageSourceData_o *this, System_String_o *currentVersion, System_String_o *newVersion, MethodInfo *method)
		bool bVar1;
		longlong alStackX_18 [2];
		longlong alStack_18 [2];

		alStackX_18[0] = 0;
		alStack_18[0] = 0;
		bVar1 = System_String__IsNullOrEmpty(newVersion);
		if (bVar1) {
			return false;
		}
		bVar1 = System_String__IsNullOrEmpty(currentVersion);
		if (!bVar1) {
			bVar1 = System_Int64__TryParse(newVersion,alStack_18);
			if (bVar1) {
				bVar1 = System_Int64__TryParse(currentVersion,alStackX_18);
				if (bVar1) {
					return alStackX_18[0] < alStack_18[0];
				}
			}
		}
		return true;
	}

	// RVA: 0x6AA000 Offset: 0x6A9400 VA: 0x1806AA000
	public void Import_Google(bool ForceUpdate, bool justCheck)
	{
		// Ghidra: void I2_Loc_LanguageSourceData__Import_Google(I2_Loc_LanguageSourceData_o *this, bool ForceUpdate, bool justCheck, MethodInfo *method)
		int iVar1;
		bool bVar2;
		System_String_o *pSVar3;
		System_String_o *pSVar4;
		System_DateTime_o d1;
		Il2CppObject *msg;
		double dVar5;
		System_DateTime_Fields SStack_58;
		System_TimeSpan_Fields SStack_50;
		System_String_o *pSStack_48;
		System_DateTime_Fields SStack_38;

		if (DAT_18344320b == '\0') {
			FUN_1802b54c0(&System_DateTime_TypeInfo);
			FUN_1802b54c0(&System_TimeSpan_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12675/*"LastGoogleUpdate_"*/);
			FUN_1802b54c0();
			DAT_18344320b = '\x01';
		}
		SStack_58._dateData = 0;
		SStack_50._ticks = 0;
		if ((!ForceUpdate) && (this->GoogleUpdateFrequency == 1)) {
			return;
		}
		bVar2 = I2_Loc_I2Utils__IsPlaying();
		if (!bVar2) {
			return;
		}
		iVar1 = this->GoogleUpdateFrequency;
		pSVar3 = I2_Loc_LanguageSourceData__GetSourcePlayerPrefName(this);
		pSStack_48 = pSVar3;
		if ((!ForceUpdate) && (iVar1 != 0)) {
			pSVar4 = System_String__Concat("LastGoogleUpdate_",pSVar3);
			pSVar4 = I2_Loc_PersistentStorage__GetSetting_String(pSVar4,"");
			bVar2 = System_DateTime__TryParse(pSVar4,(System_DateTime_o *)&SStack_58);
			if (bVar2) {
				d1 = System_DateTime__get_Now();
				SStack_50._ticks = (int64_t)System_DateTime__op_Subtraction(d1,(System_DateTime_o)SStack_58._dateData);
				dVar5 = System_TimeSpan__get_TotalDays((System_TimeSpan_o)&SStack_50);
				if (iVar1 == 2) {
					if (dVar5 < 1.0) {
						return;
					}
				}
				else if (iVar1 == 3) {
					if (dVar5 < 8.0) {
						return;
					}
				}
				else if (iVar1 == 4) {
					if (dVar5 < 31.0) {
						return;
					}
				}
				else {
					if (iVar1 == 5) {
						return;
					}
					if ((iVar1 == 6) && (dVar5 < 2.0)) {
						return;
					}
				}
			}
		}
		pSVar3 = System_String__Concat("LastGoogleUpdate_",pSVar3);
		SStack_38._dateData = (uint64_t)System_DateTime__get_Now();
		pSVar4 = System_DateTime__ToString((System_DateTime_o)&SStack_38);
		I2_Loc_PersistentStorage__SetSetting_String(pSVar3,pSVar4);
		if (DAT_18344320d == '\0') {
			FUN_1802b54c0(&I2_Loc_LanguageSourceData_<Import_Google_Coroutine>d__65_TypeInfo);
			DAT_18344320d = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_LanguageSourceData_<Import_Google_Coroutine>d__65_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2);
		*(bool *)&msg[2].monitor = ForceUpdate;
		*(bool *)((longlong)&msg[2].monitor + 1) = justCheck;
		I2_Loc_CoroutineManager__Start((System_Collections_IEnumerator_o *)msg);
		return;
	}

	// RVA: 0x6A7C20 Offset: 0x6A7020 VA: 0x1806A7C20
	private string GetSourcePlayerPrefName()
	{
		// Ghidra: System_String_o * I2_Loc_LanguageSourceData__GetSourcePlayerPrefName(I2_Loc_LanguageSourceData_o *this, MethodInfo *method)
		byte bVar1;
		UnityEngine_Object_o *pUVar2;
		System_String_array *array;
		Il2CppClass **ppIVar3;
		code *pcVar4;
		bool bVar5;
		int32_t iVar6;
		System_String_o *pSVar7;
		System_String_o *pSVar8;
		UnityEngine_Object_o *pUVar9;
		UnityEngine_SceneManagement_Scene_o aUStackX_8 [2];

		if (DAT_18344320c == '\0') {
			FUN_1802b54c0(&Method_System_Array_IndexOf<string>__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UnityEngine_SceneManagement_SceneManager_TypeInfo);
			FUN_1802b54c0(&StringLiteral_13374/*"_"*/);
			DAT_18344320c = '\x01';
		}
		if (this->owner == (I2_Loc_ILanguageSource_o *)0x0) {
			return (System_String_o *)0x0;
		}
		pUVar2 = (UnityEngine_Object_o *)this->owner;
		bVar1 = (UnityEngine_Object_TypeInfo->_2).naturalAligment;
		if ((bVar1 <= (((I2_Loc_ILanguageSource_c *)pUVar2->klass)->_2).naturalAligment) && ((((I2_Loc_ILanguageSource_c *)pUVar2->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] == (Il2CppClass *)UnityEngine_Object_TypeInfo)) {
			pUVar9 = (UnityEngine_Object_o *)0x0;
			if ((((I2_Loc_ILanguageSource_c *)pUVar2->klass)->_2).typeHierarchy[(ulonglong)(UnityEngine_Object_TypeInfo->_2).naturalAligment - 1] == (Il2CppClass *)UnityEngine_Object_TypeInfo) {
				pUVar9 = pUVar2;
			}
			pSVar7 = UnityEngine_Object__get_name(pUVar9);
			bVar5 = System_String__IsNullOrEmpty(this->Google_SpreadsheetKey);
			if (!bVar5) {
				pSVar7 = System_String__Concat(pSVar7,this->Google_SpreadsheetKey);
			}
			pUVar2 = (UnityEngine_Object_o *)this->owner;
			array = I2_Loc_LocalizationManager_TypeInfo->static_fields->GlobalSources;
			if (pUVar2 != (UnityEngine_Object_o *)0x0) {
				bVar1 = (UnityEngine_Object_TypeInfo->_2).naturalAligment;
				if ((bVar1 <= (((I2_Loc_ILanguageSource_c *)pUVar2->klass)->_2).naturalAligment) && (ppIVar3 = (((I2_Loc_ILanguageSource_c *)pUVar2->klass)->_2).typeHierarchy,ppIVar3[(ulonglong)bVar1 - 1] == (Il2CppClass *)UnityEngine_Object_TypeInfo)) {
					pUVar9 = (UnityEngine_Object_o *)0x0;
					if (ppIVar3[(ulonglong)(UnityEngine_Object_TypeInfo->_2).naturalAligment - 1] == (Il2CppClass *)UnityEngine_Object_TypeInfo) {
						pUVar9 = pUVar2;
					}
					pSVar8 = UnityEngine_Object__get_name(pUVar9);
					iVar6 = System_Array__IndexOf<object> ((System_Object_array *)array,(Il2CppObject *)pSVar8,(MethodInfo_983650 *)Method_System_Array_IndexOf<string>__);
					if (iVar6 < 0) {
						aUStackX_8[0] = UnityEngine_SceneManagement_SceneManager__GetActiveScene();
						pSVar8 = UnityEngine_SceneManagement_Scene__get_name((UnityEngine_SceneManagement_Scene_Fields)(int32_t)&aUStackX_8[0].fields);
						pSVar7 = System_String__Concat(pSVar8,"_",pSVar7);
					}
					return pSVar7;
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pSVar7 = (System_String_o *)(*pcVar4)();
		return pSVar7;
	}

	[IteratorStateMachine(typeof(LanguageSourceData.<Import_Google_Coroutine>d__65))]
	// RVA: 0x6A9670 Offset: 0x6A8A70 VA: 0x1806A9670
	private IEnumerator Import_Google_Coroutine(bool forceUpdate, bool JustCheck)
	{
		// Ghidra: System_Collections_IEnumerator_o * I2_Loc_LanguageSourceData__Import_Google_Coroutine(I2_Loc_LanguageSourceData_o *this, bool forceUpdate, bool JustCheck, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344320d == '\0') {
			FUN_1802b54c0(&I2_Loc_LanguageSourceData_<Import_Google_Coroutine>d__65_TypeInfo);
			DAT_18344320d = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_LanguageSourceData_<Import_Google_Coroutine>d__65_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2,this);
		*(bool *)&msg[2].monitor = forceUpdate;
		*(bool *)((longlong)&msg[2].monitor + 1) = JustCheck;
		return (System_Collections_IEnumerator_o *)msg;
	}

	// RVA: 0x6A4ED0 Offset: 0x6A42D0 VA: 0x1806A4ED0
	private void ApplyDownloadedDataOnSceneLoaded(Scene scene, LoadSceneMode mode)
	{
		// Ghidra: void I2_Loc_LanguageSourceData__ApplyDownloadedDataOnSceneLoaded(I2_Loc_LanguageSourceData_o *this, UnityEngine_SceneManagement_Scene_o scene, int32_t mode, MethodInfo *method)
		UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *value;
		undefined4 in_register_00000014;
		undefined4 in_register_00000084;

		if (DAT_18344320e == '\0') {
			FUN_1802b54c0(&Method_I2_Loc_LanguageSourceData_ApplyDownloadedDataOnSceneLoaded__,CONCAT44(in_register_00000014,scene.m_Handle),CONCAT44(in_register_00000084,mode));
			FUN_1802b54c0(&UnityEngine_SceneManagement_SceneManager_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Events_UnityAction<Scene,_LoadSceneMode>_TypeInfo);
			DAT_18344320e = '\x01';
		}
		value = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)thunk_FUN_1802f0450(UnityEngine_Events_UnityAction<Scene,_LoadSceneMode>_TypeInfo);
		UnityEngine_Events_UnityAction<Scene,_Int32Enum>___ctor();
		UnityEngine_SceneManagement_SceneManager__remove_sceneLoaded(value);
		I2_Loc_LanguageSourceData__ApplyDownloadedDataFromGoogle(this);
		return;
	}

	// RVA: 0x6A4D60 Offset: 0x6A4160 VA: 0x1806A4D60
	public void ApplyDownloadedDataFromGoogle()
	{
		// Ghidra: void I2_Loc_LanguageSourceData__ApplyDownloadedDataFromGoogle(I2_Loc_LanguageSourceData_o *this, MethodInfo *method)
		I2_Loc_LanguageSource_fnOnSourceUpdated_o *pIVar1;
		bool bVar2;
		System_String_o *value;

		if (DAT_18344320f == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15291/*"Done Google Sync: source was up-to-date"*/);
			FUN_1802b54c0(&StringLiteral_15284/*"Done Google Sync"*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_18344320f = '\x01';
		}
		bVar2 = System_String__IsNullOrEmpty(this->mDelayedGoogleData);
		if (!bVar2) {
			value = I2_Loc_LanguageSourceData__Import_Google_Result(this,this->mDelayedGoogleData,1,true);
			bVar2 = System_String__IsNullOrEmpty(value);
			pIVar1 = this->Event_OnSourceUpdateFromGoogle;
			if (!bVar2) {
				if (pIVar1 != (I2_Loc_LanguageSource_fnOnSourceUpdated_o *)0x0) {
					(*(code *)pIVar1->super.super.invoke_impl)(pIVar1->super.super.method_code,this,0,"",pIVar1->super.super.method);
				}
				UnityEngine_Debug__Log((Il2CppObject *)"Done Google Sync: source was up-to-date");
				return;
			}
			if (pIVar1 != (I2_Loc_LanguageSource_fnOnSourceUpdated_o *)0x0) {
				(*(code *)pIVar1->super.super.invoke_impl)(pIVar1->super.super.method_code,this,1,"",pIVar1->super.super.method);
			}
			I2_Loc_LocalizationManager__LocalizeAll(true);
			UnityEngine_Debug__Log((Il2CppObject *)"Done Google Sync");
			return;
		}
		return;
	}

	// RVA: 0x6A9700 Offset: 0x6A8B00 VA: 0x1806A9700
	public UnityWebRequest Import_Google_CreateWWWcall(bool ForceUpdate, bool justCheck)
	{
		// Ghidra: UnityEngine_Networking_UnityWebRequest_o * I2_Loc_LanguageSourceData__Import_Google_CreateWWWcall(I2_Loc_LanguageSourceData_o *this, bool ForceUpdate, bool justCheck, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		System_String_o *pSVar3;
		System_String_o *arg0;
		UnityEngine_Networking_UnityWebRequest_o *pUVar4;

		if (DAT_183443210 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&StringLiteral_18195/*"{0}?key={1}&action=GetLanguageSource&version={2}"*/);
			FUN_1802b54c0(&StringLiteral_5245/*"I2SourceVersion_"*/);
			FUN_1802b54c0(&StringLiteral_12971/*"0"*/);
			DAT_183443210 = '\x01';
		}
		bVar2 = I2_Loc_LanguageSourceData__HasGoogleSpreadsheet(this);
		if (bVar2) {
			pSVar3 = I2_Loc_LanguageSourceData__GetSourcePlayerPrefName(this);
			pSVar3 = System_String__Concat("I2SourceVersion_",pSVar3);
			pSVar3 = I2_Loc_PersistentStorage__GetSetting_String(pSVar3,this->Google_LastUpdatedVersion);
			if (pSVar3 != (System_String_o *)0x0) {
				if (0x13 < pSVar3->_stringLength) {
					pSVar3 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
				}
				bVar2 = I2_Loc_LanguageSourceData__IsNewerVersion(this,pSVar3,this->Google_LastUpdatedVersion);
				if (bVar2) {
					this->Google_LastUpdatedVersion = pSVar3;
					thunk_FUN_180331db0(&this->Google_LastUpdatedVersion);
				}
				arg0 = I2_Loc_LocalizationManager__GetWebServiceURL(this);
				pSVar3 = "0";
				if (!ForceUpdate) {
					pSVar3 = this->Google_LastUpdatedVersion;
				}
				pSVar3 = System_String__Format("{0}?key={1}&action=GetLanguageSource&version={2}",(Il2CppObject *)arg0,(Il2CppObject *)this->Google_SpreadsheetKey,(Il2CppObject *)pSVar3);
				pUVar4 = UnityEngine_Networking_UnityWebRequest__Get(pSVar3);
				I2_Loc_I2Utils__SendWebRequest(pUVar4);
				return pUVar4;
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			pUVar4 = (UnityEngine_Networking_UnityWebRequest_o *)(*pcVar1)();
			return pUVar4;
		}
		return (UnityEngine_Networking_UnityWebRequest_o *)0x0;
	}

	// RVA: 0x6A84D0 Offset: 0x6A78D0 VA: 0x1806A84D0
	public bool HasGoogleSpreadsheet()
	{
		// Ghidra: bool I2_Loc_LanguageSourceData__HasGoogleSpreadsheet(I2_Loc_LanguageSourceData_o *this, MethodInfo *method)
		bool bVar1;
		System_String_o *value;

		if (DAT_183443211 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_183443211 = '\x01';
		}
		bVar1 = System_String__IsNullOrEmpty(this->Google_WebServiceURL);
		if (!bVar1) {
			bVar1 = System_String__IsNullOrEmpty(this->Google_SpreadsheetKey);
			if (!bVar1) {
				value = I2_Loc_LocalizationManager__GetWebServiceURL(this);
				bVar1 = System_String__IsNullOrEmpty(value);
				return !bVar1;
			}
		}
		return false;
	}

	// RVA: 0x6A9AB0 Offset: 0x6A8EB0 VA: 0x1806A9AB0
	public string Import_Google_Result(string JsonString, eSpreadsheetUpdateMode UpdateMode, bool saveInPlayerPrefs = False)
	{
		// Ghidra: System_String_o * I2_Loc_LanguageSourceData__Import_Google_Result(I2_Loc_LanguageSourceData_o *this, System_String_o *JsonString, int32_t UpdateMode, bool saveInPlayerPrefs, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		int32_t iVar4;
		System_String_o *pSVar5;
		System_String_o *pSVar6;
		System_String_o *fileName;
		System_String_o *pSVar7;
		System_Collections_Generic_List_string____o *CSV;
		System_String_o *pSVar8;
		int iVar9;
		int startIndex;

		if (DAT_183443212 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&I2_Loc_StringObfucator_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11240/*"[/i2csv]"*/);
			FUN_1802b54c0(&StringLiteral_12621/*".loc"*/);
			FUN_1802b54c0(&StringLiteral_8261/*"Invalid Response from Google, Most likely the WebService needs to be updated"*/);
			FUN_1802b54c0(&StringLiteral_11233/*"[/i2category]"*/);
			FUN_1802b54c0(&StringLiteral_7370/*"script_version="*/);
			FUN_1802b54c0(&StringLiteral_12408/*"[i2category]"*/);
			FUN_1802b54c0(&StringLiteral_12556/*"LanguageSource is up-to-date"*/);
			FUN_1802b54c0(&StringLiteral_16990/*"The current Google WebService is not supported.\nPlease, delete the WebService from the Google Drive and Install the latest version."*/);
			FUN_1802b54c0(&StringLiteral_10719/*","*/);
			FUN_1802b54c0(&StringLiteral_12415/*"[i2e]"*/);
			FUN_1802b54c0(&StringLiteral_14940/*"version="*/);
			FUN_1802b54c0(&StringLiteral_5252/*"I2Source_"*/);
			FUN_1802b54c0(&StringLiteral_5245/*"I2SourceVersion_"*/);
			FUN_1802b54c0(&StringLiteral_6584/*"\"\""*/);
			DAT_183443212 = '\x01';
		}
		pSVar8 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
		bVar2 = System_String__IsNullOrEmpty(JsonString);
		if ((bVar2) || (bVar2 = System_String__Equals__ICF2(JsonString,"\"\""), bVar2)) {
			return pSVar8;
		}
		if (JsonString != (System_String_o *)0x0) {
			iVar3 = System_String__IndexOf(JsonString,"version=",4);
			iVar4 = System_String__IndexOf(JsonString,"script_version=",4);
			if (iVar3 < 0) {
				return "Invalid Response from Google, Most likely the WebService needs to be updated";
			}
			if (iVar4 < 0) {
				return "Invalid Response from Google, Most likely the WebService needs to be updated";
			}
			if ("version=" != (System_String_o *)0x0) {
				iVar9 = iVar3 + ("version="->fields)._stringLength;
				if ("script_version=" != (System_String_o *)0x0) {
					startIndex = ("script_version="->fields)._stringLength + iVar4;
					iVar3 = System_String__IndexOf(JsonString,",",iVar9,4);
					pSVar5 = System_String__Substring(JsonString,iVar9,iVar3 - iVar9);
					iVar3 = System_String__IndexOf(JsonString,",",startIndex,4);
					pSVar6 = System_String__Substring(JsonString,startIndex,iVar3 - startIndex);
					iVar3 = System_Int32__Parse(pSVar6);
					if (pSVar5 != (System_String_o *)0x0) {
						if (0x13 < pSVar5->_stringLength) {
							pSVar5 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
						}
						if (iVar3 != 5) {
							return "The current Google WebService is not supported.\nPlease, delete the WebService from the Google Drive and Install the latest version.";
						}
						if (saveInPlayerPrefs) {
							bVar2 = I2_Loc_LanguageSourceData__IsNewerVersion(this,this->Google_LastUpdatedVersion,pSVar5);
							if (!bVar2) {
								return "LanguageSource is up-to-date";
							}
							pSVar6 = I2_Loc_LanguageSourceData__GetSourcePlayerPrefName(this);
							fileName = System_String__Concat("I2Source_",pSVar6,".loc");
							pSVar7 = I2_Loc_StringObfucator__Encode(JsonString);
							pSVar7 = System_String__Concat("[i2e]",pSVar7);
							I2_Loc_PersistentStorage__SaveFile(1,fileName,pSVar7,true);
							pSVar6 = System_String__Concat("I2SourceVersion_",pSVar6);
							I2_Loc_PersistentStorage__SetSetting_String(pSVar6,pSVar5);
							I2_Loc_PersistentStorage__ForceSaveSettings();
						}
						this->Google_LastUpdatedVersion = pSVar5;
						thunk_FUN_180331db0(&this->Google_LastUpdatedVersion);
						if (UpdateMode == 1) {
							I2_Loc_LanguageSourceData__ClearAllData(this);
						}
						iVar3 = System_String__IndexOf(JsonString,"[i2category]",4);
						while( true ) {
							if (iVar3 < 1) {
								this->GoogleLiveSyncIsUptoDate = true;
								bVar2 = I2_Loc_I2Utils__IsPlaying();
								if (bVar2) {
									I2_Loc_LanguageSourceData__SaveLanguages(this,true,2);
								}
								System_String__IsNullOrEmpty(pSVar8);
								return pSVar8;
							}
							if ("[i2category]" == (System_String_o *)0x0) break;
							iVar9 = iVar3 + ("[i2category]"->fields)._stringLength;
							iVar3 = System_String__IndexOf(JsonString,"[/i2category]",iVar9,4);
							pSVar5 = System_String__Substring(JsonString,iVar9,iVar3 - iVar9);
							if ("[/i2category]" == (System_String_o *)0x0) {
								FUN_1802b5710();
								break;
							}
							iVar9 = ("[/i2category]"->fields)._stringLength + iVar3;
							iVar3 = System_String__IndexOf(JsonString,"[/i2csv]",iVar9,4);
							pSVar6 = System_String__Substring(JsonString,iVar9,iVar3 - iVar9);
							iVar3 = System_String__IndexOf(JsonString,"[i2category]",iVar3,4);
							CSV = I2_Loc_LocalizationReader__ReadI2CSV(pSVar6);
							I2_Loc_LanguageSourceData__Import_CSV(this,pSVar5,CSV,UpdateMode);
							if (UpdateMode == 1) {
								UpdateMode = 2;
							}
						}
						FUN_1802b5710();
					}
					FUN_1802b5710();
				}
				FUN_1802b5710();
			}
			FUN_1802b5710();
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar8 = (System_String_o *)(*pcVar1)();
		return pSVar8;
	}

	// RVA: 0x6A7560 Offset: 0x6A6960 VA: 0x1806A7560
	public int GetLanguageIndex(string language, bool AllowDiscartingRegion = True, bool SkipDisabled = True)
	{
		// Ghidra: int32_t I2_Loc_LanguageSourceData__GetLanguageIndex(I2_Loc_LanguageSourceData_o *this, System_String_o *language, bool AllowDiscartingRegion, bool SkipDisabled, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_LanguageData__o *pSVar2;
		System_String_o *Language1;
		code *pcVar3;
		int32_t iVar4;
		int64_t iVar5;
		int iVar6;
		int iVar7;
		int iVar8;

		if (DAT_183443213 == '\0') {
			FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
			DAT_183443213 = '\x01';
		}
		pSVar2 = this->mLanguages;
		iVar8 = 0;
		iVar6 = 0;
		if (pSVar2 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
			iVar7 = pSVar2->_size;
			if (0 < iVar7) {
				do {
					if (SkipDisabled) {
						pSVar2 = this->mLanguages;
						if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) || (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,iVar6,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar5 == 0)) goto LAB_1806a7737;
						if ((*(byte *)(iVar5 + 0x20) & 1) == 0) goto LAB_1806a760f;
					}
					else {
	LAB_1806a760f:
						pSVar2 = this->mLanguages;
						if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) || (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,iVar6,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar5 == 0)) goto LAB_1806a7737;
						iVar4 = System_String__Compare(*(System_String_o **)(iVar5 + 0x10),language,5);
						if (iVar4 == 0) {
							return iVar6;
						}
					}
					iVar6 = iVar6 + 1;
				} while (iVar6 < iVar7);
			}
			iVar4 = -1;
			if (AllowDiscartingRegion) {
				pSVar2 = this->mLanguages;
				iVar6 = -1;
				iVar7 = 0;
				if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) goto LAB_1806a7737;
				iVar1 = pSVar2->_size;
				if (0 < iVar1) {
					do {
						if (SkipDisabled) {
							pSVar2 = this->mLanguages;
							if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) || (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,iVar7,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar5 == 0)) goto LAB_1806a7737;
							if ((*(byte *)(iVar5 + 0x20) & 1) == 0) goto LAB_1806a76b4;
						}
						else {
	LAB_1806a76b4:
							pSVar2 = this->mLanguages;
							if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) || (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,iVar7,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar5 == 0)) goto LAB_1806a7737;
							Language1 = *(System_String_o **)(iVar5 + 0x10);
							iVar4 = I2_Loc_LanguageSourceData__GetCommonWordInLanguageNames(Language1,language);
							if (iVar8 < iVar4) {
								iVar8 = iVar4;
								iVar6 = iVar7;
							}
						}
						iVar7 = iVar7 + 1;
					} while (iVar7 < iVar1);
					iVar4 = -1;
					if (-1 < iVar6) {
						iVar4 = iVar6;
					}
				}
			}
			return iVar4;
		}
	LAB_1806a7737:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		iVar4 = (*pcVar3)();
		return iVar4;
	}

	// RVA: 0x6A7310 Offset: 0x6A6710 VA: 0x1806A7310
	public LanguageData GetLanguageData(string language, bool AllowDiscartingRegion = True)
	{
		// Ghidra: I2_Loc_LanguageData_o * I2_Loc_LanguageSourceData__GetLanguageData(I2_Loc_LanguageSourceData_o *this, System_String_o *language, bool AllowDiscartingRegion, MethodInfo *method)
		System_Collections_Generic_List_LanguageData__o *__this_00;
		code *pcVar1;
		int32_t index;
		I2_Loc_LanguageData_o *pIVar2;

		if (DAT_183443214 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
			DAT_183443214 = '\x01';
		}
		index = I2_Loc_LanguageSourceData__GetLanguageIndex(this,language,AllowDiscartingRegion,false);
		if (index < 0) {
			return (I2_Loc_LanguageData_o *)0x0;
		}
		__this_00 = this->mLanguages;
		if (__this_00 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
			pIVar2 = (I2_Loc_LanguageData_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__);
			return pIVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pIVar2 = (I2_Loc_LanguageData_o *)(*pcVar1)();
		return pIVar2;
	}

	// RVA: 0x6AA510 Offset: 0x6A9910 VA: 0x1806AA510
	public bool IsCurrentLanguage(int languageIndex)
	{
		// Ghidra: bool I2_Loc_LanguageSourceData__IsCurrentLanguage(I2_Loc_LanguageSourceData_o *this, int32_t languageIndex, MethodInfo *method)
		System_String_o *a;
		System_Collections_Generic_List_LanguageData__o *__this_00;
		code *pcVar1;
		bool bVar2;
		undefined uVar3;
		int64_t iVar4;

		if (DAT_183443215 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_183443215 = '\x01';
		}
		if (DAT_18344325c == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_18344325c = '\x01';
		}
		I2_Loc_LocalizationManager__InitializeIfNeeded();
		a = I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentLanguage;
		__this_00 = this->mLanguages;
		if (__this_00 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
			iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,languageIndex,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__);
			if (iVar4 != 0) {
				bVar2 = System_String__Equals__ICF2(a,*(System_String_o **)(iVar4 + 0x10));
				return bVar2;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar3 = (*pcVar1)();
		return (bool)uVar3;
	}

	// RVA: 0x6A73B0 Offset: 0x6A67B0 VA: 0x1806A73B0
	public int GetLanguageIndexFromCode(string Code, bool exactMatch = True, bool ignoreDisabled = False)
	{
		// Ghidra: int32_t I2_Loc_LanguageSourceData__GetLanguageIndexFromCode(I2_Loc_LanguageSourceData_o *this, System_String_o *Code, bool exactMatch, bool ignoreDisabled, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_LanguageData__o *pSVar2;
		code *pcVar3;
		int32_t iVar4;
		int64_t iVar5;
		int32_t iVar6;
		int32_t iVar7;

		if (DAT_183443216 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
			DAT_183443216 = '\x01';
		}
		pSVar2 = this->mLanguages;
		iVar7 = 0;
		if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) {
	LAB_1806a7559:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			iVar7 = (*pcVar3)();
			return iVar7;
		}
		iVar1 = pSVar2->_size;
		iVar6 = iVar7;
		if (0 < iVar1) {
			do {
				if (ignoreDisabled) {
					pSVar2 = this->mLanguages;
					if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) || (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,iVar6,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar5 == 0)) goto LAB_1806a7559;
					if ((*(byte *)(iVar5 + 0x20) & 1) == 0) goto LAB_1806a744f;
				}
				else {
	LAB_1806a744f:
					pSVar2 = this->mLanguages;
					if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) || (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,iVar6,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar5 == 0)) goto LAB_1806a7559;
					iVar4 = System_String__Compare(*(System_String_o **)(iVar5 + 0x18),Code,5);
					if (iVar4 == 0) {
						return iVar6;
					}
				}
				iVar6 = iVar6 + 1;
			} while (iVar6 < iVar1);
		}
		if (!exactMatch) {
			pSVar2 = this->mLanguages;
			if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) goto LAB_1806a7559;
			iVar1 = pSVar2->_size;
			if (0 < iVar1) {
				do {
					if (ignoreDisabled) {
						pSVar2 = this->mLanguages;
						if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) || (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,iVar7,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar5 == 0)) goto LAB_1806a7559;
						if ((*(byte *)(iVar5 + 0x20) & 1) == 0) goto LAB_1806a74e5;
					}
					else {
	LAB_1806a74e5:
						pSVar2 = this->mLanguages;
						if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) || (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,iVar7,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar5 == 0)) goto LAB_1806a7559;
						iVar6 = System_String__Compare(*(System_String_o **)(iVar5 + 0x18),0,Code,0,2,5);
						if (iVar6 == 0) {
							return iVar7;
						}
					}
					iVar7 = iVar7 + 1;
				} while (iVar7 < iVar1);
			}
		}
		return -1;
	}

	// RVA: 0x6A7070 Offset: 0x6A6470 VA: 0x1806A7070
	public static int GetCommonWordInLanguageNames(string Language1, string Language2)
	{
		// Ghidra: int32_t I2_Loc_LanguageSourceData__GetCommonWordInLanguageNames(System_String_o *Language1, System_String_o *Language2, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		System_Char_array *separator;
		System_String_o *pSVar4;
		System_String_array *source;
		System_String_array *source_00;
		uint uVar5;
		uint uVar6;
		System_String_o **ppSVar7;
		int iVar8;

		if (DAT_183443217 == '\0') {
			FUN_1802b54c0(&Method_System_Linq_Enumerable_Contains<string>__);
			FUN_1802b54c0(&StringLiteral_9662/*"( )-/\\"*/);
			DAT_183443217 = '\x01';
		}
		bVar2 = System_String__IsNullOrEmpty(Language1);
		if (!bVar2) {
			bVar2 = System_String__IsNullOrEmpty(Language2);
			if (!bVar2) {
				if ("( )-/\\" != (System_String_o *)0x0) {
					separator = System_String__ToCharArray("( )-/\\");
					if (Language1 != (System_String_o *)0x0) {
						pSVar4 = System_String__ToLower(Language1);
						if (pSVar4 != (System_String_o *)0x0) {
							source = System_String__Split(pSVar4,separator);
							if (Language2 != (System_String_o *)0x0) {
								pSVar4 = System_String__ToLower(Language2);
								if (pSVar4 != (System_String_o *)0x0) {
									source_00 = System_String__Split(pSVar4,separator);
									uVar5 = 0;
									iVar8 = 0;
									uVar6 = 0;
									if (source != (System_String_array *)0x0) {
										ppSVar7 = source->m_Items;
										for (; (int)uVar6 < *(int *)&source->max_length; uVar6 = uVar6 + 1) {
											if (*(uint *)&source->max_length <= uVar6) goto LAB_1806a7228;
											pSVar4 = *ppSVar7;
											bVar2 = System_String__IsNullOrEmpty(pSVar4);
											if (!bVar2) {
												bVar2 = System_Linq_Enumerable__Contains<object> ((System_Collections_Generic_IEnumerable_TSource__o *)source_00,(Il2CppObject *)pSVar4,(MethodInfo_8E6400 *)Method_System_Linq_Enumerable_Contains<string>__);
												if (bVar2) {
													iVar8 = iVar8 + 1;
												}
											}
											ppSVar7 = ppSVar7 + 1;
										}
										if (source_00 != (System_String_array *)0x0) {
											ppSVar7 = source_00->m_Items;
											while( true ) {
												if (*(int *)&source_00->max_length <= (int)uVar5) {
													return iVar8;
												}
												if (*(uint *)&source_00->max_length <= uVar5) break;
												pSVar4 = *ppSVar7;
												bVar2 = System_String__IsNullOrEmpty(pSVar4);
												if (!bVar2) {
													bVar2 = System_Linq_Enumerable__Contains<object> ((System_Collections_Generic_IEnumerable_TSource__o *)source,(Il2CppObject *)pSVar4,(MethodInfo_8E6400 *)Method_System_Linq_Enumerable_Contains<string>__);
													if (bVar2) {
														iVar8 = iVar8 + 1;
													}
												}
												uVar5 = uVar5 + 1;
												ppSVar7 = ppSVar7 + 1;
											}
	LAB_1806a7228:
											FUN_1802b5700();
											pcVar1 = (code *)swi(3);
											iVar3 = (*pcVar1)();
											return iVar3;
										}
									}
								}
							}
						}
					}
				}
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				iVar3 = (*pcVar1)();
				return iVar3;
			}
		}
		return 0;
	}

	// RVA: 0x6A4F70 Offset: 0x6A4370 VA: 0x1806A4F70
	public static bool AreTheSameLanguage(string Language1, string Language2)
	{
		// Ghidra: bool I2_Loc_LanguageSourceData__AreTheSameLanguage(System_String_o *Language1, System_String_o *Language2, MethodInfo *method)
		code *pcVar1;
		undefined uVar2;
		int32_t iVar3;
		System_Char_array *pSVar4;
		System_String_o *pSVar5;

		if (DAT_183443218 == '\0') {
			FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
			DAT_183443218 = '\x01';
		}
		if (DAT_183443219 == '\0') {
			FUN_1802b54c0(&StringLiteral_9753/*"(/\\[,{"*/);
			DAT_183443219 = '\x01';
		}
		if ("(/\\[,{" != (System_String_o *)0x0) {
			pSVar4 = System_String__ToCharArray("(/\\[,{");
			if (Language1 != (System_String_o *)0x0) {
				iVar3 = System_String__IndexOfAny(Language1,pSVar4);
				if (-1 < iVar3) {
					pSVar5 = System_String__Substring(Language1,0,iVar3);
					if (pSVar5 == (System_String_o *)0x0) goto LAB_1806a50b1;
					Language1 = System_String__Trim(pSVar5);
				}
				if (DAT_183443219 == '\0') {
					FUN_1802b54c0(&StringLiteral_9753/*"(/\\[,{"*/);
					DAT_183443219 = '\x01';
				}
				if ("(/\\[,{" != (System_String_o *)0x0) {
					pSVar4 = System_String__ToCharArray("(/\\[,{");
					if (Language2 != (System_String_o *)0x0) {
						iVar3 = System_String__IndexOfAny(Language2,pSVar4);
						if (-1 < iVar3) {
							pSVar5 = System_String__Substring(Language2,0,iVar3);
							if (pSVar5 == (System_String_o *)0x0) goto LAB_1806a50b1;
							Language2 = System_String__Trim(pSVar5);
						}
						iVar3 = System_String__Compare(Language1,Language2,5);
						return iVar3 == 0;
					}
				}
			}
		}
	LAB_1806a50b1:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar2 = (*pcVar1)();
		return (bool)uVar2;
	}

	// RVA: 0x6A7740 Offset: 0x6A6B40 VA: 0x1806A7740
	public static string GetLanguageWithoutRegion(string Language)
	{
		// Ghidra: System_String_o * I2_Loc_LanguageSourceData__GetLanguageWithoutRegion(System_String_o *Language, MethodInfo *method)
		code *pcVar1;
		int32_t length;
		System_Char_array *anyOf;
		System_String_o *pSVar2;

		if (DAT_183443219 == '\0') {
			FUN_1802b54c0(&StringLiteral_9753/*"(/\\[,{"*/);
			DAT_183443219 = '\x01';
		}
		if ("(/\\[,{" != (System_String_o *)0x0) {
			anyOf = System_String__ToCharArray("(/\\[,{");
			if (Language != (System_String_o *)0x0) {
				length = System_String__IndexOfAny(Language,anyOf);
				if (length < 0) {
					return Language;
				}
				pSVar2 = System_String__Substring(Language,0,length);
				if (pSVar2 != (System_String_o *)0x0) {
					pSVar2 = System_String__Trim(pSVar2);
					return pSVar2;
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_String_o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x6A40C0 Offset: 0x6A34C0 VA: 0x1806A40C0
	public void AddLanguage(string LanguageName)
	{
		// Ghidra: void I2_Loc_LanguageSourceData__AddLanguage(I2_Loc_LanguageSourceData_o *this, System_String_o *LanguageName, MethodInfo *method )
		System_String_o *LanguageCode;

		if (DAT_18344321a == '\0') {
			FUN_1802b54c0(&I2_Loc_GoogleLanguages_TypeInfo);
			DAT_18344321a = '\x01';
		}
		LanguageCode = I2_Loc_GoogleLanguages__GetLanguageCode(LanguageName,false);
		I2_Loc_LanguageSourceData__AddLanguage(this,LanguageName,LanguageCode);
		return;
	}

	// RVA: 0x6A3E60 Offset: 0x6A3260 VA: 0x1806A3E60
	public void AddLanguage(string LanguageName, string LanguageCode)
	{
		// Ghidra: void I2_Loc_LanguageSourceData__AddLanguage(I2_Loc_LanguageSourceData_o *this, System_String_o *LanguageName, System_String_o *LanguageCode, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_LanguageData__o *pSVar2;
		System_Collections_Generic_List_TermData__o *pSVar3;
		code *pcVar4;
		int32_t iVar5;
		int64_t iVar6;
		Il2CppObject *msg;
		int iVar7;
		int index;

		if (DAT_18344321b == '\0') {
			FUN_1802b54c0(&Method_System_Array_Resize<byte>__);
			FUN_1802b54c0(&Method_System_Array_Resize<string>__);
			FUN_1802b54c0(&I2_Loc_LanguageData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Item__);
			DAT_18344321b = '\x01';
		}
		if (DAT_183443213 == '\0') {
			FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
			DAT_183443213 = '\x01';
		}
		pSVar2 = this->mLanguages;
		index = 0;
		iVar7 = 0;
		if (pSVar2 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
			iVar1 = pSVar2->_size;
			if (0 < iVar1) {
				do {
					pSVar2 = this->mLanguages;
					if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,iVar7,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar6 == 0)) goto LAB_1806a40ab;
					if ((*(byte *)(iVar6 + 0x20) & 1) == 0) {
						pSVar2 = this->mLanguages;
						if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,iVar7,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar6 == 0)) goto LAB_1806a40ab;
						iVar5 = System_String__Compare(*(System_String_o **)(iVar6 + 0x10),LanguageName,5);
						if (iVar5 == 0) {
							if (-1 < iVar7) {
								return;
							}
							break;
						}
					}
					iVar7 = iVar7 + 1;
				} while (iVar7 < iVar1);
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_LanguageData_TypeInfo);
			Mathk__Log__ICF1633(msg);
			if (msg != (Il2CppObject *)0x0) {
				msg[1].klass = (Il2CppClass *)LanguageName;
				thunk_FUN_180331db0(msg + 1,LanguageName);
				msg[1].monitor = LanguageCode;
				thunk_FUN_180331db0(&msg[1].monitor,LanguageCode);
				pSVar2 = this->mLanguages;
				if (pSVar2 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
					FUN_180001f30(pSVar2,msg,Method_System_Collections_Generic_List<LanguageData>_Add__);
					pSVar2 = this->mLanguages;
					if (pSVar2 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
						pSVar3 = this->mTerms;
						iVar5 = pSVar2->_size;
						if (pSVar3 != (System_Collections_Generic_List_TermData__o *)0x0) {
							iVar7 = pSVar3->_size;
							if (0 < iVar7) {
								do {
									pSVar3 = this->mTerms;
									if ((pSVar3 == (System_Collections_Generic_List_TermData__o *)0x0) || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TermData>_get_Item__),iVar6 == 0)) goto LAB_1806a40ab;
									System_Array__Resize<StylePropertyAnimationSystem_Values_EmptyData<object>> ((UnityEngine_UIElements_StylePropertyAnimationSystem_Values_EmptyData_object__array **)(iVar6 + 0x28),iVar5,(MethodInfo_824000 *)Method_System_Array_Resize<string>__);
									pSVar3 = this->mTerms;
									if ((pSVar3 == (System_Collections_Generic_List_TermData__o *)0x0) || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TermData>_get_Item__),iVar6 == 0)) goto LAB_1806a40ab;
									System_Array__Resize<StylePropertyAnimationSystem_Values_EmptyData<object>> ((UnityEngine_UIElements_StylePropertyAnimationSystem_Values_EmptyData_object__array **)(iVar6 + 0x30),iVar5,(MethodInfo_824000 *)Method_System_Array_Resize<byte>__);
									index = index + 1;
								} while (index < iVar7);
							}
							return;
						}
					}
				}
			}
		}
	LAB_1806a40ab:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x6AADB0 Offset: 0x6AA1B0 VA: 0x1806AADB0
	public void RemoveLanguage(string LanguageName)
	{
		// Ghidra: void I2_Loc_LanguageSourceData__RemoveLanguage(I2_Loc_LanguageSourceData_o *this, System_String_o *LanguageName, MethodInfo *method )
		int iVar1;
		uint uVar2;
		System_Collections_Generic_List_LanguageData__o *pSVar3;
		System_Collections_Generic_List_TermData__o *pSVar4;
		longlong lVar5;
		longlong lVar6;
		code *pcVar7;
		uint uVar8;
		int32_t iVar9;
		int64_t iVar10;
		longlong lVar11;
		ulonglong uVar12;
		ulonglong uVar13;
		longlong lVar14;
		int index;
		uint index_00;
		longlong lVar15;
		uint uVar16;

		if (DAT_18344321c == '\0') {
			FUN_1802b54c0(&Method_System_Array_Resize<byte>__);
			FUN_1802b54c0(&Method_System_Array_Resize<string>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_RemoveAt__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Item__);
			DAT_18344321c = '\x01';
		}
		if (DAT_183443213 == '\0') {
			FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
			DAT_183443213 = '\x01';
		}
		pSVar3 = this->mLanguages;
		index = 0;
		index_00 = 0;
		if (pSVar3 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
			iVar1 = pSVar3->_size;
			if (iVar1 < 1) {
				return;
			}
			while( true ) {
				pSVar3 = this->mLanguages;
				if ((pSVar3 == (System_Collections_Generic_List_LanguageData__o *)0x0) || (iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar10 == 0)) goto LAB_1806ab128;
				iVar9 = System_String__Compare(*(System_String_o **)(iVar10 + 0x10),LanguageName,5);
				if (iVar9 == 0) break;
				index_00 = index_00 + 1;
				if (iVar1 <= (int)index_00) {
					return;
				}
			}
			pSVar3 = this->mLanguages;
			if ((pSVar3 != (System_Collections_Generic_List_LanguageData__o *)0x0) && (pSVar4 = this->mTerms,pSVar4 != (System_Collections_Generic_List_TermData__o *)0x0)) {
				iVar1 = pSVar4->_size;
				uVar2 = pSVar3->_size;
				uVar12 = (ulonglong)(int)uVar2;
				if (0 < iVar1) {
					lVar11 = (longlong)(int)index_00 + 1;
					uVar13 = uVar12;
					do {
						if (lVar11 < (longlong)uVar12) {
							lVar15 = lVar11 * 8 + 0x18;
							lVar14 = lVar11;
							uVar16 = index_00;
							uVar8 = index_00;
							do {
								uVar8 = uVar8 + 1;
								pSVar4 = this->mTerms;
								if ((pSVar4 == (System_Collections_Generic_List_TermData__o *)0x0) || (iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TermData>_get_Item__),iVar10 == 0)) goto LAB_1806ab128;
								pSVar4 = this->mTerms;
								lVar5 = *(longlong *)(iVar10 + 0x28);
								if ((pSVar4 == (System_Collections_Generic_List_TermData__o *)0x0) || ((iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TermData>_get_Item__),iVar10 == 0 || (lVar6 = *(longlong *)(iVar10 + 0x28), lVar6 == 0)))) goto LAB_1806ab128;
								if (*(uint *)(lVar6 + 0x18) <= uVar8) {
	LAB_1806ab12e:
									FUN_1802b5700();
									pcVar7 = (code *)swi(3);
									(*pcVar7)();
									return;
								}
								if (lVar5 == 0) goto LAB_1806ab128;
								if (*(uint *)(lVar5 + 0x18) <= uVar16) goto LAB_1806ab12e;
								*(undefined8 *)(lVar15 + lVar5) = *(undefined8 *)(lVar6 + 8 + lVar15);
								thunk_FUN_180331db0(lVar15 + lVar5);
								pSVar4 = this->mTerms;
								if ((pSVar4 == (System_Collections_Generic_List_TermData__o *)0x0) || (iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TermData>_get_Item__),iVar10 == 0)) goto LAB_1806ab128;
								pSVar4 = this->mTerms;
								lVar5 = *(longlong *)(iVar10 + 0x30);
								if ((pSVar4 == (System_Collections_Generic_List_TermData__o *)0x0) || ((iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TermData>_get_Item__),iVar10 == 0 || (lVar6 = *(longlong *)(iVar10 + 0x30), lVar6 == 0)))) goto LAB_1806ab128;
								if (*(uint *)(lVar6 + 0x18) <= uVar8) goto LAB_1806ab12e;
								if (lVar5 == 0) goto LAB_1806ab128;
								if (*(uint *)(lVar5 + 0x18) <= uVar16) goto LAB_1806ab12e;
								*(undefined *)(lVar14 + 0x1f + lVar5) = *(undefined *)(lVar14 + 0x20 + lVar6);
								uVar16 = uVar16 + 1;
								lVar14 = lVar14 + 1;
								lVar15 = lVar15 + 8;
							} while (lVar14 < (longlong)uVar12);
							uVar13 = (ulonglong)uVar2;
						}
						pSVar4 = this->mTerms;
						if ((pSVar4 == (System_Collections_Generic_List_TermData__o *)0x0) || (iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TermData>_get_Item__),iVar10 == 0)) goto LAB_1806ab128;
						System_Array__Resize<StylePropertyAnimationSystem_Values_EmptyData<object>> ((UnityEngine_UIElements_StylePropertyAnimationSystem_Values_EmptyData_object__array **)(iVar10 + 0x28),(int)uVar13 + -1,(MethodInfo_824000 *)Method_System_Array_Resize<string>__);
						pSVar4 = this->mTerms;
						if ((pSVar4 == (System_Collections_Generic_List_TermData__o *)0x0) || (iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TermData>_get_Item__),iVar10 == 0)) goto LAB_1806ab128;
						System_Array__Resize<StylePropertyAnimationSystem_Values_EmptyData<object>> ((UnityEngine_UIElements_StylePropertyAnimationSystem_Values_EmptyData_object__array **)(iVar10 + 0x30),(int)uVar13 + -1,(MethodInfo_824000 *)Method_System_Array_Resize<byte>__);
						index = index + 1;
					} while (index < iVar1);
				}
				pSVar3 = this->mLanguages;
				if (pSVar3 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
					System_Collections_Generic_List<object>__RemoveAt((System_Collections_Generic_List_object__o *)pSVar3,index_00,(MethodInfo_13D6940 *)Method_System_Collections_Generic_List<LanguageData>_RemoveAt__);
					return;
				}
			}
		}
	LAB_1806ab128:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x6A7980 Offset: 0x6A6D80 VA: 0x1806A7980
	public List<string> GetLanguages(bool skipDisabled = True)
	{
		// Ghidra: System_Collections_Generic_List_string__o * I2_Loc_LanguageSourceData__GetLanguages(I2_Loc_LanguageSourceData_o *this, bool skipDisabled, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_LanguageData__o *pSVar2;
		code *pcVar3;
		System_Collections_Generic_List_string__o *pSVar4;
		int64_t iVar5;
		int index;

		if (DAT_18344321d == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<string>_TypeInfo);
			DAT_18344321d = '\x01';
		}
		pSVar4 = (System_Collections_Generic_List_string__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar4,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<string>__ctor__);
		pSVar2 = this->mLanguages;
		index = 0;
		if (pSVar2 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
			iVar1 = pSVar2->_size;
			if (0 < iVar1) {
				do {
					if (skipDisabled) {
						pSVar2 = this->mLanguages;
						if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) goto LAB_1806a7aa0;
						iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__);
						if (iVar5 == 0) goto LAB_1806a7aa0;
						if ((*(byte *)(iVar5 + 0x20) & 1) == 0) goto LAB_1806a7a48;
					}
					else {
	LAB_1806a7a48:
						pSVar2 = this->mLanguages;
						if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) goto LAB_1806a7aa0;
						iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__);
						if ((iVar5 == 0) || (pSVar4 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_1806a7aa0;
						FUN_180001f30(pSVar4,*(undefined8 *)(iVar5 + 0x10),Method_System_Collections_Generic_List<string>_Add__);
					}
					index = index + 1;
				} while (index < iVar1);
			}
			return pSVar4;
		}
	LAB_1806a7aa0:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pSVar4 = (System_Collections_Generic_List_string__o *)(*pcVar3)();
		return pSVar4;
	}

	// RVA: 0x6A77D0 Offset: 0x6A6BD0 VA: 0x1806A77D0
	public List<string> GetLanguagesCode(bool allowRegions = True, bool skipDisabled = True)
	{
		// Ghidra: System_Collections_Generic_List_string__o * I2_Loc_LanguageSourceData__GetLanguagesCode(I2_Loc_LanguageSourceData_o *this, bool allowRegions, bool skipDisabled, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_LanguageData__o *pSVar2;
		code *pcVar3;
		bool bVar4;
		System_Collections_Generic_List_string__o *pSVar5;
		int64_t iVar6;
		System_String_o *__this_00;
		int index;

		if (DAT_18344321e == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Contains__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<string>_TypeInfo);
			DAT_18344321e = '\x01';
		}
		pSVar5 = (System_Collections_Generic_List_string__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar5,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<string>__ctor__);
		pSVar2 = this->mLanguages;
		index = 0;
		if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) {
	LAB_1806a7978:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			pSVar5 = (System_Collections_Generic_List_string__o *)(*pcVar3)();
			return pSVar5;
		}
		iVar1 = pSVar2->_size;
		if (0 < iVar1) {
			do {
				if (skipDisabled) {
					pSVar2 = this->mLanguages;
					if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar6 == 0)) goto LAB_1806a7978;
					if ((*(byte *)(iVar6 + 0x20) & 1) == 0) goto LAB_1806a78c3;
				}
				else {
	LAB_1806a78c3:
					pSVar2 = this->mLanguages;
					if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar6 == 0)) goto LAB_1806a7978;
					__this_00 = *(System_String_o **)(iVar6 + 0x18);
					if ((!allowRegions) && ((__this_00 != (System_String_o *)0x0 && (2 < __this_00->_stringLength)))) {
						__this_00 = System_String__Substring(__this_00,0,2);
					}
					bVar4 = System_String__IsNullOrEmpty(__this_00);
					if (!bVar4) {
						if (pSVar5 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_1806a7978;
						bVar4 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)pSVar5,(Il2CppObject *)__this_00,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<string>_Contains__);
						if (!bVar4) {
							FUN_180001f30(pSVar5,__this_00,Method_System_Collections_Generic_List<string>_Add__);
						}
					}
				}
				index = index + 1;
			} while (index < iVar1);
		}
		return pSVar5;
	}

	// RVA: 0x6AA780 Offset: 0x6A9B80 VA: 0x1806AA780
	public bool IsLanguageEnabled(string Language)
	{
		// Ghidra: bool I2_Loc_LanguageSourceData__IsLanguageEnabled(I2_Loc_LanguageSourceData_o *this, System_String_o *Language, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_LanguageData__o *pSVar2;
		code *pcVar3;
		undefined uVar4;
		int32_t iVar5;
		int64_t iVar6;
		int index;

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
		pSVar2 = this->mLanguages;
		index = 0;
		if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) {
	LAB_1806aa8a6:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			uVar4 = (*pcVar3)();
			return (bool)uVar4;
		}
		iVar1 = pSVar2->_size;
		if (0 < iVar1) {
			do {
				pSVar2 = this->mLanguages;
				if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar6 == 0)) goto LAB_1806aa8a6;
				if ((*(byte *)(iVar6 + 0x20) & 1) == 0) {
					pSVar2 = this->mLanguages;
					if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar6 == 0)) goto LAB_1806aa8a6;
					iVar5 = System_String__Compare(*(System_String_o **)(iVar6 + 0x10),Language,5);
					if (iVar5 == 0) {
						if (index < 0) {
							return false;
						}
						pSVar2 = this->mLanguages;
						if ((pSVar2 != (System_Collections_Generic_List_LanguageData__o *)0x0) && (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar6 != 0)) {
							return (bool)(~*(byte *)(iVar6 + 0x20) & 1);
						}
						goto LAB_1806aa8a6;
					}
				}
				index = index + 1;
			} while (index < iVar1);
		}
		return false;
	}

	// RVA: 0x6A5430 Offset: 0x6A4830 VA: 0x1806A5430
	public void EnableLanguage(string Language, bool bEnabled)
	{
		// Ghidra: void I2_Loc_LanguageSourceData__EnableLanguage(I2_Loc_LanguageSourceData_o *this, System_String_o *Language, bool bEnabled, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_LanguageData__o *pSVar2;
		code *pcVar3;
		int32_t iVar4;
		int64_t iVar5;
		byte bVar6;
		int index;

		if (DAT_183443220 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
			DAT_183443220 = '\x01';
		}
		if (DAT_183443213 == '\0') {
			FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
			DAT_183443213 = '\x01';
		}
		pSVar2 = this->mLanguages;
		index = 0;
		if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) {
	LAB_1806a5554:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			(*pcVar3)();
			return;
		}
		iVar1 = pSVar2->_size;
		if (0 < iVar1) {
			do {
				pSVar2 = this->mLanguages;
				if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) || (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar5 == 0)) goto LAB_1806a5554;
				iVar4 = System_String__Compare(*(System_String_o **)(iVar5 + 0x10),Language,5);
				if (iVar4 == 0) {
					pSVar2 = this->mLanguages;
					if ((pSVar2 != (System_Collections_Generic_List_LanguageData__o *)0x0) && (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar5 != 0)) {
						bVar6 = *(byte *)(iVar5 + 0x20) | 1;
						if (bEnabled) {
							bVar6 = *(byte *)(iVar5 + 0x20) & 0xfe;
						}
						*(byte *)(iVar5 + 0x20) = bVar6;
						return;
					}
					goto LAB_1806a5554;
				}
				index = index + 1;
			} while (index < iVar1);
		}
		return;
	}

	// RVA: 0x6A4350 Offset: 0x6A3750 VA: 0x1806A4350
	public bool AllowUnloadingLanguages()
	{
		// Ghidra: bool I2_Loc_LanguageSourceData__AllowUnloadingLanguages(I2_Loc_LanguageSourceData_o *this, MethodInfo *method)
		return this->_AllowUnloadingLanguages != 0;
	}

	// RVA: 0x6A7AB0 Offset: 0x6A6EB0 VA: 0x1806A7AB0
	private string GetSavedLanguageFileName(int languageIndex)
	{
		// Ghidra: System_String_o * I2_Loc_LanguageSourceData__GetSavedLanguageFileName(I2_Loc_LanguageSourceData_o *this, int32_t languageIndex, MethodInfo *method)
		System_Collections_Generic_List_LanguageData__o *__this_00;
		code *pcVar1;
		System_String_array *values;
		System_String_o *pSVar2;
		int64_t iVar3;

		if (DAT_183443221 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_12621/*".loc"*/);
			FUN_1802b54c0(&StringLiteral_13374/*"_"*/);
			FUN_1802b54c0(&StringLiteral_12521/*"LangSource_"*/);
			DAT_183443221 = '\x01';
		}
		if (languageIndex < 0) {
			return (System_String_o *)0x0;
		}
		values = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
		if (values == (System_String_array *)0x0) goto LAB_1806a7c0e;
		if (*(int *)&values->max_length != 0) {
			values->m_Items[0] = "LangSource_";
			thunk_FUN_180331db0(values->m_Items);
			pSVar2 = I2_Loc_LanguageSourceData__GetSourcePlayerPrefName(this);
			if (1 < *(uint *)&values->max_length) {
				values->m_Items[1] = pSVar2;
				thunk_FUN_180331db0(values->m_Items + 1,pSVar2);
				if (2 < *(uint *)&values->max_length) {
					values->m_Items[2] = "_";
					thunk_FUN_180331db0(values->m_Items + 2);
					__this_00 = this->mLanguages;
					if (__this_00 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
						iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,languageIndex,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__);
						if (iVar3 != 0) {
							if (3 < *(uint *)&values->max_length) {
								values->m_Items[3] = *(System_String_o **)(iVar3 + 0x10);
								thunk_FUN_180331db0(values->m_Items + 3);
								if (4 < *(uint *)&values->max_length) {
									values->m_Items[4] = ".loc";
									thunk_FUN_180331db0(values->m_Items + 4);
									pSVar2 = System_String__Concat(values);
									return pSVar2;
								}
							}
							goto LAB_1806a7c08;
						}
					}
	LAB_1806a7c0e:
					FUN_1802b5710();
					pcVar1 = (code *)swi(3);
					pSVar2 = (System_String_o *)(*pcVar1)();
					return pSVar2;
				}
			}
		}
	LAB_1806a7c08:
		FUN_1802b5700();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_String_o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x6AAAD0 Offset: 0x6A9ED0 VA: 0x1806AAAD0
	public void LoadLanguage(int languageIndex, bool UnloadOtherLanguages, bool useFallback, bool onlyCurrentSpecialization, bool forceLoad)
	{
		// Ghidra: void I2_Loc_LanguageSourceData__LoadLanguage(I2_Loc_LanguageSourceData_o *this, int32_t languageIndex, bool UnloadOtherLanguages, bool useFallback, bool onlyCurrentSpecialization, bool forceLoad, MethodInfo *method)
		System_Collections_Generic_List_LanguageData__o *pSVar1;
		code *pcVar2;
		bool bVar3;
		int64_t iVar4;
		System_String_o *pSVar5;
		int languageIndex_00;

		if (DAT_183443222 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
			FUN_1802b54c0();
			DAT_183443222 = '\x01';
		}
		if (this->_AllowUnloadingLanguages == 0) {
			return;
		}
		bVar3 = I2_Loc_PersistentStorage__CanAccessFiles();
		if (!bVar3) {
			return;
		}
		languageIndex_00 = 0;
		if (-1 < languageIndex) {
			if (!forceLoad) {
				pSVar1 = this->mLanguages;
				if ((pSVar1 == (System_Collections_Generic_List_LanguageData__o *)0x0) || (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,languageIndex,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar4 == 0)) goto LAB_1806aac3d;
				if ((*(byte *)(iVar4 + 0x20) & 4) == 0) goto LAB_1806aabdf;
			}
			pSVar5 = I2_Loc_LanguageSourceData__GetSavedLanguageFileName(this,languageIndex);
			pSVar5 = I2_Loc_PersistentStorage__LoadFile(2,pSVar5,false);
			bVar3 = System_String__IsNullOrEmpty(pSVar5);
			if (!bVar3) {
				I2_Loc_LanguageSourceData__Import_Language_from_Cache(this,languageIndex,pSVar5,useFallback,onlyCurrentSpecialization);
				pSVar1 = this->mLanguages;
				if ((pSVar1 == (System_Collections_Generic_List_LanguageData__o *)0x0) || (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,languageIndex,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar4 == 0)) goto LAB_1806aac3d;
				*(byte *)(iVar4 + 0x20) = *(byte *)(iVar4 + 0x20) & 0xfb;
			}
		}
	LAB_1806aabdf:
		if ((!UnloadOtherLanguages) || (bVar3 = I2_Loc_I2Utils__IsPlaying(), !bVar3)) {
			return;
		}
		pSVar1 = this->mLanguages;
		while (pSVar1 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
			if (pSVar1->_size <= languageIndex_00) {
				return;
			}
			if (languageIndex_00 != languageIndex) {
				I2_Loc_LanguageSourceData__UnloadLanguage(this,languageIndex_00);
			}
			languageIndex_00 = languageIndex_00 + 1;
			pSVar1 = this->mLanguages;
		}
	LAB_1806aac3d:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6AA950 Offset: 0x6A9D50 VA: 0x1806AA950
	public void LoadAllLanguages(bool forceLoad = False)
	{
		// Ghidra: void I2_Loc_LanguageSourceData__LoadAllLanguages(I2_Loc_LanguageSourceData_o *this, bool forceLoad, MethodInfo *method)
		System_Collections_Generic_List_LanguageData__o *pSVar1;
		code *pcVar2;
		bool bVar3;
		int64_t iVar4;
		System_String_o *pSVar5;
		int index;

		if (DAT_183443223 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
			DAT_183443223 = '\x01';
		}
		index = 0;
		pSVar1 = this->mLanguages;
		while (pSVar1 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
			if (pSVar1->_size <= index) {
				return;
			}
			if (DAT_183443222 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
				FUN_1802b54c0();
				DAT_183443222 = '\x01';
			}
			if (((this->_AllowUnloadingLanguages != 0) && (bVar3 = I2_Loc_PersistentStorage__CanAccessFiles(), bVar3)) && (-1 < index)) {
				if (!forceLoad) {
					pSVar1 = this->mLanguages;
					if ((pSVar1 == (System_Collections_Generic_List_LanguageData__o *)0x0) || (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar4 == 0)) break;
					if ((*(byte *)(iVar4 + 0x20) & 4) == 0) goto LAB_1806aaa8e;
				}
				pSVar5 = I2_Loc_LanguageSourceData__GetSavedLanguageFileName(this,index);
				pSVar5 = I2_Loc_PersistentStorage__LoadFile(2,pSVar5,false);
				bVar3 = System_String__IsNullOrEmpty(pSVar5);
				if (!bVar3) {
					I2_Loc_LanguageSourceData__Import_Language_from_Cache(this,index,pSVar5,false,false);
					pSVar1 = this->mLanguages;
					if ((pSVar1 == (System_Collections_Generic_List_LanguageData__o *)0x0) || (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar4 == 0)) break;
					*(byte *)(iVar4 + 0x20) = *(byte *)(iVar4 + 0x20) & 0xfb;
				}
			}
	LAB_1806aaa8e:
			index = index + 1;
			pSVar1 = this->mLanguages;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6ABB40 Offset: 0x6AAF40 VA: 0x1806ABB40
	public void UnloadLanguage(int languageIndex)
	{
		// Ghidra: void I2_Loc_LanguageSourceData__UnloadLanguage(I2_Loc_LanguageSourceData_o *this, int32_t languageIndex, MethodInfo *method)
		System_Collections_Generic_List_LanguageData__o *pSVar1;
		System_Collections_Generic_List_TermData__o *__this_00;
		void *pvVar2;
		code *pcVar3;
		bool bVar4;
		int64_t iVar5;
		System_String_o *fileName;
		undefined auStack_50 [8];
		undefined8 uStack_48;
		Il2CppObject *pIStack_40;
		undefined4 uStack_38;
		undefined4 uStack_34;
		int32_t iStack_30;
		int32_t iStack_2c;
		Il2CppObject *pIStack_28;

		if (DAT_183443224 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TermData>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TermData>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TermData>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_GetEnumerator__);
			FUN_1802b54c0();
			DAT_183443224 = '\x01';
		}
		if (((this->_AllowUnloadingLanguages == 0) || (bVar4 = I2_Loc_PersistentStorage__CanAccessFiles(), !bVar4)) || (bVar4 = I2_Loc_I2Utils__IsPlaying(), !bVar4)) {
			return;
		}
		pSVar1 = this->mLanguages;
		if ((pSVar1 != (System_Collections_Generic_List_LanguageData__o *)0x0) && (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,languageIndex,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar5 != 0)) {
			if ((*(byte *)(iVar5 + 0x20) & 4) != 0) {
				return;
			}
			pSVar1 = this->mLanguages;
			if ((pSVar1 != (System_Collections_Generic_List_LanguageData__o *)0x0) && (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,languageIndex,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar5 != 0)) {
				if ((*(byte *)(iVar5 + 0x20) & 2) != 0) {
					return;
				}
				bVar4 = I2_Loc_LanguageSourceData__IsCurrentLanguage(this,languageIndex);
				if (bVar4) {
					return;
				}
				fileName = I2_Loc_LanguageSourceData__GetSavedLanguageFileName(this,languageIndex);
				bVar4 = I2_Loc_PersistentStorage__HasFile(2,fileName,true);
				if (!bVar4) {
					return;
				}
				__this_00 = this->mTerms;
				if (__this_00 != (System_Collections_Generic_List_TermData__o *)0x0) {
					System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,(System_Collections_Generic_List_object__o *)__this_00,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<TermData>_GetEnumerator__);
					uStack_38 = auStack_50._0_4_;
					uStack_34 = auStack_50._4_4_;
					iStack_30 = (int32_t)uStack_48;
					iStack_2c = uStack_48._4_4_;
					pIStack_28 = pIStack_40;
					auStack_50 = (undefined  [8])0x0;
					uStack_48 = (Il2CppObject *)&uStack_38;
					while (bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_38,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<TermData>_MoveNext__), bVar4) {
						if (pIStack_28 == (Il2CppObject *)0x0) goto LAB_1806abd7c;
						pvVar2 = pIStack_28[2].monitor;
						if (pvVar2 == (void *)0x0) goto LAB_1806abd77;
						if (*(uint *)((longlong)pvVar2 + 0x18) <= (uint)languageIndex) goto LAB_1806abd71;
						*(undefined8 *)((longlong)pvVar2 + (longlong)languageIndex * 8 + 0x20) = 0;
						thunk_FUN_180331db0((longlong)pvVar2 + (longlong)languageIndex * 8 + 0x20,0);
					}
					Mathk__Log__ICF1633((Il2CppObject *)&uStack_38,Method_System_Collections_Generic_List_Enumerator<TermData>_Dispose__);
					pSVar1 = this->mLanguages;
					if ((pSVar1 != (System_Collections_Generic_List_LanguageData__o *)0x0) && (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,languageIndex,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar5 != 0)) {
						*(byte *)(iVar5 + 0x20) = *(byte *)(iVar5 + 0x20) | 4;
						return;
					}
				}
			}
		}
		FUN_1802b5710();
	LAB_1806abd71:
		FUN_1802b5700();
	LAB_1806abd77:
		FUN_1802b5710();
	LAB_1806abd7c:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x6AB240 Offset: 0x6AA640 VA: 0x1806AB240
	public void SaveLanguages(bool unloadAll, PersistentStorage.eFileType fileLocation = 2)
	{
		// Ghidra: void I2_Loc_LanguageSourceData__SaveLanguages(I2_Loc_LanguageSourceData_o *this, bool unloadAll, int32_t fileLocation, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		System_Collections_Generic_List_LanguageData__o *pSVar1;
		code *pcVar2;
		bool bVar3;
		int64_t iVar4;
		System_String_o *pSVar5;
		System_String_o *fileName;
		Il2CppObject *arg0;
		int index;
		int languageIndex;
		int32_t aiStackX_8 [2];

		if (DAT_183443225 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
			FUN_1802b54c0();
			DAT_183443225 = '\x01';
		}
		if ((this->_AllowUnloadingLanguages == 0) || (bVar3 = I2_Loc_PersistentStorage__CanAccessFiles(), !bVar3)) {
			return;
		}
		pSVar1 = this->mLanguages;
		languageIndex = 0;
		index = languageIndex;
		while( true ) {
			if (pSVar1 == (System_Collections_Generic_List_LanguageData__o *)0x0) goto LAB_1806ab419;
			if (pSVar1->_size <= index) break;
			pSVar1 = this->mLanguages;
			if ((pSVar1 == (System_Collections_Generic_List_LanguageData__o *)0x0) || (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar4 == 0)) goto LAB_1806ab419;
			bVar3 = System_String__IsNullOrEmpty(*(System_String_o **)(iVar4 + 0x10));
			if (bVar3) {
				aiStackX_8[0] = index;
				arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_8);
				pSVar5 = System_String__Format("Language {0} has no name, please assign a name to the language or it may not show on a build",arg0);
				UnityEngine_Debug__LogError((Il2CppObject *)pSVar5);
			}
			else {
				bVar3 = I2_Loc_LanguageSourceData__IsCurrentLanguage(this,index);
				pSVar5 = I2_Loc_LanguageSourceData__Export_Language_to_Cache(this,index,bVar3);
				bVar3 = System_String__IsNullOrEmpty(pSVar5);
				if (!bVar3) {
					fileName = I2_Loc_LanguageSourceData__GetSavedLanguageFileName(this,index);
					I2_Loc_PersistentStorage__SaveFile(2,fileName,pSVar5,true);
				}
			}
			pSVar1 = this->mLanguages;
			index = index + 1;
		}
		if (!unloadAll) {
			return;
		}
		pSVar1 = this->mLanguages;
		while (pSVar1 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
			if (pSVar1->_size <= languageIndex) {
				return;
			}
			bVar3 = I2_Loc_LanguageSourceData__IsCurrentLanguage(this,languageIndex);
			if (!bVar3) {
				I2_Loc_LanguageSourceData__UnloadLanguage(this,languageIndex);
			}
			languageIndex = languageIndex + 1;
			pSVar1 = this->mLanguages;
		}
	LAB_1806ab419:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6A8550 Offset: 0x6A7950 VA: 0x1806A8550
	public bool HasUnloadedLanguages()
	{
		// Ghidra: bool I2_Loc_LanguageSourceData__HasUnloadedLanguages(I2_Loc_LanguageSourceData_o *this, MethodInfo *method)
		System_Collections_Generic_List_LanguageData__o *pSVar1;
		code *pcVar2;
		undefined uVar3;
		int64_t iVar4;
		int index;

		if (DAT_183443226 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
			DAT_183443226 = '\x01';
		}
		index = 0;
		pSVar1 = this->mLanguages;
		while (pSVar1 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
			if (pSVar1->_size <= index) {
				return false;
			}
			pSVar1 = this->mLanguages;
			if ((pSVar1 == (System_Collections_Generic_List_LanguageData__o *)0x0) || (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar4 == 0)) break;
			if ((*(byte *)(iVar4 + 0x20) & 4) != 0) {
				return true;
			}
			index = index + 1;
			pSVar1 = this->mLanguages;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar3 = (*pcVar2)();
		return (bool)uVar3;
	}

	// RVA: 0x6A6D50 Offset: 0x6A6150 VA: 0x1806A6D50
	public List<string> GetCategories(bool OnlyMainCategory = False, List<string> Categories)
	{
		// Ghidra: System_Collections_Generic_List_string__o * I2_Loc_LanguageSourceData__GetCategories(I2_Loc_LanguageSourceData_o *this, bool OnlyMainCategory, System_Collections_Generic_List_string__o *Categories, MethodInfo *method)
		System_Collections_Generic_List_TermData__o *__this_00;
		Il2CppClass *FullTerm;
		code *pcVar1;
		bool bVar2;
		System_String_o *item;
		System_Collections_Generic_List_string__o *pSVar3;
		undefined auStack_40 [8];
		undefined8 uStack_38;
		Il2CppObject *pIStack_30;
		undefined4 uStack_28;
		undefined4 uStack_24;
		int32_t iStack_20;
		int32_t iStack_1c;
		Il2CppObject *pIStack_18;

		if (DAT_183443227 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TermData>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TermData>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TermData>_get_Current__);
			FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Contains__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Sort__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<string>_TypeInfo);
			DAT_183443227 = '\x01';
		}
		if (Categories == (System_Collections_Generic_List_string__o *)0x0) {
			Categories = (System_Collections_Generic_List_string__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
			System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)Categories,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<string>__ctor__);
		}
		__this_00 = this->mTerms;
		if (__this_00 != (System_Collections_Generic_List_TermData__o *)0x0) {
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,(System_Collections_Generic_List_object__o *)__this_00,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<TermData>_GetEnumerator__);
			uStack_28 = auStack_40._0_4_;
			uStack_24 = auStack_40._4_4_;
			iStack_20 = (int32_t)uStack_38;
			iStack_1c = uStack_38._4_4_;
			pIStack_18 = pIStack_30;
			auStack_40 = (undefined  [8])0x0;
			uStack_38 = (Il2CppObject *)&uStack_28;
			while( true ) {
				bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<TermData>_MoveNext__);
				if (!bVar2) break;
				if (pIStack_18 == (Il2CppObject *)0x0) goto LAB_1806a6f64;
				FullTerm = pIStack_18[1].klass;
				item = I2_Loc_LanguageSourceData__GetCategoryFromFullTerm((System_String_o *)FullTerm,OnlyMainCategory);
				if (Categories == (System_Collections_Generic_List_string__o *)0x0) goto LAB_1806a6f5e;
				bVar2 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)Categories,(Il2CppObject *)item,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<string>_Contains__);
				if (!bVar2) {
					FUN_180001f30(Categories,item);
				}
			}
			Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,Method_System_Collections_Generic_List_Enumerator<TermData>_Dispose__);
			if (Categories != (System_Collections_Generic_List_string__o *)0x0) {
				System_Collections_Generic_List<object>__Sort((System_Collections_Generic_List_object__o *)Categories,(MethodInfo_13D7C40 *)Method_System_Collections_Generic_List<string>_Sort__);
				return Categories;
			}
		}
		FUN_1802b5710();
	LAB_1806a6f5e:
		FUN_1802b5710();
	LAB_1806a6f64:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar1 = (code *)swi(3);
		pSVar3 = (System_Collections_Generic_List_string__o *)(*pcVar1)();
		return pSVar3;
	}

	// RVA: 0x6A7240 Offset: 0x6A6640 VA: 0x1806A7240
	public static string GetKeyFromFullTerm(string FullTerm, bool OnlyMainCategory = False)
	{
		// Ghidra: System_String_o * I2_Loc_LanguageSourceData__GetKeyFromFullTerm(System_String_o *FullTerm, bool OnlyMainCategory, MethodInfo *method)
		code *pcVar1;
		int iVar2;
		System_String_o *pSVar3;

		if (DAT_183443228 == '\0') {
			FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
			DAT_183443228 = '\x01';
		}
		if (OnlyMainCategory) {
			if (FullTerm == (System_String_o *)0x0) {
	LAB_1806a730a:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				pSVar3 = (System_String_o *)(*pcVar1)();
				return pSVar3;
			}
			iVar2 = System_String__IndexOfAny(FullTerm,I2_Loc_LanguageSourceData_TypeInfo->static_fields->CategorySeparators);
		}
		else {
			if (FullTerm == (System_String_o *)0x0) goto LAB_1806a730a;
			iVar2 = System_String__LastIndexOfAny(FullTerm,I2_Loc_LanguageSourceData_TypeInfo->static_fields->CategorySeparators);
		}
		if (iVar2 < 0) {
			return FullTerm;
		}
		pSVar3 = System_String__Substring(FullTerm,iVar2 + 1);
		return pSVar3;
	}

	// RVA: 0x6A6F70 Offset: 0x6A6370 VA: 0x1806A6F70
	public static string GetCategoryFromFullTerm(string FullTerm, bool OnlyMainCategory = False)
	{
		// Ghidra: System_String_o * I2_Loc_LanguageSourceData__GetCategoryFromFullTerm(System_String_o *FullTerm, bool OnlyMainCategory, MethodInfo *method)
		code *pcVar1;
		int length;
		System_String_o *pSVar2;

		if (DAT_183443229 == '\0') {
			FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
			DAT_183443229 = '\x01';
		}
		if (OnlyMainCategory) {
			if (FullTerm == (System_String_o *)0x0) {
	LAB_1806a7066:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				pSVar2 = (System_String_o *)(*pcVar1)();
				return pSVar2;
			}
			length = System_String__IndexOfAny(FullTerm,I2_Loc_LanguageSourceData_TypeInfo->static_fields->CategorySeparators);
		}
		else {
			if (FullTerm == (System_String_o *)0x0) goto LAB_1806a7066;
			length = System_String__LastIndexOfAny(FullTerm,I2_Loc_LanguageSourceData_TypeInfo->static_fields->CategorySeparators);
		}
		if (length < 0) {
			return I2_Loc_LanguageSourceData_TypeInfo->static_fields->EmptyCategory;
		}
		pSVar2 = System_String__Substring(FullTerm,0,length);
		return pSVar2;
	}

	// RVA: 0x6A52D0 Offset: 0x6A46D0 VA: 0x1806A52D0
	public static void DeserializeFullTerm(string FullTerm, out string Key, out string Category, bool OnlyMainCategory = False)
	{
		// Ghidra: void I2_Loc_LanguageSourceData__DeserializeFullTerm(System_String_o *FullTerm, System_String_o **Key, System_String_o **Category, bool OnlyMainCategory, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		int length;
		System_String_o *pSVar5;
		uint uVar6;

		if (DAT_18344322a == '\0') {
			FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
			DAT_18344322a = '\x01';
		}
		if (OnlyMainCategory) {
			if (FullTerm == (System_String_o *)0x0) {
	LAB_1806a541b:
				FUN_1802b5710();
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			length = System_String__IndexOfAny(FullTerm,I2_Loc_LanguageSourceData_TypeInfo->static_fields->CategorySeparators);
		}
		else {
			if (FullTerm == (System_String_o *)0x0) goto LAB_1806a541b;
			length = System_String__LastIndexOfAny(FullTerm,I2_Loc_LanguageSourceData_TypeInfo->static_fields->CategorySeparators);
		}
		if (length < 0) {
			*Category = I2_Loc_LanguageSourceData_TypeInfo->static_fields->EmptyCategory;
			thunk_FUN_180331db0(Category);
			*Key = FullTerm;
		}
		else {
			pSVar5 = System_String__Substring(FullTerm,0,length);
			*Category = pSVar5;
			thunk_FUN_180331db0(Category,pSVar5);
			pSVar5 = System_String__Substring(FullTerm,length + 1);
			*Key = pSVar5;
		}
		if (_DAT_183459b48 != 0) {
			uVar6 = (uint)((ulonglong)Key >> 0xc);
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

	// RVA: 0x6AC230 Offset: 0x6AB630 VA: 0x1806AC230
	public void UpdateDictionary(bool force = False)
	{
		// Ghidra: void I2_Loc_LanguageSourceData__UpdateDictionary(I2_Loc_LanguageSourceData_o *this, bool force, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_TermData__o *pSVar2;
		System_Collections_Generic_Dictionary_object__object__o *__this_00;
		Il2CppObject *key;
		code *pcVar3;
		bool bVar4;
		int32_t iVar5;
		System_OrdinalIgnoreCaseComparer_o *pSVar6;
		System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar7;
		int64_t iVar8;
		Il2CppObject *value;
		I2_Loc_TermData_o *__this_01;
		System_OrdinalIgnoreCaseComparer_o *comparer;

		if (DAT_18344322b == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TermData>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TermData>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TermData>_get_Comparer__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TermData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TermData>_set_Item__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_TermData>_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Item__);
			FUN_1802b54c0(&System_StringComparer_TypeInfo);
			DAT_18344322b = '\x01';
		}
		if ((!force) && (this->mDictionary != (System_Collections_Generic_Dictionary_string__TermData__o *)0x0)) {
			iVar5 = System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__get_Count((System_Collections_Generic_Dictionary_TKey__TValue__o *)this->mDictionary,(MethodInfo_F709C0 *)Method_System_Collections_Generic_Dictionary<string,_TermData>_get_Count__);
			pSVar2 = this->mTerms;
			if (pSVar2 == (System_Collections_Generic_List_TermData__o *)0x0) goto LAB_1806ac52d;
			if (iVar5 == pSVar2->_size) {
				return;
			}
		}
		if (this->CaseInsensitiveTerms == false) {
			if (DAT_1834431bd == '\0') {
				FUN_1802b54c0(&System_StringComparer_TypeInfo);
				DAT_1834431bd = '\x01';
			}
			comparer = (System_OrdinalIgnoreCaseComparer_o *)System_StringComparer_TypeInfo->static_fields->s_ordinal;
		}
		else {
			if (DAT_1834432a3 == '\0') {
				FUN_1802b54c0(&System_StringComparer_TypeInfo);
				DAT_1834432a3 = '\x01';
			}
			comparer = System_StringComparer_TypeInfo->static_fields->s_ordinalIgnoreCase;
		}
		pSVar7 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->mDictionary;
		if (pSVar7 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
			pSVar6 = (System_OrdinalIgnoreCaseComparer_o *)System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>__get_Comparer(pSVar7,(MethodInfo_1002AC0 *)Method_System_Collections_Generic_Dictionary<string,_TermData>_get_Comparer__);
			if (pSVar6 == comparer) {
				pSVar7 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->mDictionary;
				if (pSVar7 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) goto LAB_1806ac52d;
				System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear(pSVar7,(MethodInfo_F60340 *)Method_System_Collections_Generic_Dictionary<string,_TermData>_Clear__);
			}
			else {
				pSVar7 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_TermData>_TypeInfo);
				System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor(pSVar7,(System_Collections_Generic_IEqualityComparer_TKey__o *)comparer,(MethodInfo_1001A50 *)Method_System_Collections_Generic_Dictionary<string,_TermData>__ctor__);
				this->mDictionary = (System_Collections_Generic_Dictionary_string__TermData__o *)pSVar7;
				thunk_FUN_180331db0(&this->mDictionary,pSVar7);
			}
			pSVar2 = this->mTerms;
			iVar5 = 0;
			if (pSVar2 != (System_Collections_Generic_List_TermData__o *)0x0) {
				iVar1 = pSVar2->_size;
				if (0 < iVar1) {
					do {
						pSVar2 = this->mTerms;
						if ((pSVar2 == (System_Collections_Generic_List_TermData__o *)0x0) || (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,iVar5,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TermData>_get_Item__),iVar8 == 0)) goto LAB_1806ac52d;
						I2_Loc_LanguageSourceData__ValidateFullTerm((System_String_o **)(iVar8 + 0x10));
						pSVar2 = this->mTerms;
						__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)this->mDictionary;
						key = *(Il2CppObject **)(iVar8 + 0x10);
						if ((pSVar2 == (System_Collections_Generic_List_TermData__o *)0x0) || (value = (Il2CppObject *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,iVar5,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TermData>_get_Item__),__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)) goto LAB_1806ac52d;
						System_Collections_Generic_Dictionary<object,_object>__set_Item(__this_00,key,value,(MethodInfo_10124A0 *)Method_System_Collections_Generic_Dictionary<string,_TermData>_set_Item__);
						pSVar2 = this->mTerms;
						if ((pSVar2 == (System_Collections_Generic_List_TermData__o *)0x0) || (__this_01 = (I2_Loc_TermData_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,iVar5,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TermData>_get_Item__),__this_01 == (I2_Loc_TermData_o *)0x0)) goto LAB_1806ac52d;
						I2_Loc_TermData__Validate(__this_01);
						iVar5 = iVar5 + 1;
					} while (iVar5 < iVar1);
				}
				bVar4 = I2_Loc_I2Utils__IsPlaying();
				if (bVar4) {
					I2_Loc_LanguageSourceData__SaveLanguages(this,true,2);
				}
				return;
			}
		}
	LAB_1806ac52d:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x6A8430 Offset: 0x6A7830 VA: 0x1806A8430
	public string GetTranslation(string term, string overrideLanguage, string overrideSpecialization, bool skipDisabled = False, bool allowCategoryMistmatch = False)
	{
		// Ghidra: System_String_o * I2_Loc_LanguageSourceData__GetTranslation(I2_Loc_LanguageSourceData_o *this, System_String_o *term, System_String_o *overrideLanguage, System_String_o *overrideSpecialization, bool skipDisabled, bool allowCategoryMistmatch, MethodInfo *method)
		System_String_o *apSStackX_10 [3];

		apSStackX_10[0] = (System_String_o *)0x0;
		I2_Loc_LanguageSourceData__TryGetTranslation(this,term,apSStackX_10,overrideLanguage,overrideSpecialization,skipDisabled,allowCategoryMistmatch);
		return apSStackX_10[0];
	}

	// RVA: 0x6AB730 Offset: 0x6AAB30 VA: 0x1806AB730
	public bool TryGetTranslation(string term, out string Translation, string overrideLanguage, string overrideSpecialization, bool skipDisabled = False, bool allowCategoryMistmatch = False)
	{
		// Ghidra: bool I2_Loc_LanguageSourceData__TryGetTranslation(I2_Loc_LanguageSourceData_o *this, System_String_o *term, System_String_o **Translation, System_String_o *overrideLanguage, System_String_o *overrideSpecialization, bool skipDisabled, bool allowCategoryMistmatch , MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_LanguageData__o *pSVar2;
		I2_Loc_Localize_o *context;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		int32_t iVar6;
		int64_t iVar7;
		I2_Loc_TermData_o *__this_00;
		System_String_o *pSVar8;
		int index;
		int index_00;
		int iVar9;

		if (DAT_18344322c == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&I2_Loc_Localize_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11320/*"---"*/);
			FUN_1802b54c0(&StringLiteral_7794/*"'"*/);
			FUN_1802b54c0(&StringLiteral_13031/*"]-!>"*/);
			FUN_1802b54c0(&StringLiteral_15176/*"<!-Missing Translation ["*/);
			FUN_1802b54c0(&StringLiteral_16210/*"Missing Translation for '"*/);
			DAT_18344322c = '\x01';
		}
		if (overrideLanguage == (System_String_o *)0x0) {
			overrideLanguage = I2_Loc_LocalizationManager__get_CurrentLanguage();
		}
		if (this == (I2_Loc_LanguageSourceData_o *)0x0) {
	LAB_1806abb30:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			uVar5 = (*pcVar3)();
			return (bool)uVar5;
		}
		if (DAT_183443213 == '\0') {
			FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
			DAT_183443213 = '\x01';
		}
		pSVar2 = this->mLanguages;
		index = 0;
		if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) goto LAB_1806abb30;
		iVar9 = pSVar2->_size;
		if (0 < iVar9) {
			do {
				pSVar2 = this->mLanguages;
				if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) || (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar7 == 0)) goto LAB_1806abb30;
				iVar6 = System_String__Compare(*(System_String_o **)(iVar7 + 0x10),overrideLanguage,5);
				if (iVar6 == 0) goto LAB_1806ab939;
				index = index + 1;
			} while (index < iVar9);
		}
		pSVar2 = this->mLanguages;
		iVar9 = 0;
		index_00 = 0;
		index = -1;
		if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) goto LAB_1806abb30;
		iVar1 = pSVar2->_size;
		if (0 < iVar1) {
			do {
				pSVar2 = this->mLanguages;
				if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) || (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar7 == 0)) goto LAB_1806abb30;
				pSVar8 = *(System_String_o **)(iVar7 + 0x10);
				iVar6 = I2_Loc_LanguageSourceData__GetCommonWordInLanguageNames(pSVar8,overrideLanguage);
				if (iVar9 < iVar6) {
					index = index_00;
					iVar9 = iVar6;
				}
				index_00 = index_00 + 1;
			} while (index_00 < iVar1);
			if (-1 < index) {
	LAB_1806ab939:
				if (skipDisabled) {
					pSVar2 = this->mLanguages;
					if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) || (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar7 == 0)) goto LAB_1806abb30;
					if ((*(byte *)(iVar7 + 0x20) & 1) != 0) goto LAB_1806abb22;
				}
				__this_00 = I2_Loc_LanguageSourceData__GetTermData(this,term,allowCategoryMistmatch);
				if (__this_00 != (I2_Loc_TermData_o *)0x0) {
					pSVar8 = I2_Loc_TermData__GetTranslation(__this_00,index,overrideSpecialization,true);
					*Translation = pSVar8;
					thunk_FUN_180331db0(Translation,pSVar8);
					bVar4 = System_String__Equals__ICF2(*Translation,"---");
					if (bVar4) {
						*Translation = **(System_String_o ***)(_DAT_183458110 + 0xb8);
						thunk_FUN_180331db0(Translation);
						return true;
					}
					bVar4 = System_String__IsNullOrEmpty(*Translation);
					if (!bVar4) {
						return true;
					}
					*Translation = (System_String_o *)0x0;
					thunk_FUN_180331db0(Translation,0);
				}
				if (this->OnMissingTranslation == 2) {
					pSVar8 = System_String__Concat("<!-Missing Translation [",term,"]-!>");
					*Translation = pSVar8;
					thunk_FUN_180331db0(Translation,pSVar8);
					pSVar8 = System_String__Concat("Missing Translation for '",term,"'");
					context = I2_Loc_Localize_TypeInfo->static_fields->CurrentLocalizeComponent;
					UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar8,(UnityEngine_Object_o *)context);
					return false;
				}
				if ((this->OnMissingTranslation == 1) && (__this_00 != (I2_Loc_TermData_o *)0x0)) {
					bVar4 = I2_Loc_LanguageSourceData__TryGetFallbackTranslation(this,__this_00,Translation,index,overrideSpecialization,skipDisabled);
					return bVar4;
				}
				if (this->OnMissingTranslation == 0) {
					term = **(System_String_o ***)(_DAT_183458110 + 0xb8);
					*Translation = term;
					goto LAB_1806aba5f;
				}
				if (this->OnMissingTranslation == 3) {
					*Translation = term;
					goto LAB_1806aba5f;
				}
			}
		}
	LAB_1806abb22:
		*Translation = (System_String_o *)0x0;
		term = (System_String_o *)0x0;
	LAB_1806aba5f:
		thunk_FUN_180331db0(Translation,term);
		return false;
	}

	// RVA: 0x6AB420 Offset: 0x6AA820 VA: 0x1806AB420
	private bool TryGetFallbackTranslation(TermData termData, out string Translation, int langIndex, string overrideSpecialization, bool skipDisabled = False)
	{
		// Ghidra: bool I2_Loc_LanguageSourceData__TryGetFallbackTranslation(I2_Loc_LanguageSourceData_o *this, I2_Loc_TermData_o *termData, System_String_o **Translation, int32_t langIndex, System_String_o *overrideSpecialization, bool skipDisabled, MethodInfo *method)
		System_Collections_Generic_List_LanguageData__o *pSVar1;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;
		int32_t length;
		int64_t iVar5;
		System_String_o *value;
		System_String_o *pSVar6;
		int iVar7;

		if (DAT_18344322d == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
			FUN_1802b54c0(&StringLiteral_11222/*"-"*/);
			DAT_18344322d = '\x01';
		}
		pSVar1 = this->mLanguages;
		if ((pSVar1 != (System_Collections_Generic_List_LanguageData__o *)0x0) && (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,langIndex,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar5 != 0)) {
			value = *(System_String_o **)(iVar5 + 0x18);
			bVar3 = System_String__IsNullOrEmpty(value);
			if (bVar3) {
	LAB_1806ab5ff:
				iVar7 = 0;
				pSVar1 = this->mLanguages;
				while (pSVar1 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
					if (pSVar1->_size <= iVar7) {
						*Translation = (System_String_o *)0x0;
						thunk_FUN_180331db0(Translation,0);
						return false;
					}
					if (iVar7 != langIndex) {
						if (skipDisabled) {
							pSVar1 = this->mLanguages;
							if ((pSVar1 == (System_Collections_Generic_List_LanguageData__o *)0x0) || (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,iVar7,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar5 == 0)) break;
							if ((*(byte *)(iVar5 + 0x20) & 1) != 0) goto LAB_1806ab6da;
						}
						if (value != (System_String_o *)0x0) {
							pSVar1 = this->mLanguages;
							if (((pSVar1 == (System_Collections_Generic_List_LanguageData__o *)0x0) || (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,iVar7,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__), iVar5 == 0)) || (*(System_String_o **)(iVar5 + 0x18) == (System_String_o *)0x0)) break;
							bVar3 = System_String__StartsWith(*(System_String_o **)(iVar5 + 0x18),value,4);
							if (bVar3) goto LAB_1806ab6da;
						}
						if (termData == (I2_Loc_TermData_o *)0x0) break;
						pSVar6 = I2_Loc_TermData__GetTranslation(termData,iVar7,overrideSpecialization,true);
						*Translation = pSVar6;
						thunk_FUN_180331db0(Translation);
						bVar3 = System_String__IsNullOrEmpty(*Translation);
						if (!bVar3) {
							return true;
						}
					}
	LAB_1806ab6da:
					iVar7 = iVar7 + 1;
					pSVar1 = this->mLanguages;
				}
			}
			else if (value != (System_String_o *)0x0) {
				bVar3 = System_String__Contains(value,"-");
				if (bVar3) {
					length = System_String__IndexOf(value,0x2d);
					value = System_String__Substring(value,0,length);
				}
				iVar7 = 0;
				pSVar1 = this->mLanguages;
				while (pSVar1 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
					if (pSVar1->_size <= iVar7) goto LAB_1806ab5ff;
					if (iVar7 != langIndex) {
						pSVar1 = this->mLanguages;
						if (((pSVar1 == (System_Collections_Generic_List_LanguageData__o *)0x0) || (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,iVar7,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__),iVar5 == 0)) || (*(System_String_o **)(iVar5 + 0x18) == (System_String_o *)0x0)) break;
						bVar3 = System_String__StartsWith(*(System_String_o **)(iVar5 + 0x18),value,4);
						if (bVar3) {
							if (skipDisabled) {
								pSVar1 = this->mLanguages;
								if ((pSVar1 == (System_Collections_Generic_List_LanguageData__o *)0x0) || (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,iVar7,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LanguageData>_get_Item__), iVar5 == 0)) break;
								if ((*(byte *)(iVar5 + 0x20) & 1) != 0) goto LAB_1806ab5e9;
							}
							if (termData == (I2_Loc_TermData_o *)0x0) break;
							pSVar6 = I2_Loc_TermData__GetTranslation(termData,iVar7,overrideSpecialization,true);
							*Translation = pSVar6;
							thunk_FUN_180331db0(Translation);
							bVar3 = System_String__IsNullOrEmpty(*Translation);
							if (!bVar3) {
								return true;
							}
						}
					}
	LAB_1806ab5e9:
					iVar7 = iVar7 + 1;
					pSVar1 = this->mLanguages;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar4 = (*pcVar2)();
		return (bool)uVar4;
	}

	// RVA: 0x6A4130 Offset: 0x6A3530 VA: 0x1806A4130
	public TermData AddTerm(string term)
	{
		// Ghidra: I2_Loc_TermData_o * I2_Loc_LanguageSourceData__AddTerm(I2_Loc_LanguageSourceData_o *this, System_String_o *term, MethodInfo *method)
		I2_Loc_TermData_o *pIVar1;

		pIVar1 = I2_Loc_LanguageSourceData__AddTerm(this,term,0,true);
		return pIVar1;
	}

	// RVA: 0x6A7E30 Offset: 0x6A7230 VA: 0x1806A7E30
	public TermData GetTermData(string term, bool allowCategoryMistmatch = False)
	{
		// Ghidra: I2_Loc_TermData_o * I2_Loc_LanguageSourceData__GetTermData(I2_Loc_LanguageSourceData_o *this, System_String_o *term, bool allowCategoryMistmatch, MethodInfo *method)
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		System_Collections_Generic_Dictionary_object__object__o *__this_01;
		System_Collections_Generic_Dictionary_int__long__o *__this_02;
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		I2_Loc_TermData_o *pIVar4;
		I2_Loc_TermData_o *pIStack_88;
		undefined8 uStack_80;
		Il2CppObject *pIStack_78;
		undefined4 uStack_70;
		undefined4 uStack_6c;
		int32_t iStack_68;
		int32_t iStack_64;
		undefined4 uStack_60;
		undefined4 uStack_5c;
		undefined4 uStack_58;
		undefined4 uStack_54;
		undefined8 uStack_50;
		undefined8 uStack_40;
		I2_Loc_TermData_o *pIStack_38;
		undefined4 uStack_30;
		undefined4 uStack_2c;
		int32_t iStack_28;
		int32_t iStack_24;
		undefined4 uStack_20;
		undefined4 uStack_1c;
		undefined4 uStack_18;
		undefined4 uStack_14;
		undefined8 uStack_10;

		if (DAT_18344322e == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TermData>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TermData>_TryGetValue__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TermData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_TermData>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_TermData>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_TermData>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_TermData>_get_Value__);
			FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
			DAT_18344322e = '\x01';
		}
		pIStack_88 = (I2_Loc_TermData_o *)0x0;
		bVar2 = System_String__IsNullOrEmpty(term);
		if (bVar2) {
			return (I2_Loc_TermData_o *)0x0;
		}
		__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->mDictionary;
		if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
			iVar3 = System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__get_Count(__this_00,(MethodInfo_F709C0 *)Method_System_Collections_Generic_Dictionary<string,_TermData>_get_Count__);
			if (iVar3 == 0) {
				I2_Loc_LanguageSourceData__UpdateDictionary(this,false);
			}
			__this_01 = (System_Collections_Generic_Dictionary_object__object__o *)this->mDictionary;
			if (__this_01 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
				bVar2 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue(__this_01,(Il2CppObject *)term,(Il2CppObject **)&pIStack_88,(MethodInfo_100E6F0 *)Method_System_Collections_Generic_Dictionary<string,_TermData>_TryGetValue__);
				if (bVar2) {
					return pIStack_88;
				}
				if (!allowCategoryMistmatch) {
					return (I2_Loc_TermData_o *)0x0;
				}
				if (DAT_183443228 == '\0') {
					FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
					DAT_183443228 = '\x01';
				}
				if (term != (System_String_o *)0x0) {
					iVar3 = System_String__LastIndexOfAny(term,I2_Loc_LanguageSourceData_TypeInfo->static_fields->CategorySeparators);
					if (-1 < iVar3) {
						term = System_String__Substring(term,iVar3 + 1);
					}
					__this_02 = (System_Collections_Generic_Dictionary_int__long__o *)this->mDictionary;
					if (__this_02 != (System_Collections_Generic_Dictionary_int__long__o *)0x0) {
						System_Collections_Generic_Dictionary<int,_long>__GetEnumerator((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_30,__this_02,(MethodInfo_F73A50 *)Method_System_Collections_Generic_Dictionary<string,_TermData>_GetEnumerator__);
						uStack_70 = uStack_30;
						uStack_6c = uStack_2c;
						iStack_68 = iStack_28;
						iStack_64 = iStack_24;
						uStack_60 = uStack_20;
						uStack_5c = uStack_1c;
						uStack_58 = uStack_18;
						uStack_54 = uStack_14;
						uStack_50._0_4_ = (int32_t)uStack_10;
						uStack_50._4_4_ = uStack_10._4_4_;
						uStack_80 = 0;
						pIVar4 = (I2_Loc_TermData_o *)0x0;
						pIStack_78 = (Il2CppObject *)&uStack_70;
						while( true ) {
							bVar2 = System_Collections_Generic_Dictionary_Enumerator<object,_object>__MoveNext((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_70,(MethodInfo_10E5DB0 *)Method_System_Collections_Generic_Dictionary_Enumerator<string,_TermData>_MoveNext__);
							if (!bVar2) {
								Mathk__Log__ICF1633((Il2CppObject *)&uStack_70,Method_System_Collections_Generic_Dictionary_Enumerator<string,_TermData>_Dispose__);
								return pIVar4;
							}
							uStack_40 = CONCAT44(uStack_5c,uStack_60);
							pIStack_38 = (I2_Loc_TermData_o *)CONCAT44(uStack_54,uStack_58);
							if (pIStack_38 == (I2_Loc_TermData_o *)0x0) break;
							bVar2 = I2_Loc_TermData__IsTerm(pIStack_38,term,true);
							if ((bVar2) && (bVar2 = pIVar4 != (I2_Loc_TermData_o *)0x0, pIVar4 = pIStack_38, bVar2)) {
								Mathk__Log__ICF1633((Il2CppObject *)&uStack_70,Method_System_Collections_Generic_Dictionary_Enumerator<string,_TermData>_Dispose__);
								return (I2_Loc_TermData_o *)0x0;
							}
						}
						FUN_1802b5710();
						FUN_1802b1490();
						pcVar1 = (code *)swi(3);
						pIVar4 = (I2_Loc_TermData_o *)(*pcVar1)();
						return pIVar4;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pIVar4 = (I2_Loc_TermData_o *)(*pcVar1)();
		return pIVar4;
	}

	// RVA: 0x6A52B0 Offset: 0x6A46B0 VA: 0x1806A52B0
	public bool ContainsTerm(string term)
	{
		// Ghidra: bool I2_Loc_LanguageSourceData__ContainsTerm(I2_Loc_LanguageSourceData_o *this, System_String_o *term, MethodInfo *method)
		I2_Loc_TermData_o *pIVar1;

		pIVar1 = I2_Loc_LanguageSourceData__GetTermData(this,term,false);
		return pIVar1 != (I2_Loc_TermData_o *)0x0;
	}

	// RVA: 0x6A8190 Offset: 0x6A7590 VA: 0x1806A8190
	public List<string> GetTermsList(string Category)
	{
		// Ghidra: System_Collections_Generic_List_string__o * I2_Loc_LanguageSourceData__GetTermsList(I2_Loc_LanguageSourceData_o *this, System_String_o *Category, MethodInfo *method)
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		System_Collections_Generic_List_TermData__o *pSVar1;
		System_Collections_Generic_Dictionary_int__int__o *__this_01;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		System_Collections_Generic_List_string__o *pSVar5;
		int64_t iVar6;
		System_String_o *pSVar7;
		System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *collection;
		int index;

		if (DAT_18344322f == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TermData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TermData>_get_Keys__);
			FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<string>_TypeInfo);
			DAT_18344322f = '\x01';
		}
		__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->mDictionary;
		if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
			iVar4 = System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__get_Count(__this_00,(MethodInfo_F709C0 *)Method_System_Collections_Generic_Dictionary<string,_TermData>_get_Count__);
			pSVar1 = this->mTerms;
			if (pSVar1 != (System_Collections_Generic_List_TermData__o *)0x0) {
				if (iVar4 != pSVar1->_size) {
					I2_Loc_LanguageSourceData__UpdateDictionary(this,false);
				}
				bVar3 = System_String__IsNullOrEmpty(Category);
				if (bVar3) {
					__this_01 = (System_Collections_Generic_Dictionary_int__int__o *)this->mDictionary;
					if (__this_01 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
						collection = System_Collections_Generic_Dictionary<int,_int>__get_Keys__ICF3(__this_01,(MethodInfo_F681F0 *)Method_System_Collections_Generic_Dictionary<string,_TermData>_get_Keys__);
						pSVar5 = (System_Collections_Generic_List_string__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
						System_Collections_Generic_List<object>___ctor((System_Collections_Generic_List_object__o *)pSVar5,(System_Collections_Generic_IEnumerable_T__o *)collection,(MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<string>__ctor__);
						return pSVar5;
					}
				}
				else {
					pSVar5 = (System_Collections_Generic_List_string__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
					System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar5,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<string>__ctor__);
					index = 0;
					pSVar1 = this->mTerms;
					while (pSVar1 != (System_Collections_Generic_List_TermData__o *)0x0) {
						if (pSVar1->_size <= index) {
							return pSVar5;
						}
						pSVar1 = this->mTerms;
						if ((pSVar1 == (System_Collections_Generic_List_TermData__o *)0x0) || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TermData>_get_Item__),iVar6 == 0)) break;
						pSVar7 = *(System_String_o **)(iVar6 + 0x10);
						if (DAT_183443229 == '\0') {
							FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
							DAT_183443229 = '\x01';
						}
						if (pSVar7 == (System_String_o *)0x0) break;
						iVar4 = System_String__LastIndexOfAny(pSVar7,I2_Loc_LanguageSourceData_TypeInfo->static_fields->CategorySeparators);
						if (iVar4 < 0) {
							pSVar7 = I2_Loc_LanguageSourceData_TypeInfo->static_fields->EmptyCategory;
						}
						else {
							pSVar7 = System_String__Substring(pSVar7,0,iVar4);
						}
						bVar3 = System_String__Equals__ICF2(pSVar7,Category);
						if (bVar3) {
							if (pSVar5 == (System_Collections_Generic_List_string__o *)0x0) break;
							FUN_180001f30(pSVar5,*(undefined8 *)(iVar6 + 0x10),Method_System_Collections_Generic_List<string>_Add__);
						}
						index = index + 1;
						pSVar1 = this->mTerms;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar5 = (System_Collections_Generic_List_string__o *)(*pcVar2)();
		return pSVar5;
	}

	// RVA: 0x6A4150 Offset: 0x6A3550 VA: 0x1806A4150
	public TermData AddTerm(string NewTerm, eTermType termType, bool SaveSource = True)
	{
		// Ghidra: I2_Loc_TermData_o * I2_Loc_LanguageSourceData__AddTerm(I2_Loc_LanguageSourceData_o *this, System_String_o *NewTerm, int32_t termType, bool SaveSource, MethodInfo *method)
		System_Collections_Generic_List_LanguageData__o *pSVar1;
		System_Collections_Generic_List_TermData__o *pSVar2;
		System_Collections_Generic_Dictionary_object__object__o *__this_00;
		code *pcVar3;
		I2_Loc_TermData_o *pIVar4;
		System_String_array *pSVar5;
		System_Byte_array *pSVar6;
		System_String_o *pSStackX_10;

		pSStackX_10 = NewTerm;
		if (DAT_183443230 == '\0') {
			FUN_1802b54c0(&byte___TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TermData>_Add__);
			FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&I2_Loc_TermData_TypeInfo);
			FUN_1802b54c0(&StringLiteral_8094/*"en"*/);
			FUN_1802b54c0(&StringLiteral_16761/*"English"*/);
			DAT_183443230 = '\x01';
		}
		I2_Loc_LanguageSourceData__ValidateFullTerm(&pSStackX_10);
		if (pSStackX_10 != (System_String_o *)0x0) {
			pSStackX_10 = System_String__Trim(pSStackX_10);
			pSVar1 = this->mLanguages;
			if (pSVar1 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
				if (pSVar1->_size == 0) {
					I2_Loc_LanguageSourceData__AddLanguage(this,"English","en");
				}
				pIVar4 = I2_Loc_LanguageSourceData__GetTermData(this,pSStackX_10,false);
				if (pIVar4 != (I2_Loc_TermData_o *)0x0) {
					return pIVar4;
				}
				pIVar4 = (I2_Loc_TermData_o *)thunk_FUN_1802f0450(I2_Loc_TermData_TypeInfo);
				I2_Loc_TermData___ctor(pIVar4);
				if (pIVar4 != (I2_Loc_TermData_o *)0x0) {
					pIVar4->Term = pSStackX_10;
					thunk_FUN_180331db0(&pIVar4->fields);
					pIVar4->TermType = termType;
					pSVar1 = this->mLanguages;
					if (pSVar1 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
						pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,pSVar1->_size);
						pIVar4->Languages = pSVar5;
						thunk_FUN_180331db0(&pIVar4->Languages,pSVar5);
						pSVar1 = this->mLanguages;
						if (pSVar1 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
							pSVar6 = (System_Byte_array *)FUN_1802b4870(byte___TypeInfo,pSVar1->_size);
							pIVar4->Flags = pSVar6;
							thunk_FUN_180331db0(&pIVar4->Flags,pSVar6);
							pSVar2 = this->mTerms;
							if (pSVar2 != (System_Collections_Generic_List_TermData__o *)0x0) {
								FUN_180001f30(pSVar2,pIVar4,Method_System_Collections_Generic_List<TermData>_Add__);
								__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)this->mDictionary;
								if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
									System_Collections_Generic_Dictionary<object,_object>__Add(__this_00,(Il2CppObject *)pSStackX_10,(Il2CppObject *)pIVar4,(MethodInfo_1003100 *)Method_System_Collections_Generic_Dictionary<string,_TermData>_Add__);
									return pIVar4;
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pIVar4 = (I2_Loc_TermData_o *)(*pcVar3)();
		return pIVar4;
	}

	// RVA: 0x6AB140 Offset: 0x6AA540 VA: 0x1806AB140
	public void RemoveTerm(string term)
	{
		// Ghidra: void I2_Loc_LanguageSourceData__RemoveTerm(I2_Loc_LanguageSourceData_o *this, System_String_o *term, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_TermData__o *pSVar2;
		System_Collections_Generic_Dictionary_object__object__o *__this_00;
		code *pcVar3;
		bool bVar4;
		int64_t iVar5;
		int index;

		if (DAT_183443231 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TermData>_Remove__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_RemoveAt__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Item__);
			DAT_183443231 = '\x01';
		}
		pSVar2 = this->mTerms;
		index = 0;
		if (pSVar2 == (System_Collections_Generic_List_TermData__o *)0x0) {
	LAB_1806ab22b:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			(*pcVar3)();
			return;
		}
		iVar1 = pSVar2->_size;
		if (0 < iVar1) {
			do {
				pSVar2 = this->mTerms;
				if ((pSVar2 == (System_Collections_Generic_List_TermData__o *)0x0) || (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TermData>_get_Item__),iVar5 == 0)) goto LAB_1806ab22b;
				bVar4 = System_String__Equals__ICF2(*(System_String_o **)(iVar5 + 0x10),term);
				if (bVar4) {
					pSVar2 = this->mTerms;
					if (pSVar2 != (System_Collections_Generic_List_TermData__o *)0x0) {
						System_Collections_Generic_List<object>__RemoveAt((System_Collections_Generic_List_object__o *)pSVar2,index,(MethodInfo_13D6940 *)Method_System_Collections_Generic_List<TermData>_RemoveAt__);
						__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)this->mDictionary;
						if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
							System_Collections_Generic_Dictionary<object,_object>__Remove(__this_00,(Il2CppObject *)term,(MethodInfo_1008720 *)Method_System_Collections_Generic_Dictionary<string,_TermData>_Remove__);
							return;
						}
					}
					goto LAB_1806ab22b;
				}
				index = index + 1;
			} while (index < iVar1);
		}
		return;
	}

	// RVA: 0x6AC540 Offset: 0x6AB940 VA: 0x1806AC540
	public static void ValidateFullTerm(ref string Term)
	{
		// Ghidra: void I2_Loc_LanguageSourceData__ValidateFullTerm(System_String_o **Term, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		int iVar3;
		ulonglong uVar4;
		System_String_o *pSVar5;
		code *pcVar6;
		bool bVar7;
		uint16_t uVar8;
		System_String_o *pSVar9;
		uint uVar10;

		if (DAT_183443232 == '\0') {
			FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
			DAT_183443232 = '\x01';
		}
		if (*Term != (System_String_o *)0x0) {
			pSVar9 = System_String__Replace(*Term,0x5c,0x2f);
			*Term = pSVar9;
			thunk_FUN_180331db0(Term);
			if (*Term != (System_String_o *)0x0) {
				pSVar9 = System_String__Trim(*Term);
				*Term = pSVar9;
				thunk_FUN_180331db0(Term,pSVar9);
				pSVar9 = *Term;
				if (pSVar9 != (System_String_o *)0x0) {
					bVar7 = System_String__StartsWith(pSVar9,I2_Loc_LanguageSourceData_TypeInfo->static_fields->EmptyCategory,4);
					if (!bVar7) goto code_r0x0001802b47f0;
					if (*Term != (System_String_o *)0x0) {
						iVar3 = ((*Term)->fields)._stringLength;
						pSVar9 = I2_Loc_LanguageSourceData_TypeInfo->static_fields->EmptyCategory;
						if (pSVar9 != (System_String_o *)0x0) {
							if (pSVar9->_stringLength < iVar3) {
								pSVar9 = *Term;
								pSVar5 = I2_Loc_LanguageSourceData_TypeInfo->static_fields->EmptyCategory;
								if ((pSVar5 == (System_String_o *)0x0) || (pSVar9 == (System_String_o *)0x0)) goto LAB_1806ac70e;
								uVar8 = System_String__get_Chars(pSVar9,pSVar5->_stringLength);
								if (uVar8 == 0x2f) {
									pSVar9 = *Term;
									pSVar5 = I2_Loc_LanguageSourceData_TypeInfo->static_fields->EmptyCategory;
									if ((pSVar5 == (System_String_o *)0x0) || (pSVar9 == (System_String_o *)0x0)) goto LAB_1806ac70e;
									pSVar9 = System_String__Substring(pSVar9,pSVar5->_stringLength + 1);
									*Term = pSVar9;
									thunk_FUN_180331db0(Term,pSVar9);
								}
							}
	code_r0x0001802b47f0:
							pSVar9 = I2_Loc_I2Utils__GetValidTermName(*Term,true);
							*Term = pSVar9;
							if (_DAT_183459b48 != 0) {
								uVar10 = (uint)((ulonglong)Term >> 0xc);
								puVar1 = (ulonglong *)((ulonglong)((uVar10 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
								do {
									uVar4 = *puVar1;
									LOCK();
									uVar2 = *puVar1;
									if (uVar4 == uVar2) {
										*puVar1 = uVar4 | 1L << (uVar10 & 0x3f);
									}
									UNLOCK();
								} while (uVar4 != uVar2);
							}
							return;
						}
					}
				}
			}
		}
	LAB_1806ac70e:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x6AC7E0 Offset: 0x6ABBE0 VA: 0x1806AC7E0
	public void .ctor()
	{
		// Ghidra: void I2_Loc_LanguageSourceData___ctor(I2_Loc_LanguageSourceData_o *this, MethodInfo *method)
		System_OrdinalCaseSensitiveComparer_o *pSVar1;
		System_Collections_Generic_List_TermData__o *__this_00;
		System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar2;
		System_Collections_Generic_List_LanguageData__o *__this_01;
		System_Collections_Generic_List_Object__o *__this_02;

		if (DAT_183443233 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TermData>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Object>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_Object>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_TermData>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Object>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<TermData>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<LanguageData>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<Object>_TypeInfo);
			FUN_1802b54c0(&System_StringComparer_TypeInfo);
			DAT_183443233 = '\x01';
		}
		this->GoogleLiveSyncIsUptoDate = true;
		__this_00 = (System_Collections_Generic_List_TermData__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<TermData>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<TermData>__ctor__);
		this->mTerms = __this_00;
		thunk_FUN_180331db0(&this->mTerms,__this_00);
		if (DAT_1834431bd == '\0') {
			FUN_1802b54c0(&System_StringComparer_TypeInfo);
			DAT_1834431bd = '\x01';
		}
		pSVar1 = System_StringComparer_TypeInfo->static_fields->s_ordinal;
		pSVar2 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_TermData>_TypeInfo);
		System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor(pSVar2,(System_Collections_Generic_IEqualityComparer_TKey__o *)pSVar1,(MethodInfo_1001A50 *)Method_System_Collections_Generic_Dictionary<string,_TermData>__ctor__);
		this->mDictionary = (System_Collections_Generic_Dictionary_string__TermData__o *)pSVar2;
		thunk_FUN_180331db0(&this->mDictionary,pSVar2);
		this->OnMissingTranslation = 1;
		__this_01 = (System_Collections_Generic_List_LanguageData__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<LanguageData>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_01,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<LanguageData>__ctor__);
		this->mLanguages = __this_01;
		thunk_FUN_180331db0(&this->mLanguages,__this_01);
		this->GoogleUpdateFrequency = 3;
		this->GoogleInEditorCheckFrequency = 2;
		this->GoogleUpdateSynchronization = 1;
		__this_02 = (System_Collections_Generic_List_Object__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Object>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_02,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Object>__ctor__);
		this->Assets = __this_02;
		thunk_FUN_180331db0(&this->Assets,__this_02);
		if (DAT_1834431bd == '\0') {
			FUN_1802b54c0(&System_StringComparer_TypeInfo);
			DAT_1834431bd = '\x01';
		}
		pSVar1 = System_StringComparer_TypeInfo->static_fields->s_ordinal;
		pSVar2 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_Object>_TypeInfo);
		System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor(pSVar2,(System_Collections_Generic_IEqualityComparer_TKey__o *)pSVar1,(MethodInfo_1001A50 *)Method_System_Collections_Generic_Dictionary<string,_Object>__ctor__);
		this->mAssetDictionary = (System_Collections_Generic_Dictionary_string__Object__o *)pSVar2;
		thunk_FUN_180331db0(&this->mAssetDictionary);
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x6AC720 Offset: 0x6ABB20 VA: 0x1806AC720
	private static void .cctor()
	{
		// Ghidra: void I2_Loc_LanguageSourceData___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_Char_array *pSVar5;
		uint uVar6;

		if (DAT_183443234 == '\0') {
			FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14150/*"Default"*/);
			FUN_1802b54c0(&StringLiteral_12768/*"/\\"*/);
			DAT_183443234 = '\x01';
		}
		I2_Loc_LanguageSourceData_TypeInfo->static_fields->EmptyCategory = "Default";
		thunk_FUN_180331db0(I2_Loc_LanguageSourceData_TypeInfo->static_fields);
		if ("/\\" == (System_String_o *)0x0) {
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		pSVar5 = System_String__ToCharArray("/\\");
		I2_Loc_LanguageSourceData_TypeInfo->static_fields->CategorySeparators = pSVar5;
		if (_DAT_183459b48 != 0) {
			uVar6 = (uint)((ulonglong)&I2_Loc_LanguageSourceData_TypeInfo->static_fields->CategorySeparators >> 0xc);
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
}

// Namespace: 
public enum LanguageSourceData.MissingTranslationAction // TypeDefIndex: 1728
{
	// Fields
	public int value__; // 0x0
	public const LanguageSourceData.MissingTranslationAction Empty = 0;
	public const LanguageSourceData.MissingTranslationAction Fallback = 1;
	public const LanguageSourceData.MissingTranslationAction ShowWarning = 2;
	public const LanguageSourceData.MissingTranslationAction ShowTerm = 3;
}

// Namespace: 
public enum LanguageSourceData.eAllowUnloadLanguages // TypeDefIndex: 1729
{
	// Fields
	public int value__; // 0x0
	public const LanguageSourceData.eAllowUnloadLanguages Never = 0;
	public const LanguageSourceData.eAllowUnloadLanguages OnlyInDevice = 1;
	public const LanguageSourceData.eAllowUnloadLanguages EditorAndDevice = 2;
}

// Namespace: 
public enum LanguageSourceData.eGoogleUpdateFrequency // TypeDefIndex: 1730
{
	// Fields
	public int value__; // 0x0
	public const LanguageSourceData.eGoogleUpdateFrequency Always = 0;
	public const LanguageSourceData.eGoogleUpdateFrequency Never = 1;
	public const LanguageSourceData.eGoogleUpdateFrequency Daily = 2;
	public const LanguageSourceData.eGoogleUpdateFrequency Weekly = 3;
	public const LanguageSourceData.eGoogleUpdateFrequency Monthly = 4;
	public const LanguageSourceData.eGoogleUpdateFrequency OnlyOnce = 5;
	public const LanguageSourceData.eGoogleUpdateFrequency EveryOtherDay = 6;
}

// Namespace: 
public enum LanguageSourceData.eGoogleUpdateSynchronization // TypeDefIndex: 1731
{
	// Fields
	public int value__; // 0x0
	public const LanguageSourceData.eGoogleUpdateSynchronization Manual = 0;
	public const LanguageSourceData.eGoogleUpdateSynchronization OnSceneLoaded = 1;
	public const LanguageSourceData.eGoogleUpdateSynchronization AsSoonAsDownloaded = 2;
}

// Namespace: 
[CompilerGenerated]
[Serializable]
private sealed class LanguageSourceData.<>c // TypeDefIndex: 1732
{
	// Fields
	public static readonly LanguageSourceData.<>c <>9; // 0x0
	public static Predicate<Object> <>9__39_0; // 0x8
	public static Func<Object, string> <>9__39_1; // 0x10
	public static Func<IGrouping<string, Object>, string> <>9__39_2; // 0x18
	public static Func<IGrouping<string, Object>, Object> <>9__39_3; // 0x20
	public static Comparison<TermData> <>9__44_0; // 0x28
	public static Comparison<TermData> <>9__47_0; // 0x30

	// Methods

	// RVA: 0x6BB910 Offset: 0x6BAD10 VA: 0x1806BB910
	private static void .cctor()
	{
		// Ghidra: void I2_Loc_LanguageSourceData_<>c___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		Il2CppObject *msg;
		uint uVar4;

		if (DAT_183443235 == '\0') {
			FUN_1802b54c0(&I2_Loc_LanguageSourceData_<>c_TypeInfo);
			DAT_183443235 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_LanguageSourceData_<>c_TypeInfo);
		Mathk__Log__ICF1633(msg);
		I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9 = (I2_Loc_LanguageSourceData___c_o *)msg;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields >> 0xc);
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

	// RVA: 0x6BB370 Offset: 0x6BA770 VA: 0x1806BB370
	internal bool <UpdateAssetDictionary>b__39_0(Object x)
	{
		// Ghidra: bool I2_Loc_LanguageSourceData_<>c__<UpdateAssetDictionary>b__39_0(I2_Loc_LanguageSourceData___c_o *this, UnityEngine_Object_o *x, MethodInfo *method)
		bool bVar1;

		if (DAT_183443236 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183443236 = '\x01';
		}
		bVar1 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
		return bVar1;
	}

	// RVA: 0x6BB3C0 Offset: 0x6BA7C0 VA: 0x1806BB3C0
	internal string <UpdateAssetDictionary>b__39_1(Object o)
	{
		// Ghidra: System_String_o * I2_Loc_Localize_<>c__<UpdateAssetDictionary>b__50_1__ICF2(I2_Loc_Localize___c_o *this, UnityEngine_Object_o *o, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		System_String_o *pSVar2;

		if (o != (UnityEngine_Object_o *)0x0) {
			pSVar2 = UnityEngine_Object__get_name(o);
			return pSVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_String_o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x6BB3E0 Offset: 0x6BA7E0 VA: 0x1806BB3E0
	internal string <UpdateAssetDictionary>b__39_2(IGrouping<string, Object> g)
	{
		// Ghidra: System_String_o * I2_Loc_LanguageSourceData_<>c__<UpdateAssetDictionary>b__39_2(I2_Loc_LanguageSourceData___c_o *this, System_Linq_IGrouping_string__Object__o *g, MethodInfo *method)
		ushort uVar1;
		System_Linq_IGrouping_string__Object__c *pSVar2;
		Il2CppRuntimeInterfaceOffsetPair *pIVar3;
		Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
		code *pcVar4;
		ushort uVar5;
		code **ppcVar6;
		System_String_o *pSVar7;

		if (DAT_183443237 == '\0') {
			FUN_1802b54c0();
			DAT_183443237 = '\x01';
		}
		if (g != (System_Linq_IGrouping_string__Object__o *)0x0) {
			uVar5 = 0;
			pSVar2 = g->klass;
			uVar1._0_1_ = (pSVar2->_2).rank;
			uVar1._1_1_ = (pSVar2->_2).minimumAlignment;
			if (uVar1 != 0) {
				pIVar3 = (pSVar2->_1).interfaceOffsets;
				do {
					if (pIVar3[uVar5].interfaceType == (Il2CppClass *)System_Linq_IGrouping<string,_Object>_TypeInfo) {
						UNRECOVERED_JUMPTABLE = pSVar2->vtable[pIVar3[uVar5].offset].methodPtr;
						/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
						pSVar7 = (System_String_o *)(*UNRECOVERED_JUMPTABLE)(g,pSVar2->vtable[pIVar3[uVar5].offset].method,UNRECOVERED_JUMPTABLE);
						return pSVar7;
					}
					uVar5 = uVar5 + 1;
				} while (uVar5 < uVar1);
			}
			ppcVar6 = (code **)FUN_1802b2550(g);
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			pSVar7 = (System_String_o *)(**ppcVar6)(g,ppcVar6[1],*ppcVar6);
			return pSVar7;
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pSVar7 = (System_String_o *)(*pcVar4)();
		return pSVar7;
	}

	// RVA: 0x6BB430 Offset: 0x6BA830 VA: 0x1806BB430
	internal Object <UpdateAssetDictionary>b__39_3(IGrouping<string, Object> g)
	{
		// Ghidra: UnityEngine_Object_o * I2_Loc_LanguageSourceData_<>c__<UpdateAssetDictionary>b__39_3(I2_Loc_LanguageSourceData___c_o *this, System_Linq_IGrouping_string__Object__o *g, MethodInfo *method)
		UnityEngine_Object_o *pUVar1;

		if (DAT_183443238 == '\0') {
			FUN_1802b54c0(&Method_System_Linq_Enumerable_First<Object>__);
			DAT_183443238 = '\x01';
		}
		pUVar1 = (UnityEngine_Object_o *)System_Linq_Enumerable__First<object> ((System_Collections_Generic_IEnumerable_TSource__o *)g,(MethodInfo_8E9810 *)Method_System_Linq_Enumerable_First<Object>__);
		return pUVar1;
	}

	// RVA: 0x6BB1C0 Offset: 0x6BA5C0 VA: 0x1806BB1C0
	internal int <Export_I2CSV>b__44_0(TermData a, TermData b)
	{
		// Ghidra: int32_t I2_Loc_LanguageSourceData_<>c__<Export_CSV>b__47_0__ICF2(I2_Loc_LanguageSourceData___c_o *this, I2_Loc_TermData_o *a, I2_Loc_TermData_o *b , MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		int32_t iVar2;

		if ((a != (I2_Loc_TermData_o *)0x0) && (this = (I2_Loc_LanguageSourceData___c_o *)a->Term, b != (I2_Loc_TermData_o *)0x0)) {
			iVar2 = System_String__CompareOrdinal((System_String_o *)this,b->Term);
			return iVar2;
		}
		FUN_1802b5710(this);
		pcVar1 = (code *)swi(3);
		iVar2 = (*pcVar1)();
		return iVar2;
	}

	// RVA: 0x6BB1C0 Offset: 0x6BA5C0 VA: 0x1806BB1C0
	internal int <Export_CSV>b__47_0(TermData a, TermData b)
	{
		// Ghidra: int32_t I2_Loc_LanguageSourceData_<>c__<Export_CSV>b__47_0__ICF2(I2_Loc_LanguageSourceData___c_o *this, I2_Loc_TermData_o *a, I2_Loc_TermData_o *b , MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		int32_t iVar2;

		if ((a != (I2_Loc_TermData_o *)0x0) && (this = (I2_Loc_LanguageSourceData___c_o *)a->Term, b != (I2_Loc_TermData_o *)0x0)) {
			iVar2 = System_String__CompareOrdinal((System_String_o *)this,b->Term);
			return iVar2;
		}
		FUN_1802b5710(this);
		pcVar1 = (code *)swi(3);
		iVar2 = (*pcVar1)();
		return iVar2;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class LanguageSourceData.<Import_Google_Coroutine>d__65 : IEnumerator<object>, IEnumerator, IDisposable // TypeDefIndex: 1733
{
	// Fields
	private int <>1__state; // 0x10
	private object <>2__current; // 0x18
	public LanguageSourceData <>4__this; // 0x20
	public bool forceUpdate; // 0x28
	public bool JustCheck; // 0x29
	private UnityWebRequest <www>5__2; // 0x30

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

	// RVA: 0x6BACF0 Offset: 0x6BA0F0 VA: 0x1806BACF0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool I2_Loc_LanguageSourceData_<Import_Google_Coroutine>d__65__MoveNext(I2_Loc_LanguageSourceData__Import_Google_Coroutine_d__65_o *this, MethodInfo *method)
		int iVar1;
		I2_Loc_LanguageSourceData_o *__this_00;
		UnityEngine_GUISkin_o *__this_01;
		I2_Loc_LanguageSource_fnOnSourceUpdated_o *pIVar2;
		code *pcVar3;
		bool bVar4;
		bool bVar5;
		undefined uVar6;
		System_String_o *pSVar7;
		System_String_o *arg0;
		UnityEngine_Networking_UnityWebRequest_o *pUVar8;
		PartSys_o *__this_02;
		longlong extraout_RAX;
		System_Text_Encoding_o *pSVar9;
		UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *value;
		MethodInfo *in_R8;

		if (DAT_183443239 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_LanguageSourceData_ApplyDownloadedDataOnSceneLoaded__);
			FUN_1802b54c0(&UnityEngine_SceneManagement_SceneManager_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Events_UnityAction<Scene,_LoadSceneMode>_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11992/*"Spreadsheet is not up-to-date and Google Live Synchronization is enabled\nWhen playing in the device the Spreadsheet will be downloaded and translations may not behave as what you see in the editor.\nTo fix this, Import or Export replace to Google"*/);
			FUN_1802b54c0(&StringLiteral_12542/*"Language Source was up-to-date with Google Spreadsheet"*/);
			FUN_1802b54c0(&StringLiteral_6584/*"\"\""*/);
			DAT_183443239 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			bVar5 = this->forceUpdate;
			this->__1__state = -1;
			if (__this_00 == (I2_Loc_LanguageSourceData_o *)0x0) goto LAB_1806bb127;
			if (DAT_183443210 == '\0') {
				FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
				FUN_1802b54c0(&StringLiteral_18195/*"{0}?key={1}&action=GetLanguageSource&version={2}"*/);
				FUN_1802b54c0(&StringLiteral_5245/*"I2SourceVersion_"*/);
				FUN_1802b54c0(&StringLiteral_12971/*"0"*/);
				DAT_183443210 = '\x01';
			}
			bVar4 = I2_Loc_LanguageSourceData__HasGoogleSpreadsheet(__this_00);
			if (bVar4) {
				pSVar7 = I2_Loc_LanguageSourceData__GetSourcePlayerPrefName(__this_00);
				pSVar7 = System_String__Concat("I2SourceVersion_",pSVar7);
				pSVar7 = I2_Loc_PersistentStorage__GetSetting_String(pSVar7,__this_00->Google_LastUpdatedVersion);
				if (pSVar7 == (System_String_o *)0x0) goto LAB_1806bb127;
				if (0x13 < pSVar7->_stringLength) {
					pSVar7 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
				}
				bVar4 = I2_Loc_LanguageSourceData__IsNewerVersion(__this_00,pSVar7,__this_00->Google_LastUpdatedVersion);
				if (bVar4) {
					__this_00->Google_LastUpdatedVersion = pSVar7;
					thunk_FUN_180331db0(&__this_00->Google_LastUpdatedVersion);
				}
				arg0 = I2_Loc_LocalizationManager__GetWebServiceURL(__this_00);
				pSVar7 = "0";
				if (bVar5 == false) {
					pSVar7 = __this_00->Google_LastUpdatedVersion;
				}
				in_R8 = (MethodInfo *)__this_00->Google_SpreadsheetKey;
				pSVar7 = System_String__Format("{0}?key={1}&action=GetLanguageSource&version={2}",(Il2CppObject *)arg0,(Il2CppObject *)in_R8,(Il2CppObject *)pSVar7);
				pUVar8 = UnityEngine_Networking_UnityWebRequest__Get(pSVar7);
				I2_Loc_I2Utils__SendWebRequest(pUVar8);
			}
			else {
				pUVar8 = (UnityEngine_Networking_UnityWebRequest_o *)0x0;
			}
			this->_www_5__2 = pUVar8;
			thunk_FUN_180331db0(&this->_www_5__2);
			if (this->_www_5__2 == (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
				return false;
			}
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pUVar8 = this->_www_5__2;
		if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
			bVar5 = UnityEngine_Networking_UnityWebRequest__get_isDone(pUVar8);
			if (!bVar5) {
				this->__2__current = (Il2CppObject *)0x0;
				thunk_FUN_180331db0(&this->__2__current,0);
				this->__1__state = 1;
				return true;
			}
			__this_01 = (UnityEngine_GUISkin_o *)this->_www_5__2;
			if ((__this_01 != (UnityEngine_GUISkin_o *)0x0) && (__this_02 = (PartSys_o *)UnityEngine_GUISkin__get_font__ICF11(__this_01),__this_02 != (PartSys_o *)0x0)) {
				PartSys__Run__ICF8(__this_02,(UnityEngine_Vector2_o)0x0,in_R8);
				pUVar8 = this->_www_5__2;
				if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
					pSVar7 = UnityEngine_Networking_UnityWebRequest__get_error(pUVar8);
					bVar5 = System_String__IsNullOrEmpty(pSVar7);
					if ((bVar5) && (extraout_RAX != 0)) {
						pSVar9 = System_Text_Encoding__get_UTF8();
						if (pSVar9 == (System_Text_Encoding_o *)0x0) goto LAB_1806bb127;
						pSVar7 = (System_String_o *)pSVar9->GetString(extraout_RAX,0,(ulonglong)*(uint *)(extraout_RAX + 0x18)) /*virtual slot 35*/;
						bVar5 = System_String__IsNullOrEmpty(pSVar7);
						if (bVar5) {
							bVar5 = true;
						}
						else {
							bVar5 = System_String__Equals__ICF2(pSVar7,"\"\"");
						}
						if (this->JustCheck != false) {
							if (bVar5 != false) {
								return false;
							}
							UnityEngine_Debug__LogWarning((Il2CppObject *)"Spreadsheet is not up-to-date and Google Live Synchronization is enabled\nWhen playing in the device the Spreadsheet will be downloaded and translations may not behave as what you see in the editor.\nTo fix this, Import or Export replace to Google");
							if (__this_00 != (I2_Loc_LanguageSourceData_o *)0x0) {
								__this_00->GoogleLiveSyncIsUptoDate = false;
								return false;
							}
							goto LAB_1806bb127;
						}
						if (bVar5 == false) {
							if (__this_00 != (I2_Loc_LanguageSourceData_o *)0x0) {
								__this_00->mDelayedGoogleData = pSVar7;
								thunk_FUN_180331db0(&__this_00->mDelayedGoogleData);
								iVar1 = __this_00->GoogleUpdateSynchronization;
								if (iVar1 == 0) {
									return false;
								}
								if (iVar1 != 1) {
									if (iVar1 != 2) {
										return false;
									}
									I2_Loc_LanguageSourceData__ApplyDownloadedDataFromGoogle(__this_00);
									return false;
								}
								value = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)thunk_FUN_1802f0450(UnityEngine_Events_UnityAction<Scene,_LoadSceneMode>_TypeInfo);
								UnityEngine_Events_UnityAction<Scene,_Int32Enum>___ctor();
								UnityEngine_SceneManagement_SceneManager__add_sceneLoaded(value);
								return false;
							}
							goto LAB_1806bb127;
						}
					}
					if (__this_00 != (I2_Loc_LanguageSourceData_o *)0x0) {
						if (__this_00->Event_OnSourceUpdateFromGoogle != (I2_Loc_LanguageSource_fnOnSourceUpdated_o *)0x0) {
							pUVar8 = this->_www_5__2;
							pIVar2 = __this_00->Event_OnSourceUpdateFromGoogle;
							if (pUVar8 == (UnityEngine_Networking_UnityWebRequest_o *)0x0) goto LAB_1806bb127;
							pSVar7 = UnityEngine_Networking_UnityWebRequest__get_error(pUVar8);
							(*(code *)pIVar2->super.super.invoke_impl)(pIVar2->super.super.method_code,__this_00,0,pSVar7,pIVar2->super.super.method);
						}
						UnityEngine_Debug__Log((Il2CppObject *)"Language Source was up-to-date with Google Spreadsheet");
						return false;
					}
				}
			}
		}
	LAB_1806bb127:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar6 = (*pcVar3)();
		return (bool)uVar6;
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
	// RVA: 0x6BB130 Offset: 0x6BA530 VA: 0x1806BB130 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void I2_Loc_LanguageSourceData_<Import_Google_Coroutine>d__65__System_Collections_IEnumerator_Reset(I2_Loc_LanguageSourceData__Import_Google_Coroutine_d__65_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_I2_Loc_LanguageSourceData_<Import_Google_Coroutine>d__65_System_Collections_IEnumerator_Reset__);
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
