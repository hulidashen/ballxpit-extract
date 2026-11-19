// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: SettingsItem
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class SettingsItem : MonoBehaviour // TypeDefIndex: 1170
{
	// Fields
	public OptionType TgtOption; // 0x20
	public OptionDisplayMode DisplayMode; // 0x24
	public static readonly string[] kOptionLabels; // 0x0
	public static readonly string[] kOptionDescs; // 0x8
	public static readonly string[] kFontLabels; // 0x10
	public static readonly string[] kAmbientOcclLabels; // 0x18
	public static readonly string[] kGraphicPresetLabels; // 0x20
	public SettingsScreen Owner; // 0x28
	public Localize LocLabel; // 0x30
	public RectTransform XfmLabel; // 0x38
	public TextMeshProUGUI TxtLabel; // 0x40
	public CoolButton BtnBacking; // 0x48
	[Header("Toggle")]
	public GameObject WrapperToggle; // 0x50
	public Image ImgToggleOn; // 0x58
	[Header("List")]
	public GameObject WrapperList; // 0x60
	public CoolButton BtnListLeft; // 0x68
	public CoolButton BtnListRight; // 0x70
	public Localize LocListOption; // 0x78
	public TextMeshProUGUI TxtListOption; // 0x80
	[Header("Slider")]
	public TextMeshProUGUI TxtSliderLabel; // 0x88
	public GameObject WrapperSlider; // 0x90
	public Slider Slider; // 0x98
	private float _lastSFXTickVal; // 0xA0
	public Sprite SprMobileSliderFill; // 0xA8
	public Sprite SprMobileSliderHandle; // 0xB0
	public CoolButtonViz VizListButtonMobile; // 0xB8

	// Methods

	// RVA: 0x5763A0 Offset: 0x5757A0 VA: 0x1805763A0
	private void Awake()
	{
		// Ghidra: void SettingsItem__Awake(SettingsItem_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		CoolButton_o *pCVar4;
		code *pcVar5;
		System_Action_o *pSVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		DelegateUtl_NoArgsEvent_o *pDVar8;
		DelegateUtl_NoArgsEvent_o *pDVar9;
		DelegateUtl_NoArgsEvent_o *pDVar10;
		uint uVar11;

		if (DAT_183442869 == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&Method_SettingsItem_OnClicked__);
			FUN_1802b54c0(&Method_SettingsItem_OnHoverExit__);
			FUN_1802b54c0(&Method_SettingsItem_OnHover__);
			FUN_1802b54c0(&Method_SettingsItem_OnLeftClicked__);
			FUN_1802b54c0(&Method_SettingsItem_OnRightClicked__);
			DAT_183442869 = '\x01';
		}
		pCVar4 = this->BtnBacking;
		if (pCVar4 != (CoolButton_o *)0x0) {
			pDVar8 = pCVar4->OnClicked;
			pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_SettingsItem_OnClicked__);
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
			pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
			pDVar8 = pDVar10;
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar9 = pDVar10;
				if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar9 = pDVar7;
				}
				if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar7);
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				pCVar4->OnClicked = pDVar9;
				if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar8 = pDVar7;
				}
				if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
			}
			thunk_FUN_180331db0(&pCVar4->OnClicked,pDVar8);
			pCVar4 = this->BtnListLeft;
			if (pCVar4 != (CoolButton_o *)0x0) {
				pDVar8 = pCVar4->OnClicked;
				pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_SettingsItem_OnLeftClicked__);
				pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
				pDVar8 = pDVar10;
				if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
				}
				else {
					pDVar9 = pDVar10;
					if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar9 = pDVar7;
					}
					if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar7);
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					pCVar4->OnClicked = pDVar9;
					if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar8 = pDVar7;
					}
					if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
				}
				thunk_FUN_180331db0(&pCVar4->OnClicked,pDVar8);
				pCVar4 = this->BtnListRight;
				if (pCVar4 != (CoolButton_o *)0x0) {
					pDVar8 = pCVar4->OnClicked;
					pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
					System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_SettingsItem_OnRightClicked__);
					pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
					pDVar8 = pDVar10;
					if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
					}
					else {
						pDVar9 = pDVar10;
						if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar9 = pDVar7;
						}
						if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar7);
							pcVar5 = (code *)swi(3);
							(*pcVar5)();
							return;
						}
						pCVar4->OnClicked = pDVar9;
						if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar8 = pDVar7;
						}
						if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
							pcVar5 = (code *)swi(3);
							(*pcVar5)();
							return;
						}
					}
					thunk_FUN_180331db0(&pCVar4->OnClicked,pDVar8);
					pCVar4 = this->BtnBacking;
					if (pCVar4 != (CoolButton_o *)0x0) {
						pDVar8 = pCVar4->OnHover;
						pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
						System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_SettingsItem_OnHover__);
						pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
						pDVar8 = pDVar10;
						if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							pCVar4->OnHover = (DelegateUtl_NoArgsEvent_o *)0x0;
						}
						else {
							pDVar9 = pDVar10;
							if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar9 = pDVar7;
							}
							if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar7);
								pcVar5 = (code *)swi(3);
								(*pcVar5)();
								return;
							}
							pCVar4->OnHover = pDVar9;
							if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar8 = pDVar7;
							}
							if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
								pcVar5 = (code *)swi(3);
								(*pcVar5)();
								return;
							}
						}
						thunk_FUN_180331db0(&pCVar4->OnHover,pDVar8);
						pCVar4 = this->BtnBacking;
						if (pCVar4 != (CoolButton_o *)0x0) {
							pDVar8 = pCVar4->OnHoverExit;
							pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
							System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_SettingsItem_OnHoverExit__);
							pDVar8 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
							if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								pCVar4->OnHoverExit = (DelegateUtl_NoArgsEvent_o *)0x0;
							}
							else {
								pDVar7 = pDVar10;
								if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
									pDVar7 = pDVar8;
								}
								if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									FUN_1802b4830(pDVar8);
									pcVar5 = (code *)swi(3);
									(*pcVar5)();
									return;
								}
								pCVar4->OnHoverExit = pDVar7;
								if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
									pDVar10 = pDVar8;
								}
								if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									FUN_1802b4830(pDVar8);
									pcVar5 = (code *)swi(3);
									(*pcVar5)();
									return;
								}
							}
							if (_DAT_183459b48 != 0) {
								uVar11 = (uint)((ulonglong)&pCVar4->OnHoverExit >> 0xc);
								puVar1 = (ulonglong *)((ulonglong)((uVar11 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
								do {
									uVar3 = *puVar1;
									LOCK();
									uVar2 = *puVar1;
									if (uVar3 == uVar2) {
										*puVar1 = uVar3 | 1L << (uVar11 & 0x3f);
									}
									UNLOCK();
								} while (uVar3 != uVar2);
							}
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x5768B0 Offset: 0x575CB0 VA: 0x1805768B0
	public void Init(SettingsScreen scrn, OptionType ot)
	{
		// Ghidra: void SettingsItem__Init(SettingsItem_o *this, SettingsScreen_o *scrn, int32_t ot, MethodInfo *method)
		int iVar1;
		uint uVar2;
		UnityEngine_UI_Slider_o *pUVar3;
		UnityEngine_Events_UnityEvent_T0__o *pUVar4;
		UnityEngine_RectTransform_o *pUVar5;
		I2_Loc_Localize_o *__this_00;
		System_String_array *pSVar6;
		FontMgr_o *__this_01;
		code *pcVar7;
		UnityEngine_Vector2_o value;
		UnityEngine_Vector2_o value_00;
		bool bVar8;
		UnityEngine_Transform_o *pUVar9;
		UnityEngine_Transform_o *pUVar10;
		UnityEngine_Vector3_o *pUVar11;
		UnityEngine_Events_UnityAction_T0__o *pUVar12;
		UnityEngine_GameObject_o *pUVar13;
		UnityEngine_Vector2_o UVar14;
		TMPro_TextMeshProUGUI_o *pTVar15;
		float fVar16;
		float fStackX_c;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_18344286a == '\0') {
			FUN_1802b54c0(&FontMgr_TypeInfo);
			FUN_1802b54c0(&Method_SettingsItem_OnSliderChanged__);
			FUN_1802b54c0(&SettingsItem_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Events_UnityAction<float>_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Events_UnityEvent<float>_AddListener__);
			FUN_1802b54c0(&Method_UnityEngine_Events_UnityEvent<float>_RemoveListener__);
			DAT_18344286a = '\x01';
		}
		this->Owner = scrn;
		thunk_FUN_180331db0(&this->Owner);
		this->TgtOption = ot;
		pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_180576f3c;
		pUVar11 = UnityEngine_Transform__get_position(aUStack_38,pUVar10);
		fVar16 = pUVar11->x;
		pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_180576f3c;
		pUVar11 = UnityEngine_Transform__get_position(aUStack_38,pUVar10);
		if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto LAB_180576f3c;
		aUStack_38[0].y = pUVar11->y;
		aUStack_38[0].x = fVar16;
		aUStack_38[0].z = 0.0;
		UnityEngine_Transform__set_localPosition(pUVar9,aUStack_38);
		pUVar13 = this->WrapperToggle;
		if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180576f3c;
		UnityEngine_GameObject__SetActive(pUVar13,false);
		pUVar13 = this->WrapperList;
		if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180576f3c;
		UnityEngine_GameObject__SetActive(pUVar13,false);
		pUVar3 = this->Slider;
		if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_180576f3c;
		pUVar4 = (UnityEngine_Events_UnityEvent_T0__o *)pUVar3->m_OnValueChanged;
		pUVar12 = (UnityEngine_Events_UnityAction_T0__o *)thunk_FUN_1802f0450(UnityEngine_Events_UnityAction<float>_TypeInfo);
		System_Action<float>___ctor__ICF3();
		if (pUVar4 == (UnityEngine_Events_UnityEvent_T0__o *)0x0) goto LAB_180576f3c;
		UnityEngine_Events_UnityEvent<object>__RemoveListener(pUVar4,pUVar12,(MethodInfo_D05A10 *)Method_UnityEngine_Events_UnityEvent<float>_RemoveListener__);
		pUVar13 = this->WrapperSlider;
		if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180576f3c;
		UnityEngine_GameObject__SetActive(pUVar13,false);
		pTVar15 = this->TxtSliderLabel;
		if ((pTVar15 == (TMPro_TextMeshProUGUI_o *)0x0) || (pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar15),pUVar13 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180576f3c;
		UnityEngine_GameObject__SetActive(pUVar13,false);
		iVar1 = this->TgtOption;
		pUVar5 = this->XfmLabel;
		if (iVar1 - 0x15U < 6) {
			if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180576f3c;
			UVar14 = UnityEngine_RectTransform__get_offsetMin(pUVar5);
			fStackX_c = UVar14.y;
			UVar14.y = fStackX_c;
			UVar14.x = 50.0;
			UnityEngine_RectTransform__set_offsetMin(pUVar5,UVar14);
			pTVar15 = this->TxtLabel;
			if (pTVar15 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180576f3c;
			fVar16 = 0.6;
		}
		else {
			if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180576f3c;
			UVar14 = UnityEngine_RectTransform__get_offsetMin(pUVar5);
			fStackX_c = UVar14.y;
			value.y = fStackX_c;
			value.x = 30.0;
			UnityEngine_RectTransform__set_offsetMin(pUVar5,value);
			pTVar15 = this->TxtLabel;
			if (pTVar15 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180576f3c;
			fVar16 = 1.0;
		}
		TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar15,fVar16);
		__this_00 = this->LocLabel;
		pSVar6 = SettingsItem_TypeInfo->static_fields->kOptionLabels;
		if (pSVar6 == (System_String_array *)0x0) goto LAB_180576f3c;
		uVar2 = this->TgtOption;
		if (*(uint *)&pSVar6->max_length <= uVar2) {
			FUN_1802b5700();
			pcVar7 = (code *)swi(3);
			(*pcVar7)();
			return;
		}
		if (__this_00 == (I2_Loc_Localize_o *)0x0) goto LAB_180576f3c;
		I2_Loc_Localize__SetTerm__ICF2(__this_00,pSVar6->m_Items[(int)uVar2]);
		switch(this->TgtOption) {
		case 0:
		case 2:
		case 3:
		case 6:
		case 8:
		case 9:
		case 10:
		case 0xd:
		case 0xe:
		case 0xf:
		case 0x10:
		case 0x11:
		case 0x12:
		case 0x14:
		case 0x15:
		case 0x16:
		case 0x17:
		case 0x18:
		case 0x1a:
		case 0x1c:
		case 0x1d:
		case 0x2a:
		case 0x2b:
		case 0x2c:
		case 0x2d:
		case 0x2e:
		case 0x30:
		case 0x31:
		case 0x32:
		case 0x33:
		case 0x35:
		case 0x36:
		case 0x39:
		case 0x3a:
		case 0x3d:
			pUVar13 = this->WrapperToggle;
			this->DisplayMode = 0;
			goto joined_r0x000180576e0d;
		case 1:
		case 0xb:
		case 0x19:
		case 0x1b:
			pUVar13 = this->WrapperList;
			this->DisplayMode = 1;
			goto joined_r0x000180576e0d;
		case 4:
		case 5:
			pUVar13 = this->WrapperSlider;
			this->DisplayMode = 3;
			if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180576f3c;
			UnityEngine_GameObject__SetActive(pUVar13,true);
			goto code_r0x000180576c01;
		case 7:
		case 0xc:
		case 0x3b:
		case 0x3c:
			pUVar13 = this->WrapperToggle;
			this->DisplayMode = 2;
			if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180576f3c;
			UnityEngine_GameObject__SetActive(pUVar13,false);
			pUVar13 = this->WrapperList;
			if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180576f3c;
			bVar8 = false;
			goto code_r0x000180576e5d;
		case 0x13:
		case 0x34:
		case 0x37:
		case 0x38:
			pUVar13 = this->WrapperSlider;
			this->DisplayMode = 3;
			if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180576f3c;
			UnityEngine_GameObject__SetActive(pUVar13,true);
			pUVar3 = this->Slider;
			if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_180576f3c;
			UnityEngine_UI_Slider__set_minValue(pUVar3,0.1);
			pUVar3 = this->Slider;
			if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_180576f3c;
			UnityEngine_UI_Slider__set_maxValue(pUVar3,4.0);
			pTVar15 = this->TxtSliderLabel;
			if (pTVar15 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180576f3c;
			pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar15);
	joined_r0x000180576e0d:
			if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180576f3c;
			bVar8 = true;
	code_r0x000180576e5d:
			UnityEngine_GameObject__SetActive(pUVar13,bVar8);
			break;
		case 0x1e:
		case 0x1f:
		case 0x20:
		case 0x21:
		case 0x22:
		case 0x23:
		case 0x24:
		case 0x25:
		case 0x26:
		case 0x27:
		case 0x28:
			pUVar13 = this->WrapperSlider;
			this->DisplayMode = 3;
			if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180576f3c;
			UnityEngine_GameObject__SetActive(pUVar13,true);
			pUVar5 = this->XfmLabel;
			if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180576f3c;
			UVar14 = UnityEngine_RectTransform__get_offsetMin(pUVar5);
			fStackX_c = UVar14.y;
			value_00.y = fStackX_c;
			value_00.x = 50.0;
			UnityEngine_RectTransform__set_offsetMin(pUVar5,value_00);
			pTVar15 = this->TxtLabel;
			if (pTVar15 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180576f3c;
			TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar15,0.6);
	code_r0x000180576c01:
			pUVar3 = this->Slider;
			if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_180576f3c;
			UnityEngine_UI_Slider__set_minValue(pUVar3,0.0);
			pUVar3 = this->Slider;
			if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_180576f3c;
			UnityEngine_UI_Slider__set_maxValue(pUVar3,1.0);
			break;
		case 0x29:
			pUVar13 = this->WrapperList;
			this->DisplayMode = 1;
			if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180576f3c;
			UnityEngine_GameObject__SetActive(pUVar13,true);
			pUVar3 = this->Slider;
			if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_180576f3c;
			UnityEngine_UI_Slider__set_minValue(pUVar3,10.0);
			pUVar3 = this->Slider;
			if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_180576f3c;
			UnityEngine_UI_Slider__set_maxValue(pUVar3,120.0);
			break;
		case 0x2f:
			pUVar13 = this->WrapperList;
			this->DisplayMode = 1;
			if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180576f3c;
			UnityEngine_GameObject__SetActive(pUVar13,true);
			pUVar3 = this->Slider;
			if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_180576f3c;
			UnityEngine_UI_Slider__set_minValue(pUVar3,10.0);
			pUVar3 = this->Slider;
			if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_180576f3c;
			UnityEngine_UI_Slider__set_maxValue(pUVar3,240.0);
		}
		SettingsItem__RefreshValues(this);
		pUVar3 = this->Slider;
		if (pUVar3 != (UnityEngine_UI_Slider_o *)0x0) {
			pUVar4 = (UnityEngine_Events_UnityEvent_T0__o *)pUVar3->m_OnValueChanged;
			pUVar12 = (UnityEngine_Events_UnityAction_T0__o *)thunk_FUN_1802f0450(UnityEngine_Events_UnityAction<float>_TypeInfo);
			System_Action<float>___ctor__ICF3();
			if (pUVar4 != (UnityEngine_Events_UnityEvent_T0__o *)0x0) {
				UnityEngine_Events_UnityEvent<object>__AddListener(pUVar4,pUVar12,(MethodInfo_D036B0 *)Method_UnityEngine_Events_UnityEvent<float>_AddListener__);
				pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
					UnityEngine_Transform__SetAsLastSibling(pUVar9);
					if (this->TgtOption == 0xb) {
						__this_01 = FontMgr_TypeInfo->static_fields->I;
						if (__this_01 == (FontMgr_o *)0x0) goto LAB_180576f3c;
						bVar8 = FontMgr__DoesSupportFontSwitching(__this_01);
						if (!bVar8) {
							pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
							if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180576f3c;
							UnityEngine_GameObject__SetActive(pUVar13,false);
						}
					}
					return;
				}
			}
		}
	LAB_180576f3c:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x578D70 Offset: 0x578170 VA: 0x180578D70
	public void RefreshValues()
	{
		// Ghidra: void SettingsItem__RefreshValues(SettingsItem_o *this, MethodInfo *method)
		float *pfVar1;
		int iVar2;
		SettingsScreen_o *pSVar3;
		System_Collections_Generic_List_string__o *__this_00;
		TwitchMgr_o *pTVar4;
		System_Single_array *pSVar5;
		CoolButton_o *pCVar6;
		UnityEngine_UI_Slider_o *pUVar7;
		TMPro_TextMeshProUGUI_o *pTVar8;
		UnityEngine_UI_Image_o *pUVar9;
		code *pcVar10;
		System_String_o *pSVar11;
		UnityEngine_GameObject_o *pUVar12;
		longlong lVar13;
		System_String_array *pSVar14;
		I2_Loc_Localize_o *pIVar15;
		float fVar16;
		undefined4 auStackX_8 [2];

		if (DAT_18344286b == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Item__);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&SettingsItem_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&TwitchMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11222/*"-"*/);
			DAT_18344286b = '\x01';
		}
		auStackX_8[0] = 0;
		switch(this->TgtOption) {
		case 0:
			pUVar9 = this->ImgToggleOn;
			if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
				if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sUseScreenShake);
					return;
				}
			}
			break;
		case 1:
			pIVar15 = this->LocListOption;
			if (pIVar15 != (I2_Loc_Localize_o *)0x0) {
				I2_Loc_Localize__SetTerm__ICF2(pIVar15,"-");
				pSVar3 = this->Owner;
				if (pSVar3 != (SettingsScreen_o *)0x0) {
					__this_00 = pSVar3->ResolutionStr;
					pTVar8 = this->TxtListOption;
					if ((__this_00 != (System_Collections_Generic_List_string__o *)0x0) && (System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,pSVar3->_curResolutionIdx,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<string>_get_Item__),pTVar8 != (TMPro_TextMeshProUGUI_o *)0x0)) {
						(*(pTVar8->klass->vtable)._66_set_text.methodPtr)(pTVar8);
						pCVar6 = this->BtnListLeft;
						if ((pCVar6 != (CoolButton_o *)0x0) && (pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar6),pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
							UnityEngine_GameObject__SetActive(pUVar12,true);
							pCVar6 = this->BtnListRight;
							if ((pCVar6 != (CoolButton_o *)0x0) && (pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar6),pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
								UnityEngine_GameObject__SetActive(pUVar12,true);
								return;
							}
						}
					}
				}
			}
			break;
		case 2:
			pUVar9 = this->ImgToggleOn;
			if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
				if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sFullScreen);
					return;
				}
			}
			break;
		case 3:
			pUVar9 = this->ImgToggleOn;
			if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
				if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sVSync == 1);
					return;
				}
			}
			break;
		case 4:
			pUVar7 = this->Slider;
			if (pUVar7 != (UnityEngine_UI_Slider_o *)0x0) {
				pUVar7->set_value(PlayerPrefsMgr_TypeInfo->static_fields->sVolMusic) /*virtual slot 47*/;
				return;
			}
			break;
		case 5:
			pUVar7 = this->Slider;
			if (pUVar7 != (UnityEngine_UI_Slider_o *)0x0) {
				pUVar7->set_value(PlayerPrefsMgr_TypeInfo->static_fields->sVolSound) /*virtual slot 47*/;
				return;
			}
			break;
		case 6:
			pUVar9 = this->ImgToggleOn;
			if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
				if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sShowFPS);
					return;
				}
			}
			break;
		default:
			return;
		case 8:
			pUVar9 = this->ImgToggleOn;
			if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
				if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sPoolLevelUps);
					return;
				}
			}
			break;
		case 9:
			pUVar9 = this->ImgToggleOn;
			if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
				if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sDisableChanting);
					return;
				}
			}
			break;
		case 0xb:
			pIVar15 = this->LocListOption;
			pSVar14 = SettingsItem_TypeInfo->static_fields->kFontLabels;
			if (pSVar14 == (System_String_array *)0x0) break;
			lVar13 = (longlong)PlayerPrefsMgr_TypeInfo->static_fields->sFontType;
			goto code_r0x0001805797f1;
		case 0xd:
			pUVar9 = this->ImgToggleOn;
			if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
				if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sUseVibration);
					return;
				}
			}
			break;
		case 0xe:
			pUVar9 = this->ImgToggleOn;
			if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
				if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sReduceFlashing);
					return;
				}
			}
			break;
		case 0xf:
			pUVar9 = this->ImgToggleOn;
			if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
				if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sDisableDamageNumbers);
					return;
				}
			}
			break;
		case 0x10:
			pUVar9 = this->ImgToggleOn;
			if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
				if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sSlowerSpeedOptions);
					return;
				}
			}
			break;
		case 0x11:
			pUVar9 = this->ImgToggleOn;
			if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
				if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sUseSystemCursor);
					return;
				}
			}
			break;
		case 0x12:
			pUVar9 = this->ImgToggleOn;
			if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
				if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sMoveMouseCursorWithMovement);
					return;
				}
			}
			break;
		case 0x13:
			pUVar7 = this->Slider;
			if (pUVar7 == (UnityEngine_UI_Slider_o *)0x0) break;
			pUVar7->set_value(PlayerPrefsMgr_TypeInfo->static_fields->sCursorSensitivity) /*virtual slot 47*/;
			fVar16 = PlayerPrefsMgr_TypeInfo->static_fields->sCursorSensitivity;
			goto code_r0x00018057a1f0;
		case 0x14:
			pUVar9 = this->ImgToggleOn;
			if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
				if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sShowVersionText);
					return;
				}
			}
			break;
		case 0x15:
			pUVar9 = this->ImgToggleOn;
			if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
				if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sUseBloom);
					return;
				}
			}
			break;
		case 0x16:
			pUVar9 = this->ImgToggleOn;
			if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
				if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sUseCRT);
					return;
				}
			}
			break;
		case 0x17:
			pUVar9 = this->ImgToggleOn;
			if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
				if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sUseChromAberr);
					return;
				}
			}
			break;
		case 0x18:
			pUVar9 = this->ImgToggleOn;
			if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
				if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sUseVignette);
					return;
				}
			}
			break;
		case 0x19:
			pIVar15 = this->LocListOption;
			pSVar14 = SettingsItem_TypeInfo->static_fields->kAmbientOcclLabels;
			if (pSVar14 == (System_String_array *)0x0) break;
			lVar13 = (longlong)PlayerPrefsMgr_TypeInfo->static_fields->sAmbientOccl;
			goto code_r0x0001805797f1;
		case 0x1a:
			pUVar9 = this->ImgToggleOn;
			if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
				if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sSimplifyGraphics);
					return;
				}
			}
			break;
		case 0x1b:
			pIVar15 = this->LocListOption;
			pSVar14 = SettingsItem_TypeInfo->static_fields->kGraphicPresetLabels;
			if (pSVar14 == (System_String_array *)0x0) break;
			lVar13 = (longlong)PlayerPrefsMgr_TypeInfo->static_fields->sGraphicsPreset;
	code_r0x0001805797f1:
			if (*(uint *)&pSVar14->max_length <= (uint)lVar13) {
	code_r0x00018057a389:
				FUN_1802b5700();
				pcVar10 = (code *)swi(3);
				(*pcVar10)();
				return;
			}
			if (pIVar15 != (I2_Loc_Localize_o *)0x0) {
				I2_Loc_Localize__SetTerm__ICF2(pIVar15,pSVar14->m_Items[lVar13]);
				return;
			}
			break;
		case 0x1c:
			pUVar9 = this->ImgToggleOn;
			if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
				pTVar4 = TwitchMgr_TypeInfo->static_fields->I;
				if ((pTVar4 != (TwitchMgr_o *)0x0) && (pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar12,pTVar4->IsAuthed);
					return;
				}
			}
			break;
		case 0x1d:
			pUVar9 = this->ImgToggleOn;
			if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
				if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sDisableSwirling);
					return;
				}
			}
			break;
		case 0x1e:
		case 0x1f:
		case 0x20:
		case 0x21:
		case 0x22:
		case 0x23:
		case 0x24:
		case 0x25:
		case 0x26:
		case 0x27:
		case 0x28:
			iVar2 = this->TgtOption;
			pUVar7 = this->Slider;
			pSVar5 = PlayerPrefsMgr_TypeInfo->static_fields->sVolSFXBus;
			if (pSVar5 == (System_Single_array *)0x0) break;
			if (iVar2 - 0x1eU < *(uint *)&pSVar5->max_length) {
				if (pUVar7 != (UnityEngine_UI_Slider_o *)0x0) {
					pUVar7->set_value(pSVar5->m_Items[(longlong)iVar2 + -0x1e]) /*virtual slot 47*/;
					return;
				}
				break;
			}
			goto code_r0x00018057a389;
		case 0x29:
			pUVar7 = this->Slider;
			if (pUVar7 != (UnityEngine_UI_Slider_o *)0x0) {
				(*(pUVar7->klass->vtable)._47_set_value.methodPtr)(pUVar7,PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPollLen);
				pIVar15 = this->LocListOption;
				if (pIVar15 != (I2_Loc_Localize_o *)0x0) {
					I2_Loc_Localize__SetTerm__ICF2(pIVar15,"-");
					pTVar8 = this->TxtListOption;
					auStackX_8[0] = FUN_1803925a0(PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPollLen);
					pSVar11 = System_Int32__ToString((int32_t)auStackX_8);
					if (pTVar8 != (TMPro_TextMeshProUGUI_o *)0x0) {
						pTVar8->set_text(pSVar11) /*virtual slot 66*/;
						pCVar6 = this->BtnListLeft;
						if (pCVar6 != (CoolButton_o *)0x0) {
							pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar6);
							pUVar7 = this->Slider;
							if ((pUVar7 != (UnityEngine_UI_Slider_o *)0x0) && (pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
								fVar16 = PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPollLen;
								pfVar1 = &pUVar7->m_MinValue;
								UnityEngine_GameObject__SetActive(pUVar12,*pfVar1 <= fVar16 && fVar16 != *pfVar1);
								pCVar6 = this->BtnListRight;
								if (pCVar6 != (CoolButton_o *)0x0) {
									pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar6);
									pUVar7 = this->Slider;
									if ((pUVar7 != (UnityEngine_UI_Slider_o *)0x0) && (pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
										fVar16 = pUVar7->m_MaxValue;
										pfVar1 = &PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPollLen;
										UnityEngine_GameObject__SetActive(pUVar12,*pfVar1 <= fVar16 && fVar16 != *pfVar1);
										return;
									}
								}
							}
						}
					}
				}
			}
			break;
		case 0x2a:
			pUVar9 = this->ImgToggleOn;
			if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
				if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sTwitchCharPoll);
					return;
				}
			}
			break;
		case 0x2b:
			pUVar9 = this->ImgToggleOn;
			if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
				if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sTwitchEvoPoll);
					return;
				}
			}
			break;
		case 0x2c:
			pUVar9 = this->ImgToggleOn;
			if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
				if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sTwitchFusionPoll);
					return;
				}
			}
			break;
		case 0x2d:
			pUVar9 = this->ImgToggleOn;
			if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
				if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPositiveEvents);
					return;
				}
			}
			break;
		case 0x2e:
			pUVar9 = this->ImgToggleOn;
			if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
				if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sTwitchNegativeEvents);
					return;
				}
			}
			break;
		case 0x2f:
			pUVar7 = this->Slider;
			if (pUVar7 != (UnityEngine_UI_Slider_o *)0x0) {
				(*(pUVar7->klass->vtable)._47_set_value.methodPtr)(pUVar7,PlayerPrefsMgr_TypeInfo->static_fields->sTwitchEventCooldown);
				pIVar15 = this->LocListOption;
				if (pIVar15 != (I2_Loc_Localize_o *)0x0) {
					I2_Loc_Localize__SetTerm__ICF2(pIVar15,"-");
					pTVar8 = this->TxtListOption;
					auStackX_8[0] = FUN_1803925a0(PlayerPrefsMgr_TypeInfo->static_fields->sTwitchEventCooldown);
					pSVar11 = System_Int32__ToString((int32_t)auStackX_8);
					if (pTVar8 != (TMPro_TextMeshProUGUI_o *)0x0) {
						pTVar8->set_text(pSVar11) /*virtual slot 66*/;
						pCVar6 = this->BtnListLeft;
						if (pCVar6 != (CoolButton_o *)0x0) {
							pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar6);
							pUVar7 = this->Slider;
							if ((pUVar7 != (UnityEngine_UI_Slider_o *)0x0) && (pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
								fVar16 = PlayerPrefsMgr_TypeInfo->static_fields->sTwitchEventCooldown;
								pfVar1 = &pUVar7->m_MinValue;
								UnityEngine_GameObject__SetActive(pUVar12,*pfVar1 <= fVar16 && fVar16 != *pfVar1);
								pCVar6 = this->BtnListRight;
								if (pCVar6 != (CoolButton_o *)0x0) {
									pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar6);
									pUVar7 = this->Slider;
									if ((pUVar7 != (UnityEngine_UI_Slider_o *)0x0) && (pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
										fVar16 = pUVar7->m_MaxValue;
										pfVar1 = &PlayerPrefsMgr_TypeInfo->static_fields->sTwitchEventCooldown;
										UnityEngine_GameObject__SetActive(pUVar12,*pfVar1 <= fVar16 && fVar16 != *pfVar1);
										return;
									}
								}
							}
						}
					}
				}
			}
			break;
		case 0x30:
			pUVar9 = this->ImgToggleOn;
			if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
				if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sTwitchLvlUpPoll);
					return;
				}
			}
			break;
		case 0x31:
			pUVar9 = this->ImgToggleOn;
			if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
				if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sSkipLevelUpStats);
					return;
				}
			}
			break;
		case 0x32:
			pUVar9 = this->ImgToggleOn;
			if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
				if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sHideBlood);
					return;
				}
			}
			break;
		case 0x33:
			pUVar9 = this->ImgToggleOn;
			if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
				if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sVizColliders);
					return;
				}
			}
			break;
		case 0x34:
			pUVar7 = this->Slider;
			if (pUVar7 == (UnityEngine_UI_Slider_o *)0x0) break;
			pUVar7->set_value(PlayerPrefsMgr_TypeInfo->static_fields->sControllerSensitivity) /*virtual slot 47*/;
			fVar16 = PlayerPrefsMgr_TypeInfo->static_fields->sControllerSensitivity;
			goto code_r0x00018057a1f0;
		case 0x35:
			pUVar9 = this->ImgToggleOn;
			if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
				if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sBatterySaver);
					return;
				}
			}
			break;
		case 0x36:
			pUVar9 = this->ImgToggleOn;
			if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
				if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sMuteAudioBackground);
					return;
				}
			}
			break;
		case 0x37:
			pUVar7 = this->Slider;
			if (pUVar7 == (UnityEngine_UI_Slider_o *)0x0) break;
			pUVar7->set_value(PlayerPrefsMgr_TypeInfo->static_fields->sLeftTouchStickRadius) /*virtual slot 47*/;
			fVar16 = PlayerPrefsMgr_TypeInfo->static_fields->sLeftTouchStickRadius;
			goto code_r0x00018057a1f0;
		case 0x38:
			pUVar7 = this->Slider;
			if (pUVar7 == (UnityEngine_UI_Slider_o *)0x0) break;
			pUVar7->set_value(PlayerPrefsMgr_TypeInfo->static_fields->sRightTouchStickRadius) /*virtual slot 47*/;
			fVar16 = PlayerPrefsMgr_TypeInfo->static_fields->sRightTouchStickRadius;
	code_r0x00018057a1f0:
			pTVar8 = this->TxtSliderLabel;
			auStackX_8[0] = FUN_1803925a0(fVar16 * 100.0);
			pSVar11 = System_Int32__ToString((int32_t)auStackX_8);
			pSVar11 = StatUtl__FormatPct(pSVar11);
			if (pTVar8 != (TMPro_TextMeshProUGUI_o *)0x0) {
				pTVar8->set_text(pSVar11) /*virtual slot 66*/;
				return;
			}
			break;
		case 0x39:
			pUVar9 = this->ImgToggleOn;
			if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
				if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sFixLeftTouchStickPos);
					return;
				}
			}
			break;
		case 0x3a:
			pUVar9 = this->ImgToggleOn;
			if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
				if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sFixRightTouchStickPos);
					return;
				}
			}
			break;
		case 0x3d:
			pUVar9 = this->ImgToggleOn;
			if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
				if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sCloudSavesEnabled);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar10 = (code *)swi(3);
		(*pcVar10)();
		return;
	}

	// RVA: 0x576FC0 Offset: 0x5763C0 VA: 0x180576FC0
	private void OnClicked()
	{
		// Ghidra: void SettingsItem__OnClicked(SettingsItem_o *this, MethodInfo *method)
		int iVar1;
		SettingsScreen_o *pSVar2;
		TwitchMgr_o *pTVar3;
		InputMgr_o *__this_00;
		code *pcVar4;
		PlayerPrefsMgr_c *pPVar5;

		if (DAT_18344286c == '\0') {
			FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&TwitchMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_18829/*"mailto:support@devolverdigital.com"*/);
			FUN_1802b54c0(&StringLiteral_14328/*"https://legal.devolverdigital.com/privacy/stores/google-play"*/);
			DAT_18344286c = '\x01';
		}
		iVar1 = this->TgtOption;
		pPVar5 = (PlayerPrefsMgr_c *)((ulonglong)*(uint *)(&UNK_180577954 + (longlong)iVar1 * 4) + 0x180000000);
		switch(iVar1) {
		case 0:
			PlayerPrefsMgr__SetUseScreenShake(PlayerPrefsMgr_TypeInfo->static_fields->sUseScreenShake == false);
			break;
		case 2:
			PlayerPrefsMgr__SetFullScreen(PlayerPrefsMgr_TypeInfo->static_fields->sFullScreen == false);
			break;
		case 3:
			PlayerPrefsMgr__SetVSync(1 - PlayerPrefsMgr_TypeInfo->static_fields->sVSync);
			break;
		case 6:
			PlayerPrefsMgr__SetShowFPS(PlayerPrefsMgr_TypeInfo->static_fields->sShowFPS == false);
			break;
		case 7:
			pSVar2 = this->Owner;
			if (pSVar2 == (SettingsScreen_o *)0x0) goto LAB_18057794c;
			SettingsScreen__SetLanguagesActive(pSVar2,true);
			break;
		case 8:
			PlayerPrefsMgr__SetPoolLevelUps(PlayerPrefsMgr_TypeInfo->static_fields->sPoolLevelUps == false);
			break;
		case 9:
			PlayerPrefsMgr__SetDisableChanting(PlayerPrefsMgr_TypeInfo->static_fields->sDisableChanting == false);
			break;
		case 0xc:
			pSVar2 = this->Owner;
			if (pSVar2 == (SettingsScreen_o *)0x0) goto LAB_18057794c;
			SettingsScreen__SetRemapActive(pSVar2,true);
			break;
		case 0xd:
			PlayerPrefsMgr__SetUseVibration(PlayerPrefsMgr_TypeInfo->static_fields->sUseVibration == false);
			break;
		case 0xe:
			PlayerPrefsMgr__SetReduceFlashing(PlayerPrefsMgr_TypeInfo->static_fields->sReduceFlashing == false);
			break;
		case 0xf:
			PlayerPrefsMgr__SetDisableDamageNumbers(PlayerPrefsMgr_TypeInfo->static_fields->sDisableDamageNumbers == false);
			break;
		case 0x10:
			PlayerPrefsMgr__SetSlowerSpeedOptions(PlayerPrefsMgr_TypeInfo->static_fields->sSlowerSpeedOptions == false);
			break;
		case 0x11:
			PlayerPrefsMgr__SetUseSystemCursor(PlayerPrefsMgr_TypeInfo->static_fields->sUseSystemCursor == false);
			break;
		case 0x12:
			PlayerPrefsMgr__SetMoveMouseCursorWithMovement(PlayerPrefsMgr_TypeInfo->static_fields->sMoveMouseCursorWithMovement == false);
			break;
		case 0x14:
			PlayerPrefsMgr__SetShowVersion(PlayerPrefsMgr_TypeInfo->static_fields->sShowVersionText == false);
			break;
		case 0x15:
			PlayerPrefsMgr__SetUseBloom(PlayerPrefsMgr_TypeInfo->static_fields->sUseBloom == false,true);
			break;
		case 0x16:
			PlayerPrefsMgr__SetUseCRT(PlayerPrefsMgr_TypeInfo->static_fields->sUseCRT == false,true);
			break;
		case 0x17:
			PlayerPrefsMgr__SetUseChromAberr(PlayerPrefsMgr_TypeInfo->static_fields->sUseChromAberr == false,true);
			break;
		case 0x18:
			PlayerPrefsMgr__SetUseVignette(PlayerPrefsMgr_TypeInfo->static_fields->sUseVignette == false,true);
			break;
		case 0x1a:
			if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
				pPVar5 = PlayerPrefsMgr_TypeInfo;
				il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
			}
			Mathk__Log__ICF1633((Il2CppObject *)CONCAT71((int7)((ulonglong)pPVar5 >> 8),PlayerPrefsMgr_TypeInfo->static_fields->sSimplifyGraphics == false));
			break;
		case 0x1c:
			pTVar3 = TwitchMgr_TypeInfo->static_fields->I;
			if (pTVar3 == (TwitchMgr_o *)0x0) goto LAB_18057794c;
			if (pTVar3->IsAuthed == false) {
				pTVar3 = TwitchMgr_TypeInfo->static_fields->I;
				if (pTVar3 == (TwitchMgr_o *)0x0) goto LAB_18057794c;
				TwitchMgr__Authenticate(pTVar3);
			}
			else {
				pTVar3 = TwitchMgr_TypeInfo->static_fields->I;
				if (pTVar3 == (TwitchMgr_o *)0x0) goto LAB_18057794c;
				TwitchMgr__Disconnect(pTVar3);
			}
			break;
		case 0x1d:
			PlayerPrefsMgr__SetDisableSwirling(PlayerPrefsMgr_TypeInfo->static_fields->sDisableSwirling == false);
			break;
		case 0x2a:
			PlayerPrefsMgr__SetTwitchCharPoll(PlayerPrefsMgr_TypeInfo->static_fields->sTwitchCharPoll == false);
			break;
		case 0x2b:
			PlayerPrefsMgr__SetTwitchEvoPoll(PlayerPrefsMgr_TypeInfo->static_fields->sTwitchEvoPoll == false);
			break;
		case 0x2c:
			PlayerPrefsMgr__SetTwitchFusionPoll(PlayerPrefsMgr_TypeInfo->static_fields->sTwitchFusionPoll == false);
			break;
		case 0x2d:
			PlayerPrefsMgr__SetTwitchPositiveEventPoll(PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPositiveEvents == false);
			break;
		case 0x2e:
			PlayerPrefsMgr__SetTwitchNegativeEventPoll(PlayerPrefsMgr_TypeInfo->static_fields->sTwitchNegativeEvents == false);
			break;
		case 0x30:
			PlayerPrefsMgr__SetTwitchLvlUpPoll(PlayerPrefsMgr_TypeInfo->static_fields->sTwitchLvlUpPoll == false);
			break;
		case 0x31:
			PlayerPrefsMgr__SetSkipLevelUpStats(PlayerPrefsMgr_TypeInfo->static_fields->sSkipLevelUpStats == false);
			break;
		case 0x32:
			PlayerPrefsMgr__SetHideBlood(PlayerPrefsMgr_TypeInfo->static_fields->sHideBlood == false);
			break;
		case 0x33:
			PlayerPrefsMgr__SetVizColliders(PlayerPrefsMgr_TypeInfo->static_fields->sVizColliders == false);
			break;
		case 0x35:
			PlayerPrefsMgr__SetBatterySaver(PlayerPrefsMgr_TypeInfo->static_fields->sBatterySaver == false);
			break;
		case 0x36:
			PlayerPrefsMgr__SetMuteAudioBackground(PlayerPrefsMgr_TypeInfo->static_fields->sMuteAudioBackground == false);
			break;
		case 0x39:
			PlayerPrefsMgr__SetLeftTouchStickFixed(PlayerPrefsMgr_TypeInfo->static_fields->sFixLeftTouchStickPos == false);
			break;
		case 0x3a:
			PlayerPrefsMgr__SetRightTouchStickFixed(PlayerPrefsMgr_TypeInfo->static_fields->sFixRightTouchStickPos == false);
			break;
		case 0x3b:
			UnityEngine_Application__OpenURL("https://legal.devolverdigital.com/privacy/stores/google-play");
			break;
		case 0x3c:
			UnityEngine_Application__OpenURL("mailto:support@devolverdigital.com");
			break;
		case 0x3d:
			PlayerPrefsMgr__SetCloudSavesEnabled(PlayerPrefsMgr_TypeInfo->static_fields->sCloudSavesEnabled == false);
		}
		__this_00 = InputMgr_TypeInfo->static_fields->I;
		if (__this_00 != (InputMgr_o *)0x0) {
			InputMgr__RunHaptics(__this_00,0.0);
			SettingsItem__CheckGraphicsSettingChanged(this);
			SettingsItem__RefreshValues(this);
			return;
		}
	LAB_18057794c:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x577C80 Offset: 0x577080 VA: 0x180577C80
	public void OnLeftClicked()
	{
		// Ghidra: void SettingsItem__OnLeftClicked(SettingsItem_o *this, MethodInfo *method)
		float *pfVar1;
		int iVar2;
		UnityEngine_UI_Slider_o *pUVar3;
		System_Single_array *pSVar4;
		SettingsScreen_o *pSVar5;
		System_Collections_Generic_List_string__o *pSVar6;
		SettingsScreen_o *__this_00;
		code *pcVar7;
		int32_t iVar8;
		float fVar9;
		float fVar10;

		if (DAT_18344286d == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Count__);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_18344286d = '\x01';
		}
		iVar2 = this->TgtOption;
		if (iVar2 < 0x2a) {
			if (iVar2 == 1) {
				pSVar5 = this->Owner;
				if ((pSVar5 == (SettingsScreen_o *)0x0) || (pSVar6 = pSVar5->ResolutionStr,pSVar6 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_1805782e0;
				__this_00 = this->Owner;
				SettingsScreen__SetResolutionIdx(__this_00,(pSVar6->_size + pSVar5->_curResolutionIdx + -1) % ((__this_00->ResolutionStr)->fields)._size);
			}
			else if ((iVar2 != 2) && (iVar2 != 3)) {
				if (iVar2 == 4) {
					fVar10 = PlayerPrefsMgr_TypeInfo->static_fields->sVolMusic - 0.1;
					fVar9 = 0.0;
					if (0.0 <= fVar10) {
						fVar9 = fVar10;
					}
					PlayerPrefsMgr__SetVolMusic(fVar9);
				}
				else if (iVar2 == 5) {
					fVar10 = PlayerPrefsMgr_TypeInfo->static_fields->sVolSound - 0.1;
					fVar9 = 0.0;
					if (0.0 <= fVar10) {
						fVar9 = fVar10;
					}
					PlayerPrefsMgr__SetVolSound(fVar9);
				}
				else {
					switch(iVar2) {
					case 0xb:
						iVar2 = PlayerPrefsMgr_TypeInfo->static_fields->sFontType;
						iVar8 = Mathk__ModX(iVar2 + -1,2);
						PlayerPrefsMgr__SetFontType(iVar8);
						break;
					case 0x13:
						pUVar3 = this->Slider;
						if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) {
	LAB_1805782e0:
							FUN_1802b5710();
							pcVar7 = (code *)swi(3);
							(*pcVar7)();
							return;
						}
						fVar9 = PlayerPrefsMgr_TypeInfo->static_fields->sCursorSensitivity;
						pfVar1 = &pUVar3->m_MinValue;
						if (*pfVar1 <= fVar9 && fVar9 != *pfVar1) {
							fVar9 = pUVar3->m_MinValue;
							fVar10 = PlayerPrefsMgr_TypeInfo->static_fields->sCursorSensitivity - 0.1;
							if (fVar9 <= fVar10) {
								fVar9 = fVar10;
							}
							PlayerPrefsMgr__SetCursorSensitivity(fVar9);
						}
						break;
					case 0x19:
						iVar2 = PlayerPrefsMgr_TypeInfo->static_fields->sAmbientOccl;
						iVar8 = Mathk__ModX(iVar2 + -1,3);
						PlayerPrefsMgr__SetAmbientOcclusion(iVar8,true);
						break;
					case 0x1b:
						iVar2 = PlayerPrefsMgr_TypeInfo->static_fields->sGraphicsPreset;
						iVar8 = Mathk__ModX(iVar2 + -1,4);
						PlayerPrefsMgr__SetGraphicsPreset(iVar8);
						if (PlayerPrefsMgr_TypeInfo->static_fields->sGraphicsPreset != 3) {
							SettingsItem__OnGraphicsPresetChanged(this);
						}
						break;
					case 0x1e:
					case 0x1f:
					case 0x20:
					case 0x21:
					case 0x22:
					case 0x23:
					case 0x24:
					case 0x25:
					case 0x26:
					case 0x27:
					case 0x28:
						iVar2 = this->TgtOption;
						pSVar4 = PlayerPrefsMgr_TypeInfo->static_fields->sVolSFXBus;
						if (pSVar4 == (System_Single_array *)0x0) goto LAB_1805782e0;
						if (*(uint *)&pSVar4->max_length <= iVar2 - 0x1eU) {
							FUN_1802b5700();
							pcVar7 = (code *)swi(3);
							(*pcVar7)();
							return;
						}
						fVar10 = pSVar4->m_Items[(longlong)iVar2 + -0x1e] - 0.1;
						fVar9 = 0.0;
						if (0.0 <= fVar10) {
							fVar9 = fVar10;
						}
						PlayerPrefsMgr__SetVolSFXBus(iVar2 + -0x1e,fVar9);
						break;
					case 0x29:
						pUVar3 = this->Slider;
						if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_1805782e0;
						fVar9 = pUVar3->m_MinValue;
						fVar10 = PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPollLen - 5.0;
						if (fVar9 <= fVar10) {
							fVar9 = fVar10;
						}
						PlayerPrefsMgr__SetTwitchPollLen(fVar9);
					}
				}
			}
		}
		else if (iVar2 == 0x2f) {
			pUVar3 = this->Slider;
			if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_1805782e0;
			fVar9 = pUVar3->m_MinValue;
			fVar10 = PlayerPrefsMgr_TypeInfo->static_fields->sTwitchEventCooldown - 5.0;
			if (fVar9 <= fVar10) {
				fVar9 = fVar10;
			}
			PlayerPrefsMgr__SetTwitchEventCooldown(fVar9);
		}
		else if (iVar2 == 0x34) {
			pUVar3 = this->Slider;
			if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_1805782e0;
			fVar9 = PlayerPrefsMgr_TypeInfo->static_fields->sControllerSensitivity;
			pfVar1 = &pUVar3->m_MinValue;
			if (*pfVar1 <= fVar9 && fVar9 != *pfVar1) {
				fVar9 = pUVar3->m_MinValue;
				fVar10 = PlayerPrefsMgr_TypeInfo->static_fields->sControllerSensitivity - 0.1;
				if (fVar9 <= fVar10) {
					fVar9 = fVar10;
				}
				PlayerPrefsMgr__SetControllerSensitivity(fVar9);
			}
		}
		else if ((iVar2 != 0x35) && (iVar2 != 0x36)) {
			if (iVar2 == 0x37) {
				pUVar3 = this->Slider;
				if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_1805782e0;
				fVar9 = PlayerPrefsMgr_TypeInfo->static_fields->sLeftTouchStickRadius;
				pfVar1 = &pUVar3->m_MinValue;
				if (*pfVar1 <= fVar9 && fVar9 != *pfVar1) {
					fVar9 = pUVar3->m_MinValue;
					fVar10 = PlayerPrefsMgr_TypeInfo->static_fields->sLeftTouchStickRadius - 0.1;
					if (fVar9 <= fVar10) {
						fVar9 = fVar10;
					}
					PlayerPrefsMgr__SetLeftTouchStickRadius(fVar9);
				}
			}
			else if (iVar2 == 0x38) {
				pUVar3 = this->Slider;
				if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_1805782e0;
				fVar9 = PlayerPrefsMgr_TypeInfo->static_fields->sRightTouchStickRadius;
				pfVar1 = &pUVar3->m_MinValue;
				if (*pfVar1 <= fVar9 && fVar9 != *pfVar1) {
					fVar9 = pUVar3->m_MinValue;
					fVar10 = PlayerPrefsMgr_TypeInfo->static_fields->sRightTouchStickRadius - 0.1;
					if (fVar9 <= fVar10) {
						fVar9 = fVar10;
					}
					PlayerPrefsMgr__SetRightTouchStickRadius(fVar9);
				}
			}
		}
		SettingsItem__CheckGraphicsSettingChanged(this);
		SettingsItem__RefreshValues(this);
		return;
	}

	// RVA: 0x578330 Offset: 0x577730 VA: 0x180578330
	public void OnRightClicked()
	{
		// Ghidra: void SettingsItem__OnRightClicked(SettingsItem_o *this, MethodInfo *method)
		float *pfVar1;
		int iVar2;
		UnityEngine_UI_Slider_o *pUVar3;
		System_Single_array *pSVar4;
		SettingsScreen_o *pSVar5;
		System_Collections_Generic_List_string__o *pSVar6;
		SettingsScreen_o *__this_00;
		code *pcVar7;
		int32_t iVar8;
		float fVar9;
		float fVar10;

		if (DAT_18344286e == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Count__);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_18344286e = '\x01';
		}
		iVar2 = this->TgtOption;
		if (iVar2 < 0x2a) {
			if (iVar2 == 1) {
				pSVar5 = this->Owner;
				if ((pSVar5 == (SettingsScreen_o *)0x0) || (pSVar6 = pSVar5->ResolutionStr,pSVar6 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_18057898b;
				__this_00 = this->Owner;
				SettingsScreen__SetResolutionIdx(__this_00,(pSVar6->_size + pSVar5->_curResolutionIdx + 1) % ((__this_00->ResolutionStr)->fields)._size);
			}
			else if ((iVar2 != 2) && (iVar2 != 3)) {
				if (iVar2 == 4) {
					fVar10 = PlayerPrefsMgr_TypeInfo->static_fields->sVolMusic + 0.1;
					fVar9 = 1.0;
					if (fVar10 <= 1.0) {
						fVar9 = fVar10;
					}
					PlayerPrefsMgr__SetVolMusic(fVar9);
				}
				else if (iVar2 == 5) {
					fVar10 = PlayerPrefsMgr_TypeInfo->static_fields->sVolSound + 0.1;
					fVar9 = 1.0;
					if (fVar10 <= 1.0) {
						fVar9 = fVar10;
					}
					PlayerPrefsMgr__SetVolSound(fVar9);
				}
				else {
					switch(iVar2) {
					case 0xb:
						iVar2 = PlayerPrefsMgr_TypeInfo->static_fields->sFontType;
						iVar8 = Mathk__ModX(iVar2 + 1,2);
						PlayerPrefsMgr__SetFontType(iVar8);
						break;
					case 0x13:
						pUVar3 = this->Slider;
						if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) {
	LAB_18057898b:
							FUN_1802b5710();
							pcVar7 = (code *)swi(3);
							(*pcVar7)();
							return;
						}
						fVar9 = pUVar3->m_MaxValue;
						pfVar1 = &PlayerPrefsMgr_TypeInfo->static_fields->sCursorSensitivity;
						if (*pfVar1 <= fVar9 && fVar9 != *pfVar1) {
							fVar10 = PlayerPrefsMgr_TypeInfo->static_fields->sCursorSensitivity + 0.1;
							if (fVar10 <= fVar9) {
								fVar9 = fVar10;
							}
							PlayerPrefsMgr__SetCursorSensitivity(fVar9);
						}
						break;
					case 0x19:
						iVar2 = PlayerPrefsMgr_TypeInfo->static_fields->sAmbientOccl;
						iVar8 = Mathk__ModX(iVar2 + 1,3);
						PlayerPrefsMgr__SetAmbientOcclusion(iVar8,true);
						break;
					case 0x1b:
						iVar2 = PlayerPrefsMgr_TypeInfo->static_fields->sGraphicsPreset;
						iVar8 = Mathk__ModX(iVar2 + 1,4);
						PlayerPrefsMgr__SetGraphicsPreset(iVar8);
						if (PlayerPrefsMgr_TypeInfo->static_fields->sGraphicsPreset != 3) {
							SettingsItem__OnGraphicsPresetChanged(this);
						}
						break;
					case 0x1e:
					case 0x1f:
					case 0x20:
					case 0x21:
					case 0x22:
					case 0x23:
					case 0x24:
					case 0x25:
					case 0x26:
					case 0x27:
					case 0x28:
						iVar2 = this->TgtOption;
						pSVar4 = PlayerPrefsMgr_TypeInfo->static_fields->sVolSFXBus;
						if (pSVar4 == (System_Single_array *)0x0) goto LAB_18057898b;
						if (*(uint *)&pSVar4->max_length <= iVar2 - 0x1eU) {
							FUN_1802b5700();
							pcVar7 = (code *)swi(3);
							(*pcVar7)();
							return;
						}
						fVar10 = pSVar4->m_Items[(longlong)iVar2 + -0x1e] + 0.1;
						fVar9 = 1.0;
						if (fVar10 <= 1.0) {
							fVar9 = fVar10;
						}
						PlayerPrefsMgr__SetVolSFXBus(iVar2 + -0x1e,fVar9);
						break;
					case 0x29:
						pUVar3 = this->Slider;
						if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_18057898b;
						fVar9 = pUVar3->m_MaxValue;
						fVar10 = PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPollLen + 5.0;
						if (fVar10 <= fVar9) {
							fVar9 = fVar10;
						}
						PlayerPrefsMgr__SetTwitchPollLen(fVar9);
					}
				}
			}
		}
		else if (iVar2 == 0x2f) {
			pUVar3 = this->Slider;
			if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_18057898b;
			fVar9 = pUVar3->m_MaxValue;
			fVar10 = PlayerPrefsMgr_TypeInfo->static_fields->sTwitchEventCooldown + 5.0;
			if (fVar10 <= fVar9) {
				fVar9 = fVar10;
			}
			PlayerPrefsMgr__SetTwitchEventCooldown(fVar9);
		}
		else if (iVar2 == 0x34) {
			pUVar3 = this->Slider;
			if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_18057898b;
			fVar9 = pUVar3->m_MaxValue;
			pfVar1 = &PlayerPrefsMgr_TypeInfo->static_fields->sControllerSensitivity;
			if (*pfVar1 <= fVar9 && fVar9 != *pfVar1) {
				fVar10 = PlayerPrefsMgr_TypeInfo->static_fields->sControllerSensitivity + 0.1;
				if (fVar10 <= fVar9) {
					fVar9 = fVar10;
				}
				PlayerPrefsMgr__SetControllerSensitivity(fVar9);
			}
		}
		else if ((iVar2 != 0x35) && (iVar2 != 0x36)) {
			if (iVar2 == 0x37) {
				pUVar3 = this->Slider;
				if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_18057898b;
				fVar9 = pUVar3->m_MaxValue;
				pfVar1 = &PlayerPrefsMgr_TypeInfo->static_fields->sLeftTouchStickRadius;
				if (*pfVar1 <= fVar9 && fVar9 != *pfVar1) {
					fVar10 = PlayerPrefsMgr_TypeInfo->static_fields->sLeftTouchStickRadius + 0.1;
					if (fVar10 <= fVar9) {
						fVar9 = fVar10;
					}
					PlayerPrefsMgr__SetLeftTouchStickRadius(fVar9);
				}
			}
			else if (iVar2 == 0x38) {
				pUVar3 = this->Slider;
				if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_18057898b;
				fVar9 = pUVar3->m_MaxValue;
				pfVar1 = &PlayerPrefsMgr_TypeInfo->static_fields->sRightTouchStickRadius;
				if (*pfVar1 <= fVar9 && fVar9 != *pfVar1) {
					fVar10 = PlayerPrefsMgr_TypeInfo->static_fields->sRightTouchStickRadius + 0.1;
					if (fVar10 <= fVar9) {
						fVar9 = fVar10;
					}
					PlayerPrefsMgr__SetRightTouchStickRadius(fVar9);
				}
			}
		}
		SettingsItem__CheckGraphicsSettingChanged(this);
		SettingsItem__RefreshValues(this);
		return;
	}

	// RVA: 0x5789E0 Offset: 0x577DE0 VA: 0x1805789E0
	private void OnSliderChanged(float val)
	{
		// Ghidra: void SettingsItem__OnSliderChanged(SettingsItem_o *this, float val, MethodInfo *method)
		int iVar1;
		TMPro_TextMeshProUGUI_o *pTVar2;
		AudioMgr_o *__this_00;
		InputMgr_o *__this_01;
		code *pcVar3;
		System_String_o *pSVar4;
		undefined4 auStackX_8 [2];

		if (DAT_18344286f == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10571/*"event:/ui/btn_nav_default"*/);
			DAT_18344286f = '\x01';
		}
		iVar1 = this->TgtOption;
		auStackX_8[0] = 0;
		if (iVar1 < 6) {
			if (iVar1 == 4) {
				PlayerPrefsMgr__SetVolMusic(val);
			}
			else if (iVar1 == 5) {
				PlayerPrefsMgr__SetVolSound(val);
			}
		}
		else {
			switch(iVar1) {
			case 0x13:
				PlayerPrefsMgr__SetCursorSensitivity(val);
	LAB_180578aa9:
				pTVar2 = this->TxtSliderLabel;
				auStackX_8[0] = FUN_1803925a0(val * 100.0);
				pSVar4 = System_Int32__ToString((int32_t)auStackX_8);
				pSVar4 = StatUtl__FormatPct(pSVar4);
				if (pTVar2 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180578d34;
				(*(pTVar2->klass->vtable)._66_set_text.methodPtr)(pTVar2,pSVar4);
				break;
			case 0x14:
			case 0x15:
			case 0x16:
			case 0x17:
			case 0x18:
			case 0x19:
			case 0x1a:
			case 0x1b:
			case 0x1c:
			case 0x1d:
				break;
			case 0x1e:
			case 0x1f:
			case 0x20:
			case 0x21:
			case 0x22:
			case 0x23:
			case 0x24:
			case 0x25:
			case 0x26:
			case 0x27:
			case 0x28:
				PlayerPrefsMgr__SetVolSFXBus(iVar1 + -0x1e,val);
				break;
			case 0x29:
				PlayerPrefsMgr__SetTwitchPollLen(val);
				break;
			default:
				if (iVar1 != 0x2f) {
					if (iVar1 == 0x34) {
						PlayerPrefsMgr__SetControllerSensitivity(val);
					}
					else {
						if ((iVar1 == 0x35) || (iVar1 == 0x36)) break;
						if (iVar1 == 0x37) {
							PlayerPrefsMgr__SetLeftTouchStickRadius(val);
						}
						else {
							if (iVar1 != 0x38) break;
							PlayerPrefsMgr__SetRightTouchStickRadius(val);
						}
					}
					goto LAB_180578aa9;
				}
				PlayerPrefsMgr__SetTwitchEventCooldown(val);
			}
		}
		if ((float)((uint)(this->_lastSFXTickVal - val) & 0x7fffffff) < 0.05) {
			return;
		}
		__this_00 = AudioMgr_TypeInfo->static_fields->I;
		if (__this_00 != (AudioMgr_o *)0x0) {
			AudioMgr__PlayEvent(__this_00,"event:/ui/btn_nav_default",(UnityEngine_Transform_o *)0x0,1.0);
			this->_lastSFXTickVal = val;
			__this_01 = InputMgr_TypeInfo->static_fields->I;
			if (__this_01 != (InputMgr_o *)0x0) {
				InputMgr__RunHaptics(__this_01,0.0);
				return;
			}
		}
	LAB_180578d34:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x577A50 Offset: 0x576E50 VA: 0x180577A50
	private void OnGraphicsPresetChanged()
	{
		// Ghidra: void SettingsItem__OnGraphicsPresetChanged(SettingsItem_o *this, MethodInfo *method)
		int iVar1;
		SerializedObjectPool_SettingsItem__o *pSVar2;
		code *pcVar3;
		int32_t iVar4;
		SettingsScreen_o *pSVar5;
		Il2CppObject *pIVar6;
		SettingsItem_o *__this_00;
		int i;

		if (DAT_183442870 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<SettingsItem>_get_Count__);
			FUN_1802b54c0(&Method_SerializedObjectPool<SettingsItem>_get_Item__);
			FUN_1802b54c0(&SettingsItem_TypeInfo);
			DAT_183442870 = '\x01';
		}
		pSVar5 = this->Owner;
		i = 0;
		if (pSVar5 != (SettingsScreen_o *)0x0) {
			while (pSVar2 = pSVar5->ItemPool, pSVar2 != (SerializedObjectPool_SettingsItem__o *)0x0) {
				iVar4 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar2,(MethodInfo_AEC120 *)Method_SerializedObjectPool<SettingsItem>_get_Count__);
				if (iVar4 <= i) {
					return;
				}
				pSVar5 = this->Owner;
				if (((pSVar5 == (SettingsScreen_o *)0x0) || (pSVar2 = pSVar5->ItemPool, pSVar2 == (SerializedObjectPool_SettingsItem__o *)0x0)) || (pIVar6 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar2,i,(MethodInfo_AEC140 *)Method_SerializedObjectPool<SettingsItem>_get_Item__),pIVar6 == (Il2CppObject *)0x0)) break;
				iVar1 = *(int *)&pIVar6[2].klass;
				if (iVar1 - 0x15U < 6) {
					pSVar5 = this->Owner;
					if (((pSVar5 == (SettingsScreen_o *)0x0) || (pSVar2 = pSVar5->ItemPool,pSVar2 == (SerializedObjectPool_SettingsItem__o *)0x0)) || (__this_00 = (SettingsItem_o *)FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar2,i,(MethodInfo_AEC140 *)Method_SerializedObjectPool<SettingsItem>_get_Item__),__this_00 == (SettingsItem_o *)0x0)) break;
					SettingsItem__RefreshValues(__this_00);
				}
				pSVar5 = this->Owner;
				i = i + 1;
				if (pSVar5 == (SettingsScreen_o *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x5767B0 Offset: 0x575BB0 VA: 0x1805767B0
	private void CheckGraphicsSettingChanged()
	{
		// Ghidra: void SettingsItem__CheckGraphicsSettingChanged(SettingsItem_o *this, MethodInfo *method)
		int iVar1;
		SettingsScreen_o *pSVar2;
		code *pcVar3;
		bool bVar4;
		SettingsItem_o *pSVar5;

		if (DAT_183442871 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&SettingsItem_TypeInfo);
			DAT_183442871 = '\x01';
		}
		iVar1 = this->TgtOption;
		if (5 < iVar1 - 0x15U) {
			return;
		}
		PlayerPrefsMgr__SetGraphicsPreset(3);
		pSVar2 = this->Owner;
		if (pSVar2 != (SettingsScreen_o *)0x0) {
			pSVar5 = SettingsScreen__GetItem(pSVar2,0x1b);
			bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pSVar5,(UnityEngine_Object_o *)0x0);
			if (!bVar4) {
				return;
			}
			pSVar2 = this->Owner;
			if ((pSVar2 != (SettingsScreen_o *)0x0) && (pSVar5 = SettingsScreen__GetItem(pSVar2,0x1b),pSVar5 != (SettingsItem_o *)0x0)) {
				SettingsItem__RefreshValues(pSVar5);
				return;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x577BD0 Offset: 0x576FD0 VA: 0x180577BD0
	private void OnHover()
	{
		// Ghidra: void SettingsItem__OnHover(SettingsItem_o *this, MethodInfo *method)
		uint uVar1;
		System_String_array *pSVar2;
		HoverPopup_o *__this_00;
		code *pcVar3;

		if (DAT_183442872 == '\0') {
			FUN_1802b54c0(&HoverPopup_TypeInfo);
			FUN_1802b54c0(&SettingsItem_TypeInfo);
			DAT_183442872 = '\x01';
		}
		pSVar2 = SettingsItem_TypeInfo->static_fields->kOptionDescs;
		if (pSVar2 != (System_String_array *)0x0) {
			uVar1 = this->TgtOption;
			if (*(uint *)&pSVar2->max_length <= uVar1) {
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			if (pSVar2->m_Items[(int)uVar1] == (System_String_o *)0x0) {
				return;
			}
			__this_00 = HoverPopup_TypeInfo->static_fields->I;
			if (__this_00 != (HoverPopup_o *)0x0) {
				HoverPopup__HoverSettingsItem(__this_00,this);
				return;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x577B80 Offset: 0x576F80 VA: 0x180577B80
	private void OnHoverExit()
	{
		// Ghidra: void SettingsItem__OnHoverExit(SettingsItem_o *this, MethodInfo *method)
		HoverPopup_o *__this_00;
		code *pcVar1;

		if (DAT_183442873 == '\0') {
			FUN_1802b54c0(&HoverPopup_TypeInfo);
			DAT_183442873 = '\x01';
		}
		__this_00 = HoverPopup_TypeInfo->static_fields->I;
		if (__this_00 != (HoverPopup_o *)0x0) {
			HoverPopup__HoverSettingsItem(__this_00,(SettingsItem_o *)0x0);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x576FB0 Offset: 0x5763B0 VA: 0x180576FB0
	public static bool IsGraphicsOption(OptionType t)
	{
		// Ghidra: bool SettingsItem__IsGraphicsOption(int32_t t, MethodInfo *method)
		return t - 0x15U < 6;
	}

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	public void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}

	// RVA: 0x57A490 Offset: 0x579890 VA: 0x18057A490
	private static void .cctor()
	{
		// Ghidra: void SettingsItem___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_String_array *pSVar5;
		uint uVar6;

		if (DAT_183442874 == '\0') {
			FUN_1802b54c0(&SettingsItem_TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_18470/*"ambient_occl_low"*/);
			FUN_1802b54c0(&StringLiteral_3373/*"opt_viz_colliders"*/);
			FUN_1802b54c0(&StringLiteral_4440/*"Harvest Volume"*/);
			FUN_1802b54c0(&StringLiteral_3226/*"opt_battery_saver"*/);
			FUN_1802b54c0(&StringLiteral_12528/*"Language"*/);
			FUN_1802b54c0(&StringLiteral_12004/*"font_highres"*/);
			FUN_1802b54c0(&StringLiteral_5326/*"quality_low"*/);
			FUN_1802b54c0(&StringLiteral_2440/*"Full Screen"*/);
			FUN_1802b54c0(&StringLiteral_3757/*"Player Volume"*/);
			FUN_1802b54c0(&StringLiteral_911/*"ball_shoot_volume_desc"*/);
			FUN_1802b54c0(&StringLiteral_3338/*"opt_twitch_fusion_poll"*/);
			FUN_1802b54c0(&StringLiteral_5521/*"Quality Preset"*/);
			FUN_1802b54c0(&StringLiteral_5319/*"quality_high"*/);
			FUN_1802b54c0(&StringLiteral_3359/*"opt_twitch_positive_events"*/);
			FUN_1802b54c0(&StringLiteral_8426/*"simplify_enemy_animations_desc"*/);
			FUN_1802b54c0(&StringLiteral_5313/*"CRT Effect"*/);
			FUN_1802b54c0(&StringLiteral_11733/*"Special Ball Volume"*/);
			FUN_1802b54c0(&StringLiteral_4053/*"Boss Volume"*/);
			FUN_1802b54c0(&StringLiteral_8845/*"SSAO"*/);
			FUN_1802b54c0(&StringLiteral_3262/*"Base Placement Volume"*/);
			FUN_1802b54c0(&StringLiteral_1620/*"boss_volume_desc"*/);
			FUN_1802b54c0(&StringLiteral_3220/*"Ball Shoot Volume"*/);
			FUN_1802b54c0(&StringLiteral_8367/*"enemy_volume_desc"*/);
			FUN_1802b54c0(&StringLiteral_12011/*"font_pixel"*/);
			FUN_1802b54c0(&StringLiteral_166/*"Aim Cursor Sensitivity"*/);
			FUN_1802b54c0(&StringLiteral_3240/*"opt_controller_sensitivity"*/);
			FUN_1802b54c0(&StringLiteral_9369/*"Screen Shake"*/);
			FUN_1802b54c0(&StringLiteral_7271/*"Resolution"*/);
			FUN_1802b54c0(&StringLiteral_15032/*"Disable Swirling Background"*/);
			FUN_1802b54c0(&StringLiteral_9455/*"Chromatic Aberration"*/);
			FUN_1802b54c0(&StringLiteral_840/*"FPS Counter"*/);
			FUN_1802b54c0(&StringLiteral_3296/*"opt_skip_level_up_stats"*/);
			FUN_1802b54c0(&StringLiteral_3380/*"opt_viz_colliders_desc"*/);
			FUN_1802b54c0(&StringLiteral_2038/*"Font Type"*/);
			FUN_1802b54c0(&StringLiteral_16397/*"Enable Twitch Extension"*/);
			FUN_1802b54c0(&StringLiteral_7658/*"VSync"*/);
			FUN_1802b54c0(&StringLiteral_3366/*"opt_twitch_vote_len"*/);
			FUN_1802b54c0(&StringLiteral_3289/*"opt_right_touchstick_radius"*/);
			FUN_1802b54c0(&StringLiteral_15025/*"Disable Enemy Chanting"*/);
			FUN_1802b54c0(&StringLiteral_4248/*"pickup_volume_desc"*/);
			FUN_1802b54c0(&StringLiteral_13243/*"harvest_volume_desc"*/);
			FUN_1802b54c0(&StringLiteral_11307/*"Sound Volume"*/);
			FUN_1802b54c0(&StringLiteral_3033/*"Baby Ball Volume"*/);
			FUN_1802b54c0(&StringLiteral_3317/*"opt_twitch_char_poll"*/);
			FUN_1802b54c0(&StringLiteral_3331/*"opt_twitch_evo_poll"*/);
			FUN_1802b54c0(&StringLiteral_10615/*"Show Build Version"*/);
			FUN_1802b54c0(&StringLiteral_6431/*"Reduce Flashing Colors"*/);
			FUN_1802b54c0(&StringLiteral_8407/*"Vignette Effect"*/);
			FUN_1802b54c0(&StringLiteral_8360/*"enemy_vocalization_volume_desc"*/);
			FUN_1802b54c0(&StringLiteral_16747/*"Enemy Volume"*/);
			FUN_1802b54c0(&StringLiteral_3631/*"Pickup Volume"*/);
			FUN_1802b54c0(&StringLiteral_3233/*"opt_cloud_saves_enabled"*/);
			FUN_1802b54c0(&StringLiteral_1328/*"move_cursor_with_movement_desc"*/);
			FUN_1802b54c0(&StringLiteral_15018/*"Disable Damage Numbers"*/);
			FUN_1802b54c0(&StringLiteral_10755/*"Simplify Enemy Animations"*/);
			FUN_1802b54c0(&StringLiteral_743/*"baby_ball_volume_desc"*/);
			FUN_1802b54c0(&StringLiteral_18477/*"ambient_occl_none"*/);
			FUN_1802b54c0(&StringLiteral_4285/*"UI Volume"*/);
			FUN_1802b54c0(&StringLiteral_10897/*"Controller Vibration"*/);
			FUN_1802b54c0(&StringLiteral_376/*"Allow Slower Game Speed"*/);
			FUN_1802b54c0(&StringLiteral_3324/*"opt_twitch_event_cooldown"*/);
			FUN_1802b54c0(&StringLiteral_5312/*"quality_custom"*/);
			FUN_1802b54c0(&StringLiteral_3352/*"opt_twitch_negative_events"*/);
			FUN_1802b54c0(&StringLiteral_3345/*"opt_twitch_lvl_up_poll"*/);
			FUN_1802b54c0(&StringLiteral_3303/*"opt_skip_level_up_stats_desc"*/);
			FUN_1802b54c0(&StringLiteral_3275/*"opt_privacy_policy"*/);
			FUN_1802b54c0(&StringLiteral_4493/*"player_volume_desc"*/);
			FUN_1802b54c0(&StringLiteral_3254/*"opt_left_touchstick_fixed"*/);
			FUN_1802b54c0(&StringLiteral_17274/*"Music Volume"*/);
			FUN_1802b54c0(&StringLiteral_14775/*"Manually Activate Level Up Screen"*/);
			FUN_1802b54c0(&StringLiteral_18463/*"ambient_occl_high"*/);
			FUN_1802b54c0(&StringLiteral_4261/*"Post Processing"*/);
			FUN_1802b54c0(&StringLiteral_16740/*"Enemy Vocalization Volume"*/);
			FUN_1802b54c0(&StringLiteral_3282/*"opt_right_touchstick_fixed"*/);
			FUN_1802b54c0(&StringLiteral_12903/*"ui_volume_desc"*/);
			FUN_1802b54c0(&StringLiteral_5333/*"quality_medium"*/);
			FUN_1802b54c0(&StringLiteral_3934/*"Bloom"*/);
			FUN_1802b54c0(&StringLiteral_16966/*"Move Aim Cursor with Player Movement"*/);
			FUN_1802b54c0(&StringLiteral_3310/*"opt_support_email"*/);
			FUN_1802b54c0(&StringLiteral_4529/*"Button Mappings"*/);
			FUN_1802b54c0(&StringLiteral_7407/*"Use System Cursor"*/);
			FUN_1802b54c0(&StringLiteral_3261/*"opt_left_touchstick_radius"*/);
			FUN_1802b54c0(&StringLiteral_3268/*"opt_mute_audio_background"*/);
			FUN_1802b54c0(&StringLiteral_3247/*"opt_hide_blood"*/);
			FUN_1802b54c0(&StringLiteral_1009/*"base_placement_volume_desc"*/);
			FUN_1802b54c0(&StringLiteral_9049/*"special_ball_volume_desc"*/);
			DAT_183442874 = '\x01';
		}
		pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,0x3e);
		if (pSVar5 == (System_String_array *)0x0) goto LAB_18057b5c5;
		if (*(int *)&pSVar5->max_length != 0) {
			pSVar5->m_Items[0] = "Screen Shake";
			thunk_FUN_180331db0(pSVar5->m_Items);
			if (1 < *(uint *)&pSVar5->max_length) {
				pSVar5->m_Items[1] = "Resolution";
				thunk_FUN_180331db0(pSVar5->m_Items + 1);
				if (2 < *(uint *)&pSVar5->max_length) {
					pSVar5->m_Items[2] = "Full Screen";
					thunk_FUN_180331db0(pSVar5->m_Items + 2);
					if (3 < *(uint *)&pSVar5->max_length) {
						pSVar5->m_Items[3] = "VSync";
						thunk_FUN_180331db0(pSVar5->m_Items + 3);
						if (4 < *(uint *)&pSVar5->max_length) {
							pSVar5->m_Items[4] = "Music Volume";
							thunk_FUN_180331db0(pSVar5->m_Items + 4);
							if (5 < *(uint *)&pSVar5->max_length) {
								pSVar5->m_Items[5] = "Sound Volume";
								thunk_FUN_180331db0(pSVar5->m_Items + 5);
								if (6 < *(uint *)&pSVar5->max_length) {
									pSVar5->m_Items[6] = "FPS Counter";
									thunk_FUN_180331db0(pSVar5->m_Items + 6);
									if (7 < *(uint *)&pSVar5->max_length) {
										pSVar5->m_Items[7] = "Language";
										thunk_FUN_180331db0(pSVar5->m_Items + 7);
										if (8 < *(uint *)&pSVar5->max_length) {
											pSVar5->m_Items[8] = "Manually Activate Level Up Screen";
											thunk_FUN_180331db0(pSVar5->m_Items + 8);
											if (9 < *(uint *)&pSVar5->max_length) {
												pSVar5->m_Items[9] = "Disable Enemy Chanting";
												thunk_FUN_180331db0(pSVar5->m_Items + 9);
												if (10 < *(uint *)&pSVar5->max_length) {
													pSVar5->m_Items[10] = "Post Processing";
													thunk_FUN_180331db0(pSVar5->m_Items + 10);
													if (0xb < *(uint *)&pSVar5->max_length) {
														pSVar5->m_Items[0xb] = "Font Type";
														thunk_FUN_180331db0(pSVar5->m_Items + 0xb);
														if (0xc < *(uint *)&pSVar5->max_length) {
															pSVar5->m_Items[0xc] = "Button Mappings";
															thunk_FUN_180331db0(pSVar5->m_Items + 0xc);
															if (0xd < *(uint *)&pSVar5->max_length) {
																pSVar5->m_Items[0xd] = "Controller Vibration";
																thunk_FUN_180331db0(pSVar5->m_Items + 0xd);
																if (0xe < *(uint *)&pSVar5->max_length) {
																	pSVar5->m_Items[0xe] = "Reduce Flashing Colors";
																	thunk_FUN_180331db0(pSVar5->m_Items + 0xe);
																	if (0xf < *(uint *)&pSVar5->max_length) {
																		pSVar5->m_Items[0xf] = "Disable Damage Numbers";
																		thunk_FUN_180331db0(pSVar5->m_Items + 0xf);
																		if (0x10 < *(uint *)&pSVar5->max_length) {
																			pSVar5->m_Items[0x10] = "Allow Slower Game Speed";
																			thunk_FUN_180331db0(pSVar5->m_Items + 0x10);
																			if (0x11 < *(uint *)&pSVar5->max_length) {
																				pSVar5->m_Items[0x11] = "Use System Cursor";
																				thunk_FUN_180331db0(pSVar5->m_Items + 0x11);
																				if (0x12 < *(uint *)&pSVar5->max_length) {
																					pSVar5->m_Items[0x12] = "Move Aim Cursor with Player Movement";
																					thunk_FUN_180331db0(pSVar5->m_Items + 0x12);
																					if (0x13 < *(uint *)&pSVar5->max_length) {
																						pSVar5->m_Items[0x13] = "Aim Cursor Sensitivity";
																						thunk_FUN_180331db0(pSVar5->m_Items + 0x13);
																						if (0x14 < *(uint *)&pSVar5->max_length) {
																							pSVar5->m_Items[0x14] = "Show Build Version";
																							thunk_FUN_180331db0(pSVar5->m_Items + 0x14);
																							if (0x15 < *(uint *)&pSVar5->max_length) {
																								pSVar5->m_Items[0x15] = "Bloom";
																								thunk_FUN_180331db0(pSVar5->m_Items + 0x15);
																								if (0x16 < *(uint *)&pSVar5->max_length) {
																									pSVar5->m_Items[0x16] = "CRT Effect";
																									thunk_FUN_180331db0(pSVar5->m_Items + 0x16);
																									if (0x17 < *(uint *)&pSVar5->max_length) {
																										pSVar5->m_Items[0x17] = "Chromatic Aberration";
																										thunk_FUN_180331db0(pSVar5->m_Items + 0x17);
																										if (0x18 < *(uint *)&pSVar5->max_length) {
																											pSVar5->m_Items[0x18] = "Vignette Effect";
																											thunk_FUN_180331db0(pSVar5->m_Items + 0x18);
																											if (0x19 < *(uint *)&pSVar5->max_length) {
																												pSVar5->m_Items[0x19] = "SSAO";
																												thunk_FUN_180331db0(pSVar5->m_Items + 0x19);
																												if (0x1a < *(uint *)&pSVar5->max_length) {
																													pSVar5->m_Items[0x1a] = "Simplify Enemy Animations";
																													thunk_FUN_180331db0(pSVar5->m_Items + 0x1a);
																													if (0x1b < *(uint *)&pSVar5->max_length) {
																														pSVar5->m_Items[0x1b] = "Quality Preset";
																														thunk_FUN_180331db0(pSVar5->m_Items + 0x1b);
																														if (0x1c < *(uint *)&pSVar5->max_length) {
																															pSVar5->m_Items[0x1c] = "Enable Twitch Extension";
																															thunk_FUN_180331db0(pSVar5->m_Items + 0x1c);
																															if (0x1d < *(uint *)&pSVar5->max_length) {
																																pSVar5->m_Items[0x1d] = "Disable Swirling Background";
																																thunk_FUN_180331db0(pSVar5->m_Items + 0x1d);
																																if (0x1e < *(uint *)&pSVar5->max_length) {
																											pSVar5->m_Items[0x1e] = "UI Volume";
																											thunk_FUN_180331db0(pSVar5->m_Items + 0x1e);
																											if (0x1f < *(uint *)&pSVar5->max_length) {
																												pSVar5->m_Items[0x1f] = "Special Ball Volume";
																												thunk_FUN_180331db0(pSVar5->m_Items + 0x1f);
																												if (0x20 < *(uint *)&pSVar5->max_length) {
																													pSVar5->m_Items[0x20] = "Baby Ball Volume";
																													thunk_FUN_180331db0(pSVar5->m_Items + 0x20);
																													if (0x21 < *(uint *)&pSVar5->max_length) {
																														pSVar5->m_Items[0x21] = "Boss Volume";
																														thunk_FUN_180331db0(pSVar5->m_Items + 0x21);
																														if (0x22 < *(uint *)&pSVar5->max_length) {
																															pSVar5->m_Items[0x22] = "Enemy Vocalization Volume";
																															thunk_FUN_180331db0(pSVar5->m_Items + 0x22);
																															if (0x23 < *(uint *)&pSVar5->max_length) {
																																pSVar5->m_Items[0x23] = "Enemy Volume";
																																thunk_FUN_180331db0(pSVar5->m_Items + 0x23);
																																if (0x24 < *(uint *)&pSVar5->max_length) {
																											pSVar5->m_Items[0x24] = "Pickup Volume";
																											thunk_FUN_180331db0(pSVar5->m_Items + 0x24);
																											if (0x25 < *(uint *)&pSVar5->max_length) {
																												pSVar5->m_Items[0x25] = "Ball Shoot Volume";
																												thunk_FUN_180331db0(pSVar5->m_Items + 0x25);
																												if (0x26 < *(uint *)&pSVar5->max_length) {
																													pSVar5->m_Items[0x26] = "Player Volume";
																													thunk_FUN_180331db0(pSVar5->m_Items + 0x26);
																													if (0x27 < *(uint *)&pSVar5->max_length) {
																														pSVar5->m_Items[0x27] = "Harvest Volume";
																														thunk_FUN_180331db0(pSVar5->m_Items + 0x27);
																														if (0x28 < *(uint *)&pSVar5->max_length) {
																															pSVar5->m_Items[0x28] = "Base Placement Volume";
																															thunk_FUN_180331db0(pSVar5->m_Items + 0x28);
																															if (0x29 < *(uint *)&pSVar5->max_length) {
																																pSVar5->m_Items[0x29] = "opt_twitch_vote_len";
																																thunk_FUN_180331db0(pSVar5->m_Items + 0x29);
																																if (0x2a < *(uint *)&pSVar5->max_length) {
																											pSVar5->m_Items[0x2a] = "opt_twitch_char_poll";
																											thunk_FUN_180331db0(pSVar5->m_Items + 0x2a);
																											if (0x2b < *(uint *)&pSVar5->max_length) {
																												pSVar5->m_Items[0x2b] = "opt_twitch_evo_poll";
																												thunk_FUN_180331db0(pSVar5->m_Items + 0x2b);
																												if (0x2c < *(uint *)&pSVar5->max_length) {
																													pSVar5->m_Items[0x2c] = "opt_twitch_fusion_poll";
																													thunk_FUN_180331db0(pSVar5->m_Items + 0x2c);
																													if (0x2d < *(uint *)&pSVar5->max_length) {
																														pSVar5->m_Items[0x2d] = "opt_twitch_positive_events";
																														thunk_FUN_180331db0(pSVar5->m_Items + 0x2d);
																														if (0x2e < *(uint *)&pSVar5->max_length) {
																															pSVar5->m_Items[0x2e] = "opt_twitch_negative_events";
																															thunk_FUN_180331db0(pSVar5->m_Items + 0x2e);
																															if (0x2f < *(uint *)&pSVar5->max_length) {
																																pSVar5->m_Items[0x2f] = "opt_twitch_event_cooldown";
																																thunk_FUN_180331db0(pSVar5->m_Items + 0x2f);
																																if (0x30 < *(uint *)&pSVar5->max_length) {
																											pSVar5->m_Items[0x30] = "opt_twitch_lvl_up_poll";
																											thunk_FUN_180331db0(pSVar5->m_Items + 0x30);
																											if (0x31 < *(uint *)&pSVar5->max_length) {
																												pSVar5->m_Items[0x31] = "opt_skip_level_up_stats";
																												thunk_FUN_180331db0(pSVar5->m_Items + 0x31);
																												if (0x32 < *(uint *)&pSVar5->max_length) {
																													pSVar5->m_Items[0x32] = "opt_hide_blood";
																													thunk_FUN_180331db0(pSVar5->m_Items + 0x32);
																													if (0x33 < *(uint *)&pSVar5->max_length) {
																														pSVar5->m_Items[0x33] = "opt_viz_colliders";
																														thunk_FUN_180331db0(pSVar5->m_Items + 0x33);
																														if (0x34 < *(uint *)&pSVar5->max_length) {
																															pSVar5->m_Items[0x34] = "opt_controller_sensitivity";
																															thunk_FUN_180331db0(pSVar5->m_Items + 0x34);
																															if (0x35 < *(uint *)&pSVar5->max_length) {
																																pSVar5->m_Items[0x35] = "opt_battery_saver";
																																thunk_FUN_180331db0(pSVar5->m_Items + 0x35);
																																if (0x36 < *(uint *)&pSVar5->max_length) {
																											pSVar5->m_Items[0x36] = "opt_mute_audio_background";
																											thunk_FUN_180331db0(pSVar5->m_Items + 0x36);
																											if (0x37 < *(uint *)&pSVar5->max_length) {
																												pSVar5->m_Items[0x37] = "opt_left_touchstick_radius";
																												thunk_FUN_180331db0(pSVar5->m_Items + 0x37);
																												if (0x38 < *(uint *)&pSVar5->max_length) {
																													pSVar5->m_Items[0x38] = "opt_right_touchstick_radius";
																													thunk_FUN_180331db0(pSVar5->m_Items + 0x38);
																													if (0x39 < *(uint *)&pSVar5->max_length) {
																														pSVar5->m_Items[0x39] = "opt_left_touchstick_fixed";
																														thunk_FUN_180331db0(pSVar5->m_Items + 0x39);
																														if (0x3a < *(uint *)&pSVar5->max_length) {
																															pSVar5->m_Items[0x3a] = "opt_right_touchstick_fixed";
																															thunk_FUN_180331db0(pSVar5->m_Items + 0x3a);
																															if (0x3b < *(uint *)&pSVar5->max_length) {
																																pSVar5->m_Items[0x3b] = "opt_privacy_policy";
																																thunk_FUN_180331db0(pSVar5->m_Items + 0x3b);
																																if (0x3c < *(uint *)&pSVar5->max_length) {
																											pSVar5->m_Items[0x3c] = "opt_support_email";
																											thunk_FUN_180331db0(pSVar5->m_Items + 0x3c);
																											if (0x3d < *(uint *)&pSVar5->max_length) {
																												pSVar5->m_Items[0x3d] = "opt_cloud_saves_enabled";
																												thunk_FUN_180331db0(pSVar5->m_Items + 0x3d);
																												SettingsItem_TypeInfo->static_fields->kOptionLabels = pSVar5;
																												thunk_FUN_180331db0(SettingsItem_TypeInfo->static_fields,pSVar5);
																												pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,0x3e);
																												if (pSVar5 == (System_String_array *)0x0) goto LAB_18057b5c5;
																												if (0x12 < *(uint *)&pSVar5->max_length) {
																													pSVar5->m_Items[0x12] = "move_cursor_with_movement_desc";
																													thunk_FUN_180331db0(pSVar5->m_Items + 0x12);
																													if (0x1a < *(uint *)&pSVar5->max_length) {
																														pSVar5->m_Items[0x1a] = "simplify_enemy_animations_desc";
																														thunk_FUN_180331db0(pSVar5->m_Items + 0x1a);
																														if (0x1e < *(uint *)&pSVar5->max_length) {
																															pSVar5->m_Items[0x1e] = "ui_volume_desc";
																															thunk_FUN_180331db0(pSVar5->m_Items + 0x1e);
																															if (0x1f < *(uint *)&pSVar5->max_length) {
																																pSVar5->m_Items[0x1f] = "special_ball_volume_desc";
																																thunk_FUN_180331db0(pSVar5->m_Items + 0x1f);
																																if (0x20 < *(uint *)&pSVar5->max_length) {
																											pSVar5->m_Items[0x20] = "baby_ball_volume_desc";
																											thunk_FUN_180331db0(pSVar5->m_Items + 0x20);
																											if (0x21 < *(uint *)&pSVar5->max_length) {
																												pSVar5->m_Items[0x21] = "boss_volume_desc";
																												thunk_FUN_180331db0(pSVar5->m_Items + 0x21);
																												if (0x22 < *(uint *)&pSVar5->max_length) {
																													pSVar5->m_Items[0x22] = "enemy_vocalization_volume_desc";
																													thunk_FUN_180331db0(pSVar5->m_Items + 0x22);
																													if (0x23 < *(uint *)&pSVar5->max_length) {
																														pSVar5->m_Items[0x23] = "enemy_volume_desc";
																														thunk_FUN_180331db0(pSVar5->m_Items + 0x23);
																														if (0x24 < *(uint *)&pSVar5->max_length) {
																															pSVar5->m_Items[0x24] = "pickup_volume_desc";
																															thunk_FUN_180331db0(pSVar5->m_Items + 0x24);
																															if (0x25 < *(uint *)&pSVar5->max_length) {
																																pSVar5->m_Items[0x25] = "ball_shoot_volume_desc";
																																thunk_FUN_180331db0(pSVar5->m_Items + 0x25);
																																if (0x26 < *(uint *)&pSVar5->max_length) {
																											pSVar5->m_Items[0x26] = "player_volume_desc";
																											thunk_FUN_180331db0(pSVar5->m_Items + 0x26);
																											if (0x27 < *(uint *)&pSVar5->max_length) {
																												pSVar5->m_Items[0x27] = "harvest_volume_desc";
																												thunk_FUN_180331db0(pSVar5->m_Items + 0x27);
																												if (0x28 < *(uint *)&pSVar5->max_length) {
																													pSVar5->m_Items[0x28] = "base_placement_volume_desc";
																													thunk_FUN_180331db0(pSVar5->m_Items + 0x28);
																													if (0x31 < *(uint *)&pSVar5->max_length) {
																														pSVar5->m_Items[0x31] = "opt_skip_level_up_stats_desc";
																														thunk_FUN_180331db0(pSVar5->m_Items + 0x31);
																														if (0x33 < *(uint *)&pSVar5->max_length) {
																															pSVar5->m_Items[0x33] = "opt_viz_colliders_desc";
																															thunk_FUN_180331db0(pSVar5->m_Items + 0x33);
																															SettingsItem_TypeInfo->static_fields->kOptionDescs = pSVar5;
																															thunk_FUN_180331db0(&SettingsItem_TypeInfo->static_fields->kOptionDescs,pSVar5);
																										pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,2);
																										if (pSVar5 == (System_String_array *)0x0) {
	LAB_18057b5c5:
																											FUN_1802b5710();
																											pcVar4 = (code *)swi(3);
																											(*pcVar4)();
																											return;
																										}
																										if (*(int *)&pSVar5->max_length != 0) {
																											pSVar5->m_Items[0] = "font_pixel";
																											thunk_FUN_180331db0(pSVar5->m_Items);
																											if (1 < *(uint *)&pSVar5->max_length) {
																												pSVar5->m_Items[1] = "font_highres";
																												thunk_FUN_180331db0(pSVar5->m_Items + 1);
																												SettingsItem_TypeInfo->static_fields->kFontLabels = pSVar5;
																												thunk_FUN_180331db0(&SettingsItem_TypeInfo->static_fields->kFontLabels,pSVar5);
																												pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,3);
																												if (pSVar5 == (System_String_array *)0x0) goto LAB_18057b5c5;
																												if (*(int *)&pSVar5->max_length != 0) {
																													pSVar5->m_Items[0] = "ambient_occl_high";
																													thunk_FUN_180331db0(pSVar5->m_Items);
																													if (1 < *(uint *)&pSVar5->max_length) {
																														pSVar5->m_Items[1] = "ambient_occl_low";
																														thunk_FUN_180331db0(pSVar5->m_Items + 1);
																														if (2 < *(uint *)&pSVar5->max_length) {
																															pSVar5->m_Items[2] = "ambient_occl_none";
																															thunk_FUN_180331db0(pSVar5->m_Items + 2);
																															SettingsItem_TypeInfo->static_fields->kAmbientOcclLabels = pSVar5;
																															thunk_FUN_180331db0(&SettingsItem_TypeInfo->static_fields->kAmbientOcclLabels,pSVar5);
																										pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,4);
																										if (pSVar5 == (System_String_array *)0x0) goto LAB_18057b5c5;
																										if (*(int *)&pSVar5->max_length != 0) {
																											pSVar5->m_Items[0] = "quality_high";
																											thunk_FUN_180331db0(pSVar5->m_Items);
																											if (1 < *(uint *)&pSVar5->max_length) {
																												pSVar5->m_Items[1] = "quality_medium";
																												thunk_FUN_180331db0(pSVar5->m_Items + 1);
																												if (2 < *(uint *)&pSVar5->max_length) {
																													pSVar5->m_Items[2] = "quality_low";
																													thunk_FUN_180331db0(pSVar5->m_Items + 2);
																													if (3 < *(uint *)&pSVar5->max_length) {
																														pSVar5->m_Items[3] = "quality_custom";
																														thunk_FUN_180331db0(pSVar5->m_Items + 3);
																														SettingsItem_TypeInfo->static_fields->kGraphicPresetLabels = pSVar5;
																														if (_DAT_183459b48 != 0) {
																															uVar6 = (uint)((ulonglong) &SettingsItem_TypeInfo->static_fields->kGraphicPresetLabels >> 0xc);
																															puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
																															do {
																																uVar3 = *puVar1;
																																LOCK();
																																uVar2 = *puVar1;
																																if (uVar3 == uVar2) {
																																	*puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
																										}
																										UNLOCK();
																										} while (uVar3 != uVar2);
																										}
																										return;
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																										}
																									}
																								}
																							}
																						}
																					}
																				}
																			}
																		}
																	}
																}
															}
														}
													}
												}
											}
										}
									}
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5700();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}
}
