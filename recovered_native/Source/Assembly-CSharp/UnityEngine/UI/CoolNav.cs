// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: UnityEngine.UI.CoolNav（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: UnityEngine.UI
[Serializable]
public struct CoolNav : IEquatable<CoolNav> // TypeDefIndex: 1695
{
	// Fields
	[SerializeField]
	private CoolNav.Mode _mode; // 0x0
	[SerializeField]
	private CoolSelectable _selectOnUp; // 0x8
	[SerializeField]
	private CoolSelectable _selectOnDown; // 0x10
	[SerializeField]
	private CoolSelectable _selectOnLeft; // 0x18
	[SerializeField]
	private CoolSelectable _selectOnRight; // 0x20

	// Properties
	public CoolNav.Mode mode { get; set; }
	public CoolSelectable SelectOnUp { get; set; }
	public CoolSelectable SelectOnDown { get; set; }
	public CoolSelectable SelectOnLeft { get; set; }
	public CoolSelectable SelectOnRight { get; set; }
	public static CoolNav defaultNavigation { get; }

	// Methods

	// RVA: 0x380AF0 Offset: 0x37FEF0 VA: 0x180380AF0
	public CoolNav.Mode get_mode()
	{
		// Ghidra: int32_t PetId__GetHashCode__ICF81(PetId_o this, MethodInfo *method)
		// 注意: 这段机器码被 113 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		undefined4 in_register_0000000c;

		return *(int32_t *)CONCAT44(in_register_0000000c,this.Id);
	}

	// RVA: 0x685CC0 Offset: 0x6850C0 VA: 0x180685CC0
	public void set_mode(CoolNav.Mode value)
	{
		// Ghidra: void PetId___ctor__ICF64(PetId_o this, int32_t id, MethodInfo *method)
		// 注意: 这段机器码被 69 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		undefined4 in_register_0000000c;

		*(int32_t *)CONCAT44(in_register_0000000c,this.Id) = id;
		return;
	}

	// RVA: 0x6202C0 Offset: 0x61F6C0 VA: 0x1806202C0
	public CoolSelectable get_SelectOnUp()
	{
		// Ghidra: System_String_o * Unity_Properties_FieldMember__get_Name__ICF45(Unity_Properties_FieldMember_o *this, MethodInfo *method)
		// 注意: 这段机器码被 69 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Name_k__BackingField;
	}

	// RVA: 0x620350 Offset: 0x61F750 VA: 0x180620350
	public void set_SelectOnUp(CoolSelectable value)
	{
		// Ghidra: void UnityEngine_UI_CoolNav__set_SelectOnUp__ICF14(UnityEngine_UI_CoolNav_o *this, CoolSelectable_o *value, MethodInfo *method)
		// 注意: 这段机器码被 14 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->_selectOnUp = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->_selectOnUp >> 0xc);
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

	// RVA: 0x5DD660 Offset: 0x5DCA60 VA: 0x1805DD660
	public CoolSelectable get_SelectOnDown()
	{
		// Ghidra: System_String_o * TMPro_TMP_Style__get_name__ICF617(TMPro_TMP_Style_o *this, MethodInfo *method)
		// 注意: 这段机器码被 880 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Name;
	}

	// RVA: 0x5DD670 Offset: 0x5DCA70 VA: 0x1805DD670
	public void set_SelectOnDown(CoolSelectable value)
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

	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630
	public CoolSelectable get_SelectOnLeft()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	// RVA: 0x5DAAA0 Offset: 0x5D9EA0 VA: 0x1805DAAA0
	public void set_SelectOnLeft(CoolSelectable value)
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

	// RVA: 0x5C7F60 Offset: 0x5C7360 VA: 0x1805C7F60
	public CoolSelectable get_SelectOnRight()
	{
		// Ghidra: System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *this, MethodInfo *method)
		// 注意: 这段机器码被 406 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Syntax;
	}

	// RVA: 0x5C7F70 Offset: 0x5C7370 VA: 0x1805C7F70
	public void set_SelectOnRight(CoolSelectable value)
	{
		// Ghidra: void Rewired_InputMapper__set_options__ICF190(Rewired_InputMapper_o *this, Rewired_InputMapper_Options_o *value, MethodInfo *method)
		// 注意: 这段机器码被 191 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->RgDepPByCZUeljCktXPoOlMsmYJEb = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->RgDepPByCZUeljCktXPoOlMsmYJEb >> 0xc);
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

	// RVA: 0x685CA0 Offset: 0x6850A0 VA: 0x180685CA0
	public static CoolNav get_defaultNavigation()
	{
		// Ghidra: UnityEngine_UI_CoolNav_o * UnityEngine_UI_CoolNav__get_defaultNavigation(UnityEngine_UI_CoolNav_o *__return_storage_ptr__, MethodInfo *method)
		__return_storage_ptr__->_mode = 0;
		*(undefined4 *)&__return_storage_ptr__->field_0x4 = 0;
		__return_storage_ptr__->_selectOnUp = (CoolSelectable_o *)0x0;
		__return_storage_ptr__->_selectOnDown = (CoolSelectable_o *)0x0;
		__return_storage_ptr__->_selectOnLeft = (CoolSelectable_o *)0x0;
		__return_storage_ptr__->_selectOnRight = (CoolSelectable_o *)0x0;
		__return_storage_ptr__->_mode = 1;
		return __return_storage_ptr__;
	}

	// RVA: 0x685B60 Offset: 0x684F60 VA: 0x180685B60 Slot: 4
	public bool Equals(CoolNav other)
	{
		// Ghidra: bool UnityEngine_UI_CoolNav__Equals(UnityEngine_UI_CoolNav_o *this, UnityEngine_UI_CoolNav_o *other, MethodInfo *method)
		CoolSelectable_o *pCVar1;
		bool bVar2;

		if (DAT_18344318f == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344318f = '\x01';
		}
		if (this->_mode == other->_mode) {
			pCVar1 = this->_selectOnUp;
			bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pCVar1,(UnityEngine_Object_o *)other->_selectOnUp);
			if (bVar2) {
				pCVar1 = this->_selectOnDown;
				bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pCVar1,(UnityEngine_Object_o *)other->_selectOnDown);
				if (bVar2) {
					pCVar1 = this->_selectOnLeft;
					bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pCVar1,(UnityEngine_Object_o *)other->_selectOnLeft);
					if (bVar2) {
						pCVar1 = this->_selectOnRight;
						bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pCVar1,(UnityEngine_Object_o *)other->_selectOnRight);
						return bVar2;
					}
				}
			}
		}
		return false;
	}

	// RVA: 0x685C70 Offset: 0x685070 VA: 0x180685C70
	public CoolSelectable GetSelectInDir(MoveDirection dir)
	{
		// Ghidra: CoolSelectable_o * UnityEngine_UI_CoolNav__GetSelectInDir(UnityEngine_UI_CoolNav_o *this, int32_t dir, MethodInfo *method)
		if (dir == 0) {
			return this->_selectOnLeft;
		}
		if (dir == 1) {
			return this->_selectOnUp;
		}
		if (dir == 2) {
			return this->_selectOnRight;
		}
		if (dir != 3) {
			return (CoolSelectable_o *)0x0;
		}
		return this->_selectOnDown;
	}
}

// Namespace: 
[Flags]
public enum CoolNav.Mode // TypeDefIndex: 1694
{
	// Fields
	public int value__; // 0x0
	public const CoolNav.Mode None = 0;
	public const CoolNav.Mode Explicit = 1;
}
