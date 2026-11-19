// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.UI.ControlMapper.InputFieldInfo
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.UI.ControlMapper
[AddComponentMenu("")]
public class InputFieldInfo : UIElementInfo // TypeDefIndex: 1473
{
	// Fields
	private int _actionElementMapId; // 0x40
	private AxisRange _axisRange; // 0x44
	[CompilerGenerated]
	private UnityUIControllerElementGlyph <glyphOrText>k__BackingField; // 0x48
	[CompilerGenerated]
	private int <actionId>k__BackingField; // 0x50
	[CompilerGenerated]
	private ControllerType <controllerType>k__BackingField; // 0x54
	[CompilerGenerated]
	private int <controllerId>k__BackingField; // 0x58

	// Properties
	public UnityUIControllerElementGlyph glyphOrText { get; set; }
	public int actionId { get; set; }
	public AxisRange axisRange { get; set; }
	public int actionElementMapId { get; set; }
	public ControllerType controllerType { get; set; }
	public int controllerId { get; set; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x5C9CB0 Offset: 0x5C90B0 VA: 0x1805C9CB0
	public UnityUIControllerElementGlyph get_glyphOrText()
	{
		// Ghidra: System_String_o * System_Net_Cookie__get_Path__ICF121(System_Net_Cookie_o *this, MethodInfo *method)
		// 注意: 这段机器码被 135 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_path;
	}

	[CompilerGenerated]
	// RVA: 0x5DCB30 Offset: 0x5DBF30 VA: 0x1805DCB30
	public void set_glyphOrText(UnityUIControllerElementGlyph value)
	{
		// Ghidra: void System_Xml_XmlEntity__set_LastNode__ICF60(System_Xml_XmlEntity_o *this, System_Xml_XmlLinkedNode_o *value, MethodInfo *method)
		// 注意: 这段机器码被 78 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->lastChild = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->lastChild >> 0xc);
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

	[CompilerGenerated]
	// RVA: 0x5928D0 Offset: 0x591CD0 VA: 0x1805928D0
	public int get_actionId()
	{
		// Ghidra: int32_t Rewired_ActionElementMap__get_id__ICF26(Rewired_ActionElementMap_o *this, MethodInfo *method)
		// 注意: 这段机器码被 26 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->oETQtUYpoAHvrDdxockLYpfjFkywA;
	}

	[CompilerGenerated]
	// RVA: 0x615FC0 Offset: 0x6153C0 VA: 0x180615FC0
	public void set_actionId(int value)
	{
		// Ghidra: void XGamingRuntime_XPackageDetails__set_Count__ICF9(XGamingRuntime_XPackageDetails_o *this, uint32_t value, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_Count_k__BackingField = value;
		return;
	}

	// RVA: 0x60F970 Offset: 0x60ED70 VA: 0x18060F970
	public AxisRange get_axisRange()
	{
		// Ghidra: int32_t System_Data_Index__get_RefCount__ICF20(System_Data_Index_o *this, MethodInfo *method)
		// 注意: 这段机器码被 20 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_refCount;
	}

	// RVA: 0x625B20 Offset: 0x624F20 VA: 0x180625B20
	public void set_axisRange(AxisRange value)
	{
		// Ghidra: void Rewired_UI_ControlMapper_InputFieldInfo__set_axisRange(Rewired_UI_ControlMapper_InputFieldInfo_o *this, int32_t value, MethodInfo *method)
		Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyph_o *pRVar1;
		code *pcVar2;
		bool bVar3;

		if (DAT_183442e78 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442e78 = '\x01';
		}
		pRVar1 = this->_glyphOrText_k__BackingField;
		this->_axisRange = value;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pRVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pRVar1 = this->_glyphOrText_k__BackingField;
			if (pRVar1 == (Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyph_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			pRVar1->super._axisRange = value;
		}
		return;
	}

	// RVA: 0x625A40 Offset: 0x624E40 VA: 0x180625A40
	public int get_actionElementMapId()
	{
		// Ghidra: int32_t System_Data_Index__get_RecordCount__ICF32(System_Data_Index_o *this, MethodInfo *method)
		// 注意: 这段机器码被 34 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_recordCount;
	}

	// RVA: 0x625A50 Offset: 0x624E50 VA: 0x180625A50
	public void set_actionElementMapId(int value)
	{
		// Ghidra: void Rewired_UI_ControlMapper_InputFieldInfo__set_actionElementMapId(Rewired_UI_ControlMapper_InputFieldInfo_o *this, int32_t value, MethodInfo *method)
		Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyph_o *pRVar1;
		code *pcVar2;
		bool bVar3;
		Rewired_ReInput_MappingHelper_o *__this_00;
		Rewired_ActionElementMap_o *pRVar4;

		if (DAT_183442e79 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442e79 = '\x01';
		}
		pRVar1 = this->_glyphOrText_k__BackingField;
		this->_actionElementMapId = value;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pRVar1,(UnityEngine_Object_o *)0x0);
		if (!bVar3) {
			return;
		}
		pRVar1 = this->_glyphOrText_k__BackingField;
		__this_00 = Rewired_ReInput__get_mapping();
		if ((__this_00 != (Rewired_ReInput_MappingHelper_o *)0x0) && (pRVar4 = Rewired_ReInput_MappingHelper__GetActionElementMap(__this_00,value), pRVar1 != (Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyph_o *)0x0)) {
			pRVar1->super._actionElementMap = pRVar4;
			thunk_FUN_180331db0(&pRVar1->super._actionElementMap,pRVar4);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	[CompilerGenerated]
	// RVA: 0x60F420 Offset: 0x60E820 VA: 0x18060F420
	public ControllerType get_controllerType()
	{
		// Ghidra: int32_t System_Data_Index__get_ObjectID__ICF16(System_Data_Index_o *this, MethodInfo *method)
		// 注意: 这段机器码被 16 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_objectID;
	}

	[CompilerGenerated]
	// RVA: 0x625BA0 Offset: 0x624FA0 VA: 0x180625BA0
	public void set_controllerType(ControllerType value)
	{
		// Ghidra: void UnityEngine_InputForUI_PointerEvent__set_playerId__ICF6(UnityEngine_InputForUI_PointerEvent_o *this, uint32_t value, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_playerId_k__BackingField = value;
		return;
	}

	[CompilerGenerated]
	// RVA: 0x5DCB20 Offset: 0x5DBF20 VA: 0x1805DCB20
	public int get_controllerId()
	{
		// Ghidra: int32_t Rewired_InputAction__get_behaviorId__ICF18(Rewired_InputAction_o *this, MethodInfo *method)
		// 注意: 这段机器码被 18 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_behaviorId;
	}

	[CompilerGenerated]
	// RVA: 0x5DCB40 Offset: 0x5DBF40 VA: 0x1805DCB40
	public void set_controllerId(int value)
	{
		// Ghidra: void UnityEngine_Tilemaps_TileData__set_flags__ICF10(UnityEngine_Tilemaps_TileData_o *this, int32_t value, MethodInfo *method)
		// 注意: 这段机器码被 10 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_Flags = value;
		return;
	}

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	public void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
