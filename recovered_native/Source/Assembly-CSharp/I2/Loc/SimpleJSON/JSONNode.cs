// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.SimpleJSON.JSONNode（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc.SimpleJSON
[DefaultMember("Item")]
public class JSONNode // TypeDefIndex: 1805
{
	// Properties
	public virtual JSONNode Item { get; set; }
	public virtual JSONNode Item { get; set; }
	public virtual string Value { get; set; }
	public virtual int Count { get; }
	public virtual IEnumerable<JSONNode> Childs { get; }
	public IEnumerable<JSONNode> DeepChilds { get; }
	public virtual int AsInt { get; set; }
	public virtual float AsFloat { get; set; }
	public virtual double AsDouble { get; set; }
	public virtual bool AsBool { get; set; }
	public virtual JSONArray AsArray { get; }
	public virtual JSONClass AsObject { get; }

	// Methods

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 4
	public virtual void Add(string aKey, JSONNode aItem)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x3882F0 Offset: 0x3876F0 VA: 0x1803882F0 Slot: 5
	public virtual JSONNode get_Item(int aIndex)
	{
		// Ghidra: int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 396 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 6
	public virtual void set_Item(int aIndex, JSONNode value)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x3882F0 Offset: 0x3876F0 VA: 0x1803882F0 Slot: 7
	public virtual JSONNode get_Item(string aKey)
	{
		// Ghidra: int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 396 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 8
	public virtual void set_Item(string aKey, JSONNode value)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x6DA430 Offset: 0x6D9830 VA: 0x1806DA430 Slot: 9
	public virtual string get_Value()
	{
		// Ghidra: System_String_o * I2_Loc_SimpleJSON_JSONNode__get_Value(I2_Loc_SimpleJSON_JSONNode_o *this, MethodInfo *method)
		if (DAT_183443357 == '\0') {
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_183443357 = '\x01';
		}
		return "";
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 10
	public virtual void set_Value(string value)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x3882F0 Offset: 0x3876F0 VA: 0x1803882F0 Slot: 11
	public virtual int get_Count()
	{
		// Ghidra: int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 396 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0;
	}

	// RVA: 0x6D8B30 Offset: 0x6D7F30 VA: 0x1806D8B30 Slot: 12
	public virtual void Add(JSONNode aItem)
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONNode__Add(I2_Loc_SimpleJSON_JSONNode_o *this, I2_Loc_SimpleJSON_JSONNode_o *aItem, MethodInfo *method)
		if (DAT_183443358 == '\0') {
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_183443358 = '\x01';
		}
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->Add("",aItem) /*virtual slot 4*/;
		return;
	}

	// RVA: 0x3882F0 Offset: 0x3876F0 VA: 0x1803882F0 Slot: 13
	public virtual JSONNode Remove(string aKey)
	{
		// Ghidra: int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 396 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0;
	}

	// RVA: 0x3882F0 Offset: 0x3876F0 VA: 0x1803882F0 Slot: 14
	public virtual JSONNode Remove(int aIndex)
	{
		// Ghidra: int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 396 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0;
	}

	// RVA: 0x6D9C80 Offset: 0x6D9080 VA: 0x1806D9C80 Slot: 15
	public virtual JSONNode Remove(JSONNode aNode)
	{
		// Ghidra: System_String_o * System_Exception__StripFileInfo__ICF26(System_Exception_o *this, System_String_o *stackTrace, bool isRemoteStackTrace, MethodInfo *method)
		// 注意: 这段机器码被 26 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return stackTrace;
	}

	[IteratorStateMachine(typeof(JSONNode.<get_Childs>d__17))]
	// RVA: 0x6DA350 Offset: 0x6D9750 VA: 0x1806DA350 Slot: 16
	public virtual IEnumerable<JSONNode> get_Childs()
	{
		// Ghidra: System_Collections_Generic_IEnumerable_JSONNode__o * I2_Loc_SimpleJSON_JSONNode__get_Childs(I2_Loc_SimpleJSON_JSONNode_o *this, MethodInfo *method)
		int32_t iVar1;
		Il2CppObject *msg;

		if (DAT_183443359 == '\0') {
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONNode_<get_Childs>d__17_TypeInfo);
			DAT_183443359 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONNode_<get_Childs>d__17_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0xfffffffe;
		iVar1 = System_Environment__get_CurrentManagedThreadId();
		*(int32_t *)&msg[2].klass = iVar1;
		return (System_Collections_Generic_IEnumerable_JSONNode__o *)msg;
	}

	[IteratorStateMachine(typeof(JSONNode.<get_DeepChilds>d__19))]
	// RVA: 0x6DA3B0 Offset: 0x6D97B0 VA: 0x1806DA3B0
	public IEnumerable<JSONNode> get_DeepChilds()
	{
		// Ghidra: System_Collections_Generic_IEnumerable_JSONNode__o * I2_Loc_SimpleJSON_JSONNode__get_DeepChilds(I2_Loc_SimpleJSON_JSONNode_o *this, MethodInfo *method)
		int32_t iVar1;
		Il2CppObject *msg;

		if (DAT_18344335a == '\0') {
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONNode_<get_DeepChilds>d__19_TypeInfo);
			DAT_18344335a = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONNode_<get_DeepChilds>d__19_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0xfffffffe;
		iVar1 = System_Environment__get_CurrentManagedThreadId();
		*(int32_t *)&msg[2].klass = iVar1;
		msg[2].monitor = this;
		thunk_FUN_180331db0(&msg[2].monitor,this);
		return (System_Collections_Generic_IEnumerable_JSONNode__o *)msg;
	}

	// RVA: 0x6DA0C0 Offset: 0x6D94C0 VA: 0x1806DA0C0 Slot: 3
	public override string ToString()
	{
		// Ghidra: System_String_o * I2_Loc_SimpleJSON_JSONNode__ToString(I2_Loc_SimpleJSON_JSONNode_o *this, MethodInfo *method)
		if (DAT_18344335b == '\0') {
			FUN_1802b54c0(&StringLiteral_11458/*"JSONNode"*/);
			DAT_18344335b = '\x01';
		}
		return "JSONNode";
	}

	// RVA: 0x6DA090 Offset: 0x6D9490 VA: 0x1806DA090 Slot: 17
	public virtual string ToString(string aPrefix)
	{
		// Ghidra: System_String_o * I2_Loc_SimpleJSON_JSONNode__ToString(I2_Loc_SimpleJSON_JSONNode_o *this, System_String_o *aPrefix, MethodInfo *method)
		if (DAT_18344335c == '\0') {
			FUN_1802b54c0(&StringLiteral_11458/*"JSONNode"*/);
			DAT_18344335c = '\x01';
		}
		return "JSONNode";
	}

	// RVA: 0x6DA2A0 Offset: 0x6D96A0 VA: 0x1806DA2A0 Slot: 18
	public virtual int get_AsInt()
	{
		// Ghidra: int32_t I2_Loc_SimpleJSON_JSONNode__get_AsInt(I2_Loc_SimpleJSON_JSONNode_o *this, MethodInfo *method)
		bool bVar1;
		System_String_o *s;
		int32_t aiStackX_8 [8];

		aiStackX_8[0] = 0;
		s = (System_String_o *)this->get_Value() /*virtual slot 9*/;
		bVar1 = System_Int32__TryParse(s,aiStackX_8);
		if (!bVar1) {
			aiStackX_8[0] = 0;
		}
		return aiStackX_8[0];
	}

	// RVA: 0x6DA740 Offset: 0x6D9B40 VA: 0x1806DA740 Slot: 19
	public virtual void set_AsInt(int value)
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONNode__set_AsInt(I2_Loc_SimpleJSON_JSONNode_o *this, int32_t value, MethodInfo *method)
		System_String_o *pSVar1;
		int32_t aiStackX_10 [6];

		aiStackX_10[0] = value;
		pSVar1 = System_Int32__ToString((int32_t)aiStackX_10);
		this->set_Value(pSVar1) /*virtual slot 10*/;
		return;
	}

	// RVA: 0x6DA250 Offset: 0x6D9650 VA: 0x1806DA250 Slot: 20
	public virtual float get_AsFloat()
	{
		// Ghidra: float I2_Loc_SimpleJSON_JSONNode__get_AsFloat(I2_Loc_SimpleJSON_JSONNode_o *this, MethodInfo *method)
		bool bVar1;
		System_String_o *s;
		float afStackX_8 [8];

		afStackX_8[0] = 0.0;
		s = (System_String_o *)this->get_Value() /*virtual slot 9*/;
		bVar1 = System_Single__TryParse(s,afStackX_8);
		if (!bVar1) {
			return 0.0;
		}
		return afStackX_8[0];
	}

	// RVA: 0x6DA700 Offset: 0x6D9B00 VA: 0x1806DA700 Slot: 21
	public virtual void set_AsFloat(float value)
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONNode__set_AsFloat(I2_Loc_SimpleJSON_JSONNode_o *this, float value, MethodInfo *method)
		System_String_o *pSVar1;
		float in_XMM0_Da;

		pSVar1 = System_Single__ToString(in_XMM0_Da);
		this->set_Value(pSVar1) /*virtual slot 10*/;
		return;
	}

	// RVA: 0x6DA1F0 Offset: 0x6D95F0 VA: 0x1806DA1F0 Slot: 22
	public virtual double get_AsDouble()
	{
		// Ghidra: double I2_Loc_SimpleJSON_JSONNode__get_AsDouble(I2_Loc_SimpleJSON_JSONNode_o *this, MethodInfo *method)
		bool bVar1;
		System_String_o *s;
		double adStackX_8 [4];

		adStackX_8[0] = 0.0;
		s = (System_String_o *)this->get_Value() /*virtual slot 9*/;
		bVar1 = System_Double__TryParse(s,adStackX_8);
		if (!bVar1) {
			return 0.0;
		}
		return adStackX_8[0];
	}

	// RVA: 0x6DA6C0 Offset: 0x6D9AC0 VA: 0x1806DA6C0 Slot: 23
	public virtual void set_AsDouble(double value)
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONNode__set_AsDouble(I2_Loc_SimpleJSON_JSONNode_o *this, double value, MethodInfo *method)
		System_String_o *pSVar1;
		double in_XMM0_Qa;

		pSVar1 = System_Double__ToString(in_XMM0_Qa);
		this->set_Value(pSVar1) /*virtual slot 10*/;
		return;
	}

	// RVA: 0x6DA160 Offset: 0x6D9560 VA: 0x1806DA160 Slot: 24
	public virtual bool get_AsBool()
	{
		// Ghidra: bool I2_Loc_SimpleJSON_JSONNode__get_AsBool(I2_Loc_SimpleJSON_JSONNode_o *this, MethodInfo *method)
		bool bVar1;
		System_String_o *pSVar2;
		bool abStackX_8 [8];

		abStackX_8[0] = false;
		pSVar2 = (System_String_o *)this->get_Value() /*virtual slot 9*/;
		if (*(int *)(_DAT_1834580a8 + 0xe4) == 0) {
			il2cpp_runtime_class_init();
		}
		bVar1 = System_Boolean__TryParse(pSVar2,abStackX_8);
		if (!bVar1) {
			pSVar2 = (System_String_o *)(*(this->klass->vtable)._9_get_Value.methodPtr)(this);
			bVar1 = System_String__IsNullOrEmpty(pSVar2);
			return !bVar1;
		}
		return abStackX_8[0];
	}

	// RVA: 0x6DA640 Offset: 0x6D9A40 VA: 0x1806DA640 Slot: 25
	public virtual void set_AsBool(bool value)
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONNode__set_AsBool(I2_Loc_SimpleJSON_JSONNode_o *this, bool value, MethodInfo *method)
		code *pcVar1;
		System_String_o *pSVar2;

		if (DAT_18344335d == '\0') {
			FUN_1802b54c0(&StringLiteral_11228/*"false"*/);
			FUN_1802b54c0(&StringLiteral_12049/*"true"*/);
			DAT_18344335d = '\x01';
		}
		pSVar2 = "false";
		if (value) {
			pSVar2 = "true";
		}
		if (this != (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			this->set_Value(pSVar2) /*virtual slot 10*/;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6DA0F0 Offset: 0x6D94F0 VA: 0x1806DA0F0 Slot: 26
	public virtual JSONArray get_AsArray()
	{
		// Ghidra: I2_Loc_SimpleJSON_JSONArray_o * I2_Loc_SimpleJSON_JSONNode__get_AsArray(I2_Loc_SimpleJSON_JSONNode_o *this, MethodInfo *method)
		byte bVar1;
		bool bVar2;
		I2_Loc_SimpleJSON_JSONArray_o *pIVar3;

		if (DAT_18344335e == '\0') {
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONArray_TypeInfo);
			DAT_18344335e = '\x01';
		}
		pIVar3 = (I2_Loc_SimpleJSON_JSONArray_o *)0x0;
		if (this != (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
			bVar1 = (I2_Loc_SimpleJSON_JSONArray_TypeInfo->_2).naturalAligment;
			if (((this->klass->_2).naturalAligment < bVar1) || (bVar2 = true,(this->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)I2_Loc_SimpleJSON_JSONArray_TypeInfo)) {
				bVar2 = false;
			}
			if (bVar2) {
				pIVar3 = (I2_Loc_SimpleJSON_JSONArray_o *)this;
			}
		}
		return pIVar3;
	}

	// RVA: 0x6DA2E0 Offset: 0x6D96E0 VA: 0x1806DA2E0 Slot: 27
	public virtual JSONClass get_AsObject()
	{
		// Ghidra: I2_Loc_SimpleJSON_JSONClass_o * I2_Loc_SimpleJSON_JSONNode__get_AsObject(I2_Loc_SimpleJSON_JSONNode_o *this, MethodInfo *method)
		byte bVar1;
		bool bVar2;
		I2_Loc_SimpleJSON_JSONClass_o *pIVar3;

		if (DAT_18344335f == '\0') {
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONClass_TypeInfo);
			DAT_18344335f = '\x01';
		}
		pIVar3 = (I2_Loc_SimpleJSON_JSONClass_o *)0x0;
		if (this != (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
			bVar1 = (I2_Loc_SimpleJSON_JSONClass_TypeInfo->_2).naturalAligment;
			if (((this->klass->_2).naturalAligment < bVar1) || (bVar2 = true,(this->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)I2_Loc_SimpleJSON_JSONClass_TypeInfo)) {
				bVar2 = false;
			}
			if (bVar2) {
				pIVar3 = (I2_Loc_SimpleJSON_JSONClass_o *)this;
			}
		}
		return pIVar3;
	}

	// RVA: 0x6DA560 Offset: 0x6D9960 VA: 0x1806DA560
	public static JSONNode op_Implicit(string s)
	{
		// Ghidra: I2_Loc_SimpleJSON_JSONNode_o * I2_Loc_SimpleJSON_JSONNode__op_Implicit(System_String_o *s, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183443360 == '\0') {
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONData_TypeInfo);
			DAT_183443360 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONData_TypeInfo);
		Mathk__Log__ICF1633(msg);
		msg[1].klass = (Il2CppClass *)s;
		thunk_FUN_180331db0(msg + 1,s);
		return (I2_Loc_SimpleJSON_JSONNode_o *)msg;
	}

	// RVA: 0x6DA4E0 Offset: 0x6D98E0 VA: 0x1806DA4E0
	public static string op_Implicit(JSONNode d)
	{
		// Ghidra: System_String_o * I2_Loc_SimpleJSON_JSONNode__op_Implicit(I2_Loc_SimpleJSON_JSONNode_o *d, MethodInfo *method)
		byte bVar1;
		I2_Loc_SimpleJSON_JSONNode_c *pIVar2;
		System_String_o *pSVar3;

		if (DAT_183443361 == '\0') {
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo);
			DAT_183443361 = '\x01';
		}
		if (d != (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
			pIVar2 = d->klass;
			bVar1 = (I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo->_2).naturalAligment;
			if (((pIVar2->_2).naturalAligment < bVar1) || ((pIVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo)) {
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				pSVar3 = (System_String_o *)(*(pIVar2->vtable)._9_get_Value.methodPtr)(d,(pIVar2->vtable)._9_get_Value.method);
				return pSVar3;
			}
		}
		return (System_String_o *)0x0;
	}

	// RVA: 0x6DA460 Offset: 0x6D9860 VA: 0x1806DA460
	public static bool op_Equality(JSONNode a, object b)
	{
		// Ghidra: bool I2_Loc_SimpleJSON_JSONNode__op_Equality(I2_Loc_SimpleJSON_JSONNode_o *a, Il2CppObject *b, MethodInfo *method)
		byte bVar1;

		if (DAT_183443361 == '\0') {
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo);
			DAT_183443361 = '\x01';
		}
		if ((b == (Il2CppObject *)0x0) && (a != (I2_Loc_SimpleJSON_JSONNode_o *)0x0)) {
			bVar1 = (I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo->_2).naturalAligment;
			if ((bVar1 <= (a->klass->_2).naturalAligment) && ((a->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] == (Il2CppClass *)I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo)) {
				return true;
			}
		}
		return (Il2CppObject *)a == b;
	}

	// RVA: 0x6DA5C0 Offset: 0x6D99C0 VA: 0x1806DA5C0
	public static bool op_Inequality(JSONNode a, object b)
	{
		// Ghidra: bool I2_Loc_SimpleJSON_JSONNode__op_Inequality(I2_Loc_SimpleJSON_JSONNode_o *a, Il2CppObject *b, MethodInfo *method)
		byte bVar1;

		if (DAT_183443361 == '\0') {
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo);
			DAT_183443361 = '\x01';
		}
		if ((b == (Il2CppObject *)0x0) && (a != (I2_Loc_SimpleJSON_JSONNode_o *)0x0)) {
			bVar1 = (I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo->_2).naturalAligment;
			if ((bVar1 <= (a->klass->_2).naturalAligment) && ((a->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] == (Il2CppClass *)I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo)) {
				return false;
			}
		}
		return (Il2CppObject *)a != b;
	}

	// RVA: 0x6D8F40 Offset: 0x6D8340 VA: 0x1806D8F40 Slot: 0
	public override bool Equals(object obj)
	{
		// Ghidra: bool System_Object__Equals__ICF25(Il2CppObject *this, Il2CppObject *obj, MethodInfo *method)
		// 注意: 这段机器码被 27 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this == obj;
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

	// RVA: 0x6D8F50 Offset: 0x6D8350 VA: 0x1806D8F50
	internal static string Escape(string aText)
	{
		// Ghidra: System_String_o * I2_Loc_SimpleJSON_JSONNode__Escape(System_String_o *aText, MethodInfo *method)
		code *pcVar1;
		System_String_o *str1;
		System_String_o *pSVar2;
		int index;
		uint16_t auStackX_8 [4];

		if (DAT_183443362 == '\0') {
			FUN_1802b54c0(&StringLiteral_12681/*"\\b"*/);
			FUN_1802b54c0(&StringLiteral_12702/*"\\n"*/);
			FUN_1802b54c0(&StringLiteral_12765/*"\\t"*/);
			FUN_1802b54c0(&StringLiteral_12541/*"\\\""*/);
			FUN_1802b54c0(&StringLiteral_12695/*"\\f"*/);
			FUN_1802b54c0(&StringLiteral_12737/*"\\r"*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			FUN_1802b54c0(&StringLiteral_12653/*"\\\\"*/);
			DAT_183443362 = '\x01';
		}
		index = 0;
		auStackX_8[0] = 0;
		pSVar2 = "";
		if (aText == (System_String_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			pSVar2 = (System_String_o *)(*pcVar1)();
			return pSVar2;
		}
		do {
			if (aText->_stringLength <= index) {
				return pSVar2;
			}
			auStackX_8[0] = System_String__get_Chars(aText,index);
			switch(auStackX_8[0]) {
			case 8:
				str1 = "\\b";
				break;
			case 9:
				str1 = "\\t";
				break;
			case 10:
				str1 = "\\n";
				break;
			case 0xb:
	code_r0x0001806d9070:
				if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
					il2cpp_runtime_class_init();
				}
				str1 = System_Char__ToString((uint16_t)auStackX_8);
				break;
			case 0xc:
				str1 = "\\f";
				break;
			case 0xd:
				str1 = "\\r";
				break;
			default:
				str1 = "\\\"";
				if ((auStackX_8[0] != 0x22) && (str1 = "\\\\", auStackX_8[0] != 0x5c)) goto code_r0x0001806d9070;
			}
			pSVar2 = System_String__Concat(pSVar2,str1);
			index = index + 1;
		} while( true );
	}

	// RVA: 0x6D9430 Offset: 0x6D8830 VA: 0x1806D9430
	public static JSONNode Parse(string aJSON)
	{
		// Ghidra: I2_Loc_SimpleJSON_JSONNode_o * I2_Loc_SimpleJSON_JSONNode__Parse(System_String_o *aJSON, MethodInfo *method)
		byte bVar1;
		code *pcVar2;
		bool bVar3;
		bool bVar4;
		uint16_t uVar5;
		int32_t iVar6;
		System_Collections_Generic_Stack_T__o *this;
		I2_Loc_SimpleJSON_JSONClass_o *__this_00;
		System_String_o *pSVar7;
		Il2CppObject *pIVar8;
		Il2CppObject *pIVar9;
		I2_Loc_SimpleJSON_JSONArray_o *__this_01;
		System_String_o *a;
		I2_Loc_SimpleJSON_JSONNode_o *pIVar10;
		undefined8 uVar11;
		System_Exception_o *pSVar12;
		int index;
		int iVar13;
		System_String_o *a_00;
		bool bVar14;
		uint16_t auStackX_8 [4];
		uint16_t auStackX_18 [4];

		if (DAT_183443363 == '\0') {
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONArray_TypeInfo);
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONClass_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Stack<JSONNode>_Peek__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Stack<JSONNode>_Pop__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Stack<JSONNode>_Push__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Stack<JSONNode>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Stack<JSONNode>_get_Count__);
			FUN_1802b54c0(&System_Collections_Generic_Stack<JSONNode>_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2995/*"\n"*/);
			FUN_1802b54c0(&StringLiteral_2946/*"\u0008"*/);
			FUN_1802b54c0(&StringLiteral_2953/*"\t"*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			FUN_1802b54c0(&StringLiteral_3315/*"\r"*/);
			FUN_1802b54c0(&StringLiteral_3308/*"\u000c"*/);
			DAT_183443363 = '\x01';
		}
		pIVar8 = (Il2CppObject *)0x0;
		auStackX_8[0] = 0;
		auStackX_18[0] = 0;
		this = (System_Collections_Generic_Stack_T__o *)thunk_FUN_1802f0450(System_Collections_Generic_Stack<JSONNode>_TypeInfo);
		System_Collections_Generic_Stack<object>___ctor(this,(MethodInfo_C03FC0 *)Method_System_Collections_Generic_Stack<JSONNode>__ctor__);
		bVar14 = false;
		pSVar7 = "";
		a_00 = "";
		pIVar9 = pIVar8;
		bVar3 = false;
		if (aJSON == (System_String_o *)0x0) {
	LAB_1806d9be0:
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			pIVar10 = (I2_Loc_SimpleJSON_JSONNode_o *)(*pcVar2)();
			return pIVar10;
		}
	LAB_1806d9550:
		a = pSVar7;
		index = (int)pIVar8;
		if (aJSON->_stringLength <= index) {
			if (bVar3) {
				uVar11 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
				pSVar12 = (System_Exception_o *)thunk_FUN_1802f0450(uVar11);
				pSVar7 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_11381/*"JSON Parse: Quotation marks seems to be messed up."*/);
				System_Exception___ctor(pSVar12,pSVar7);
				uVar11 = thunk_FUN_1802c04e0(&Method_I2_Loc_SimpleJSON_JSONNode_Parse__);
				FUN_1802b56d0(pSVar12,uVar11);
				pcVar2 = (code *)swi(3);
				pIVar10 = (I2_Loc_SimpleJSON_JSONNode_o *)(*pcVar2)();
				return pIVar10;
			}
			return (I2_Loc_SimpleJSON_JSONNode_o *)pIVar9;
		}
		uVar5 = System_String__get_Chars(aJSON,index);
		iVar13 = index;
		if (uVar5 < 0x2d) {
			if (uVar5 < 0x21) {
				if (uVar5 == 9) {
	LAB_1806d9b6f:
					if (bVar3) goto LAB_1806d9b77;
				}
				else if (uVar5 != 10) {
					if ((uVar5 != 0xb) && (uVar5 != 0xc)) {
						if (uVar5 == 0xd) goto LAB_1806d9bb8;
						if (uVar5 == 0x20) goto LAB_1806d9b6f;
					}
					goto LAB_1806d9b77;
				}
				goto LAB_1806d9bb8;
			}
			if (uVar5 != 0x22) {
				if ((uVar5 != 0x2c) || (bVar3)) goto LAB_1806d9b77;
				bVar4 = System_String__op_Inequality(a,"");
				if (bVar4) {
					if (pIVar9 != (Il2CppObject *)0x0) {
						bVar1 = (I2_Loc_SimpleJSON_JSONArray_TypeInfo->_2).naturalAligment;
						if ((bVar1 <= (pIVar9->klass->_2).naturalAligment) && ((pIVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] == (Il2CppClass *)I2_Loc_SimpleJSON_JSONArray_TypeInfo)) {
							pIVar10 = I2_Loc_SimpleJSON_JSONNode__op_Implicit(a);
							(*pIVar9->klass->vtable[0xc].methodPtr)(pIVar9,pIVar10);
							pIVar8 = (Il2CppObject *)(ulonglong)(index + 1);
							pSVar7 = "";
							a_00 = "";
							goto LAB_1806d9550;
						}
					}
					bVar4 = System_String__op_Inequality(a_00,"");
					if (bVar4) {
						I2_Loc_SimpleJSON_JSONNode__op_Implicit(a);
						if (pIVar9 == (Il2CppObject *)0x0) goto LAB_1806d9be0;
						(*pIVar9->klass->vtable[4].methodPtr)(pIVar9,a_00);
					}
				}
				pIVar8 = (Il2CppObject *)(ulonglong)(index + 1);
				pSVar7 = "";
				a_00 = "";
				goto LAB_1806d9550;
			}
			bVar14 = bVar14 == false;
			pIVar8 = (Il2CppObject *)(ulonglong)(index + 1);
			pSVar7 = a;
			bVar3 = bVar14;
			goto LAB_1806d9550;
		}
		if (uVar5 < 0x5e) {
			if (uVar5 == 0x3a) {
				if (bVar3) goto LAB_1806d9b77;
				pIVar8 = (Il2CppObject *)(ulonglong)(index + 1);
				pSVar7 = "";
				a_00 = a;
				goto LAB_1806d9550;
			}
			if (uVar5 == 0x5b) {
				if (bVar3) goto LAB_1806d9b77;
				__this_01 = (I2_Loc_SimpleJSON_JSONArray_o *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONArray_TypeInfo);
				I2_Loc_SimpleJSON_JSONArray___ctor(__this_01);
				if (this == (System_Collections_Generic_Stack_T__o *)0x0) goto LAB_1806d9be0;
				System_Collections_Generic_Stack<object>__Push(this,(Il2CppObject *)__this_01,(MethodInfo_C02410 *)Method_System_Collections_Generic_Stack<JSONNode>_Push__);
				if (DAT_183443361 == '\0') {
					FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo);
					DAT_183443361 = '\x01';
				}
				if (pIVar9 == (Il2CppObject *)0x0) goto LAB_1806d96d1;
				bVar1 = (I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo->_2).naturalAligment;
				if (((pIVar9->klass->_2).naturalAligment < bVar1) || ((pIVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo)) {
					if (a_00 != (System_String_o *)0x0) {
						pSVar7 = System_String__Trim(a_00);
						bVar1 = (I2_Loc_SimpleJSON_JSONArray_TypeInfo->_2).naturalAligment;
						if (((pIVar9->klass->_2).naturalAligment < bVar1) || ((pIVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)I2_Loc_SimpleJSON_JSONArray_TypeInfo)) goto LAB_1806d9685;
						goto LAB_1806d965a;
					}
					goto LAB_1806d9be0;
				}
	LAB_1806d96d1:
				pSVar7 = "";
				pIVar9 = System_Collections_Generic_Stack<object>__Peek(this,(MethodInfo_C00B00 *)Method_System_Collections_Generic_Stack<JSONNode>_Peek__);
				pIVar8 = (Il2CppObject *)(ulonglong)(index + 1);
				a_00 = pSVar7;
				goto LAB_1806d9550;
			}
			if (uVar5 != 0x5c) {
				if (uVar5 == 0x5d) goto LAB_1806d9734;
				goto LAB_1806d9b77;
			}
			iVar13 = index + 1;
			if (!bVar3) goto LAB_1806d9bb8;
			auStackX_18[0] = System_String__get_Chars(aJSON,iVar13);
			if (0x66 < auStackX_18[0]) {
				pSVar7 = "\n";
				if ((auStackX_18[0] == 0x6e) || (pSVar7 = "\r", auStackX_18[0] == 0x72)) goto LAB_1806d9baa;
				if (auStackX_18[0] != 0x73) {
					pSVar7 = "\t";
					if (auStackX_18[0] == 0x74) goto LAB_1806d9baa;
					if (auStackX_18[0] == 0x75) {
						pSVar7 = System_String__Substring(aJSON,index + 2,4);
						iVar6 = System_Int32__Parse(pSVar7,0x200);
						auStackX_8[0] = (uint16_t)iVar6;
						if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
							il2cpp_runtime_class_init();
						}
						pSVar7 = System_Char__ToString((uint16_t)auStackX_8);
						pSVar7 = System_String__Concat(a,pSVar7);
						pIVar8 = (Il2CppObject *)(ulonglong)(index + 6);
						goto LAB_1806d9550;
					}
				}
	LAB_1806d9946:
				if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
					il2cpp_runtime_class_init();
				}
				uVar5 = (uint16_t)auStackX_18;
				goto LAB_1806d9ba0;
			}
			pSVar7 = "\u0008";
			if ((auStackX_18[0] != 0x62) && (pSVar7 = "\u000c", auStackX_18[0] != 0x66)) goto LAB_1806d9946;
		}
		else {
			if (uVar5 == 0x7b) {
				if (!bVar3) {
					__this_00 = (I2_Loc_SimpleJSON_JSONClass_o *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONClass_TypeInfo);
					I2_Loc_SimpleJSON_JSONClass___ctor(__this_00);
					if (this == (System_Collections_Generic_Stack_T__o *)0x0) goto LAB_1806d9be0;
					System_Collections_Generic_Stack<object>__Push(this,(Il2CppObject *)__this_00,(MethodInfo_C02410 *)Method_System_Collections_Generic_Stack<JSONNode>_Push__);
					if (DAT_183443361 == '\0') {
						FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo);
						DAT_183443361 = '\x01';
					}
					if (pIVar9 != (Il2CppObject *)0x0) {
						bVar1 = (I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo->_2).naturalAligment;
						if (((pIVar9->klass->_2).naturalAligment < bVar1) || ((pIVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo)) {
							if (a_00 == (System_String_o *)0x0) goto LAB_1806d9be0;
							pSVar7 = System_String__Trim(a_00);
							bVar1 = (I2_Loc_SimpleJSON_JSONArray_TypeInfo->_2).naturalAligment;
							if (((pIVar9->klass->_2).naturalAligment < bVar1) || ((pIVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)I2_Loc_SimpleJSON_JSONArray_TypeInfo)) {
	LAB_1806d9685:
								bVar4 = System_String__op_Inequality(pSVar7,"");
								if (bVar4) {
									System_Collections_Generic_Stack<object>__Peek(this,(MethodInfo_C00B00 *)Method_System_Collections_Generic_Stack<JSONNode>_Peek__);
									(*pIVar9->klass->vtable[4].methodPtr)(pIVar9,pSVar7);
								}
							}
							else {
	LAB_1806d965a:
								pIVar8 = System_Collections_Generic_Stack<object>__Peek(this,(MethodInfo_C00B00 *)Method_System_Collections_Generic_Stack<JSONNode>_Peek__);
								(*pIVar9->klass->vtable[0xc].methodPtr)(pIVar9,pIVar8);
							}
						}
					}
					goto LAB_1806d96d1;
				}
			}
			else if (uVar5 == 0x7d) {
	LAB_1806d9734:
				if (!bVar3) {
					if (this == (System_Collections_Generic_Stack_T__o *)0x0) goto LAB_1806d9be0;
					if (this->_size == 0) {
						uVar11 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
						pSVar12 = (System_Exception_o *)thunk_FUN_1802f0450(uVar11);
						pSVar7 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_11388/*"JSON Parse: Too many closing brackets"*/);
						System_Exception___ctor(pSVar12,pSVar7);
						uVar11 = thunk_FUN_1802c04e0(&Method_I2_Loc_SimpleJSON_JSONNode_Parse__);
						FUN_1802b56d0(pSVar12,uVar11);
						pcVar2 = (code *)swi(3);
						pIVar10 = (I2_Loc_SimpleJSON_JSONNode_o *)(*pcVar2)();
						return pIVar10;
					}
					System_Collections_Generic_Stack<object>__Pop(this,(MethodInfo_C00E80 *)Method_System_Collections_Generic_Stack<JSONNode>_Pop__);
					bVar4 = System_String__op_Inequality(a,"");
					if (bVar4) {
						if (a_00 == (System_String_o *)0x0) goto LAB_1806d9be0;
						pSVar7 = System_String__Trim(a_00);
						if (pIVar9 != (Il2CppObject *)0x0) {
							bVar1 = (I2_Loc_SimpleJSON_JSONArray_TypeInfo->_2).naturalAligment;
							if ((bVar1 <= (pIVar9->klass->_2).naturalAligment) && ((pIVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] == (Il2CppClass *)I2_Loc_SimpleJSON_JSONArray_TypeInfo)) {
								pIVar10 = I2_Loc_SimpleJSON_JSONNode__op_Implicit(a);
								(*pIVar9->klass->vtable[0xc].methodPtr)(pIVar9,pIVar10);
								goto LAB_1806d982d;
							}
						}
						bVar4 = System_String__op_Inequality(pSVar7,"");
						if (bVar4) {
							I2_Loc_SimpleJSON_JSONNode__op_Implicit(a);
							if (pIVar9 == (Il2CppObject *)0x0) goto LAB_1806d9be0;
							(*pIVar9->klass->vtable[4].methodPtr)(pIVar9,pSVar7);
						}
					}
	LAB_1806d982d:
					a = "";
					a_00 = "";
					if (this->_size < 1) goto LAB_1806d9bb8;
					goto LAB_1806d96d1;
				}
			}
	LAB_1806d9b77:
			auStackX_8[0] = System_String__get_Chars(aJSON,index);
			if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
				il2cpp_runtime_class_init();
			}
			uVar5 = (uint16_t)auStackX_8;
	LAB_1806d9ba0:
			pSVar7 = System_Char__ToString(uVar5);
		}
	LAB_1806d9baa:
		a = System_String__Concat(a,pSVar7);
	LAB_1806d9bb8:
		pIVar8 = (Il2CppObject *)(ulonglong)(iVar13 + 1);
		pSVar7 = a;
		goto LAB_1806d9550;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 28
	public virtual void Serialize(BinaryWriter aWriter)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x6DA010 Offset: 0x6D9410 VA: 0x1806DA010
	public void SaveToStream(Stream aData)
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONNode__SaveToStream(I2_Loc_SimpleJSON_JSONNode_o *this, System_IO_Stream_o *aData, MethodInfo *method)
		Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
		System_IO_BinaryWriter_o *__this_00;

		if (DAT_183443364 == '\0') {
			FUN_1802b54c0(&System_IO_BinaryWriter_TypeInfo);
			DAT_183443364 = '\x01';
		}
		__this_00 = (System_IO_BinaryWriter_o *)thunk_FUN_1802f0450(System_IO_BinaryWriter_TypeInfo);
		System_IO_BinaryWriter___ctor(__this_00,aData);
		UNRECOVERED_JUMPTABLE = (this->klass->vtable)._28_Serialize.methodPtr;
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*UNRECOVERED_JUMPTABLE)(this,__this_00,(this->klass->vtable)._28_Serialize.method,UNRECOVERED_JUMPTABLE);
		return;
	}

	// RVA: 0x6D9E90 Offset: 0x6D9290 VA: 0x1806D9E90
	public void SaveToCompressedStream(Stream aData)
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONNode__SaveToCompressedStream(I2_Loc_SimpleJSON_JSONNode_o *this, System_IO_Stream_o *aData, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_Exception_o *__this_00;
		System_String_o *message;

		uVar2 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
		__this_00 = (System_Exception_o *)thunk_FUN_1802f0450(uVar2);
		message = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_6048/*"Can't use compressed functions. You need include the SharpZipLib and uncomment the define at the top of SimpleJSON"*/);
		System_Exception___ctor(__this_00,message);
		uVar2 = thunk_FUN_1802c04e0(&Method_I2_Loc_SimpleJSON_JSONNode_SaveToCompressedStream__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6D9E40 Offset: 0x6D9240 VA: 0x1806D9E40
	public void SaveToCompressedFile(string aFileName)
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONNode__SaveToCompressedFile(I2_Loc_SimpleJSON_JSONNode_o *this, System_String_o *aFileName, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_Exception_o *__this_00;
		System_String_o *message;

		uVar2 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
		__this_00 = (System_Exception_o *)thunk_FUN_1802f0450(uVar2);
		message = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_6048/*"Can't use compressed functions. You need include the SharpZipLib and uncomment the define at the top of SimpleJSON"*/);
		System_Exception___ctor(__this_00,message);
		uVar2 = thunk_FUN_1802c04e0(&Method_I2_Loc_SimpleJSON_JSONNode_SaveToCompressedFile__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6D9DF0 Offset: 0x6D91F0 VA: 0x1806D9DF0
	public string SaveToCompressedBase64()
	{
		// Ghidra: System_String_o * I2_Loc_SimpleJSON_JSONNode__SaveToCompressedBase64(I2_Loc_SimpleJSON_JSONNode_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_Exception_o *__this_00;
		System_String_o *pSVar3;

		uVar2 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
		__this_00 = (System_Exception_o *)thunk_FUN_1802f0450(uVar2);
		pSVar3 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_6048/*"Can't use compressed functions. You need include the SharpZipLib and uncomment the define at the top of SimpleJSON"*/);
		System_Exception___ctor(__this_00,pSVar3);
		uVar2 = thunk_FUN_1802c04e0(&Method_I2_Loc_SimpleJSON_JSONNode_SaveToCompressedBase64__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		pSVar3 = (System_String_o *)(*pcVar1)();
		return pSVar3;
	}

	// RVA: 0x6D9EE0 Offset: 0x6D92E0 VA: 0x1806D9EE0
	public void SaveToFile(string aFileName)
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONNode__SaveToFile(I2_Loc_SimpleJSON_JSONNode_o *this, System_String_o *aFileName, MethodInfo *method)
		code *pcVar1;
		System_IO_FileInfo_o *__this_00;
		System_IO_DirectoryInfo_o *pSVar2;
		System_String_o *path;
		System_IO_FileStream_o *aData;

		if (DAT_183443365 == '\0') {
			FUN_1802b54c0(&System_IO_FileInfo_TypeInfo);
			FUN_1802b54c0(&System_IDisposable_TypeInfo);
			DAT_183443365 = '\x01';
		}
		__this_00 = (System_IO_FileInfo_o *)thunk_FUN_1802f0450(System_IO_FileInfo_TypeInfo);
		System_IO_FileInfo___ctor(__this_00,aFileName);
		if (__this_00 != (System_IO_FileInfo_o *)0x0) {
			pSVar2 = System_IO_FileInfo__get_Directory(__this_00);
			if (pSVar2 != (System_IO_DirectoryInfo_o *)0x0) {
				path = (System_String_o *)(*(pSVar2->klass->vtable)._8_get_FullName.methodPtr)(pSVar2);
				System_IO_Directory__CreateDirectory(path);
				aData = System_IO_File__OpenWrite(aFileName);
				I2_Loc_SimpleJSON_JSONNode__SaveToStream(this,(System_IO_Stream_o *)aData);
				if (aData != (System_IO_FileStream_o *)0x0) {
					FUN_180001de0(0,System_IDisposable_TypeInfo);
				}
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6D9C90 Offset: 0x6D9090 VA: 0x1806D9C90
	public string SaveToBase64()
	{
		// Ghidra: System_String_o * I2_Loc_SimpleJSON_JSONNode__SaveToBase64(I2_Loc_SimpleJSON_JSONNode_o *this, MethodInfo *method)
		code *pcVar1;
		System_IO_MemoryStream_o *__this_00;
		System_Byte_array *inArray;
		System_String_o *pSVar2;

		if (DAT_183443366 == '\0') {
			FUN_1802b54c0(&System_Convert_TypeInfo);
			FUN_1802b54c0(&System_IDisposable_TypeInfo);
			FUN_1802b54c0(&System_IO_MemoryStream_TypeInfo);
			DAT_183443366 = '\x01';
		}
		__this_00 = (System_IO_MemoryStream_o *)thunk_FUN_1802f0450(System_IO_MemoryStream_TypeInfo);
		System_IO_MemoryStream___ctor(__this_00);
		I2_Loc_SimpleJSON_JSONNode__SaveToStream(this,(System_IO_Stream_o *)__this_00);
		if (__this_00 != (System_IO_MemoryStream_o *)0x0) {
			__this_00->set_Position(0) /*virtual slot 13*/;
			if (__this_00 != (System_IO_MemoryStream_o *)0x0) {
				inArray = (System_Byte_array *)(*(__this_00->klass->vtable)._40_ToArray.methodPtr)();
				pSVar2 = System_Convert__ToBase64String(inArray);
				if (__this_00 != (System_IO_MemoryStream_o *)0x0) {
					FUN_180001de0(0,System_IDisposable_TypeInfo);
				}
				return pSVar2;
			}
			FUN_1802b5710();
		}
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_String_o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x6D8B90 Offset: 0x6D7F90 VA: 0x1806D8B90
	public static JSONNode Deserialize(BinaryReader aReader)
	{
		// Ghidra: I2_Loc_SimpleJSON_JSONNode_o * I2_Loc_SimpleJSON_JSONNode__Deserialize(System_IO_BinaryReader_o *aReader, MethodInfo *method)
		code *pcVar1;
		double aData;
		undefined uVar2;
		bool aData_00;
		int iVar3;
		int32_t aData_01;
		System_Collections_Generic_Dictionary_string__JSONNode__o *pSVar4;
		I2_Loc_SimpleJSON_JSONClass_o *this;
		System_String_o *pSVar5;
		System_String_o *str0;
		undefined8 uVar6;
		System_Exception_o *__this_00;
		I2_Loc_SimpleJSON_JSONNode_o *pIVar7;
		int iVar8;
		float aData_02;
		System_Enum_o aSStack_48 [3];

		if (DAT_183443367 == '\0') {
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONArray_TypeInfo);
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONClass_TypeInfo);
			FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONData_TypeInfo);
			DAT_183443367 = '\x01';
		}
		if (aReader == (System_IO_BinaryReader_o *)0x0) {
	LAB_1806d8e96:
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			pIVar7 = (I2_Loc_SimpleJSON_JSONNode_o *)(*pcVar1)();
			return pIVar7;
		}
		uVar2 = aReader->ReadByte() /*virtual slot 10*/;
		switch(uVar2) {
		case 1:
			iVar3 = (*(aReader->klass->vtable)._15_ReadInt32.methodPtr)(aReader);
			this = (I2_Loc_SimpleJSON_JSONClass_o *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONArray_TypeInfo);
			I2_Loc_SimpleJSON_JSONArray___ctor((I2_Loc_SimpleJSON_JSONArray_o *)this);
			iVar8 = 0;
			if (0 < iVar3) {
				do {
					pIVar7 = I2_Loc_SimpleJSON_JSONNode__Deserialize(aReader);
					if (this == (I2_Loc_SimpleJSON_JSONClass_o *)0x0) goto LAB_1806d8e96;
					(*(((I2_Loc_SimpleJSON_JSONArray_c *)this->klass)->vtable)._12_Add.methodPtr)(this,pIVar7,(((I2_Loc_SimpleJSON_JSONArray_c *)this->klass)->vtable)._12_Add.method);
					iVar8 = iVar8 + 1;
				} while (iVar8 < iVar3);
			}
			break;
		case 2:
			iVar3 = (*(aReader->klass->vtable)._15_ReadInt32.methodPtr)(aReader);
			this = (I2_Loc_SimpleJSON_JSONClass_o *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONClass_TypeInfo);
			I2_Loc_SimpleJSON_JSONClass___ctor(this);
			iVar8 = 0;
			if (0 < iVar3) {
				do {
					uVar6 = (*(aReader->klass->vtable)._22_ReadString.methodPtr)(aReader);
					pIVar7 = I2_Loc_SimpleJSON_JSONNode__Deserialize(aReader);
					if (this == (I2_Loc_SimpleJSON_JSONClass_o *)0x0) goto LAB_1806d8e96;
					this->Add(uVar6,pIVar7) /*virtual slot 4*/;
					iVar8 = iVar8 + 1;
				} while (iVar8 < iVar3);
			}
			break;
		case 3:
			pSVar4 = (System_Collections_Generic_Dictionary_string__JSONNode__o *)(*(aReader->klass->vtable)._22_ReadString.methodPtr)(aReader);
			this = (I2_Loc_SimpleJSON_JSONClass_o *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONData_TypeInfo);
			Mathk__Log__ICF1633((Il2CppObject *)this);
			this->m_Dict = pSVar4;
			thunk_FUN_180331db0(&this->fields,pSVar4);
			break;
		case 4:
			aData_01 = aReader->ReadInt32() /*virtual slot 15*/;
			this = (I2_Loc_SimpleJSON_JSONClass_o *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONData_TypeInfo);
			I2_Loc_SimpleJSON_JSONData___ctor((I2_Loc_SimpleJSON_JSONData_o *)this,aData_01);
			break;
		case 5:
			aData = (double)aReader->ReadDouble() /*virtual slot 20*/;
			this = (I2_Loc_SimpleJSON_JSONClass_o *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONData_TypeInfo);
			I2_Loc_SimpleJSON_JSONData___ctor((I2_Loc_SimpleJSON_JSONData_o *)this,aData);
			break;
		case 6:
			aData_00 = (bool)aReader->ReadBoolean() /*virtual slot 9*/;
			this = (I2_Loc_SimpleJSON_JSONClass_o *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONData_TypeInfo);
			I2_Loc_SimpleJSON_JSONData___ctor((I2_Loc_SimpleJSON_JSONData_o *)this,aData_00);
			break;
		case 7:
			aData_02 = (float)aReader->ReadSingle() /*virtual slot 19*/;
			this = (I2_Loc_SimpleJSON_JSONClass_o *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONData_TypeInfo);
			I2_Loc_SimpleJSON_JSONData___ctor((I2_Loc_SimpleJSON_JSONData_o *)this,aData_02);
			break;
		default:
			thunk_FUN_1802c04e0(&I2_Loc_SimpleJSON_JSONBinaryTag_TypeInfo);
			FUN_180002a70(aSStack_48);
			pSVar5 = System_Enum__ToString(aSStack_48);
			str0 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_17510/*"Error deserializing JSON. Unknown tag: "*/);
			pSVar5 = System_String__Concat(str0,pSVar5);
			uVar6 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
			__this_00 = (System_Exception_o *)thunk_FUN_1802f0450(uVar6);
			System_Exception___ctor(__this_00,pSVar5);
			uVar6 = thunk_FUN_1802c04e0(&Method_I2_Loc_SimpleJSON_JSONNode_Deserialize__);
			FUN_1802b56d0(__this_00,uVar6);
			pcVar1 = (code *)swi(3);
			pIVar7 = (I2_Loc_SimpleJSON_JSONNode_o *)(*pcVar1)();
			return pIVar7;
		}
		return (I2_Loc_SimpleJSON_JSONNode_o *)this;
	}

	// RVA: 0x6D91F0 Offset: 0x6D85F0 VA: 0x1806D91F0
	public static JSONNode LoadFromCompressedFile(string aFileName)
	{
		// Ghidra: I2_Loc_SimpleJSON_JSONNode_o * I2_Loc_SimpleJSON_JSONNode__LoadFromCompressedFile(System_String_o *aFileName, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_Exception_o *this;
		System_String_o *message;
		I2_Loc_SimpleJSON_JSONNode_o *pIVar3;

		uVar2 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
		this = (System_Exception_o *)thunk_FUN_1802f0450(uVar2);
		message = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_6048/*"Can't use compressed functions. You need include the SharpZipLib and uncomment the define at the top of SimpleJSON"*/);
		System_Exception___ctor(this,message);
		uVar2 = thunk_FUN_1802c04e0(&Method_I2_Loc_SimpleJSON_JSONNode_LoadFromCompressedFile__);
		FUN_1802b56d0(this,uVar2);
		pcVar1 = (code *)swi(3);
		pIVar3 = (I2_Loc_SimpleJSON_JSONNode_o *)(*pcVar1)();
		return pIVar3;
	}

	// RVA: 0x6D9240 Offset: 0x6D8640 VA: 0x1806D9240
	public static JSONNode LoadFromCompressedStream(Stream aData)
	{
		// Ghidra: I2_Loc_SimpleJSON_JSONNode_o * I2_Loc_SimpleJSON_JSONNode__LoadFromCompressedStream(System_IO_Stream_o *aData, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_Exception_o *this;
		System_String_o *message;
		I2_Loc_SimpleJSON_JSONNode_o *pIVar3;

		uVar2 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
		this = (System_Exception_o *)thunk_FUN_1802f0450(uVar2);
		message = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_6048/*"Can't use compressed functions. You need include the SharpZipLib and uncomment the define at the top of SimpleJSON"*/);
		System_Exception___ctor(this,message);
		uVar2 = thunk_FUN_1802c04e0(&Method_I2_Loc_SimpleJSON_JSONNode_LoadFromCompressedStream__);
		FUN_1802b56d0(this,uVar2);
		pcVar1 = (code *)swi(3);
		pIVar3 = (I2_Loc_SimpleJSON_JSONNode_o *)(*pcVar1)();
		return pIVar3;
	}

	// RVA: 0x6D91A0 Offset: 0x6D85A0 VA: 0x1806D91A0
	public static JSONNode LoadFromCompressedBase64(string aBase64)
	{
		// Ghidra: I2_Loc_SimpleJSON_JSONNode_o * I2_Loc_SimpleJSON_JSONNode__LoadFromCompressedBase64(System_String_o *aBase64, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_Exception_o *this;
		System_String_o *message;
		I2_Loc_SimpleJSON_JSONNode_o *pIVar3;

		uVar2 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
		this = (System_Exception_o *)thunk_FUN_1802f0450(uVar2);
		message = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_6048/*"Can't use compressed functions. You need include the SharpZipLib and uncomment the define at the top of SimpleJSON"*/);
		System_Exception___ctor(this,message);
		uVar2 = thunk_FUN_1802c04e0(&Method_I2_Loc_SimpleJSON_JSONNode_LoadFromCompressedBase64__);
		FUN_1802b56d0(this,uVar2);
		pcVar1 = (code *)swi(3);
		pIVar3 = (I2_Loc_SimpleJSON_JSONNode_o *)(*pcVar1)();
		return pIVar3;
	}

	// RVA: 0x6D9350 Offset: 0x6D8750 VA: 0x1806D9350
	public static JSONNode LoadFromStream(Stream aData)
	{
		// Ghidra: I2_Loc_SimpleJSON_JSONNode_o * I2_Loc_SimpleJSON_JSONNode__LoadFromStream(System_IO_Stream_o *aData, MethodInfo *method)
		System_IO_BinaryReader_o *this;
		I2_Loc_SimpleJSON_JSONNode_o *pIVar1;

		if (DAT_183443368 == '\0') {
			FUN_1802b54c0(&System_IO_BinaryReader_TypeInfo);
			FUN_1802b54c0(&System_IDisposable_TypeInfo);
			DAT_183443368 = '\x01';
		}
		this = (System_IO_BinaryReader_o *)thunk_FUN_1802f0450(System_IO_BinaryReader_TypeInfo);
		System_IO_BinaryReader___ctor(this,aData);
		pIVar1 = I2_Loc_SimpleJSON_JSONNode__Deserialize(this);
		if (this != (System_IO_BinaryReader_o *)0x0) {
			FUN_180001de0(0,System_IDisposable_TypeInfo);
		}
		return pIVar1;
	}

	// RVA: 0x6D9290 Offset: 0x6D8690 VA: 0x1806D9290
	public static JSONNode LoadFromFile(string aFileName)
	{
		// Ghidra: I2_Loc_SimpleJSON_JSONNode_o * I2_Loc_SimpleJSON_JSONNode__LoadFromFile(System_String_o *aFileName, MethodInfo *method)
		System_IO_FileStream_o *aData;
		I2_Loc_SimpleJSON_JSONNode_o *pIVar1;

		if (DAT_183443369 == '\0') {
			FUN_1802b54c0(&System_IDisposable_TypeInfo);
			DAT_183443369 = '\x01';
		}
		aData = System_IO_File__OpenRead(aFileName);
		pIVar1 = I2_Loc_SimpleJSON_JSONNode__LoadFromStream((System_IO_Stream_o *)aData);
		if (aData != (System_IO_FileStream_o *)0x0) {
			FUN_180001de0(0,System_IDisposable_TypeInfo);
		}
		return pIVar1;
	}

	// RVA: 0x6D90F0 Offset: 0x6D84F0 VA: 0x1806D90F0
	public static JSONNode LoadFromBase64(string aBase64)
	{
		// Ghidra: I2_Loc_SimpleJSON_JSONNode_o * I2_Loc_SimpleJSON_JSONNode__LoadFromBase64(System_String_o *aBase64, MethodInfo *method)
		code *pcVar1;
		System_Byte_array *buffer;
		System_IO_MemoryStream_o *this;
		I2_Loc_SimpleJSON_JSONNode_o *pIVar2;

		if (DAT_18344336a == '\0') {
			FUN_1802b54c0(&System_Convert_TypeInfo);
			FUN_1802b54c0(&System_IO_MemoryStream_TypeInfo);
			DAT_18344336a = '\x01';
		}
		buffer = System_Convert__FromBase64String(aBase64);
		this = (System_IO_MemoryStream_o *)thunk_FUN_1802f0450(System_IO_MemoryStream_TypeInfo);
		System_IO_MemoryStream___ctor(this,buffer);
		if (this != (System_IO_MemoryStream_o *)0x0) {
			this->set_Position(0) /*virtual slot 13*/;
			pIVar2 = I2_Loc_SimpleJSON_JSONNode__LoadFromStream((System_IO_Stream_o *)this);
			return pIVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pIVar2 = (I2_Loc_SimpleJSON_JSONNode_o *)(*pcVar1)();
		return pIVar2;
	}

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class JSONNode.<get_Childs>d__17 : IEnumerable<JSONNode>, IEnumerable, IEnumerator<JSONNode>, IEnumerator, IDisposable // TypeDefIndex: 1803
{
	// Fields
	private int <>1__state; // 0x10
	private JSONNode <>2__current; // 0x18
	private int <>l__initialThreadId; // 0x20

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
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 7
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x416D00 Offset: 0x416100 VA: 0x180416D00 Slot: 8
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjMoon_<_RunHitTilt>d__32__MoveNext__ICF9(GridPieceObjMoon___RunHitTilt_d__32_o *this, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		if (this->__1__state == 0) {
			this->__1__state = -1;
		}
		return false;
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
	// RVA: 0x6E8CE0 Offset: 0x6E80E0 VA: 0x1806E8CE0 Slot: 10
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONNode_<get_Childs>d__17__System_Collections_IEnumerator_Reset(I2_Loc_SimpleJSON_JSONNode__get_Childs_d__17_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_I2_Loc_SimpleJSON_JSONNode_<get_Childs>d__17_System_Collections_IEnumerator_Reset__);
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
	// RVA: 0x6E8C50 Offset: 0x6E8050 VA: 0x1806E8C50 Slot: 4
	private IEnumerator<JSONNode> System.Collections.Generic.IEnumerable<I2.Loc.SimpleJSON.JSONNode>.GetEnumerator()
	{
		// Ghidra: System_Collections_IEnumerator_o * I2_Loc_SimpleJSON_JSONNode_<get_Childs>d__17__System_Collections_IEnumerable_GetEnumerator__ICF2(I2_Loc_SimpleJSON_JSONNode__get_Childs_d__17_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		int iVar1;
		int32_t iVar2;
		Il2CppObject *msg;

		if (DAT_18344336b == '\0') {
			FUN_1802b54c0();
			DAT_18344336b = '\x01';
		}
		if (this->__1__state == -2) {
			iVar1 = this->__l__initialThreadId;
			iVar2 = System_Environment__get_CurrentManagedThreadId();
			if (iVar1 == iVar2) {
				this->__1__state = 0;
				return (System_Collections_IEnumerator_o *)this;
			}
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONNode_<get_Childs>d__17_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		iVar2 = System_Environment__get_CurrentManagedThreadId();
		*(int32_t *)&msg[2].klass = iVar2;
		return (System_Collections_IEnumerator_o *)msg;
	}

	[DebuggerHidden]
	// RVA: 0x6E8C50 Offset: 0x6E8050 VA: 0x1806E8C50 Slot: 5
	private IEnumerator System.Collections.IEnumerable.GetEnumerator()
	{
		// Ghidra: System_Collections_IEnumerator_o * I2_Loc_SimpleJSON_JSONNode_<get_Childs>d__17__System_Collections_IEnumerable_GetEnumerator__ICF2(I2_Loc_SimpleJSON_JSONNode__get_Childs_d__17_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		int iVar1;
		int32_t iVar2;
		Il2CppObject *msg;

		if (DAT_18344336b == '\0') {
			FUN_1802b54c0();
			DAT_18344336b = '\x01';
		}
		if (this->__1__state == -2) {
			iVar1 = this->__l__initialThreadId;
			iVar2 = System_Environment__get_CurrentManagedThreadId();
			if (iVar1 == iVar2) {
				this->__1__state = 0;
				return (System_Collections_IEnumerator_o *)this;
			}
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONNode_<get_Childs>d__17_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		iVar2 = System_Environment__get_CurrentManagedThreadId();
		*(int32_t *)&msg[2].klass = iVar2;
		return (System_Collections_IEnumerator_o *)msg;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class JSONNode.<get_DeepChilds>d__19 : IEnumerable<JSONNode>, IEnumerable, IEnumerator<JSONNode>, IEnumerator, IDisposable // TypeDefIndex: 1804
{
	// Fields
	private int <>1__state; // 0x10
	private JSONNode <>2__current; // 0x18
	private int <>l__initialThreadId; // 0x20
	public JSONNode <>4__this; // 0x28
	private IEnumerator<JSONNode> <>7__wrap1; // 0x30
	private IEnumerator<JSONNode> <>7__wrap2; // 0x38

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
	// RVA: 0x6E9170 Offset: 0x6E8570 VA: 0x1806E9170 Slot: 7
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONNode_<get_DeepChilds>d__19__System_IDisposable_Dispose(I2_Loc_SimpleJSON_JSONNode__get_DeepChilds_d__19_o *this, MethodInfo *method)
		int iVar1;

		iVar1 = this->__1__state;
		if ((iVar1 + 4U < 2) || (iVar1 == 1)) {
			if ((iVar1 == -4) || (iVar1 == 1)) {
				if (DAT_18344336e == '\0') {
					FUN_1802b54c0(&System_IDisposable_TypeInfo);
					DAT_18344336e = '\x01';
				}
				this->__1__state = -3;
				if (this->__7__wrap2 != (System_Collections_Generic_IEnumerator_JSONNode__o *)0x0) {
					FUN_180001de0(0,System_IDisposable_TypeInfo,this->__7__wrap2);
				}
				if (DAT_18344336d == '\0') {
					FUN_1802b54c0(&System_IDisposable_TypeInfo);
					DAT_18344336d = '\x01';
				}
				this->__1__state = -1;
				if (this->__7__wrap1 != (System_Collections_Generic_IEnumerator_JSONNode__o *)0x0) {
					FUN_180001de0(0,System_IDisposable_TypeInfo,this->__7__wrap1);
				}
			}
			else {
				if (DAT_18344336d == '\0') {
					FUN_1802b54c0(&System_IDisposable_TypeInfo);
					DAT_18344336d = '\x01';
				}
				this->__1__state = -1;
				if (this->__7__wrap1 != (System_Collections_Generic_IEnumerator_JSONNode__o *)0x0) {
					FUN_180001de0(0,System_IDisposable_TypeInfo,this->__7__wrap1);
				}
			}
		}
		return;
	}

	// RVA: 0x6E8D20 Offset: 0x6E8120 VA: 0x1806E8D20 Slot: 8
	private bool MoveNext()
	{
		// Ghidra: bool I2_Loc_SimpleJSON_JSONNode_<get_DeepChilds>d__19__MoveNext(I2_Loc_SimpleJSON_JSONNode__get_DeepChilds_d__19_o *this, MethodInfo *method)
		int iVar1;
		code *pcVar2;
		I2_Loc_SimpleJSON_JSONNode__get_DeepChilds_d__19_o *pIVar3;
		char cVar4;
		undefined uVar5;
		int32_t iVar6;
		longlong lVar7;
		System_Collections_Generic_IEnumerator_JSONNode__o *pSVar8;
		I2_Loc_SimpleJSON_JSONNode_o *pIVar9;
		I2_Loc_SimpleJSON_JSONNode__get_DeepChilds_d__19_o *unaff_RBX;
		I2_Loc_SimpleJSON_JSONNode__get_DeepChilds_d__19_o *pIVar10;
		I2_Loc_SimpleJSON_JSONNode__get_DeepChilds_d__19_o *pIStackX_8;
		I2_Loc_SimpleJSON_JSONNode__get_DeepChilds_d__19_o **appIStack_18 [2];

		pIStackX_8 = this;
		if (DAT_18344336c == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_IEnumerable<JSONNode>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<JSONNode>_TypeInfo);
			FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
			DAT_18344336c = '\x01';
		}
		appIStack_18[0] = &pIStackX_8;
		iVar1 = pIStackX_8->__1__state;
		pIVar9 = pIStackX_8->__4__this;
		if (iVar1 != 0) {
			if (iVar1 == 1) goto LAB_1806e8dff;
			return false;
		}
		pIStackX_8->__1__state = -1;
		if (pIVar9 != (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
			lVar7 = pIVar9->get_Childs() /*virtual slot 16*/;
			if (lVar7 != 0) {
				pSVar8 = (System_Collections_Generic_IEnumerator_JSONNode__o *)FUN_180001de0(0,System_Collections_Generic_IEnumerable<JSONNode>_TypeInfo,lVar7);
				pIStackX_8->__7__wrap1 = pSVar8;
				thunk_FUN_180331db0(&pIStackX_8->__7__wrap1,pSVar8);
				pIStackX_8->__1__state = -3;
				pIVar10 = unaff_RBX;
				while (pIStackX_8->__7__wrap1 != (System_Collections_Generic_IEnumerator_JSONNode__o *)0x0) {
					cVar4 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
					pIVar3 = pIStackX_8;
					if (cVar4 == '\0') {
						if (DAT_18344336d == '\0') {
							FUN_1802b54c0(&System_IDisposable_TypeInfo);
							DAT_18344336d = '\x01';
						}
						pIVar3->__1__state = -1;
						if (pIVar3->__7__wrap1 != (System_Collections_Generic_IEnumerator_JSONNode__o *)0x0) {
							FUN_180001de0(0,System_IDisposable_TypeInfo,pIVar3->__7__wrap1);
						}
						pIStackX_8->__7__wrap1 = (System_Collections_Generic_IEnumerator_JSONNode__o *)0x0;
						thunk_FUN_180331db0(&pIStackX_8->__7__wrap1,0);
						return false;
					}
					if (pIStackX_8->__7__wrap1 == (System_Collections_Generic_IEnumerator_JSONNode__o *)0x0) goto LAB_1806e9060;
					pIVar9 = (I2_Loc_SimpleJSON_JSONNode_o *)FUN_180001de0(0);
					if (pIVar9 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) goto LAB_1806e905b;
					if (DAT_18344335a == '\0') {
						FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONNode_<get_DeepChilds>d__19_TypeInfo);
						DAT_18344335a = '\x01';
					}
					unaff_RBX = (I2_Loc_SimpleJSON_JSONNode__get_DeepChilds_d__19_o *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONNode_<get_DeepChilds>d__19_TypeInfo);
					Mathk__Log__ICF1633((Il2CppObject *)unaff_RBX);
					unaff_RBX->__1__state = -2;
					iVar6 = System_Environment__get_CurrentManagedThreadId();
					unaff_RBX->__l__initialThreadId = iVar6;
					if (unaff_RBX == (I2_Loc_SimpleJSON_JSONNode__get_DeepChilds_d__19_o *)0x0) goto LAB_1806e9056;
					unaff_RBX->__4__this = pIVar9;
					thunk_FUN_180331db0(&unaff_RBX->__4__this,pIVar9);
					pSVar8 = (System_Collections_Generic_IEnumerator_JSONNode__o *)FUN_180001de0(0,System_Collections_Generic_IEnumerable<JSONNode>_TypeInfo,unaff_RBX);
					pIStackX_8->__7__wrap2 = pSVar8;
					thunk_FUN_180331db0(&pIStackX_8->__7__wrap2,pSVar8);
	LAB_1806e8dff:
					pIStackX_8->__1__state = -4;
					pIVar10 = unaff_RBX;
					if (pIStackX_8->__7__wrap2 == (System_Collections_Generic_IEnumerator_JSONNode__o *)0x0) goto LAB_1806e906a;
					cVar4 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
					pIVar10 = pIStackX_8;
					if (cVar4 != '\0') {
						if (pIStackX_8->__7__wrap2 != (System_Collections_Generic_IEnumerator_JSONNode__o *)0x0) {
							pIVar9 = (I2_Loc_SimpleJSON_JSONNode_o *)FUN_180001de0(0,System_Collections_Generic_IEnumerator<JSONNode>_TypeInfo);
							pIStackX_8->__2__current = pIVar9;
							thunk_FUN_180331db0(&pIStackX_8->__2__current,pIVar9);
							pIStackX_8->__1__state = 1;
							return true;
						}
						goto LAB_1806e9051;
					}
					if (DAT_18344336e == '\0') {
						FUN_1802b54c0(&System_IDisposable_TypeInfo);
						DAT_18344336e = '\x01';
					}
					pIVar10->__1__state = -3;
					if (pIVar10->__7__wrap2 != (System_Collections_Generic_IEnumerator_JSONNode__o *)0x0) {
						FUN_180001de0(0,System_IDisposable_TypeInfo,pIVar10->__7__wrap2);
					}
					pIStackX_8->__7__wrap2 = (System_Collections_Generic_IEnumerator_JSONNode__o *)0x0;
					thunk_FUN_180331db0(&pIStackX_8->__7__wrap2,0);
				}
				goto LAB_1806e9065;
			}
			FUN_1802b5710();
		}
		FUN_1802b5710();
	LAB_1806e9051:
		FUN_1802b5710();
	LAB_1806e9056:
		FUN_1802b5710();
		pIVar10 = unaff_RBX;
	LAB_1806e905b:
		FUN_1802b5710();
	LAB_1806e9060:
		FUN_1802b5710();
	LAB_1806e9065:
		FUN_1802b5710();
	LAB_1806e906a:
		FUN_1802b5710();
		FUN_1806d1bb0(appIStack_18);
		FUN_1802b1490(pIVar10);
		pcVar2 = (code *)swi(3);
		uVar5 = (*pcVar2)();
		return (bool)uVar5;
	}

	// RVA: 0x6E92C0 Offset: 0x6E86C0 VA: 0x1806E92C0
	private void <>m__Finally1()
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONNode_<get_DeepChilds>d__19__<>m__Finally1(I2_Loc_SimpleJSON_JSONNode__get_DeepChilds_d__19_o *this, MethodInfo *method)
		ushort uVar1;
		System_Collections_Generic_IEnumerator_JSONNode__c *pSVar2;
		Il2CppRuntimeInterfaceOffsetPair *pIVar3;
		Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
		System_Collections_Generic_IEnumerator_JSONNode__o *pSVar4;
		ushort uVar5;
		code **ppcVar6;

		if (DAT_18344336d == '\0') {
			FUN_1802b54c0();
			DAT_18344336d = '\x01';
		}
		this->__1__state = -1;
		if (this->__7__wrap1 != (System_Collections_Generic_IEnumerator_JSONNode__o *)0x0) {
			pSVar4 = this->__7__wrap1;
			uVar5 = 0;
			pSVar2 = pSVar4->klass;
			uVar1._0_1_ = (pSVar2->_2).rank;
			uVar1._1_1_ = (pSVar2->_2).minimumAlignment;
			if (uVar1 != 0) {
				pIVar3 = (pSVar2->_1).interfaceOffsets;
				do {
					if (pIVar3[uVar5].interfaceType == (Il2CppClass *)System_IDisposable_TypeInfo) {
						UNRECOVERED_JUMPTABLE = pSVar2->vtable[pIVar3[uVar5].offset].methodPtr;
						/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
						(*UNRECOVERED_JUMPTABLE)(pSVar4,pSVar2->vtable[pIVar3[uVar5].offset].method,UNRECOVERED_JUMPTABLE);
						return;
					}
					uVar5 = uVar5 + 1;
				} while (uVar5 < uVar1);
			}
			ppcVar6 = (code **)FUN_1802b2550(pSVar4);
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(**ppcVar6)(pSVar4,ppcVar6[1],*ppcVar6);
			return;
		}
		return;
	}

	// RVA: 0x6E9310 Offset: 0x6E8710 VA: 0x1806E9310
	private void <>m__Finally2()
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONNode_<get_DeepChilds>d__19__<>m__Finally2(I2_Loc_SimpleJSON_JSONNode__get_DeepChilds_d__19_o *this, MethodInfo *method)
		ushort uVar1;
		System_Collections_Generic_IEnumerator_JSONNode__c *pSVar2;
		Il2CppRuntimeInterfaceOffsetPair *pIVar3;
		Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
		System_Collections_Generic_IEnumerator_JSONNode__o *pSVar4;
		ushort uVar5;
		code **ppcVar6;

		if (DAT_18344336e == '\0') {
			FUN_1802b54c0();
			DAT_18344336e = '\x01';
		}
		this->__1__state = -3;
		if (this->__7__wrap2 != (System_Collections_Generic_IEnumerator_JSONNode__o *)0x0) {
			pSVar4 = this->__7__wrap2;
			uVar5 = 0;
			pSVar2 = pSVar4->klass;
			uVar1._0_1_ = (pSVar2->_2).rank;
			uVar1._1_1_ = (pSVar2->_2).minimumAlignment;
			if (uVar1 != 0) {
				pIVar3 = (pSVar2->_1).interfaceOffsets;
				do {
					if (pIVar3[uVar5].interfaceType == (Il2CppClass *)System_IDisposable_TypeInfo) {
						UNRECOVERED_JUMPTABLE = pSVar2->vtable[pIVar3[uVar5].offset].methodPtr;
						/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
						(*UNRECOVERED_JUMPTABLE)(pSVar4,pSVar2->vtable[pIVar3[uVar5].offset].method,UNRECOVERED_JUMPTABLE);
						return;
					}
					uVar5 = uVar5 + 1;
				} while (uVar5 < uVar1);
			}
			ppcVar6 = (code **)FUN_1802b2550(pSVar4);
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(**ppcVar6)(pSVar4,ppcVar6[1],*ppcVar6);
			return;
		}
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
	// RVA: 0x6E9130 Offset: 0x6E8530 VA: 0x1806E9130 Slot: 10
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void I2_Loc_SimpleJSON_JSONNode_<get_DeepChilds>d__19__System_Collections_IEnumerator_Reset(I2_Loc_SimpleJSON_JSONNode__get_DeepChilds_d__19_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_I2_Loc_SimpleJSON_JSONNode_<get_DeepChilds>d__19_System_Collections_IEnumerator_Reset__);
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
	// RVA: 0x6E9090 Offset: 0x6E8490 VA: 0x1806E9090 Slot: 4
	private IEnumerator<JSONNode> System.Collections.Generic.IEnumerable<I2.Loc.SimpleJSON.JSONNode>.GetEnumerator()
	{
		// Ghidra: System_Collections_IEnumerator_o * I2_Loc_SimpleJSON_JSONNode_<get_DeepChilds>d__19__System_Collections_IEnumerable_GetEnumerator__ICF2(I2_Loc_SimpleJSON_JSONNode__get_DeepChilds_d__19_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		int iVar1;
		int32_t iVar2;
		Il2CppObject *msg;

		if (DAT_18344336f == '\0') {
			FUN_1802b54c0();
			DAT_18344336f = '\x01';
		}
		if (this->__1__state == -2) {
			iVar1 = this->__l__initialThreadId;
			iVar2 = System_Environment__get_CurrentManagedThreadId();
			if (iVar1 == iVar2) {
				this->__1__state = 0;
				return (System_Collections_IEnumerator_o *)this;
			}
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONNode_<get_DeepChilds>d__19_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		iVar2 = System_Environment__get_CurrentManagedThreadId();
		*(int32_t *)&msg[2].klass = iVar2;
		msg[2].monitor = this->__4__this;
		thunk_FUN_180331db0(&msg[2].monitor);
		return (System_Collections_IEnumerator_o *)msg;
	}

	[DebuggerHidden]
	// RVA: 0x6E9090 Offset: 0x6E8490 VA: 0x1806E9090 Slot: 5
	private IEnumerator System.Collections.IEnumerable.GetEnumerator()
	{
		// Ghidra: System_Collections_IEnumerator_o * I2_Loc_SimpleJSON_JSONNode_<get_DeepChilds>d__19__System_Collections_IEnumerable_GetEnumerator__ICF2(I2_Loc_SimpleJSON_JSONNode__get_DeepChilds_d__19_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		int iVar1;
		int32_t iVar2;
		Il2CppObject *msg;

		if (DAT_18344336f == '\0') {
			FUN_1802b54c0();
			DAT_18344336f = '\x01';
		}
		if (this->__1__state == -2) {
			iVar1 = this->__l__initialThreadId;
			iVar2 = System_Environment__get_CurrentManagedThreadId();
			if (iVar1 == iVar2) {
				this->__1__state = 0;
				return (System_Collections_IEnumerator_o *)this;
			}
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONNode_<get_DeepChilds>d__19_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		iVar2 = System_Environment__get_CurrentManagedThreadId();
		*(int32_t *)&msg[2].klass = iVar2;
		msg[2].monitor = this->__4__this;
		thunk_FUN_180331db0(&msg[2].monitor);
		return (System_Collections_IEnumerator_o *)msg;
	}
}
