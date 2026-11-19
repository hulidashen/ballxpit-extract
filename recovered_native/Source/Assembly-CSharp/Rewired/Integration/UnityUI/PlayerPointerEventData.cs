// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.Integration.UnityUI.PlayerPointerEventData
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.Integration.UnityUI
public class PlayerPointerEventData : PointerEventData // TypeDefIndex: 1355
{
	// Fields
	[CompilerGenerated]
	private int <playerId>k__BackingField; // 0x180
	[CompilerGenerated]
	private int <inputSourceIndex>k__BackingField; // 0x184
	[CompilerGenerated]
	private IMouseInputSource <mouseSource>k__BackingField; // 0x188
	[CompilerGenerated]
	private ITouchInputSource <touchSource>k__BackingField; // 0x190
	[CompilerGenerated]
	private PointerEventType <sourceType>k__BackingField; // 0x198
	[CompilerGenerated]
	private int <buttonIndex>k__BackingField; // 0x19C

	// Properties
	public int playerId { get; set; }
	public int inputSourceIndex { get; set; }
	public IMouseInputSource mouseSource { get; set; }
	public ITouchInputSource touchSource { get; set; }
	public PointerEventType sourceType { get; set; }
	public int buttonIndex { get; set; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x5E1170 Offset: 0x5E0570 VA: 0x1805E1170
	public int get_playerId()
	{
		// Ghidra: int32_t TMPro_TMP_InputField__get_lineType__ICF3(TMPro_TMP_InputField_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_LineType;
	}

	[CompilerGenerated]
	// RVA: 0x5E11E0 Offset: 0x5E05E0 VA: 0x1805E11E0
	public void set_playerId(int value)
	{
		// Ghidra: void Rewired_Integration_UnityUI_PlayerPointerEventData__set_playerId(Rewired_Integration_UnityUI_PlayerPointerEventData_o *this, int32_t value, MethodInfo *method)
		this->_playerId_k__BackingField = value;
		return;
	}

	[CompilerGenerated]
	// RVA: 0x5E1160 Offset: 0x5E0560 VA: 0x1805E1160
	public int get_inputSourceIndex()
	{
		// Ghidra: int32_t Rewired_Integration_UnityUI_PlayerPointerEventData__get_inputSourceIndex(Rewired_Integration_UnityUI_PlayerPointerEventData_o *this, MethodInfo *method)
		return this->_inputSourceIndex_k__BackingField;
	}

	[CompilerGenerated]
	// RVA: 0x5E11B0 Offset: 0x5E05B0 VA: 0x1805E11B0
	public void set_inputSourceIndex(int value)
	{
		// Ghidra: void Rewired_Integration_UnityUI_PlayerPointerEventData__set_inputSourceIndex(Rewired_Integration_UnityUI_PlayerPointerEventData_o *this, int32_t value, MethodInfo *method)
		this->_inputSourceIndex_k__BackingField = value;
		return;
	}

	[CompilerGenerated]
	// RVA: 0x477730 Offset: 0x476B30 VA: 0x180477730
	public IMouseInputSource get_mouseSource()
	{
		// Ghidra: BuildingObj_o * BaseGridMgr__GetPlacePreview__ICF9(BaseGridMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_placePreview;
	}

	[CompilerGenerated]
	// RVA: 0x5E11C0 Offset: 0x5E05C0 VA: 0x1805E11C0
	public void set_mouseSource(IMouseInputSource value)
	{
		// Ghidra: void TMPro_TMP_FontAsset__set_fallbackFontAssetTable__ICF6(TMPro_TMP_FontAsset_o *this, System_Collections_Generic_List_TMP_FontAsset__o *value, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->m_FallbackFontAssetTable = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->m_FallbackFontAssetTable >> 0xc);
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
	// RVA: 0x5E1190 Offset: 0x5E0590 VA: 0x1805E1190
	public ITouchInputSource get_touchSource()
	{
		// Ghidra: TMPro_TMP_FontWeightPair_array * TMPro_TMP_FontAsset__get_fontWeightTable__ICF27(TMPro_TMP_FontAsset_o *this, MethodInfo *method)
		// 注意: 这段机器码被 27 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_FontWeightTable;
	}

	[CompilerGenerated]
	// RVA: 0x3AEA80 Offset: 0x3ADE80 VA: 0x1803AEA80
	public void set_touchSource(ITouchInputSource value)
	{
		// Ghidra: void DialogUI__QueueSelection__ICF24(DialogUI_o *this, CoolButton_o *toSelect, MethodInfo *method)
		// 注意: 这段机器码被 24 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->_prevSelected = toSelect;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->_prevSelected >> 0xc);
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
	// RVA: 0x5E1180 Offset: 0x5E0580 VA: 0x1805E1180
	public PointerEventType get_sourceType()
	{
		// Ghidra: int32_t UnityEngine_UIElements_Panel__get_IMGUIContainersCount__ICF3(UnityEngine_UIElements_Panel_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_IMGUIContainersCount_k__BackingField;
	}

	[CompilerGenerated]
	// RVA: 0x5E11F0 Offset: 0x5E05F0 VA: 0x1805E11F0
	public void set_sourceType(PointerEventType value)
	{
		// Ghidra: void UnityEngine_UIElements_Panel__set_IMGUIContainersCount__ICF3(UnityEngine_UIElements_Panel_o *this, int32_t value, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_IMGUIContainersCount_k__BackingField = value;
		return;
	}

	[CompilerGenerated]
	// RVA: 0x5E1150 Offset: 0x5E0550 VA: 0x1805E1150
	public int get_buttonIndex()
	{
		// Ghidra: int32_t TMPro_TMP_InputField__get_characterLimit__ICF2(TMPro_TMP_InputField_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_CharacterLimit;
	}

	[CompilerGenerated]
	// RVA: 0x5E11A0 Offset: 0x5E05A0 VA: 0x1805E11A0
	public void set_buttonIndex(int value)
	{
		// Ghidra: void Rewired_Integration_UnityUI_PlayerPointerEventData__set_buttonIndex(Rewired_Integration_UnityUI_PlayerPointerEventData_o *this, int32_t value, MethodInfo *method)
		this->_buttonIndex_k__BackingField = value;
		return;
	}

	// RVA: 0x5E1120 Offset: 0x5E0520 VA: 0x1805E1120
	public void .ctor(EventSystem eventSystem)
	{
		// Ghidra: void Rewired_Integration_UnityUI_PlayerPointerEventData___ctor(Rewired_Integration_UnityUI_PlayerPointerEventData_o *this, UnityEngine_EventSystems_EventSystem_o *eventSystem, MethodInfo *method)
		UnityEngine_EventSystems_PointerEventData___ctor((UnityEngine_EventSystems_PointerEventData_o *)this,eventSystem);
		this->_playerId_k__BackingField = -1;
		this->_inputSourceIndex_k__BackingField = -1;
		this->_buttonIndex_k__BackingField = -1;
		return;
	}

	// RVA: 0x5E0EB0 Offset: 0x5E02B0 VA: 0x1805E0EB0 Slot: 3
	public override string ToString()
	{
		// Ghidra: System_String_o * Rewired_Integration_UnityUI_PlayerPointerEventData__ToString(Rewired_Integration_UnityUI_PlayerPointerEventData_o *this, MethodInfo *method)
		Rewired_UI_IMouseInputSource_o *pRVar1;
		Rewired_UI_ITouchInputSource_o *pRVar2;
		code *pcVar3;
		System_Text_StringBuilder_o *__this_00;
		System_String_o *pSVar4;
		System_String_o *str1;
		System_String_o *str1_00;
		int32_t aiStackX_8 [2];
		System_Enum_o SStack_28;
		int32_t iStack_18;

		if (DAT_183442c50 == '\0') {
			FUN_1802b54c0(&Rewired_Integration_UnityUI_PointerEventType_TypeInfo);
			FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15911/*"<b>Source Type</b>: "*/);
			FUN_1802b54c0(&StringLiteral_15848/*"<b>Input Source Index</b>: "*/);
			FUN_1802b54c0(&StringLiteral_15862/*"<b>Mouse Source</b>: "*/);
			FUN_1802b54c0(&StringLiteral_15869/*"<b>Player Id</b>: "*/);
			FUN_1802b54c0(&StringLiteral_15820/*"<b>Button Index</b>: "*/);
			FUN_1802b54c0(&StringLiteral_15918/*"<b>Touch Source/b>: "*/);
			DAT_183442c50 = '\x01';
		}
		__this_00 = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo);
		System_Text_StringBuilder___ctor(__this_00);
		aiStackX_8[0] = this->_playerId_k__BackingField;
		pSVar4 = System_Int32__ToString((int32_t)aiStackX_8);
		pSVar4 = System_String__Concat("<b>Player Id</b>: ",pSVar4);
		if (__this_00 == (System_Text_StringBuilder_o *)0x0) {
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			pSVar4 = (System_String_o *)(*pcVar3)();
			return pSVar4;
		}
		System_Text_StringBuilder__AppendLine(__this_00,pSVar4);
		pSVar4 = "<b>Mouse Source</b>: ";
		pRVar1 = this->_mouseSource_k__BackingField;
		str1_00 = (System_String_o *)0x0;
		str1 = str1_00;
		if (pRVar1 != (Rewired_UI_IMouseInputSource_o *)0x0) {
			str1 = (System_String_o *)(*pRVar1->klass->vtable[3].methodPtr)(pRVar1,pRVar1->klass->vtable[3].method);
		}
		pSVar4 = System_String__Concat(pSVar4,str1);
		System_Text_StringBuilder__AppendLine(__this_00,pSVar4);
		aiStackX_8[0] = this->_inputSourceIndex_k__BackingField;
		pSVar4 = System_Int32__ToString((int32_t)aiStackX_8);
		pSVar4 = System_String__Concat("<b>Input Source Index</b>: ",pSVar4);
		System_Text_StringBuilder__AppendLine(__this_00,pSVar4);
		pSVar4 = "<b>Touch Source/b>: ";
		pRVar2 = this->_touchSource_k__BackingField;
		if (pRVar2 != (Rewired_UI_ITouchInputSource_o *)0x0) {
			str1_00 = (System_String_o *)(*pRVar2->klass->vtable[3].methodPtr)(pRVar2,pRVar2->klass->vtable[3].method);
		}
		pSVar4 = System_String__Concat(pSVar4,str1_00);
		System_Text_StringBuilder__AppendLine(__this_00,pSVar4);
		SStack_28.klass = (System_Enum_c *)Rewired_Integration_UnityUI_PointerEventType_TypeInfo;
		iStack_18 = this->_sourceType_k__BackingField;
		SStack_28.monitor = (void *)0xffffffffffffffff;
		pSVar4 = System_Enum__ToString(&SStack_28);
		pSVar4 = System_String__Concat("<b>Source Type</b>: ",pSVar4);
		System_Text_StringBuilder__AppendLine(__this_00,pSVar4);
		aiStackX_8[0] = this->_buttonIndex_k__BackingField;
		pSVar4 = System_Int32__ToString((int32_t)aiStackX_8);
		pSVar4 = System_String__Concat("<b>Button Index</b>: ",pSVar4);
		System_Text_StringBuilder__AppendLine(__this_00,pSVar4);
		pSVar4 = UnityEngine_EventSystems_PointerEventData__ToString((UnityEngine_EventSystems_PointerEventData_o *)this);
		System_Text_StringBuilder__Append(__this_00,pSVar4);
		pSVar4 = (System_String_o *)__this_00->ToString() /*virtual slot 3*/;
		return pSVar4;
	}
}
