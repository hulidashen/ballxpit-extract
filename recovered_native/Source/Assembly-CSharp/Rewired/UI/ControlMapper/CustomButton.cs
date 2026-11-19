// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.UI.ControlMapper.CustomButton（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.UI.ControlMapper
[AddComponentMenu("")]
public class CustomButton : Button, ICustomSelectable, ICancelHandler, IEventSystemHandler // TypeDefIndex: 1464
{
	// Fields
	[SerializeField]
	private Sprite _disabledHighlightedSprite; // 0x108
	[SerializeField]
	private Color _disabledHighlightedColor; // 0x110
	[SerializeField]
	private string _disabledHighlightedTrigger; // 0x120
	[SerializeField]
	private bool _autoNavUp; // 0x128
	[SerializeField]
	private bool _autoNavDown; // 0x129
	[SerializeField]
	private bool _autoNavLeft; // 0x12A
	[SerializeField]
	private bool _autoNavRight; // 0x12B
	private bool isHighlightDisabled; // 0x12C
	[CompilerGenerated]
	private UnityAction _CancelEvent; // 0x130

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

	// RVA: 0x61EC80 Offset: 0x61E080 VA: 0x18061EC80 Slot: 43
	public Sprite get_disabledHighlightedSprite()
	{
		// Ghidra: TMPro_TMP_Text_o * TMPro_TMP_Dropdown__get_captionText__ICF17(TMPro_TMP_Dropdown_o *this, MethodInfo *method)
		// 注意: 这段机器码被 17 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_CaptionText;
	}

	// RVA: 0x61EDC0 Offset: 0x61E1C0 VA: 0x18061EDC0 Slot: 44
	public void set_disabledHighlightedSprite(Sprite value)
	{
		// Ghidra: void TMPro_TMP_SubMeshUI__set_fallbackSourceMaterial__ICF11(TMPro_TMP_SubMeshUI_o *this, UnityEngine_Material_o *value, MethodInfo *method)
		// 注意: 这段机器码被 11 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->m_fallbackSourceMaterial = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->m_fallbackSourceMaterial >> 0xc);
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

	// RVA: 0x61EC70 Offset: 0x61E070 VA: 0x18061EC70 Slot: 45
	public Color get_disabledHighlightedColor()
	{
		// Ghidra: UnityEngine_Color_o * Rewired_UI_ControlMapper_CustomButton__get_disabledHighlightedColor(UnityEngine_Color_o *__return_storage_ptr__, Rewired_UI_ControlMapper_CustomButton_o *this, MethodInfo *method)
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

	// RVA: 0x61EDB0 Offset: 0x61E1B0 VA: 0x18061EDB0 Slot: 46
	public void set_disabledHighlightedColor(Color value)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomButton__set_disabledHighlightedColor(Rewired_UI_ControlMapper_CustomButton_o *this, UnityEngine_Color_o *value, MethodInfo *method)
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

	// RVA: 0x383010 Offset: 0x382410 VA: 0x180383010 Slot: 47
	public string get_disabledHighlightedTrigger()
	{
		// Ghidra: TMPro_TMP_Text_o * TMPro_TMP_Dropdown__get_itemText__ICF21(TMPro_TMP_Dropdown_o *this, MethodInfo *method)
		// 注意: 这段机器码被 21 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_ItemText;
	}

	// RVA: 0x61EDE0 Offset: 0x61E1E0 VA: 0x18061EDE0 Slot: 48
	public void set_disabledHighlightedTrigger(string value)
	{
		// Ghidra: void TMPro_TMP_FontAsset__set_glyphTable__ICF10(TMPro_TMP_FontAsset_o *this, System_Collections_Generic_List_Glyph__o *value, MethodInfo *method)
		// 注意: 这段机器码被 10 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->m_GlyphTable = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->m_GlyphTable >> 0xc);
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

	// RVA: 0x396D00 Offset: 0x396100 VA: 0x180396D00 Slot: 49
	public bool get_autoNavUp()
	{
		// Ghidra: bool AmplifyColorEffect__get_IsBlending__ICF4(AmplifyColorEffect_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->blending;
	}

	// RVA: 0x61EDA0 Offset: 0x61E1A0 VA: 0x18061EDA0 Slot: 50
	public void set_autoNavUp(bool value)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomButton__set_autoNavUp(Rewired_UI_ControlMapper_CustomButton_o *this, bool value, MethodInfo *method)
		this->_autoNavUp = value;
		return;
	}

	// RVA: 0x61EC40 Offset: 0x61E040 VA: 0x18061EC40 Slot: 51
	public bool get_autoNavDown()
	{
		// Ghidra: bool Rewired_UI_ControlMapper_CustomButton__get_autoNavDown(Rewired_UI_ControlMapper_CustomButton_o *this, MethodInfo *method)
		return this->_autoNavDown;
	}

	// RVA: 0x61ED70 Offset: 0x61E170 VA: 0x18061ED70 Slot: 52
	public void set_autoNavDown(bool value)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomButton__set_autoNavDown(Rewired_UI_ControlMapper_CustomButton_o *this, bool value, MethodInfo *method)
		this->_autoNavDown = value;
		return;
	}

	// RVA: 0x61EC50 Offset: 0x61E050 VA: 0x18061EC50 Slot: 53
	public bool get_autoNavLeft()
	{
		// Ghidra: bool Rewired_UI_ControlMapper_CustomButton__get_autoNavLeft(Rewired_UI_ControlMapper_CustomButton_o *this, MethodInfo *method)
		return this->_autoNavLeft;
	}

	// RVA: 0x61ED80 Offset: 0x61E180 VA: 0x18061ED80 Slot: 54
	public void set_autoNavLeft(bool value)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomButton__set_autoNavLeft(Rewired_UI_ControlMapper_CustomButton_o *this, bool value, MethodInfo *method)
		this->_autoNavLeft = value;
		return;
	}

	// RVA: 0x61EC60 Offset: 0x61E060 VA: 0x18061EC60 Slot: 55
	public bool get_autoNavRight()
	{
		// Ghidra: bool Rewired_UI_ControlMapper_CustomButton__get_autoNavRight(Rewired_UI_ControlMapper_CustomButton_o *this, MethodInfo *method)
		return this->_autoNavRight;
	}

	// RVA: 0x61ED90 Offset: 0x61E190 VA: 0x18061ED90 Slot: 56
	public void set_autoNavRight(bool value)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomButton__set_autoNavRight(Rewired_UI_ControlMapper_CustomButton_o *this, bool value, MethodInfo *method)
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
	// RVA: 0x61EB90 Offset: 0x61DF90 VA: 0x18061EB90
	private void add__CancelEvent(UnityAction value)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomButton__add_CancelEvent__ICF2(Rewired_UI_ControlMapper_CustomButton_o *this, UnityEngine_Events_UnityAction_o *value, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		System_Delegate_o *pSVar2;
		UnityEngine_Events_UnityAction_o *pUVar3;
		System_Delegate_o *pSVar4;
		UnityEngine_Events_UnityAction_o *a;
		bool bVar5;

		if (DAT_183442e48 == '\0') {
			FUN_1802b54c0(&UnityEngine_Events_UnityAction_TypeInfo);
			DAT_183442e48 = '\x01';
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
	// RVA: 0x61ECC0 Offset: 0x61E0C0 VA: 0x18061ECC0
	private void remove__CancelEvent(UnityAction value)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomButton__remove_CancelEvent__ICF2(Rewired_UI_ControlMapper_CustomButton_o *this, UnityEngine_Events_UnityAction_o *value, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		System_Delegate_o *pSVar2;
		UnityEngine_Events_UnityAction_o *pUVar3;
		System_Delegate_o *pSVar4;
		UnityEngine_Events_UnityAction_o *source;
		bool bVar5;

		if (DAT_183442e49 == '\0') {
			FUN_1802b54c0(&UnityEngine_Events_UnityAction_TypeInfo);
			DAT_183442e49 = '\x01';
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

	// RVA: 0x61EB90 Offset: 0x61DF90 VA: 0x18061EB90 Slot: 57
	public void add_CancelEvent(UnityAction value)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomButton__add_CancelEvent__ICF2(Rewired_UI_ControlMapper_CustomButton_o *this, UnityEngine_Events_UnityAction_o *value, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		System_Delegate_o *pSVar2;
		UnityEngine_Events_UnityAction_o *pUVar3;
		System_Delegate_o *pSVar4;
		UnityEngine_Events_UnityAction_o *a;
		bool bVar5;

		if (DAT_183442e48 == '\0') {
			FUN_1802b54c0(&UnityEngine_Events_UnityAction_TypeInfo);
			DAT_183442e48 = '\x01';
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

	// RVA: 0x61ECC0 Offset: 0x61E0C0 VA: 0x18061ECC0 Slot: 58
	public void remove_CancelEvent(UnityAction value)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomButton__remove_CancelEvent__ICF2(Rewired_UI_ControlMapper_CustomButton_o *this, UnityEngine_Events_UnityAction_o *value, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		System_Delegate_o *pSVar2;
		UnityEngine_Events_UnityAction_o *pUVar3;
		System_Delegate_o *pSVar4;
		UnityEngine_Events_UnityAction_o *source;
		bool bVar5;

		if (DAT_183442e49 == '\0') {
			FUN_1802b54c0(&UnityEngine_Events_UnityAction_TypeInfo);
			DAT_183442e49 = '\x01';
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

	// RVA: 0x61E120 Offset: 0x61D520 VA: 0x18061E120 Slot: 27
	public override Selectable FindSelectableOnLeft()
	{
		// Ghidra: UnityEngine_UI_Selectable_o * Rewired_UI_ControlMapper_CustomButton__FindSelectableOnLeft(Rewired_UI_ControlMapper_CustomButton_o *this, MethodInfo *method)
		undefined8 uVar1;
		float fVar2;
		UnityEngine_Vector3_StaticFields *pUVar3;
		UnityEngine_UI_Selectable_o *pUVar4;
		UnityEngine_Transform_o *transform;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_183442e4a == '\0') {
			FUN_1802b54c0(&Rewired_UI_ControlMapper_UISelectionUtility_TypeInfo);
			DAT_183442e4a = '\x01';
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

	// RVA: 0x61E210 Offset: 0x61D610 VA: 0x18061E210 Slot: 28
	public override Selectable FindSelectableOnRight()
	{
		// Ghidra: UnityEngine_UI_Selectable_o * Rewired_UI_ControlMapper_CustomButton__FindSelectableOnRight(Rewired_UI_ControlMapper_CustomButton_o *this, MethodInfo *method)
		undefined8 uVar1;
		float fVar2;
		UnityEngine_Vector3_StaticFields *pUVar3;
		UnityEngine_UI_Selectable_o *pUVar4;
		UnityEngine_Transform_o *transform;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_183442e4b == '\0') {
			FUN_1802b54c0(&Rewired_UI_ControlMapper_UISelectionUtility_TypeInfo);
			DAT_183442e4b = '\x01';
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

	// RVA: 0x61E300 Offset: 0x61D700 VA: 0x18061E300 Slot: 29
	public override Selectable FindSelectableOnUp()
	{
		// Ghidra: UnityEngine_UI_Selectable_o * Rewired_UI_ControlMapper_CustomButton__FindSelectableOnUp(Rewired_UI_ControlMapper_CustomButton_o *this, MethodInfo *method)
		undefined8 uVar1;
		float fVar2;
		UnityEngine_Vector3_StaticFields *pUVar3;
		UnityEngine_UI_Selectable_o *pUVar4;
		UnityEngine_Transform_o *transform;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_183442e4c == '\0') {
			FUN_1802b54c0(&Rewired_UI_ControlMapper_UISelectionUtility_TypeInfo);
			DAT_183442e4c = '\x01';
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

	// RVA: 0x61E030 Offset: 0x61D430 VA: 0x18061E030 Slot: 30
	public override Selectable FindSelectableOnDown()
	{
		// Ghidra: UnityEngine_UI_Selectable_o * Rewired_UI_ControlMapper_CustomButton__FindSelectableOnDown(Rewired_UI_ControlMapper_CustomButton_o *this, MethodInfo *method)
		undefined8 uVar1;
		float fVar2;
		UnityEngine_Vector3_StaticFields *pUVar3;
		UnityEngine_UI_Selectable_o *pUVar4;
		UnityEngine_Transform_o *transform;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_183442e4d == '\0') {
			FUN_1802b54c0(&Rewired_UI_ControlMapper_UISelectionUtility_TypeInfo);
			DAT_183442e4d = '\x01';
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

	// RVA: 0x61E420 Offset: 0x61D820 VA: 0x18061E420 Slot: 14
	protected override void OnCanvasGroupChanged()
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomButton__OnCanvasGroupChanged(Rewired_UI_ControlMapper_CustomButton_o *this, MethodInfo *method)
		UnityEngine_Object_o *x;
		code *pcVar1;
		bool bVar2;
		UnityEngine_EventSystems_EventSystem_o *pUVar3;
		UnityEngine_Object_o *y;

		if (DAT_183442e4e == '\0') {
			FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442e4e = '\x01';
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
			Rewired_UI_ControlMapper_CustomButton__EvaluateHightlightDisabled(this,bVar2);
		}
		return;
	}

	// RVA: 0x61DB50 Offset: 0x61CF50 VA: 0x18061DB50 Slot: 26
	protected override void DoStateTransition(Selectable.SelectionState state, bool instant)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomButton__DoStateTransition(Rewired_UI_ControlMapper_CustomButton_o *this, int32_t state, bool instant, MethodInfo *method)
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

		if (DAT_183442e4f == '\0') {
			FUN_1802b54c0(&UnityEngine_UI_ColorBlock_TypeInfo);
			DAT_183442e4f = '\x01';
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
	LAB_18061df63:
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
					if (DAT_183442e50 == '\0') {
						FUN_1802b54c0(&UnityEngine_UI_ColorBlock_TypeInfo);
						FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
						DAT_183442e50 = '\x01';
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
						if (pUVar2 == (UnityEngine_UI_Graphic_o *)0x0) goto LAB_18061df63;
						auStack_b8._4_4_ = fVar13;
						auStack_b8._0_4_ = fVar11;
						auStack_b8._8_4_ = fVar14;
						auStack_b8._12_4_ = fVar12;
						pUVar2->CrossFadeColor(auStack_b8,uVar10,CONCAT71((int7)((ulonglong)method >> 8),1),1) /*virtual slot 47*/;
					}
				}
				else if (iVar1 == 2) {
					if (DAT_183442e51 == '\0') {
						FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
						DAT_183442e51 = '\x01';
					}
					pUVar9 = UnityEngine_UI_Selectable__get_image((UnityEngine_UI_Selectable_o *)this);
					bVar5 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar9,(UnityEngine_Object_o *)0x0);
					if (!bVar5) {
						pUVar9 = UnityEngine_UI_Selectable__get_image((UnityEngine_UI_Selectable_o *)this);
						if (pUVar9 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18061df63;
						UnityEngine_UI_Image__set_overrideSprite(pUVar9,value_00);
					}
				}
				else if (iVar1 == 3) {
					if (DAT_183442e52 == '\0') {
						FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
						DAT_183442e52 = '\x01';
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
						goto LAB_18061df63;
					}
				}
			}
		}
		return;
	}

	// RVA: 0x61E900 Offset: 0x61DD00 VA: 0x18061E900
	private void StartColorTween(Color targetColor, bool instant)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomButton__StartColorTween(Rewired_UI_ControlMapper_CustomButton_o *this, UnityEngine_Color_o *targetColor, bool instant, MethodInfo *method)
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

		if (DAT_183442e50 == '\0') {
			FUN_1802b54c0(&UnityEngine_UI_ColorBlock_TypeInfo,targetColor,CONCAT71(in_register_00000081,instant),(char)method);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442e50 = '\x01';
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

	// RVA: 0x61DAB0 Offset: 0x61CEB0 VA: 0x18061DAB0
	private void DoSpriteSwap(Sprite newSprite)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomButton__DoSpriteSwap(Rewired_UI_ControlMapper_CustomButton_o *this, UnityEngine_Sprite_o *newSprite, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		UnityEngine_UI_Image_o *pUVar3;

		if (DAT_183442e51 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442e51 = '\x01';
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

	// RVA: 0x61EA10 Offset: 0x61DE10 VA: 0x18061EA10
	private void TriggerAnimation(string triggername)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomButton__TriggerAnimation(Rewired_UI_ControlMapper_CustomButton_o *this, System_String_o *triggername, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		UnityEngine_Object_o *pUVar3;
		UnityEngine_Behaviour_o *pUVar4;
		UnityEngine_Animator_o *pUVar5;

		if (DAT_183442e52 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442e52 = '\x01';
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

	// RVA: 0x61E6F0 Offset: 0x61DAF0 VA: 0x18061E6F0 Slot: 36
	public override void OnSelect(BaseEventData eventData)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomButton__OnSelect(Rewired_UI_ControlMapper_CustomButton_o *this, UnityEngine_EventSystems_BaseEventData_o *eventData, MethodInfo *method)
		Rewired_UI_ControlMapper_CustomButton_c *pRVar1;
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

	// RVA: 0x61E530 Offset: 0x61D930 VA: 0x18061E530 Slot: 37
	public override void OnDeselect(BaseEventData eventData)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomButton__OnDeselect(Rewired_UI_ControlMapper_CustomButton_o *this, UnityEngine_EventSystems_BaseEventData_o *eventData, MethodInfo *method)
		Rewired_UI_ControlMapper_CustomButton_c *pRVar1;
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

	// RVA: 0x61E8A0 Offset: 0x61DCA0 VA: 0x18061E8A0
	private void Press()
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomButton__Press(Rewired_UI_ControlMapper_CustomButton_o *this, MethodInfo *method)
		UnityEngine_Events_UnityEvent_o *__this_00;
		code *pcVar1;
		char cVar2;

		cVar2 = this->IsActive() /*virtual slot 9*/;
		if (cVar2 != '\0') {
			cVar2 = (*(this->klass->vtable)._24_IsInteractable.methodPtr)(this);
			if (cVar2 != '\0') {
				__this_00 = (UnityEngine_Events_UnityEvent_o *)this->super.m_OnClick;
				if (__this_00 != (UnityEngine_Events_UnityEvent_o *)0x0) {
					UnityEngine_Events_UnityEvent__Invoke(__this_00);
					return;
				}
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
		}
		return;
	}

	// RVA: 0x61E620 Offset: 0x61DA20 VA: 0x18061E620 Slot: 41
	public override void OnPointerClick(PointerEventData eventData)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomButton__OnPointerClick(Rewired_UI_ControlMapper_CustomButton_o *this, UnityEngine_EventSystems_PointerEventData_o *eventData, MethodInfo *method)
		Rewired_UI_ControlMapper_CustomButton_c *pRVar1;
		code *pcVar2;
		char cVar3;

		cVar3 = this->IsActive() /*virtual slot 9*/;
		if ((cVar3 != '\0') && (cVar3 = (*(this->klass->vtable)._24_IsInteractable.methodPtr)(this), cVar3 != '\0')) {
			if (eventData == (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			if (eventData->_button_k__BackingField == 0) {
				Rewired_UI_ControlMapper_CustomButton__Press(this);
				cVar3 = this->IsActive() /*virtual slot 9*/;
				if ((cVar3 != '\0') && (cVar3 = this->IsInteractable() /*virtual slot 24*/,cVar3 != '\0')) {
					return;
				}
				pRVar1 = this->klass;
				this->isHighlightDisabled = true;
				(*(pRVar1->vtable)._26_DoStateTransition.methodPtr)(this,4,0,(pRVar1->vtable)._26_DoStateTransition.method);
			}
		}
		return;
	}

	// RVA: 0x61E750 Offset: 0x61DB50 VA: 0x18061E750 Slot: 42
	public override void OnSubmit(BaseEventData eventData)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomButton__OnSubmit(Rewired_UI_ControlMapper_CustomButton_o *this, UnityEngine_EventSystems_BaseEventData_o *eventData, MethodInfo *method)
		UnityEngine_Events_UnityEvent_o *__this_00;
		Rewired_UI_ControlMapper_CustomButton_c *pRVar1;
		code *pcVar2;
		char cVar3;
		Il2CppObject *msg;

		cVar3 = this->IsActive() /*virtual slot 9*/;
		if (cVar3 != '\0') {
			cVar3 = (*(this->klass->vtable)._24_IsInteractable.methodPtr)(this);
			if (cVar3 != '\0') {
				__this_00 = (UnityEngine_Events_UnityEvent_o *)this->super.m_OnClick;
				if (__this_00 == (UnityEngine_Events_UnityEvent_o *)0x0) {
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				UnityEngine_Events_UnityEvent__Invoke(__this_00);
			}
		}
		cVar3 = this->IsActive() /*virtual slot 9*/;
		if (cVar3 != '\0') {
			cVar3 = this->IsInteractable() /*virtual slot 24*/;
			if (cVar3 != '\0') {
				this->DoStateTransition(2,0) /*virtual slot 26*/;
				if (DAT_183442e53 == '\0') {
					FUN_1802b54c0(&Rewired_UI_ControlMapper_CustomButton_<OnFinishSubmit>d__51_TypeInfo);
					DAT_183442e53 = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(Rewired_UI_ControlMapper_CustomButton_<OnFinishSubmit>d__51_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[2].klass = (Il2CppClass *)this;
				thunk_FUN_180331db0(msg + 2,this);
				UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)this,(System_Collections_IEnumerator_o *)msg);
				return;
			}
		}
		pRVar1 = this->klass;
		this->isHighlightDisabled = true;
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(pRVar1->vtable)._26_DoStateTransition.methodPtr)(this,4,0,(pRVar1->vtable)._26_DoStateTransition.method);
		return;
	}

	[IteratorStateMachine(typeof(CustomButton.<OnFinishSubmit>d__51))]
	// RVA: 0x61E5B0 Offset: 0x61D9B0 VA: 0x18061E5B0
	private IEnumerator OnFinishSubmit()
	{
		// Ghidra: System_Collections_IEnumerator_o * Rewired_UI_ControlMapper_CustomButton__OnFinishSubmit(Rewired_UI_ControlMapper_CustomButton_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442e53 == '\0') {
			FUN_1802b54c0(&Rewired_UI_ControlMapper_CustomButton_<OnFinishSubmit>d__51_TypeInfo);
			DAT_183442e53 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Rewired_UI_ControlMapper_CustomButton_<OnFinishSubmit>d__51_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2,this);
		return (System_Collections_IEnumerator_o *)msg;
	}

	// RVA: 0x61DF70 Offset: 0x61D370 VA: 0x18061DF70
	private void EvaluateHightlightDisabled(bool isSelected)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomButton__EvaluateHightlightDisabled(Rewired_UI_ControlMapper_CustomButton_o *this, bool isSelected, MethodInfo *method)
		Rewired_UI_ControlMapper_CustomButton_c *pRVar1;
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

	// RVA: 0x61E3F0 Offset: 0x61D7F0 VA: 0x18061E3F0 Slot: 59
	public void OnCancel(BaseEventData eventData)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomButton__OnCancel(Rewired_UI_ControlMapper_CustomButton_o *this, UnityEngine_EventSystems_BaseEventData_o *eventData, MethodInfo *method)
		UnityEngine_Events_UnityAction_o *pUVar1;

		if (this->_CancelEvent != (UnityEngine_Events_UnityAction_o *)0x0) {
			pUVar1 = this->_CancelEvent;
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)pUVar1->super.super.invoke_impl)(pUVar1->super.super.method_code,pUVar1->super.super.method);
			return;
		}
		return;
	}

	// RVA: 0x61EB70 Offset: 0x61DF70 VA: 0x18061EB70
	public void .ctor()
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomButton___ctor(Rewired_UI_ControlMapper_CustomButton_o *this, MethodInfo *method)
		this->_autoNavUp = true;
		this->_autoNavDown = true;
		this->_autoNavLeft = true;
		this->_autoNavRight = true;
		UnityEngine_UI_Button___ctor((UnityEngine_UI_Button_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class CustomButton.<OnFinishSubmit>d__51 : IEnumerator<object>, IEnumerator, IDisposable // TypeDefIndex: 1463
{
	// Fields
	private int <>1__state; // 0x10
	private object <>2__current; // 0x18
	public CustomButton <>4__this; // 0x20
	private float <fadeTime>5__2; // 0x28
	private float <elapsedTime>5__3; // 0x2C

	// Properties
	private object System.Collections.Generic.IEnumerator<System.Object>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: 0x3913D0 Offset: 0x3907D0 VA: 0x1803913D0
	public void .ctor(int <>1__state)
	{
		// Ghidra: void Joint2D___ctor__ICF601(Joint2D_o *this, int32_t type, MethodInfo *method)
		// 注意: 这段机器码被 611 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->jointType = type;
		return;
	}

	[DebuggerHidden]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x6300B0 Offset: 0x62F4B0 VA: 0x1806300B0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool Rewired_UI_ControlMapper_CustomButton_<OnFinishSubmit>d__51__MoveNext(Rewired_UI_ControlMapper_CustomButton__OnFinishSubmit_d__51_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float *pfVar1;
		float fVar2;
		undefined8 uVar3;
		int iVar4;
		Rewired_UI_ControlMapper_CustomButton_o *__this_00;
		code *pcVar5;
		UnityEngine_UI_Selectable_Fields *pUVar6;
		undefined uVar7;
		uint uVar8;
		float fVar9;
		float fStack_24;

		if (DAT_183442e54 == '\0') {
			FUN_1802b54c0();
			DAT_183442e54 = '\x01';
		}
		iVar4 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar4 == 0) {
			this->__1__state = -1;
			if (__this_00 == (Rewired_UI_ControlMapper_CustomButton_o *)0x0) goto LAB_1806301d8;
			pUVar6 = &__this_00->super.super;
			uVar3._0_4_ = (pUVar6->m_Colors).m_ColorMultiplier;
			uVar3._4_4_ = (pUVar6->m_Colors).m_FadeDuration;
			fStack_24 = (float)((ulonglong)uVar3 >> 0x20);
			this->_fadeTime_5__2 = fStack_24;
			this->_elapsedTime_5__3 = 0.0;
		}
		else {
			if (iVar4 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar2 = this->_fadeTime_5__2;
		pfVar1 = &this->_elapsedTime_5__3;
		if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
			fVar2 = this->_elapsedTime_5__3;
			fVar9 = UnityEngine_Time__get_unscaledDeltaTime();
			this->__2__current = (Il2CppObject *)0x0;
			this->_elapsedTime_5__3 = fVar9 + fVar2;
			thunk_FUN_180331db0(&this->__2__current,0);
			this->__1__state = 1;
			return true;
		}
		if (__this_00 != (Rewired_UI_ControlMapper_CustomButton_o *)0x0) {
			uVar8 = UnityEngine_UI_Selectable__get_currentSelectionState((UnityEngine_UI_Selectable_o *)__this_00);
			__this_00->DoStateTransition((ulonglong)uVar8,0) /*virtual slot 26*/;
			return false;
		}
	LAB_1806301d8:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar7 = (*pcVar5)();
		return (bool)uVar7;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 4
	private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	[DebuggerHidden]
	// RVA: 0x6301E0 Offset: 0x62F5E0 VA: 0x1806301E0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void Rewired_UI_ControlMapper_CustomButton_<OnFinishSubmit>d__51__System_Collections_IEnumerator_Reset(Rewired_UI_ControlMapper_CustomButton__OnFinishSubmit_d__51_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_Rewired_UI_ControlMapper_CustomButton_<OnFinishSubmit>d__51_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}
}
