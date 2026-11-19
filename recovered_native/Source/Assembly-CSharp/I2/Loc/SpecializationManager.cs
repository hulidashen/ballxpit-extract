// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.SpecializationManager
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
public class SpecializationManager : BaseSpecializationManager // TypeDefIndex: 1703
{
	// Fields
	public static SpecializationManager Singleton; // 0x0

	// Methods

	// RVA: 0x69B830 Offset: 0x69AC30 VA: 0x18069B830
	private void .ctor()
	{
		// Ghidra: void I2_Loc_SpecializationManager___ctor(I2_Loc_SpecializationManager_o *this, MethodInfo *method)
		Mathk__Log__ICF1633((Il2CppObject *)this);
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->InitializeSpecializations() /*virtual slot 4*/;
		return;
	}

	// RVA: 0x69B180 Offset: 0x69A580 VA: 0x18069B180
	public static string GetSpecializedText(string text, string specialization)
	{
		// Ghidra: System_String_o * I2_Loc_SpecializationManager__GetSpecializedText(System_String_o *text, System_String_o *specialization, MethodInfo *method)
		I2_Loc_SpecializationManager_o *pIVar1;
		code *pcVar2;
		bool bVar3;
		int32_t length;
		int32_t iVar4;
		int iVar5;
		System_String_o *pSVar6;

		if (DAT_1834431a6 == '\0') {
			FUN_1802b54c0(&I2_Loc_SpecializationManager_TypeInfo);
			FUN_1802b54c0(&StringLiteral_1215/*"Any"*/);
			FUN_1802b54c0(&StringLiteral_12450/*"[i2s_"*/);
			FUN_1802b54c0(&StringLiteral_12821/*"]"*/);
			DAT_1834431a6 = '\x01';
		}
		if (text != (System_String_o *)0x0) {
			length = System_String__IndexOf(text,"[i2s_",4);
			if (-1 < length) {
				bVar3 = System_String__IsNullOrEmpty(specialization);
				if (bVar3) {
					pIVar1 = I2_Loc_SpecializationManager_TypeInfo->static_fields->Singleton;
					if (pIVar1 == (I2_Loc_SpecializationManager_o *)0x0) goto LAB_18069b38f;
					specialization = (System_String_o *)(*(pIVar1->klass->vtable)._5_GetCurrentSpecialization.methodPtr)();
				}
				bVar3 = System_String__IsNullOrEmpty(specialization);
				while ((!bVar3 && (bVar3 = System_String__op_Inequality(specialization,"Any"), bVar3))) {
					pSVar6 = System_String__Concat("[i2s_",specialization,"]");
					iVar4 = System_String__IndexOf(text,pSVar6,4);
					if (-1 < iVar4) {
						if (pSVar6 == (System_String_o *)0x0) goto LAB_18069b38f;
						iVar4 = iVar4 + pSVar6->_stringLength;
						iVar5 = System_String__IndexOf(text,"[i2s_",iVar4,4);
						if (iVar5 < 0) {
							iVar5 = text->_stringLength;
						}
						length = iVar5 - iVar4;
						goto LAB_18069b32c;
					}
					pIVar1 = I2_Loc_SpecializationManager_TypeInfo->static_fields->Singleton;
					if (pIVar1 == (I2_Loc_SpecializationManager_o *)0x0) goto LAB_18069b38f;
					specialization = (System_String_o *)(*(pIVar1->klass->vtable)._6_GetFallbackSpecialization.methodPtr)();
					bVar3 = System_String__IsNullOrEmpty(specialization);
				}
				iVar4 = 0;
	LAB_18069b32c:
				text = System_String__Substring(text,iVar4,length);
			}
			return text;
		}
	LAB_18069b38f:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar6 = (System_String_o *)(*pcVar2)();
		return pSVar6;
	}

	// RVA: 0x69B690 Offset: 0x69AA90 VA: 0x18069B690
	public static string SetSpecializedText(string text, string newText, string specialization)
	{
		// Ghidra: System_String_o * I2_Loc_SpecializationManager__SetSpecializedText(System_String_o *text, System_String_o *newText, System_String_o *specialization, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		System_Collections_Generic_Dictionary_string__string__o *this;
		System_String_o *pSVar3;

		if (DAT_1834431a7 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_set_Item__);
			FUN_1802b54c0(&I2_Loc_SpecializationManager_TypeInfo);
			FUN_1802b54c0(&StringLiteral_1215/*"Any"*/);
			FUN_1802b54c0(&StringLiteral_12450/*"[i2s_"*/);
			DAT_1834431a7 = '\x01';
		}
		bVar2 = System_String__IsNullOrEmpty(specialization);
		if (bVar2) {
			specialization = "Any";
		}
		if (((text == (System_String_o *)0x0) || (bVar2 = System_String__Contains(text,"[i2s_"), !bVar2)) && (bVar2 = System_String__Equals__ICF2(specialization,"Any"),bVar2)) {
			return newText;
		}
		this = I2_Loc_SpecializationManager__GetSpecializations(text,(System_Collections_Generic_Dictionary_string__string__o *)0x0);
		if (this == (System_Collections_Generic_Dictionary_string__string__o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			pSVar3 = (System_String_o *)(*pcVar1)();
			return pSVar3;
		}
		System_Collections_Generic_Dictionary<object,_object>__set_Item((System_Collections_Generic_Dictionary_object__object__o *)this,(Il2CppObject *)specialization,(Il2CppObject *)newText,(MethodInfo_10124A0 *)Method_System_Collections_Generic_Dictionary<string,_string>_set_Item__);
		pSVar3 = I2_Loc_SpecializationManager__SetSpecializedText(this);
		return pSVar3;
	}

	// RVA: 0x69B3A0 Offset: 0x69A7A0 VA: 0x18069B3A0
	public static string SetSpecializedText(Dictionary<string, string> specializations)
	{
		// Ghidra: System_String_o * I2_Loc_SpecializationManager__SetSpecializedText(System_Collections_Generic_Dictionary_string__string__o *specializations, MethodInfo *method)
		code *pcVar1;
		System_String_o *pSVar2;
		bool bVar3;
		System_String_array *values;
		System_String_o *pSVar4;
		System_String_o *pSStackX_8;
		undefined4 uStack_78;
		undefined4 uStack_74;
		int32_t iStack_70;
		int32_t iStack_6c;
		undefined4 uStack_68;
		undefined4 uStack_64;
		undefined4 uStack_60;
		undefined4 uStack_5c;
		undefined8 uStack_58;
		System_String_o *pSStack_48;
		System_String_o *pSStack_40;
		undefined4 uStack_38;
		undefined4 uStack_34;
		int32_t iStack_30;
		int32_t iStack_2c;
		undefined4 uStack_28;
		undefined4 uStack_24;
		undefined4 uStack_20;
		undefined4 uStack_1c;
		undefined8 uStack_18;

		if (DAT_1834431a8 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_TryGetValue__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_string>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_string>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_string>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_string>_get_Key__);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_string>_get_Value__);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_1215/*"Any"*/);
			FUN_1802b54c0(&StringLiteral_12450/*"[i2s_"*/);
			FUN_1802b54c0(&StringLiteral_12821/*"]"*/);
			DAT_1834431a8 = '\x01';
		}
		pSStackX_8 = (System_String_o *)0x0;
		if (specializations == (System_Collections_Generic_Dictionary_string__string__o *)0x0) {
			FUN_1802b5710();
	LAB_18069b662:
			FUN_1802b5700();
	LAB_18069b668:
			FUN_1802b5700();
	LAB_18069b66d:
			FUN_1802b5700();
	LAB_18069b672:
			FUN_1802b5700();
	LAB_18069b677:
			FUN_1802b5700();
		}
		else {
			bVar3 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue((System_Collections_Generic_Dictionary_object__object__o *)specializations,(Il2CppObject *)"Any",(Il2CppObject **)&pSStackX_8,(MethodInfo_100E6F0 *)Method_System_Collections_Generic_Dictionary<string,_string>_TryGetValue__);
			if (!bVar3) {
				pSStackX_8 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
			}
			System_Collections_Generic_Dictionary<int,_long>__GetEnumerator((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_38,(System_Collections_Generic_Dictionary_int__long__o *)specializations,(MethodInfo_F73A50 *)Method_System_Collections_Generic_Dictionary<string,_string>_GetEnumerator__);
			uStack_78 = uStack_38;
			uStack_74 = uStack_34;
			iStack_70 = iStack_30;
			iStack_6c = iStack_2c;
			uStack_68 = uStack_28;
			uStack_64 = uStack_24;
			uStack_60 = uStack_20;
			uStack_5c = uStack_1c;
			uStack_58._0_4_ = (int32_t)uStack_18;
			uStack_58._4_4_ = uStack_18._4_4_;
			while( true ) {
				do {
					do {
						bVar3 = System_Collections_Generic_Dictionary_Enumerator<object,_object>__MoveNext((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_78,(MethodInfo_10E5DB0 *)Method_System_Collections_Generic_Dictionary_Enumerator<string,_string>_MoveNext__);
						if (!bVar3) {
							Mathk__Log__ICF1633((Il2CppObject *)&uStack_78,Method_System_Collections_Generic_Dictionary_Enumerator<string,_string>_Dispose__);
							return pSStackX_8;
						}
						pSVar4 = (System_String_o *)CONCAT44(uStack_64,uStack_68);
						pSStack_40 = (System_String_o *)CONCAT44(uStack_5c,uStack_60);
						pSStack_48 = pSVar4;
						bVar3 = System_String__op_Inequality(pSVar4,"Any");
						pSVar2 = pSStack_40;
					} while (!bVar3);
					bVar3 = System_String__IsNullOrEmpty(pSStack_40);
				} while (bVar3);
				values = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
				if (values == (System_String_array *)0x0) break;
				if (*(int *)&values->max_length == 0) goto LAB_18069b662;
				values->m_Items[0] = pSStackX_8;
				thunk_FUN_180331db0(values->m_Items);
				if (*(uint *)&values->max_length < 2) goto LAB_18069b668;
				values->m_Items[1] = "[i2s_";
				thunk_FUN_180331db0(values->m_Items + 1);
				if (*(uint *)&values->max_length < 3) goto LAB_18069b66d;
				values->m_Items[2] = pSVar4;
				thunk_FUN_180331db0(values->m_Items + 2,pSVar4);
				if (*(uint *)&values->max_length < 4) goto LAB_18069b672;
				values->m_Items[3] = "]";
				thunk_FUN_180331db0(values->m_Items + 3);
				if (*(uint *)&values->max_length < 5) goto LAB_18069b677;
				values->m_Items[4] = pSVar2;
				thunk_FUN_180331db0(values->m_Items + 4);
				pSStackX_8 = System_String__Concat(values);
			}
		}
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar1 = (code *)swi(3);
		pSVar4 = (System_String_o *)(*pcVar1)();
		return pSVar4;
	}

	// RVA: 0x69AF10 Offset: 0x69A310 VA: 0x18069AF10
	public static Dictionary<string, string> GetSpecializations(string text, Dictionary<string, string> buffer)
	{
		// Ghidra: System_Collections_Generic_Dictionary_string__string__o * I2_Loc_SpecializationManager__GetSpecializations(System_String_o *text, System_Collections_Generic_Dictionary_string__string__o *buffer, MethodInfo *method)
		System_OrdinalCaseSensitiveComparer_o *comparer;
		code *pcVar1;
		int32_t iVar2;
		System_String_o *pSVar3;
		System_String_o *value;
		System_Collections_Generic_Dictionary_string__string__o *pSVar4;
		int iVar5;

		if (DAT_1834431a9 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_set_Item__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_string>_TypeInfo);
			FUN_1802b54c0(&System_StringComparer_TypeInfo);
			FUN_1802b54c0(&StringLiteral_1215/*"Any"*/);
			FUN_1802b54c0(&StringLiteral_12450/*"[i2s_"*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_1834431a9 = '\x01';
		}
		if (buffer == (System_Collections_Generic_Dictionary_string__string__o *)0x0) {
			if (DAT_1834431bd == '\0') {
				FUN_1802b54c0(&System_StringComparer_TypeInfo);
				DAT_1834431bd = '\x01';
			}
			comparer = System_StringComparer_TypeInfo->static_fields->s_ordinal;
			buffer = (System_Collections_Generic_Dictionary_string__string__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_string>_TypeInfo);
			System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor((System_Collections_Generic_Dictionary_TKey__TValue__o *)buffer,(System_Collections_Generic_IEqualityComparer_TKey__o *)comparer,(MethodInfo_1001A50 *)Method_System_Collections_Generic_Dictionary<string,_string>__ctor__);
		}
		else {
			System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear((System_Collections_Generic_Dictionary_TKey__TValue__o *)buffer,(MethodInfo_F60340 *)Method_System_Collections_Generic_Dictionary<string,_string>_Clear__);
		}
		if (text == (System_String_o *)0x0) {
			if ((System_Collections_Generic_Dictionary_TKey__TValue__o *)buffer == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) goto LAB_18069b174;
			System_Collections_Generic_Dictionary<object,_object>__set_Item((System_Collections_Generic_Dictionary_object__object__o *)buffer,(Il2CppObject *)"Any",(Il2CppObject *)"",(MethodInfo_10124A0 *)Method_System_Collections_Generic_Dictionary<string,_string>_set_Item__);
		}
		else {
			iVar2 = System_String__IndexOf(text,"[i2s_",4);
			if (iVar2 < 0) {
				iVar2 = text->_stringLength;
			}
			pSVar3 = System_String__Substring(text,0,iVar2);
			if ((System_Collections_Generic_Dictionary_TKey__TValue__o *)buffer == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
	LAB_18069b174:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				pSVar4 = (System_Collections_Generic_Dictionary_string__string__o *)(*pcVar1)();
				return pSVar4;
			}
			System_Collections_Generic_Dictionary<object,_object>__set_Item((System_Collections_Generic_Dictionary_object__object__o *)buffer,(Il2CppObject *)"Any",(Il2CppObject *)pSVar3,(MethodInfo_10124A0 *)Method_System_Collections_Generic_Dictionary<string,_string>_set_Item__);
			while (iVar2 < text->_stringLength) {
				if ("[i2s_" == (System_String_o *)0x0) goto LAB_18069b174;
				iVar5 = iVar2 + ("[i2s_"->fields)._stringLength;
				iVar2 = System_String__IndexOf(text,0x5d,iVar5);
				if (iVar2 < 0) {
					return (System_Collections_Generic_Dictionary_string__string__o *)(System_Collections_Generic_Dictionary_TKey__TValue__o *)buffer;
				}
				pSVar3 = System_String__Substring(text,iVar5,iVar2 - iVar5);
				iVar5 = iVar2 + 1;
				iVar2 = System_String__IndexOf(text,"[i2s_",iVar5,4);
				if (iVar2 < 0) {
					iVar2 = text->_stringLength;
				}
				value = System_String__Substring(text,iVar5,iVar2 - iVar5);
				System_Collections_Generic_Dictionary<object,_object>__set_Item((System_Collections_Generic_Dictionary_object__object__o *)buffer,(Il2CppObject *)pSVar3,(Il2CppObject *)value,(MethodInfo_10124A0 *)Method_System_Collections_Generic_Dictionary<string,_string>_set_Item__);
			}
		}
		return (System_Collections_Generic_Dictionary_string__string__o *)(System_Collections_Generic_Dictionary_TKey__TValue__o *)buffer;
	}

	// RVA: 0x69AD70 Offset: 0x69A170 VA: 0x18069AD70
	public static void AppendSpecializations(string text, List<string> list)
	{
		// Ghidra: void I2_Loc_SpecializationManager__AppendSpecializations(System_String_o *text, System_Collections_Generic_List_string__o *list, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		int32_t iVar4;
		System_String_o *item;

		if (DAT_1834431aa == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Contains__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<string>_TypeInfo);
			FUN_1802b54c0(&StringLiteral_1215/*"Any"*/);
			FUN_1802b54c0(&StringLiteral_12450/*"[i2s_"*/);
			DAT_1834431aa = '\x01';
		}
		if (text != (System_String_o *)0x0) {
			if (list == (System_Collections_Generic_List_string__o *)0x0) {
				list = (System_Collections_Generic_List_string__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
				System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)list,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<string>__ctor__);
				if (list == (System_Collections_Generic_List_string__o *)0x0) {
	LAB_18069af0a:
					FUN_1802b5710();
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			bVar2 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)list,(Il2CppObject *)"Any",(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<string>_Contains__);
			if (!bVar2) {
				FUN_180001f30(list,"Any",Method_System_Collections_Generic_List<string>_Add__);
			}
			iVar3 = 0;
			while ((iVar3 < text->_stringLength && (iVar3 = System_String__IndexOf(text,"[i2s_",iVar3,4),-1 < iVar3))) {
				if ("[i2s_" == (System_String_o *)0x0) goto LAB_18069af0a;
				iVar3 = iVar3 + ("[i2s_"->fields)._stringLength;
				iVar4 = System_String__IndexOf(text,0x5d,iVar3);
				if (iVar4 < 0) {
					return;
				}
				item = System_String__Substring(text,iVar3,iVar4 - iVar3);
				if (list == (System_Collections_Generic_List_string__o *)0x0) goto LAB_18069af0a;
				bVar2 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)list,(Il2CppObject *)item,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<string>_Contains__);
				if (!bVar2) {
					FUN_180001f30(list,item,Method_System_Collections_Generic_List<string>_Add__);
				}
			}
		}
		return;
	}

	// RVA: 0x69B7B0 Offset: 0x69ABB0 VA: 0x18069B7B0
	private static void .cctor()
	{
		// Ghidra: void I2_Loc_SpecializationManager___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		I2_Loc_SpecializationManager_o *msg;
		uint uVar4;

		if (DAT_1834431ab == '\0') {
			FUN_1802b54c0(&I2_Loc_SpecializationManager_TypeInfo);
			DAT_1834431ab = '\x01';
		}
		msg = (I2_Loc_SpecializationManager_o *)thunk_FUN_1802f0450(I2_Loc_SpecializationManager_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		msg->InitializeSpecializations() /*virtual slot 4*/;
		I2_Loc_SpecializationManager_TypeInfo->static_fields->Singleton = msg;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)I2_Loc_SpecializationManager_TypeInfo->static_fields >> 0xc);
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
