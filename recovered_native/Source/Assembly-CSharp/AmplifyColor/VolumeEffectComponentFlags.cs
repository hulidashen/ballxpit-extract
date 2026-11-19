// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: AmplifyColor.VolumeEffectComponentFlags（另含 3 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: AmplifyColor
[Serializable]
public class VolumeEffectComponentFlags // TypeDefIndex: 1897
{
	// Fields
	public string componentName; // 0x10
	public List<VolumeEffectFieldFlags> componentFields; // 0x18
	public bool blendFlag; // 0x20

	// Methods

	// RVA: 0x6F7990 Offset: 0x6F6D90 VA: 0x1806F7990
	public void .ctor(string name)
	{
		// Ghidra: void AmplifyColor_VolumeEffectComponentFlags___ctor(AmplifyColor_VolumeEffectComponentFlags_o *this, System_String_o *name, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		System_Collections_Generic_List_VolumeEffectFieldFlags__o *__this_00;
		uint uVar4;

		if (DAT_183443447 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectFieldFlags>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<VolumeEffectFieldFlags>_TypeInfo);
			DAT_183443447 = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->componentName = name;
		thunk_FUN_180331db0(&this->fields,name);
		__this_00 = (System_Collections_Generic_List_VolumeEffectFieldFlags__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<VolumeEffectFieldFlags>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<VolumeEffectFieldFlags>__ctor__);
		this->componentFields = __this_00;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->componentFields >> 0xc);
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

	// RVA: 0x6F77C0 Offset: 0x6F6BC0 VA: 0x1806F77C0
	public void .ctor(VolumeEffectComponent comp)
	{
		// Ghidra: void AmplifyColor_VolumeEffectComponentFlags___ctor(AmplifyColor_VolumeEffectComponentFlags_o *this, AmplifyColor_VolumeEffectComponent_o *comp, MethodInfo *method)
		System_Collections_Generic_List_VolumeEffectField__o *__this_00;
		System_Collections_Generic_List_VolumeEffectFieldFlags__o *pSVar1;
		code *pcVar2;
		Il2CppObject *pIVar3;
		bool bVar4;
		Il2CppObject *msg;
		undefined auStack_40 [8];
		undefined8 uStack_38;
		Il2CppObject *pIStack_30;
		undefined4 uStack_28;
		undefined4 uStack_24;
		int32_t iStack_20;
		int32_t iStack_1c;
		Il2CppObject *pIStack_18;

		if (DAT_183443448 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<VolumeEffectField>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<VolumeEffectField>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<VolumeEffectField>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectFieldFlags>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectField>_GetEnumerator__);
			FUN_1802b54c0(&AmplifyColor_VolumeEffectFieldFlags_TypeInfo);
			DAT_183443448 = '\x01';
		}
		if (comp != (AmplifyColor_VolumeEffectComponent_o *)0x0) {
			AmplifyColor_VolumeEffectComponentFlags___ctor(this,comp->componentName);
			this->blendFlag = true;
			__this_00 = comp->fields;
			if (__this_00 != (System_Collections_Generic_List_VolumeEffectField__o *)0x0) {
				System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,(System_Collections_Generic_List_object__o *)__this_00,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<VolumeEffectField>_GetEnumerator__);
				uStack_28 = auStack_40._0_4_;
				uStack_24 = auStack_40._4_4_;
				iStack_20 = (int32_t)uStack_38;
				iStack_1c = uStack_38._4_4_;
				pIStack_18 = pIStack_30;
				auStack_40 = (undefined  [8])0x0;
				uStack_38 = (Il2CppObject *)&uStack_28;
				while( true ) {
					do {
						bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<VolumeEffectField>_MoveNext__);
						pIVar3 = pIStack_18;
						if (!bVar4) {
							Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,Method_System_Collections_Generic_List_Enumerator<VolumeEffectField>_Dispose__);
							return;
						}
						if (pIStack_18 == (Il2CppObject *)0x0) goto LAB_1806f797e;
						bVar4 = AmplifyColor_VolumeEffectField__IsValidType((System_String_o *)pIStack_18[1].monitor);
					} while (!bVar4);
					pSVar1 = this->componentFields;
					msg = (Il2CppObject *)thunk_FUN_1802f0450(AmplifyColor_VolumeEffectFieldFlags_TypeInfo);
					Mathk__Log__ICF1633(msg);
					msg[1].klass = pIVar3[1].klass;
					thunk_FUN_180331db0(msg + 1);
					msg[1].monitor = pIVar3[1].monitor;
					thunk_FUN_180331db0(&msg[1].monitor);
					*(undefined *)&msg[2].klass = 1;
					if (pSVar1 == (System_Collections_Generic_List_VolumeEffectFieldFlags__o *)0x0) break;
					FUN_180001f30(pSVar1,msg,Method_System_Collections_Generic_List<VolumeEffectFieldFlags>_Add__);
				}
				FUN_1802b5710();
	LAB_1806f797e:
				FUN_1802b5710();
				FUN_1802b1490();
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

	// RVA: 0x6F7610 Offset: 0x6F6A10 VA: 0x1806F7610
	public void .ctor(Component c)
	{
		// Ghidra: void AmplifyColor_VolumeEffectComponentFlags___ctor(AmplifyColor_VolumeEffectComponentFlags_o *this, UnityEngine_Component_o *c, MethodInfo *method)
		System_Reflection_FieldInfo_o *pi;
		System_Collections_Generic_List_VolumeEffectFieldFlags__o *pSVar1;
		code *pcVar2;
		bool bVar3;
		System_Type_o *pSVar4;
		System_String_o *pSVar5;
		System_Reflection_FieldInfo_array *pSVar6;
		longlong *plVar7;
		AmplifyColor_VolumeEffectFieldFlags_o *__this_00;
		uint uVar8;
		System_Reflection_FieldInfo_o **ppSVar9;

		if (DAT_183443449 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectFieldFlags>_Add__);
			FUN_1802b54c0(&AmplifyColor_VolumeEffectFieldFlags_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_183443449 = '\x01';
		}
		if (c == (UnityEngine_Component_o *)0x0) goto LAB_1806f77b3;
		pSVar4 = System_Object__GetType((Il2CppObject *)c);
		if (pSVar4 == (System_Type_o *)0x0) {
	LAB_1806f769f:
			pSVar5 = "";
		}
		else {
			pSVar5 = (System_String_o *)pSVar4->ToString() /*virtual slot 3*/;
			if (pSVar5 == (System_String_o *)0x0) goto LAB_1806f769f;
		}
		AmplifyColor_VolumeEffectComponentFlags___ctor(this,pSVar5);
		pSVar4 = System_Object__GetType((Il2CppObject *)c);
		if (pSVar4 != (System_Type_o *)0x0) {
			pSVar6 = System_Type__GetFields(pSVar4);
			uVar8 = 0;
			if (pSVar6 != (System_Reflection_FieldInfo_array *)0x0) {
				ppSVar9 = pSVar6->m_Items;
				while( true ) {
					if (*(int *)&pSVar6->max_length <= (int)uVar8) {
						return;
					}
					if (*(uint *)&pSVar6->max_length <= uVar8) {
						FUN_1802b5700();
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
					pi = *ppSVar9;
					if (pi == (System_Reflection_FieldInfo_o *)0x0) break;
					plVar7 = (longlong *)pi->unknown() /*virtual slot 17*/;
					if (plVar7 == (longlong *)0x0) break;
					pSVar5 = (System_String_o *)(**(code **)(*plVar7 + 0x2d8))(plVar7);
					bVar3 = AmplifyColor_VolumeEffectField__IsValidType(pSVar5);
					if (bVar3) {
						pSVar1 = this->componentFields;
						__this_00 = (AmplifyColor_VolumeEffectFieldFlags_o *)thunk_FUN_1802f0450(AmplifyColor_VolumeEffectFieldFlags_TypeInfo);
						AmplifyColor_VolumeEffectFieldFlags___ctor(__this_00,pi);
						if (pSVar1 == (System_Collections_Generic_List_VolumeEffectFieldFlags__o *)0x0) break;
						FUN_180001f30(pSVar1,__this_00,Method_System_Collections_Generic_List<VolumeEffectFieldFlags>_Add__);
					}
					uVar8 = uVar8 + 1;
					ppSVar9 = ppSVar9 + 1;
				}
			}
		}
	LAB_1806f77b3:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6F7150 Offset: 0x6F6550 VA: 0x1806F7150
	public void UpdateComponentFlags(VolumeEffectComponent comp)
	{
		// Ghidra: void AmplifyColor_VolumeEffectComponentFlags__UpdateComponentFlags(AmplifyColor_VolumeEffectComponentFlags_o *this, AmplifyColor_VolumeEffectComponent_o *comp, MethodInfo *method)
		System_Collections_Generic_List_VolumeEffectField__o *__this_00;
		System_Collections_Generic_List_VolumeEffectFieldFlags__o *pSVar1;
		Il2CppClass *pIVar2;
		code *pcVar3;
		bool bVar4;
		Il2CppObject *pIVar5;
		System_Predicate_T__o *match;
		Il2CppObject *pIVar6;
		undefined auStack_40 [8];
		undefined8 uStack_38;
		Il2CppClass *pIStack_30;
		undefined4 uStack_28;
		undefined4 uStack_24;
		int32_t iStack_20;
		int32_t iStack_1c;
		Il2CppClass *pIStack_18;

		if (DAT_18344344a == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<VolumeEffectField>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<VolumeEffectField>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<VolumeEffectField>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectFieldFlags>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectFieldFlags>_Find__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectField>_GetEnumerator__);
			FUN_1802b54c0(&System_Predicate<VolumeEffectFieldFlags>_TypeInfo);
			FUN_1802b54c0(&Method_AmplifyColor_VolumeEffectComponentFlags_<>c__DisplayClass6_0_<UpdateComponentFlags>b__0__);
			FUN_1802b54c0(&AmplifyColor_VolumeEffectComponentFlags_<>c__DisplayClass6_0_TypeInfo);
			FUN_1802b54c0(&AmplifyColor_VolumeEffectFieldFlags_TypeInfo);
			DAT_18344344a = '\x01';
		}
		if ((comp == (AmplifyColor_VolumeEffectComponent_o *)0x0) || (__this_00 = comp->fields,__this_00 == (System_Collections_Generic_List_VolumeEffectField__o *)0x0)) {
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			(*pcVar3)();
			return;
		}
		System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,(System_Collections_Generic_List_object__o *)__this_00,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<VolumeEffectField>_GetEnumerator__);
		uStack_28 = auStack_40._0_4_;
		uStack_24 = auStack_40._4_4_;
		iStack_20 = (int32_t)uStack_38;
		iStack_1c = uStack_38._4_4_;
		pIStack_18 = pIStack_30;
		auStack_40 = (undefined  [8])0x0;
		uStack_38 = (Il2CppObject *)&uStack_28;
	LAB_1806f7250:
		bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<VolumeEffectField>_MoveNext__);
		if (!bVar4) {
			Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,Method_System_Collections_Generic_List_Enumerator<VolumeEffectField>_Dispose__);
			return;
		}
		pIVar5 = (Il2CppObject *)thunk_FUN_1802f0450(AmplifyColor_VolumeEffectComponentFlags_<>c__DisplayClass6_0_TypeInfo);
		Mathk__Log__ICF1633(pIVar5);
		if (pIVar5 == (Il2CppObject *)0x0) goto LAB_1806f73d1;
		pIVar5[1].klass = pIStack_18;
		thunk_FUN_180331db0(pIVar5 + 1);
		pSVar1 = this->componentFields;
		match = (System_Predicate_T__o *)thunk_FUN_1802f0450(System_Predicate<VolumeEffectFieldFlags>_TypeInfo);
		System_Predicate<object>___ctor__ICF2();
		if (pSVar1 != (System_Collections_Generic_List_VolumeEffectFieldFlags__o *)0x0) goto code_r0x0001806f72ce;
		goto LAB_1806f73cc;
	code_r0x0001806f72ce:
		pIVar6 = System_Collections_Generic_List<object>__Find((System_Collections_Generic_List_object__o *)pSVar1,match,(MethodInfo_1366020 *)Method_System_Collections_Generic_List<VolumeEffectFieldFlags>_Find__);
		if (pIVar6 == (Il2CppObject *)0x0) {
			if (pIVar5[1].klass != (Il2CppClass *)0x0) {
				bVar4 = AmplifyColor_VolumeEffectField__IsValidType((System_String_o *)((pIVar5[1].klass)->_1).namespaze);
				if (!bVar4) goto LAB_1806f7250;
				pSVar1 = this->componentFields;
				pIVar2 = pIVar5[1].klass;
				pIVar5 = (Il2CppObject *)thunk_FUN_1802f0450(AmplifyColor_VolumeEffectFieldFlags_TypeInfo);
				Mathk__Log__ICF1633(pIVar5);
				if (pIVar2 != (Il2CppClass *)0x0) {
					pIVar5[1].klass = (Il2CppClass *)(pIVar2->_1).name;
					thunk_FUN_180331db0(pIVar5 + 1);
					pIVar5[1].monitor = (pIVar2->_1).namespaze;
					thunk_FUN_180331db0(&pIVar5[1].monitor);
					*(undefined *)&pIVar5[2].klass = 1;
					if (pSVar1 != (System_Collections_Generic_List_VolumeEffectFieldFlags__o *)0x0) {
						FUN_180001f30(pSVar1,pIVar5,Method_System_Collections_Generic_List<VolumeEffectFieldFlags>_Add__);
						goto LAB_1806f7250;
					}
					FUN_1802b5710();
				}
				FUN_1802b5710();
			}
			FUN_1802b5710();
	LAB_1806f73cc:
			FUN_1802b5710();
	LAB_1806f73d1:
			FUN_1802b5710();
			FUN_1802b1490();
			pcVar3 = (code *)swi(3);
			(*pcVar3)();
			return;
		}
		goto LAB_1806f7250;
	}

	// RVA: 0x6F73F0 Offset: 0x6F67F0 VA: 0x1806F73F0
	public void UpdateComponentFlags(Component c)
	{
		// Ghidra: void AmplifyColor_VolumeEffectComponentFlags__UpdateComponentFlags(AmplifyColor_VolumeEffectComponentFlags_o *this, UnityEngine_Component_o *c, MethodInfo *method)
		System_Collections_Generic_List_VolumeEffectFieldFlags__o *pSVar1;
		Il2CppClass *pIVar2;
		void *pvVar3;
		code *pcVar4;
		bool bVar5;
		System_Type_o *__this_00;
		System_Reflection_FieldInfo_array *pSVar6;
		Il2CppObject *msg;
		System_Predicate_T__o *match;
		longlong *plVar7;
		System_String_o *type;
		AmplifyColor_VolumeEffectFieldFlags_o *__this_01;
		System_Reflection_FieldInfo_o **ppSVar8;
		uint uVar9;

		if (DAT_18344344b == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectFieldFlags>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectFieldFlags>_Exists__);
			FUN_1802b54c0(&System_Predicate<VolumeEffectFieldFlags>_TypeInfo);
			FUN_1802b54c0(&Method_AmplifyColor_VolumeEffectComponentFlags_<>c__DisplayClass7_0_<UpdateComponentFlags>b__0__);
			FUN_1802b54c0(&AmplifyColor_VolumeEffectComponentFlags_<>c__DisplayClass7_0_TypeInfo);
			FUN_1802b54c0(&AmplifyColor_VolumeEffectFieldFlags_TypeInfo);
			DAT_18344344b = '\x01';
		}
		if (c != (UnityEngine_Component_o *)0x0) {
			__this_00 = System_Object__GetType((Il2CppObject *)c);
			if (__this_00 != (System_Type_o *)0x0) {
				pSVar6 = System_Type__GetFields(__this_00);
				uVar9 = 0;
				if (pSVar6 != (System_Reflection_FieldInfo_array *)0x0) {
					ppSVar8 = pSVar6->m_Items;
					do {
						if (*(int *)&pSVar6->max_length <= (int)uVar9) {
							return;
						}
						msg = (Il2CppObject *)thunk_FUN_1802f0450(AmplifyColor_VolumeEffectComponentFlags_<>c__DisplayClass7_0_TypeInfo);
						Mathk__Log__ICF1633(msg);
						if (*(uint *)&pSVar6->max_length <= uVar9) {
							FUN_1802b5700();
							pcVar4 = (code *)swi(3);
							(*pcVar4)();
							return;
						}
						if (msg == (Il2CppObject *)0x0) break;
						msg[1].klass = (Il2CppClass *)*ppSVar8;
						thunk_FUN_180331db0(msg + 1);
						pSVar1 = this->componentFields;
						match = (System_Predicate_T__o *)thunk_FUN_1802f0450(System_Predicate<VolumeEffectFieldFlags>_TypeInfo);
						System_Predicate<object>___ctor__ICF2();
						if (pSVar1 == (System_Collections_Generic_List_VolumeEffectFieldFlags__o *)0x0) break;
						bVar5 = System_Collections_Generic_List<object>__Exists((System_Collections_Generic_List_object__o *)pSVar1,match,(MethodInfo_13657B0 *)Method_System_Collections_Generic_List<VolumeEffectFieldFlags>_Exists__);
						if (!bVar5) {
							pIVar2 = msg[1].klass;
							if (pIVar2 == (Il2CppClass *)0x0) break;
							pvVar3 = (pIVar2->_1).image;
							plVar7 = (longlong *)(**(code **)((longlong)pvVar3 + 0x248))(pIVar2,*(undefined8 *)((longlong)pvVar3 + 0x250));
							if (plVar7 == (longlong *)0x0) break;
							type = (System_String_o *)(**(code **)(*plVar7 + 0x2d8))(plVar7);
							bVar5 = AmplifyColor_VolumeEffectField__IsValidType(type);
							if (bVar5) {
								pSVar1 = this->componentFields;
								pIVar2 = msg[1].klass;
								__this_01 = (AmplifyColor_VolumeEffectFieldFlags_o *)thunk_FUN_1802f0450(AmplifyColor_VolumeEffectFieldFlags_TypeInfo);
								AmplifyColor_VolumeEffectFieldFlags___ctor(__this_01,(System_Reflection_FieldInfo_o *)pIVar2);
								if (pSVar1 == (System_Collections_Generic_List_VolumeEffectFieldFlags__o *)0x0) break;
								FUN_180001f30(pSVar1,__this_01,Method_System_Collections_Generic_List<VolumeEffectFieldFlags>_Add__);
							}
						}
						uVar9 = uVar9 + 1;
						ppSVar8 = ppSVar8 + 1;
					} while( true );
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x6F6F40 Offset: 0x6F6340 VA: 0x1806F6F40
	public string[] GetFieldNames()
	{
		// Ghidra: System_String_array * AmplifyColor_VolumeEffectComponentFlags__GetFieldNames(AmplifyColor_VolumeEffectComponentFlags_o *this, MethodInfo *method)
		System_Collections_Generic_List_VolumeEffectFieldFlags__o *source;
		System_Func_VolumeEffectFieldFlags__bool__o *predicate;
		System_Collections_Generic_IEnumerable_TSource__o *source_00;
		System_Func_VolumeEffectFieldFlags__string__o *selector;
		System_Collections_Generic_IEnumerable_TResult__o *source_01;
		System_String_array *pSVar1;

		if (DAT_18344344c == '\0') {
			FUN_1802b54c0(&Method_System_Linq_Enumerable_Select<VolumeEffectFieldFlags,_string>__);
			FUN_1802b54c0(&Method_System_Linq_Enumerable_ToArray<string>__);
			FUN_1802b54c0(&Method_System_Linq_Enumerable_Where<VolumeEffectFieldFlags>__);
			FUN_1802b54c0(&System_Func<VolumeEffectFieldFlags,_string>_TypeInfo);
			FUN_1802b54c0(&System_Func<VolumeEffectFieldFlags,_bool>_TypeInfo);
			FUN_1802b54c0(&Method_AmplifyColor_VolumeEffectComponentFlags_<>c_<GetFieldNames>b__8_0__);
			FUN_1802b54c0(&Method_AmplifyColor_VolumeEffectComponentFlags_<>c_<GetFieldNames>b__8_1__);
			FUN_1802b54c0(&AmplifyColor_VolumeEffectComponentFlags_<>c_TypeInfo);
			DAT_18344344c = '\x01';
		}
		source = this->componentFields;
		predicate = AmplifyColor_VolumeEffectComponentFlags_<>c_TypeInfo->static_fields->__9__8_0;
		if (predicate == (System_Func_VolumeEffectFieldFlags__bool__o *)0x0) {
			predicate = (System_Func_VolumeEffectFieldFlags__bool__o *)thunk_FUN_1802f0450(System_Func<VolumeEffectFieldFlags,_bool>_TypeInfo);
			System_Func<object,_bool>___ctor__ICF2();
			AmplifyColor_VolumeEffectComponentFlags_<>c_TypeInfo->static_fields->__9__8_0 = predicate;
			thunk_FUN_180331db0(&AmplifyColor_VolumeEffectComponentFlags_<>c_TypeInfo->static_fields->__9__8_0,predicate);
		}
		source_00 = System_Linq_Enumerable__Where<object> ((System_Collections_Generic_IEnumerable_TSource__o *)source,(System_Func_TSource__bool__o *)predicate,(MethodInfo_8F6240 *)Method_System_Linq_Enumerable_Where<VolumeEffectFieldFlags>__);
		selector = AmplifyColor_VolumeEffectComponentFlags_<>c_TypeInfo->static_fields->__9__8_1;
		if (selector == (System_Func_VolumeEffectFieldFlags__string__o *)0x0) {
			selector = (System_Func_VolumeEffectFieldFlags__string__o *)thunk_FUN_1802f0450(System_Func<VolumeEffectFieldFlags,_string>_TypeInfo);
			System_Func<object,_long>___ctor__ICF6();
			AmplifyColor_VolumeEffectComponentFlags_<>c_TypeInfo->static_fields->__9__8_1 = selector;
			thunk_FUN_180331db0(&AmplifyColor_VolumeEffectComponentFlags_<>c_TypeInfo->static_fields->__9__8_1,selector);
		}
		source_01 = System_Linq_Enumerable__Select<int,_int> (source_00,(System_Func_TSource__TResult__o *)selector,(MethodInfo_8EEFE0 *)Method_System_Linq_Enumerable_Select<VolumeEffectFieldFlags,_string>__);
		pSVar1 = (System_String_array *)System_Linq_Enumerable__ToArray<object> ((System_Collections_Generic_IEnumerable_TSource__o *)source_01,(MethodInfo_8F4210 *)Method_System_Linq_Enumerable_ToArray<string>__);
		return pSVar1;
	}
}

// Namespace: 
[CompilerGenerated]
[Serializable]
private sealed class VolumeEffectComponentFlags.<>c // TypeDefIndex: 1894
{
	// Fields
	public static readonly VolumeEffectComponentFlags.<>c <>9; // 0x0
	public static Func<VolumeEffectFieldFlags, bool> <>9__8_0; // 0x8
	public static Func<VolumeEffectFieldFlags, string> <>9__8_1; // 0x10

	// Methods

	// RVA: 0x6F62F0 Offset: 0x6F56F0 VA: 0x1806F62F0
	private static void .cctor()
	{
		// Ghidra: void AmplifyColor_VolumeEffectComponentFlags_<>c___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		Il2CppObject *msg;
		uint uVar4;

		if (DAT_18344344d == '\0') {
			FUN_1802b54c0(&AmplifyColor_VolumeEffectComponentFlags_<>c_TypeInfo);
			DAT_18344344d = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(AmplifyColor_VolumeEffectComponentFlags_<>c_TypeInfo);
		Mathk__Log__ICF1633(msg);
		AmplifyColor_VolumeEffectComponentFlags_<>c_TypeInfo->static_fields->__9 = (AmplifyColor_VolumeEffectComponentFlags___c_o *)msg;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)AmplifyColor_VolumeEffectComponentFlags_<>c_TypeInfo->static_fields >> 0xc);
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

	// RVA: 0x6F5EA0 Offset: 0x6F52A0 VA: 0x1806F5EA0
	internal bool <GetFieldNames>b__8_0(VolumeEffectFieldFlags r)
	{
		// Ghidra: bool AmplifyColor_VolumeEffectFlags_<>c__<GetComponentNames>b__7_0__ICF2(AmplifyColor_VolumeEffectFlags___c_o *this, AmplifyColor_VolumeEffectComponentFlags_o *r, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		undefined uVar2;

		if (r != (AmplifyColor_VolumeEffectComponentFlags_o *)0x0) {
			return r->blendFlag;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar2 = (*pcVar1)();
		return (bool)uVar2;
	}

	// RVA: 0x6F5E80 Offset: 0x6F5280 VA: 0x1806F5E80
	internal string <GetFieldNames>b__8_1(VolumeEffectFieldFlags r)
	{
		// Ghidra: System_String_o * XGamingRuntime_SDK_<>c__<XGameSaveReadBlobData>b__32_0__ICF18(XGamingRuntime_SDK___c_o *this, XGamingRuntime_XGameSaveBlobInfo_o *x, MethodInfo *method )
		// 注意: 这段机器码被 18 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		System_String_o *pSVar2;

		if (x != (XGamingRuntime_XGameSaveBlobInfo_o *)0x0) {
			return x->_Name_k__BackingField;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_String_o *)(*pcVar1)();
		return pSVar2;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class VolumeEffectComponentFlags.<>c__DisplayClass6_0 // TypeDefIndex: 1895
{
	// Fields
	public VolumeEffectField field; // 0x10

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
	internal bool <UpdateComponentFlags>b__0(VolumeEffectFieldFlags s)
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
private sealed class VolumeEffectComponentFlags.<>c__DisplayClass7_0 // TypeDefIndex: 1896
{
	// Fields
	public FieldInfo pi; // 0x10

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x6F62A0 Offset: 0x6F56A0 VA: 0x1806F62A0
	internal bool <UpdateComponentFlags>b__0(VolumeEffectFieldFlags s)
	{
		// Ghidra: bool AmplifyColor_VolumeEffectComponentFlags_<>c__DisplayClass7_0__<UpdateComponentFlags>b__0(AmplifyColor_VolumeEffectComponentFlags___c__DisplayClass7_0_o *this, AmplifyColor_VolumeEffectFieldFlags_o *s, MethodInfo *method)
		System_Reflection_FieldInfo_o *pSVar1;
		System_String_o *a;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;
		System_String_o *b;

		if (s != (AmplifyColor_VolumeEffectFieldFlags_o *)0x0) {
			pSVar1 = this->pi;
			a = s->fieldName;
			if (pSVar1 != (System_Reflection_FieldInfo_o *)0x0) {
				b = (System_String_o *)pSVar1->unknown() /*virtual slot 8*/;
				bVar3 = System_String__Equals__ICF2(a,b);
				return bVar3;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar4 = (*pcVar2)();
		return (bool)uVar4;
	}
}
