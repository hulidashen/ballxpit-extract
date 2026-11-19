// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: AmplifyColor.VolumeEffectComponent（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: AmplifyColor
[Serializable]
public class VolumeEffectComponent // TypeDefIndex: 1888
{
	// Fields
	public string componentName; // 0x10
	public List<VolumeEffectField> fields; // 0x18

	// Methods

	// RVA: 0x6F85E0 Offset: 0x6F79E0 VA: 0x1806F85E0
	public void .ctor(string name)
	{
		// Ghidra: void AmplifyColor_VolumeEffectComponent___ctor(AmplifyColor_VolumeEffectComponent_o *this, System_String_o *name, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		System_Collections_Generic_List_VolumeEffectField__o *__this_00;
		uint uVar4;

		if (DAT_18344342b == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectField>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<VolumeEffectField>_TypeInfo);
			DAT_18344342b = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->componentName = name;
		thunk_FUN_180331db0(&this->fields,name);
		__this_00 = (System_Collections_Generic_List_VolumeEffectField__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<VolumeEffectField>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<VolumeEffectField>__ctor__);
		this->fields = __this_00;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->fields >> 0xc);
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

	// RVA: 0x6F7B60 Offset: 0x6F6F60 VA: 0x1806F7B60
	public VolumeEffectField AddField(FieldInfo pi, Component c)
	{
		// Ghidra: AmplifyColor_VolumeEffectField_o * AmplifyColor_VolumeEffectComponent__AddField(AmplifyColor_VolumeEffectComponent_o *this, System_Reflection_FieldInfo_o *pi, UnityEngine_Component_o *c, MethodInfo *method)
		System_Collections_Generic_List_VolumeEffectField__o *pSVar1;
		code *pcVar2;
		bool bVar3;
		longlong *plVar4;
		System_String_o *type;
		AmplifyColor_VolumeEffectField_o *pAVar5;

		if (DAT_18344342c == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectField>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectField>_Insert__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectField>_get_Count__);
			FUN_1802b54c0(&AmplifyColor_VolumeEffectField_TypeInfo);
			DAT_18344342c = '\x01';
		}
		if (pi != (System_Reflection_FieldInfo_o *)0x0) {
			plVar4 = (longlong *)pi->unknown() /*virtual slot 17*/;
			if (plVar4 != (longlong *)0x0) {
				type = (System_String_o *)(**(code **)(*plVar4 + 0x2d8))(plVar4);
				bVar3 = AmplifyColor_VolumeEffectField__IsValidType(type);
				if (bVar3) {
					pAVar5 = (AmplifyColor_VolumeEffectField_o *)thunk_FUN_1802f0450(AmplifyColor_VolumeEffectField_TypeInfo);
					AmplifyColor_VolumeEffectField___ctor(pAVar5,pi,c);
					if (pAVar5 != (AmplifyColor_VolumeEffectField_o *)0x0) {
						pSVar1 = this->fields;
						if (pSVar1 == (System_Collections_Generic_List_VolumeEffectField__o *)0x0) goto LAB_1806f7c5f;
						FUN_180001f30(pSVar1,pAVar5,Method_System_Collections_Generic_List<VolumeEffectField>_Add__);
					}
				}
				else {
					pAVar5 = (AmplifyColor_VolumeEffectField_o *)0x0;
				}
				return pAVar5;
			}
		}
	LAB_1806f7c5f:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pAVar5 = (AmplifyColor_VolumeEffectField_o *)(*pcVar2)();
		return pAVar5;
	}

	// RVA: 0x6F7A20 Offset: 0x6F6E20 VA: 0x1806F7A20
	public VolumeEffectField AddField(FieldInfo pi, Component c, int position)
	{
		// Ghidra: AmplifyColor_VolumeEffectField_o * AmplifyColor_VolumeEffectComponent__AddField(AmplifyColor_VolumeEffectComponent_o *this, System_Reflection_FieldInfo_o *pi, UnityEngine_Component_o *c, int32_t position, MethodInfo *method)
		System_Collections_Generic_List_VolumeEffectField__o *pSVar1;
		code *pcVar2;
		bool bVar3;
		longlong *plVar4;
		System_String_o *type;
		AmplifyColor_VolumeEffectField_o *pAVar5;

		if (DAT_18344342c == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectField>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectField>_Insert__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectField>_get_Count__);
			FUN_1802b54c0(&AmplifyColor_VolumeEffectField_TypeInfo);
			DAT_18344342c = '\x01';
		}
		if ((pi != (System_Reflection_FieldInfo_o *)0x0) && (plVar4 = (longlong *)pi->unknown() /*virtual slot 17*/, plVar4 != (longlong *)0x0)) {
			type = (System_String_o *)(**(code **)(*plVar4 + 0x2d8))(plVar4);
			bVar3 = AmplifyColor_VolumeEffectField__IsValidType(type);
			if (bVar3) {
				pAVar5 = (AmplifyColor_VolumeEffectField_o *)thunk_FUN_1802f0450(AmplifyColor_VolumeEffectField_TypeInfo);
				AmplifyColor_VolumeEffectField___ctor(pAVar5,pi,c);
				if (pAVar5 != (AmplifyColor_VolumeEffectField_o *)0x0) {
					if (-1 < position) {
						pSVar1 = this->fields;
						if (pSVar1 == (System_Collections_Generic_List_VolumeEffectField__o *)0x0) goto LAB_1806f7b5a;
						if (position < pSVar1->_size) {
							System_Collections_Generic_List<object>__Insert((System_Collections_Generic_List_object__o *)pSVar1,position,(Il2CppObject *)pAVar5,(MethodInfo_13D5D10 *)Method_System_Collections_Generic_List<VolumeEffectField>_Insert__);
							return pAVar5;
						}
					}
					pSVar1 = this->fields;
					if (pSVar1 == (System_Collections_Generic_List_VolumeEffectField__o *)0x0) goto LAB_1806f7b5a;
					FUN_180001f30(pSVar1,pAVar5,Method_System_Collections_Generic_List<VolumeEffectField>_Add__);
				}
			}
			else {
				pAVar5 = (AmplifyColor_VolumeEffectField_o *)0x0;
			}
			return pAVar5;
		}
	LAB_1806f7b5a:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pAVar5 = (AmplifyColor_VolumeEffectField_o *)(*pcVar2)();
		return pAVar5;
	}

	// RVA: 0x6F8030 Offset: 0x6F7430 VA: 0x1806F8030
	public void RemoveEffectField(VolumeEffectField field)
	{
		// Ghidra: void AmplifyColor_VolumeEffectComponent__RemoveEffectField(AmplifyColor_VolumeEffectComponent_o *this, AmplifyColor_VolumeEffectField_o *field , MethodInfo *method)
		System_Collections_Generic_List_VolumeEffectField__o *__this_00;
		code *pcVar1;

		if (DAT_18344342d == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectField>_Remove__);
			DAT_18344342d = '\x01';
		}
		__this_00 = this->fields;
		if (__this_00 != (System_Collections_Generic_List_VolumeEffectField__o *)0x0) {
			System_Collections_Generic_List<object>__Remove((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)field,(MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<VolumeEffectField>_Remove__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6F8390 Offset: 0x6F7790 VA: 0x1806F8390
	public void .ctor(Component c, VolumeEffectComponentFlags compFlags)
	{
		// Ghidra: void AmplifyColor_VolumeEffectComponent___ctor(AmplifyColor_VolumeEffectComponent_o *this, UnityEngine_Component_o *c, AmplifyColor_VolumeEffectComponentFlags_o *compFlags, MethodInfo *method)
		System_Collections_Generic_List_VolumeEffectFieldFlags__o *__this_00;
		System_Collections_Generic_List_VolumeEffectField__o *pSVar1;
		code *pcVar2;
		Il2CppObject *pIVar3;
		bool bVar4;
		System_Type_o *__this_01;
		System_Reflection_FieldInfo_o *pi;
		longlong *plVar5;
		System_String_o *type;
		AmplifyColor_VolumeEffectField_o *__this_02;
		undefined auStack_40 [8];
		undefined8 uStack_38;
		Il2CppObject *pIStack_30;
		undefined4 uStack_28;
		undefined4 uStack_24;
		int32_t iStack_20;
		int32_t iStack_1c;
		Il2CppObject *pIStack_18;

		if (DAT_18344342e == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<VolumeEffectFieldFlags>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<VolumeEffectFieldFlags>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<VolumeEffectFieldFlags>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectField>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectFieldFlags>_GetEnumerator__);
			FUN_1802b54c0(&AmplifyColor_VolumeEffectField_TypeInfo);
			DAT_18344342e = '\x01';
		}
		if (compFlags != (AmplifyColor_VolumeEffectComponentFlags_o *)0x0) {
			AmplifyColor_VolumeEffectComponent___ctor(this,compFlags->componentName);
			__this_00 = compFlags->componentFields;
			if (__this_00 != (System_Collections_Generic_List_VolumeEffectFieldFlags__o *)0x0) {
				System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,(System_Collections_Generic_List_object__o *)__this_00,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<VolumeEffectFieldFlags>_GetEnumerator__);
				uStack_28 = auStack_40._0_4_;
				uStack_24 = auStack_40._4_4_;
				iStack_20 = (int32_t)uStack_38;
				iStack_1c = uStack_38._4_4_;
				pIStack_18 = pIStack_30;
				auStack_40 = (undefined  [8])0x0;
				uStack_38 = (Il2CppObject *)&uStack_28;
	LAB_1806f8470:
				do {
					bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<VolumeEffectFieldFlags>_MoveNext__);
					pIVar3 = pIStack_18;
					if (!bVar4) {
						Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,Method_System_Collections_Generic_List_Enumerator<VolumeEffectFieldFlags>_Dispose__);
						return;
					}
					if (pIStack_18 == (Il2CppObject *)0x0) goto LAB_1806f85c4;
				} while (*(char *)&pIStack_18[2].klass == '\0');
				if (c != (UnityEngine_Component_o *)0x0) {
					__this_01 = System_Object__GetType((Il2CppObject *)c);
					if (__this_01 != (System_Type_o *)0x0) {
						pi = System_Type__GetField(__this_01,(System_String_o *)pIVar3[1].klass);
						if (pi != (System_Reflection_FieldInfo_o *)0x0) {
							plVar5 = (longlong *)pi->unknown() /*virtual slot 17*/;
							if (plVar5 != (longlong *)0x0) {
								type = (System_String_o *)(**(code **)(*plVar5 + 0x2d8))(plVar5);
								bVar4 = AmplifyColor_VolumeEffectField__IsValidType(type);
								if (!bVar4) goto LAB_1806f8470;
								__this_02 = (AmplifyColor_VolumeEffectField_o *)thunk_FUN_1802f0450(AmplifyColor_VolumeEffectField_TypeInfo);
								AmplifyColor_VolumeEffectField___ctor(__this_02,pi,c);
								if (__this_02 == (AmplifyColor_VolumeEffectField_o *)0x0) goto LAB_1806f8470;
								pSVar1 = this->fields;
								if (pSVar1 != (System_Collections_Generic_List_VolumeEffectField__o *)0x0) {
									FUN_180001f30(pSVar1,__this_02);
									goto LAB_1806f8470;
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
	LAB_1806f85c4:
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

	// RVA: 0x6F8090 Offset: 0x6F7490 VA: 0x1806F8090
	public void UpdateComponent(Component c, VolumeEffectComponentFlags compFlags)
	{
		// Ghidra: void AmplifyColor_VolumeEffectComponent__UpdateComponent(AmplifyColor_VolumeEffectComponent_o *this, UnityEngine_Component_o *c, AmplifyColor_VolumeEffectComponentFlags_o *compFlags, MethodInfo *method)
		System_Collections_Generic_List_VolumeEffectFieldFlags__o *__this_00;
		System_Collections_Generic_List_VolumeEffectField__o *pSVar1;
		code *pcVar2;
		bool bVar3;
		Il2CppObject *msg;
		System_Predicate_T__o *match;
		System_Type_o *__this_01;
		System_Reflection_FieldInfo_o *pi;
		longlong *plVar4;
		System_String_o *type;
		AmplifyColor_VolumeEffectField_o *__this_02;
		undefined auStack_50 [8];
		undefined8 uStack_48;
		Il2CppClass *pIStack_40;
		undefined4 uStack_38;
		undefined4 uStack_34;
		int32_t iStack_30;
		int32_t iStack_2c;
		Il2CppClass *pIStack_28;

		if (DAT_18344342f == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<VolumeEffectFieldFlags>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<VolumeEffectFieldFlags>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<VolumeEffectFieldFlags>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectField>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectField>_Exists__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectFieldFlags>_GetEnumerator__);
			FUN_1802b54c0(&System_Predicate<VolumeEffectField>_TypeInfo);
			FUN_1802b54c0(&Method_AmplifyColor_VolumeEffectComponent_<>c__DisplayClass7_0_<UpdateComponent>b__0__);
			FUN_1802b54c0(&AmplifyColor_VolumeEffectComponent_<>c__DisplayClass7_0_TypeInfo);
			FUN_1802b54c0(&AmplifyColor_VolumeEffectField_TypeInfo);
			DAT_18344342f = '\x01';
		}
		if ((compFlags == (AmplifyColor_VolumeEffectComponentFlags_o *)0x0) || (__this_00 = compFlags->componentFields,__this_00 == (System_Collections_Generic_List_VolumeEffectFieldFlags__o *)0x0)) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,(System_Collections_Generic_List_object__o *)__this_00,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<VolumeEffectFieldFlags>_GetEnumerator__);
		uStack_38 = auStack_50._0_4_;
		uStack_34 = auStack_50._4_4_;
		iStack_30 = (int32_t)uStack_48;
		iStack_2c = uStack_48._4_4_;
		pIStack_28 = pIStack_40;
		auStack_50 = (undefined  [8])0x0;
		uStack_48 = (Il2CppObject *)&uStack_38;
	LAB_1806f8190:
		bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_38,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<VolumeEffectFieldFlags>_MoveNext__);
		if (!bVar3) {
			Mathk__Log__ICF1633((Il2CppObject *)&uStack_38,Method_System_Collections_Generic_List_Enumerator<VolumeEffectFieldFlags>_Dispose__);
			return;
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(AmplifyColor_VolumeEffectComponent_<>c__DisplayClass7_0_TypeInfo);
		Mathk__Log__ICF1633(msg);
		if (msg == (Il2CppObject *)0x0) goto LAB_1806f837e;
		msg[1].klass = pIStack_28;
		thunk_FUN_180331db0(msg + 1);
		if (msg[1].klass != (Il2CppClass *)0x0) goto code_r0x0001806f81ea;
		goto LAB_1806f8379;
	code_r0x0001806f81ea:
		if (*(char *)&((msg[1].klass)->_1).byval_arg.data != '\0') {
			pSVar1 = this->fields;
			match = (System_Predicate_T__o *)thunk_FUN_1802f0450(System_Predicate<VolumeEffectField>_TypeInfo);
			System_Predicate<object>___ctor__ICF2();
			if (pSVar1 != (System_Collections_Generic_List_VolumeEffectField__o *)0x0) {
				bVar3 = System_Collections_Generic_List<object>__Exists((System_Collections_Generic_List_object__o *)pSVar1,match,(MethodInfo_13657B0 *)Method_System_Collections_Generic_List<VolumeEffectField>_Exists__);
				if (bVar3) goto LAB_1806f8190;
				if (c != (UnityEngine_Component_o *)0x0) {
					__this_01 = System_Object__GetType((Il2CppObject *)c);
					if (msg[1].klass != (Il2CppClass *)0x0) {
						if (__this_01 != (System_Type_o *)0x0) {
							pi = System_Type__GetField(__this_01,(System_String_o *)((msg[1].klass)->_1).name);
							if (pi != (System_Reflection_FieldInfo_o *)0x0) {
								plVar4 = (longlong *)pi->unknown() /*virtual slot 17*/;
								if (plVar4 != (longlong *)0x0) {
									type = (System_String_o *)(**(code **)(*plVar4 + 0x2d8))(plVar4);
									bVar3 = AmplifyColor_VolumeEffectField__IsValidType(type);
									if (!bVar3) goto LAB_1806f8190;
									__this_02 = (AmplifyColor_VolumeEffectField_o *)thunk_FUN_1802f0450(AmplifyColor_VolumeEffectField_TypeInfo);
									AmplifyColor_VolumeEffectField___ctor(__this_02,pi,c);
									if (__this_02 == (AmplifyColor_VolumeEffectField_o *)0x0) goto LAB_1806f8190;
									pSVar1 = this->fields;
									if (pSVar1 != (System_Collections_Generic_List_VolumeEffectField__o *)0x0) {
										FUN_180001f30(pSVar1,__this_02,Method_System_Collections_Generic_List<VolumeEffectField>_Add__);
										goto LAB_1806f8190;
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
				}
				FUN_1802b5710();
			}
			FUN_1802b5710();
	LAB_1806f8379:
			FUN_1802b5710();
	LAB_1806f837e:
			FUN_1802b5710();
			FUN_1802b1490();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		goto LAB_1806f8190;
	}

	// RVA: 0x6F7C70 Offset: 0x6F7070 VA: 0x1806F7C70
	public VolumeEffectField FindEffectField(string fieldName)
	{
		// Ghidra: AmplifyColor_VolumeEffectField_o * AmplifyColor_VolumeEffectComponent__FindEffectField(AmplifyColor_VolumeEffectComponent_o *this, System_String_o *fieldName, MethodInfo *method)
		System_Collections_Generic_List_VolumeEffectField__o *pSVar1;
		code *pcVar2;
		bool bVar3;
		int64_t iVar4;
		AmplifyColor_VolumeEffectField_o *pAVar5;
		int index;

		if (DAT_183443430 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectField>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffectField>_get_Item__);
			DAT_183443430 = '\x01';
		}
		pSVar1 = this->fields;
		index = 0;
		do {
			if (pSVar1 == (System_Collections_Generic_List_VolumeEffectField__o *)0x0) {
	LAB_1806f7d37:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				pAVar5 = (AmplifyColor_VolumeEffectField_o *)(*pcVar2)();
				return pAVar5;
			}
			if (pSVar1->_size <= index) {
				return (AmplifyColor_VolumeEffectField_o *)0x0;
			}
			pSVar1 = this->fields;
			if ((pSVar1 == (System_Collections_Generic_List_VolumeEffectField__o *)0x0) || (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<VolumeEffectField>_get_Item__),iVar4 == 0)) goto LAB_1806f7d37;
			bVar3 = System_String__Equals__ICF2(*(System_String_o **)(iVar4 + 0x10),fieldName);
			pSVar1 = this->fields;
			if (bVar3) {
				if (pSVar1 != (System_Collections_Generic_List_VolumeEffectField__o *)0x0) {
					pAVar5 = (AmplifyColor_VolumeEffectField_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<VolumeEffectField>_get_Item__);
					return pAVar5;
				}
				goto LAB_1806f7d37;
			}
			index = index + 1;
		} while( true );
	}

	// RVA: 0x6F7E70 Offset: 0x6F7270 VA: 0x1806F7E70
	public static FieldInfo[] ListAcceptableFields(Component c)
	{
		// Ghidra: System_Reflection_FieldInfo_array * AmplifyColor_VolumeEffectComponent__ListAcceptableFields(UnityEngine_Component_o *c, MethodInfo *method)
		/* WARNING: Removing unreachable block (ram,0x0001802f0852) */
		Il2CppClass *pIVar1;
		code *pcVar2;
		Il2CppClass *pIVar3;
		bool bVar4;
		System_Type_o *this;
		System_Reflection_FieldInfo_array *pSVar5;
		System_Func_FieldInfo__bool__o *predicate;
		System_Collections_Generic_IEnumerable_TSource__o *source;
		System_Object_array *pSVar6;

		if (DAT_183443431 == '\0') {
			FUN_1802b54c0(&Method_System_Linq_Enumerable_ToArray<FieldInfo>__);
			FUN_1802b54c0(&Method_System_Linq_Enumerable_Where<FieldInfo>__);
			FUN_1802b54c0(&System_Reflection_FieldInfo___TypeInfo);
			FUN_1802b54c0(&System_Func<FieldInfo,_bool>_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Method_AmplifyColor_VolumeEffectComponent_<>c_<ListAcceptableFields>b__9_0__);
			FUN_1802b54c0(&AmplifyColor_VolumeEffectComponent_<>c_TypeInfo);
			DAT_183443431 = '\x01';
		}
		bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)c,(UnityEngine_Object_o *)0x0);
		pIVar3 = System_Reflection_FieldInfo___TypeInfo;
		if (!bVar4) {
			if ((c != (UnityEngine_Component_o *)0x0) && (this = System_Object__GetType((Il2CppObject *)c),this != (System_Type_o *)0x0)) {
				pSVar5 = System_Type__GetFields(this);
				predicate = AmplifyColor_VolumeEffectComponent_<>c_TypeInfo->static_fields->__9__9_0;
				if (predicate == (System_Func_FieldInfo__bool__o *)0x0) {
					predicate = (System_Func_FieldInfo__bool__o *)thunk_FUN_1802f0450(System_Func<FieldInfo,_bool>_TypeInfo);
					System_Func<object,_bool>___ctor__ICF2();
					AmplifyColor_VolumeEffectComponent_<>c_TypeInfo->static_fields->__9__9_0 = predicate;
					thunk_FUN_180331db0(&AmplifyColor_VolumeEffectComponent_<>c_TypeInfo->static_fields->__9__9_0,predicate);
				}
				source = System_Linq_Enumerable__Where<object> ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar5,(System_Func_TSource__bool__o *)predicate,(MethodInfo_8F6240 *)Method_System_Linq_Enumerable_Where<FieldInfo>__);
				pSVar6 = System_Linq_Enumerable__ToArray<object> (source,(MethodInfo_8F4210 *)Method_System_Linq_Enumerable_ToArray<FieldInfo>__);
				return (System_Reflection_FieldInfo_array *)pSVar6;
			}
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			pSVar5 = (System_Reflection_FieldInfo_array *)(*pcVar2)();
			return pSVar5;
		}
		func_0x0001802fdb60();
		func_0x00018030de20(pIVar3);
		if (((pIVar3->_2).field_0x6d & 0x20) == 0) {
			pSVar5 = (System_Reflection_FieldInfo_array *)func_0x000180337140(0x20);
			(pSVar5->obj).klass = pIVar3;
			(pSVar5->obj).monitor = (void *)0x0;
			LOCK();
			_DAT_183459188 = _DAT_183459188 + 1;
			UNLOCK();
			pSVar5->bounds = (Il2CppArrayBounds *)0x0;
			FUN_1803771d0(&pSVar5->bounds,0,0x10);
		}
		else {
			pIVar1 = (pIVar3->_1).element_class;
			if (((int)(pIVar1->_1).byval_arg.bits < 0) && ((*(byte *)&(pIVar1->_1).gc_desc & 3) == 1)) {
				pSVar5 = (System_Reflection_FieldInfo_array *)func_0x000180334640(0x20,pIVar3);
			}
			else {
				if ((pIVar3->_1).gc_desc == (void *)0x0) {
					pSVar5 = (System_Reflection_FieldInfo_array *)func_0x000180337130(0x20);
					(pSVar5->obj).klass = pIVar3;
				}
				else {
					pSVar5 = (System_Reflection_FieldInfo_array *)func_0x0001803344d0(0x20,pIVar3);
				}
				LOCK();
				_DAT_183459188 = _DAT_183459188 + 1;
				UNLOCK();
			}
		}
		pSVar5->max_length = 0;
		if ((DAT_183458630 & 0x80) != 0) {
			func_0x0001802c8510(pSVar5,pIVar3);
		}
		return pSVar5;
	}

	// RVA: 0x6F7D40 Offset: 0x6F7140 VA: 0x1806F7D40
	public string[] GetFieldNames()
	{
		// Ghidra: System_String_array * AmplifyColor_VolumeEffectComponent__GetFieldNames(AmplifyColor_VolumeEffectComponent_o *this, MethodInfo *method)
		System_Collections_Generic_List_VolumeEffectField__o *source;
		System_Func_VolumeEffectField__string__o *selector;
		System_Collections_Generic_IEnumerable_TResult__o *source_00;
		System_String_array *pSVar1;

		if (DAT_183443432 == '\0') {
			FUN_1802b54c0(&Method_System_Linq_Enumerable_Select<VolumeEffectField,_string>__);
			FUN_1802b54c0(&Method_System_Linq_Enumerable_ToArray<string>__);
			FUN_1802b54c0(&System_Func<VolumeEffectField,_string>_TypeInfo);
			FUN_1802b54c0(&Method_AmplifyColor_VolumeEffectComponent_<>c_<GetFieldNames>b__10_0__);
			FUN_1802b54c0(&AmplifyColor_VolumeEffectComponent_<>c_TypeInfo);
			DAT_183443432 = '\x01';
		}
		source = this->fields;
		selector = AmplifyColor_VolumeEffectComponent_<>c_TypeInfo->static_fields->__9__10_0;
		if (selector == (System_Func_VolumeEffectField__string__o *)0x0) {
			selector = (System_Func_VolumeEffectField__string__o *)thunk_FUN_1802f0450(System_Func<VolumeEffectField,_string>_TypeInfo);
			System_Func<object,_long>___ctor__ICF6();
			AmplifyColor_VolumeEffectComponent_<>c_TypeInfo->static_fields->__9__10_0 = selector;
			thunk_FUN_180331db0(&AmplifyColor_VolumeEffectComponent_<>c_TypeInfo->static_fields->__9__10_0,selector);
		}
		source_00 = System_Linq_Enumerable__Select<int,_int> ((System_Collections_Generic_IEnumerable_TSource__o *)source,(System_Func_TSource__TResult__o *)selector,(MethodInfo_8EEFE0 *)Method_System_Linq_Enumerable_Select<VolumeEffectField,_string>__);
		pSVar1 = (System_String_array *)System_Linq_Enumerable__ToArray<object> ((System_Collections_Generic_IEnumerable_TSource__o *)source_00,(MethodInfo_8F4210 *)Method_System_Linq_Enumerable_ToArray<string>__);
		return pSVar1;
	}
}

// Namespace: 
[CompilerGenerated]
[Serializable]
private sealed class VolumeEffectComponent.<>c // TypeDefIndex: 1886
{
	// Fields
	public static readonly VolumeEffectComponent.<>c <>9; // 0x0
	public static Func<FieldInfo, bool> <>9__9_0; // 0x8
	public static Func<VolumeEffectField, string> <>9__10_0; // 0x10

	// Methods

	// RVA: 0x6F6440 Offset: 0x6F5840 VA: 0x1806F6440
	private static void .cctor()
	{
		// Ghidra: void AmplifyColor_VolumeEffectComponent_<>c___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		Il2CppObject *msg;
		uint uVar4;

		if (DAT_183443433 == '\0') {
			FUN_1802b54c0(&AmplifyColor_VolumeEffectComponent_<>c_TypeInfo);
			DAT_183443433 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(AmplifyColor_VolumeEffectComponent_<>c_TypeInfo);
		Mathk__Log__ICF1633(msg);
		AmplifyColor_VolumeEffectComponent_<>c_TypeInfo->static_fields->__9 = (AmplifyColor_VolumeEffectComponent___c_o *)msg;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)AmplifyColor_VolumeEffectComponent_<>c_TypeInfo->static_fields >> 0xc);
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

	// RVA: 0x6F5FF0 Offset: 0x6F53F0 VA: 0x1806F5FF0
	internal bool <ListAcceptableFields>b__9_0(FieldInfo f)
	{
		// Ghidra: bool AmplifyColor_VolumeEffectComponent_<>c__<ListAcceptableFields>b__9_0(AmplifyColor_VolumeEffectComponent___c_o *this, System_Reflection_FieldInfo_o *f, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		undefined uVar3;
		longlong *plVar4;
		System_String_o *type;

		if (f != (System_Reflection_FieldInfo_o *)0x0) {
			plVar4 = (longlong *)f->unknown() /*virtual slot 17*/;
			if (plVar4 != (longlong *)0x0) {
				type = (System_String_o *)(**(code **)(*plVar4 + 0x2d8))(plVar4);
				bVar2 = AmplifyColor_VolumeEffectField__IsValidType(type);
				return bVar2;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar3 = (*pcVar1)();
		return (bool)uVar3;
	}

	// RVA: 0x6F5E80 Offset: 0x6F5280 VA: 0x1806F5E80
	internal string <GetFieldNames>b__10_0(VolumeEffectField r)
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
private sealed class VolumeEffectComponent.<>c__DisplayClass7_0 // TypeDefIndex: 1887
{
	// Fields
	public VolumeEffectFieldFlags fieldFlags; // 0x10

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
	internal bool <UpdateComponent>b__0(VolumeEffectField s)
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
