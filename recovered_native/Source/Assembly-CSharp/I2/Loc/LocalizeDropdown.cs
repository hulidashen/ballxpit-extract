// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.LocalizeDropdown
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
[AddComponentMenu("I2/Localization/Localize Dropdown")]
public class LocalizeDropdown : MonoBehaviour // TypeDefIndex: 1740
{
	// Fields
	public List<string> _Terms; // 0x20

	// Methods

	// RVA: 0x6B6790 Offset: 0x6B5B90 VA: 0x1806B6790
	public void Start()
	{
		// Ghidra: void I2_Loc_LocalizeDropdown__Start(I2_Loc_LocalizeDropdown_o *this, MethodInfo *method)
		uint8_t uVar1;
		code *pcVar2;
		MethodInfo *pMVar3;
		char cVar4;
		System_Delegate_o *b;
		undefined *puVar5;
		System_Delegate_o *pSVar6;
		I2_Loc_LocalizationManager_OnLocalizeCallback_o *pIVar7;
		undefined8 uVar8;
		System_Delegate_o *pSVar9;
		I2_Loc_LocalizationManager_OnLocalizeCallback_o *a;
		bool bVar10;

		if (DAT_183443250 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_LocalizeDropdown_OnLocalize__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_OnLocalizeCallback_TypeInfo);
			DAT_183443250 = '\x01';
		}
		b = (System_Delegate_o *)thunk_FUN_1802f0450(I2_Loc_LocalizationManager_OnLocalizeCallback_TypeInfo);
		pMVar3 = Method_I2_Loc_LocalizeDropdown_OnLocalize__;
		b->method_ptr = (intptr_t)Method_I2_Loc_LocalizeDropdown_OnLocalize__->virtualMethodPointer;
		b->method = (intptr_t)pMVar3;
		b->m_target = (Il2CppObject *)this;
		thunk_FUN_180331db0(&b->m_target,this);
		uVar1 = pMVar3->parameters_count;
		b->method_code = (intptr_t)b;
		cVar4 = FUN_1802b4820(pMVar3);
		if (cVar4 == '\0') {
			if (this == (I2_Loc_LocalizeDropdown_o *)0x0) {
				uVar8 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
				FUN_1802b56d0(uVar8,0);
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		else if (uVar1 == 0) {
			puVar5 = &UNK_180002b80;
			goto LAB_1806b6845;
		}
		b->method_code = (intptr_t)b->m_target;
		puVar5 = (undefined *)b->method_ptr;
	LAB_1806b6845:
		b->invoke_impl = (intptr_t)puVar5;
		b->extra_arg = (intptr_t)&DAT_1800035c0;
		if (DAT_18344328d == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_OnLocalizeCallback_TypeInfo);
			DAT_18344328d = '\x01';
		}
		a = I2_Loc_LocalizationManager_TypeInfo->static_fields->OnLocalizeEvent;
		do {
			pSVar6 = System_Delegate__Combine((System_Delegate_o *)a,b);
			if (pSVar6 != (System_Delegate_o *)0x0) {
				pSVar9 = (System_Delegate_o *)0x0;
				if ((I2_Loc_LocalizationManager_OnLocalizeCallback_c *)pSVar6->klass == I2_Loc_LocalizationManager_OnLocalizeCallback_TypeInfo) {
					pSVar9 = pSVar6;
				}
				if (pSVar9 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar6);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
			}
			pIVar7 = (I2_Loc_LocalizationManager_OnLocalizeCallback_o *)FUN_1802ba6a0(&I2_Loc_LocalizationManager_TypeInfo->static_fields->OnLocalizeEvent);
			bVar10 = pIVar7 != a;
			a = pIVar7;
		} while (bVar10);
		I2_Loc_LocalizeDropdown__OnLocalize(this);
		return;
	}

	// RVA: 0x6B6470 Offset: 0x6B5870 VA: 0x1806B6470
	public void OnDestroy()
	{
		// Ghidra: void I2_Loc_LocalizeDropdown__OnDestroy(I2_Loc_LocalizeDropdown_o *this, MethodInfo *method)
		uint8_t uVar1;
		code *pcVar2;
		MethodInfo *pMVar3;
		char cVar4;
		System_Delegate_o *value;
		undefined *puVar5;
		System_Delegate_o *pSVar6;
		I2_Loc_LocalizationManager_OnLocalizeCallback_o *pIVar7;
		undefined8 uVar8;
		System_Delegate_o *pSVar9;
		I2_Loc_LocalizationManager_OnLocalizeCallback_o *source;
		bool bVar10;

		if (DAT_183443251 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_LocalizeDropdown_OnLocalize__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_OnLocalizeCallback_TypeInfo);
			DAT_183443251 = '\x01';
		}
		value = (System_Delegate_o *)thunk_FUN_1802f0450(I2_Loc_LocalizationManager_OnLocalizeCallback_TypeInfo);
		pMVar3 = Method_I2_Loc_LocalizeDropdown_OnLocalize__;
		value->method_ptr = (intptr_t)Method_I2_Loc_LocalizeDropdown_OnLocalize__->virtualMethodPointer;
		value->method = (intptr_t)pMVar3;
		value->m_target = (Il2CppObject *)this;
		thunk_FUN_180331db0(&value->m_target,this);
		uVar1 = pMVar3->parameters_count;
		value->method_code = (intptr_t)value;
		cVar4 = FUN_1802b4820(pMVar3);
		if (cVar4 == '\0') {
			if (this == (I2_Loc_LocalizeDropdown_o *)0x0) {
				uVar8 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
				FUN_1802b56d0(uVar8,0);
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		else if (uVar1 == 0) {
			puVar5 = &UNK_180002b80;
			goto LAB_1806b6524;
		}
		value->method_code = (intptr_t)value->m_target;
		puVar5 = (undefined *)value->method_ptr;
	LAB_1806b6524:
		value->invoke_impl = (intptr_t)puVar5;
		value->extra_arg = (intptr_t)&DAT_1800035c0;
		if (DAT_18344328e == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_OnLocalizeCallback_TypeInfo);
			DAT_18344328e = '\x01';
		}
		source = I2_Loc_LocalizationManager_TypeInfo->static_fields->OnLocalizeEvent;
		do {
			pSVar6 = System_Delegate__Remove((System_Delegate_o *)source,value);
			pSVar9 = (System_Delegate_o *)0x0;
			if (pSVar6 != (System_Delegate_o *)0x0) {
				if ((I2_Loc_LocalizationManager_OnLocalizeCallback_c *)pSVar6->klass == I2_Loc_LocalizationManager_OnLocalizeCallback_TypeInfo) {
					pSVar9 = pSVar6;
				}
				if (pSVar9 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar6);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
			}
			pIVar7 = (I2_Loc_LocalizationManager_OnLocalizeCallback_o *)FUN_1802ba6a0(&I2_Loc_LocalizationManager_TypeInfo->static_fields->OnLocalizeEvent,pSVar9);
			bVar10 = pIVar7 != source;
			source = pIVar7;
		} while (bVar10);
		return;
	}

	// RVA: 0x6B6640 Offset: 0x6B5A40 VA: 0x1806B6640
	private void OnEnable()
	{
		// Ghidra: void I2_Loc_LocalizeDropdown__OnEnable(I2_Loc_LocalizeDropdown_o *this, MethodInfo *method)
		System_Collections_Generic_List_string__o *pSVar1;
		code *pcVar2;

		if (DAT_183443252 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Count__);
			DAT_183443252 = '\x01';
		}
		pSVar1 = this->_Terms;
		if (pSVar1 != (System_Collections_Generic_List_string__o *)0x0) {
			if (pSVar1->_size == 0) {
				I2_Loc_LocalizeDropdown__FillValues(this);
			}
			I2_Loc_LocalizeDropdown__OnLocalize(this);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6B66A0 Offset: 0x6B5AA0 VA: 0x1806B66A0
	public void OnLocalize()
	{
		// Ghidra: void I2_Loc_LocalizeDropdown__OnLocalize(I2_Loc_LocalizeDropdown_o *this, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		UnityEngine_Object_o *x;
		UnityEngine_GameObject_o *__this_00;
		System_String_o *value;

		if (DAT_183443253 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183443253 = '\x01';
		}
		bVar2 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)this);
		if (bVar2) {
			x = (UnityEngine_Object_o *)UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
			if (!bVar2) {
				__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
					FUN_1802b5710();
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				bVar2 = UnityEngine_GameObject__get_activeInHierarchy(__this_00);
				if (bVar2) {
					value = I2_Loc_LocalizationManager__get_CurrentLanguage();
					bVar2 = System_String__IsNullOrEmpty(value);
					if (!bVar2) {
						I2_Loc_LocalizeDropdown__UpdateLocalization(this);
						return;
					}
				}
			}
		}
		return;
	}

	// RVA: 0x6B6260 Offset: 0x6B5660 VA: 0x1806B6260
	private void FillValues()
	{
		// Ghidra: void I2_Loc_LocalizeDropdown__FillValues(I2_Loc_LocalizeDropdown_o *this, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		System_Collections_Generic_List_string__o *__this_00;
		Il2CppClass *item;
		System_String_array *pSVar3;
		code *pcVar4;
		MethodInfo *pMVar5;
		bool bVar6;
		UnityEngine_UI_Dropdown_o *__this_01;
		System_Collections_Generic_List_Dropdown_OptionData__o *__this_02;
		undefined auStack_40 [8];
		undefined8 uStack_38;
		Il2CppObject *pIStack_30;
		undefined4 uStack_28;
		undefined4 uStack_24;
		int32_t iStack_20;
		int32_t iStack_1c;
		Il2CppObject *pIStack_18;

		if (DAT_183443254 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Dropdown>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Dropdown_OptionData>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Dropdown_OptionData>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Dropdown_OptionData>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Dropdown_OptionData>_GetEnumerator__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183443254 = '\x01';
		}
		__this_01 = (UnityEngine_UI_Dropdown_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Dropdown>__);
		bVar6 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0);
		if ((bVar6) && (bVar6 = I2_Loc_I2Utils__IsPlaying(), bVar6)) {
			I2_Loc_LocalizeDropdown__FillValuesTMPro(this);
			return;
		}
		if ((__this_01 == (UnityEngine_UI_Dropdown_o *)0x0) || (__this_02 = UnityEngine_UI_Dropdown__get_options(__this_01),__this_02 == (System_Collections_Generic_List_Dropdown_OptionData__o *)0x0)) {
			FUN_1802b5710();
	LAB_1806b6447:
			FUN_1802b5700();
	LAB_1806b644c:
			FUN_1802b5710();
	LAB_1806b6451:
			FUN_1802b5710();
		}
		else {
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,(System_Collections_Generic_List_object__o *)__this_02,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Dropdown_OptionData>_GetEnumerator__);
			uStack_28 = auStack_40._0_4_;
			uStack_24 = auStack_40._4_4_;
			iStack_20 = (int32_t)uStack_38;
			iStack_1c = uStack_38._4_4_;
			pIStack_18 = pIStack_30;
			auStack_40 = (undefined  [8])0x0;
			uStack_38 = (Il2CppObject *)&uStack_28;
			while( true ) {
				bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Dropdown_OptionData>_MoveNext__);
				pMVar5 = Method_System_Collections_Generic_List<string>_Add__;
				if (!bVar6) {
					Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,Method_System_Collections_Generic_List_Enumerator<Dropdown_OptionData>_Dispose__);
					return;
				}
				__this_00 = this->_Terms;
				if (pIStack_18 == (Il2CppObject *)0x0) break;
				item = pIStack_18[1].klass;
				if (__this_00 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_1806b6451;
				piVar1 = &__this_00->_version;
				*piVar1 = *piVar1 + 1;
				pSVar3 = __this_00->_items;
				uVar2 = __this_00->_size;
				if (pSVar3 == (System_String_array *)0x0) goto LAB_1806b644c;
				if (uVar2 < *(uint *)&pSVar3->max_length) {
					__this_00->_size = uVar2 + 1;
					if (*(uint *)&pSVar3->max_length <= uVar2) goto LAB_1806b6447;
					pSVar3->m_Items[(int)uVar2] = (System_String_o *)item;
					thunk_FUN_180331db0(pSVar3->m_Items + (int)uVar2);
				}
				else {
					System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)item,(MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
				}
			}
		}
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x6B6CA0 Offset: 0x6B60A0 VA: 0x1806B6CA0
	public void UpdateLocalization()
	{
		// Ghidra: void I2_Loc_LocalizeDropdown__UpdateLocalization(I2_Loc_LocalizeDropdown_o *this, MethodInfo *method)
		int32_t *piVar1;
		int32_t length;
		uint uVar2;
		System_Collections_Generic_List_string__o *__this_00;
		UnityEngine_UI_Dropdown_OptionData_array *pUVar3;
		code *pcVar4;
		MethodInfo *pMVar5;
		System_String_o *Term;
		bool bVar6;
		UnityEngine_UI_Dropdown_o *__this_01;
		System_Collections_Generic_List_Dropdown_OptionData__o *pSVar7;
		Mono_Btls_MonoBtlsBio_o *__this_02;
		Mono_Btls_MonoBtlsBio_BoringBioHandle_o *pMStackX_18;
		UnityEngine_UI_Dropdown_o *pUStackX_20;
		undefined auStack_50 [8];
		undefined8 uStack_48;
		System_String_o *pSStack_40;
		undefined4 uStack_38;
		undefined4 uStack_34;
		int32_t iStack_30;
		int32_t iStack_2c;
		System_String_o *pSStack_28;

		if (DAT_183443255 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Dropdown>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<string>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<string>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<string>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Dropdown_OptionData>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Dropdown_OptionData>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_GetEnumerator__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UnityEngine_UI_Dropdown_OptionData_TypeInfo);
			DAT_183443255 = '\x01';
		}
		__this_01 = (UnityEngine_UI_Dropdown_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Dropdown>__);
		pUStackX_20 = __this_01;
		bVar6 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0);
		if (bVar6) {
			I2_Loc_LocalizeDropdown__UpdateLocalizationTMPro(this);
			return;
		}
		if ((__this_01 != (UnityEngine_UI_Dropdown_o *)0x0) && (pSVar7 = UnityEngine_UI_Dropdown__get_options(__this_01),pSVar7 != (System_Collections_Generic_List_Dropdown_OptionData__o *)0x0)) {
			piVar1 = &pSVar7->_version;
			*piVar1 = *piVar1 + 1;
			length = pSVar7->_size;
			pSVar7->_size = 0;
			if (0 < length) {
				System_Array__Clear((System_Array_o *)pSVar7->_items,0,length);
			}
			__this_00 = this->_Terms;
			if (__this_00 != (System_Collections_Generic_List_string__o *)0x0) {
				System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,(System_Collections_Generic_List_object__o *)__this_00,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<string>_GetEnumerator__);
				uStack_38 = auStack_50._0_4_;
				uStack_34 = auStack_50._4_4_;
				iStack_30 = (int32_t)uStack_48;
				iStack_2c = uStack_48._4_4_;
				pSStack_28 = pSStack_40;
				auStack_50 = (undefined  [8])0x0;
				uStack_48 = (Il2CppObject *)&uStack_38;
				while( true ) {
					bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_38,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<string>_MoveNext__);
					Term = pSStack_28;
					if (!bVar6) {
						Mathk__Log__ICF1633((Il2CppObject *)&uStack_38,Method_System_Collections_Generic_List_Enumerator<string>_Dispose__);
						UnityEngine_UI_Dropdown__RefreshShownValue(__this_01);
						return;
					}
					if (DAT_18344328f == '\0') {
						FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
						DAT_18344328f = '\x01';
					}
					pMStackX_18 = (Mono_Btls_MonoBtlsBio_BoringBioHandle_o *)0x0;
					I2_Loc_LocalizationManager__TryGetTranslation(Term,(System_String_o **)&pMStackX_18,true,0,true,false,(UnityEngine_GameObject_o *)0x0,(System_String_o *)0x0,true);
					pSVar7 = UnityEngine_UI_Dropdown__get_options(__this_01);
					__this_02 = (Mono_Btls_MonoBtlsBio_o *)thunk_FUN_1802f0450(UnityEngine_UI_Dropdown_OptionData_TypeInfo);
					Mono_Btls_MonoBtlsBio___ctor__ICF176(__this_02,pMStackX_18);
					pMVar5 = Method_System_Collections_Generic_List<Dropdown_OptionData>_Add__;
					if (pSVar7 == (System_Collections_Generic_List_Dropdown_OptionData__o *)0x0) goto LAB_1806b6fbd;
					piVar1 = &pSVar7->_version;
					*piVar1 = *piVar1 + 1;
					pUVar3 = pSVar7->_items;
					uVar2 = pSVar7->_size;
					if (pUVar3 == (UnityEngine_UI_Dropdown_OptionData_array *)0x0) break;
					if (uVar2 < *(uint *)&pUVar3->max_length) {
						pSVar7->_size = uVar2 + 1;
						if (*(uint *)&pUVar3->max_length <= uVar2) {
							FUN_1802b5700();
							break;
						}
						pUVar3->m_Items[(int)uVar2] = (UnityEngine_UI_Dropdown_OptionData_o *)__this_02;
						thunk_FUN_180331db0(pUVar3->m_Items + (int)uVar2,__this_02);
					}
					else {
						System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)__this_02,(MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
					}
				}
				FUN_1802b5710();
	LAB_1806b6fbd:
				FUN_1802b5710();
				FUN_1802b1490();
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x6B6970 Offset: 0x6B5D70 VA: 0x1806B6970
	public void UpdateLocalizationTMPro()
	{
		// Ghidra: void I2_Loc_LocalizeDropdown__UpdateLocalizationTMPro(I2_Loc_LocalizeDropdown_o *this, MethodInfo *method)
		int32_t *piVar1;
		int32_t length;
		uint uVar2;
		System_Collections_Generic_List_string__o *__this_00;
		TMPro_TMP_Dropdown_OptionData_array *pTVar3;
		code *pcVar4;
		MethodInfo *pMVar5;
		System_String_o *Term;
		bool bVar6;
		TMPro_TMP_Dropdown_o *__this_01;
		System_Collections_Generic_List_TMP_Dropdown_OptionData__o *pSVar7;
		TMPro_TMP_Dropdown_OptionData_o *__this_02;
		System_String_o *pSStackX_18;
		TMPro_TMP_Dropdown_o *pTStackX_20;
		undefined auStack_50 [8];
		undefined8 uStack_48;
		System_String_o *pSStack_40;
		undefined4 uStack_38;
		undefined4 uStack_34;
		int32_t iStack_30;
		int32_t iStack_2c;
		System_String_o *pSStack_28;

		if (DAT_183443256 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<TMP_Dropdown>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<string>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<string>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<string>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_GetEnumerator__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&TMPro_TMP_Dropdown_OptionData_TypeInfo);
			DAT_183443256 = '\x01';
		}
		__this_01 = (TMPro_TMP_Dropdown_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<TMP_Dropdown>__);
		pTStackX_20 = __this_01;
		bVar6 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0);
		if (bVar6) {
			return;
		}
		if ((__this_01 != (TMPro_TMP_Dropdown_o *)0x0) && (pSVar7 = TMPro_TMP_Dropdown__get_options(__this_01),pSVar7 != (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0)) {
			piVar1 = &pSVar7->_version;
			*piVar1 = *piVar1 + 1;
			length = pSVar7->_size;
			pSVar7->_size = 0;
			if (0 < length) {
				System_Array__Clear((System_Array_o *)pSVar7->_items,0,length);
			}
			__this_00 = this->_Terms;
			if (__this_00 != (System_Collections_Generic_List_string__o *)0x0) {
				System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,(System_Collections_Generic_List_object__o *)__this_00,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<string>_GetEnumerator__);
				uStack_38 = auStack_50._0_4_;
				uStack_34 = auStack_50._4_4_;
				iStack_30 = (int32_t)uStack_48;
				iStack_2c = uStack_48._4_4_;
				pSStack_28 = pSStack_40;
				auStack_50 = (undefined  [8])0x0;
				uStack_48 = (Il2CppObject *)&uStack_38;
				while( true ) {
					bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_38,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<string>_MoveNext__);
					Term = pSStack_28;
					if (!bVar6) {
						Mathk__Log__ICF1633((Il2CppObject *)&uStack_38,Method_System_Collections_Generic_List_Enumerator<string>_Dispose__);
						TMPro_TMP_Dropdown__RefreshShownValue(__this_01);
						return;
					}
					if (DAT_18344328f == '\0') {
						FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
						DAT_18344328f = '\x01';
					}
					pSStackX_18 = (System_String_o *)0x0;
					I2_Loc_LocalizationManager__TryGetTranslation(Term,&pSStackX_18,true,0,true,false,(UnityEngine_GameObject_o *)0x0,(System_String_o *)0x0,true);
					pSVar7 = TMPro_TMP_Dropdown__get_options(__this_01);
					__this_02 = (TMPro_TMP_Dropdown_OptionData_o *)thunk_FUN_1802f0450(TMPro_TMP_Dropdown_OptionData_TypeInfo);
					TMPro_TMP_Dropdown_OptionData___ctor(__this_02,pSStackX_18);
					pMVar5 = Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_Add__;
					if (pSVar7 == (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0) break;
					piVar1 = &pSVar7->_version;
					*piVar1 = *piVar1 + 1;
					pTVar3 = pSVar7->_items;
					uVar2 = pSVar7->_size;
					if (pTVar3 == (TMPro_TMP_Dropdown_OptionData_array *)0x0) goto LAB_1806b6c82;
					if (uVar2 < *(uint *)&pTVar3->max_length) {
						pSVar7->_size = uVar2 + 1;
						if (*(uint *)&pTVar3->max_length <= uVar2) goto LAB_1806b6c7c;
						pTVar3->m_Items[(int)uVar2] = __this_02;
						thunk_FUN_180331db0(pTVar3->m_Items + (int)uVar2,__this_02);
					}
					else {
						System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)__this_02,(MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
					}
				}
				goto LAB_1806b6c87;
			}
		}
		FUN_1802b5710();
	LAB_1806b6c7c:
		FUN_1802b5700();
	LAB_1806b6c82:
		FUN_1802b5710();
	LAB_1806b6c87:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x6B6060 Offset: 0x6B5460 VA: 0x1806B6060
	private void FillValuesTMPro()
	{
		// Ghidra: void I2_Loc_LocalizeDropdown__FillValuesTMPro(I2_Loc_LocalizeDropdown_o *this, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		System_Collections_Generic_List_string__o *__this_00;
		Il2CppClass *item;
		System_String_array *pSVar3;
		code *pcVar4;
		MethodInfo *pMVar5;
		bool bVar6;
		TMPro_TMP_Dropdown_o *__this_01;
		System_Collections_Generic_List_TMP_Dropdown_OptionData__o *__this_02;
		undefined auStack_40 [8];
		undefined8 uStack_38;
		Il2CppObject *pIStack_30;
		undefined4 uStack_28;
		undefined4 uStack_24;
		int32_t iStack_20;
		int32_t iStack_1c;
		Il2CppObject *pIStack_18;

		if (DAT_183443257 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<TMP_Dropdown>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TMP_Dropdown_OptionData>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TMP_Dropdown_OptionData>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TMP_Dropdown_OptionData>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_GetEnumerator__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183443257 = '\x01';
		}
		__this_01 = (TMPro_TMP_Dropdown_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<TMP_Dropdown>__);
		bVar6 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0);
		if (bVar6) {
			return;
		}
		if ((__this_01 == (TMPro_TMP_Dropdown_o *)0x0) || (__this_02 = TMPro_TMP_Dropdown__get_options(__this_01),__this_02 == (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0)) {
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,(System_Collections_Generic_List_object__o *)__this_02,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_GetEnumerator__);
		uStack_28 = auStack_40._0_4_;
		uStack_24 = auStack_40._4_4_;
		iStack_20 = (int32_t)uStack_38;
		iStack_1c = uStack_38._4_4_;
		pIStack_18 = pIStack_30;
		auStack_40 = (undefined  [8])0x0;
		uStack_38 = (Il2CppObject *)&uStack_28;
		while( true ) {
			bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<TMP_Dropdown_OptionData>_MoveNext__);
			pMVar5 = Method_System_Collections_Generic_List<string>_Add__;
			if (!bVar6) {
				Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,Method_System_Collections_Generic_List_Enumerator<TMP_Dropdown_OptionData>_Dispose__);
				return;
			}
			__this_00 = this->_Terms;
			if (pIStack_18 == (Il2CppObject *)0x0) goto LAB_1806b6242;
			item = pIStack_18[1].klass;
			if (__this_00 == (System_Collections_Generic_List_string__o *)0x0) break;
			piVar1 = &__this_00->_version;
			*piVar1 = *piVar1 + 1;
			pSVar3 = __this_00->_items;
			uVar2 = __this_00->_size;
			if (pSVar3 == (System_String_array *)0x0) {
	LAB_1806b6238:
				FUN_1802b5710();
				break;
			}
			if (uVar2 < *(uint *)&pSVar3->max_length) {
				__this_00->_size = uVar2 + 1;
				if (*(uint *)&pSVar3->max_length <= uVar2) {
					FUN_1802b5700();
					goto LAB_1806b6238;
				}
				pSVar3->m_Items[(int)uVar2] = (System_String_o *)item;
				thunk_FUN_180331db0(pSVar3->m_Items + (int)uVar2);
			}
			else {
				System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)item,(MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
			}
		}
		FUN_1802b5710();
	LAB_1806b6242:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x6B6FD0 Offset: 0x6B63D0 VA: 0x1806B6FD0
	public void .ctor()
	{
		// Ghidra: void I2_Loc_LocalizeDropdown___ctor(I2_Loc_LocalizeDropdown_o *this, MethodInfo *method)
		System_Collections_Generic_List_string__o *__this_00;

		if (DAT_183443258 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<string>_TypeInfo);
			DAT_183443258 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_string__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<string>__ctor__);
		this->_Terms = __this_00;
		thunk_FUN_180331db0(&this->_Terms);
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
