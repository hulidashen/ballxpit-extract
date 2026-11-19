// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.UI.ControlMapper.ThemeSettings（另含 10 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.UI.ControlMapper
[Serializable]
public class ThemeSettings : ScriptableObject // TypeDefIndex: 1493
{
	// Fields
	[SerializeField]
	private ThemeSettings.ImageSettings _mainWindowBackground; // 0x18
	[SerializeField]
	private ThemeSettings.ImageSettings _popupWindowBackground; // 0x20
	[SerializeField]
	private ThemeSettings.ImageSettings _areaBackground; // 0x28
	[SerializeField]
	private ThemeSettings.SelectableSettings _selectableSettings; // 0x30
	[SerializeField]
	private ThemeSettings.SelectableSettings _buttonSettings; // 0x38
	[SerializeField]
	private ThemeSettings.SelectableSettings _inputGridFieldSettings; // 0x40
	[SerializeField]
	private ThemeSettings.ScrollbarSettings _scrollbarSettings; // 0x48
	[SerializeField]
	private ThemeSettings.SliderSettings _sliderSettings; // 0x50
	[SerializeField]
	private ThemeSettings.ImageSettings _invertToggle; // 0x58
	[SerializeField]
	private Color _invertToggleDisabledColor; // 0x60
	[SerializeField]
	private ThemeSettings.ImageSettings _calibrationBackground; // 0x70
	[SerializeField]
	private ThemeSettings.ImageSettings _calibrationValueMarker; // 0x78
	[SerializeField]
	private ThemeSettings.ImageSettings _calibrationRawValueMarker; // 0x80
	[SerializeField]
	private ThemeSettings.ImageSettings _calibrationZeroMarker; // 0x88
	[SerializeField]
	private ThemeSettings.ImageSettings _calibrationCalibratedZeroMarker; // 0x90
	[SerializeField]
	private ThemeSettings.ImageSettings _calibrationDeadzone; // 0x98
	[SerializeField]
	private ThemeSettings.TextSettings _textSettings; // 0xA0
	[SerializeField]
	private ThemeSettings.TextSettings _buttonTextSettings; // 0xA8
	[SerializeField]
	private ThemeSettings.TextSettings _inputGridFieldTextSettings; // 0xB0

	// Methods

	// RVA: 0x62DC80 Offset: 0x62D080 VA: 0x18062DC80
	public void Apply(ThemedElement.ElementInfo[] elementInfo)
	{
		// Ghidra: void Rewired_UI_ControlMapper_ThemeSettings__Apply(Rewired_UI_ControlMapper_ThemeSettings_o *this, Rewired_UI_ControlMapper_ThemedElement_ElementInfo_array *elementInfo, MethodInfo *method)
		code *pcVar1;
		uint uVar2;
		Rewired_UI_ControlMapper_ThemedElement_ElementInfo_o **ppRVar3;

		if (elementInfo != (Rewired_UI_ControlMapper_ThemedElement_ElementInfo_array *)0x0) {
			ppRVar3 = elementInfo->m_Items;
			for (uVar2 = 0; (int)uVar2 < *(int *)&elementInfo->max_length; uVar2 = uVar2 + 1) {
				if (*(uint *)&elementInfo->max_length <= uVar2) {
					FUN_1802b5700();
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				if (*ppRVar3 != (Rewired_UI_ControlMapper_ThemedElement_ElementInfo_o *)0x0) {
					Rewired_UI_ControlMapper_ThemeSettings__Apply(this,((*ppRVar3)->fields)._themeClass,((*ppRVar3)->fields)._component);
				}
				ppRVar3 = ppRVar3 + 1;
			}
		}
		return;
	}

	// RVA: 0x62D770 Offset: 0x62CB70 VA: 0x18062D770
	private void Apply(string themeClass, Component component)
	{
		// Ghidra: void Rewired_UI_ControlMapper_ThemeSettings__Apply(Rewired_UI_ControlMapper_ThemeSettings_o *this, System_String_o *themeClass, UnityEngine_Component_o *component, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		byte bVar1;
		Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *pRVar2;
		UnityEngine_Material_o *pUVar3;
		code *pcVar4;
		float fVar5;
		float fVar6;
		float fVar7;
		bool bVar8;
		bool bVar9;
		longlong lVar10;
		UnityEngine_GameObject_o *__this_00;
		UnityEngine_Object_o *x;
		UnityEngine_UI_Image_o *pUVar11;
		UnityEngine_UI_Image_o *item;
		undefined4 uStack_18;
		undefined4 uStack_14;
		undefined4 uStack_10;
		undefined4 uStack_c;

		if (DAT_183442e8d == '\0') {
			FUN_1802b54c0(&UnityEngine_UI_Image_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UnityEngine_UI_Selectable_TypeInfo);
			FUN_1802b54c0(&UnityEngine_UI_Text_TypeInfo);
			FUN_1802b54c0(&Rewired_UI_ControlMapper_UIImageHelper_TypeInfo);
			DAT_183442e8d = '\x01';
		}
		item = (UnityEngine_UI_Image_o *)0x0;
		bVar9 = false;
		pUVar11 = item;
		if (component != (UnityEngine_Component_o *)0x0) {
			bVar1 = (UnityEngine_UI_Selectable_TypeInfo->_2).naturalAligment;
			if (((component->klass->_2).naturalAligment < bVar1) || (bVar8 = true,(component->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)UnityEngine_UI_Selectable_TypeInfo)) {
				bVar8 = bVar9;
			}
			pUVar11 = (UnityEngine_UI_Image_o *)0x0;
			if (bVar8) {
				pUVar11 = (UnityEngine_UI_Image_o *)component;
			}
		}
		bVar8 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)0x0);
		if (bVar8) {
			if (component != (UnityEngine_Component_o *)0x0) {
				bVar1 = (UnityEngine_UI_Selectable_TypeInfo->_2).naturalAligment;
				if (((component->klass->_2).naturalAligment < bVar1) || (item = (UnityEngine_UI_Image_o *)component,(component->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)UnityEngine_UI_Selectable_TypeInfo)) {
					FUN_1802b4830(component);
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
			}
			Rewired_UI_ControlMapper_ThemeSettings__Apply(this,themeClass,(UnityEngine_UI_Selectable_o *)item);
		}
		else {
			pUVar11 = item;
			if (component != (UnityEngine_Component_o *)0x0) {
				bVar1 = (UnityEngine_UI_Image_TypeInfo->_2).naturalAligment;
				if (((component->klass->_2).naturalAligment < bVar1) || (bVar8 = true,(component->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)UnityEngine_UI_Image_TypeInfo)) {
					bVar8 = bVar9;
				}
				if (bVar8) {
					pUVar11 = (UnityEngine_UI_Image_o *)component;
				}
			}
			bVar8 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)0x0);
			if (bVar8) {
				if (component != (UnityEngine_Component_o *)0x0) {
					bVar1 = (UnityEngine_UI_Image_TypeInfo->_2).naturalAligment;
					if (((component->klass->_2).naturalAligment < bVar1) || (item = (UnityEngine_UI_Image_o *)component,(component->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)UnityEngine_UI_Image_TypeInfo)) {
						FUN_1802b4830(component);
						pcVar4 = (code *)swi(3);
						(*pcVar4)();
						return;
					}
				}
				Rewired_UI_ControlMapper_ThemeSettings__Apply(this,themeClass,item);
			}
			else {
				pUVar11 = item;
				if (component != (UnityEngine_Component_o *)0x0) {
					bVar1 = (UnityEngine_UI_Text_TypeInfo->_2).naturalAligment;
					if (((component->klass->_2).naturalAligment < bVar1) || (bVar8 = true,(component->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)UnityEngine_UI_Text_TypeInfo)) {
						bVar8 = bVar9;
					}
					if (bVar8) {
						pUVar11 = (UnityEngine_UI_Image_o *)component;
					}
				}
				bVar8 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)0x0);
				if (bVar8) {
					if (component != (UnityEngine_Component_o *)0x0) {
						bVar1 = (UnityEngine_UI_Text_TypeInfo->_2).naturalAligment;
						if (((component->klass->_2).naturalAligment < bVar1) || (item = (UnityEngine_UI_Image_o *)component,(component->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)UnityEngine_UI_Text_TypeInfo)) {
							FUN_1802b4830(component);
							pcVar4 = (code *)swi(3);
							(*pcVar4)();
							return;
						}
					}
					Rewired_UI_ControlMapper_ThemeSettings__Apply(this,themeClass,(UnityEngine_UI_Text_o *)item);
				}
				else {
					pUVar11 = item;
					if (component != (UnityEngine_Component_o *)0x0) {
						bVar1 = (Rewired_UI_ControlMapper_UIImageHelper_TypeInfo->_2).naturalAligment;
						if (((component->klass->_2).naturalAligment < bVar1) || (bVar8 = true,(component->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)Rewired_UI_ControlMapper_UIImageHelper_TypeInfo)) {
							bVar8 = bVar9;
						}
						if (bVar8) {
							pUVar11 = (UnityEngine_UI_Image_o *)component;
						}
					}
					bVar9 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)0x0);
					if (bVar9) {
						if (component != (UnityEngine_Component_o *)0x0) {
							bVar1 = (Rewired_UI_ControlMapper_UIImageHelper_TypeInfo->_2).naturalAligment;
							if (((component->klass->_2).naturalAligment < bVar1) || (item = (UnityEngine_UI_Image_o *)component,(component->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)Rewired_UI_ControlMapper_UIImageHelper_TypeInfo)) {
								FUN_1802b4830(component);
								pcVar4 = (code *)swi(3);
								(*pcVar4)();
								return;
							}
						}
						if (DAT_183442e91 == '\0') {
							FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
							DAT_183442e91 = '\x01';
						}
						bVar9 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)item,(UnityEngine_Object_o *)0x0);
						if (!bVar9) {
							pRVar2 = this->_invertToggle;
							if ((pRVar2 != (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) && (item != (UnityEngine_UI_Image_o *)0x0)) {
								pUVar3 = item->super.super.m_Material;
								fVar5 = pRVar2->_color.g;
								fVar6 = pRVar2->_color.b;
								fVar7 = pRVar2->_color.a;
								if (pUVar3 != (UnityEngine_Material_o *)0x0) {
									*(float *)&pUVar3->super.m_CachedPtr = pRVar2->_color.r;
									*(float *)((longlong)&pUVar3->super.m_CachedPtr + 4) = fVar5;
									*(float *)&pUVar3[1].klass = fVar6;
									*(float *)((longlong)&pUVar3[1].klass + 4) = fVar7;
									lVar10 = *(longlong *)&item->super.super.m_Color.fields;
									fVar5 = this->_invertToggleDisabledColor.g;
									fVar6 = this->_invertToggleDisabledColor.b;
									fVar7 = this->_invertToggleDisabledColor.a;
									if (lVar10 != 0) {
										bVar9 = DAT_183442ea8 == '\0';
										*(float *)(lVar10 + 0x10) = this->_invertToggleDisabledColor.r;
										*(float *)(lVar10 + 0x14) = fVar5;
										*(float *)(lVar10 + 0x18) = fVar6;
										*(float *)(lVar10 + 0x1c) = fVar7;
										if (bVar9) {
											FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Image>__);
											FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
											DAT_183442ea8 = '\x01';
										}
										lVar10 = 0x20;
										if (*(char *)&item->super.super.m_Color.b == '\0') {
											lVar10 = 0x28;
										}
										lVar10 = *(longlong *)((longlong)&item->klass + lVar10);
										__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)item);
										if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
											x = (UnityEngine_Object_o *)UnityEngine_GameObject__GetComponent<object> (__this_00,(MethodInfo_9017D0 *)Method_UnityEngine_GameObject_GetComponent<Image>__);
											bVar9 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
											if (bVar9) {
												return;
											}
											if (lVar10 != 0) {
												if ((bool)DAT_183442ea9 == bVar9) {
													FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
													DAT_183442ea9 = '\x01';
												}
												bVar9 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
												if (bVar9) {
													return;
												}
												if (x != (UnityEngine_Object_o *)0x0) {
													uStack_18 = *(undefined4 *)(lVar10 + 0x10);
													uStack_14 = *(undefined4 *)(lVar10 + 0x14);
													uStack_10 = *(undefined4 *)(lVar10 + 0x18);
													uStack_c = *(undefined4 *)(lVar10 + 0x1c);
													(**(code **)&x->klass[1]._2.naturalAligment)(x,&uStack_18,x->klass[1].vtable._0_Equals.methodPtr);
													return;
												}
											}
										}
									}
								}
							}
							FUN_1802b5710();
							pcVar4 = (code *)swi(3);
							(*pcVar4)();
							return;
						}
					}
				}
			}
		}
		return;
	}

	// RVA: 0x62DCF0 Offset: 0x62D0F0 VA: 0x18062DCF0
	private void Apply(string themeClass, Selectable item)
	{
		// Ghidra: void Rewired_UI_ControlMapper_ThemeSettings__Apply(Rewired_UI_ControlMapper_ThemeSettings_o *this, System_String_o *themeClass, UnityEngine_UI_Selectable_o *item, MethodInfo *method)
		byte bVar1;
		code *pcVar2;
		bool bVar3;
		bool bVar4;
		UnityEngine_UI_Selectable_o *pUVar5;
		Rewired_UI_ControlMapper_ThemeSettings_SliderSettings_o *pRVar6;
		UnityEngine_UI_Selectable_o *x;

		if (DAT_183442e8e == '\0') {
			FUN_1802b54c0(&UnityEngine_UI_Button_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UnityEngine_UI_Scrollbar_TypeInfo);
			FUN_1802b54c0(&UnityEngine_UI_Slider_TypeInfo);
			FUN_1802b54c0(&UnityEngine_UI_Toggle_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2153/*"button"*/);
			FUN_1802b54c0(&StringLiteral_15287/*"inputGridField"*/);
			DAT_183442e8e = '\x01';
		}
		bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)item,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			return;
		}
		x = (UnityEngine_UI_Selectable_o *)0x0;
		bVar3 = false;
		pUVar5 = x;
		if (item != (UnityEngine_UI_Selectable_o *)0x0) {
			bVar1 = (UnityEngine_UI_Button_TypeInfo->_2).naturalAligment;
			if (((item->klass->_2).naturalAligment < bVar1) || (bVar4 = true,(item->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)UnityEngine_UI_Button_TypeInfo)) {
				bVar4 = bVar3;
			}
			pUVar5 = (UnityEngine_UI_Selectable_o *)0x0;
			if (bVar4) {
				pUVar5 = item;
			}
		}
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar5,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			bVar3 = System_String__Equals__ICF2(themeClass,"inputGridField");
			if (bVar3) {
				pRVar6 = (Rewired_UI_ControlMapper_ThemeSettings_SliderSettings_o *)this->_inputGridFieldSettings;
				goto LAB_18062df8e;
			}
		}
		else {
			pUVar5 = x;
			if (item != (UnityEngine_UI_Selectable_o *)0x0) {
				bVar1 = (UnityEngine_UI_Scrollbar_TypeInfo->_2).naturalAligment;
				if (((item->klass->_2).naturalAligment < bVar1) || (bVar4 = true,(item->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)UnityEngine_UI_Scrollbar_TypeInfo)) {
					bVar4 = bVar3;
				}
				if (bVar4) {
					pUVar5 = item;
				}
			}
			bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar5,(UnityEngine_Object_o *)0x0);
			if (bVar4) {
				pRVar6 = (Rewired_UI_ControlMapper_ThemeSettings_SliderSettings_o *)this->_scrollbarSettings;
				goto LAB_18062df8e;
			}
			pUVar5 = x;
			if (item != (UnityEngine_UI_Selectable_o *)0x0) {
				bVar1 = (UnityEngine_UI_Slider_TypeInfo->_2).naturalAligment;
				if (((item->klass->_2).naturalAligment < bVar1) || (bVar4 = true,(item->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)UnityEngine_UI_Slider_TypeInfo)) {
					bVar4 = bVar3;
				}
				if (bVar4) {
					pUVar5 = item;
				}
			}
			bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar5,(UnityEngine_Object_o *)0x0);
			if (bVar4) {
				pRVar6 = this->_sliderSettings;
				goto LAB_18062df8e;
			}
			if (item != (UnityEngine_UI_Selectable_o *)0x0) {
				bVar1 = (UnityEngine_UI_Toggle_TypeInfo->_2).naturalAligment;
				if (((item->klass->_2).naturalAligment < bVar1) || (bVar4 = true,(item->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)UnityEngine_UI_Toggle_TypeInfo)) {
					bVar4 = bVar3;
				}
				if (bVar4) {
					x = item;
				}
			}
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
			if (!bVar3) {
				pRVar6 = (Rewired_UI_ControlMapper_ThemeSettings_SliderSettings_o *)this->_selectableSettings;
				goto LAB_18062df8e;
			}
			bVar3 = System_String__Equals__ICF2(themeClass,"button");
			if (!bVar3) {
				pRVar6 = (Rewired_UI_ControlMapper_ThemeSettings_SliderSettings_o *)this->_selectableSettings;
				goto LAB_18062df8e;
			}
		}
		pRVar6 = (Rewired_UI_ControlMapper_ThemeSettings_SliderSettings_o *)this->_buttonSettings;
	LAB_18062df8e:
		if (pRVar6 != (Rewired_UI_ControlMapper_ThemeSettings_SliderSettings_o *)0x0) {
			(*(((Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings_c *)pRVar6->klass)->vtable)._4_Apply.methodPtr)(pRVar6,item,(((Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings_c *)pRVar6->klass)->vtable)._4_Apply.method);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x62DFD0 Offset: 0x62D3D0 VA: 0x18062DFD0
	private void Apply(string themeClass, Image item)
	{
		// Ghidra: void Rewired_UI_ControlMapper_ThemeSettings__Apply(Rewired_UI_ControlMapper_ThemeSettings_o *this, System_String_o *themeClass, UnityEngine_UI_Image_o *item, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		uint32_t uVar3;
		Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *pRVar4;

		if (DAT_183442e8f == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15700/*"invertToggleButtonBackground"*/);
			FUN_1802b54c0(&StringLiteral_2507/*"calibrationDeadzone"*/);
			FUN_1802b54c0(&StringLiteral_2495/*"calibrationBackground"*/);
			FUN_1802b54c0(&StringLiteral_18836/*"mainWindow"*/);
			FUN_1802b54c0(&StringLiteral_2525/*"calibrationZeroMarker"*/);
			FUN_1802b54c0(&StringLiteral_15693/*"invertToggleBackground"*/);
			FUN_1802b54c0(&StringLiteral_2513/*"calibrationRawValueMarker"*/);
			FUN_1802b54c0(&StringLiteral_72/*"area"*/);
			FUN_1802b54c0(&StringLiteral_15686/*"invertToggle"*/);
			FUN_1802b54c0(&StringLiteral_2501/*"calibrationCalibratedZeroMarker"*/);
			FUN_1802b54c0(&StringLiteral_4633/*"popupWindow"*/);
			FUN_1802b54c0(&StringLiteral_2519/*"calibrationValueMarker"*/);
			DAT_183442e8f = '\x01';
		}
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)item,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			return;
		}
		uVar3 = <PrivateImplementationDetails>__ComputeStringHash(themeClass);
		if (uVar3 < 0xa840d882) {
			if (0x27a789eb < uVar3) {
				if (uVar3 == 0x99bb56fb) {
					bVar2 = System_String__Equals__ICF2(themeClass,"calibrationDeadzone");
					if (!bVar2) {
						return;
					}
					if (this->_calibrationDeadzone == (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
						return;
					}
					pRVar4 = this->_calibrationDeadzone;
				}
				else if (uVar3 == 0x9b0f2144) {
					bVar2 = System_String__Equals__ICF2(themeClass,"area");
					if (!bVar2) {
						return;
					}
					if (this->_areaBackground == (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
						return;
					}
					pRVar4 = this->_areaBackground;
				}
				else {
					if (uVar3 != 0xa840d881) {
						return;
					}
					bVar2 = System_String__Equals__ICF2(themeClass,"invertToggle");
					if (!bVar2) {
						return;
					}
					if (this->_invertToggle == (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
						return;
					}
					pRVar4 = this->_invertToggle;
				}
				goto LAB_18062e38a;
			}
			if (uVar3 != 0x654648d) {
				if (uVar3 == 0x10ebe945) {
					bVar2 = System_String__Equals__ICF2(themeClass,"popupWindow");
					if (!bVar2) {
						return;
					}
					if (this->_popupWindowBackground == (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
						return;
					}
					pRVar4 = this->_popupWindowBackground;
				}
				else {
					if (uVar3 != 0x27a789eb) {
						return;
					}
					bVar2 = System_String__Equals__ICF2(themeClass,"calibrationBackground");
					if (!bVar2) {
						return;
					}
					if (this->_calibrationBackground == (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
						return;
					}
					pRVar4 = this->_calibrationBackground;
				}
				goto LAB_18062e38a;
			}
			bVar2 = System_String__Equals__ICF2(themeClass,"invertToggleButtonBackground");
			if (!bVar2) {
				return;
			}
			if (this->_buttonSettings == (Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings_o *)0x0) {
				return;
			}
			pRVar4 = ((this->_buttonSettings)->fields)._imageSettings;
		}
		else {
			if (uVar3 < 0xd009f527) {
				if (uVar3 == 0xb2bd8ed4) {
					bVar2 = System_String__Equals__ICF2(themeClass,"mainWindow");
					if (!bVar2) {
						return;
					}
					if (this->_mainWindowBackground == (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
						return;
					}
					pRVar4 = this->_mainWindowBackground;
				}
				else if (uVar3 == 0xc6fa6270) {
					bVar2 = System_String__Equals__ICF2(themeClass,"calibrationCalibratedZeroMarker");
					if (!bVar2) {
						return;
					}
					if (this->_calibrationCalibratedZeroMarker == (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
						return;
					}
					pRVar4 = this->_calibrationCalibratedZeroMarker;
				}
				else {
					if (uVar3 != 0xd009f526) {
						return;
					}
					bVar2 = System_String__Equals__ICF2(themeClass,"calibrationRawValueMarker");
					if (!bVar2) {
						return;
					}
					if (this->_calibrationRawValueMarker == (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
						return;
					}
					pRVar4 = this->_calibrationRawValueMarker;
				}
				goto LAB_18062e38a;
			}
			if (uVar3 == 0xe113ee46) {
				bVar2 = System_String__Equals__ICF2(themeClass,"calibrationValueMarker");
				if (!bVar2) {
					return;
				}
				if (this->_calibrationValueMarker == (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
					return;
				}
				pRVar4 = this->_calibrationValueMarker;
				goto LAB_18062e38a;
			}
			if (uVar3 == 0xe4aac50b) {
				bVar2 = System_String__Equals__ICF2(themeClass,"calibrationZeroMarker");
				if (!bVar2) {
					return;
				}
				if (this->_calibrationZeroMarker == (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
					return;
				}
				pRVar4 = this->_calibrationZeroMarker;
				goto LAB_18062e38a;
			}
			if (uVar3 != 0xe923fe81) {
				return;
			}
			bVar2 = System_String__Equals__ICF2(themeClass,"invertToggleBackground");
			if (!bVar2) {
				return;
			}
			if (this->_inputGridFieldSettings == (Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings_o *)0x0) {
				return;
			}
			pRVar4 = ((this->_inputGridFieldSettings)->fields)._imageSettings;
		}
		if (pRVar4 == (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
	LAB_18062e38a:
		pRVar4->CopyTo(item) /*virtual slot 4*/;
		return;
	}

	// RVA: 0x62D580 Offset: 0x62C980 VA: 0x18062D580
	private void Apply(string themeClass, Text item)
	{
		// Ghidra: void Rewired_UI_ControlMapper_ThemeSettings__Apply(Rewired_UI_ControlMapper_ThemeSettings_o *this, System_String_o *themeClass, UnityEngine_UI_Text_o *item, MethodInfo *method)
		UnityEngine_Font_o *x;
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		Rewired_UI_ControlMapper_ThemeSettings_TextSettings_o *pRVar4;

		if (DAT_183442e90 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2153/*"button"*/);
			FUN_1802b54c0(&StringLiteral_15287/*"inputGridField"*/);
			DAT_183442e90 = '\x01';
		}
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)item,(UnityEngine_Object_o *)0x0);
		if (!bVar2) {
			bVar2 = System_String__Equals__ICF2(themeClass,"button");
			if (bVar2) {
				pRVar4 = this->_buttonTextSettings;
			}
			else {
				bVar2 = System_String__Equals__ICF2(themeClass,"inputGridField");
				if (bVar2) {
					pRVar4 = this->_inputGridFieldTextSettings;
				}
				else {
					pRVar4 = this->_textSettings;
				}
			}
			if (pRVar4 == (Rewired_UI_ControlMapper_ThemeSettings_TextSettings_o *)0x0) {
	LAB_18062d76a:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			x = pRVar4->_font;
			bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
			if (bVar2) {
				if (item == (UnityEngine_UI_Text_o *)0x0) goto LAB_18062d76a;
				UnityEngine_UI_Text__set_font(item,pRVar4->_font);
			}
			else if (item == (UnityEngine_UI_Text_o *)0x0) goto LAB_18062d76a;
			(*(item->klass->vtable)._23_set_color.methodPtr)(item);
			UnityEngine_UI_Text__set_lineSpacing(item,pRVar4->_lineSpacing);
			if (pRVar4->_sizeMultiplier != 1.0) {
				iVar3 = UnityEngine_UI_Text__get_fontSize(item);
				UnityEngine_UI_Text__set_fontSize(item,(int)((float)iVar3 * pRVar4->_sizeMultiplier));
				iVar3 = UnityEngine_UI_Text__get_resizeTextMaxSize(item);
				UnityEngine_UI_Text__set_resizeTextMaxSize(item,(int)((float)iVar3 * pRVar4->_sizeMultiplier));
				iVar3 = UnityEngine_UI_Text__get_resizeTextMinSize(item);
				UnityEngine_UI_Text__set_resizeTextMinSize(item,(int)((float)iVar3 * pRVar4->_sizeMultiplier));
			}
			if (pRVar4->_style != 0) {
				UnityEngine_UI_Text__set_fontStyle(item,pRVar4->_style + -1);
			}
		}
		return;
	}

	// RVA: 0x62D3E0 Offset: 0x62C7E0 VA: 0x18062D3E0
	private void Apply(string themeClass, UIImageHelper item)
	{
		// Ghidra: void Rewired_UI_ControlMapper_ThemeSettings__Apply(Rewired_UI_ControlMapper_ThemeSettings_o *this, System_String_o *themeClass, Rewired_UI_ControlMapper_UIImageHelper_o *item, MethodInfo *method)
		Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *pRVar1;
		Rewired_UI_ControlMapper_UIImageHelper_State_o *pRVar2;
		code *pcVar3;
		float fVar4;
		float fVar5;
		float fVar6;
		bool bVar7;
		longlong lVar8;
		UnityEngine_GameObject_o *__this_00;
		UnityEngine_Object_o *x;
		undefined4 uStack_18;
		undefined4 uStack_14;
		undefined4 uStack_10;
		undefined4 uStack_c;

		if (DAT_183442e91 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442e91 = '\x01';
		}
		bVar7 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)item,(UnityEngine_Object_o *)0x0);
		if (bVar7) {
			return;
		}
		pRVar1 = this->_invertToggle;
		if ((pRVar1 != (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) && (item != (Rewired_UI_ControlMapper_UIImageHelper_o *)0x0)) {
			pRVar2 = item->enabledState;
			fVar4 = pRVar1->_color.g;
			fVar5 = pRVar1->_color.b;
			fVar6 = pRVar1->_color.a;
			if (pRVar2 != (Rewired_UI_ControlMapper_UIImageHelper_State_o *)0x0) {
				pRVar2->color.r = pRVar1->_color.r;
				pRVar2->color.g = fVar4;
				pRVar2->color.b = fVar5;
				pRVar2->color.a = fVar6;
				pRVar2 = item->disabledState;
				fVar4 = this->_invertToggleDisabledColor.g;
				fVar5 = this->_invertToggleDisabledColor.b;
				fVar6 = this->_invertToggleDisabledColor.a;
				if (pRVar2 != (Rewired_UI_ControlMapper_UIImageHelper_State_o *)0x0) {
					bVar7 = DAT_183442ea8 == '\0';
					pRVar2->color.r = this->_invertToggleDisabledColor.r;
					pRVar2->color.g = fVar4;
					pRVar2->color.b = fVar5;
					pRVar2->color.a = fVar6;
					if (bVar7) {
						FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Image>__);
						FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
						DAT_183442ea8 = '\x01';
					}
					lVar8 = 0x20;
					if (item->currentState == false) {
						lVar8 = 0x28;
					}
					lVar8 = *(longlong *)((longlong)&item->klass + lVar8);
					__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)item);
					if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
						x = (UnityEngine_Object_o *)UnityEngine_GameObject__GetComponent<object> (__this_00,(MethodInfo_9017D0 *)Method_UnityEngine_GameObject_GetComponent<Image>__);
						bVar7 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
						if (!bVar7) {
							if (lVar8 == 0) goto LAB_18062d578;
							if ((bool)DAT_183442ea9 == bVar7) {
								FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
								DAT_183442ea9 = '\x01';
							}
							bVar7 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
							if (!bVar7) {
								if (x == (UnityEngine_Object_o *)0x0) goto LAB_18062d578;
								uStack_18 = *(undefined4 *)(lVar8 + 0x10);
								uStack_14 = *(undefined4 *)(lVar8 + 0x14);
								uStack_10 = *(undefined4 *)(lVar8 + 0x18);
								uStack_c = *(undefined4 *)(lVar8 + 0x1c);
								(**(code **)&x->klass[1]._2.naturalAligment)(x,&uStack_18,x->klass[1].vtable._0_Equals.methodPtr);
							}
						}
						return;
					}
				}
			}
		}
	LAB_18062d578:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x62E3C0 Offset: 0x62D7C0 VA: 0x18062E3C0
	private static FontStyle GetFontStyle(ThemeSettings.FontStyleOverride style)
	{
		// Ghidra: int32_t Rewired_UI_ControlMapper_ThemeSettings__GetFontStyle(int32_t style, MethodInfo *method)
		return style + -1;
	}

	// RVA: 0x3A8F80 Offset: 0x3A8380 VA: 0x1803A8F80
	public void .ctor()
	{
		// Ghidra: void ListBtnViz___ctor__ICF42(ListBtnViz_o *this, MethodInfo *method)
		// 注意: 这段机器码被 42 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_ScriptableObject___ctor((UnityEngine_ScriptableObject_o *)this);
		return;
	}
}

// Namespace: 
[Serializable]
private abstract class ThemeSettings.SelectableSettings_Base // TypeDefIndex: 1483
{
	// Fields
	[SerializeField]
	protected Selectable.Transition _transition; // 0x10
	[SerializeField]
	protected ThemeSettings.CustomColorBlock _colors; // 0x14
	[SerializeField]
	protected ThemeSettings.CustomSpriteState _spriteState; // 0x80
	[SerializeField]
	protected ThemeSettings.CustomAnimationTriggers _animationTriggers; // 0xA8

	// Properties
	public Selectable.Transition transition { get; }
	public ThemeSettings.CustomColorBlock selectableColors { get; }
	public ThemeSettings.CustomSpriteState spriteState { get; }
	public ThemeSettings.CustomAnimationTriggers animationTriggers { get; }

	// Methods

	// RVA: 0x3A79D0 Offset: 0x3A6DD0 VA: 0x1803A79D0
	public Selectable.Transition get_transition()
	{
		// Ghidra: int32_t System_String__get_Length__ICF193(System_String_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_stringLength;
	}

	// RVA: 0x62CFC0 Offset: 0x62C3C0 VA: 0x18062CFC0
	public ThemeSettings.CustomColorBlock get_selectableColors()
	{
		// Ghidra: Rewired_UI_ControlMapper_ThemeSettings_CustomColorBlock_o * Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings_Base__get_selectableColors(Rewired_UI_ControlMapper_ThemeSettings_CustomColorBlock_o *__return_storage_ptr__, Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings_Base_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float fVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		float fVar5;
		float fVar6;
		float fVar7;
		float fVar8;
		Rewired_UI_ControlMapper_ThemeSettings_CustomColorBlock_Fields *pRVar9;

		fVar1 = this->_colors.m_DisabledColor.r;
		fVar2 = this->_colors.m_DisabledColor.g;
		fVar3 = this->_colors.m_DisabledColor.b;
		fVar4 = this->_colors.m_DisabledColor.a;
		fVar5 = this->_colors.m_FadeDuration;
		fVar6 = this->_colors.m_HighlightedColor.r;
		fVar7 = this->_colors.m_HighlightedColor.g;
		__return_storage_ptr__->m_ColorMultiplier = this->_colors.m_ColorMultiplier;
		__return_storage_ptr__->m_DisabledColor.r = fVar1;
		__return_storage_ptr__->m_DisabledColor.g = fVar2;
		__return_storage_ptr__->m_DisabledColor.b = fVar3;
		fVar1 = this->_colors.m_HighlightedColor.b;
		fVar2 = this->_colors.m_HighlightedColor.a;
		fVar3 = this->_colors.m_NormalColor.r;
		fVar8 = this->_colors.m_NormalColor.g;
		__return_storage_ptr__->m_DisabledColor.a = fVar4;
		__return_storage_ptr__->m_FadeDuration = fVar5;
		__return_storage_ptr__->m_HighlightedColor.r = fVar6;
		__return_storage_ptr__->m_HighlightedColor.g = fVar7;
		fVar4 = this->_colors.m_NormalColor.b;
		fVar5 = this->_colors.m_NormalColor.a;
		fVar6 = this->_colors.m_PressedColor.r;
		fVar7 = this->_colors.m_PressedColor.g;
		__return_storage_ptr__->m_HighlightedColor.b = fVar1;
		__return_storage_ptr__->m_HighlightedColor.a = fVar2;
		__return_storage_ptr__->m_NormalColor.r = fVar3;
		__return_storage_ptr__->m_NormalColor.g = fVar8;
		fVar1 = this->_colors.m_PressedColor.b;
		fVar2 = this->_colors.m_PressedColor.a;
		fVar3 = this->_colors.m_SelectedColor.r;
		fVar8 = this->_colors.m_SelectedColor.g;
		__return_storage_ptr__->m_NormalColor.b = fVar4;
		__return_storage_ptr__->m_NormalColor.a = fVar5;
		__return_storage_ptr__->m_PressedColor.r = fVar6;
		__return_storage_ptr__->m_PressedColor.g = fVar7;
		fVar4 = this->_colors.m_SelectedColor.b;
		fVar5 = this->_colors.m_SelectedColor.a;
		fVar6 = this->_colors.m_DisabledHighlightedColor.r;
		fVar7 = this->_colors.m_DisabledHighlightedColor.g;
		__return_storage_ptr__->m_PressedColor.b = fVar1;
		__return_storage_ptr__->m_PressedColor.a = fVar2;
		__return_storage_ptr__->m_SelectedColor.r = fVar3;
		__return_storage_ptr__->m_SelectedColor.g = fVar8;
		pRVar9 = &this->_colors.fields;
		fVar1 = (pRVar9->m_DisabledHighlightedColor).b;
		fVar2 = (pRVar9->m_DisabledHighlightedColor).a;
		__return_storage_ptr__->m_SelectedColor.b = fVar4;
		__return_storage_ptr__->m_SelectedColor.a = fVar5;
		__return_storage_ptr__->m_DisabledHighlightedColor.r = fVar6;
		__return_storage_ptr__->m_DisabledHighlightedColor.g = fVar7;
		__return_storage_ptr__->m_DisabledHighlightedColor.b = fVar1;
		__return_storage_ptr__->m_DisabledHighlightedColor.a = fVar2;
		return __return_storage_ptr__;
	}

	// RVA: 0x62D000 Offset: 0x62C400 VA: 0x18062D000
	public ThemeSettings.CustomSpriteState get_spriteState()
	{
		// Ghidra: Rewired_UI_ControlMapper_ThemeSettings_CustomSpriteState_o * Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings_Base__get_spriteState(Rewired_UI_ControlMapper_ThemeSettings_CustomSpriteState_o *__return_storage_ptr__, Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings_Base_o *this, MethodInfo *method)
		UnityEngine_Sprite_o *pUVar1;
		undefined4 uVar2;
		undefined4 uVar3;
		undefined4 uVar4;
		undefined4 uVar5;
		undefined4 uVar6;
		undefined4 uVar7;
		undefined4 uVar8;

		uVar2 = *(undefined4 *)((longlong)&this->_spriteState.m_DisabledSprite + 4);
		uVar3 = *(undefined4 *)&this->_spriteState.m_HighlightedSprite;
		uVar4 = *(undefined4 *)((longlong)&this->_spriteState.m_HighlightedSprite + 4);
		uVar5 = *(undefined4 *)&this->_spriteState.m_PressedSprite;
		uVar6 = *(undefined4 *)((longlong)&this->_spriteState.m_PressedSprite + 4);
		uVar7 = *(undefined4 *)&this->_spriteState.m_SelectedSprite;
		uVar8 = *(undefined4 *)((longlong)&this->_spriteState.m_SelectedSprite + 4);
		*(undefined4 *)&__return_storage_ptr__->m_DisabledSprite = *(undefined4 *)&this->_spriteState.m_DisabledSprite;
		*(undefined4 *)((longlong)&__return_storage_ptr__->m_DisabledSprite + 4) = uVar2;
		*(undefined4 *)&__return_storage_ptr__->m_HighlightedSprite = uVar3;
		*(undefined4 *)((longlong)&__return_storage_ptr__->m_HighlightedSprite + 4) = uVar4;
		pUVar1 = this->_spriteState.m_DisabledHighlightedSprite;
		*(undefined4 *)&__return_storage_ptr__->m_PressedSprite = uVar5;
		*(undefined4 *)((longlong)&__return_storage_ptr__->m_PressedSprite + 4) = uVar6;
		*(undefined4 *)&__return_storage_ptr__->m_SelectedSprite = uVar7;
		*(undefined4 *)((longlong)&__return_storage_ptr__->m_SelectedSprite + 4) = uVar8;
		__return_storage_ptr__->m_DisabledHighlightedSprite = pUVar1;
		return __return_storage_ptr__;
	}

	// RVA: 0x62BF10 Offset: 0x62B310 VA: 0x18062BF10
	public ThemeSettings.CustomAnimationTriggers get_animationTriggers()
	{
		// Ghidra: System_String_o * System_Net_HttpWebRequest__get_Method__ICF20(System_Net_HttpWebRequest_o *this, MethodInfo *method)
		// 注意: 这段机器码被 20 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->method;
	}

	// RVA: 0x62C9D0 Offset: 0x62BDD0 VA: 0x18062C9D0 Slot: 4
	public virtual void Apply(Selectable item)
	{
		// Ghidra: void Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings_Base__Apply(Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings_Base_o *this, UnityEngine_UI_Selectable_o *item, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		UnityEngine_Sprite_o *pUVar1;
		int iVar2;
		Rewired_UI_ControlMapper_ThemeSettings_CustomAnimationTriggers_o *pRVar3;
		UnityEngine_UI_AnimationTriggers_o *pUVar4;
		UnityEngine_UI_Graphic_o *pUVar5;
		code *pcVar6;
		System_String_c *pSVar7;
		UnityEngine_Sprite_o *pUVar8;
		float fVar9;
		float fVar10;
		float fVar11;
		float fVar12;
		float fVar13;
		float fVar14;
		float fVar15;
		float fVar16;
		float fVar17;
		float fVar18;
		float fVar19;
		float fVar20;
		float fVar21;
		float fVar22;
		float fVar23;
		float fVar24;
		float fVar25;
		float fVar26;
		undefined8 uVar27;
		Rewired_UI_ControlMapper_ThemeSettings_CustomColorBlock_Fields *pRVar28;
		System_String_Fields SVar29;
		int iVar30;
		longlong *plVar31;
		code **ppcVar32;
		UnityEngine_UI_ColorBlock_o *pUVar33;
		System_String_c **ppSVar34;
		System_String_o *pSVar35;
		ushort uVar36;
		code *in_R9;
		longlong lVar38;
		bool bVar39;
		undefined auStack_218 [24];
		undefined8 uStack_200;
		undefined auStack_1f8 [16];
		UnityEngine_Color_Fields UStack_1e8;
		float fStack_1d8;
		float fStack_1d4;
		float fStack_1d0;
		float fStack_1cc;
		float fStack_1c8;
		float fStack_1c4;
		float fStack_1c0;
		float fStack_1bc;
		float fStack_1b8;
		float fStack_1b4;
		float fStack_1b0;
		float fStack_1ac;
		undefined8 uStack_1a8;
		float fStack_1a0;
		float fStack_19c;
		UnityEngine_Sprite_o *pUStack_198;
		undefined auStack_188 [20];
		undefined4 uStack_174;
		undefined4 uStack_170;
		undefined4 uStack_16c;
		UnityEngine_Sprite_o *pUStack_168;
		float fStack_148;
		undefined4 uStack_144;
		float fStack_140;
		float fStack_13c;
		float fStack_108;
		float fStack_104;
		float fStack_100;
		float fStack_fc;
		UnityEngine_Sprite_o *pUStack_f8;
		UnityEngine_UI_ColorBlock_o aUStack_e8 [2];
		ulonglong uVar37;

		if (DAT_183442e92 == '\0') {
			FUN_1802b54c0(&Rewired_UI_ControlMapper_ICustomSelectable_TypeInfo);
			DAT_183442e92 = '\x01';
		}
		iVar30 = this->_transition;
		if (item == (UnityEngine_UI_Selectable_o *)0x0) goto LAB_18062cfb5;
		iVar2 = item->m_Transition;
		UnityEngine_UI_Selectable__set_transition(item,iVar30);
		plVar31 = (longlong *)thunk_FUN_1802ef2d0(item,Rewired_UI_ControlMapper_ICustomSelectable_TypeInfo);
		uVar37 = 0;
		if (iVar30 == 1) {
			fStack_148 = this->_colors.m_DisabledColor.a;
			fStack_140 = this->_colors.m_HighlightedColor.r;
			fStack_13c = this->_colors.m_HighlightedColor.g;
			bVar39 = iVar2 != 1;
			pUVar1 = *(UnityEngine_Sprite_o **)&this->_colors.m_DisabledHighlightedColor.b;
			fVar9 = this->_colors.m_ColorMultiplier;
			fVar10 = this->_colors.m_DisabledColor.r;
			fVar11 = this->_colors.m_DisabledColor.g;
			fVar12 = this->_colors.m_DisabledColor.b;
			fVar13 = this->_colors.m_HighlightedColor.b;
			fVar14 = this->_colors.m_HighlightedColor.a;
			fVar15 = this->_colors.m_NormalColor.r;
			fVar16 = this->_colors.m_NormalColor.g;
			fVar17 = this->_colors.m_NormalColor.b;
			fVar18 = this->_colors.m_NormalColor.a;
			fVar19 = this->_colors.m_PressedColor.r;
			fVar20 = this->_colors.m_PressedColor.g;
			fVar21 = this->_colors.m_PressedColor.b;
			fVar22 = this->_colors.m_PressedColor.a;
			fVar23 = this->_colors.m_SelectedColor.r;
			fVar24 = this->_colors.m_SelectedColor.g;
			pRVar28 = &this->_colors.fields;
			fStack_108 = (pRVar28->m_SelectedColor).b;
			fStack_104 = this->_colors.m_SelectedColor.a;
			uVar27._0_4_ = (pRVar28->m_SelectedColor).b;
			uVar27._4_4_ = (pRVar28->m_SelectedColor).a;
			uStack_1a8._0_4_ = (pRVar28->m_SelectedColor).b;
			uStack_1a8._4_4_ = (pRVar28->m_SelectedColor).a;
			fVar25 = this->_colors.m_DisabledHighlightedColor.r;
			fVar26 = this->_colors.m_DisabledHighlightedColor.g;
			uStack_144 = 0;
			UStack_1e8.g = 0.0;
			UStack_1e8.r = fStack_148;
			UStack_1e8.b = fStack_140;
			UStack_1e8.a = fStack_13c;
			auStack_1f8._0_4_ = fVar9;
			auStack_1f8._4_4_ = fVar10;
			auStack_1f8._8_4_ = fVar11;
			auStack_1f8._12_4_ = fVar12;
			fStack_1d8 = fVar13;
			fStack_1d4 = fVar14;
			fStack_1d0 = fVar15;
			fStack_1cc = fVar16;
			fStack_1c8 = fVar17;
			fStack_1c4 = fVar18;
			fStack_1c0 = fVar19;
			fStack_1bc = fVar20;
			fStack_1b8 = fVar21;
			fStack_1b4 = fVar22;
			fStack_1b0 = fVar23;
			fStack_1ac = fVar24;
			fStack_1a0 = fVar25;
			fStack_19c = fVar26;
			pUStack_198 = pUVar1;
			fStack_100 = fVar25;
			fStack_fc = fVar26;
			pUStack_f8 = pUVar1;
			pUVar33 = Rewired_UI_ControlMapper_ThemeSettings_CustomColorBlock__op_Implicit(aUStack_e8,(Rewired_UI_ControlMapper_ThemeSettings_CustomColorBlock_o *)auStack_1f8);
			auStack_1f8._0_4_ = pUVar33->m_NormalColor.r;
			auStack_1f8._4_4_ = pUVar33->m_NormalColor.g;
			auStack_1f8._8_4_ = pUVar33->m_NormalColor.b;
			auStack_1f8._12_4_ = pUVar33->m_NormalColor.a;
			UStack_1e8 = pUVar33->m_HighlightedColor.fields;
			fStack_1d8 = pUVar33->m_PressedColor.r;
			fStack_1d4 = pUVar33->m_PressedColor.g;
			fStack_1d0 = pUVar33->m_PressedColor.b;
			fStack_1cc = pUVar33->m_PressedColor.a;
			fStack_1c8 = pUVar33->m_SelectedColor.r;
			fStack_1c4 = pUVar33->m_SelectedColor.g;
			fStack_1c0 = pUVar33->m_SelectedColor.b;
			fStack_1bc = pUVar33->m_SelectedColor.a;
			fStack_1b8 = pUVar33->m_DisabledColor.r;
			fStack_1b4 = pUVar33->m_DisabledColor.g;
			fStack_1b0 = pUVar33->m_DisabledColor.b;
			fStack_1ac = pUVar33->m_DisabledColor.a;
			uStack_1a8._0_4_ = pUVar33->m_ColorMultiplier;
			uStack_1a8._4_4_ = pUVar33->m_FadeDuration;
			UnityEngine_UI_Selectable__set_colors(item,(UnityEngine_UI_ColorBlock_o *)auStack_1f8);
			UStack_1e8.g = this->_colors.m_FadeDuration;
			UStack_1e8.r = fStack_148;
			UStack_1e8.b = fStack_140;
			UStack_1e8.a = fStack_13c;
			auStack_1f8._0_4_ = fVar9;
			auStack_1f8._4_4_ = fVar10;
			auStack_1f8._8_4_ = fVar11;
			auStack_1f8._12_4_ = fVar12;
			fStack_1d8 = fVar13;
			fStack_1d4 = fVar14;
			fStack_1d0 = fVar15;
			fStack_1cc = fVar16;
			fStack_1c8 = fVar17;
			fStack_1c4 = fVar18;
			fStack_1c0 = fVar19;
			fStack_1bc = fVar20;
			fStack_1b8 = fVar21;
			fStack_1b4 = fVar22;
			fStack_1b0 = fVar23;
			fStack_1ac = fVar24;
			uStack_1a8 = uVar27;
			fStack_1a0 = fVar25;
			fStack_19c = fVar26;
			pUStack_198 = pUVar1;
			pUVar33 = Rewired_UI_ControlMapper_ThemeSettings_CustomColorBlock__op_Implicit(aUStack_e8,(Rewired_UI_ControlMapper_ThemeSettings_CustomColorBlock_o *)auStack_1f8);
			auStack_1f8._0_4_ = pUVar33->m_NormalColor.r;
			auStack_1f8._4_4_ = pUVar33->m_NormalColor.g;
			auStack_1f8._8_4_ = pUVar33->m_NormalColor.b;
			auStack_1f8._12_4_ = pUVar33->m_NormalColor.a;
			UStack_1e8 = pUVar33->m_HighlightedColor.fields;
			fStack_1d8 = pUVar33->m_PressedColor.r;
			fStack_1d4 = pUVar33->m_PressedColor.g;
			fStack_1d0 = pUVar33->m_PressedColor.b;
			fStack_1cc = pUVar33->m_PressedColor.a;
			fStack_1c8 = pUVar33->m_SelectedColor.r;
			fStack_1c4 = pUVar33->m_SelectedColor.g;
			fStack_1c0 = pUVar33->m_SelectedColor.b;
			fStack_1bc = pUVar33->m_SelectedColor.a;
			fStack_1b8 = pUVar33->m_DisabledColor.r;
			fStack_1b4 = pUVar33->m_DisabledColor.g;
			fStack_1b0 = pUVar33->m_DisabledColor.b;
			fStack_1ac = pUVar33->m_DisabledColor.a;
			uStack_1a8._0_4_ = pUVar33->m_ColorMultiplier;
			uStack_1a8._4_4_ = pUVar33->m_FadeDuration;
			UnityEngine_UI_Selectable__set_colors(item,(UnityEngine_UI_ColorBlock_o *)auStack_1f8);
			if (plVar31 != (longlong *)0x0) {
				lVar38 = *plVar31;
				if (*(ushort *)(lVar38 + 0x12e) != 0) {
					do {
						if (*(Rewired_UI_ControlMapper_ICustomSelectable_c **)(*(longlong *)(lVar38 + 0xb0) + uVar37 * 0x10) == Rewired_UI_ControlMapper_ICustomSelectable_TypeInfo) {
							ppcVar32 = (code **)((longlong)(*(int *)(*(longlong *)(lVar38 + 0xb0) + 8 + uVar37 * 0x10) + 3) * 0x10 + 0x138 + lVar38);
							goto LAB_18062ced6;
						}
						uVar36 = (short)uVar37 + 1;
						uVar37 = (ulonglong)uVar36;
					} while (uVar36 < *(ushort *)(lVar38 + 0x12e));
				}
				ppcVar32 = (code **)FUN_1802b2550(plVar31,Rewired_UI_ControlMapper_ICustomSelectable_TypeInfo,3);
	LAB_18062ced6:
				pSVar35 = (System_String_o *)auStack_218;
				auStack_218._0_8_ = CONCAT44(fStack_fc,fStack_100);
				auStack_218._8_8_ = pUStack_f8;
	LAB_18062cee5:
				in_R9 = *ppcVar32;
				(*in_R9)(plVar31,pSVar35,ppcVar32[1]);
			}
		}
		else {
			bVar39 = iVar2 != iVar30;
			if (iVar30 == 2) {
				pUStack_168 = this->_spriteState.m_DisabledHighlightedSprite;
				pUVar1 = this->_spriteState.m_DisabledSprite;
				pSVar7 = (System_String_c *)this->_spriteState.m_HighlightedSprite;
				auStack_218._16_8_ = this->_spriteState.m_SelectedSprite;
				pUVar8 = this->_spriteState.m_PressedSprite;
				auStack_218._0_8_ = (System_String_c *)0x0;
				auStack_218._8_8_ = (void *)0x0;
				uStack_200 = (UnityEngine_Sprite_o *)0x0;
				auStack_188._0_8_ = pUVar1;
				auStack_188._8_8_ = pSVar7;
				thunk_FUN_180331db0(&((System_String_o *)auStack_218)->fields);
				uStack_200 = pUVar1;
				thunk_FUN_180331db0(&uStack_200);
				auStack_218._0_8_ = pSVar7;
				thunk_FUN_180331db0((System_String_o *)auStack_218);
				auStack_218._8_8_ = pUVar8;
				thunk_FUN_180331db0(&((System_String_o *)auStack_218)->monitor);
				SVar29 = (System_String_Fields)auStack_218._16_8_;
				auStack_188._0_8_ = auStack_218._0_8_;
				auStack_188._8_8_ = auStack_218._8_8_;
				auStack_188._16_4_ = auStack_218._16_4_;
				uStack_174._0_2_ = auStack_218._20_2_;
				uStack_174._2_2_ = auStack_218._22_2_;
				uStack_170 = (undefined4)uStack_200;
				uStack_16c = uStack_200._4_4_;
				auStack_218._16_8_ = SVar29;
				UnityEngine_UI_Selectable__set_spriteState(item,(UnityEngine_UI_SpriteState_o *)auStack_188);
				if (plVar31 != (longlong *)0x0) {
					lVar38 = *plVar31;
					pSVar35 = (System_String_o *)this->_spriteState.m_DisabledHighlightedSprite;
					if (*(ushort *)(lVar38 + 0x12e) != 0) {
						do {
							if (*(Rewired_UI_ControlMapper_ICustomSelectable_c **)(*(longlong *)(lVar38 + 0xb0) + uVar37 * 0x10) == Rewired_UI_ControlMapper_ICustomSelectable_TypeInfo) {
								iVar30 = *(int *)(*(longlong *)(lVar38 + 0xb0) + 8 + uVar37 * 0x10) + 1;
								goto LAB_18062cbc9;
							}
							uVar36 = (short)uVar37 + 1;
							uVar37 = (ulonglong)uVar36;
						} while (uVar36 < *(ushort *)(lVar38 + 0x12e));
					}
					ppcVar32 = (code **)FUN_1802b2550(plVar31,Rewired_UI_ControlMapper_ICustomSelectable_TypeInfo,1);
					goto LAB_18062cee5;
				}
			}
			else if (iVar30 == 3) {
				pRVar3 = this->_animationTriggers;
				if ((pRVar3 == (Rewired_UI_ControlMapper_ThemeSettings_CustomAnimationTriggers_o *)0x0) || (pUVar4 = item->m_AnimationTriggers,pUVar4 == (UnityEngine_UI_AnimationTriggers_o *)0x0)) goto LAB_18062cfb5;
				pUVar4->m_DisabledTrigger = pRVar3->m_DisabledTrigger;
				thunk_FUN_180331db0(&pUVar4->m_DisabledTrigger);
				pRVar3 = this->_animationTriggers;
				if ((pRVar3 == (Rewired_UI_ControlMapper_ThemeSettings_CustomAnimationTriggers_o *)0x0) || (pUVar4 = item->m_AnimationTriggers,pUVar4 == (UnityEngine_UI_AnimationTriggers_o *)0x0)) goto LAB_18062cfb5;
				pUVar4->m_HighlightedTrigger = pRVar3->m_HighlightedTrigger;
				thunk_FUN_180331db0(&pUVar4->m_HighlightedTrigger);
				pRVar3 = this->_animationTriggers;
				if ((pRVar3 == (Rewired_UI_ControlMapper_ThemeSettings_CustomAnimationTriggers_o *)0x0) || (pUVar4 = item->m_AnimationTriggers,pUVar4 == (UnityEngine_UI_AnimationTriggers_o *)0x0)) goto LAB_18062cfb5;
				pUVar4->m_NormalTrigger = pRVar3->m_NormalTrigger;
				thunk_FUN_180331db0(&pUVar4->fields);
				pRVar3 = this->_animationTriggers;
				if ((pRVar3 == (Rewired_UI_ControlMapper_ThemeSettings_CustomAnimationTriggers_o *)0x0) || (pUVar4 = item->m_AnimationTriggers,pUVar4 == (UnityEngine_UI_AnimationTriggers_o *)0x0)) goto LAB_18062cfb5;
				pUVar4->m_PressedTrigger = pRVar3->m_PressedTrigger;
				thunk_FUN_180331db0(&pUVar4->m_PressedTrigger);
				if (plVar31 != (longlong *)0x0) {
					pRVar3 = this->_animationTriggers;
					if (pRVar3 == (Rewired_UI_ControlMapper_ThemeSettings_CustomAnimationTriggers_o *)0x0) goto LAB_18062cfb5;
					lVar38 = *plVar31;
					pSVar35 = pRVar3->m_DisabledHighlightedTrigger;
					if (*(ushort *)(lVar38 + 0x12e) != 0) {
	LAB_18062cb91:
						if (*(Rewired_UI_ControlMapper_ICustomSelectable_c **)(*(longlong *)(lVar38 + 0xb0) + uVar37 * 0x10) != Rewired_UI_ControlMapper_ICustomSelectable_TypeInfo) goto code_r0x00018062cb9d;
						iVar30 = *(int *)(*(longlong *)(lVar38 + 0xb0) + 8 + uVar37 * 0x10) + 5;
	LAB_18062cbc9:
						ppcVar32 = (code **)((longlong)iVar30 * 0x10 + 0x138 + lVar38);
						goto LAB_18062cee5;
					}
	LAB_18062cba5:
					ppcVar32 = (code **)FUN_1802b2550(plVar31,Rewired_UI_ControlMapper_ICustomSelectable_TypeInfo,5);
					goto LAB_18062cee5;
				}
			}
		}
		if (bVar39) {
			pUVar5 = item->m_TargetGraphic;
			if (pUVar5 == (UnityEngine_UI_Graphic_o *)0x0) {
	LAB_18062cfb5:
				FUN_1802b5710();
				pcVar6 = (code *)swi(3);
				(*pcVar6)();
				return;
			}
			ppSVar34 = (System_String_c **)(*(pUVar5->klass->vtable)._22_get_color.methodPtr)((System_String_o *)auStack_218,pUVar5,(pUVar5->klass->vtable)._22_get_color.method);
			auStack_218._0_8_ = *ppSVar34;
			auStack_218._8_8_ = ppSVar34[1];
			pUVar5->CrossFadeColor((System_String_o *)auStack_218,0,CONCAT71((int7)((ulonglong)in_R9 >> 8),1),1) /*virtual slot 47*/;
		}
		return;
	code_r0x00018062cb9d:
		uVar36 = (short)uVar37 + 1;
		uVar37 = (ulonglong)uVar36;
		if (*(ushort *)(lVar38 + 0x12e) <= uVar36) goto LAB_18062cba5;
		goto LAB_18062cb91;
	}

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
private class ThemeSettings.SelectableSettings : ThemeSettings.SelectableSettings_Base // TypeDefIndex: 1484
{
	// Fields
	[SerializeField]
	private ThemeSettings.ImageSettings _imageSettings; // 0xB0

	// Properties
	public ThemeSettings.ImageSettings imageSettings { get; }

	// Methods

	// RVA: 0x62BEC0 Offset: 0x62B2C0 VA: 0x18062BEC0
	public ThemeSettings.ImageSettings get_imageSettings()
	{
		// Ghidra: System_Xml_XmlNameTable_o * System_Xml_XsdValidatingReader__get_NameTable__ICF19(System_Xml_XsdValidatingReader_o *this, MethodInfo *method)
		// 注意: 这段机器码被 19 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->coreReaderNameTable;
	}

	// RVA: 0x62C8D0 Offset: 0x62BCD0 VA: 0x18062C8D0 Slot: 4
	public override void Apply(Selectable item)
	{
		// Ghidra: void Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings__Apply(Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings_o *this, UnityEngine_UI_Selectable_o *item, MethodInfo *method)
		byte bVar1;
		UnityEngine_UI_Graphic_o *pUVar2;
		Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *pRVar3;
		Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_c *pRVar4;
		code *pcVar5;
		bool bVar6;
		UnityEngine_UI_Graphic_o *pUVar7;

		if (DAT_183442e93 == '\0') {
			FUN_1802b54c0(&UnityEngine_UI_Image_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442e93 = '\x01';
		}
		bVar6 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)item,(UnityEngine_Object_o *)0x0);
		if (!bVar6) {
			Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings_Base__Apply((Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings_Base_o *)this,item);
			if (this->_imageSettings != (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
				if (item == (UnityEngine_UI_Selectable_o *)0x0) {
					FUN_1802b5710();
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				pUVar2 = item->m_TargetGraphic;
				pRVar3 = this->_imageSettings;
				pUVar7 = (UnityEngine_UI_Graphic_o *)0x0;
				if (pUVar2 != (UnityEngine_UI_Graphic_o *)0x0) {
					bVar1 = (UnityEngine_UI_Image_TypeInfo->_2).naturalAligment;
					if (((pUVar2->klass->_2).naturalAligment < bVar1) || (bVar6 = true,(pUVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)UnityEngine_UI_Image_TypeInfo)) {
						bVar6 = false;
					}
					if (bVar6) {
						pUVar7 = pUVar2;
					}
				}
				pRVar4 = pRVar3->klass;
				(*(pRVar4->vtable)._4_CopyTo.methodPtr)(pRVar3,pUVar7,(pRVar4->vtable)._4_CopyTo.method);
			}
		}
		return;
	}

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}

// Namespace: 
[Serializable]
private class ThemeSettings.SliderSettings : ThemeSettings.SelectableSettings_Base // TypeDefIndex: 1485
{
	// Fields
	[SerializeField]
	private ThemeSettings.ImageSettings _handleImageSettings; // 0xB0
	[SerializeField]
	private ThemeSettings.ImageSettings _fillImageSettings; // 0xB8
	[SerializeField]
	private ThemeSettings.ImageSettings _backgroundImageSettings; // 0xC0

	// Properties
	public ThemeSettings.ImageSettings handleImageSettings { get; }
	public ThemeSettings.ImageSettings fillImageSettings { get; }
	public ThemeSettings.ImageSettings backgroundImageSettings { get; }

	// Methods

	// RVA: 0x62BEC0 Offset: 0x62B2C0 VA: 0x18062BEC0
	public ThemeSettings.ImageSettings get_handleImageSettings()
	{
		// Ghidra: System_Xml_XmlNameTable_o * System_Xml_XsdValidatingReader__get_NameTable__ICF19(System_Xml_XsdValidatingReader_o *this, MethodInfo *method)
		// 注意: 这段机器码被 19 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->coreReaderNameTable;
	}

	// RVA: 0x3AFE70 Offset: 0x3AF270 VA: 0x1803AFE70
	public ThemeSettings.ImageSettings get_fillImageSettings()
	{
		// Ghidra: System_Globalization_CultureInfo_o * System_Data_DataTable__get_Locale__ICF17(System_Data_DataTable_o *this, MethodInfo *method)
		// 注意: 这段机器码被 17 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_culture;
	}

	// RVA: 0x4AD3A0 Offset: 0x4AC7A0 VA: 0x1804AD3A0
	public ThemeSettings.ImageSettings get_backgroundImageSettings()
	{
		// Ghidra: Cost_o * BuildingInfo__GetCost__ICF26(BuildingInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 38 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->BuildCost;
	}

	// RVA: 0x62D0C0 Offset: 0x62C4C0 VA: 0x18062D0C0
	private void Apply(Slider item)
	{
		// Ghidra: void Rewired_UI_ControlMapper_ThemeSettings_SliderSettings__Apply(Rewired_UI_ControlMapper_ThemeSettings_SliderSettings_o *this, UnityEngine_UI_Slider_o *item, MethodInfo *method)
		Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *pRVar1;
		UnityEngine_RectTransform_o *x;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Transform_o *pUVar4;
		Il2CppObject *pIVar5;

		if (DAT_183442e94 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Image>__);
			FUN_1802b54c0(&UnityEngine_UI_Image_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3061/*"Background"*/);
			DAT_183442e94 = '\x01';
		}
		bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)item,(UnityEngine_Object_o *)0x0);
		if (!bVar3) {
			if (this->_handleImageSettings != (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
				if (item == (UnityEngine_UI_Slider_o *)0x0) goto LAB_18062d2f1;
				pRVar1 = this->_handleImageSettings;
				(*(pRVar1->klass->vtable)._4_CopyTo.methodPtr)(pRVar1);
			}
			if (this->_fillImageSettings != (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
				if (item == (UnityEngine_UI_Slider_o *)0x0) goto LAB_18062d2f1;
				x = item->m_FillRect;
				bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
				if (bVar3) {
					pRVar1 = this->_fillImageSettings;
					if ((x == (UnityEngine_RectTransform_o *)0x0) || (UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)x,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Image>__),pRVar1 == (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0)) goto LAB_18062d2f1;
					(*(pRVar1->klass->vtable)._4_CopyTo.methodPtr)(pRVar1);
				}
			}
			if (this->_backgroundImageSettings != (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
				if ((item == (UnityEngine_UI_Slider_o *)0x0) || (pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)item),pUVar4 == (UnityEngine_Transform_o *)0x0)) {
	LAB_18062d2f1:
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				pUVar4 = UnityEngine_Transform__Find__ICF2(pUVar4,"Background");
				bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
				if (bVar3) {
					pRVar1 = this->_backgroundImageSettings;
					if ((pUVar4 == (UnityEngine_Transform_o *)0x0) || (pIVar5 = UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pUVar4,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Image>__),pRVar1 == (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0)) goto LAB_18062d2f1;
					pRVar1->CopyTo(pIVar5) /*virtual slot 4*/;
				}
			}
		}
		return;
	}

	// RVA: 0x62D030 Offset: 0x62C430 VA: 0x18062D030 Slot: 4
	public override void Apply(Selectable item)
	{
		// Ghidra: void Rewired_UI_ControlMapper_ThemeSettings_SliderSettings__Apply(Rewired_UI_ControlMapper_ThemeSettings_SliderSettings_o *this, UnityEngine_UI_Selectable_o *item, MethodInfo *method)
		byte bVar1;
		bool bVar2;
		UnityEngine_UI_Slider_o *item_00;

		if (DAT_183442e95 == '\0') {
			FUN_1802b54c0(&UnityEngine_UI_Slider_TypeInfo);
			DAT_183442e95 = '\x01';
		}
		Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings_Base__Apply((Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings_Base_o *)this,item);
		item_00 = (UnityEngine_UI_Slider_o *)0x0;
		if (item != (UnityEngine_UI_Selectable_o *)0x0) {
			bVar1 = (UnityEngine_UI_Slider_TypeInfo->_2).naturalAligment;
			if (((item->klass->_2).naturalAligment < bVar1) || (bVar2 = true,(item->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)UnityEngine_UI_Slider_TypeInfo)) {
				bVar2 = false;
			}
			if (bVar2) {
				item_00 = (UnityEngine_UI_Slider_o *)item;
			}
		}
		Rewired_UI_ControlMapper_ThemeSettings_SliderSettings__Apply(this,item_00);
		return;
	}

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}

// Namespace: 
[Serializable]
private class ThemeSettings.ScrollbarSettings : ThemeSettings.SelectableSettings_Base // TypeDefIndex: 1486
{
	// Fields
	[SerializeField]
	private ThemeSettings.ImageSettings _handleImageSettings; // 0xB0
	[SerializeField]
	private ThemeSettings.ImageSettings _backgroundImageSettings; // 0xB8

	// Properties
	public ThemeSettings.ImageSettings handle { get; }
	public ThemeSettings.ImageSettings background { get; }

	// Methods

	// RVA: 0x62BEC0 Offset: 0x62B2C0 VA: 0x18062BEC0
	public ThemeSettings.ImageSettings get_handle()
	{
		// Ghidra: System_Xml_XmlNameTable_o * System_Xml_XsdValidatingReader__get_NameTable__ICF19(System_Xml_XsdValidatingReader_o *this, MethodInfo *method)
		// 注意: 这段机器码被 19 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->coreReaderNameTable;
	}

	// RVA: 0x3AFE70 Offset: 0x3AF270 VA: 0x1803AFE70
	public ThemeSettings.ImageSettings get_background()
	{
		// Ghidra: System_Globalization_CultureInfo_o * System_Data_DataTable__get_Locale__ICF17(System_Data_DataTable_o *this, MethodInfo *method)
		// 注意: 这段机器码被 17 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_culture;
	}

	// RVA: 0x62C5C0 Offset: 0x62B9C0 VA: 0x18062C5C0
	private void Apply(Scrollbar item)
	{
		// Ghidra: void Rewired_UI_ControlMapper_ThemeSettings_ScrollbarSettings__Apply(Rewired_UI_ControlMapper_ThemeSettings_ScrollbarSettings_o *this, UnityEngine_UI_Scrollbar_o *item, MethodInfo *method)
		byte bVar1;
		UnityEngine_UI_Graphic_o *pUVar2;
		Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *pRVar3;
		Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_c *pRVar4;
		code *pcVar5;
		bool bVar6;
		Il2CppObject *pIVar7;
		UnityEngine_UI_Graphic_o *pUVar8;

		if (DAT_183442e96 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Image>__);
			FUN_1802b54c0(&UnityEngine_UI_Image_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442e96 = '\x01';
		}
		bVar6 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)item,(UnityEngine_Object_o *)0x0);
		if (!bVar6) {
			if (this->_handleImageSettings != (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
				if (item == (UnityEngine_UI_Scrollbar_o *)0x0) goto LAB_18062c6ef;
				pUVar2 = item->super.m_TargetGraphic;
				pRVar3 = this->_handleImageSettings;
				pUVar8 = (UnityEngine_UI_Graphic_o *)0x0;
				if (pUVar2 != (UnityEngine_UI_Graphic_o *)0x0) {
					bVar1 = (UnityEngine_UI_Image_TypeInfo->_2).naturalAligment;
					if (((pUVar2->klass->_2).naturalAligment < bVar1) || (bVar6 = true,(pUVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)UnityEngine_UI_Image_TypeInfo)) {
						bVar6 = false;
					}
					if (bVar6) {
						pUVar8 = pUVar2;
					}
				}
				pRVar4 = pRVar3->klass;
				(*(pRVar4->vtable)._4_CopyTo.methodPtr)(pRVar3,pUVar8,(pRVar4->vtable)._4_CopyTo.method);
			}
			if (this->_backgroundImageSettings != (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
				pRVar3 = this->_backgroundImageSettings;
				if (item == (UnityEngine_UI_Scrollbar_o *)0x0) {
	LAB_18062c6ef:
					FUN_1802b5710();
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				pIVar7 = UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)item,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Image>__);
				pRVar4 = pRVar3->klass;
				(*(pRVar4->vtable)._4_CopyTo.methodPtr)(pRVar3,pIVar7,(pRVar4->vtable)._4_CopyTo.method);
			}
		}
		return;
	}

	// RVA: 0x62C700 Offset: 0x62BB00 VA: 0x18062C700 Slot: 4
	public override void Apply(Selectable item)
	{
		// Ghidra: void Rewired_UI_ControlMapper_ThemeSettings_ScrollbarSettings__Apply(Rewired_UI_ControlMapper_ThemeSettings_ScrollbarSettings_o *this, UnityEngine_UI_Selectable_o *item, MethodInfo *method)
		byte bVar1;
		UnityEngine_UI_Selectable_o *pUVar2;
		Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *pRVar3;
		Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_c *pRVar4;
		code *pcVar5;
		bool bVar6;
		Il2CppObject *pIVar7;
		UnityEngine_UI_Selectable_o *pUVar8;
		UnityEngine_UI_Selectable_o *x;

		if (DAT_183442e97 == '\0') {
			FUN_1802b54c0(&UnityEngine_UI_Scrollbar_TypeInfo);
			DAT_183442e97 = '\x01';
		}
		Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings_Base__Apply((Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings_Base_o *)this,item);
		pUVar8 = (UnityEngine_UI_Selectable_o *)0x0;
		x = pUVar8;
		if (item != (UnityEngine_UI_Selectable_o *)0x0) {
			bVar1 = (UnityEngine_UI_Scrollbar_TypeInfo->_2).naturalAligment;
			if (((item->klass->_2).naturalAligment < bVar1) || (bVar6 = true,(item->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)UnityEngine_UI_Scrollbar_TypeInfo)) {
				bVar6 = false;
			}
			x = (UnityEngine_UI_Selectable_o *)0x0;
			if (bVar6) {
				x = item;
			}
		}
		if (DAT_183442e96 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Image>__);
			FUN_1802b54c0(&UnityEngine_UI_Image_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442e96 = '\x01';
		}
		bVar6 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (!bVar6) {
			if (this->_handleImageSettings != (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
				if (x == (UnityEngine_UI_Selectable_o *)0x0) goto LAB_18062c8bb;
				pUVar2 = (UnityEngine_UI_Selectable_o *)x->m_TargetGraphic;
				pRVar3 = this->_handleImageSettings;
				if (pUVar2 != (UnityEngine_UI_Selectable_o *)0x0) {
					bVar1 = (UnityEngine_UI_Image_TypeInfo->_2).naturalAligment;
					if (((((UnityEngine_UI_Graphic_c *)pUVar2->klass)->_2).naturalAligment < bVar1) || (bVar6 = true,(((UnityEngine_UI_Graphic_c *)pUVar2->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)UnityEngine_UI_Image_TypeInfo)) {
						bVar6 = false;
					}
					if (bVar6) {
						pUVar8 = pUVar2;
					}
				}
				pRVar4 = pRVar3->klass;
				(*(pRVar4->vtable)._4_CopyTo.methodPtr)(pRVar3,pUVar8,(pRVar4->vtable)._4_CopyTo.method);
			}
			if (this->_backgroundImageSettings != (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
				pRVar3 = this->_backgroundImageSettings;
				if (x == (UnityEngine_UI_Selectable_o *)0x0) {
	LAB_18062c8bb:
					FUN_1802b5710();
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				pIVar7 = UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)x,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Image>__);
				pRVar4 = pRVar3->klass;
				(*(pRVar4->vtable)._4_CopyTo.methodPtr)(pRVar3,pIVar7,(pRVar4->vtable)._4_CopyTo.method);
			}
		}
		return;
	}

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}

// Namespace: 
[Serializable]
private class ThemeSettings.ImageSettings // TypeDefIndex: 1487
{
	// Fields
	[SerializeField]
	private Color _color; // 0x10
	[SerializeField]
	private Sprite _sprite; // 0x20
	[SerializeField]
	private Material _materal; // 0x28
	[SerializeField]
	private Image.Type _type; // 0x30
	[SerializeField]
	private bool _preserveAspect; // 0x34
	[SerializeField]
	private bool _fillCenter; // 0x35
	[SerializeField]
	private Image.FillMethod _fillMethod; // 0x38
	[SerializeField]
	private float _fillAmout; // 0x3C
	[SerializeField]
	private bool _fillClockwise; // 0x40
	[SerializeField]
	private int _fillOrigin; // 0x44

	// Properties
	public Color color { get; }
	public Sprite sprite { get; }
	public Material materal { get; }
	public Image.Type type { get; }
	public bool preserveAspect { get; }
	public bool fillCenter { get; }
	public Image.FillMethod fillMethod { get; }
	public float fillAmout { get; }
	public bool fillClockwise { get; }
	public int fillOrigin { get; }

	// Methods

	// RVA: 0x623D30 Offset: 0x623130 VA: 0x180623D30
	public Color get_color()
	{
		// Ghidra: System_Guid_o * System_Tuple<Guid, _object>__get_Item1__ICF23(System_Guid_o *__return_storage_ptr__, System_Tuple_T1__T2__o *this, MethodInfo_623D30 *method)
		// 注意: 这段机器码被 154 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		undefined4 *puVar1;
		undefined4 uVar2;
		undefined2 uVar3;
		undefined2 uVar4;
		undefined uVar5;
		undefined uVar6;
		undefined uVar7;
		undefined uVar8;

		puVar1 = (undefined4 *)((longlong)&this->m_Item1 + 4);
		uVar3 = *(undefined2 *)puVar1;
		uVar4 = *(undefined2 *)((longlong)puVar1 + 2);
		uVar2 = *(undefined4 *)&this->m_Item2;
		puVar1 = (undefined4 *)((longlong)&this->m_Item2 + 4);
		uVar5 = *(undefined *)puVar1;
		uVar6 = *(undefined *)((longlong)puVar1 + 1);
		uVar7 = *(undefined *)((longlong)puVar1 + 2);
		uVar8 = *(undefined *)((longlong)puVar1 + 3);
		__return_storage_ptr__->_a = *(int32_t *)&this->m_Item1;
		__return_storage_ptr__->_b = uVar3;
		__return_storage_ptr__->_c = uVar4;
		__return_storage_ptr__->_d = (char)uVar2;
		__return_storage_ptr__->_e = (char)((uint)uVar2 >> 8);
		__return_storage_ptr__->_f = (char)((uint)uVar2 >> 0x10);
		__return_storage_ptr__->_g = (char)((uint)uVar2 >> 0x18);
		__return_storage_ptr__->_h = uVar5;
		__return_storage_ptr__->_i = uVar6;
		__return_storage_ptr__->_j = uVar7;
		__return_storage_ptr__->_k = uVar8;
		return __return_storage_ptr__;
	}

	// RVA: 0x5C7F60 Offset: 0x5C7360 VA: 0x1805C7F60
	public Sprite get_sprite()
	{
		// Ghidra: System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *this, MethodInfo *method)
		// 注意: 这段机器码被 406 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Syntax;
	}

	// RVA: 0x4C2840 Offset: 0x4C1C40 VA: 0x1804C2840
	public Material get_materal()
	{
		// Ghidra: System_Boolean_array * CharBattleInst__GetPropArray__ICF287(CharBattleInst_o *this, MethodInfo *method)
		// 注意: 这段机器码被 288 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_hasProp;
	}

	// RVA: 0x5D48A0 Offset: 0x5D3CA0 VA: 0x1805D48A0
	public Image.Type get_type()
	{
		// Ghidra: int32_t Rewired_InputCategory__get_id__ICF70(Rewired_InputCategory_o *this, MethodInfo *method)
		// 注意: 这段机器码被 74 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_id;
	}

	// RVA: 0x623D80 Offset: 0x623180 VA: 0x180623D80
	public bool get_preserveAspect()
	{
		// Ghidra: bool Rewired_AxisCalibration__get_invert__ICF15(Rewired_AxisCalibration_o *this, MethodInfo *method)
		// 注意: 这段机器码被 15 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_invert;
	}

	// RVA: 0x623D50 Offset: 0x623150 VA: 0x180623D50
	public bool get_fillCenter()
	{
		// Ghidra: bool Rewired_UI_ControlMapper_ThemeSettings_ImageSettings__get_fillCenter__ICF2(Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_fillCenter;
	}

	// RVA: 0x623D70 Offset: 0x623170 VA: 0x180623D70
	public Image.FillMethod get_fillMethod()
	{
		// Ghidra: int32_t System_Data_SimpleType__get_MaxLength__ICF56(System_Data_SimpleType_o *this, MethodInfo *method)
		// 注意: 这段机器码被 62 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_maxLength;
	}

	// RVA: 0x623D40 Offset: 0x623140 VA: 0x180623D40
	public float get_fillAmout()
	{
		// Ghidra: float Rewired_AxisCalibration__get_sensitivity__ICF6(Rewired_AxisCalibration_o *this, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_sensitivity;
	}

	// RVA: 0x623D60 Offset: 0x623160 VA: 0x180623D60
	public bool get_fillClockwise()
	{
		// Ghidra: bool TwitchMgr__IsPollInProgress__ICF23(TwitchMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 23 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_isPollInProgress;
	}

	// RVA: 0x60F970 Offset: 0x60ED70 VA: 0x18060F970
	public int get_fillOrigin()
	{
		// Ghidra: int32_t System_Data_Index__get_RefCount__ICF20(System_Data_Index_o *this, MethodInfo *method)
		// 注意: 这段机器码被 20 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_refCount;
	}

	// RVA: 0x623BE0 Offset: 0x622FE0 VA: 0x180623BE0 Slot: 4
	public virtual void CopyTo(Image image)
	{
		// Ghidra: void Rewired_UI_ControlMapper_ThemeSettings_ImageSettings__CopyTo(Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *this, UnityEngine_UI_Image_o *image, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		float fStack_18;
		float fStack_14;
		float fStack_10;
		float fStack_c;

		if (DAT_183442e98 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442e98 = '\x01';
		}
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)image,(UnityEngine_Object_o *)0x0);
		if (!bVar2) {
			if (image == (UnityEngine_UI_Image_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			fStack_18 = this->_color.r;
			fStack_14 = this->_color.g;
			fStack_10 = this->_color.b;
			fStack_c = this->_color.a;
			(*(image->klass->vtable)._23_set_color.methodPtr)(image,&fStack_18);
			UnityEngine_UI_Image__set_sprite(image,this->_sprite);
			(*(image->klass->vtable)._33_set_material.methodPtr)(image,this->_materal);
			UnityEngine_UI_Image__set_type(image,this->_type);
			UnityEngine_UI_Image__set_preserveAspect(image,this->_preserveAspect);
			UnityEngine_UI_Image__set_fillCenter(image,this->_fillCenter);
			UnityEngine_UI_Image__set_fillMethod(image,this->_fillMethod);
			UnityEngine_UI_Image__set_fillAmount(image,this->_fillAmout);
			UnityEngine_UI_Image__set_fillClockwise(image,this->_fillClockwise);
			UnityEngine_UI_Image__set_fillOrigin(image,this->_fillOrigin);
		}
		return;
	}

	// RVA: 0x623D10 Offset: 0x623110 VA: 0x180623D10
	public void .ctor()
	{
		// Ghidra: void Rewired_UI_ControlMapper_ThemeSettings_ImageSettings___ctor(Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *this, MethodInfo *method)
		this->_color.r = 1.0;
		this->_color.g = 1.0;
		this->_color.b = 1.0;
		this->_color.a = 1.0;
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}

// Namespace: 
[Serializable]
private struct ThemeSettings.CustomColorBlock // TypeDefIndex: 1488
{
	// Fields
	[SerializeField]
	private float m_ColorMultiplier; // 0x0
	[SerializeField]
	private Color m_DisabledColor; // 0x4
	[SerializeField]
	private float m_FadeDuration; // 0x14
	[SerializeField]
	private Color m_HighlightedColor; // 0x18
	[SerializeField]
	private Color m_NormalColor; // 0x28
	[SerializeField]
	private Color m_PressedColor; // 0x38
	[SerializeField]
	private Color m_SelectedColor; // 0x48
	[SerializeField]
	private Color m_DisabledHighlightedColor; // 0x58

	// Properties
	public float colorMultiplier { get; set; }
	public Color disabledColor { get; set; }
	public float fadeDuration { get; set; }
	public Color highlightedColor { get; set; }
	public Color normalColor { get; set; }
	public Color pressedColor { get; set; }
	public Color selectedColor { get; set; }
	public Color disabledHighlightedColor { get; set; }

	// Methods

	// RVA: 0x612780 Offset: 0x611B80 VA: 0x180612780
	public float get_colorMultiplier()
	{
		// Ghidra: float TMPro_TMP_Offset__get_left__ICF19(TMPro_TMP_Offset_o *this, MethodInfo *method)
		// 注意: 这段机器码被 19 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Left;
	}

	// RVA: 0x612920 Offset: 0x611D20 VA: 0x180612920
	public void set_colorMultiplier(float value)
	{
		// Ghidra: void UnityEngine_Rect__set_x__ICF20(UnityEngine_Rect_o *this, float value, MethodInfo *method)
		// 注意: 这段机器码被 20 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_XMin = value;
		return;
	}

	// RVA: 0x61EE00 Offset: 0x61E200 VA: 0x18061EE00
	public Color get_disabledColor()
	{
		// Ghidra: System_Guid_o * System_Nullable<Guid>__GetValueOrDefault__ICF4(System_Guid_o *__return_storage_ptr__, System_Nullable_Guid__o *this, MethodInfo_61EE00 *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_Nullable_Guid__Fields *pSVar1;
		int16_t iVar2;
		int16_t iVar3;
		uint8_t uVar4;
		uint8_t uVar5;
		uint8_t uVar6;
		uint8_t uVar7;
		uint8_t uVar8;
		uint8_t uVar9;
		uint8_t uVar10;
		uint8_t uVar11;

		iVar2 = this->value._b;
		iVar3 = this->value._c;
		pSVar1 = &this->fields;
		uVar4 = (pSVar1->value)._d;
		uVar5 = (pSVar1->value)._e;
		uVar6 = (pSVar1->value)._f;
		uVar7 = (pSVar1->value)._g;
		pSVar1 = &this->fields;
		uVar8 = (pSVar1->value)._h;
		uVar9 = (pSVar1->value)._i;
		uVar10 = (pSVar1->value)._j;
		uVar11 = (pSVar1->value)._k;
		__return_storage_ptr__->_a = this->value._a;
		__return_storage_ptr__->_b = iVar2;
		__return_storage_ptr__->_c = iVar3;
		__return_storage_ptr__->_d = uVar4;
		__return_storage_ptr__->_e = uVar5;
		__return_storage_ptr__->_f = uVar6;
		__return_storage_ptr__->_g = uVar7;
		__return_storage_ptr__->_h = uVar8;
		__return_storage_ptr__->_i = uVar9;
		__return_storage_ptr__->_j = uVar10;
		__return_storage_ptr__->_k = uVar11;
		return __return_storage_ptr__;
	}

	// RVA: 0x61EFF0 Offset: 0x61E3F0 VA: 0x18061EFF0
	public void set_disabledColor(Color value)
	{
		// Ghidra: void UnityEngine_Tilemaps_TileData__set_color__ICF3(UnityEngine_Tilemaps_TileData_o *this, UnityEngine_Color_o *value, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		float fVar1;
		float fVar2;
		float fVar3;

		fVar1 = value->g;
		fVar2 = value->b;
		fVar3 = value->a;
		this->m_Color.r = value->r;
		this->m_Color.g = fVar1;
		this->m_Color.b = fVar2;
		this->m_Color.a = fVar3;
		return;
	}

	// RVA: 0x391350 Offset: 0x390750 VA: 0x180391350
	public float get_fadeDuration()
	{
		// Ghidra: float XGamingRuntime_XStorePrice__get_Price__ICF514(XGamingRuntime_XStorePrice_o *this, MethodInfo *method)
		// 注意: 这段机器码被 514 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Price_k__BackingField;
	}

	// RVA: 0x612930 Offset: 0x611D30 VA: 0x180612930
	public void set_fadeDuration(float value)
	{
		// Ghidra: void XGamingRuntime_XStorePrice__set_Price__ICF7(XGamingRuntime_XStorePrice_o *this, float value, MethodInfo *method)
		// 注意: 这段机器码被 7 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_Price_k__BackingField = value;
		return;
	}

	// RVA: 0x61EE20 Offset: 0x61E220 VA: 0x18061EE20
	public Color get_highlightedColor()
	{
		// Ghidra: UnityEngine_Color_o * TMPro_ColorTween__get_targetColor__ICF25(UnityEngine_Color_o *__return_storage_ptr__, TMPro_ColorTween_o *this, MethodInfo *method )
		// 注意: 这段机器码被 30 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		float fVar1;
		float fVar2;
		float fVar3;

		fVar1 = this->m_TargetColor.g;
		fVar2 = this->m_TargetColor.b;
		fVar3 = this->m_TargetColor.a;
		__return_storage_ptr__->r = this->m_TargetColor.r;
		__return_storage_ptr__->g = fVar1;
		__return_storage_ptr__->b = fVar2;
		__return_storage_ptr__->a = fVar3;
		return __return_storage_ptr__;
	}

	// RVA: 0x61F010 Offset: 0x61E410 VA: 0x18061F010
	public void set_highlightedColor(Color value)
	{
		// Ghidra: void TMPro_ColorTween__set_targetColor__ICF6(TMPro_ColorTween_o *this, UnityEngine_Color_o *value, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		float fVar1;
		float fVar2;
		float fVar3;

		fVar1 = value->g;
		fVar2 = value->b;
		fVar3 = value->a;
		this->m_TargetColor.r = value->r;
		this->m_TargetColor.g = fVar1;
		this->m_TargetColor.b = fVar2;
		this->m_TargetColor.a = fVar3;
		return;
	}

	// RVA: 0x61EE30 Offset: 0x61E230 VA: 0x18061EE30
	public Color get_normalColor()
	{
		// Ghidra: UnityEngine_Color_o * UnityEngine_UI_Graphic__get_color__ICF15(UnityEngine_Color_o *__return_storage_ptr__, UnityEngine_UI_Graphic_o *this, MethodInfo *method)
		// 注意: 这段机器码被 16 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		float fVar1;
		float fVar2;
		float fVar3;

		fVar1 = this->m_Color.g;
		fVar2 = this->m_Color.b;
		fVar3 = this->m_Color.a;
		__return_storage_ptr__->r = this->m_Color.r;
		__return_storage_ptr__->g = fVar1;
		__return_storage_ptr__->b = fVar2;
		__return_storage_ptr__->a = fVar3;
		return __return_storage_ptr__;
	}

	// RVA: 0x61F020 Offset: 0x61E420 VA: 0x18061F020
	public void set_normalColor(Color value)
	{
		// Ghidra: void UnityEngine_TextCore_Glyph__set_glyphRect__ICF8(UnityEngine_TextCore_Glyph_o *this, UnityEngine_TextCore_GlyphRect_o *value, MethodInfo *method)
		// 注意: 这段机器码被 8 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		int32_t iVar1;
		int32_t iVar2;
		int32_t iVar3;

		iVar1 = value->m_Y;
		iVar2 = value->m_Width;
		iVar3 = value->m_Height;
		this->m_GlyphRect.m_X = value->m_X;
		this->m_GlyphRect.m_Y = iVar1;
		this->m_GlyphRect.m_Width = iVar2;
		this->m_GlyphRect.m_Height = iVar3;
		return;
	}

	// RVA: 0x61EE40 Offset: 0x61E240 VA: 0x18061EE40
	public Color get_pressedColor()
	{
		// Ghidra: System_Nullable_DateTime__o * VoxelBusters_CoreLibrary_User__get_DateOfBirth__ICF5(System_Nullable_DateTime__o *__return_storage_ptr__, VoxelBusters_CoreLibrary_User_o *this, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* WARNING: Type propagation algorithm not settling */
		undefined4 uVar1;
		undefined4 uVar2;
		undefined4 uVar3;
		undefined3 uVar4;

		uVar4 = *(undefined3 *)&this->_DateOfBirth_k__BackingField.field_0x1;
		uVar1 = *(undefined4 *)&this->_DateOfBirth_k__BackingField.field_0x4;
		uVar2 = *(undefined4 *)&this->_DateOfBirth_k__BackingField.value._dateData;
		uVar3 = *(undefined4 *)((longlong)&this->_DateOfBirth_k__BackingField.value._dateData + 4);
		__return_storage_ptr__->hasValue = this->_DateOfBirth_k__BackingField.hasValue;
		*(undefined3 *)&__return_storage_ptr__->field_0x1 = uVar4;
		*(undefined4 *)&__return_storage_ptr__->field_0x4 = uVar1;
		*(undefined4 *)&__return_storage_ptr__->value._dateData = uVar2;
		*(undefined4 *)((longlong)&__return_storage_ptr__->value._dateData + 4) = uVar3;
		return __return_storage_ptr__;
	}

	// RVA: 0x61F030 Offset: 0x61E430 VA: 0x18061F030
	public void set_pressedColor(Color value)
	{
		// Ghidra: void VoxelBusters_CoreLibrary_User__set_DateOfBirth__ICF3(VoxelBusters_CoreLibrary_User_o *this, System_Nullable_DateTime__o *value, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* WARNING: Type propagation algorithm not settling */
		undefined4 uVar1;
		undefined4 uVar2;
		undefined4 uVar3;
		undefined3 uVar4;

		uVar4 = *(undefined3 *)&value->field_0x1;
		uVar1 = *(undefined4 *)&value->field_0x4;
		uVar2 = *(undefined4 *)&value->value._dateData;
		uVar3 = *(undefined4 *)((longlong)&value->value._dateData + 4);
		this->_DateOfBirth_k__BackingField.hasValue = value->hasValue;
		*(undefined3 *)&this->_DateOfBirth_k__BackingField.field_0x1 = uVar4;
		*(undefined4 *)&this->_DateOfBirth_k__BackingField.field_0x4 = uVar1;
		*(undefined4 *)&this->_DateOfBirth_k__BackingField.value._dateData = uVar2;
		*(undefined4 *)((longlong)&this->_DateOfBirth_k__BackingField.value._dateData + 4) = uVar3;
		return;
	}

	// RVA: 0x61EE50 Offset: 0x61E250 VA: 0x18061EE50
	public Color get_selectedColor()
	{
		// Ghidra: System_Nullable_DateTime__o * VoxelBusters_EssentialKit_DatePicker__GetMaximumDate__ICF6(System_Nullable_DateTime__o *__return_storage_ptr__, VoxelBusters_EssentialKit_DatePicker_o *this, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* WARNING: Type propagation algorithm not settling */
		undefined4 uVar1;
		undefined4 uVar2;
		undefined4 uVar3;
		undefined3 uVar4;

		uVar4 = *(undefined3 *)&this->m_maxDate.field_0x1;
		uVar1 = *(undefined4 *)&this->m_maxDate.field_0x4;
		uVar2 = *(undefined4 *)&this->m_maxDate.value._dateData;
		uVar3 = *(undefined4 *)((longlong)&this->m_maxDate.value._dateData + 4);
		__return_storage_ptr__->hasValue = this->m_maxDate.hasValue;
		*(undefined3 *)&__return_storage_ptr__->field_0x1 = uVar4;
		*(undefined4 *)&__return_storage_ptr__->field_0x4 = uVar1;
		*(undefined4 *)&__return_storage_ptr__->value._dateData = uVar2;
		*(undefined4 *)((longlong)&__return_storage_ptr__->value._dateData + 4) = uVar3;
		return __return_storage_ptr__;
	}

	// RVA: 0x61F040 Offset: 0x61E440 VA: 0x18061F040
	public void set_selectedColor(Color value)
	{
		// Ghidra: void DtPrmXkrmceARDZkilDczGXmWArk__DNKxRWNfHCqvhdYrIVjVMjWvaxVe__ICF3(DtPrmXkrmceARDZkilDczGXmWArk_o *this, DtPrmXkrmceARDZkilDczGXmWArk_liiMIONspRyqdEOBPPEVXYBTyDfC_o *param_2, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		uint16_t uVar1;
		uint16_t uVar2;
		uint16_t uVar3;
		uint16_t uVar4;
		uint16_t uVar5;
		uint16_t uVar6;
		uint16_t uVar7;

		uVar1 = param_2->MEhuWDUlOekdVYGgcmztKcAsUOIu;
		uVar2 = param_2->QXARRSOhRhGccurilcUbDcehoFQaA;
		uVar3 = param_2->ReZfzagxfxRsQHoeuBSAtLdPwriu;
		uVar4 = param_2->SsmCQxohRDnqBduLdMdYYJGOioWhA;
		uVar5 = param_2->BxquaqTRodmEYCSTqEYkzCJggAVjA;
		uVar6 = param_2->yLbTXQkYHxwfHKhaLQCryMhbFlXG;
		uVar7 = param_2->vCRRgSTNNHjeHJkINcjqexDjVFuu;
		this->FMPaTTNbrnvzLBopaAvzhShwlIUQ.ltjwScnTApIYABdvHDvkzWKfTWOK = param_2->ltjwScnTApIYABdvHDvkzWKfTWOK;
		this->FMPaTTNbrnvzLBopaAvzhShwlIUQ.MEhuWDUlOekdVYGgcmztKcAsUOIu = uVar1;
		this->FMPaTTNbrnvzLBopaAvzhShwlIUQ.QXARRSOhRhGccurilcUbDcehoFQaA = uVar2;
		this->FMPaTTNbrnvzLBopaAvzhShwlIUQ.ReZfzagxfxRsQHoeuBSAtLdPwriu = uVar3;
		this->FMPaTTNbrnvzLBopaAvzhShwlIUQ.SsmCQxohRDnqBduLdMdYYJGOioWhA = uVar4;
		this->FMPaTTNbrnvzLBopaAvzhShwlIUQ.BxquaqTRodmEYCSTqEYkzCJggAVjA = uVar5;
		this->FMPaTTNbrnvzLBopaAvzhShwlIUQ.yLbTXQkYHxwfHKhaLQCryMhbFlXG = uVar6;
		this->FMPaTTNbrnvzLBopaAvzhShwlIUQ.vCRRgSTNNHjeHJkINcjqexDjVFuu = uVar7;
		return;
	}

	// RVA: 0x61EE10 Offset: 0x61E210 VA: 0x18061EE10
	public Color get_disabledHighlightedColor()
	{
		// Ghidra: UnityEngine_Vector4_o * TMPro_TextContainer__get_margins__ICF8(UnityEngine_Vector4_o *__return_storage_ptr__, TMPro_TextContainer_o *this, MethodInfo *method)
		// 注意: 这段机器码被 8 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		float fVar1;
		float fVar2;
		float fVar3;

		fVar1 = this->m_margins.y;
		fVar2 = this->m_margins.z;
		fVar3 = this->m_margins.w;
		__return_storage_ptr__->x = this->m_margins.x;
		__return_storage_ptr__->y = fVar1;
		__return_storage_ptr__->z = fVar2;
		__return_storage_ptr__->w = fVar3;
		return __return_storage_ptr__;
	}

	// RVA: 0x61F000 Offset: 0x61E400 VA: 0x18061F000
	public void set_disabledHighlightedColor(Color value)
	{
		// Ghidra: void DtPrmXkrmceARDZkilDczGXmWArk__GfeZjzhAkHHVWMzZsBVXiAGjnFzS__ICF2(DtPrmXkrmceARDZkilDczGXmWArk_o *this, DtPrmXkrmceARDZkilDczGXmWArk_TceMusefKXYURKmGcDdFNwwsZyRb_o *param_2, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		uint16_t uVar1;
		uint16_t uVar2;
		uint16_t uVar3;
		uint16_t uVar4;
		uint16_t uVar5;
		uint16_t uVar6;
		uint16_t uVar7;

		uVar1 = param_2->ZQbAOAeVKpfOQHsGMEaOqehdDxSS;
		uVar2 = param_2->DuyeZsBoWPgOkybwuyLrbOkAXMNoA;
		uVar3 = param_2->huOkNmjHiNUqtWnMDDtgGlrJoxii;
		uVar4 = param_2->oJOJCYoRCzknxcjXSMprOABIswBG;
		uVar5 = param_2->jpxKxstrnjKdyMdECZYBSyWDEofS;
		uVar6 = param_2->fvSyEFUcXyOzZVWMkxFuHCsLSrrJ;
		uVar7 = param_2->XrJSNgdSfueVuKopDfpyLEdyICSh;
		this->OGnjBmKFGANeJpCNHcINjHwHPqFaA.enFfKrRJSQZHMLRJdVQWNkjHhJLl = param_2->enFfKrRJSQZHMLRJdVQWNkjHhJLl;
		this->OGnjBmKFGANeJpCNHcINjHwHPqFaA.ZQbAOAeVKpfOQHsGMEaOqehdDxSS = uVar1;
		this->OGnjBmKFGANeJpCNHcINjHwHPqFaA.DuyeZsBoWPgOkybwuyLrbOkAXMNoA = uVar2;
		this->OGnjBmKFGANeJpCNHcINjHwHPqFaA.huOkNmjHiNUqtWnMDDtgGlrJoxii = uVar3;
		this->OGnjBmKFGANeJpCNHcINjHwHPqFaA.oJOJCYoRCzknxcjXSMprOABIswBG = uVar4;
		this->OGnjBmKFGANeJpCNHcINjHwHPqFaA.jpxKxstrnjKdyMdECZYBSyWDEofS = uVar5;
		this->OGnjBmKFGANeJpCNHcINjHwHPqFaA.fvSyEFUcXyOzZVWMkxFuHCsLSrrJ = uVar6;
		this->OGnjBmKFGANeJpCNHcINjHwHPqFaA.XrJSNgdSfueVuKopDfpyLEdyICSh = uVar7;
		return;
	}

	// RVA: 0x61EE60 Offset: 0x61E260 VA: 0x18061EE60
	public static ColorBlock op_Implicit(ThemeSettings.CustomColorBlock item)
	{
		// Ghidra: UnityEngine_UI_ColorBlock_o * Rewired_UI_ControlMapper_ThemeSettings_CustomColorBlock__op_Implicit(UnityEngine_UI_ColorBlock_o *__return_storage_ptr__, Rewired_UI_ControlMapper_ThemeSettings_CustomColorBlock_o *item, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		float fVar5;
		float fVar6;
		float fVar7;
		float fVar8;
		UnityEngine_UI_ColorBlock_c *pUVar9;

		if (DAT_183442e99 == '\0') {
			FUN_1802b54c0(&UnityEngine_UI_ColorBlock_TypeInfo);
			DAT_183442e99 = '\x01';
		}
		pUVar9 = UnityEngine_UI_ColorBlock_TypeInfo;
		__return_storage_ptr__->m_NormalColor.fields = (UnityEngine_Color_Fields)ZEXT816(0);
		__return_storage_ptr__->m_HighlightedColor.fields = (UnityEngine_Color_Fields)ZEXT816(0);
		__return_storage_ptr__->m_PressedColor.fields = (UnityEngine_Color_Fields)ZEXT816(0);
		__return_storage_ptr__->m_SelectedColor.fields = (UnityEngine_Color_Fields)ZEXT816(0);
		__return_storage_ptr__->m_DisabledColor.fields = (UnityEngine_Color_Fields)ZEXT816(0);
		__return_storage_ptr__->m_ColorMultiplier = 0.0;
		__return_storage_ptr__->m_FadeDuration = 0.0;
		fVar1 = item->m_SelectedColor.b;
		fVar2 = item->m_SelectedColor.a;
		fVar3 = item->m_SelectedColor.r;
		fVar4 = item->m_SelectedColor.g;
		fVar5 = item->m_ColorMultiplier;
		fVar6 = item->m_DisabledColor.r;
		fVar7 = item->m_DisabledColor.g;
		fVar8 = item->m_DisabledColor.b;
		__return_storage_ptr__->m_SelectedColor.r = fVar3;
		__return_storage_ptr__->m_SelectedColor.g = fVar4;
		__return_storage_ptr__->m_SelectedColor.b = fVar1;
		__return_storage_ptr__->m_SelectedColor.a = fVar2;
		fVar1 = item->m_DisabledColor.a;
		__return_storage_ptr__->m_DisabledColor.r = fVar6;
		__return_storage_ptr__->m_DisabledColor.g = fVar7;
		__return_storage_ptr__->m_DisabledColor.b = fVar8;
		__return_storage_ptr__->m_DisabledColor.a = fVar1;
		fVar1 = item->m_HighlightedColor.b;
		fVar2 = item->m_HighlightedColor.a;
		fVar3 = item->m_HighlightedColor.g;
		fVar4 = item->m_NormalColor.r;
		fVar6 = item->m_NormalColor.g;
		fVar7 = item->m_PressedColor.b;
		fVar8 = item->m_PressedColor.a;
		__return_storage_ptr__->m_HighlightedColor.r = item->m_HighlightedColor.r;
		__return_storage_ptr__->m_HighlightedColor.g = fVar3;
		__return_storage_ptr__->m_HighlightedColor.b = fVar1;
		__return_storage_ptr__->m_HighlightedColor.a = fVar2;
		fVar2 = item->m_NormalColor.b;
		fVar3 = item->m_NormalColor.a;
		__return_storage_ptr__->m_ColorMultiplier = fVar5;
		fVar1 = item->m_FadeDuration;
		__return_storage_ptr__->m_NormalColor.r = fVar4;
		__return_storage_ptr__->m_NormalColor.g = fVar6;
		__return_storage_ptr__->m_NormalColor.b = fVar2;
		__return_storage_ptr__->m_NormalColor.a = fVar3;
		fVar2 = item->m_PressedColor.r;
		fVar3 = item->m_PressedColor.g;
		__return_storage_ptr__->m_FadeDuration = fVar1;
		__return_storage_ptr__->m_PressedColor.r = fVar2;
		__return_storage_ptr__->m_PressedColor.g = fVar3;
		__return_storage_ptr__->m_PressedColor.b = fVar7;
		__return_storage_ptr__->m_PressedColor.a = fVar8;
		return __return_storage_ptr__;
	}
}

// Namespace: 
[Serializable]
private struct ThemeSettings.CustomSpriteState // TypeDefIndex: 1489
{
	// Fields
	[SerializeField]
	private Sprite m_DisabledSprite; // 0x0
	[SerializeField]
	private Sprite m_HighlightedSprite; // 0x8
	[SerializeField]
	private Sprite m_PressedSprite; // 0x10
	[SerializeField]
	private Sprite m_SelectedSprite; // 0x18
	[SerializeField]
	private Sprite m_DisabledHighlightedSprite; // 0x20

	// Properties
	public Sprite disabledSprite { get; set; }
	public Sprite highlightedSprite { get; set; }
	public Sprite pressedSprite { get; set; }
	public Sprite selectedSprite { get; set; }
	public Sprite disabledHighlightedSprite { get; set; }

	// Methods

	// RVA: 0x6202B0 Offset: 0x61F6B0 VA: 0x1806202B0
	public Sprite get_disabledSprite()
	{
		// Ghidra: void * System_IntPtr__ToPointer__ICF83(intptr_t this, MethodInfo *method)
		// 注意: 这段机器码被 139 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return *(void **)this;
	}

	// RVA: 0x620340 Offset: 0x61F740 VA: 0x180620340
	public void set_disabledSprite(Sprite value)
	{
		// Ghidra: void System_Xml_XmlCharType___ctor__ICF59(System_Xml_XmlCharType_o this, System_Byte_array *charProperties, MethodInfo *method )
		// 注意: 这段机器码被 74 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		*(System_Byte_array **)this.charProperties = charProperties;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)this.charProperties >> 0xc);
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

	// RVA: 0x6202C0 Offset: 0x61F6C0 VA: 0x1806202C0
	public Sprite get_highlightedSprite()
	{
		// Ghidra: System_String_o * Unity_Properties_FieldMember__get_Name__ICF45(Unity_Properties_FieldMember_o *this, MethodInfo *method)
		// 注意: 这段机器码被 69 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Name_k__BackingField;
	}

	// RVA: 0x620350 Offset: 0x61F750 VA: 0x180620350
	public void set_highlightedSprite(Sprite value)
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
	public Sprite get_pressedSprite()
	{
		// Ghidra: System_String_o * TMPro_TMP_Style__get_name__ICF617(TMPro_TMP_Style_o *this, MethodInfo *method)
		// 注意: 这段机器码被 880 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Name;
	}

	// RVA: 0x5DD670 Offset: 0x5DCA70 VA: 0x1805DD670
	public void set_pressedSprite(Sprite value)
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
	public Sprite get_selectedSprite()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	// RVA: 0x5DAAA0 Offset: 0x5D9EA0 VA: 0x1805DAAA0
	public void set_selectedSprite(Sprite value)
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
	public Sprite get_disabledHighlightedSprite()
	{
		// Ghidra: System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *this, MethodInfo *method)
		// 注意: 这段机器码被 406 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Syntax;
	}

	// RVA: 0x5C7F70 Offset: 0x5C7370 VA: 0x1805C7F70
	public void set_disabledHighlightedSprite(Sprite value)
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

	// RVA: 0x6202D0 Offset: 0x61F6D0 VA: 0x1806202D0
	public static SpriteState op_Implicit(ThemeSettings.CustomSpriteState item)
	{
		// Ghidra: UnityEngine_UI_SpriteState_o * Rewired_UI_ControlMapper_ThemeSettings_CustomSpriteState__op_Implicit(UnityEngine_UI_SpriteState_o *__return_storage_ptr__, Rewired_UI_ControlMapper_ThemeSettings_CustomSpriteState_o *item, MethodInfo *method)
		__return_storage_ptr__->m_HighlightedSprite = (UnityEngine_Sprite_o *)0x0;
		__return_storage_ptr__->m_PressedSprite = (UnityEngine_Sprite_o *)0x0;
		__return_storage_ptr__->m_DisabledSprite = (UnityEngine_Sprite_o *)0x0;
		__return_storage_ptr__->m_SelectedSprite = item->m_SelectedSprite;
		thunk_FUN_180331db0(&__return_storage_ptr__->m_SelectedSprite);
		__return_storage_ptr__->m_DisabledSprite = item->m_DisabledSprite;
		thunk_FUN_180331db0(&__return_storage_ptr__->m_DisabledSprite);
		__return_storage_ptr__->m_HighlightedSprite = item->m_HighlightedSprite;
		thunk_FUN_180331db0(__return_storage_ptr__);
		__return_storage_ptr__->m_PressedSprite = item->m_PressedSprite;
		thunk_FUN_180331db0(&__return_storage_ptr__->m_PressedSprite);
		return __return_storage_ptr__;
	}
}

// Namespace: 
[Serializable]
private class ThemeSettings.CustomAnimationTriggers // TypeDefIndex: 1490
{
	// Fields
	[SerializeField]
	private string m_DisabledTrigger; // 0x10
	[SerializeField]
	private string m_HighlightedTrigger; // 0x18
	[SerializeField]
	private string m_NormalTrigger; // 0x20
	[SerializeField]
	private string m_PressedTrigger; // 0x28
	[SerializeField]
	private string m_SelectedTrigger; // 0x30
	[SerializeField]
	private string m_DisabledHighlightedTrigger; // 0x38

	// Properties
	public string disabledTrigger { get; set; }
	public string highlightedTrigger { get; set; }
	public string normalTrigger { get; set; }
	public string pressedTrigger { get; set; }
	public string selectedTrigger { get; set; }
	public string disabledHighlightedTrigger { get; set; }

	// Methods

	// RVA: 0x61D910 Offset: 0x61CD10 VA: 0x18061D910
	public void .ctor()
	{
		// Ghidra: void Rewired_UI_ControlMapper_ThemeSettings_CustomAnimationTriggers___ctor(Rewired_UI_ControlMapper_ThemeSettings_CustomAnimationTriggers_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->m_DisabledTrigger = **(System_String_o ***)(_DAT_183458110 + 0xb8);
		thunk_FUN_180331db0(&this->fields);
		this->m_HighlightedTrigger = **(System_String_o ***)(_DAT_183458110 + 0xb8);
		thunk_FUN_180331db0(&this->m_HighlightedTrigger);
		this->m_NormalTrigger = **(System_String_o ***)(_DAT_183458110 + 0xb8);
		thunk_FUN_180331db0(&this->m_NormalTrigger);
		this->m_PressedTrigger = **(System_String_o ***)(_DAT_183458110 + 0xb8);
		thunk_FUN_180331db0(&this->m_PressedTrigger);
		this->m_SelectedTrigger = **(System_String_o ***)(_DAT_183458110 + 0xb8);
		thunk_FUN_180331db0(&this->m_SelectedTrigger);
		this->m_DisabledHighlightedTrigger = **(System_String_o ***)(_DAT_183458110 + 0xb8);
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->m_DisabledHighlightedTrigger >> 0xc);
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
	public string get_disabledTrigger()
	{
		// Ghidra: System_String_o * TMPro_TMP_Style__get_name__ICF617(TMPro_TMP_Style_o *this, MethodInfo *method)
		// 注意: 这段机器码被 880 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Name;
	}

	// RVA: 0x5DD670 Offset: 0x5DCA70 VA: 0x1805DD670
	public void set_disabledTrigger(string value)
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
	public string get_highlightedTrigger()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	// RVA: 0x5DAAA0 Offset: 0x5D9EA0 VA: 0x1805DAAA0
	public void set_highlightedTrigger(string value)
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
	public string get_normalTrigger()
	{
		// Ghidra: System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *this, MethodInfo *method)
		// 注意: 这段机器码被 406 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Syntax;
	}

	// RVA: 0x5C7F70 Offset: 0x5C7370 VA: 0x1805C7F70
	public void set_normalTrigger(string value)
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

	// RVA: 0x4C2840 Offset: 0x4C1C40 VA: 0x1804C2840
	public string get_pressedTrigger()
	{
		// Ghidra: System_Boolean_array * CharBattleInst__GetPropArray__ICF287(CharBattleInst_o *this, MethodInfo *method)
		// 注意: 这段机器码被 288 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_hasProp;
	}

	// RVA: 0x5F6400 Offset: 0x5F5800 VA: 0x1805F6400
	public void set_pressedTrigger(string value)
	{
		// Ghidra: void TMPro_TMP_SubMesh__set_spriteAsset__ICF124(TMPro_TMP_SubMesh_o *this, TMPro_TMP_SpriteAsset_o *value, MethodInfo *method)
		// 注意: 这段机器码被 125 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->m_spriteAsset = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->m_spriteAsset >> 0xc);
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

	// RVA: 0x4B18F0 Offset: 0x4B0CF0 VA: 0x1804B18F0
	public string get_selectedTrigger()
	{
		// Ghidra: UnityEngine_ParticleSystem_MainModule_o PartSys__GetMain__ICF202(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 214 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_ParticleSystem_MainModule_o)(UnityEngine_ParticleSystem_MainModule_Fields)this->_main.m_ParticleSystem;
	}

	// RVA: 0x5E0930 Offset: 0x5DFD30 VA: 0x1805E0930
	public void set_selectedTrigger(string value)
	{
		// Ghidra: void CielaSpike_Task__set_Exception__ICF77(CielaSpike_Task_o *this, System_Exception_o *value, MethodInfo *method)
		// 注意: 这段机器码被 78 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->_Exception_k__BackingField = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->_Exception_k__BackingField >> 0xc);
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

	// RVA: 0x5C9CA0 Offset: 0x5C90A0 VA: 0x1805C9CA0
	public string get_disabledHighlightedTrigger()
	{
		// Ghidra: UnityEngine_ParticleSystem_ShapeModule_o PartSys__GetShape__ICF177(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 188 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_ParticleSystem_ShapeModule_o)(UnityEngine_ParticleSystem_ShapeModule_Fields)this->_shape.m_ParticleSystem;
	}

	// RVA: 0x61DAA0 Offset: 0x61CEA0 VA: 0x18061DAA0
	public void set_disabledHighlightedTrigger(string value)
	{
		// Ghidra: void MS_Internal_Xml_XPath_Axis__set_Urn__ICF67(MS_Internal_Xml_XPath_Axis_o *this, System_String_o *value, MethodInfo *method)
		// 注意: 这段机器码被 67 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->_urn = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->_urn >> 0xc);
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

	// RVA: 0x61D9E0 Offset: 0x61CDE0 VA: 0x18061D9E0
	public static AnimationTriggers op_Implicit(ThemeSettings.CustomAnimationTriggers item)
	{
		// Ghidra: UnityEngine_UI_AnimationTriggers_o * Rewired_UI_ControlMapper_ThemeSettings_CustomAnimationTriggers__op_Implicit(Rewired_UI_ControlMapper_ThemeSettings_CustomAnimationTriggers_o *item, MethodInfo *method )
		code *pcVar1;
		UnityEngine_UI_AnimationTriggers_o *pUVar2;

		if (DAT_183442e9c == '\0') {
			FUN_1802b54c0(&UnityEngine_UI_AnimationTriggers_TypeInfo);
			DAT_183442e9c = '\x01';
		}
		pUVar2 = (UnityEngine_UI_AnimationTriggers_o *)thunk_FUN_1802f0450(UnityEngine_UI_AnimationTriggers_TypeInfo);
		UnityEngine_UI_AnimationTriggers___ctor(pUVar2);
		if ((item != (Rewired_UI_ControlMapper_ThemeSettings_CustomAnimationTriggers_o *)0x0) && (pUVar2 != (UnityEngine_UI_AnimationTriggers_o *)0x0)) {
			pUVar2->m_SelectedTrigger = item->m_SelectedTrigger;
			thunk_FUN_180331db0(&pUVar2->m_SelectedTrigger);
			pUVar2->m_DisabledTrigger = item->m_DisabledTrigger;
			thunk_FUN_180331db0(&pUVar2->m_DisabledTrigger);
			pUVar2->m_HighlightedTrigger = item->m_HighlightedTrigger;
			thunk_FUN_180331db0(&pUVar2->m_HighlightedTrigger);
			pUVar2->m_NormalTrigger = item->m_NormalTrigger;
			thunk_FUN_180331db0(&pUVar2->fields);
			pUVar2->m_PressedTrigger = item->m_PressedTrigger;
			thunk_FUN_180331db0(&pUVar2->m_PressedTrigger);
			return pUVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pUVar2 = (UnityEngine_UI_AnimationTriggers_o *)(*pcVar1)();
		return pUVar2;
	}
}

// Namespace: 
[Serializable]
private class ThemeSettings.TextSettings // TypeDefIndex: 1491
{
	// Fields
	[SerializeField]
	private Color _color; // 0x10
	[SerializeField]
	private Font _font; // 0x20
	[SerializeField]
	private ThemeSettings.FontStyleOverride _style; // 0x28
	[SerializeField]
	private float _sizeMultiplier; // 0x2C
	[SerializeField]
	private float _lineSpacing; // 0x30

	// Properties
	public Color color { get; }
	public Font font { get; }
	public ThemeSettings.FontStyleOverride style { get; }
	public float sizeMultiplier { get; }
	public float lineSpacing { get; }

	// Methods

	// RVA: 0x623D30 Offset: 0x623130 VA: 0x180623D30
	public Color get_color()
	{
		// Ghidra: System_Guid_o * System_Tuple<Guid, _object>__get_Item1__ICF23(System_Guid_o *__return_storage_ptr__, System_Tuple_T1__T2__o *this, MethodInfo_623D30 *method)
		// 注意: 这段机器码被 154 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		undefined4 *puVar1;
		undefined4 uVar2;
		undefined2 uVar3;
		undefined2 uVar4;
		undefined uVar5;
		undefined uVar6;
		undefined uVar7;
		undefined uVar8;

		puVar1 = (undefined4 *)((longlong)&this->m_Item1 + 4);
		uVar3 = *(undefined2 *)puVar1;
		uVar4 = *(undefined2 *)((longlong)puVar1 + 2);
		uVar2 = *(undefined4 *)&this->m_Item2;
		puVar1 = (undefined4 *)((longlong)&this->m_Item2 + 4);
		uVar5 = *(undefined *)puVar1;
		uVar6 = *(undefined *)((longlong)puVar1 + 1);
		uVar7 = *(undefined *)((longlong)puVar1 + 2);
		uVar8 = *(undefined *)((longlong)puVar1 + 3);
		__return_storage_ptr__->_a = *(int32_t *)&this->m_Item1;
		__return_storage_ptr__->_b = uVar3;
		__return_storage_ptr__->_c = uVar4;
		__return_storage_ptr__->_d = (char)uVar2;
		__return_storage_ptr__->_e = (char)((uint)uVar2 >> 8);
		__return_storage_ptr__->_f = (char)((uint)uVar2 >> 0x10);
		__return_storage_ptr__->_g = (char)((uint)uVar2 >> 0x18);
		__return_storage_ptr__->_h = uVar5;
		__return_storage_ptr__->_i = uVar6;
		__return_storage_ptr__->_j = uVar7;
		__return_storage_ptr__->_k = uVar8;
		return __return_storage_ptr__;
	}

	// RVA: 0x5C7F60 Offset: 0x5C7360 VA: 0x1805C7F60
	public Font get_font()
	{
		// Ghidra: System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *this, MethodInfo *method)
		// 注意: 这段机器码被 406 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Syntax;
	}

	// RVA: 0x5D42F0 Offset: 0x5D36F0 VA: 0x1805D42F0
	public ThemeSettings.FontStyleOverride get_style()
	{
		// Ghidra: int32_t Rewired_InputLayout__get_id__ICF91(Rewired_InputLayout_o *this, MethodInfo *method)
		// 注意: 这段机器码被 94 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_id;
	}

	// RVA: 0x62D3D0 Offset: 0x62C7D0 VA: 0x18062D3D0
	public float get_sizeMultiplier()
	{
		// Ghidra: float TMPro_ColorTween__GetDuration__ICF11(TMPro_ColorTween_o *this, MethodInfo *method)
		// 注意: 这段机器码被 11 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Duration;
	}

	// RVA: 0x62D3C0 Offset: 0x62C7C0 VA: 0x18062D3C0
	public float get_lineSpacing()
	{
		// Ghidra: float UnityEngine_UI_ScrollRect__get_elasticity__ICF11(UnityEngine_UI_ScrollRect_o *this, MethodInfo *method)
		// 注意: 这段机器码被 11 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Elasticity;
	}

	// RVA: 0x62D390 Offset: 0x62C790 VA: 0x18062D390
	public void .ctor()
	{
		// Ghidra: void Rewired_UI_ControlMapper_ThemeSettings_TextSettings___ctor(Rewired_UI_ControlMapper_ThemeSettings_TextSettings_o *this, MethodInfo *method)
		this->_sizeMultiplier = 1.0;
		this->_color.r = 1.0;
		this->_color.g = 1.0;
		this->_color.b = 1.0;
		this->_color.a = 1.0;
		this->_lineSpacing = 1.0;
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}

// Namespace: 
private enum ThemeSettings.FontStyleOverride // TypeDefIndex: 1492
{
	// Fields
	public int value__; // 0x0
	public const ThemeSettings.FontStyleOverride Default = 0;
	public const ThemeSettings.FontStyleOverride Normal = 1;
	public const ThemeSettings.FontStyleOverride Bold = 2;
	public const ThemeSettings.FontStyleOverride Italic = 3;
	public const ThemeSettings.FontStyleOverride BoldAndItalic = 4;
}
