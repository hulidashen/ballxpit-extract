// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyph
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.Glyphs.UnityUI
[AddComponentMenu("Rewired/Glyphs/Unity UI/Unity UI Player Controller Element Glyph")]
public class UnityUIPlayerControllerElementGlyph : UnityUIPlayerControllerElementGlyphBase // TypeDefIndex: 1393
{
	// Fields
	[Tooltip("The Player id.")]
	[SerializeField]
	private int _playerId; // 0x88
	[Tooltip("The Action name.")]
	[SerializeField]
	private string _actionName; // 0x90
	private int _actionId; // 0x98
	private bool _actionIdCached; // 0x9C

	// Properties
	public override int playerId { get; set; }
	public override int actionId { get; set; }
	public string actionName { get; set; }

	// Methods

	// RVA: 0x60F800 Offset: 0x60EC00 VA: 0x18060F800 Slot: 30
	public override int get_playerId()
	{
		// Ghidra: int32_t System_Net_Cookie__get_Version__ICF18(System_Net_Cookie_o *this, MethodInfo *method)
		// 注意: 这段机器码被 18 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_version;
	}

	// RVA: 0x616470 Offset: 0x615870 VA: 0x180616470 Slot: 31
	public override void set_playerId(int value)
	{
		// Ghidra: void System_Xml_Schema_XmlSchemaElement__set_Form__ICF13(System_Xml_Schema_XmlSchemaElement_o *this, int32_t value, MethodInfo *method)
		// 注意: 这段机器码被 13 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->isAbstract = (bool)(char)value;
		this->hasAbstractAttribute = (bool)(char)((uint)value >> 8);
		this->isNillable = (bool)(char)((uint)value >> 0x10);
		this->hasNillableAttribute = (bool)(char)((uint)value >> 0x18);
		return;
	}

	// RVA: 0x6162B0 Offset: 0x6156B0 VA: 0x1806162B0 Slot: 32
	public override int get_actionId()
	{
		// Ghidra: int32_t Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyph__get_actionId(Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyph_o *this, MethodInfo *method)
		if (this->_actionIdCached == false) {
			Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyph__CacheActionId(this);
			return this->_actionId;
		}
		return this->_actionId;
	}

	// RVA: 0x6162F0 Offset: 0x6156F0 VA: 0x1806162F0 Slot: 33
	public override void set_actionId(int value)
	{
		// Ghidra: void Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyph__set_actionId(Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyph_o *this, int32_t value, MethodInfo *method)
		code *pcVar1;
		Rewired_ReInput_MappingHelper_o *__this_00;
		Rewired_InputAction_o *pRVar2;
		System_String_o *pSVar3;
		int32_t aiStackX_10 [6];

		aiStackX_10[0] = value;
		if (DAT_183442cee == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			FUN_1802b54c0(&StringLiteral_7960/*"Invalid Action id: "*/);
			DAT_183442cee = '\x01';
		}
		if (DAT_183442cdc == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442cdc = '\x01';
		}
		if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
			__this_00 = Rewired_ReInput__get_mapping();
			if (__this_00 == (Rewired_ReInput_MappingHelper_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			pRVar2 = Rewired_ReInput_MappingHelper__GetAction(__this_00,aiStackX_10[0]);
			if (pRVar2 == (Rewired_InputAction_o *)0x0) {
				pSVar3 = System_Int32__ToString((int32_t)aiStackX_10);
				pSVar3 = System_String__Concat("Invalid Action id: ",pSVar3);
				UnityEngine_Debug__LogError((Il2CppObject *)pSVar3);
				return;
			}
			this->_actionName = pRVar2->_name;
			thunk_FUN_180331db0(&this->_actionName);
			Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyph__CacheActionId(this);
		}
		return;
	}

	// RVA: 0x562E80 Offset: 0x562280 VA: 0x180562E80
	public string get_actionName()
	{
		// Ghidra: FTUEArgs_o * MaskedFTUEOverlay__GetCurArgs__ICF50(MaskedFTUEOverlay_o *this, MethodInfo *method)
		// 注意: 这段机器码被 50 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_curArgs;
	}

	// RVA: 0x616440 Offset: 0x615840 VA: 0x180616440
	public void set_actionName(string value)
	{
		// Ghidra: void Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyph__set_actionName(Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyph_o *this, System_String_o *value, MethodInfo *method)
		this->_actionName = value;
		thunk_FUN_180331db0(&this->_actionName);
		Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyph__CacheActionId(this);
		return;
	}

	// RVA: 0x616090 Offset: 0x615490 VA: 0x180616090
	private void CacheActionId()
	{
		// Ghidra: void Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyph__CacheActionId(Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyph_o *this, MethodInfo *method)
		code *pcVar1;
		Rewired_ReInput_MappingHelper_o *__this_00;
		Rewired_InputAction_o *pRVar2;

		if (DAT_183442cef == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442cef = '\x01';
		}
		if (DAT_183442cdc == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442cdc = '\x01';
		}
		if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
			__this_00 = Rewired_ReInput__get_mapping();
			if (__this_00 == (Rewired_ReInput_MappingHelper_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			pRVar2 = Rewired_ReInput_MappingHelper__GetAction(__this_00,this->_actionName);
			if (pRVar2 != (Rewired_InputAction_o *)0x0) {
				this->_actionId = pRVar2->_id;
				this->_actionIdCached = true;
				return;
			}
			this->_actionId = -1;
			this->_actionIdCached = true;
		}
		return;
	}

	// RVA: 0x616180 Offset: 0x615580 VA: 0x180616180
	public void .ctor()
	{
		// Ghidra: void Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyph___ctor(Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyph_o *this, MethodInfo *method)
		System_Collections_Generic_List_ActionElementMap__o *pSVar1;
		System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *pSVar2;
		bool bVar3;

		bVar3 = DAT_183442cf8 == '\0';
		this->_actionId = -1;
		if (bVar3) {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<ActionElementMap>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_TypeInfo);
			DAT_183442cf8 = '\x01';
		}
		pSVar1 = (System_Collections_Generic_List_ActionElementMap__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<ActionElementMap>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar1,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<ActionElementMap>__ctor__);
		this->super._tempAems = pSVar1;
		thunk_FUN_180331db0(&this->super._tempAems,pSVar1);
		pSVar1 = (System_Collections_Generic_List_ActionElementMap__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<ActionElementMap>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar1,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<ActionElementMap>__ctor__);
		this->super._tempCombinedElementAems = pSVar1;
		thunk_FUN_180331db0(&this->super._tempCombinedElementAems,pSVar1);
		pSVar2 = (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar2,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>__ctor__);
		this->super._group1Objects = pSVar2;
		thunk_FUN_180331db0(&this->super._group1Objects,pSVar2);
		pSVar2 = (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar2,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>__ctor__);
		this->super._group2Objects = pSVar2;
		thunk_FUN_180331db0(&this->super._group2Objects);
		Rewired_Glyphs_ControllerElementGlyph___ctor__ICF3((Rewired_Glyphs_ControllerElementGlyph_o *)this);
		return;
	}
}
