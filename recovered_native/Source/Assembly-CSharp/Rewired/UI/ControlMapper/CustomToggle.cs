// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.UI.ControlMapper.CustomToggle
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.UI.ControlMapper
[AddComponentMenu("")]
public class CustomToggle : Toggle, ICustomSelectable, ICancelHandler, IEventSystemHandler // TypeDefIndex: 1466
{
	// Fields
	[SerializeField]
	private Sprite _disabledHighlightedSprite; // 0x128
	[SerializeField]
	private Color _disabledHighlightedColor; // 0x130
	[SerializeField]
	private string _disabledHighlightedTrigger; // 0x140
	[SerializeField]
	private bool _autoNavUp; // 0x148
	[SerializeField]
	private bool _autoNavDown; // 0x149
	[SerializeField]
	private bool _autoNavLeft; // 0x14A
	[SerializeField]
	private bool _autoNavRight; // 0x14B
	private bool isHighlightDisabled; // 0x14C
	[CompilerGenerated]
	private UnityAction _CancelEvent; // 0x150

	// Properties
	public Sprite disabledHighlightedSprite { get; set; }
	public Color disabledHighlightedColor { get; set; }
	public string disabledHighlightedTrigger { get; set; }
	public bool autoNavUp { get; set; }
	public bool autoNavDown { get; set; }
	public bool autoNavLeft { get; set; }
	public bool autoNavRight { get; set; }
	private bool isDisabled { get; }

	// Methods

	// RVA: 0x476BB0 Offset: 0x475FB0 VA: 0x180476BB0 Slot: 51
	public Sprite get_disabledHighlightedSprite()
	{
		// Ghidra: UnityEngine_UI_Image_o * TMPro_TMP_Dropdown__get_itemImage__ICF19(TMPro_TMP_Dropdown_o *this, MethodInfo *method)
		// 注意: 这段机器码被 19 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_ItemImage;
	}

	// RVA: 0x621360 Offset: 0x620760 VA: 0x180621360 Slot: 52
	public void set_disabledHighlightedSprite(Sprite value)
	{
		// Ghidra: void UnityEngine_UI_Slider__set_onValueChanged__ICF10(UnityEngine_UI_Slider_o *this, UnityEngine_UI_Slider_SliderEvent_o *value, MethodInfo *method)
		// 注意: 这段机器码被 10 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->m_OnValueChanged = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->m_OnValueChanged >> 0xc);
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

	// RVA: 0x621240 Offset: 0x620640 VA: 0x180621240 Slot: 53
	public Color get_disabledHighlightedColor()
	{
		// Ghidra: UnityEngine_Color_o * Rewired_UI_ControlMapper_CustomToggle__get_disabledHighlightedColor(UnityEngine_Color_o *__return_storage_ptr__, Rewired_UI_ControlMapper_CustomToggle_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;

		fVar1 = this->_disabledHighlightedColor.g;
		fVar2 = this->_disabledHighlightedColor.b;
		fVar3 = this->_disabledHighlightedColor.a;
		__return_storage_ptr__->r = this->_disabledHighlightedColor.r;
		__return_storage_ptr__->g = fVar1;
		__return_storage_ptr__->b = fVar2;
		__return_storage_ptr__->a = fVar3;
		return __return_storage_ptr__;
	}

	// RVA: 0x621350 Offset: 0x620750 VA: 0x180621350 Slot: 54
	public void set_disabledHighlightedColor(Color value)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomToggle__set_disabledHighlightedColor(Rewired_UI_ControlMapper_CustomToggle_o *this, UnityEngine_Color_o *value, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;

		fVar1 = value->g;
		fVar2 = value->b;
		fVar3 = value->a;
		this->_disabledHighlightedColor.r = value->r;
		this->_disabledHighlightedColor.g = fVar1;
		this->_disabledHighlightedColor.b = fVar2;
		this->_disabledHighlightedColor.a = fVar3;
		return;
	}

	// RVA: 0x621250 Offset: 0x620650 VA: 0x180621250 Slot: 55
	public string get_disabledHighlightedTrigger()
	{
		// Ghidra: TMPro_TMP_Dropdown_DropdownEvent_o * TMPro_TMP_Dropdown__get_onValueChanged__ICF17(TMPro_TMP_Dropdown_o *this, MethodInfo *method)
		// 注意: 这段机器码被 17 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_OnValueChanged;
	}

	// RVA: 0x621380 Offset: 0x620780 VA: 0x180621380 Slot: 56
	public void set_disabledHighlightedTrigger(string value)
	{
		// Ghidra: void TMPro_TMP_Dropdown__set_onValueChanged__ICF6(TMPro_TMP_Dropdown_o *this, TMPro_TMP_Dropdown_DropdownEvent_o *value, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->m_OnValueChanged = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->m_OnValueChanged >> 0xc);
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

	// RVA: 0x621230 Offset: 0x620630 VA: 0x180621230 Slot: 57
	public bool get_autoNavUp()
	{
		// Ghidra: bool Rewired_UI_ControlMapper_CustomToggle__get_autoNavUp(Rewired_UI_ControlMapper_CustomToggle_o *this, MethodInfo *method)
		return this->_autoNavUp;
	}

	// RVA: 0x621340 Offset: 0x620740 VA: 0x180621340 Slot: 58
	public void set_autoNavUp(bool value)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomToggle__set_autoNavUp(Rewired_UI_ControlMapper_CustomToggle_o *this, bool value, MethodInfo *method)
		this->_autoNavUp = value;
		return;
	}

	// RVA: 0x621200 Offset: 0x620600 VA: 0x180621200 Slot: 59
	public bool get_autoNavDown()
	{
		// Ghidra: bool Rewired_UI_ControlMapper_CustomToggle__get_autoNavDown(Rewired_UI_ControlMapper_CustomToggle_o *this, MethodInfo *method)
		return this->_autoNavDown;
	}

	// RVA: 0x621310 Offset: 0x620710 VA: 0x180621310 Slot: 60
	public void set_autoNavDown(bool value)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomToggle__set_autoNavDown(Rewired_UI_ControlMapper_CustomToggle_o *this, bool value, MethodInfo *method)
		this->_autoNavDown = value;
		return;
	}

	// RVA: 0x621210 Offset: 0x620610 VA: 0x180621210 Slot: 61
	public bool get_autoNavLeft()
	{
		// Ghidra: bool Rewired_UI_ControlMapper_CustomToggle__get_autoNavLeft(Rewired_UI_ControlMapper_CustomToggle_o *this, MethodInfo *method)
		return this->_autoNavLeft;
	}

	// RVA: 0x621320 Offset: 0x620720 VA: 0x180621320 Slot: 62
	public void set_autoNavLeft(bool value)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomToggle__set_autoNavLeft(Rewired_UI_ControlMapper_CustomToggle_o *this, bool value, MethodInfo *method)
		this->_autoNavLeft = value;
		return;
	}

	// RVA: 0x621220 Offset: 0x620620 VA: 0x180621220 Slot: 63
	public bool get_autoNavRight()
	{
		// Ghidra: bool Rewired_UI_ControlMapper_CustomToggle__get_autoNavRight(Rewired_UI_ControlMapper_CustomToggle_o *this, MethodInfo *method)
		return this->_autoNavRight;
	}

	// RVA: 0x621330 Offset: 0x620730 VA: 0x180621330 Slot: 64
	public void set_autoNavRight(bool value)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomToggle__set_autoNavRight(Rewired_UI_ControlMapper_CustomToggle_o *this, bool value, MethodInfo *method)
		this->_autoNavRight = value;
		return;
	}

	// RVA: 0x61EC90 Offset: 0x61E090 VA: 0x18061EC90
	private bool get_isDisabled()
	{
		// Ghidra: bool Rewired_UI_ControlMapper_CustomButton__get_isDisabled__ICF3(Rewired_UI_ControlMapper_CustomButton_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		char cVar1;

		cVar1 = this->IsInteractable() /*virtual slot 24*/;
		return cVar1 == '\0';
	}

	[CompilerGenerated]
	// RVA: 0x621150 Offset: 0x620550 VA: 0x180621150
	private void add__CancelEvent(UnityAction value)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomToggle__add_CancelEvent__ICF2(Rewired_UI_ControlMapper_CustomToggle_o *this, UnityEngine_Events_UnityAction_o *value, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		System_Delegate_o *pSVar2;
		UnityEngine_Events_UnityAction_o *pUVar3;
		System_Delegate_o *pSVar4;
		UnityEngine_Events_UnityAction_o *a;
		bool bVar5;

		if (DAT_183442e60 == '\0') {
			FUN_1802b54c0(&UnityEngine_Events_UnityAction_TypeInfo);
			DAT_183442e60 = '\x01';
		}
		a = this->_CancelEvent;
		do {
			pSVar2 = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value);
			if (pSVar2 != (System_Delegate_o *)0x0) {
				pSVar4 = (System_Delegate_o *)0x0;
				if ((UnityEngine_Events_UnityAction_c *)pSVar2->klass == UnityEngine_Events_UnityAction_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2,UnityEngine_Events_UnityAction_TypeInfo);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pUVar3 = (UnityEngine_Events_UnityAction_o *)FUN_1802ba6a0(&this->_CancelEvent);
			bVar5 = pUVar3 == a;
			a = pUVar3;
			if (bVar5) {
				return;
			}
		} while( true );
	}

	[CompilerGenerated]
	// RVA: 0x621260 Offset: 0x620660 VA: 0x180621260
	private void remove__CancelEvent(UnityAction value)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomToggle__remove_CancelEvent__ICF2(Rewired_UI_ControlMapper_CustomToggle_o *this, UnityEngine_Events_UnityAction_o *value, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		System_Delegate_o *pSVar2;
		UnityEngine_Events_UnityAction_o *pUVar3;
		System_Delegate_o *pSVar4;
		UnityEngine_Events_UnityAction_o *source;
		bool bVar5;

		if (DAT_183442e61 == '\0') {
			FUN_1802b54c0(&UnityEngine_Events_UnityAction_TypeInfo);
			DAT_183442e61 = '\x01';
		}
		source = this->_CancelEvent;
		do {
			pSVar2 = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)value);
			if (pSVar2 != (System_Delegate_o *)0x0) {
				pSVar4 = (System_Delegate_o *)0x0;
				if ((UnityEngine_Events_UnityAction_c *)pSVar2->klass == UnityEngine_Events_UnityAction_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2,UnityEngine_Events_UnityAction_TypeInfo);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pUVar3 = (UnityEngine_Events_UnityAction_o *)FUN_1802ba6a0(&this->_CancelEvent);
			bVar5 = pUVar3 == source;
			source = pUVar3;
			if (bVar5) {
				return;
			}
		} while( true );
	}

	// RVA: 0x621150 Offset: 0x620550 VA: 0x180621150 Slot: 65
	public void add_CancelEvent(UnityAction value)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomToggle__add_CancelEvent__ICF2(Rewired_UI_ControlMapper_CustomToggle_o *this, UnityEngine_Events_UnityAction_o *value, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		System_Delegate_o *pSVar2;
		UnityEngine_Events_UnityAction_o *pUVar3;
		System_Delegate_o *pSVar4;
		UnityEngine_Events_UnityAction_o *a;
		bool bVar5;

		if (DAT_183442e60 == '\0') {
			FUN_1802b54c0(&UnityEngine_Events_UnityAction_TypeInfo);
			DAT_183442e60 = '\x01';
		}
		a = this->_CancelEvent;
		do {
			pSVar2 = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value);
			if (pSVar2 != (System_Delegate_o *)0x0) {
				pSVar4 = (System_Delegate_o *)0x0;
				if ((UnityEngine_Events_UnityAction_c *)pSVar2->klass == UnityEngine_Events_UnityAction_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2,UnityEngine_Events_UnityAction_TypeInfo);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pUVar3 = (UnityEngine_Events_UnityAction_o *)FUN_1802ba6a0(&this->_CancelEvent);
			bVar5 = pUVar3 == a;
			a = pUVar3;
			if (bVar5) {
				return;
			}
		} while( true );
	}

	// RVA: 0x621260 Offset: 0x620660 VA: 0x180621260 Slot: 66
	public void remove_CancelEvent(UnityAction value)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomToggle__remove_CancelEvent__ICF2(Rewired_UI_ControlMapper_CustomToggle_o *this, UnityEngine_Events_UnityAction_o *value, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		System_Delegate_o *pSVar2;
		UnityEngine_Events_UnityAction_o *pUVar3;
		System_Delegate_o *pSVar4;
		UnityEngine_Events_UnityAction_o *source;
		bool bVar5;

		if (DAT_183442e61 == '\0') {
			FUN_1802b54c0(&UnityEngine_Events_UnityAction_TypeInfo);
			DAT_183442e61 = '\x01';
		}
		source = this->_CancelEvent;
		do {
			pSVar2 = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)value);
			if (pSVar2 != (System_Delegate_o *)0x0) {
				pSVar4 = (System_Delegate_o *)0x0;
				if ((UnityEngine_Events_UnityAction_c *)pSVar2->klass == UnityEngine_Events_UnityAction_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2,UnityEngine_Events_UnityAction_TypeInfo);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pUVar3 = (UnityEngine_Events_UnityAction_o *)FUN_1802ba6a0(&this->_CancelEvent);
			bVar5 = pUVar3 == source;
			source = pUVar3;
			if (bVar5) {
				return;
			}
		} while( true );
	}

	// RVA: 0x6209D0 Offset: 0x61FDD0 VA: 0x1806209D0 Slot: 27
	public override Selectable FindSelectableOnLeft()
	{
		// Ghidra: UnityEngine_UI_Selectable_o * Rewired_UI_ControlMapper_CustomToggle__FindSelectableOnLeft(Rewired_UI_ControlMapper_CustomToggle_o *this, MethodInfo *method)
		undefined8 uVar1;
		float fVar2;
		UnityEngine_Vector3_StaticFields *pUVar3;
		UnityEngine_UI_Selectable_o *pUVar4;
		UnityEngine_Transform_o *transform;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_183442e62 == '\0') {
			FUN_1802b54c0(&Rewired_UI_ControlMapper_UISelectionUtility_TypeInfo);
			DAT_183442e62 = '\x01';
		}
		if (((this->super.super.m_Navigation.m_Mode & 1U) == 0) && (this->_autoNavLeft == false)) {
			pUVar4 = UnityEngine_UI_Selectable__FindSelectableOnLeft((UnityEngine_UI_Selectable_o *)this);
			return pUVar4;
		}
		transform = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (DAT_183442ed1 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183442ed1 = '\x01';
		}
		pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
		uVar1._0_4_ = (pUVar3->leftVector).x;
		uVar1._4_4_ = (pUVar3->leftVector).y;
		fVar2 = (pUVar3->leftVector).z;
		aUStack_48[0]._0_8_ = uVar1;
		aUStack_48[0].z = fVar2;
		pUVar4 = Rewired_UI_ControlMapper_UISelectionUtility__FindNextSelectable((UnityEngine_UI_Selectable_o *)this,transform,aUStack_48);
		return pUVar4;
	}

	// RVA: 0x620AC0 Offset: 0x61FEC0 VA: 0x180620AC0 Slot: 28
	public override Selectable FindSelectableOnRight()
	{
		// Ghidra: UnityEngine_UI_Selectable_o * Rewired_UI_ControlMapper_CustomToggle__FindSelectableOnRight(Rewired_UI_ControlMapper_CustomToggle_o *this, MethodInfo *method)
		undefined8 uVar1;
		float fVar2;
		UnityEngine_Vector3_StaticFields *pUVar3;
		UnityEngine_UI_Selectable_o *pUVar4;
		UnityEngine_Transform_o *transform;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_183442e63 == '\0') {
			FUN_1802b54c0(&Rewired_UI_ControlMapper_UISelectionUtility_TypeInfo);
			DAT_183442e63 = '\x01';
		}
		if (((this->super.super.m_Navigation.m_Mode & 1U) == 0) && (this->_autoNavRight == false)) {
			pUVar4 = UnityEngine_UI_Selectable__FindSelectableOnRight((UnityEngine_UI_Selectable_o *)this);
			return pUVar4;
		}
		transform = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (DAT_183442940 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183442940 = '\x01';
		}
		pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
		uVar1._0_4_ = (pUVar3->rightVector).x;
		uVar1._4_4_ = (pUVar3->rightVector).y;
		fVar2 = (pUVar3->rightVector).z;
		aUStack_48[0]._0_8_ = uVar1;
		aUStack_48[0].z = fVar2;
		pUVar4 = Rewired_UI_ControlMapper_UISelectionUtility__FindNextSelectable((UnityEngine_UI_Selectable_o *)this,transform,aUStack_48);
		return pUVar4;
	}

	// RVA: 0x620BB0 Offset: 0x61FFB0 VA: 0x180620BB0 Slot: 29
	public override Selectable FindSelectableOnUp()
	{
		// Ghidra: UnityEngine_UI_Selectable_o * Rewired_UI_ControlMapper_CustomToggle__FindSelectableOnUp(Rewired_UI_ControlMapper_CustomToggle_o *this, MethodInfo *method)
		undefined8 uVar1;
		float fVar2;
		UnityEngine_Vector3_StaticFields *pUVar3;
		UnityEngine_UI_Selectable_o *pUVar4;
		UnityEngine_Transform_o *transform;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_183442e64 == '\0') {
			FUN_1802b54c0(&Rewired_UI_ControlMapper_UISelectionUtility_TypeInfo);
			DAT_183442e64 = '\x01';
		}
		if (((this->super.super.m_Navigation.m_Mode & 2U) == 0) && (this->_autoNavUp == false)) {
			pUVar4 = UnityEngine_UI_Selectable__FindSelectableOnUp((UnityEngine_UI_Selectable_o *)this);
			return pUVar4;
		}
		transform = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (DAT_183441fc1 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441fc1 = '\x01';
		}
		pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
		uVar1._0_4_ = (pUVar3->upVector).x;
		uVar1._4_4_ = (pUVar3->upVector).y;
		fVar2 = (pUVar3->upVector).z;
		aUStack_48[0]._0_8_ = uVar1;
		aUStack_48[0].z = fVar2;
		pUVar4 = Rewired_UI_ControlMapper_UISelectionUtility__FindNextSelectable((UnityEngine_UI_Selectable_o *)this,transform,aUStack_48);
		return pUVar4;
	}

	// RVA: 0x6208E0 Offset: 0x61FCE0 VA: 0x1806208E0 Slot: 30
	public override Selectable FindSelectableOnDown()
	{
		// Ghidra: UnityEngine_UI_Selectable_o * Rewired_UI_ControlMapper_CustomToggle__FindSelectableOnDown(Rewired_UI_ControlMapper_CustomToggle_o *this, MethodInfo *method)
		undefined8 uVar1;
		float fVar2;
		UnityEngine_Vector3_StaticFields *pUVar3;
		UnityEngine_UI_Selectable_o *pUVar4;
		UnityEngine_Transform_o *transform;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_183442e65 == '\0') {
			FUN_1802b54c0(&Rewired_UI_ControlMapper_UISelectionUtility_TypeInfo);
			DAT_183442e65 = '\x01';
		}
		if (((this->super.super.m_Navigation.m_Mode & 2U) == 0) && (this->_autoNavDown == false)) {
			pUVar4 = UnityEngine_UI_Selectable__FindSelectableOnDown((UnityEngine_UI_Selectable_o *)this);
			return pUVar4;
		}
		transform = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (DAT_183441fc0 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441fc0 = '\x01';
		}
		pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
		uVar1._0_4_ = (pUVar3->downVector).x;
		uVar1._4_4_ = (pUVar3->downVector).y;
		fVar2 = (pUVar3->downVector).z;
		aUStack_48[0]._0_8_ = uVar1;
		aUStack_48[0].z = fVar2;
		pUVar4 = Rewired_UI_ControlMapper_UISelectionUtility__FindNextSelectable((UnityEngine_UI_Selectable_o *)this,transform,aUStack_48);
		return pUVar4;
	}

	// RVA: 0x620CD0 Offset: 0x6200D0 VA: 0x180620CD0 Slot: 14
	protected override void OnCanvasGroupChanged()
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomToggle__OnCanvasGroupChanged(Rewired_UI_ControlMapper_CustomToggle_o *this, MethodInfo *method)
		UnityEngine_Object_o *x;
		code *pcVar1;
		bool bVar2;
		UnityEngine_EventSystems_EventSystem_o *pUVar3;
		UnityEngine_Object_o *y;

		if (DAT_183442e66 == '\0') {
			FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442e66 = '\x01';
		}
		UnityEngine_UI_Selectable__OnCanvasGroupChanged((UnityEngine_UI_Selectable_o *)this);
		pUVar3 = UnityEngine_EventSystems_EventSystem__get_current();
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
		if (!bVar2) {
			pUVar3 = UnityEngine_EventSystems_EventSystem__get_current();
			if (pUVar3 == (UnityEngine_EventSystems_EventSystem_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			x = (UnityEngine_Object_o *)pUVar3->m_CurrentSelected;
			y = (UnityEngine_Object_o *)UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			bVar2 = UnityEngine_Object__op_Equality(x,y);
			Rewired_UI_ControlMapper_CustomToggle__EvaluateHightlightDisabled(this,bVar2);
		}
		return;
	}

	// RVA: 0x620400 Offset: 0x61F800 VA: 0x180620400 Slot: 26
	protected override void DoStateTransition(Selectable.SelectionState state, bool instant)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomToggle__DoStateTransition(Rewired_UI_ControlMapper_CustomToggle_o *this, int32_t state, bool instant, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int iVar1;
		System_String_o *value;
		UnityEngine_Sprite_o *value_00;
		UnityEngine_UI_Graphic_o *pUVar2;
		code *pcVar3;
		UnityEngine_UI_Selectable_Fields *pUVar4;
		bool bVar5;
		UnityEngine_GameObject_o *__this_00;
		UnityEngine_Object_o *pUVar6;
		UnityEngine_Behaviour_o *pUVar7;
		UnityEngine_Animator_o *pUVar8;
		UnityEngine_UI_Image_o *pUVar9;
		undefined4 uVar10;
		float fVar11;
		float fVar12;
		float fVar13;
		float fVar14;
		undefined auStack_b8 [16];
		undefined8 uStack_58;

		if (DAT_183442e67 == '\0') {
			FUN_1802b54c0(&UnityEngine_UI_ColorBlock_TypeInfo);
			DAT_183442e67 = '\x01';
		}
		if (this->isHighlightDisabled == false) {
			UnityEngine_UI_Selectable__DoStateTransition((UnityEngine_UI_Selectable_o *)this,state,instant);
		}
		else {
			value = this->_disabledHighlightedTrigger;
			value_00 = this->_disabledHighlightedSprite;
			fVar11 = this->_disabledHighlightedColor.r;
			fVar13 = this->_disabledHighlightedColor.g;
			fVar14 = this->_disabledHighlightedColor.b;
			fVar12 = this->_disabledHighlightedColor.a;
			__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
	LAB_180620813:
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			bVar5 = UnityEngine_GameObject__get_activeInHierarchy(__this_00);
			if (bVar5) {
				iVar1 = this->super.super.m_Transition;
				if (iVar1 == 1) {
					pUVar4 = &this->super.super;
					uStack_58._0_4_ = (pUVar4->m_Colors).m_ColorMultiplier;
					uStack_58._4_4_ = (pUVar4->m_Colors).m_FadeDuration;
					fVar12 = fVar12 * (float)uStack_58;
					fVar11 = fVar11 * (float)uStack_58;
					fVar13 = fVar13 * (float)uStack_58;
					fVar14 = fVar14 * (float)uStack_58;
					if (DAT_183442e68 == '\0') {
						FUN_1802b54c0(&UnityEngine_UI_ColorBlock_TypeInfo);
						FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
						DAT_183442e68 = '\x01';
					}
					pUVar2 = this->super.super.m_TargetGraphic;
					bVar5 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
					if (!bVar5) {
						pUVar2 = this->super.super.m_TargetGraphic;
						if (instant) {
							uVar10 = 0;
						}
						else {
							pUVar4 = &this->super.super;
							uStack_58._0_4_ = (pUVar4->m_Colors).m_ColorMultiplier;
							uStack_58._4_4_ = (pUVar4->m_Colors).m_FadeDuration;
							uVar10 = uStack_58._4_4_;
						}
						if (pUVar2 == (UnityEngine_UI_Graphic_o *)0x0) goto LAB_180620813;
						auStack_b8._4_4_ = fVar13;
						auStack_b8._0_4_ = fVar11;
						auStack_b8._8_4_ = fVar14;
						auStack_b8._12_4_ = fVar12;
						pUVar2->CrossFadeColor(auStack_b8,uVar10,CONCAT71((int7)((ulonglong)method >> 8),1),1) /*virtual slot 47*/;
					}
				}
				else if (iVar1 == 2) {
					if (DAT_183442e69 == '\0') {
						FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
						DAT_183442e69 = '\x01';
					}
					pUVar9 = UnityEngine_UI_Selectable__get_image((UnityEngine_UI_Selectable_o *)this);
					bVar5 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar9,(UnityEngine_Object_o *)0x0);
					if (!bVar5) {
						pUVar9 = UnityEngine_UI_Selectable__get_image((UnityEngine_UI_Selectable_o *)this);
						if (pUVar9 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180620813;
						UnityEngine_UI_Image__set_overrideSprite(pUVar9,value_00);
					}
				}
				else if (iVar1 == 3) {
					if (DAT_183442e6a == '\0') {
						FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
						DAT_183442e6a = '\x01';
					}
					pUVar6 = (UnityEngine_Object_o *)UnityEngine_UI_Selectable__get_animator((UnityEngine_UI_Selectable_o *)this);
					bVar5 = UnityEngine_Object__op_Equality(pUVar6,(UnityEngine_Object_o *)0x0);
					if (!bVar5) {
						pUVar7 = (UnityEngine_Behaviour_o *)UnityEngine_UI_Selectable__get_animator((UnityEngine_UI_Selectable_o *)this);
						if (pUVar7 != (UnityEngine_Behaviour_o *)0x0) {
							bVar5 = UnityEngine_Behaviour__get_enabled(pUVar7);
							if (!bVar5) {
								return;
							}
							pUVar7 = (UnityEngine_Behaviour_o *)UnityEngine_UI_Selectable__get_animator((UnityEngine_UI_Selectable_o *)this);
							if (pUVar7 != (UnityEngine_Behaviour_o *)0x0) {
								bVar5 = UnityEngine_Behaviour__get_isActiveAndEnabled(pUVar7);
								if (!bVar5) {
									return;
								}
								pUVar8 = UnityEngine_UI_Selectable__get_animator((UnityEngine_UI_Selectable_o *)this);
								if (pUVar8 != (UnityEngine_Animator_o *)0x0) {
									pUVar6 = (UnityEngine_Object_o *)UnityEngine_Animator__get_runtimeAnimatorController(pUVar8);
									bVar5 = UnityEngine_Object__op_Equality(pUVar6,(UnityEngine_Object_o *)0x0);
									if (bVar5) {
										return;
									}
									bVar5 = System_String__IsNullOrEmpty(value);
									if (bVar5) {
										return;
									}
									pUVar8 = UnityEngine_UI_Selectable__get_animator((UnityEngine_UI_Selectable_o *)this);
									if (pUVar8 != (UnityEngine_Animator_o *)0x0) {
										UnityEngine_Animator__ResetTrigger(pUVar8,this->_disabledHighlightedTrigger);
										pUVar8 = UnityEngine_UI_Selectable__get_animator((UnityEngine_UI_Selectable_o *)this);
										if (pUVar8 != (UnityEngine_Animator_o *)0x0) {
											UnityEngine_Animator__SetTrigger(pUVar8,value);
											return;
										}
									}
								}
							}
						}
						goto LAB_180620813;
					}
				}
			}
		}
		return;
	}

	// RVA: 0x620EC0 Offset: 0x6202C0 VA: 0x180620EC0
	private void StartColorTween(Color targetColor, bool instant)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomToggle__StartColorTween(Rewired_UI_ControlMapper_CustomToggle_o *this, UnityEngine_Color_o *targetColor, bool instant, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		UnityEngine_UI_Graphic_o *pUVar1;
		Il2CppMethodPointer pIVar2;
		code *pcVar3;
		UnityEngine_UI_Selectable_Fields *pUVar4;
		bool bVar5;
		undefined7 in_register_00000081;
		float fStack_78;
		float fStack_74;
		float fStack_70;
		float fStack_6c;
		undefined8 uStack_18;

		if (DAT_183442e68 == '\0') {
			FUN_1802b54c0(&UnityEngine_UI_ColorBlock_TypeInfo,targetColor,CONCAT71(in_register_00000081,instant),(char)method);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442e68 = '\x01';
		}
		pUVar1 = this->super.super.m_TargetGraphic;
		bVar5 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (!bVar5) {
			pUVar1 = this->super.super.m_TargetGraphic;
			if ((!instant) && (pUVar4 = &this->super.super,uStack_18._0_4_ = (pUVar4->m_Colors).m_ColorMultiplier,uStack_18._4_4_ = (pUVar4->m_Colors).m_FadeDuration,*(int *)&(UnityEngine_UI_ColorBlock_TypeInfo->_2).field_0x1c == 0)) {
				il2cpp_runtime_class_init();
			}
			if (pUVar1 == (UnityEngine_UI_Graphic_o *)0x0) {
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			fStack_78 = targetColor->r;
			fStack_74 = targetColor->g;
			fStack_70 = targetColor->b;
			fStack_6c = targetColor->a;
			pIVar2 = (pUVar1->klass->vtable)._47_CrossFadeColor.methodPtr;
			(*pIVar2)(pUVar1,&fStack_78,pIVar2,1,1,(pUVar1->klass->vtable)._47_CrossFadeColor.method);
		}
		return;
	}

	// RVA: 0x620360 Offset: 0x61F760 VA: 0x180620360
	private void DoSpriteSwap(Sprite newSprite)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomToggle__DoSpriteSwap(Rewired_UI_ControlMapper_CustomToggle_o *this, UnityEngine_Sprite_o *newSprite, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		UnityEngine_UI_Image_o *pUVar3;

		if (DAT_183442e69 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442e69 = '\x01';
		}
		pUVar3 = UnityEngine_UI_Selectable__get_image((UnityEngine_UI_Selectable_o *)this);
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
		if (!bVar2) {
			pUVar3 = UnityEngine_UI_Selectable__get_image((UnityEngine_UI_Selectable_o *)this);
			if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			UnityEngine_UI_Image__set_overrideSprite(pUVar3,newSprite);
		}
		return;
	}

	// RVA: 0x620FD0 Offset: 0x6203D0 VA: 0x180620FD0
	private void TriggerAnimation(string triggername)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomToggle__TriggerAnimation(Rewired_UI_ControlMapper_CustomToggle_o *this, System_String_o *triggername, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		UnityEngine_Object_o *pUVar3;
		UnityEngine_Behaviour_o *pUVar4;
		UnityEngine_Animator_o *pUVar5;

		if (DAT_183442e6a == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442e6a = '\x01';
		}
		pUVar3 = (UnityEngine_Object_o *)UnityEngine_UI_Selectable__get_animator((UnityEngine_UI_Selectable_o *)this);
		bVar2 = UnityEngine_Object__op_Equality(pUVar3,(UnityEngine_Object_o *)0x0);
		if (!bVar2) {
			pUVar4 = (UnityEngine_Behaviour_o *)UnityEngine_UI_Selectable__get_animator((UnityEngine_UI_Selectable_o *)this);
			if (pUVar4 != (UnityEngine_Behaviour_o *)0x0) {
				bVar2 = UnityEngine_Behaviour__get_enabled(pUVar4);
				if (!bVar2) {
					return;
				}
				pUVar4 = (UnityEngine_Behaviour_o *)UnityEngine_UI_Selectable__get_animator((UnityEngine_UI_Selectable_o *)this);
				if (pUVar4 != (UnityEngine_Behaviour_o *)0x0) {
					bVar2 = UnityEngine_Behaviour__get_isActiveAndEnabled(pUVar4);
					if (!bVar2) {
						return;
					}
					pUVar5 = UnityEngine_UI_Selectable__get_animator((UnityEngine_UI_Selectable_o *)this);
					if (pUVar5 != (UnityEngine_Animator_o *)0x0) {
						pUVar3 = (UnityEngine_Object_o *)UnityEngine_Animator__get_runtimeAnimatorController(pUVar5);
						bVar2 = UnityEngine_Object__op_Equality(pUVar3,(UnityEngine_Object_o *)0x0);
						if (bVar2) {
							return;
						}
						bVar2 = System_String__IsNullOrEmpty(triggername);
						if (bVar2) {
							return;
						}
						pUVar5 = UnityEngine_UI_Selectable__get_animator((UnityEngine_UI_Selectable_o *)this);
						if (pUVar5 != (UnityEngine_Animator_o *)0x0) {
							UnityEngine_Animator__ResetTrigger(pUVar5,this->_disabledHighlightedTrigger);
							pUVar5 = UnityEngine_UI_Selectable__get_animator((UnityEngine_UI_Selectable_o *)this);
							if (pUVar5 != (UnityEngine_Animator_o *)0x0) {
								UnityEngine_Animator__SetTrigger(pUVar5,triggername);
								return;
							}
						}
					}
				}
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		return;
	}

	// RVA: 0x620E60 Offset: 0x620260 VA: 0x180620E60 Slot: 36
	public override void OnSelect(BaseEventData eventData)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomToggle__OnSelect(Rewired_UI_ControlMapper_CustomToggle_o *this, UnityEngine_EventSystems_BaseEventData_o *eventData, MethodInfo *method)
		Rewired_UI_ControlMapper_CustomToggle_c *pRVar1;
		char cVar2;

		UnityEngine_UI_Selectable__OnSelect((UnityEngine_UI_Selectable_o *)this,eventData);
		cVar2 = this->IsInteractable() /*virtual slot 24*/;
		if (cVar2 == '\0') {
			pRVar1 = this->klass;
			this->isHighlightDisabled = true;
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(pRVar1->vtable)._26_DoStateTransition.methodPtr)(this,4,0,(pRVar1->vtable)._26_DoStateTransition.method);
			return;
		}
		return;
	}

	// RVA: 0x620DE0 Offset: 0x6201E0 VA: 0x180620DE0 Slot: 37
	public override void OnDeselect(BaseEventData eventData)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomToggle__OnDeselect(Rewired_UI_ControlMapper_CustomToggle_o *this, UnityEngine_EventSystems_BaseEventData_o *eventData, MethodInfo *method)
		Rewired_UI_ControlMapper_CustomToggle_c *pRVar1;
		char cVar2;
		uint uVar3;

		UnityEngine_UI_Selectable__OnDeselect((UnityEngine_UI_Selectable_o *)this,eventData);
		if (this->isHighlightDisabled != false) {
			pRVar1 = this->klass;
			this->isHighlightDisabled = false;
			cVar2 = (*(pRVar1->vtable)._24_IsInteractable.methodPtr)(this);
			if (cVar2 == '\0') {
				uVar3 = 4;
			}
			else {
				uVar3 = UnityEngine_UI_Selectable__get_currentSelectionState((UnityEngine_UI_Selectable_o *)this);
			}
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			this->DoStateTransition((ulonglong)uVar3,0) /*virtual slot 26*/;
			return;
		}
		return;
	}

	// RVA: 0x620820 Offset: 0x61FC20 VA: 0x180620820
	private void EvaluateHightlightDisabled(bool isSelected)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomToggle__EvaluateHightlightDisabled(Rewired_UI_ControlMapper_CustomToggle_o *this, bool isSelected, MethodInfo *method)
		Rewired_UI_ControlMapper_CustomToggle_c *pRVar1;
		char cVar2;
		uint uVar3;
		ulonglong uVar4;

		if (isSelected) {
			cVar2 = this->IsInteractable() /*virtual slot 24*/;
			if (cVar2 == '\0') {
				pRVar1 = this->klass;
				this->isHighlightDisabled = true;
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				(*(pRVar1->vtable)._26_DoStateTransition.methodPtr)(this,4,0,(pRVar1->vtable)._26_DoStateTransition.method);
				return;
			}
		}
		else if (this->isHighlightDisabled != false) {
			pRVar1 = this->klass;
			this->isHighlightDisabled = false;
			cVar2 = (*(pRVar1->vtable)._24_IsInteractable.methodPtr)();
			if (cVar2 == '\0') {
				uVar4 = 4;
			}
			else {
				uVar3 = UnityEngine_UI_Selectable__get_currentSelectionState((UnityEngine_UI_Selectable_o *)this);
				uVar4 = (ulonglong)uVar3;
			}
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			this->DoStateTransition(uVar4,0) /*virtual slot 26*/;
			return;
		}
		return;
	}

	// RVA: 0x620CA0 Offset: 0x6200A0 VA: 0x180620CA0 Slot: 67
	public void OnCancel(BaseEventData eventData)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomToggle__OnCancel(Rewired_UI_ControlMapper_CustomToggle_o *this, UnityEngine_EventSystems_BaseEventData_o *eventData, MethodInfo *method)
		UnityEngine_Events_UnityAction_o *pUVar1;

		if (this->_CancelEvent != (UnityEngine_Events_UnityAction_o *)0x0) {
			pUVar1 = this->_CancelEvent;
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)pUVar1->super.super.invoke_impl)(pUVar1->super.super.method_code,pUVar1->super.super.method);
			return;
		}
		return;
	}

	// RVA: 0x621130 Offset: 0x620530 VA: 0x180621130
	public void .ctor()
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomToggle___ctor(Rewired_UI_ControlMapper_CustomToggle_o *this, MethodInfo *method)
		this->_autoNavUp = true;
		this->_autoNavDown = true;
		this->_autoNavLeft = true;
		this->_autoNavRight = true;
		UnityEngine_UI_Toggle___ctor((UnityEngine_UI_Toggle_o *)this);
		return;
	}
}
