// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.Glyphs.ControllerElementGlyphSelectorOptions
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.Glyphs
[Serializable]
public class ControllerElementGlyphSelectorOptions // TypeDefIndex: 1371
{
	// Fields
	[Tooltip("Determines if the Player's last active controller is used for glyph selection.")]
	[SerializeField]
	private bool _useLastActiveController; // 0x10
	[Tooltip("List of controller type priority. First in list corresponds to highest priority. This determines which controller types take precedence when displaying glyphs. If use last active controller is enabled, the active controller will always take priority, however, if there is no last active controller, selection will fall back based on this priority. In addition, keyboard and mouse are treated as a single controller for the purposes of glyph handling, so to prioritze keyboard over mouse or vice versa, the one that is lower in the list will take precedence.")]
	[SerializeField]
	private ControllerType[] _controllerTypeOrder; // 0x18
	private static ControllerElementGlyphSelectorOptions s_defaultOptions; // 0x0

	// Properties
	public bool useLastActiveController { get; set; }
	public ControllerType[] controllerTypeOrder { get; set; }
	public static ControllerElementGlyphSelectorOptions defaultOptions { get; set; }

	// Methods

	// RVA: 0x5BB620 Offset: 0x5BAA20 VA: 0x1805BB620
	public bool get_useLastActiveController()
	{
		// Ghidra: uint8_t Mono_Security_ASN1__get_Tag__ICF108(Mono_Security_ASN1_1_o *this, MethodInfo *method)
		// 注意: 这段机器码被 117 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_nTag;
	}

	// RVA: 0x5BB630 Offset: 0x5BAA30 VA: 0x1805BB630
	public void set_useLastActiveController(bool value)
	{
		// Ghidra: void XGamingRuntime_XColor__set_A__ICF65(XGamingRuntime_XColor_o *this, uint8_t value, MethodInfo *method)
		// 注意: 这段机器码被 67 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_A_k__BackingField = value;
		return;
	}

	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630
	public ControllerType[] get_controllerTypeOrder()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	// RVA: 0x5DAAA0 Offset: 0x5D9EA0 VA: 0x1805DAAA0
	public void set_controllerTypeOrder(ControllerType[] value)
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

	// RVA: 0x5DC6A0 Offset: 0x5DBAA0 VA: 0x1805DC6A0 Slot: 4
	public virtual bool TryGetControllerTypeOrder(int index, out ControllerType controllerType)
	{
		// Ghidra: bool Rewired_Glyphs_ControllerElementGlyphSelectorOptions__TryGetControllerTypeOrder(Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *this, int32_t index, int32_t *controllerType, MethodInfo *method)
		Rewired_ControllerType_array *pRVar1;
		code *pcVar2;
		undefined uVar3;

		pRVar1 = this->_controllerTypeOrder;
		if (pRVar1 == (Rewired_ControllerType_array *)0x0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			uVar3 = (*pcVar2)();
			return (bool)uVar3;
		}
		if ((uint)index < *(uint *)&pRVar1->max_length) {
			*controllerType = pRVar1->m_Items[index];
			return true;
		}
		*controllerType = 0;
		return false;
	}

	// RVA: 0x5DC770 Offset: 0x5DBB70 VA: 0x1805DC770
	public static ControllerElementGlyphSelectorOptions get_defaultOptions()
	{
		// Ghidra: Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o * Rewired_Glyphs_ControllerElementGlyphSelectorOptions__get_defaultOptions(MethodInfo *method)
		Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *msg;
		Rewired_ControllerType_array *array;

		if (DAT_183442cae == '\0') {
			FUN_1802b54c0(&Rewired_Glyphs_ControllerElementGlyphSelectorOptions_TypeInfo);
			DAT_183442cae = '\x01';
		}
		if (Rewired_Glyphs_ControllerElementGlyphSelectorOptions_TypeInfo->static_fields->s_defaultOptions != (Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *)0x0) {
			return Rewired_Glyphs_ControllerElementGlyphSelectorOptions_TypeInfo->static_fields->s_defaultOptions;
		}
		msg = (Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *)thunk_FUN_1802f0450();
		if (DAT_183442cb0 == '\0') {
			FUN_1802b54c0(&Rewired_ControllerType___TypeInfo);
			FUN_1802b54c0(&Field_<PrivateImplementationDetails>_6C597E971911D11E593BBAB93B01302B01C7572E99E5346C35D23C638F508F25);
			DAT_183442cb0 = '\x01';
		}
		msg->_useLastActiveController = true;
		array = (Rewired_ControllerType_array *)FUN_1802b4870(Rewired_ControllerType___TypeInfo,4);
		System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray((System_Array_o *)array,_Field_<PrivateImplementationDetails>_6C597E971911D11E593BBAB93B01302B01C7572E99E5346C35D23C638F508F25);
		msg->_controllerTypeOrder = array;
		thunk_FUN_180331db0(&msg->_controllerTypeOrder);
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		Rewired_Glyphs_ControllerElementGlyphSelectorOptions_TypeInfo->static_fields->s_defaultOptions = msg;
		thunk_FUN_180331db0(Rewired_Glyphs_ControllerElementGlyphSelectorOptions_TypeInfo->static_fields,msg);
		return msg;
	}

	// RVA: 0x5DC870 Offset: 0x5DBC70 VA: 0x1805DC870
	public static void set_defaultOptions(ControllerElementGlyphSelectorOptions value)
	{
		// Ghidra: void Rewired_Glyphs_ControllerElementGlyphSelectorOptions__set_defaultOptions(Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *value, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_183442caf == '\0') {
			FUN_1802b54c0(&Rewired_Glyphs_ControllerElementGlyphSelectorOptions_TypeInfo);
			DAT_183442caf = '\x01';
		}
		Rewired_Glyphs_ControllerElementGlyphSelectorOptions_TypeInfo->static_fields->s_defaultOptions = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong) Rewired_Glyphs_ControllerElementGlyphSelectorOptions_TypeInfo->static_fields >> 0xc);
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

	// RVA: 0x5DC6E0 Offset: 0x5DBAE0 VA: 0x1805DC6E0
	public void .ctor()
	{
		// Ghidra: void Rewired_Glyphs_ControllerElementGlyphSelectorOptions___ctor(Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *this, MethodInfo *method)
		Rewired_ControllerType_array *array;

		if (DAT_183442cb0 == '\0') {
			FUN_1802b54c0(&Rewired_ControllerType___TypeInfo);
			FUN_1802b54c0(&Field_<PrivateImplementationDetails>_6C597E971911D11E593BBAB93B01302B01C7572E99E5346C35D23C638F508F25);
			DAT_183442cb0 = '\x01';
		}
		this->_useLastActiveController = true;
		array = (Rewired_ControllerType_array *)FUN_1802b4870(Rewired_ControllerType___TypeInfo,4);
		System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray((System_Array_o *)array,_Field_<PrivateImplementationDetails>_6C597E971911D11E593BBAB93B01302B01C7572E99E5346C35D23C638F508F25);
		this->_controllerTypeOrder = array;
		thunk_FUN_180331db0(&this->_controllerTypeOrder);
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}
