// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.Glyphs.ControllerElementGlyph
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.Glyphs
public abstract class ControllerElementGlyph : ControllerElementGlyphBase // TypeDefIndex: 1367
{
	// Fields
	private ActionElementMap _actionElementMap; // 0x48
	private ControllerElementIdentifier _controllerElementIdentifier; // 0x50
	private AxisRange _axisRange; // 0x58

	// Properties
	public ActionElementMap actionElementMap { get; set; }
	public ControllerElementIdentifier controllerElementIdentifier { get; set; }
	public AxisRange axisRange { get; set; }

	// Methods

	// RVA: 0x5C9CB0 Offset: 0x5C90B0 VA: 0x1805C9CB0
	public ActionElementMap get_actionElementMap()
	{
		// Ghidra: System_String_o * System_Net_Cookie__get_Path__ICF121(System_Net_Cookie_o *this, MethodInfo *method)
		// 注意: 这段机器码被 135 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_path;
	}

	// RVA: 0x5DCB30 Offset: 0x5DBF30 VA: 0x1805DCB30
	public void set_actionElementMap(ActionElementMap value)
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

	// RVA: 0x4DE3E0 Offset: 0x4DD7E0 VA: 0x1804DE3E0
	public ControllerElementIdentifier get_controllerElementIdentifier()
	{
		// Ghidra: CharMetaInst_o * AssignWorkerItem__GetChar__ICF117(AssignWorkerItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 134 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_char;
	}

	// RVA: 0x5DCB50 Offset: 0x5DBF50 VA: 0x1805DCB50
	public void set_controllerElementIdentifier(ControllerElementIdentifier value)
	{
		// Ghidra: void System_Xml_XmlDocument__set_Schemas__ICF61(System_Xml_XmlDocument_o *this, System_Xml_Schema_XmlSchemaSet_o *value, MethodInfo *method)
		// 注意: 这段机器码被 76 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->schemas = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->schemas >> 0xc);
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

	// RVA: 0x5DCB20 Offset: 0x5DBF20 VA: 0x1805DCB20
	public AxisRange get_axisRange()
	{
		// Ghidra: int32_t Rewired_InputAction__get_behaviorId__ICF18(Rewired_InputAction_o *this, MethodInfo *method)
		// 注意: 这段机器码被 18 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_behaviorId;
	}

	// RVA: 0x5DCB40 Offset: 0x5DBF40 VA: 0x1805DCB40
	public void set_axisRange(AxisRange value)
	{
		// Ghidra: void UnityEngine_Tilemaps_TileData__set_flags__ICF10(UnityEngine_Tilemaps_TileData_o *this, int32_t value, MethodInfo *method)
		// 注意: 这段机器码被 10 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_Flags = value;
		return;
	}

	// RVA: 0x5DC8D0 Offset: 0x5DBCD0 VA: 0x1805DC8D0 Slot: 13
	protected override void Update()
	{
		// Ghidra: void Rewired_Glyphs_ControllerElementGlyph__Update(Rewired_Glyphs_ControllerElementGlyph_o *this, MethodInfo *method)
		UnityEngine_Object_o *x;
		bool bVar1;
		UnityEngine_Object_o *y;
		UnityEngine_GameObject_o *pUVar2;

		if (DAT_183442c9f == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c9f = '\x01';
		}
		if (DAT_183442ca0 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442ca0 = '\x01';
		}
		if (DAT_183442cdc == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442cdc = '\x01';
		}
		if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
			x = (UnityEngine_Object_o *)this->super._lastGlyphOrTextPrefab;
			y = (UnityEngine_Object_o *)this->GetGlyphOrTextPrefabOrDefault() /*virtual slot 24*/;
			bVar1 = UnityEngine_Object__op_Inequality(x,y);
			if (bVar1) {
				pUVar2 = (UnityEngine_GameObject_o *)this->GetGlyphOrTextPrefabOrDefault() /*virtual slot 24*/;
				this->super._lastGlyphOrTextPrefab = pUVar2;
				thunk_FUN_180331db0(&this->super._lastGlyphOrTextPrefab,pUVar2);
				this->RequireRebuild() /*virtual slot 14*/;
			}
		}
		if (DAT_183442cdc == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442cdc = '\x01';
		}
		if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA == false) {
			return;
		}
		if (this->_actionElementMap == (Rewired_ActionElementMap_o *)0x0) {
			if (this->_controllerElementIdentifier == (Rewired_ControllerElementIdentifier_o *)0x0) {
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				this->Hide() /*virtual slot 23*/;
				return;
			}
			if (this->_actionElementMap == (Rewired_ActionElementMap_o *)0x0) {
				if (this->_controllerElementIdentifier != (Rewired_ControllerElementIdentifier_o *)0x0) {
					this->ShowGlyphsOrText(this->_controllerElementIdentifier,(ulonglong)(uint)this->_axisRange) /*virtual slot 22*/;
				}
				goto LAB_1805dcadf;
			}
		}
		this->ShowGlyphsOrText(this->_actionElementMap) /*virtual slot 20*/;
	LAB_1805dcadf:
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->EvaluateObjectVisibility() /*virtual slot 16*/;
		return;
	}

	// RVA: 0x5DCB10 Offset: 0x5DBF10 VA: 0x1805DCB10
	protected void .ctor()
	{
		// Ghidra: void Rewired_Glyphs_ControllerElementGlyph___ctor__ICF3(Rewired_Glyphs_ControllerElementGlyph_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Rewired_Glyphs_ControllerElementGlyphBase___ctor((Rewired_Glyphs_ControllerElementGlyphBase_o *)this);
		return;
	}
}
