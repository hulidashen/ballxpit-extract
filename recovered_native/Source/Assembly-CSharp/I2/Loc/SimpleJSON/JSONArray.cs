// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.SimpleJSON.JSONArray（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc.SimpleJSON
[DefaultMember("Item")]
public class JSONArray : JSONNode, IEnumerable // TypeDefIndex: 1808
{
	// Fields
	private List<JSONNode> m_List; // 0x10

	// Properties
	public override JSONNode Item { get; set; }
	public override JSONNode Item { get; set; }
	public override int Count { get; }
	public override IEnumerable<JSONNode> Childs { get; }

	// Methods

	// RVA: 0x6D6450 Offset: 0x6D5850 VA: 0x1806D6450 Slot: 5
	public override JSONNode get_Item(int aIndex)
	{
		// Ghidra: I2_Loc_SimpleJSON_JSONNode_o * I2_Loc_SimpleJSON_JSONArray__get_Item(I2_Loc_SimpleJSON_JSONArray_o *this, int32_t aIndex, MethodInfo *method)
		System_Collections_Generic_List_JSONNode__o *__this_00;
		code *pcVar1;
		I2_Loc_SimpleJSON_JSONNode_o *pIVar2;
		Il2CppObject *msg;

		if (DAT_183443370 == '\0') {
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_get_Item__);
			DAT_183443370 = '\x01';
		}
		if (-1 < aIndex) {
			__this_00 = this->m_List;
			if (__this_00 == (System_Collections_Generic_List_JSONNode__o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				pIVar2 = (I2_Loc_SimpleJSON_JSONNode_o *)(*pcVar1)();
				return pIVar2;
			}
			if (aIndex < __this_00->_size) {
				pIVar2 = (I2_Loc_SimpleJSON_JSONNode_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,aIndex,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<JSONNode>_get_Item__);
				return pIVar2;
			}
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo);
		Mathk__Log__ICF1633(msg);
		msg[1].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 1,this);
		msg[1].monitor = (void *)0x0;
		thunk_FUN_180331db0(&msg[1].monitor,0);
		return (I2_Loc_SimpleJSON_JSONNode_o *)msg;
	}

	// RVA: 0x6D65C0 Offset: 0x6D59C0 VA: 0x1806D65C0 Slot: 6
	public override void set_Item(int aIndex, JSONNode value)
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONArray__set_Item(I2_Loc_SimpleJSON_JSONArray_o *this, int32_t aIndex, I2_Loc_SimpleJSON_JSONNode_o *value, MethodInfo *method)
		int32_t *piVar1;
		ulonglong *puVar2;
		ulonglong uVar3;
		ulonglong uVar4;
		System_Collections_Generic_List_object__o *pSVar5;
		System_Object_array *pSVar6;
		code *pcVar7;
		MethodInfo *pMVar8;
		uint uVar9;

		if (DAT_183443371 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_set_Item__);
			DAT_183443371 = '\x01';
		}
		pMVar8 = Method_System_Collections_Generic_List<JSONNode>_Add__;
		if (-1 < aIndex) {
			pSVar5 = (System_Collections_Generic_List_object__o *)this->m_List;
			if (pSVar5 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1806d66c0;
			if (aIndex < pSVar5->_size) {
				System_Collections_Generic_List<object>__set_Item(pSVar5,aIndex,(Il2CppObject *)value,(MethodInfo_13DEB00 *)Method_System_Collections_Generic_List<JSONNode>_set_Item__);
				return;
			}
		}
		pSVar5 = (System_Collections_Generic_List_object__o *)this->m_List;
		if (pSVar5 != (System_Collections_Generic_List_object__o *)0x0) {
			piVar1 = &pSVar5->_version;
			*piVar1 = *piVar1 + 1;
			pSVar6 = pSVar5->_items;
			if (pSVar6 != (System_Object_array *)0x0) {
				uVar9 = pSVar5->_size;
				if (*(uint *)&pSVar6->max_length <= uVar9) {
					System_Collections_Generic_List<object>__AddWithResize(pSVar5,(Il2CppObject *)value,(MethodInfo_13CF940 *)pMVar8->klass->rgctx_data[0xe].method);
					return;
				}
				pSVar5->_size = uVar9 + 1;
				if (*(uint *)&pSVar6->max_length <= uVar9) {
					FUN_1802b5700();
					pcVar7 = (code *)swi(3);
					(*pcVar7)();
					return;
				}
				pSVar6->m_Items[(int)uVar9] = (Il2CppObject *)value;
				if (_DAT_183459b48 != 0) {
					uVar9 = (uint)((ulonglong)(pSVar6->m_Items + (int)uVar9) >> 0xc);
					puVar2 = (ulonglong *)((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
					do {
						uVar4 = *puVar2;
						LOCK();
						uVar3 = *puVar2;
						if (uVar4 == uVar3) {
							*puVar2 = uVar4 | 1L << (uVar9 & 0x3f);
						}
						UNLOCK();
					} while (uVar4 != uVar3);
				}
				return;
			}
		}
	LAB_1806d66c0:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x6D63D0 Offset: 0x6D57D0 VA: 0x1806D63D0 Slot: 7
	public override JSONNode get_Item(string aKey)
	{
		// Ghidra: I2_Loc_SimpleJSON_JSONNode_o * I2_Loc_SimpleJSON_JSONArray__get_Item(I2_Loc_SimpleJSON_JSONArray_o *this, System_String_o *aKey, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183443372 == '\0') {
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo);
			DAT_183443372 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo);
		Mathk__Log__ICF1633(msg);
		msg[1].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 1,this);
		msg[1].monitor = (void *)0x0;
		thunk_FUN_180331db0(&msg[1].monitor,0);
		return (I2_Loc_SimpleJSON_JSONNode_o *)msg;
	}

	// RVA: 0x6D6510 Offset: 0x6D5910 VA: 0x1806D6510 Slot: 8
	public override void set_Item(string aKey, JSONNode value)
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONArray__set_Item(I2_Loc_SimpleJSON_JSONArray_o *this, System_String_o *aKey, I2_Loc_SimpleJSON_JSONNode_o *value, MethodInfo *method)
		int32_t *piVar1;
		ulonglong *puVar2;
		ulonglong uVar3;
		ulonglong uVar4;
		System_Collections_Generic_List_object__o *__this_00;
		System_Object_array *pSVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		uint uVar8;

		if (DAT_183443373 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_Add__);
			DAT_183443373 = '\x01';
		}
		pMVar7 = Method_System_Collections_Generic_List<JSONNode>_Add__;
		__this_00 = (System_Collections_Generic_List_object__o *)this->m_List;
		if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
			piVar1 = &__this_00->_version;
			*piVar1 = *piVar1 + 1;
			pSVar5 = __this_00->_items;
			if (pSVar5 != (System_Object_array *)0x0) {
				uVar8 = __this_00->_size;
				if (*(uint *)&pSVar5->max_length <= uVar8) {
					System_Collections_Generic_List<object>__AddWithResize(__this_00,(Il2CppObject *)value,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
					return;
				}
				__this_00->_size = uVar8 + 1;
				if (*(uint *)&pSVar5->max_length <= uVar8) {
					FUN_1802b5700();
					pcVar6 = (code *)swi(3);
					(*pcVar6)();
					return;
				}
				pSVar5->m_Items[(int)uVar8] = (Il2CppObject *)value;
				if (_DAT_183459b48 != 0) {
					uVar8 = (uint)((ulonglong)(pSVar5->m_Items + (int)uVar8) >> 0xc);
					puVar2 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
					do {
						uVar4 = *puVar2;
						LOCK();
						uVar3 = *puVar2;
						if (uVar4 == uVar3) {
							*puVar2 = uVar4 | 1L << (uVar8 & 0x3f);
						}
						UNLOCK();
					} while (uVar4 != uVar3);
				}
				return;
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x6D6390 Offset: 0x6D5790 VA: 0x1806D6390 Slot: 11
	public override int get_Count()
	{
		// Ghidra: int32_t I2_Loc_SimpleJSON_JSONArray__get_Count(I2_Loc_SimpleJSON_JSONArray_o *this, MethodInfo *method)
		System_Collections_Generic_List_JSONNode__o *pSVar1;
		code *pcVar2;
		int32_t iVar3;

		if (DAT_183443374 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_get_Count__);
			DAT_183443374 = '\x01';
		}
		pSVar1 = this->m_List;
		if (pSVar1 != (System_Collections_Generic_List_JSONNode__o *)0x0) {
			return pSVar1->_size;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar3 = (*pcVar2)();
		return iVar3;
	}

	// RVA: 0x6D5B50 Offset: 0x6D4F50 VA: 0x1806D5B50 Slot: 4
	public override void Add(string aKey, JSONNode aItem)
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONArray__Add(I2_Loc_SimpleJSON_JSONArray_o *this, System_String_o *aKey, I2_Loc_SimpleJSON_JSONNode_o *aItem, MethodInfo *method)
		int32_t *piVar1;
		ulonglong *puVar2;
		ulonglong uVar3;
		ulonglong uVar4;
		System_Collections_Generic_List_object__o *__this_00;
		System_Object_array *pSVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		uint uVar8;

		if (DAT_183443375 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_Add__);
			DAT_183443375 = '\x01';
		}
		pMVar7 = Method_System_Collections_Generic_List<JSONNode>_Add__;
		__this_00 = (System_Collections_Generic_List_object__o *)this->m_List;
		if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
			piVar1 = &__this_00->_version;
			*piVar1 = *piVar1 + 1;
			pSVar5 = __this_00->_items;
			if (pSVar5 != (System_Object_array *)0x0) {
				uVar8 = __this_00->_size;
				if (*(uint *)&pSVar5->max_length <= uVar8) {
					System_Collections_Generic_List<object>__AddWithResize(__this_00,(Il2CppObject *)aItem,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
					return;
				}
				__this_00->_size = uVar8 + 1;
				if (*(uint *)&pSVar5->max_length <= uVar8) {
					FUN_1802b5700();
					pcVar6 = (code *)swi(3);
					(*pcVar6)();
					return;
				}
				pSVar5->m_Items[(int)uVar8] = (Il2CppObject *)aItem;
				if (_DAT_183459b48 != 0) {
					uVar8 = (uint)((ulonglong)(pSVar5->m_Items + (int)uVar8) >> 0xc);
					puVar2 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
					do {
						uVar4 = *puVar2;
						LOCK();
						uVar3 = *puVar2;
						if (uVar4 == uVar3) {
							*puVar2 = uVar4 | 1L << (uVar8 & 0x3f);
						}
						UNLOCK();
					} while (uVar4 != uVar3);
				}
				return;
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x6D5CD0 Offset: 0x6D50D0 VA: 0x1806D5CD0 Slot: 14
	public override JSONNode Remove(int aIndex)
	{
		// Ghidra: I2_Loc_SimpleJSON_JSONNode_o * I2_Loc_SimpleJSON_JSONArray__Remove(I2_Loc_SimpleJSON_JSONArray_o *this, int32_t aIndex, MethodInfo *method)
		System_Collections_Generic_List_JSONNode__o *__this_00;
		System_Collections_Generic_List_object__o *__this_01;
		code *pcVar1;
		I2_Loc_SimpleJSON_JSONNode_o *pIVar2;

		if (DAT_183443376 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_RemoveAt__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_get_Item__);
			DAT_183443376 = '\x01';
		}
		if (aIndex < 0) {
			return (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
		}
		__this_00 = this->m_List;
		if (__this_00 != (System_Collections_Generic_List_JSONNode__o *)0x0) {
			if (__this_00->_size <= aIndex) {
				return (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
			}
			pIVar2 = (I2_Loc_SimpleJSON_JSONNode_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,aIndex,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<JSONNode>_get_Item__);
			__this_01 = (System_Collections_Generic_List_object__o *)this->m_List;
			if (__this_01 != (System_Collections_Generic_List_object__o *)0x0) {
				System_Collections_Generic_List<object>__RemoveAt(__this_01,aIndex,(MethodInfo_13D6940 *)Method_System_Collections_Generic_List<JSONNode>_RemoveAt__);
				return pIVar2;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pIVar2 = (I2_Loc_SimpleJSON_JSONNode_o *)(*pcVar1)();
		return pIVar2;
	}

	// RVA: 0x6D5C70 Offset: 0x6D5070 VA: 0x1806D5C70 Slot: 15
	public override JSONNode Remove(JSONNode aNode)
	{
		// Ghidra: I2_Loc_SimpleJSON_JSONNode_o * I2_Loc_SimpleJSON_JSONArray__Remove(I2_Loc_SimpleJSON_JSONArray_o *this, I2_Loc_SimpleJSON_JSONNode_o *aNode, MethodInfo *method)
		System_Collections_Generic_List_object__o *__this_00;
		code *pcVar1;
		I2_Loc_SimpleJSON_JSONNode_o *pIVar2;

		if (DAT_183443377 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_Remove__);
			DAT_183443377 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_object__o *)this->m_List;
		if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
			System_Collections_Generic_List<object>__Remove(__this_00,(Il2CppObject *)aNode,(MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<JSONNode>_Remove__);
			return aNode;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pIVar2 = (I2_Loc_SimpleJSON_JSONNode_o *)(*pcVar1)();
		return pIVar2;
	}

	[IteratorStateMachine(typeof(JSONArray.<get_Childs>d__13))]
	// RVA: 0x6D6310 Offset: 0x6D5710 VA: 0x1806D6310 Slot: 16
	public override IEnumerable<JSONNode> get_Childs()
	{
		// Ghidra: System_Collections_Generic_IEnumerable_JSONNode__o * I2_Loc_SimpleJSON_JSONArray__get_Childs(I2_Loc_SimpleJSON_JSONArray_o *this, MethodInfo *method)
		int32_t iVar1;
		Il2CppObject *msg;

		if (DAT_183443378 == '\0') {
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONArray_<get_Childs>d__13_TypeInfo);
			DAT_183443378 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONArray_<get_Childs>d__13_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0xfffffffe;
		iVar1 = System_Environment__get_CurrentManagedThreadId();
		*(int32_t *)&msg[2].klass = iVar1;
		msg[2].monitor = this;
		thunk_FUN_180331db0(&msg[2].monitor,this);
		return (System_Collections_Generic_IEnumerable_JSONNode__o *)msg;
	}

	[IteratorStateMachine(typeof(JSONArray.<GetEnumerator>d__14))]
	// RVA: 0x6D5C00 Offset: 0x6D5000 VA: 0x1806D5C00 Slot: 29
	public IEnumerator GetEnumerator()
	{
		// Ghidra: System_Collections_IEnumerator_o * I2_Loc_SimpleJSON_JSONArray__GetEnumerator(I2_Loc_SimpleJSON_JSONArray_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183443379 == '\0') {
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONArray_<GetEnumerator>d__14_TypeInfo);
			DAT_183443379 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONArray_<GetEnumerator>d__14_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2,this);
		return (System_Collections_IEnumerator_o *)msg;
	}

	// RVA: 0x6D5E80 Offset: 0x6D5280 VA: 0x1806D5E80 Slot: 3
	public override string ToString()
	{
		// Ghidra: System_String_o * I2_Loc_SimpleJSON_JSONArray__ToString(I2_Loc_SimpleJSON_JSONArray_o *this, MethodInfo *method)
		System_Collections_Generic_List_object__o *__this_00;
		code *pcVar1;
		Il2CppObject *pIVar2;
		bool bVar3;
		System_String_o *pSVar4;
		System_String_o *str1;
		undefined auStack_40 [8];
		undefined8 uStack_38;
		Il2CppObject *pIStack_30;
		undefined4 uStack_28;
		undefined4 uStack_24;
		int32_t iStack_20;
		int32_t iStack_1c;
		Il2CppObject *pIStack_18;

		if (DAT_18344337a == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<JSONNode>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<JSONNode>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<JSONNode>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_GetEnumerator__);
			FUN_1802b54c0(&StringLiteral_11073/*"[ "*/);
			FUN_1802b54c0(&StringLiteral_10733/*", "*/);
			FUN_1802b54c0(&StringLiteral_4393/*" ]"*/);
			DAT_18344337a = '\x01';
		}
		pSVar4 = "[ ";
		__this_00 = (System_Collections_Generic_List_object__o *)this->m_List;
		if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) {
			FUN_1802b5710();
	LAB_1806d6026:
			FUN_1802b5710();
		}
		else {
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<JSONNode>_GetEnumerator__);
			uStack_28 = auStack_40._0_4_;
			uStack_24 = auStack_40._4_4_;
			iStack_20 = (int32_t)uStack_38;
			iStack_1c = uStack_38._4_4_;
			pIStack_18 = pIStack_30;
			auStack_40 = (undefined  [8])0x0;
			uStack_38 = (Il2CppObject *)&uStack_28;
			while( true ) {
				bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<JSONNode>_MoveNext__);
				pIVar2 = pIStack_18;
				if (!bVar3) {
					Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,Method_System_Collections_Generic_List_Enumerator<JSONNode>_Dispose__);
					pSVar4 = System_String__Concat(pSVar4," ]");
					return pSVar4;
				}
				if (pSVar4 == (System_String_o *)0x0) break;
				if (2 < pSVar4->_stringLength) {
					pSVar4 = System_String__Concat(pSVar4,", ");
				}
				if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1806d6026;
				str1 = (System_String_o *)(*pIVar2->klass->vtable[3].methodPtr)(pIVar2,pIVar2->klass->vtable[3].method);
				pSVar4 = System_String__Concat(pSVar4,str1);
			}
		}
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar1 = (code *)swi(3);
		pSVar4 = (System_String_o *)(*pcVar1)();
		return pSVar4;
	}

	// RVA: 0x6D6040 Offset: 0x6D5440 VA: 0x1806D6040 Slot: 17
	public override string ToString(string aPrefix)
	{
		// Ghidra: System_String_o * I2_Loc_SimpleJSON_JSONArray__ToString(I2_Loc_SimpleJSON_JSONArray_o *this, System_String_o *aPrefix, MethodInfo *method)
		System_Collections_Generic_List_object__o *__this_00;
		code *pcVar1;
		Il2CppObject *pIVar2;
		bool bVar3;
		System_String_o *pSVar4;
		System_String_o *pSVar5;
		undefined auStack_50 [8];
		undefined8 uStack_48;
		Il2CppObject *pIStack_40;
		undefined4 uStack_38;
		undefined4 uStack_34;
		int32_t iStack_30;
		int32_t iStack_2c;
		Il2CppObject *pIStack_28;

		if (DAT_18344337b == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<JSONNode>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<JSONNode>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<JSONNode>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_GetEnumerator__);
			FUN_1802b54c0(&StringLiteral_2995/*"\n"*/);
			FUN_1802b54c0(&StringLiteral_3525/*"   "*/);
			FUN_1802b54c0(&StringLiteral_11073/*"[ "*/);
			FUN_1802b54c0(&StringLiteral_10733/*", "*/);
			FUN_1802b54c0(&StringLiteral_12821/*"]"*/);
			DAT_18344337b = '\x01';
		}
		pSVar4 = "[ ";
		__this_00 = (System_Collections_Generic_List_object__o *)this->m_List;
		if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) {
			FUN_1802b5710();
	LAB_1806d626f:
			FUN_1802b5710();
		}
		else {
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,__this_00,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<JSONNode>_GetEnumerator__);
			uStack_38 = auStack_50._0_4_;
			uStack_34 = auStack_50._4_4_;
			iStack_30 = (int32_t)uStack_48;
			iStack_2c = uStack_48._4_4_;
			pIStack_28 = pIStack_40;
			auStack_50 = (undefined  [8])0x0;
			uStack_48 = (Il2CppObject *)&uStack_38;
			while( true ) {
				bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_38,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<JSONNode>_MoveNext__);
				pIVar2 = pIStack_28;
				if (!bVar3) {
					Mathk__Log__ICF1633((Il2CppObject *)&uStack_38,Method_System_Collections_Generic_List_Enumerator<JSONNode>_Dispose__);
					pSVar4 = System_String__Concat(pSVar4,"\n",aPrefix,"]");
					return pSVar4;
				}
				if (pSVar4 == (System_String_o *)0x0) break;
				if (3 < pSVar4->_stringLength) {
					pSVar4 = System_String__Concat(pSVar4,", ");
				}
				pSVar4 = System_String__Concat(pSVar4,"\n",aPrefix,"   ");
				pSVar5 = System_String__Concat(aPrefix,"   ");
				if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1806d626f;
				pSVar5 = (System_String_o *)(*pIVar2->klass->vtable[0x11].methodPtr)(pIVar2,pSVar5);
				pSVar4 = System_String__Concat(pSVar4,pSVar5);
			}
		}
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar1 = (code *)swi(3);
		pSVar4 = (System_String_o *)(*pcVar1)();
		return pSVar4;
	}

	// RVA: 0x6D5D80 Offset: 0x6D5180 VA: 0x1806D5D80 Slot: 28
	public override void Serialize(BinaryWriter aWriter)
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONArray__Serialize(I2_Loc_SimpleJSON_JSONArray_o *this, System_IO_BinaryWriter_o *aWriter, MethodInfo *method)
		System_Collections_Generic_List_JSONNode__o *pSVar1;
		code *pcVar2;
		longlong *plVar3;
		System_IO_BinaryWriter_o *pSVar4;
		int index;

		pSVar4 = aWriter;
		if (DAT_18344337c == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_get_Item__);
			DAT_18344337c = '\x01';
		}
		if (aWriter != (System_IO_BinaryWriter_o *)0x0) {
			aWriter->Write(CONCAT71((int7)((ulonglong)pSVar4 >> 8),1)) /*virtual slot 8*/;
			pSVar1 = this->m_List;
			if (pSVar1 != (System_Collections_Generic_List_JSONNode__o *)0x0) {
				aWriter->Write((ulonglong)(uint)pSVar1->_size) /*virtual slot 16*/;
				index = 0;
				pSVar1 = this->m_List;
				while (pSVar1 != (System_Collections_Generic_List_JSONNode__o *)0x0) {
					if (pSVar1->_size <= index) {
						return;
					}
					pSVar1 = this->m_List;
					if ((pSVar1 == (System_Collections_Generic_List_JSONNode__o *)0x0) || (plVar3 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<JSONNode>_get_Item__),plVar3 == (longlong *)0x0)) break;
					(**(code **)(*plVar3 + 0x2f8))(plVar3,aWriter,*(undefined8 *)(*plVar3 + 0x300));
					index = index + 1;
					pSVar1 = this->m_List;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6D6290 Offset: 0x6D5690 VA: 0x1806D6290
	public void .ctor()
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONArray___ctor(I2_Loc_SimpleJSON_JSONArray_o *this, MethodInfo *method)
		System_Collections_Generic_List_JSONNode__o *__this_00;

		if (DAT_18344337d == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<JSONNode>_TypeInfo);
			DAT_18344337d = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_JSONNode__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<JSONNode>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<JSONNode>__ctor__);
		this->m_List = __this_00;
		thunk_FUN_180331db0(&this->fields);
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class JSONArray.<GetEnumerator>d__14 : IEnumerator<object>, IEnumerator, IDisposable // TypeDefIndex: 1806
{
	// Fields
	private int <>1__state; // 0x10
	private object <>2__current; // 0x18
	public JSONArray <>4__this; // 0x20
	private List.Enumerator<JSONNode> <>7__wrap1; // 0x28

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
	// RVA: 0x6E7F80 Offset: 0x6E7380 VA: 0x1806E7F80 Slot: 5
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONArray_<GetEnumerator>d__14__System_IDisposable_Dispose(I2_Loc_SimpleJSON_JSONArray__GetEnumerator_d__14_o *this, MethodInfo *method)
		int iVar1;

		iVar1 = this->__1__state;
		if ((iVar1 == -3) || (iVar1 == 1)) {
			if (DAT_18344337f == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<JSONNode>_Dispose__);
				DAT_18344337f = '\x01';
			}
			this->__1__state = -1;
			Mathk__Log__ICF1633((Il2CppObject *)&this->__7__wrap1,Method_System_Collections_Generic_List_Enumerator<JSONNode>_Dispose__);
		}
		return;
	}

	// RVA: 0x6E7D90 Offset: 0x6E7190 VA: 0x1806E7D90 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool I2_Loc_SimpleJSON_JSONArray_<GetEnumerator>d__14__MoveNext(I2_Loc_SimpleJSON_JSONArray__GetEnumerator_d__14_o *this, MethodInfo *method)
		int iVar1;
		I2_Loc_SimpleJSON_JSONArray_o *pIVar2;
		System_Collections_Generic_List_object__o *__this_00;
		code *pcVar3;
		I2_Loc_SimpleJSON_JSONArray__GetEnumerator_d__14_Fields *pIVar4;
		I2_Loc_SimpleJSON_JSONArray__GetEnumerator_d__14_o *pIVar5;
		bool bVar6;
		undefined uVar7;
		I2_Loc_SimpleJSON_JSONArray__GetEnumerator_d__14_o *apIStackX_8 [2];
		undefined uStackX_18;
		I2_Loc_SimpleJSON_JSONArray__GetEnumerator_d__14_o **ppIStack_28;
		undefined4 uStack_20;
		undefined4 uStack_1c;
		int32_t iStack_18;
		int32_t iStack_14;
		Il2CppObject *pIStack_10;

		apIStackX_8[0] = this;
		if (DAT_18344337e == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<JSONNode>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<JSONNode>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_GetEnumerator__);
			DAT_18344337e = '\x01';
		}
		uStackX_18 = 0;
		ppIStack_28 = apIStackX_8;
		iVar1 = (apIStackX_8[0]->fields).__1__state;
		pIVar2 = (apIStackX_8[0]->fields).__4__this;
		if (iVar1 == 0) {
			(apIStackX_8[0]->fields).__1__state = -1;
			if (pIVar2 != (I2_Loc_SimpleJSON_JSONArray_o *)0x0) {
				__this_00 = (System_Collections_Generic_List_object__o *)pIVar2->m_List;
				if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
					System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)&uStack_20,__this_00,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<JSONNode>_GetEnumerator__);
					*(undefined4 *)&(apIStackX_8[0]->fields).__7__wrap1._list = uStack_20;
					*(undefined4 *)((longlong)&(apIStackX_8[0]->fields).__7__wrap1._list + 4) = uStack_1c;
					(apIStackX_8[0]->fields).__7__wrap1._index = iStack_18;
					(apIStackX_8[0]->fields).__7__wrap1._version = iStack_14;
					(apIStackX_8[0]->fields).__7__wrap1._current = (I2_Loc_SimpleJSON_JSONNode_o *)pIStack_10;
					thunk_FUN_180331db0(&(apIStackX_8[0]->fields).__7__wrap1,0);
					goto LAB_1806e7e5d;
				}
				FUN_1802b5710();
			}
			FUN_1802b5710();
			FUN_1806d1c20(&ppIStack_28);
			FUN_1802b1490();
			pcVar3 = (code *)swi(3);
			uVar7 = (*pcVar3)();
			return (bool)uVar7;
		}
		if (iVar1 != 1) {
			return false;
		}
	LAB_1806e7e5d:
		(apIStackX_8[0]->fields).__1__state = -3;
		bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&(apIStackX_8[0]->fields).__7__wrap1,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<JSONNode>_MoveNext__);
		pIVar5 = apIStackX_8[0];
		if (bVar6) {
			(apIStackX_8[0]->fields).__2__current = (Il2CppObject *)(apIStackX_8[0]->fields).__7__wrap1._current;
			thunk_FUN_180331db0(&(apIStackX_8[0]->fields).__2__current);
			(apIStackX_8[0]->fields).__1__state = 1;
			bVar6 = true;
		}
		else {
			if (DAT_18344337f == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<JSONNode>_Dispose__);
				DAT_18344337f = '\x01';
			}
			pIVar5->__1__state = -1;
			Mathk__Log__ICF1633((Il2CppObject *)&pIVar5->__7__wrap1,Method_System_Collections_Generic_List_Enumerator<JSONNode>_Dispose__);
			pIVar4 = &apIStackX_8[0]->fields;
			(pIVar4->__7__wrap1)._list = (System_Collections_Generic_List_T__o *)0x0;
			(pIVar4->__7__wrap1)._index = 0;
			(pIVar4->__7__wrap1)._version = 0;
			(apIStackX_8[0]->fields).__7__wrap1._current = (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
			bVar6 = false;
		}
		return bVar6;
	}

	// RVA: 0x6E8010 Offset: 0x6E7410 VA: 0x1806E8010
	private void <>m__Finally1()
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONArray_<GetEnumerator>d__14__<>m__Finally1(I2_Loc_SimpleJSON_JSONArray__GetEnumerator_d__14_o *this, MethodInfo *method)
		if (DAT_18344337f == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<JSONNode>_Dispose__);
			DAT_18344337f = '\x01';
		}
		this->__1__state = -1;
		Mathk__Log__ICF1633((Il2CppObject *)&this->__7__wrap1,Method_System_Collections_Generic_List_Enumerator<JSONNode>_Dispose__);
		return;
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
	// RVA: 0x6E7F40 Offset: 0x6E7340 VA: 0x1806E7F40 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONArray_<GetEnumerator>d__14__System_Collections_IEnumerator_Reset(I2_Loc_SimpleJSON_JSONArray__GetEnumerator_d__14_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_I2_Loc_SimpleJSON_JSONArray_<GetEnumerator>d__14_System_Collections_IEnumerator_Reset__);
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
private sealed class JSONArray.<get_Childs>d__13 : IEnumerable<JSONNode>, IEnumerable, IEnumerator<JSONNode>, IEnumerator, IDisposable // TypeDefIndex: 1807
{
	// Fields
	private int <>1__state; // 0x10
	private JSONNode <>2__current; // 0x18
	private int <>l__initialThreadId; // 0x20
	public JSONArray <>4__this; // 0x28
	private List.Enumerator<JSONNode> <>7__wrap1; // 0x30

	// Properties
	private JSONNode System.Collections.Generic.IEnumerator<I2.Loc.SimpleJSON.JSONNode>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: 0x405680 Offset: 0x404A80 VA: 0x180405680
	public void .ctor(int <>1__state)
	{
		// Ghidra: void GridPieceInst_<GetAbovePieces>d__52___ctor__ICF148(GridPieceInst__GetAbovePieces_d__52_o *this, int32_t __1__state, MethodInfo *method)
		// 注意: 这段机器码被 149 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		int32_t iVar1;

		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->__1__state = __1__state;
		iVar1 = System_Environment__get_CurrentManagedThreadId();
		this->__l__initialThreadId = iVar1;
		return;
	}

	[DebuggerHidden]
	// RVA: 0x6E87D0 Offset: 0x6E7BD0 VA: 0x1806E87D0 Slot: 7
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONArray_<get_Childs>d__13__System_IDisposable_Dispose(I2_Loc_SimpleJSON_JSONArray__get_Childs_d__13_o *this, MethodInfo *method)
		int iVar1;

		iVar1 = this->__1__state;
		if ((iVar1 == -3) || (iVar1 == 1)) {
			if (DAT_183443381 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<JSONNode>_Dispose__);
				DAT_183443381 = '\x01';
			}
			this->__1__state = -1;
			Mathk__Log__ICF1633((Il2CppObject *)&this->__7__wrap1,Method_System_Collections_Generic_List_Enumerator<JSONNode>_Dispose__);
		}
		return;
	}

	// RVA: 0x6E8540 Offset: 0x6E7940 VA: 0x1806E8540 Slot: 8
	private bool MoveNext()
	{
		// Ghidra: bool I2_Loc_SimpleJSON_JSONArray_<get_Childs>d__13__MoveNext(I2_Loc_SimpleJSON_JSONArray__get_Childs_d__13_o *this, MethodInfo *method)
		int iVar1;
		I2_Loc_SimpleJSON_JSONArray_o *pIVar2;
		System_Collections_Generic_List_object__o *__this_00;
		code *pcVar3;
		I2_Loc_SimpleJSON_JSONArray__get_Childs_d__13_Fields *pIVar4;
		I2_Loc_SimpleJSON_JSONArray__get_Childs_d__13_o *pIVar5;
		bool bVar6;
		undefined uVar7;
		I2_Loc_SimpleJSON_JSONArray__get_Childs_d__13_o *apIStackX_8 [2];
		undefined uStackX_18;
		I2_Loc_SimpleJSON_JSONArray__get_Childs_d__13_o **ppIStack_28;
		undefined4 uStack_20;
		undefined4 uStack_1c;
		int32_t iStack_18;
		int32_t iStack_14;
		Il2CppObject *pIStack_10;

		apIStackX_8[0] = this;
		if (DAT_183443380 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<JSONNode>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<JSONNode>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<JSONNode>_GetEnumerator__);
			DAT_183443380 = '\x01';
		}
		uStackX_18 = 0;
		ppIStack_28 = apIStackX_8;
		iVar1 = (apIStackX_8[0]->fields).__1__state;
		pIVar2 = (apIStackX_8[0]->fields).__4__this;
		if (iVar1 == 0) {
			(apIStackX_8[0]->fields).__1__state = -1;
			if (pIVar2 != (I2_Loc_SimpleJSON_JSONArray_o *)0x0) {
				__this_00 = (System_Collections_Generic_List_object__o *)pIVar2->m_List;
				if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
					System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)&uStack_20,__this_00,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<JSONNode>_GetEnumerator__);
					*(undefined4 *)&(apIStackX_8[0]->fields).__7__wrap1._list = uStack_20;
					*(undefined4 *)((longlong)&(apIStackX_8[0]->fields).__7__wrap1._list + 4) = uStack_1c;
					(apIStackX_8[0]->fields).__7__wrap1._index = iStack_18;
					(apIStackX_8[0]->fields).__7__wrap1._version = iStack_14;
					(apIStackX_8[0]->fields).__7__wrap1._current = (I2_Loc_SimpleJSON_JSONNode_o *)pIStack_10;
					thunk_FUN_180331db0(&(apIStackX_8[0]->fields).__7__wrap1,0);
					goto LAB_1806e860d;
				}
				FUN_1802b5710();
			}
			FUN_1802b5710();
			FUN_1806d1ba0(&ppIStack_28);
			FUN_1802b1490();
			pcVar3 = (code *)swi(3);
			uVar7 = (*pcVar3)();
			return (bool)uVar7;
		}
		if (iVar1 != 1) {
			return false;
		}
	LAB_1806e860d:
		(apIStackX_8[0]->fields).__1__state = -3;
		bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&(apIStackX_8[0]->fields).__7__wrap1,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<JSONNode>_MoveNext__);
		pIVar5 = apIStackX_8[0];
		if (bVar6) {
			(apIStackX_8[0]->fields).__2__current = (apIStackX_8[0]->fields).__7__wrap1._current;
			thunk_FUN_180331db0(&(apIStackX_8[0]->fields).__2__current);
			(apIStackX_8[0]->fields).__1__state = 1;
			bVar6 = true;
		}
		else {
			if (DAT_183443381 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<JSONNode>_Dispose__);
				DAT_183443381 = '\x01';
			}
			pIVar5->__1__state = -1;
			Mathk__Log__ICF1633((Il2CppObject *)&pIVar5->__7__wrap1,Method_System_Collections_Generic_List_Enumerator<JSONNode>_Dispose__);
			pIVar4 = &apIStackX_8[0]->fields;
			(pIVar4->__7__wrap1)._list = (System_Collections_Generic_List_T__o *)0x0;
			(pIVar4->__7__wrap1)._index = 0;
			(pIVar4->__7__wrap1)._version = 0;
			(apIStackX_8[0]->fields).__7__wrap1._current = (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
			bVar6 = false;
		}
		return bVar6;
	}

	// RVA: 0x6E8860 Offset: 0x6E7C60 VA: 0x1806E8860
	private void <>m__Finally1()
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONArray_<get_Childs>d__13__<>m__Finally1(I2_Loc_SimpleJSON_JSONArray__get_Childs_d__13_o *this, MethodInfo *method)
		if (DAT_183443381 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<JSONNode>_Dispose__);
			DAT_183443381 = '\x01';
		}
		this->__1__state = -1;
		Mathk__Log__ICF1633((Il2CppObject *)&this->__7__wrap1,Method_System_Collections_Generic_List_Enumerator<JSONNode>_Dispose__);
		return;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 6
	private JSONNode System.Collections.Generic.IEnumerator<I2.Loc.SimpleJSON.JSONNode>.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	[DebuggerHidden]
	// RVA: 0x6E8790 Offset: 0x6E7B90 VA: 0x1806E8790 Slot: 10
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONArray_<get_Childs>d__13__System_Collections_IEnumerator_Reset(I2_Loc_SimpleJSON_JSONArray__get_Childs_d__13_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_I2_Loc_SimpleJSON_JSONArray_<get_Childs>d__13_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 9
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	[DebuggerHidden]
	// RVA: 0x6E86F0 Offset: 0x6E7AF0 VA: 0x1806E86F0 Slot: 4
	private IEnumerator<JSONNode> System.Collections.Generic.IEnumerable<I2.Loc.SimpleJSON.JSONNode>.GetEnumerator()
	{
		// Ghidra: System_Collections_IEnumerator_o * I2_Loc_SimpleJSON_JSONArray_<get_Childs>d__13__System_Collections_IEnumerable_GetEnumerator__ICF2(I2_Loc_SimpleJSON_JSONArray__get_Childs_d__13_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		int iVar1;
		int32_t iVar2;
		Il2CppObject *msg;

		if (DAT_183443382 == '\0') {
			FUN_1802b54c0();
			DAT_183443382 = '\x01';
		}
		if (this->__1__state == -2) {
			iVar1 = this->__l__initialThreadId;
			iVar2 = System_Environment__get_CurrentManagedThreadId();
			if (iVar1 == iVar2) {
				this->__1__state = 0;
				return (System_Collections_IEnumerator_o *)this;
			}
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONArray_<get_Childs>d__13_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		iVar2 = System_Environment__get_CurrentManagedThreadId();
		*(int32_t *)&msg[2].klass = iVar2;
		msg[2].monitor = this->__4__this;
		thunk_FUN_180331db0(&msg[2].monitor);
		return (System_Collections_IEnumerator_o *)msg;
	}

	[DebuggerHidden]
	// RVA: 0x6E86F0 Offset: 0x6E7AF0 VA: 0x1806E86F0 Slot: 5
	private IEnumerator System.Collections.IEnumerable.GetEnumerator()
	{
		// Ghidra: System_Collections_IEnumerator_o * I2_Loc_SimpleJSON_JSONArray_<get_Childs>d__13__System_Collections_IEnumerable_GetEnumerator__ICF2(I2_Loc_SimpleJSON_JSONArray__get_Childs_d__13_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		int iVar1;
		int32_t iVar2;
		Il2CppObject *msg;

		if (DAT_183443382 == '\0') {
			FUN_1802b54c0();
			DAT_183443382 = '\x01';
		}
		if (this->__1__state == -2) {
			iVar1 = this->__l__initialThreadId;
			iVar2 = System_Environment__get_CurrentManagedThreadId();
			if (iVar1 == iVar2) {
				this->__1__state = 0;
				return (System_Collections_IEnumerator_o *)this;
			}
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONArray_<get_Childs>d__13_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		iVar2 = System_Environment__get_CurrentManagedThreadId();
		*(int32_t *)&msg[2].klass = iVar2;
		msg[2].monitor = this->__4__this;
		thunk_FUN_180331db0(&msg[2].monitor);
		return (System_Collections_IEnumerator_o *)msg;
	}
}
