// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.SimpleJSON.JSONLazyCreator
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc.SimpleJSON
[DefaultMember("Item")]
internal class JSONLazyCreator : JSONNode // TypeDefIndex: 1814
{
	// Fields
	private JSONNode m_Node; // 0x10
	private string m_Key; // 0x18

	// Properties
	public override JSONNode Item { get; set; }
	public override JSONNode Item { get; set; }
	public override int AsInt { get; set; }
	public override float AsFloat { get; set; }
	public override double AsDouble { get; set; }
	public override bool AsBool { get; set; }
	public override JSONArray AsArray { get; }
	public override JSONClass AsObject { get; }

	// Methods

	// RVA: 0x6D7FE0 Offset: 0x6D73E0 VA: 0x1806D7FE0
	public void .ctor(JSONNode aNode)
	{
		// Ghidra: void System_TypeIdentifiers_Display___ctor__ICF3(System_TypeIdentifiers_Display_o *this, System_String_o *displayName, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->displayName = displayName;
		thunk_FUN_180331db0(&this->fields,displayName);
		this->internal_name = (System_String_o *)0x0;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->internal_name >> 0xc);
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

	// RVA: 0x5A3560 Offset: 0x5A2960 VA: 0x1805A3560
	public void .ctor(JSONNode aNode, string aKey)
	{
		// Ghidra: void Pair2D___ctor__ICF81(Pair2D_o *this, Vector2D_o *pointA, Vector2D_o *pointB, MethodInfo *method)
		// 注意: 这段机器码被 88 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->A = pointA;
		thunk_FUN_180331db0(&this->fields,pointA);
		this->B = pointB;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->B >> 0xc);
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

	// RVA: 0x6D7F10 Offset: 0x6D7310 VA: 0x1806D7F10
	private void Set(JSONNode aVal)
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONLazyCreator__Set(I2_Loc_SimpleJSON_JSONLazyCreator_o *this, I2_Loc_SimpleJSON_JSONNode_o *aVal, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		I2_Loc_SimpleJSON_JSONNode_o *pIVar4;
		code *pcVar5;
		uint uVar6;

		pIVar4 = this->m_Node;
		if (this->m_Key == (System_String_o *)0x0) {
			if (pIVar4 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) goto LAB_1806d7f75;
			pIVar4->Add(aVal) /*virtual slot 12*/;
		}
		else {
			if (pIVar4 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
	LAB_1806d7f75:
				FUN_1802b5710();
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			pIVar4->Add(this->m_Key,aVal) /*virtual slot 4*/;
		}
		this->m_Node = (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
		if (_DAT_183459b48 != 0) {
			uVar6 = (uint)((ulonglong)&this->fields >> 0xc);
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

	// RVA: 0x6D8550 Offset: 0x6D7950 VA: 0x1806D8550 Slot: 5
	public override JSONNode get_Item(int aIndex)
	{
		// Ghidra: I2_Loc_SimpleJSON_JSONNode_o * I2_Loc_SimpleJSON_JSONLazyCreator__get_Item(I2_Loc_SimpleJSON_JSONLazyCreator_o *this, int32_t aIndex, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344339b == '\0') {
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo);
			DAT_18344339b = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo);
		Mathk__Log__ICF1633(msg);
		msg[1].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 1,this);
		msg[1].monitor = (void *)0x0;
		thunk_FUN_180331db0(&msg[1].monitor,0);
		return (I2_Loc_SimpleJSON_JSONNode_o *)msg;
	}

	// RVA: 0x6D8A50 Offset: 0x6D7E50 VA: 0x1806D8A50 Slot: 6
	public override void set_Item(int aIndex, JSONNode value)
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONLazyCreator__set_Item(I2_Loc_SimpleJSON_JSONLazyCreator_o *this, int32_t aIndex, I2_Loc_SimpleJSON_JSONNode_o *value, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		I2_Loc_SimpleJSON_JSONNode_o *pIVar4;
		code *pcVar5;
		I2_Loc_SimpleJSON_JSONArray_o *__this_00;
		uint uVar6;

		if (DAT_18344339c == '\0') {
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONArray_TypeInfo);
			DAT_18344339c = '\x01';
		}
		__this_00 = (I2_Loc_SimpleJSON_JSONArray_o *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONArray_TypeInfo);
		I2_Loc_SimpleJSON_JSONArray___ctor(__this_00);
		if (__this_00 != (I2_Loc_SimpleJSON_JSONArray_o *)0x0) {
			__this_00->Add(value) /*virtual slot 12*/;
			pIVar4 = this->m_Node;
			if (this->m_Key == (System_String_o *)0x0) {
				if (pIVar4 != (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
					pIVar4->Add(__this_00) /*virtual slot 12*/;
					goto thunk_FUN_180331db0;
				}
			}
			else if (pIVar4 != (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
				pIVar4->Add(this->m_Key,__this_00) /*virtual slot 4*/;
	thunk_FUN_180331db0:
				this->m_Node = (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
				if (_DAT_183459b48 != 0) {
					uVar6 = (uint)((ulonglong)&this->fields >> 0xc);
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
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x6D84D0 Offset: 0x6D78D0 VA: 0x1806D84D0 Slot: 7
	public override JSONNode get_Item(string aKey)
	{
		// Ghidra: I2_Loc_SimpleJSON_JSONNode_o * I2_Loc_SimpleJSON_JSONLazyCreator__get_Item(I2_Loc_SimpleJSON_JSONLazyCreator_o *this, System_String_o *aKey, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344339d == '\0') {
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo);
			DAT_18344339d = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo);
		Mathk__Log__ICF1633(msg);
		msg[1].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 1,this);
		msg[1].monitor = aKey;
		thunk_FUN_180331db0(&msg[1].monitor,aKey);
		return (I2_Loc_SimpleJSON_JSONNode_o *)msg;
	}

	// RVA: 0x6D8960 Offset: 0x6D7D60 VA: 0x1806D8960 Slot: 8
	public override void set_Item(string aKey, JSONNode value)
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONLazyCreator__set_Item(I2_Loc_SimpleJSON_JSONLazyCreator_o *this, System_String_o *aKey, I2_Loc_SimpleJSON_JSONNode_o *value, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		I2_Loc_SimpleJSON_JSONNode_o *pIVar4;
		code *pcVar5;
		I2_Loc_SimpleJSON_JSONClass_o *__this_00;
		uint uVar6;

		if (DAT_18344339e == '\0') {
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONClass_TypeInfo);
			DAT_18344339e = '\x01';
		}
		__this_00 = (I2_Loc_SimpleJSON_JSONClass_o *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONClass_TypeInfo);
		I2_Loc_SimpleJSON_JSONClass___ctor(__this_00);
		if (__this_00 != (I2_Loc_SimpleJSON_JSONClass_o *)0x0) {
			__this_00->Add(aKey,value) /*virtual slot 4*/;
			pIVar4 = this->m_Node;
			if (this->m_Key == (System_String_o *)0x0) {
				if (pIVar4 != (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
					pIVar4->Add(__this_00) /*virtual slot 12*/;
					goto thunk_FUN_180331db0;
				}
			}
			else if (pIVar4 != (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
				pIVar4->Add(this->m_Key,__this_00) /*virtual slot 4*/;
	thunk_FUN_180331db0:
				this->m_Node = (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
				if (_DAT_183459b48 != 0) {
					uVar6 = (uint)((ulonglong)&this->fields >> 0xc);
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
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x6D7E20 Offset: 0x6D7220 VA: 0x1806D7E20 Slot: 12
	public override void Add(JSONNode aItem)
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONLazyCreator__Add(I2_Loc_SimpleJSON_JSONLazyCreator_o *this, I2_Loc_SimpleJSON_JSONNode_o *aItem, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		I2_Loc_SimpleJSON_JSONNode_o *pIVar4;
		code *pcVar5;
		I2_Loc_SimpleJSON_JSONArray_o *__this_00;
		uint uVar6;

		if (DAT_18344339f == '\0') {
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONArray_TypeInfo);
			DAT_18344339f = '\x01';
		}
		__this_00 = (I2_Loc_SimpleJSON_JSONArray_o *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONArray_TypeInfo);
		I2_Loc_SimpleJSON_JSONArray___ctor(__this_00);
		if (__this_00 != (I2_Loc_SimpleJSON_JSONArray_o *)0x0) {
			__this_00->Add(aItem) /*virtual slot 12*/;
			pIVar4 = this->m_Node;
			if (this->m_Key == (System_String_o *)0x0) {
				if (pIVar4 != (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
					pIVar4->Add(__this_00) /*virtual slot 12*/;
					goto thunk_FUN_180331db0;
				}
			}
			else if (pIVar4 != (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
				pIVar4->Add(this->m_Key,__this_00) /*virtual slot 4*/;
	thunk_FUN_180331db0:
				this->m_Node = (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
				if (_DAT_183459b48 != 0) {
					uVar6 = (uint)((ulonglong)&this->fields >> 0xc);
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
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x6D7D30 Offset: 0x6D7130 VA: 0x1806D7D30 Slot: 4
	public override void Add(string aKey, JSONNode aItem)
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONLazyCreator__Add(I2_Loc_SimpleJSON_JSONLazyCreator_o *this, System_String_o *aKey, I2_Loc_SimpleJSON_JSONNode_o *aItem, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		I2_Loc_SimpleJSON_JSONNode_o *pIVar4;
		code *pcVar5;
		I2_Loc_SimpleJSON_JSONClass_o *__this_00;
		uint uVar6;

		if (DAT_1834433a0 == '\0') {
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONClass_TypeInfo);
			DAT_1834433a0 = '\x01';
		}
		__this_00 = (I2_Loc_SimpleJSON_JSONClass_o *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONClass_TypeInfo);
		I2_Loc_SimpleJSON_JSONClass___ctor(__this_00);
		if (__this_00 != (I2_Loc_SimpleJSON_JSONClass_o *)0x0) {
			__this_00->Add(aKey,aItem) /*virtual slot 4*/;
			pIVar4 = this->m_Node;
			if (this->m_Key == (System_String_o *)0x0) {
				if (pIVar4 != (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
					pIVar4->Add(__this_00) /*virtual slot 12*/;
					goto thunk_FUN_180331db0;
				}
			}
			else if (pIVar4 != (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
				pIVar4->Add(this->m_Key,__this_00) /*virtual slot 4*/;
	thunk_FUN_180331db0:
				this->m_Node = (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
				if (_DAT_183459b48 != 0) {
					uVar6 = (uint)((ulonglong)&this->fields >> 0xc);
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
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x6D7F00 Offset: 0x6D7300 VA: 0x1806D7F00
	public static bool op_Equality(JSONLazyCreator a, object b)
	{
		// Ghidra: bool I2_Loc_SimpleJSON_JSONLazyCreator__Equals__ICF2(I2_Loc_SimpleJSON_JSONLazyCreator_o *this, Il2CppObject *obj, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		if (obj != (Il2CppObject *)0x0) {
			return this == (I2_Loc_SimpleJSON_JSONLazyCreator_o *)obj;
		}
		return true;
	}

	// RVA: 0x6D85D0 Offset: 0x6D79D0 VA: 0x1806D85D0
	public static bool op_Inequality(JSONLazyCreator a, object b)
	{
		// Ghidra: bool I2_Loc_SimpleJSON_JSONLazyCreator__op_Inequality(I2_Loc_SimpleJSON_JSONLazyCreator_o *a, Il2CppObject *b, MethodInfo *method)
		if (b != (Il2CppObject *)0x0) {
			return a != (I2_Loc_SimpleJSON_JSONLazyCreator_o *)b;
		}
		return false;
	}

	// RVA: 0x6D7F00 Offset: 0x6D7300 VA: 0x1806D7F00 Slot: 0
	public override bool Equals(object obj)
	{
		// Ghidra: bool I2_Loc_SimpleJSON_JSONLazyCreator__Equals__ICF2(I2_Loc_SimpleJSON_JSONLazyCreator_o *this, Il2CppObject *obj, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		if (obj != (Il2CppObject *)0x0) {
			return this == (I2_Loc_SimpleJSON_JSONLazyCreator_o *)obj;
		}
		return true;
	}

	// RVA: 0x64D970 Offset: 0x64CD70 VA: 0x18064D970 Slot: 2
	public override int GetHashCode()
	{
		// Ghidra: int32_t System_Reflection_Module__GetHashCode__ICF21(System_Reflection_Module_o *this, MethodInfo *method)
		// 注意: 这段机器码被 21 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		int32_t iVar1;

		iVar1 = System_Object__GetHashCode__ICF2((Il2CppObject *)this);
		return iVar1;
	}

	// RVA: 0x6D7F80 Offset: 0x6D7380 VA: 0x1806D7F80 Slot: 3
	public override string ToString()
	{
		// Ghidra: System_String_o * I2_Loc_SimpleJSON_JSONLazyCreator__ToString(I2_Loc_SimpleJSON_JSONLazyCreator_o *this, MethodInfo *method)
		if (DAT_1834433a1 == '\0') {
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_1834433a1 = '\x01';
		}
		return "";
	}

	// RVA: 0x6D7FB0 Offset: 0x6D73B0 VA: 0x1806D7FB0 Slot: 17
	public override string ToString(string aPrefix)
	{
		// Ghidra: System_String_o * I2_Loc_SimpleJSON_JSONLazyCreator__ToString(I2_Loc_SimpleJSON_JSONLazyCreator_o *this, System_String_o *aPrefix, MethodInfo *method)
		if (DAT_1834433a2 == '\0') {
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_1834433a2 = '\x01';
		}
		return "";
	}

	// RVA: 0x6D8350 Offset: 0x6D7750 VA: 0x1806D8350 Slot: 18
	public override int get_AsInt()
	{
		// Ghidra: int32_t I2_Loc_SimpleJSON_JSONLazyCreator__get_AsInt(I2_Loc_SimpleJSON_JSONLazyCreator_o *this, MethodInfo *method)
		I2_Loc_SimpleJSON_JSONNode_o *pIVar1;
		code *pcVar2;
		int32_t iVar3;
		Il2CppObject *msg;

		if (DAT_1834433a3 == '\0') {
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONData_TypeInfo);
			DAT_1834433a3 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONData_TypeInfo);
		Mathk__Log__ICF1633(msg);
		(*msg->klass->vtable[0x13].methodPtr)(msg,0,msg->klass->vtable[0x13].method);
		pIVar1 = this->m_Node;
		if (this->m_Key == (System_String_o *)0x0) {
			if (pIVar1 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) goto LAB_1806d8412;
			pIVar1->Add(msg) /*virtual slot 12*/;
		}
		else {
			if (pIVar1 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
	LAB_1806d8412:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				iVar3 = (*pcVar2)();
				return iVar3;
			}
			pIVar1->Add(this->m_Key,msg) /*virtual slot 4*/;
		}
		this->m_Node = (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
		thunk_FUN_180331db0(&this->fields,0);
		return 0;
	}

	// RVA: 0x6D8880 Offset: 0x6D7C80 VA: 0x1806D8880 Slot: 19
	public override void set_AsInt(int value)
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONLazyCreator__set_AsInt(I2_Loc_SimpleJSON_JSONLazyCreator_o *this, int32_t value, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		I2_Loc_SimpleJSON_JSONNode_o *pIVar4;
		code *pcVar5;
		Il2CppObject *msg;
		uint uVar6;

		if (DAT_1834433a4 == '\0') {
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONData_TypeInfo);
			DAT_1834433a4 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONData_TypeInfo);
		Mathk__Log__ICF1633(msg);
		(*msg->klass->vtable[0x13].methodPtr)(msg,(ulonglong)(uint)value,msg->klass->vtable[0x13].method);
		pIVar4 = this->m_Node;
		if (this->m_Key == (System_String_o *)0x0) {
			if (pIVar4 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) goto LAB_1806d894b;
			pIVar4->Add(msg) /*virtual slot 12*/;
		}
		else {
			if (pIVar4 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
	LAB_1806d894b:
				FUN_1802b5710();
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			pIVar4->Add(this->m_Key,msg) /*virtual slot 4*/;
		}
		this->m_Node = (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
		if (_DAT_183459b48 != 0) {
			uVar6 = (uint)((ulonglong)&this->fields >> 0xc);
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

	// RVA: 0x6D8280 Offset: 0x6D7680 VA: 0x1806D8280 Slot: 20
	public override float get_AsFloat()
	{
		// Ghidra: float I2_Loc_SimpleJSON_JSONLazyCreator__get_AsFloat(I2_Loc_SimpleJSON_JSONLazyCreator_o *this, MethodInfo *method)
		I2_Loc_SimpleJSON_JSONNode_o *pIVar1;
		code *pcVar2;
		Il2CppObject *msg;
		float fVar3;

		if (DAT_1834433a5 == '\0') {
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONData_TypeInfo);
			DAT_1834433a5 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONData_TypeInfo);
		Mathk__Log__ICF1633(msg);
		(*msg->klass->vtable[0x15].methodPtr)(msg,0,msg->klass->vtable[0x15].method);
		pIVar1 = this->m_Node;
		if (this->m_Key == (System_String_o *)0x0) {
			if (pIVar1 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) goto LAB_1806d8343;
			pIVar1->Add(msg) /*virtual slot 12*/;
		}
		else {
			if (pIVar1 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
	LAB_1806d8343:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				fVar3 = (float)(*pcVar2)();
				return fVar3;
			}
			pIVar1->Add(this->m_Key,msg) /*virtual slot 4*/;
		}
		this->m_Node = (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
		thunk_FUN_180331db0(&this->fields,0);
		return 0.0;
	}

	// RVA: 0x6D87A0 Offset: 0x6D7BA0 VA: 0x1806D87A0 Slot: 21
	public override void set_AsFloat(float value)
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONLazyCreator__set_AsFloat(I2_Loc_SimpleJSON_JSONLazyCreator_o *this, float value, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		I2_Loc_SimpleJSON_JSONNode_o *pIVar4;
		code *pcVar5;
		Il2CppObject *msg;
		uint uVar6;

		if (DAT_1834433a6 == '\0') {
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONData_TypeInfo);
			DAT_1834433a6 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONData_TypeInfo);
		Mathk__Log__ICF1633(msg);
		(*msg->klass->vtable[0x15].methodPtr)(msg,value,msg->klass->vtable[0x15].method);
		pIVar4 = this->m_Node;
		if (this->m_Key == (System_String_o *)0x0) {
			if (pIVar4 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) goto LAB_1806d886c;
			pIVar4->Add(msg) /*virtual slot 12*/;
		}
		else {
			if (pIVar4 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
	LAB_1806d886c:
				FUN_1802b5710();
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			pIVar4->Add(this->m_Key,msg) /*virtual slot 4*/;
		}
		this->m_Node = (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
		if (_DAT_183459b48 != 0) {
			uVar6 = (uint)((ulonglong)&this->fields >> 0xc);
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

	// RVA: 0x6D81B0 Offset: 0x6D75B0 VA: 0x1806D81B0 Slot: 22
	public override double get_AsDouble()
	{
		// Ghidra: double I2_Loc_SimpleJSON_JSONLazyCreator__get_AsDouble(I2_Loc_SimpleJSON_JSONLazyCreator_o *this, MethodInfo *method)
		I2_Loc_SimpleJSON_JSONNode_o *pIVar1;
		code *pcVar2;
		double dVar3;
		Il2CppObject *msg;

		if (DAT_1834433a7 == '\0') {
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONData_TypeInfo);
			DAT_1834433a7 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONData_TypeInfo);
		Mathk__Log__ICF1633(msg);
		(*msg->klass->vtable[0x17].methodPtr)(msg,0,msg->klass->vtable[0x17].method);
		pIVar1 = this->m_Node;
		if (this->m_Key == (System_String_o *)0x0) {
			if (pIVar1 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) goto LAB_1806d8273;
			pIVar1->Add(msg) /*virtual slot 12*/;
		}
		else {
			if (pIVar1 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
	LAB_1806d8273:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				dVar3 = (double)(*pcVar2)();
				return dVar3;
			}
			pIVar1->Add(this->m_Key,msg) /*virtual slot 4*/;
		}
		this->m_Node = (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
		thunk_FUN_180331db0(&this->fields,0);
		return 0.0;
	}

	// RVA: 0x6D86C0 Offset: 0x6D7AC0 VA: 0x1806D86C0 Slot: 23
	public override void set_AsDouble(double value)
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONLazyCreator__set_AsDouble(I2_Loc_SimpleJSON_JSONLazyCreator_o *this, double value, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		I2_Loc_SimpleJSON_JSONNode_o *pIVar4;
		code *pcVar5;
		Il2CppObject *msg;
		uint uVar6;

		if (DAT_1834433a8 == '\0') {
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONData_TypeInfo);
			DAT_1834433a8 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONData_TypeInfo);
		Mathk__Log__ICF1633(msg);
		(*msg->klass->vtable[0x17].methodPtr)(msg,SUB84(value,0),msg->klass->vtable[0x17].method);
		pIVar4 = this->m_Node;
		if (this->m_Key == (System_String_o *)0x0) {
			if (pIVar4 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) goto LAB_1806d878c;
			pIVar4->Add(msg) /*virtual slot 12*/;
		}
		else {
			if (pIVar4 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
	LAB_1806d878c:
				FUN_1802b5710();
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			pIVar4->Add(this->m_Key,msg) /*virtual slot 4*/;
		}
		this->m_Node = (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
		if (_DAT_183459b48 != 0) {
			uVar6 = (uint)((ulonglong)&this->fields >> 0xc);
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

	// RVA: 0x6D80E0 Offset: 0x6D74E0 VA: 0x1806D80E0 Slot: 24
	public override bool get_AsBool()
	{
		// Ghidra: bool I2_Loc_SimpleJSON_JSONLazyCreator__get_AsBool(I2_Loc_SimpleJSON_JSONLazyCreator_o *this, MethodInfo *method)
		I2_Loc_SimpleJSON_JSONNode_o *pIVar1;
		code *pcVar2;
		undefined uVar3;
		Il2CppObject *msg;

		if (DAT_1834433a9 == '\0') {
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONData_TypeInfo);
			DAT_1834433a9 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONData_TypeInfo);
		Mathk__Log__ICF1633(msg);
		(*msg->klass->vtable[0x19].methodPtr)(msg,0,msg->klass->vtable[0x19].method);
		pIVar1 = this->m_Node;
		if (this->m_Key == (System_String_o *)0x0) {
			if (pIVar1 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) goto LAB_1806d81a2;
			pIVar1->Add(msg) /*virtual slot 12*/;
		}
		else {
			if (pIVar1 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
	LAB_1806d81a2:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				uVar3 = (*pcVar2)();
				return (bool)uVar3;
			}
			pIVar1->Add(this->m_Key,msg) /*virtual slot 4*/;
		}
		this->m_Node = (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
		thunk_FUN_180331db0(&this->fields,0);
		return false;
	}

	// RVA: 0x6D85E0 Offset: 0x6D79E0 VA: 0x1806D85E0 Slot: 25
	public override void set_AsBool(bool value)
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONLazyCreator__set_AsBool(I2_Loc_SimpleJSON_JSONLazyCreator_o *this, bool value, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		I2_Loc_SimpleJSON_JSONNode_o *pIVar4;
		code *pcVar5;
		Il2CppObject *msg;
		uint uVar6;

		if (DAT_1834433aa == '\0') {
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONData_TypeInfo);
			DAT_1834433aa = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONData_TypeInfo);
		Mathk__Log__ICF1633(msg);
		(*msg->klass->vtable[0x19].methodPtr)(msg,(ulonglong)value,msg->klass->vtable[0x19].method);
		pIVar4 = this->m_Node;
		if (this->m_Key == (System_String_o *)0x0) {
			if (pIVar4 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) goto LAB_1806d86ae;
			pIVar4->Add(msg) /*virtual slot 12*/;
		}
		else {
			if (pIVar4 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
	LAB_1806d86ae:
				FUN_1802b5710();
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			pIVar4->Add(this->m_Key,msg) /*virtual slot 4*/;
		}
		this->m_Node = (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
		if (_DAT_183459b48 != 0) {
			uVar6 = (uint)((ulonglong)&this->fields >> 0xc);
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

	// RVA: 0x6D8030 Offset: 0x6D7430 VA: 0x1806D8030 Slot: 26
	public override JSONArray get_AsArray()
	{
		// Ghidra: I2_Loc_SimpleJSON_JSONArray_o * I2_Loc_SimpleJSON_JSONLazyCreator__get_AsArray(I2_Loc_SimpleJSON_JSONLazyCreator_o *this, MethodInfo *method)
		I2_Loc_SimpleJSON_JSONNode_o *pIVar1;
		code *pcVar2;
		I2_Loc_SimpleJSON_JSONArray_o *pIVar3;

		if (DAT_1834433ab == '\0') {
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONArray_TypeInfo);
			DAT_1834433ab = '\x01';
		}
		pIVar3 = (I2_Loc_SimpleJSON_JSONArray_o *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONArray_TypeInfo);
		I2_Loc_SimpleJSON_JSONArray___ctor(pIVar3);
		pIVar1 = this->m_Node;
		if (this->m_Key == (System_String_o *)0x0) {
			if (pIVar1 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) goto LAB_1806d80da;
			pIVar1->Add(pIVar3) /*virtual slot 12*/;
		}
		else {
			if (pIVar1 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
	LAB_1806d80da:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				pIVar3 = (I2_Loc_SimpleJSON_JSONArray_o *)(*pcVar2)();
				return pIVar3;
			}
			pIVar1->Add(this->m_Key,pIVar3) /*virtual slot 4*/;
		}
		this->m_Node = (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
		thunk_FUN_180331db0(&this->fields,0);
		return pIVar3;
	}

	// RVA: 0x6D8420 Offset: 0x6D7820 VA: 0x1806D8420 Slot: 27
	public override JSONClass get_AsObject()
	{
		// Ghidra: I2_Loc_SimpleJSON_JSONClass_o * I2_Loc_SimpleJSON_JSONLazyCreator__get_AsObject(I2_Loc_SimpleJSON_JSONLazyCreator_o *this, MethodInfo *method)
		I2_Loc_SimpleJSON_JSONNode_o *pIVar1;
		code *pcVar2;
		I2_Loc_SimpleJSON_JSONClass_o *pIVar3;

		if (DAT_1834433ac == '\0') {
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONClass_TypeInfo);
			DAT_1834433ac = '\x01';
		}
		pIVar3 = (I2_Loc_SimpleJSON_JSONClass_o *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONClass_TypeInfo);
		I2_Loc_SimpleJSON_JSONClass___ctor(pIVar3);
		pIVar1 = this->m_Node;
		if (this->m_Key == (System_String_o *)0x0) {
			if (pIVar1 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) goto LAB_1806d84ca;
			pIVar1->Add(pIVar3) /*virtual slot 12*/;
		}
		else {
			if (pIVar1 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
	LAB_1806d84ca:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				pIVar3 = (I2_Loc_SimpleJSON_JSONClass_o *)(*pcVar2)();
				return pIVar3;
			}
			pIVar1->Add(this->m_Key,pIVar3) /*virtual slot 4*/;
		}
		this->m_Node = (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
		thunk_FUN_180331db0(&this->fields,0);
		return pIVar3;
	}
}
