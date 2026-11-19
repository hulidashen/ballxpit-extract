// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.SimpleJSON.JSONClass（另含 3 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc.SimpleJSON
[DefaultMember("Item")]
public class JSONClass : JSONNode, IEnumerable // TypeDefIndex: 1812
{
	// Fields
	private Dictionary<string, JSONNode> m_Dict; // 0x10

	// Properties
	public override JSONNode Item { get; set; }
	public override JSONNode Item { get; set; }
	public override int Count { get; }
	public override IEnumerable<JSONNode> Childs { get; }

	// Methods

	// RVA: 0x6D7610 Offset: 0x6D6A10 VA: 0x1806D7610 Slot: 7
	public override JSONNode get_Item(string aKey)
	{
		// Ghidra: I2_Loc_SimpleJSON_JSONNode_o * I2_Loc_SimpleJSON_JSONClass__get_Item(I2_Loc_SimpleJSON_JSONClass_o *this, System_String_o *aKey, MethodInfo *method)
		System_Collections_Generic_Dictionary_object__int__o *__this_00;
		System_Collections_Generic_Dictionary_object__object__o *__this_01;
		code *pcVar1;
		bool bVar2;
		Il2CppObject *pIVar3;
		I2_Loc_SimpleJSON_JSONNode_o *pIVar4;

		if (DAT_183443383 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_JSONNode>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_JSONNode>_get_Item__);
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo);
			DAT_183443383 = '\x01';
		}
		__this_00 = (System_Collections_Generic_Dictionary_object__int__o *)this->m_Dict;
		if (__this_00 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
			bVar2 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_00,(Il2CppObject *)aKey,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<string,_JSONNode>_ContainsKey__);
			if (!bVar2) {
				pIVar3 = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo);
				Mathk__Log__ICF1633(pIVar3);
				pIVar3[1].klass = (Il2CppClass *)this;
				thunk_FUN_180331db0(pIVar3 + 1,this);
				pIVar3[1].monitor = aKey;
				thunk_FUN_180331db0(&pIVar3[1].monitor,aKey);
				return (I2_Loc_SimpleJSON_JSONNode_o *)pIVar3;
			}
			__this_01 = (System_Collections_Generic_Dictionary_object__object__o *)this->m_Dict;
			if (__this_01 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
				pIVar3 = System_Collections_Generic_Dictionary<object,_object>__get_Item(__this_01,(Il2CppObject *)aKey,(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<string,_JSONNode>_get_Item__);
				return (I2_Loc_SimpleJSON_JSONNode_o *)pIVar3;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pIVar4 = (I2_Loc_SimpleJSON_JSONNode_o *)(*pcVar1)();
		return pIVar4;
	}

	// RVA: 0x6D77B0 Offset: 0x6D6BB0 VA: 0x1806D77B0 Slot: 8
	public override void set_Item(string aKey, JSONNode value)
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONClass__set_Item(I2_Loc_SimpleJSON_JSONClass_o *this, System_String_o *aKey, I2_Loc_SimpleJSON_JSONNode_o *value, MethodInfo *method)
		System_Collections_Generic_Dictionary_object__int__o *__this_00;
		System_Collections_Generic_Dictionary_object__object__o *__this_01;
		code *pcVar1;
		bool bVar2;

		if (DAT_183443384 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_JSONNode>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_JSONNode>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_JSONNode>_set_Item__);
			DAT_183443384 = '\x01';
		}
		__this_00 = (System_Collections_Generic_Dictionary_object__int__o *)this->m_Dict;
		if (__this_00 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
			bVar2 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_00,(Il2CppObject *)aKey,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<string,_JSONNode>_ContainsKey__);
			__this_01 = (System_Collections_Generic_Dictionary_object__object__o *)this->m_Dict;
			if (__this_01 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
				if (!bVar2) {
					System_Collections_Generic_Dictionary<object,_object>__Add(__this_01,(Il2CppObject *)aKey,(Il2CppObject *)value,(MethodInfo_1003100 *)Method_System_Collections_Generic_Dictionary<string,_JSONNode>_Add__);
					return;
				}
				System_Collections_Generic_Dictionary<object,_object>__set_Item(__this_01,(Il2CppObject *)aKey,(Il2CppObject *)value,(MethodInfo_10124A0 *)Method_System_Collections_Generic_Dictionary<string,_JSONNode>_set_Item__);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6D7570 Offset: 0x6D6970 VA: 0x1806D7570 Slot: 5
	public override JSONNode get_Item(int aIndex)
	{
		// Ghidra: I2_Loc_SimpleJSON_JSONNode_o * I2_Loc_SimpleJSON_JSONClass__get_Item(I2_Loc_SimpleJSON_JSONClass_o *this, int32_t aIndex, MethodInfo *method)
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		code *pcVar1;
		int32_t iVar2;
		I2_Loc_SimpleJSON_JSONNode_o *pIVar3;
		System_Collections_Generic_KeyValuePair_object__object__o SStack_18;

		if (DAT_183443385 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_JSONNode>_get_Count__);
			FUN_1802b54c0(&Method_System_Linq_Enumerable_ElementAt<KeyValuePair<string,_JSONNode>>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_JSONNode>_get_Value__);
			DAT_183443385 = '\x01';
		}
		if (-1 < aIndex) {
			__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->m_Dict;
			if (__this_00 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				pIVar3 = (I2_Loc_SimpleJSON_JSONNode_o *)(*pcVar1)();
				return pIVar3;
			}
			iVar2 = System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__get_Count(__this_00,(MethodInfo_F709C0 *)Method_System_Collections_Generic_Dictionary<string,_JSONNode>_get_Count__);
			if (aIndex < iVar2) {
				System_Linq_Enumerable__ElementAt<KeyValuePair<object,_object>> (&SStack_18,(System_Collections_Generic_IEnumerable_TSource__o *)this->m_Dict,aIndex,(MethodInfo_8E7810 *)Method_System_Linq_Enumerable_ElementAt<KeyValuePair<string,_JSONNode>>__);
				return (I2_Loc_SimpleJSON_JSONNode_o *)SStack_18.value;
			}
		}
		return (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
	}

	// RVA: 0x6D76F0 Offset: 0x6D6AF0 VA: 0x1806D76F0 Slot: 6
	public override void set_Item(int aIndex, JSONNode value)
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONClass__set_Item(I2_Loc_SimpleJSON_JSONClass_o *this, int32_t aIndex, I2_Loc_SimpleJSON_JSONNode_o *value, MethodInfo *method)
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		System_Collections_Generic_Dictionary_object__object__o *__this_01;
		code *pcVar1;
		int32_t iVar2;
		System_Collections_Generic_KeyValuePair_object__object__o SStack_18;

		if (DAT_183443386 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_JSONNode>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_JSONNode>_set_Item__);
			FUN_1802b54c0(&Method_System_Linq_Enumerable_ElementAt<KeyValuePair<string,_JSONNode>>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_JSONNode>_get_Key__);
			DAT_183443386 = '\x01';
		}
		if (-1 < aIndex) {
			__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->m_Dict;
			if (__this_00 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
	LAB_1806d77a9:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			iVar2 = System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__get_Count(__this_00,(MethodInfo_F709C0 *)Method_System_Collections_Generic_Dictionary<string,_JSONNode>_get_Count__);
			if (aIndex < iVar2) {
				System_Linq_Enumerable__ElementAt<KeyValuePair<object,_object>> (&SStack_18,(System_Collections_Generic_IEnumerable_TSource__o *)this->m_Dict,aIndex,(MethodInfo_8E7810 *)Method_System_Linq_Enumerable_ElementAt<KeyValuePair<string,_JSONNode>>__);
				__this_01 = (System_Collections_Generic_Dictionary_object__object__o *)this->m_Dict;
				if (__this_01 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto LAB_1806d77a9;
				System_Collections_Generic_Dictionary<object,_object>__set_Item(__this_01,SStack_18.key,(Il2CppObject *)value,(MethodInfo_10124A0 *)Method_System_Collections_Generic_Dictionary<string,_JSONNode>_set_Item__);
			}
		}
		return;
	}

	// RVA: 0x6D7520 Offset: 0x6D6920 VA: 0x1806D7520 Slot: 11
	public override int get_Count()
	{
		// Ghidra: int32_t I2_Loc_SimpleJSON_JSONClass__get_Count(I2_Loc_SimpleJSON_JSONClass_o *this, MethodInfo *method)
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		code *pcVar1;
		int32_t iVar2;

		if (DAT_183443387 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_JSONNode>_get_Count__);
			DAT_183443387 = '\x01';
		}
		__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->m_Dict;
		if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
			iVar2 = System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__get_Count(__this_00,(MethodInfo_F709C0 *)Method_System_Collections_Generic_Dictionary<string,_JSONNode>_get_Count__);
			return iVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar2 = (*pcVar1)();
		return iVar2;
	}

	// RVA: 0x6D66D0 Offset: 0x6D5AD0 VA: 0x1806D66D0 Slot: 4
	public override void Add(string aKey, JSONNode aItem)
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONClass__Add(I2_Loc_SimpleJSON_JSONClass_o *this, System_String_o *aKey, I2_Loc_SimpleJSON_JSONNode_o *aItem, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		System_Guid_Fields *pSVar3;
		System_Collections_Generic_Dictionary_object__object__o *__this_00;
		System_Guid_Fields SStack_28;
		System_Guid_o SStack_18;

		if (DAT_183443388 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_JSONNode>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_JSONNode>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_JSONNode>_set_Item__);
			DAT_183443388 = '\x01';
		}
		SStack_28 = (System_Guid_Fields)ZEXT816(0);
		bVar2 = System_String__IsNullOrEmpty(aKey);
		__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)this->m_Dict;
		if (bVar2) {
			pSVar3 = &System_Guid__NewGuid(&SStack_18)->fields;
			SStack_28 = *pSVar3;
			aKey = System_Guid__ToString((System_Guid_o *)&SStack_28);
			if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
	LAB_1806d6770:
				System_Collections_Generic_Dictionary<object,_object>__Add(__this_00,(Il2CppObject *)aKey,(Il2CppObject *)aItem,(MethodInfo_1003100 *)Method_System_Collections_Generic_Dictionary<string,_JSONNode>_Add__);
				return;
			}
		}
		else if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
			bVar2 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey((System_Collections_Generic_Dictionary_object__int__o *)__this_00,(Il2CppObject *)aKey,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<string,_JSONNode>_ContainsKey__);
			__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)this->m_Dict;
			if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
				if (bVar2) {
					System_Collections_Generic_Dictionary<object,_object>__set_Item(__this_00,(Il2CppObject *)aKey,(Il2CppObject *)aItem,(MethodInfo_10124A0 *)Method_System_Collections_Generic_Dictionary<string,_JSONNode>_set_Item__);
					return;
				}
				goto LAB_1806d6770;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6D6920 Offset: 0x6D5D20 VA: 0x1806D6920 Slot: 13
	public override JSONNode Remove(string aKey)
	{
		// Ghidra: I2_Loc_SimpleJSON_JSONNode_o * I2_Loc_SimpleJSON_JSONClass__Remove(I2_Loc_SimpleJSON_JSONClass_o *this, System_String_o *aKey, MethodInfo *method)
		System_Collections_Generic_Dictionary_object__int__o *__this_00;
		System_Collections_Generic_Dictionary_object__object__o *pSVar1;
		code *pcVar2;
		bool bVar3;
		Il2CppObject *pIVar4;
		I2_Loc_SimpleJSON_JSONNode_o *pIVar5;

		if (DAT_183443389 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_JSONNode>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_JSONNode>_Remove__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_JSONNode>_get_Item__);
			DAT_183443389 = '\x01';
		}
		__this_00 = (System_Collections_Generic_Dictionary_object__int__o *)this->m_Dict;
		if (__this_00 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
			bVar3 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_00,(Il2CppObject *)aKey,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<string,_JSONNode>_ContainsKey__);
			if (!bVar3) {
				return (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
			}
			pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)this->m_Dict;
			if (pSVar1 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
				pIVar4 = System_Collections_Generic_Dictionary<object,_object>__get_Item(pSVar1,(Il2CppObject *)aKey,(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<string,_JSONNode>_get_Item__);
				pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)this->m_Dict;
				if (pSVar1 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
					System_Collections_Generic_Dictionary<object,_object>__Remove(pSVar1,(Il2CppObject *)aKey,(MethodInfo_1008720 *)Method_System_Collections_Generic_Dictionary<string,_JSONNode>_Remove__);
					return (I2_Loc_SimpleJSON_JSONNode_o *)pIVar4;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pIVar5 = (I2_Loc_SimpleJSON_JSONNode_o *)(*pcVar2)();
		return pIVar5;
	}

	// RVA: 0x6D6850 Offset: 0x6D5C50 VA: 0x1806D6850 Slot: 14
	public override JSONNode Remove(int aIndex)
	{
		// Ghidra: I2_Loc_SimpleJSON_JSONNode_o * I2_Loc_SimpleJSON_JSONClass__Remove(I2_Loc_SimpleJSON_JSONClass_o *this, int32_t aIndex, MethodInfo *method)
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		System_Collections_Generic_Dictionary_object__object__o *__this_01;
		code *pcVar1;
		int32_t iVar2;
		I2_Loc_SimpleJSON_JSONNode_o *pIVar3;
		System_Collections_Generic_KeyValuePair_object__object__o SStack_18;

		if (DAT_18344338a == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_JSONNode>_Remove__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_JSONNode>_get_Count__);
			FUN_1802b54c0(&Method_System_Linq_Enumerable_ElementAt<KeyValuePair<string,_JSONNode>>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_JSONNode>_get_Key__);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_JSONNode>_get_Value__);
			DAT_18344338a = '\x01';
		}
		if (aIndex < 0) {
			return (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
		}
		__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->m_Dict;
		if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
			iVar2 = System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__get_Count(__this_00,(MethodInfo_F709C0 *)Method_System_Collections_Generic_Dictionary<string,_JSONNode>_get_Count__);
			if (iVar2 <= aIndex) {
				return (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
			}
			System_Linq_Enumerable__ElementAt<KeyValuePair<object,_object>> (&SStack_18,(System_Collections_Generic_IEnumerable_TSource__o *)this->m_Dict,aIndex,(MethodInfo_8E7810 *)Method_System_Linq_Enumerable_ElementAt<KeyValuePair<string,_JSONNode>>__);
			__this_01 = (System_Collections_Generic_Dictionary_object__object__o *)this->m_Dict;
			if (__this_01 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
				System_Collections_Generic_Dictionary<object,_object>__Remove(__this_01,SStack_18.key,(MethodInfo_1008720 *)Method_System_Collections_Generic_Dictionary<string,_JSONNode>_Remove__);
				return (I2_Loc_SimpleJSON_JSONNode_o *)SStack_18.value;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pIVar3 = (I2_Loc_SimpleJSON_JSONNode_o *)(*pcVar1)();
		return pIVar3;
	}

	// RVA: 0x6D69F0 Offset: 0x6D5DF0 VA: 0x1806D69F0 Slot: 15
	public override JSONNode Remove(JSONNode aNode)
	{
		// Ghidra: I2_Loc_SimpleJSON_JSONNode_o * I2_Loc_SimpleJSON_JSONClass__Remove(I2_Loc_SimpleJSON_JSONClass_o *this, I2_Loc_SimpleJSON_JSONNode_o *aNode, MethodInfo *method)
		System_Collections_Generic_Dictionary_string__JSONNode__o *source;
		System_Collections_Generic_Dictionary_object__object__o *__this_00;
		code *pcVar1;
		Il2CppObject *msg;
		System_Func_TSource__bool__o *predicate;
		System_Collections_Generic_IEnumerable_TSource__o *source_00;
		I2_Loc_SimpleJSON_JSONNode_o *pIVar2;
		System_Collections_Generic_KeyValuePair_object__object__o SStack_18;

		if (DAT_18344338b == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_JSONNode>_Remove__);
			FUN_1802b54c0(&Method_System_Linq_Enumerable_First<KeyValuePair<string,_JSONNode>>__);
			FUN_1802b54c0(&Method_System_Linq_Enumerable_Where<KeyValuePair<string,_JSONNode>>__);
			FUN_1802b54c0(&System_Func<KeyValuePair<string,_JSONNode>,_bool>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_JSONNode>_get_Key__);
			FUN_1802b54c0(&Method_I2_Loc_SimpleJSON_JSONClass_<>c__DisplayClass12_0_<Remove>b__0__);
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONClass_<>c__DisplayClass12_0_TypeInfo);
			DAT_18344338b = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONClass_<>c__DisplayClass12_0_TypeInfo);
		Mathk__Log__ICF1633(msg);
		if (msg == (Il2CppObject *)0x0) {
			FUN_1802b5710();
		}
		else {
			msg[1].klass = (Il2CppClass *)aNode;
			thunk_FUN_180331db0(msg + 1,aNode);
			source = this->m_Dict;
			predicate = (System_Func_TSource__bool__o *)thunk_FUN_1802f0450(System_Func<KeyValuePair<string,_JSONNode>,_bool>_TypeInfo);
			System_Predicate<Guid>___ctor__ICF2();
			source_00 = System_Linq_Enumerable__Where<KeyValuePair<object,_object>> ((System_Collections_Generic_IEnumerable_TSource__o *)source,predicate,(MethodInfo_8F6D10 *)Method_System_Linq_Enumerable_Where<KeyValuePair<string,_JSONNode>>__);
			System_Linq_Enumerable__First<KeyValuePair<object,_object>> (&SStack_18,source_00,(MethodInfo_8E9420 *)Method_System_Linq_Enumerable_First<KeyValuePair<string,_JSONNode>>__);
			__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)this->m_Dict;
			if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
				System_Collections_Generic_Dictionary<object,_object>__Remove(__this_00,SStack_18.key,(MethodInfo_1008720 *)Method_System_Collections_Generic_Dictionary<string,_JSONNode>_Remove__);
				return (I2_Loc_SimpleJSON_JSONNode_o *)msg[1].klass;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pIVar2 = (I2_Loc_SimpleJSON_JSONNode_o *)(*pcVar1)();
		return pIVar2;
	}

	[IteratorStateMachine(typeof(JSONClass.<get_Childs>d__14))]
	// RVA: 0x6D74A0 Offset: 0x6D68A0 VA: 0x1806D74A0 Slot: 16
	public override IEnumerable<JSONNode> get_Childs()
	{
		// Ghidra: System_Collections_Generic_IEnumerable_JSONNode__o * I2_Loc_SimpleJSON_JSONClass__get_Childs(I2_Loc_SimpleJSON_JSONClass_o *this, MethodInfo *method)
		int32_t iVar1;
		Il2CppObject *msg;

		if (DAT_18344338c == '\0') {
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONClass_<get_Childs>d__14_TypeInfo);
			DAT_18344338c = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONClass_<get_Childs>d__14_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0xfffffffe;
		iVar1 = System_Environment__get_CurrentManagedThreadId();
		*(int32_t *)&msg[2].klass = iVar1;
		msg[2].monitor = this;
		thunk_FUN_180331db0(&msg[2].monitor,this);
		return (System_Collections_Generic_IEnumerable_JSONNode__o *)msg;
	}

	[IteratorStateMachine(typeof(JSONClass.<GetEnumerator>d__15))]
	// RVA: 0x6D67E0 Offset: 0x6D5BE0 VA: 0x1806D67E0 Slot: 29
	public IEnumerator GetEnumerator()
	{
		// Ghidra: System_Collections_IEnumerator_o * I2_Loc_SimpleJSON_JSONClass__GetEnumerator(I2_Loc_SimpleJSON_JSONClass_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344338d == '\0') {
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONClass_<GetEnumerator>d__15_TypeInfo);
			DAT_18344338d = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONClass_<GetEnumerator>d__15_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2,this);
		return (System_Collections_IEnumerator_o *)msg;
	}

	// RVA: 0x6D70D0 Offset: 0x6D64D0 VA: 0x1806D70D0 Slot: 3
	public override string ToString()
	{
		// Ghidra: System_String_o * I2_Loc_SimpleJSON_JSONClass__ToString(I2_Loc_SimpleJSON_JSONClass_o *this, MethodInfo *method)
		System_Collections_Generic_Dictionary_int__long__o *__this_00;
		code *pcVar1;
		undefined4 uVar2;
		undefined4 uVar3;
		undefined4 uVar4;
		undefined4 uVar5;
		bool bVar6;
		System_String_o *pSVar7;
		System_String_array *values;
		undefined4 uStack_68;
		undefined4 uStack_64;
		int32_t iStack_60;
		int32_t iStack_5c;
		undefined4 uStack_58;
		undefined4 uStack_54;
		undefined4 uStack_50;
		undefined4 uStack_4c;
		undefined8 uStack_48;
		undefined4 uStack_38;
		undefined4 uStack_34;
		int32_t iStack_30;
		int32_t iStack_2c;
		undefined4 uStack_28;
		undefined4 uStack_24;
		undefined4 uStack_20;
		undefined4 uStack_1c;
		undefined8 uStack_18;

		if (DAT_18344338e == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_JSONNode>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_JSONNode>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_JSONNode>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_JSONNode>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_JSONNode>_get_Key__);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_JSONNode>_get_Value__);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_17026/*"{"*/);
			FUN_1802b54c0(&StringLiteral_18678/*"}"*/);
			FUN_1802b54c0(&StringLiteral_10733/*", "*/);
			FUN_1802b54c0(&StringLiteral_6654/*"\":"*/);
			FUN_1802b54c0(&StringLiteral_6423/*"\""*/);
			DAT_18344338e = '\x01';
		}
		pSVar7 = "{";
		__this_00 = (System_Collections_Generic_Dictionary_int__long__o *)this->m_Dict;
		if (__this_00 == (System_Collections_Generic_Dictionary_int__long__o *)0x0) {
			FUN_1802b5710();
	LAB_1806d7383:
			FUN_1802b5700();
	LAB_1806d7389:
			FUN_1802b5700();
	LAB_1806d738e:
			FUN_1802b5700();
	LAB_1806d7393:
			FUN_1802b5700();
	LAB_1806d7398:
			FUN_1802b5700();
	LAB_1806d739d:
			FUN_1802b5710();
		}
		else {
			System_Collections_Generic_Dictionary<int,_long>__GetEnumerator((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_38,__this_00,(MethodInfo_F73A50 *)Method_System_Collections_Generic_Dictionary<string,_JSONNode>_GetEnumerator__);
			uStack_68 = uStack_38;
			uStack_64 = uStack_34;
			iStack_60 = iStack_30;
			iStack_5c = iStack_2c;
			uStack_58 = uStack_28;
			uStack_54 = uStack_24;
			uStack_50 = uStack_20;
			uStack_4c = uStack_1c;
			uStack_48._0_4_ = (int32_t)uStack_18;
			uStack_48._4_4_ = uStack_18._4_4_;
			while( true ) {
				bVar6 = System_Collections_Generic_Dictionary_Enumerator<object,_object>__MoveNext((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_68,(MethodInfo_10E5DB0 *)Method_System_Collections_Generic_Dictionary_Enumerator<string,_JSONNode>_MoveNext__);
				uVar5 = uStack_4c;
				uVar4 = uStack_50;
				uVar3 = uStack_54;
				uVar2 = uStack_58;
				if (!bVar6) {
					Mathk__Log__ICF1633((Il2CppObject *)&uStack_68,Method_System_Collections_Generic_Dictionary_Enumerator<string,_JSONNode>_Dispose__);
					pSVar7 = System_String__Concat(pSVar7,"}");
					return pSVar7;
				}
				if (pSVar7 == (System_String_o *)0x0) break;
				if (2 < pSVar7->_stringLength) {
					pSVar7 = System_String__Concat(pSVar7,", ");
				}
				values = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
				if (values == (System_String_array *)0x0) goto LAB_1806d739d;
				if (*(int *)&values->max_length == 0) goto LAB_1806d7383;
				values->m_Items[0] = pSVar7;
				thunk_FUN_180331db0(values->m_Items,pSVar7);
				if (*(uint *)&values->max_length < 2) goto LAB_1806d7389;
				values->m_Items[1] = "\"";
				thunk_FUN_180331db0(values->m_Items + 1);
				pSVar7 = I2_Loc_SimpleJSON_JSONNode__Escape((System_String_o *)CONCAT44(uVar3,uVar2));
				if (*(uint *)&values->max_length < 3) goto LAB_1806d738e;
				values->m_Items[2] = pSVar7;
				thunk_FUN_180331db0(values->m_Items + 2,pSVar7);
				if (*(uint *)&values->max_length < 4) goto LAB_1806d7393;
				values->m_Items[3] = "\":";
				thunk_FUN_180331db0(values->m_Items + 3);
				pSVar7 = I2_Loc_SimpleJSON_JSONNode__op_Implicit((I2_Loc_SimpleJSON_JSONNode_o *)CONCAT44(uVar5,uVar4));
				if (*(uint *)&values->max_length < 5) goto LAB_1806d7398;
				values->m_Items[4] = pSVar7;
				thunk_FUN_180331db0(values->m_Items + 4);
				pSVar7 = System_String__Concat(values);
			}
		}
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar1 = (code *)swi(3);
		pSVar7 = (System_String_o *)(*pcVar1)();
		return pSVar7;
	}

	// RVA: 0x6D6D40 Offset: 0x6D6140 VA: 0x1806D6D40 Slot: 17
	public override string ToString(string aPrefix)
	{
		// Ghidra: System_String_o * I2_Loc_SimpleJSON_JSONClass__ToString(I2_Loc_SimpleJSON_JSONClass_o *this, System_String_o *aPrefix, MethodInfo *method)
		System_Collections_Generic_Dictionary_int__long__o *__this_00;
		code *pcVar1;
		longlong *plVar2;
		undefined4 uVar3;
		undefined4 uVar4;
		undefined4 uVar5;
		undefined4 uVar6;
		bool bVar7;
		System_String_o *pSVar8;
		System_String_array *values;
		undefined4 uStack_78;
		undefined4 uStack_74;
		int32_t iStack_70;
		int32_t iStack_6c;
		undefined4 uStack_68;
		undefined4 uStack_64;
		undefined4 uStack_60;
		undefined4 uStack_5c;
		undefined8 uStack_58;
		undefined4 uStack_48;
		undefined4 uStack_44;
		int32_t iStack_40;
		int32_t iStack_3c;
		undefined4 uStack_38;
		undefined4 uStack_34;
		undefined4 uStack_30;
		undefined4 uStack_2c;
		undefined8 uStack_28;

		if (DAT_18344338f == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_JSONNode>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_JSONNode>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_JSONNode>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_JSONNode>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_JSONNode>_get_Key__);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_JSONNode>_get_Value__);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_2995/*"\n"*/);
			FUN_1802b54c0(&StringLiteral_3525/*"   "*/);
			FUN_1802b54c0(&StringLiteral_18678/*"}"*/);
			FUN_1802b54c0(&StringLiteral_10733/*", "*/);
			FUN_1802b54c0(&StringLiteral_6444/*"\" : "*/);
			FUN_1802b54c0(&StringLiteral_17040/*"{ "*/);
			FUN_1802b54c0(&StringLiteral_6423/*"\""*/);
			DAT_18344338f = '\x01';
		}
		pSVar8 = "{ ";
		__this_00 = (System_Collections_Generic_Dictionary_int__long__o *)this->m_Dict;
		if (__this_00 == (System_Collections_Generic_Dictionary_int__long__o *)0x0) {
			FUN_1802b5710();
	LAB_1806d7092:
			FUN_1802b5700();
	LAB_1806d7098:
			FUN_1802b5700();
	LAB_1806d709d:
			FUN_1802b5700();
	LAB_1806d70a2:
			FUN_1802b5700();
	LAB_1806d70a7:
			FUN_1802b5700();
	LAB_1806d70ac:
			FUN_1802b5710();
	LAB_1806d70b1:
			FUN_1802b5710();
		}
		else {
			System_Collections_Generic_Dictionary<int,_long>__GetEnumerator((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_48,__this_00,(MethodInfo_F73A50 *)Method_System_Collections_Generic_Dictionary<string,_JSONNode>_GetEnumerator__);
			uStack_78 = uStack_48;
			uStack_74 = uStack_44;
			iStack_70 = iStack_40;
			iStack_6c = iStack_3c;
			uStack_68 = uStack_38;
			uStack_64 = uStack_34;
			uStack_60 = uStack_30;
			uStack_5c = uStack_2c;
			uStack_58._0_4_ = (int32_t)uStack_28;
			uStack_58._4_4_ = uStack_28._4_4_;
			while( true ) {
				bVar7 = System_Collections_Generic_Dictionary_Enumerator<object,_object>__MoveNext((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_78,(MethodInfo_10E5DB0 *)Method_System_Collections_Generic_Dictionary_Enumerator<string,_JSONNode>_MoveNext__);
				uVar6 = uStack_5c;
				uVar5 = uStack_60;
				uVar4 = uStack_64;
				uVar3 = uStack_68;
				if (!bVar7) {
					Mathk__Log__ICF1633((Il2CppObject *)&uStack_78,Method_System_Collections_Generic_Dictionary_Enumerator<string,_JSONNode>_Dispose__);
					pSVar8 = System_String__Concat(pSVar8,"\n",aPrefix,"}");
					return pSVar8;
				}
				if (pSVar8 == (System_String_o *)0x0) break;
				if (3 < pSVar8->_stringLength) {
					pSVar8 = System_String__Concat(pSVar8,", ");
				}
				pSVar8 = System_String__Concat(pSVar8,"\n",aPrefix,"   ");
				values = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
				if (values == (System_String_array *)0x0) goto LAB_1806d70b1;
				if (*(int *)&values->max_length == 0) goto LAB_1806d7092;
				values->m_Items[0] = pSVar8;
				thunk_FUN_180331db0(values->m_Items,pSVar8);
				if (*(uint *)&values->max_length < 2) goto LAB_1806d7098;
				values->m_Items[1] = "\"";
				thunk_FUN_180331db0(values->m_Items + 1);
				pSVar8 = I2_Loc_SimpleJSON_JSONNode__Escape((System_String_o *)CONCAT44(uVar4,uVar3));
				if (*(uint *)&values->max_length < 3) goto LAB_1806d709d;
				values->m_Items[2] = pSVar8;
				thunk_FUN_180331db0(values->m_Items + 2,pSVar8);
				if (*(uint *)&values->max_length < 4) goto LAB_1806d70a2;
				values->m_Items[3] = "\" : ";
				thunk_FUN_180331db0(values->m_Items + 3);
				pSVar8 = System_String__Concat(aPrefix,"   ");
				plVar2 = (longlong *)CONCAT44(uVar6,uVar5);
				if (plVar2 == (longlong *)0x0) goto LAB_1806d70ac;
				pSVar8 = (System_String_o *)(**(code **)(*plVar2 + 0x248))(plVar2,pSVar8);
				if (*(uint *)&values->max_length < 5) goto LAB_1806d70a7;
				values->m_Items[4] = pSVar8;
				thunk_FUN_180331db0(values->m_Items + 4);
				pSVar8 = System_String__Concat(values);
			}
		}
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar1 = (code *)swi(3);
		pSVar8 = (System_String_o *)(*pcVar1)();
		return pSVar8;
	}

	// RVA: 0x6D6B40 Offset: 0x6D5F40 VA: 0x1806D6B40 Slot: 28
	public override void Serialize(BinaryWriter aWriter)
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONClass__Serialize(I2_Loc_SimpleJSON_JSONClass_o *this, System_IO_BinaryWriter_o *aWriter, MethodInfo *method)
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		System_Collections_Generic_Dictionary_int__int__o *__this_01;
		System_Collections_Generic_Dictionary_object__object__o *__this_02;
		code *pcVar1;
		bool bVar2;
		uint uVar3;
		System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *__this_03;
		Il2CppObject *pIVar4;
		System_IO_BinaryWriter_o *pSVar5;
		undefined auStack_40 [8];
		undefined8 uStack_38;
		Il2CppObject *pIStack_30;
		undefined4 uStack_28;
		undefined4 uStack_24;
		int32_t iStack_20;
		int32_t iStack_1c;
		Il2CppObject *pIStack_18;

		pSVar5 = aWriter;
		if (DAT_183443390 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_JSONNode>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_JSONNode>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_JSONNode>_get_Keys__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<string,_JSONNode>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<string,_JSONNode>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<string,_JSONNode>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_KeyCollection<string,_JSONNode>_GetEnumerator__);
			DAT_183443390 = '\x01';
		}
		if (aWriter != (System_IO_BinaryWriter_o *)0x0) {
			aWriter->Write(CONCAT71((int7)((ulonglong)pSVar5 >> 8),2)) /*virtual slot 8*/;
			__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->m_Dict;
			if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
				uVar3 = System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__get_Count(__this_00,(MethodInfo_F709C0 *)Method_System_Collections_Generic_Dictionary<string,_JSONNode>_get_Count__);
				aWriter->Write((ulonglong)uVar3) /*virtual slot 16*/;
				__this_01 = (System_Collections_Generic_Dictionary_int__int__o *)this->m_Dict;
				if (__this_01 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
					__this_03 = System_Collections_Generic_Dictionary<int,_int>__get_Keys__ICF3(__this_01,(MethodInfo_F681F0 *)Method_System_Collections_Generic_Dictionary<string,_JSONNode>_get_Keys__);
					if (__this_03 != (System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *)0x0) {
						System_Collections_Generic_Dictionary_KeyCollection<IntPtr,_int>__GetEnumerator__ICF2((System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *)auStack_40,__this_03,(MethodInfo_D199A0 *)Method_System_Collections_Generic_Dictionary_KeyCollection<string,_JSONNode>_GetEnumerator__);
						uStack_28 = auStack_40._0_4_;
						uStack_24 = auStack_40._4_4_;
						iStack_20 = (int32_t)uStack_38;
						iStack_1c = uStack_38._4_4_;
						pIStack_18 = pIStack_30;
						auStack_40 = (undefined  [8])0x0;
						uStack_38 = (Il2CppObject *)&uStack_28;
						while( true ) {
							bVar2 = System_Collections_Generic_Dictionary_KeyCollection_Enumerator<object,_int>__MoveNext((System_Collections_Generic_Dictionary_KeyCollection_Enumerator_TKey__TValue__o *)&uStack_28,(MethodInfo_10E48D0 *)Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<string,_JSONNode>_MoveNext__);
							pIVar4 = pIStack_18;
							if (!bVar2) {
								Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator<string,_JSONNode>_Dispose__);
								return;
							}
							aWriter->Write(pIStack_18) /*virtual slot 21*/;
							__this_02 = (System_Collections_Generic_Dictionary_object__object__o *)this->m_Dict;
							if (__this_02 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) break;
							pIVar4 = System_Collections_Generic_Dictionary<object,_object>__get_Item(__this_02,pIVar4,(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<string,_JSONNode>_get_Item__);
							if (pIVar4 == (Il2CppObject *)0x0) {
								FUN_1802b5710();
								break;
							}
							(*pIVar4->klass->vtable[0x1c].methodPtr)(pIVar4,aWriter,pIVar4->klass->vtable[0x1c].method);
						}
						FUN_1802b5710();
						FUN_1802b1490();
						pcVar1 = (code *)swi(3);
						(*pcVar1)();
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

	// RVA: 0x6D73B0 Offset: 0x6D67B0 VA: 0x1806D73B0
	public void .ctor()
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONClass___ctor(I2_Loc_SimpleJSON_JSONClass_o *this, MethodInfo *method)
		System_OrdinalCaseSensitiveComparer_o *comparer;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;

		if (DAT_183443391 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_JSONNode>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_JSONNode>_TypeInfo);
			FUN_1802b54c0(&System_StringComparer_TypeInfo);
			DAT_183443391 = '\x01';
		}
		if (DAT_1834431bd == '\0') {
			FUN_1802b54c0(&System_StringComparer_TypeInfo);
			DAT_1834431bd = '\x01';
		}
		comparer = System_StringComparer_TypeInfo->static_fields->s_ordinal;
		__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_JSONNode>_TypeInfo);
		System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor(__this_00,(System_Collections_Generic_IEqualityComparer_TKey__o *)comparer,(MethodInfo_1001A50 *)Method_System_Collections_Generic_Dictionary<string,_JSONNode>__ctor__);
		this->m_Dict = (System_Collections_Generic_Dictionary_string__JSONNode__o *)__this_00;
		thunk_FUN_180331db0(&this->fields);
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class JSONClass.<>c__DisplayClass12_0 // TypeDefIndex: 1809
{
	// Fields
	public JSONNode aNode; // 0x10

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x6E83B0 Offset: 0x6E77B0 VA: 0x1806E83B0
	internal bool <Remove>b__0(KeyValuePair<string, JSONNode> k)
	{
		// Ghidra: bool I2_Loc_SimpleJSON_JSONClass_<>c__DisplayClass12_0__<Remove>b__0(I2_Loc_SimpleJSON_JSONClass___c__DisplayClass12_0_o *this, System_Collections_Generic_KeyValuePair_string__JSONNode__o *k, MethodInfo *method)
		byte bVar1;
		I2_Loc_SimpleJSON_JSONNode_o *pIVar2;
		I2_Loc_SimpleJSON_JSONNode_o *pIVar3;

		if (DAT_183443392 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_JSONNode>_get_Value__);
			DAT_183443392 = '\x01';
		}
		pIVar2 = k->value;
		pIVar3 = this->aNode;
		if (DAT_183443361 == '\0') {
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo);
			DAT_183443361 = '\x01';
		}
		if ((pIVar3 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) && (pIVar2 != (I2_Loc_SimpleJSON_JSONNode_o *)0x0)) {
			bVar1 = (I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo->_2).naturalAligment;
			if ((bVar1 <= (pIVar2->klass->_2).naturalAligment) && ((pIVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] == (Il2CppClass *)I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo)) {
				return true;
			}
		}
		return pIVar2 == pIVar3;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class JSONClass.<GetEnumerator>d__15 : IEnumerator<object>, IEnumerator, IDisposable // TypeDefIndex: 1810
{
	// Fields
	private int <>1__state; // 0x10
	private object <>2__current; // 0x18
	public JSONClass <>4__this; // 0x20
	private Dictionary.Enumerator<string, JSONNode> <>7__wrap1; // 0x28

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
	// RVA: 0x6E82C0 Offset: 0x6E76C0 VA: 0x1806E82C0 Slot: 5
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONClass_<GetEnumerator>d__15__System_IDisposable_Dispose(I2_Loc_SimpleJSON_JSONClass__GetEnumerator_d__15_o *this, MethodInfo *method)
		int iVar1;

		iVar1 = this->__1__state;
		if ((iVar1 == -3) || (iVar1 == 1)) {
			if (DAT_183443394 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_JSONNode>_Dispose__);
				DAT_183443394 = '\x01';
			}
			this->__1__state = -1;
			Mathk__Log__ICF1633((Il2CppObject *)&this->__7__wrap1,Method_System_Collections_Generic_Dictionary_Enumerator<string,_JSONNode>_Dispose__);
		}
		return;
	}

	// RVA: 0x6E8060 Offset: 0x6E7460 VA: 0x1806E8060 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool I2_Loc_SimpleJSON_JSONClass_<GetEnumerator>d__15__MoveNext(I2_Loc_SimpleJSON_JSONClass__GetEnumerator_d__15_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int iVar1;
		I2_Loc_SimpleJSON_JSONClass_o *pIVar2;
		System_Collections_Generic_Dictionary_int__long__o *__this_00;
		code *pcVar3;
		I2_Loc_SimpleJSON_JSONClass__GetEnumerator_d__15_Fields *pIVar4;
		I2_Loc_SimpleJSON_JSONClass__GetEnumerator_d__15_o *pIVar5;
		bool bVar6;
		undefined uVar7;
		Il2CppObject *pIVar8;
		I2_Loc_SimpleJSON_JSONClass__GetEnumerator_d__15_o *apIStackX_8 [2];
		undefined uStackX_18;
		I2_Loc_SimpleJSON_JSONClass__GetEnumerator_d__15_o **ppIStack_48;
		undefined4 uStack_40;
		undefined4 uStack_3c;
		undefined4 uStack_38;
		undefined4 uStack_34;
		undefined4 uStack_30;
		undefined4 uStack_2c;
		int32_t iStack_28;
		int32_t iStack_24;
		undefined4 uStack_20;
		undefined4 uStack_1c;
		undefined4 uStack_18;
		undefined4 uStack_14;
		undefined8 uStack_10;

		apIStackX_8[0] = this;
		if (DAT_183443393 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_JSONNode>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_JSONNode>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_JSONNode>_get_Current__);
			FUN_1802b54c0(&System_Collections_Generic_KeyValuePair<string,_JSONNode>_TypeInfo);
			DAT_183443393 = '\x01';
		}
		uStackX_18 = 0;
		ppIStack_48 = apIStackX_8;
		iVar1 = (apIStackX_8[0]->fields).__1__state;
		pIVar2 = (apIStackX_8[0]->fields).__4__this;
		if (iVar1 == 0) {
			(apIStackX_8[0]->fields).__1__state = -1;
			if (pIVar2 != (I2_Loc_SimpleJSON_JSONClass_o *)0x0) {
				__this_00 = (System_Collections_Generic_Dictionary_int__long__o *)pIVar2->m_Dict;
				if (__this_00 != (System_Collections_Generic_Dictionary_int__long__o *)0x0) {
					System_Collections_Generic_Dictionary<int,_long>__GetEnumerator((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_30,__this_00,(MethodInfo_F73A50 *)Method_System_Collections_Generic_Dictionary<string,_JSONNode>_GetEnumerator__);
					*(undefined4 *)&(apIStackX_8[0]->fields).__7__wrap1._dictionary = uStack_30;
					*(undefined4 *)((longlong)&(apIStackX_8[0]->fields).__7__wrap1._dictionary + 4) = uStack_2c;
					(apIStackX_8[0]->fields).__7__wrap1._version = iStack_28;
					(apIStackX_8[0]->fields).__7__wrap1._index = iStack_24;
					*(undefined4 *)&(apIStackX_8[0]->fields).__7__wrap1._current.key = uStack_20;
					*(undefined4 *)((longlong)&(apIStackX_8[0]->fields).__7__wrap1._current.key + 4) = uStack_1c;
					*(undefined4 *)&(apIStackX_8[0]->fields).__7__wrap1._current.value = uStack_18;
					*(undefined4 *)((longlong)&(apIStackX_8[0]->fields).__7__wrap1._current.value + 4) = uStack_14;
					(apIStackX_8[0]->fields).__7__wrap1._getEnumeratorRetType = (int32_t)uStack_10;
					*(undefined4 *)&(apIStackX_8[0]->fields).__7__wrap1.field_0x24 = uStack_10._4_4_;
					thunk_FUN_180331db0(&(apIStackX_8[0]->fields).__7__wrap1,0);
					goto LAB_1806e8154;
				}
				FUN_1802b5710();
			}
			FUN_1802b5710();
			FUN_1806d1b90(&ppIStack_48);
			FUN_1802b1490();
			pcVar3 = (code *)swi(3);
			uVar7 = (*pcVar3)();
			return (bool)uVar7;
		}
		if (iVar1 != 1) {
			return false;
		}
	LAB_1806e8154:
		(apIStackX_8[0]->fields).__1__state = -3;
		bVar6 = System_Collections_Generic_Dictionary_Enumerator<object,_object>__MoveNext((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&(apIStackX_8[0]->fields).__7__wrap1,(MethodInfo_10E5DB0 *)Method_System_Collections_Generic_Dictionary_Enumerator<string,_JSONNode>_MoveNext__);
		pIVar5 = apIStackX_8[0];
		if (bVar6) {
			uStack_40 = *(undefined4 *)&(apIStackX_8[0]->fields).__7__wrap1._current.key;
			uStack_3c = *(undefined4 *)((longlong)&(apIStackX_8[0]->fields).__7__wrap1._current.key + 4);
			uStack_38 = *(undefined4 *)&(apIStackX_8[0]->fields).__7__wrap1._current.value;
			uStack_34 = *(undefined4 *)((longlong)&(apIStackX_8[0]->fields).__7__wrap1._current.value + 4);
			pIVar8 = (Il2CppObject *)il2cpp_value_box(System_Collections_Generic_KeyValuePair<string,_JSONNode>_TypeInfo,&uStack_40);
			(apIStackX_8[0]->fields).__2__current = pIVar8;
			thunk_FUN_180331db0(&(apIStackX_8[0]->fields).__2__current,pIVar8);
			(apIStackX_8[0]->fields).__1__state = 1;
			bVar6 = true;
		}
		else {
			if (DAT_183443394 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_JSONNode>_Dispose__);
				DAT_183443394 = '\x01';
			}
			pIVar5->__1__state = -1;
			Mathk__Log__ICF1633((Il2CppObject *)&pIVar5->__7__wrap1,Method_System_Collections_Generic_Dictionary_Enumerator<string,_JSONNode>_Dispose__);
			pIVar4 = &apIStackX_8[0]->fields;
			(pIVar4->__7__wrap1)._dictionary = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
			(pIVar4->__7__wrap1)._version = 0;
			(pIVar4->__7__wrap1)._index = 0;
			(apIStackX_8[0]->fields).__7__wrap1._current.fields = (System_Collections_Generic_KeyValuePair_TKey__TValue__Fields)ZEXT816(0);
			*(undefined8 *)&(apIStackX_8[0]->fields).__7__wrap1._getEnumeratorRetType = 0;
			bVar6 = false;
		}
		return bVar6;
	}

	// RVA: 0x6E8350 Offset: 0x6E7750 VA: 0x1806E8350
	private void <>m__Finally1()
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONClass_<GetEnumerator>d__15__<>m__Finally1(I2_Loc_SimpleJSON_JSONClass__GetEnumerator_d__15_o *this, MethodInfo *method)
		if (DAT_183443394 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_JSONNode>_Dispose__);
			DAT_183443394 = '\x01';
		}
		this->__1__state = -1;
		Mathk__Log__ICF1633((Il2CppObject *)&this->__7__wrap1,Method_System_Collections_Generic_Dictionary_Enumerator<string,_JSONNode>_Dispose__);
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
	// RVA: 0x6E8280 Offset: 0x6E7680 VA: 0x1806E8280 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONClass_<GetEnumerator>d__15__System_Collections_IEnumerator_Reset(I2_Loc_SimpleJSON_JSONClass__GetEnumerator_d__15_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_I2_Loc_SimpleJSON_JSONClass_<GetEnumerator>d__15_System_Collections_IEnumerator_Reset__);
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
private sealed class JSONClass.<get_Childs>d__14 : IEnumerable<JSONNode>, IEnumerable, IEnumerator<JSONNode>, IEnumerator, IDisposable // TypeDefIndex: 1811
{
	// Fields
	private int <>1__state; // 0x10
	private JSONNode <>2__current; // 0x18
	private int <>l__initialThreadId; // 0x20
	public JSONClass <>4__this; // 0x28
	private Dictionary.Enumerator<string, JSONNode> <>7__wrap1; // 0x30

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
	// RVA: 0x6E8B70 Offset: 0x6E7F70 VA: 0x1806E8B70 Slot: 7
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONClass_<get_Childs>d__14__System_IDisposable_Dispose(I2_Loc_SimpleJSON_JSONClass__get_Childs_d__14_o *this, MethodInfo *method)
		int iVar1;

		iVar1 = this->__1__state;
		if ((iVar1 == -3) || (iVar1 == 1)) {
			if (DAT_183443396 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_JSONNode>_Dispose__);
				DAT_183443396 = '\x01';
			}
			this->__1__state = -1;
			Mathk__Log__ICF1633((Il2CppObject *)&this->__7__wrap1,Method_System_Collections_Generic_Dictionary_Enumerator<string,_JSONNode>_Dispose__);
		}
		return;
	}

	// RVA: 0x6E88B0 Offset: 0x6E7CB0 VA: 0x1806E88B0 Slot: 8
	private bool MoveNext()
	{
		// Ghidra: bool I2_Loc_SimpleJSON_JSONClass_<get_Childs>d__14__MoveNext(I2_Loc_SimpleJSON_JSONClass__get_Childs_d__14_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int iVar1;
		I2_Loc_SimpleJSON_JSONClass_o *pIVar2;
		System_Collections_Generic_Dictionary_int__long__o *__this_00;
		code *pcVar3;
		I2_Loc_SimpleJSON_JSONClass__get_Childs_d__14_Fields *pIVar4;
		I2_Loc_SimpleJSON_JSONClass__get_Childs_d__14_o *pIVar5;
		bool bVar6;
		undefined uVar7;
		I2_Loc_SimpleJSON_JSONClass__get_Childs_d__14_o *apIStackX_8 [2];
		undefined uStackX_18;
		I2_Loc_SimpleJSON_JSONClass__get_Childs_d__14_o **ppIStack_38;
		undefined4 uStack_30;
		undefined4 uStack_2c;
		int32_t iStack_28;
		int32_t iStack_24;
		undefined4 uStack_20;
		undefined4 uStack_1c;
		undefined4 uStack_18;
		undefined4 uStack_14;
		undefined8 uStack_10;

		apIStackX_8[0] = this;
		if (DAT_183443395 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_JSONNode>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_JSONNode>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_JSONNode>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_JSONNode>_get_Value__);
			DAT_183443395 = '\x01';
		}
		uStackX_18 = 0;
		ppIStack_38 = apIStackX_8;
		iVar1 = (apIStackX_8[0]->fields).__1__state;
		pIVar2 = (apIStackX_8[0]->fields).__4__this;
		if (iVar1 == 0) {
			(apIStackX_8[0]->fields).__1__state = -1;
			if (pIVar2 != (I2_Loc_SimpleJSON_JSONClass_o *)0x0) {
				__this_00 = (System_Collections_Generic_Dictionary_int__long__o *)pIVar2->m_Dict;
				if (__this_00 != (System_Collections_Generic_Dictionary_int__long__o *)0x0) {
					System_Collections_Generic_Dictionary<int,_long>__GetEnumerator((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_30,__this_00,(MethodInfo_F73A50 *)Method_System_Collections_Generic_Dictionary<string,_JSONNode>_GetEnumerator__);
					*(undefined4 *)&(apIStackX_8[0]->fields).__7__wrap1._dictionary = uStack_30;
					*(undefined4 *)((longlong)&(apIStackX_8[0]->fields).__7__wrap1._dictionary + 4) = uStack_2c;
					(apIStackX_8[0]->fields).__7__wrap1._version = iStack_28;
					(apIStackX_8[0]->fields).__7__wrap1._index = iStack_24;
					*(undefined4 *)&(apIStackX_8[0]->fields).__7__wrap1._current.key = uStack_20;
					*(undefined4 *)((longlong)&(apIStackX_8[0]->fields).__7__wrap1._current.key + 4) = uStack_1c;
					*(undefined4 *)&(apIStackX_8[0]->fields).__7__wrap1._current.value = uStack_18;
					*(undefined4 *)((longlong)&(apIStackX_8[0]->fields).__7__wrap1._current.value + 4) = uStack_14;
					(apIStackX_8[0]->fields).__7__wrap1._getEnumeratorRetType = (int32_t)uStack_10;
					*(undefined4 *)&(apIStackX_8[0]->fields).__7__wrap1.field_0x24 = uStack_10._4_4_;
					thunk_FUN_180331db0(&(apIStackX_8[0]->fields).__7__wrap1,0);
					goto LAB_1806e8995;
				}
				FUN_1802b5710();
			}
			FUN_1802b5710();
			FUN_1806d1bc0(&ppIStack_38);
			FUN_1802b1490();
			pcVar3 = (code *)swi(3);
			uVar7 = (*pcVar3)();
			return (bool)uVar7;
		}
		if (iVar1 != 1) {
			return false;
		}
	LAB_1806e8995:
		(apIStackX_8[0]->fields).__1__state = -3;
		bVar6 = System_Collections_Generic_Dictionary_Enumerator<object,_object>__MoveNext((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&(apIStackX_8[0]->fields).__7__wrap1,(MethodInfo_10E5DB0 *)Method_System_Collections_Generic_Dictionary_Enumerator<string,_JSONNode>_MoveNext__);
		pIVar5 = apIStackX_8[0];
		if (bVar6) {
			(apIStackX_8[0]->fields).__2__current = (I2_Loc_SimpleJSON_JSONNode_o *)(apIStackX_8[0]->fields).__7__wrap1._current.value;
			thunk_FUN_180331db0(&(apIStackX_8[0]->fields).__2__current);
			(apIStackX_8[0]->fields).__1__state = 1;
			bVar6 = true;
		}
		else {
			if (DAT_183443396 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_JSONNode>_Dispose__);
				DAT_183443396 = '\x01';
			}
			pIVar5->__1__state = -1;
			Mathk__Log__ICF1633((Il2CppObject *)&pIVar5->__7__wrap1,Method_System_Collections_Generic_Dictionary_Enumerator<string,_JSONNode>_Dispose__);
			pIVar4 = &apIStackX_8[0]->fields;
			(pIVar4->__7__wrap1)._dictionary = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
			(pIVar4->__7__wrap1)._version = 0;
			(pIVar4->__7__wrap1)._index = 0;
			(apIStackX_8[0]->fields).__7__wrap1._current.fields = (System_Collections_Generic_KeyValuePair_TKey__TValue__Fields)ZEXT816(0);
			*(undefined8 *)&(apIStackX_8[0]->fields).__7__wrap1._getEnumeratorRetType = 0;
			bVar6 = false;
		}
		return bVar6;
	}

	// RVA: 0x6E8C00 Offset: 0x6E8000 VA: 0x1806E8C00
	private void <>m__Finally1()
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONClass_<get_Childs>d__14__<>m__Finally1(I2_Loc_SimpleJSON_JSONClass__get_Childs_d__14_o *this, MethodInfo *method)
		if (DAT_183443396 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_JSONNode>_Dispose__);
			DAT_183443396 = '\x01';
		}
		this->__1__state = -1;
		Mathk__Log__ICF1633((Il2CppObject *)&this->__7__wrap1,Method_System_Collections_Generic_Dictionary_Enumerator<string,_JSONNode>_Dispose__);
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
	// RVA: 0x6E8B30 Offset: 0x6E7F30 VA: 0x1806E8B30 Slot: 10
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONClass_<get_Childs>d__14__System_Collections_IEnumerator_Reset(I2_Loc_SimpleJSON_JSONClass__get_Childs_d__14_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_I2_Loc_SimpleJSON_JSONClass_<get_Childs>d__14_System_Collections_IEnumerator_Reset__);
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
	// RVA: 0x6E8A90 Offset: 0x6E7E90 VA: 0x1806E8A90 Slot: 4
	private IEnumerator<JSONNode> System.Collections.Generic.IEnumerable<I2.Loc.SimpleJSON.JSONNode>.GetEnumerator()
	{
		// Ghidra: System_Collections_IEnumerator_o * I2_Loc_SimpleJSON_JSONClass_<get_Childs>d__14__System_Collections_IEnumerable_GetEnumerator__ICF2(I2_Loc_SimpleJSON_JSONClass__get_Childs_d__14_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		int iVar1;
		int32_t iVar2;
		Il2CppObject *msg;

		if (DAT_183443397 == '\0') {
			FUN_1802b54c0();
			DAT_183443397 = '\x01';
		}
		if (this->__1__state == -2) {
			iVar1 = this->__l__initialThreadId;
			iVar2 = System_Environment__get_CurrentManagedThreadId();
			if (iVar1 == iVar2) {
				this->__1__state = 0;
				return (System_Collections_IEnumerator_o *)this;
			}
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONClass_<get_Childs>d__14_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		iVar2 = System_Environment__get_CurrentManagedThreadId();
		*(int32_t *)&msg[2].klass = iVar2;
		msg[2].monitor = this->__4__this;
		thunk_FUN_180331db0(&msg[2].monitor);
		return (System_Collections_IEnumerator_o *)msg;
	}

	[DebuggerHidden]
	// RVA: 0x6E8A90 Offset: 0x6E7E90 VA: 0x1806E8A90 Slot: 5
	private IEnumerator System.Collections.IEnumerable.GetEnumerator()
	{
		// Ghidra: System_Collections_IEnumerator_o * I2_Loc_SimpleJSON_JSONClass_<get_Childs>d__14__System_Collections_IEnumerable_GetEnumerator__ICF2(I2_Loc_SimpleJSON_JSONClass__get_Childs_d__14_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		int iVar1;
		int32_t iVar2;
		Il2CppObject *msg;

		if (DAT_183443397 == '\0') {
			FUN_1802b54c0();
			DAT_183443397 = '\x01';
		}
		if (this->__1__state == -2) {
			iVar1 = this->__l__initialThreadId;
			iVar2 = System_Environment__get_CurrentManagedThreadId();
			if (iVar1 == iVar2) {
				this->__1__state = 0;
				return (System_Collections_IEnumerator_o *)this;
			}
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONClass_<get_Childs>d__14_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		iVar2 = System_Environment__get_CurrentManagedThreadId();
		*(int32_t *)&msg[2].klass = iVar2;
		msg[2].monitor = this->__4__this;
		thunk_FUN_180331db0(&msg[2].monitor);
		return (System_Collections_IEnumerator_o *)msg;
	}
}
