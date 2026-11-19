// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.Glyphs.GlyphSet（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.Glyphs
[Serializable]
public abstract class GlyphSet : ScriptableObject // TypeDefIndex: 1381
{
	// Fields
	[Tooltip("A list of base keys. Final keys will be composed of base key + glyph key. Setting multiple base keys allows one glyph set to apply to multiple controllers, for example.")]
	[SerializeField]
	private string[] _baseKeys; // 0x18

	// Properties
	public string[] baseKeys { get; set; }
	public abstract int glyphCount { get; }

	// Methods

	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630
	public string[] get_baseKeys()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	// RVA: 0x5DAAA0 Offset: 0x5D9EA0 VA: 0x1805DAAA0
	public void set_baseKeys(string[] value)
	{
		// Ghidra: void TMPro_TMP_Asset__set_version__ICF231(TMPro_TMP_Asset_o *this, System_String_o *value, MethodInfo *method)
		// 注意: 这段机器码被 234 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->m_Version = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->m_Version >> 0xc);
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

	// RVA: -1 Offset: -1 Slot: 4
	public abstract int get_glyphCount();

	// RVA: -1 Offset: -1 Slot: 5
	public abstract GlyphSet.EntryBase GetEntry(int index);

	// RVA: 0x3A8F80 Offset: 0x3A8380 VA: 0x1803A8F80
	protected void .ctor()
	{
		// Ghidra: void ListBtnViz___ctor__ICF42(ListBtnViz_o *this, MethodInfo *method)
		// 注意: 这段机器码被 42 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_ScriptableObject___ctor((UnityEngine_ScriptableObject_o *)this);
		return;
	}
}

// Namespace: 
[Serializable]
public abstract class GlyphSet.EntryBase // TypeDefIndex: 1379
{
	// Fields
	[SerializeField]
	private string _key; // 0x10

	// Properties
	public string key { get; set; }

	// Methods

	// RVA: 0x5DD660 Offset: 0x5DCA60 VA: 0x1805DD660
	public string get_key()
	{
		// Ghidra: System_String_o * TMPro_TMP_Style__get_name__ICF617(TMPro_TMP_Style_o *this, MethodInfo *method)
		// 注意: 这段机器码被 880 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Name;
	}

	// RVA: 0x5DD670 Offset: 0x5DCA70 VA: 0x1805DD670
	public void set_key(string value)
	{
		// Ghidra: void System_Data_ConstNode__Bind__ICF276(System_Data_ConstNode_o *this, System_Data_DataTable_o *table, System_Collections_Generic_List_DataColumn__o *list, MethodInfo *method)
		// 注意: 这段机器码被 450 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->super._table = table;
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

	// RVA: -1 Offset: -1 Slot: 4
	public abstract object GetValue();

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	protected void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}

// Namespace: 
[Serializable]
public abstract class GlyphSet.EntryBase<TValue> : GlyphSet.EntryBase // TypeDefIndex: 1380
{
	// Fields
	[SerializeField]
	private TValue _value; // 0x0

	// Properties
	public TValue value { get; set; }

	// Methods

	// RVA: -1 Offset: -1
	public TValue get_value() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630
	|-GlyphSet.EntryBase<object>.get_value
	|
	|-RVA: 0xA84F20 Offset: 0xA84320 VA: 0x180A84F20
	|-GlyphSet.EntryBase<__Il2CppFullySharedGenericType>.get_value
	*/

	// ▼ 泛型实例: GlyphSet.EntryBase<object>.get_value   (RVA: 0x405630  VA: 0x180405630)
	public TValue get_value()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	// ▼ 泛型实例: GlyphSet.EntryBase<__Il2CppFullySharedGenericType>.get_value   (RVA: 0xA84F20  VA: 0x180A84F20)
	public TValue get_value()
	{
		// Ghidra: Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o * <>f__AnonymousType0<__Il2CppFullySharedGenericType>__get_id__ICF16(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *__return_storage_ptr__, __f__AnonymousType0__id_j__TPar__o *this, MethodInfo_A84F20 *method)
		// 注意: 这段机器码被 18 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		uint32_t uVar1;
		void *pvVar2;
		longlong lVar3;
		undefined8 uVar4;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar5;
		undefined8 auStack_30 [5];

		uVar1 = (method->klass->rgctx_data->_1_TValue->_2).actualSize;
		auStack_30[0] = 0x180a84f72;
		lVar3 = FUN_1803442c0();
		lVar3 = -lVar3;
		pvVar2 = (method->klass->rgctx_data->_0_Rewired_Glyphs_GlyphSet_EntryBase_TValue_->_1).fields;
		*(undefined8 *)((longlong)auStack_30 + lVar3) = 0x180a84f97;
		uVar4 = thunk_FUN_1802b65f0(__return_storage_ptr__,pvVar2);
		*(undefined8 *)((longlong)auStack_30 + lVar3) = 0x180a84fa5;
		FUN_180377590(&stack0xfffffffffffffff8 + lVar3,uVar4,uVar1);
		*(undefined8 *)((longlong)auStack_30 + lVar3) = 0x180a84fb3;
		pUVar5 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)FUN_180377590(this,&stack0xfffffffffffffff8 + lVar3,uVar1);
		return pUVar5;
	}

	// RVA: -1 Offset: -1
	public void set_value(TValue value) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x5DAAA0 Offset: 0x5D9EA0 VA: 0x1805DAAA0
	|-GlyphSet.EntryBase<object>.set_value
	|
	|-RVA: 0xBEA360 Offset: 0xBE9760 VA: 0x180BEA360
	|-GlyphSet.EntryBase<__Il2CppFullySharedGenericType>.set_value
	*/

	// ▼ 泛型实例: GlyphSet.EntryBase<object>.set_value   (RVA: 0x5DAAA0  VA: 0x1805DAAA0)
	public void set_value(TValue value)
	{
		// Ghidra: void TMPro_TMP_Asset__set_version__ICF231(TMPro_TMP_Asset_o *this, System_String_o *value, MethodInfo *method)
		// 注意: 这段机器码被 234 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->m_Version = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->m_Version >> 0xc);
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

	// ▼ 泛型实例: GlyphSet.EntryBase<__Il2CppFullySharedGenericType>.set_value   (RVA: 0xBEA360  VA: 0x180BEA360)
	public void set_value(TValue value)
	{
		// Ghidra: void Rewired_Glyphs_GlyphSet_EntryBase<__Il2CppFullySharedGenericType>__set_value__ICF5(Rewired_Glyphs_GlyphSet_EntryBase_TValue__o *this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value, MethodInfo_BEA360 *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		uint32_t uVar1;
		void *pvVar2;
		longlong lVar3;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar4;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUStackX_10;
		undefined8 auStack_40 [5];

		uVar1 = (method->klass->rgctx_data->_1_TValue->_2).actualSize;
		auStack_40[0] = 0x180bea3b4;
		pUStackX_10 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)value;
		lVar3 = FUN_1803442c0(this,value,value);
		lVar3 = -lVar3;
		pUVar4 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)&pUStackX_10;
		if ((int)(method->klass->rgctx_data->_1_TValue->_1).byval_arg.bits < 0) {
			pUVar4 = value;
		}
		*(undefined8 *)((longlong)auStack_40 + lVar3) = 0x180bea3e2;
		FUN_180377590(&stack0xffffffffffffffe8 + lVar3,pUVar4,uVar1);
		pvVar2 = (method->klass->rgctx_data->_0_Rewired_Glyphs_GlyphSet_EntryBase_TValue_->_1).fields;
		*(undefined8 *)((longlong)auStack_40 + lVar3) = 0x180bea405;
		FUN_1802b58f0(this,pvVar2,&stack0xffffffffffffffe8 + lVar3,uVar1);
		return;
	}

	// RVA: -1 Offset: -1 Slot: 4
	public override object GetValue() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630
	|-GlyphSet.EntryBase<object>.GetValue
	|
	|-RVA: 0xBED370 Offset: 0xBEC770 VA: 0x180BED370
	|-GlyphSet.EntryBase<__Il2CppFullySharedGenericType>.GetValue
	*/

	// ▼ 泛型实例: GlyphSet.EntryBase<object>.GetValue   (RVA: 0x405630  VA: 0x180405630)
	public override object GetValue()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	// ▼ 泛型实例: GlyphSet.EntryBase<__Il2CppFullySharedGenericType>.GetValue   (RVA: 0xBED370  VA: 0x180BED370)
	public override object GetValue()
	{
		// Ghidra: Il2CppObject * Rewired_Glyphs_GlyphSet_EntryBase<__Il2CppFullySharedGenericType>__GetValue__ICF2(Rewired_Glyphs_GlyphSet_EntryBase_TValue__o *this, MethodInfo_BED370 *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		uint32_t uVar1;
		void *pvVar2;
		Il2CppClass *pIVar3;
		longlong lVar4;
		undefined8 uVar5;
		Il2CppObject *pIVar6;
		MethodInfo_BED370 *pMVar7;
		undefined8 auStack_30 [5];

		uVar1 = (method->klass->rgctx_data->_1_TValue->_2).actualSize;
		auStack_30[0] = 0x180bed3be;
		pMVar7 = method;
		lVar4 = FUN_1803442c0();
		lVar4 = -lVar4;
		pvVar2 = (pMVar7->klass->rgctx_data->_0_Rewired_Glyphs_GlyphSet_EntryBase_TValue_->_1).fields;
		*(undefined8 *)((longlong)auStack_30 + lVar4) = 0x180bed3e3;
		uVar5 = thunk_FUN_1802b65f0(this,pvVar2);
		*(undefined8 *)((longlong)auStack_30 + lVar4) = 0x180bed3f1;
		FUN_180377590(&stack0xfffffffffffffff8 + lVar4,uVar5,uVar1);
		pIVar3 = method->klass->rgctx_data->_1_TValue;
		*(undefined8 *)((longlong)auStack_30 + lVar4) = 0x180bed408;
		pIVar6 = (Il2CppObject *)il2cpp_value_box(pIVar3,&stack0xfffffffffffffff8 + lVar4);
		return pIVar6;
	}

	// RVA: -1 Offset: -1
	protected void .ctor() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xAF55D0 Offset: 0xAF49D0 VA: 0x180AF55D0
	|-GlyphSet.EntryBase<object>..ctor
	|-GlyphSet.EntryBase<__Il2CppFullySharedGenericType>..ctor
	*/

	// ▼ 泛型实例: GlyphSet.EntryBase<object>..ctor / GlyphSet.EntryBase<__Il2CppFullySharedGenericType>..ctor   (RVA: 0xAF55D0  VA: 0x180AF55D0)
	protected void .ctor()
	{
		// Ghidra: void System_Enum___ctor__ICF547(System_Enum_o *this, MethodInfo *method)
		// 注意: 这段机器码被 602 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathd___ctor__ICF1881((Mathd_o *)this);
		return;
	}
}
