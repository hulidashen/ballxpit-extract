// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.UI.ControlMapper.CalibrationWindow（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.UI.ControlMapper
[AddComponentMenu("")]
public class CalibrationWindow : Window // TypeDefIndex: 1423
{
	// Fields
	private const float minSensitivityOtherAxes = 0.1;
	private const float maxDeadzone = 0.8;
	[SerializeField]
	private RectTransform rightContentContainer; // 0x88
	[SerializeField]
	private RectTransform valueDisplayGroup; // 0x90
	[SerializeField]
	private RectTransform calibratedValueMarker; // 0x98
	[SerializeField]
	private RectTransform rawValueMarker; // 0xA0
	[SerializeField]
	private RectTransform calibratedZeroMarker; // 0xA8
	[SerializeField]
	private RectTransform deadzoneArea; // 0xB0
	[SerializeField]
	private Slider deadzoneSlider; // 0xB8
	[SerializeField]
	private Slider zeroSlider; // 0xC0
	[SerializeField]
	private Slider sensitivitySlider; // 0xC8
	[SerializeField]
	private Toggle invertToggle; // 0xD0
	[SerializeField]
	private RectTransform axisScrollAreaContent; // 0xD8
	[SerializeField]
	private Button doneButton; // 0xE0
	[SerializeField]
	private Button calibrateButton; // 0xE8
	[SerializeField]
	private Text doneButtonLabel; // 0xF0
	[SerializeField]
	private Text cancelButtonLabel; // 0xF8
	[SerializeField]
	private Text defaultButtonLabel; // 0x100
	[SerializeField]
	private Text deadzoneSliderLabel; // 0x108
	[SerializeField]
	private Text zeroSliderLabel; // 0x110
	[SerializeField]
	private Text sensitivitySliderLabel; // 0x118
	[SerializeField]
	private Text invertToggleLabel; // 0x120
	[SerializeField]
	private Text calibrateButtonLabel; // 0x128
	[SerializeField]
	private GameObject axisButtonPrefab; // 0x130
	private Joystick joystick; // 0x138
	private string origCalibrationData; // 0x140
	private int selectedAxis; // 0x148
	private AxisCalibrationData origSelectedAxisCalibrationData; // 0x150
	private float displayAreaWidth; // 0x188
	private List<Button> axisButtons; // 0x190
	private Dictionary<int, Action<int>> buttonCallbacks; // 0x198
	private int playerId; // 0x1A0
	private RewiredStandaloneInputModule rewiredStandaloneInputModule; // 0x1A8
	private int menuHorizActionId; // 0x1B0
	private int menuVertActionId; // 0x1B4
	private float minSensitivity; // 0x1B8

	// Properties
	private bool axisSelected { get; }
	private AxisCalibration axisCalibration { get; }

	// Methods

	// RVA: 0x5F9590 Offset: 0x5F8990 VA: 0x1805F9590
	private bool get_axisSelected()
	{
		// Ghidra: bool Rewired_UI_ControlMapper_CalibrationWindow__get_axisSelected(Rewired_UI_ControlMapper_CalibrationWindow_o *this, MethodInfo *method)
		int iVar1;
		code *pcVar2;
		undefined uVar3;
		int32_t iVar4;
		Rewired_CalibrationMap_o *__this_00;

		if ((this->joystick != (Rewired_Joystick_o *)0x0) && (-1 < this->selectedAxis)) {
			iVar1 = this->selectedAxis;
			__this_00 = Rewired_ControllerWithAxes__get_calibrationMap((Rewired_ControllerWithAxes_o *)this->joystick);
			if (__this_00 == (Rewired_CalibrationMap_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				uVar3 = (*pcVar2)();
				return (bool)uVar3;
			}
			iVar4 = Rewired_CalibrationMap__get_axisCount__ICF23(__this_00);
			if (iVar1 < iVar4) {
				return true;
			}
		}
		return false;
	}

	// RVA: 0x5F9500 Offset: 0x5F8900 VA: 0x1805F9500
	private AxisCalibration get_axisCalibration()
	{
		// Ghidra: Rewired_AxisCalibration_o * Rewired_UI_ControlMapper_CalibrationWindow__get_axisCalibration(Rewired_UI_ControlMapper_CalibrationWindow_o *this, MethodInfo *method)
		int iVar1;
		Rewired_Joystick_o *__this_00;
		code *pcVar2;
		int32_t iVar3;
		Rewired_CalibrationMap_o *pRVar4;
		Rewired_AxisCalibration_o *pRVar5;

		if ((this->joystick == (Rewired_Joystick_o *)0x0) || (this->selectedAxis < 0)) {
			return (Rewired_AxisCalibration_o *)0x0;
		}
		iVar1 = this->selectedAxis;
		pRVar4 = Rewired_ControllerWithAxes__get_calibrationMap((Rewired_ControllerWithAxes_o *)this->joystick);
		if (pRVar4 != (Rewired_CalibrationMap_o *)0x0) {
			iVar3 = Rewired_CalibrationMap__get_axisCount__ICF23(pRVar4);
			if (iVar3 <= iVar1) {
				return (Rewired_AxisCalibration_o *)0x0;
			}
			__this_00 = this->joystick;
			if ((__this_00 != (Rewired_Joystick_o *)0x0) && (pRVar4 = Rewired_ControllerWithAxes__get_calibrationMap((Rewired_ControllerWithAxes_o *)__this_00),pRVar4 != (Rewired_CalibrationMap_o *)0x0)) {
				pRVar5 = Rewired_CalibrationMap__GetAxis(pRVar4,this->selectedAxis);
				return pRVar5;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pRVar5 = (Rewired_AxisCalibration_o *)(*pcVar2)();
		return pRVar5;
	}

	// RVA: 0x5F6D90 Offset: 0x5F6190 VA: 0x1805F6D90 Slot: 5
	public override void Initialize(int id, Func<int, bool> isFocusedCallback)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CalibrationWindow__Initialize(Rewired_UI_ControlMapper_CalibrationWindow_o *this, int32_t id, System_Func_int__bool__o *isFocusedCallback, MethodInfo *method)
		UnityEngine_RectTransform_o *pUVar1;
		UnityEngine_UI_Slider_o *pUVar2;
		UnityEngine_UI_Toggle_o *x;
		UnityEngine_UI_Button_o *pUVar3;
		UnityEngine_Object_o *x_00;
		UnityEngine_UI_Text_o *pUVar4;
		Rewired_UI_ControlMapper_LanguageDataBase_c *pRVar5;
		undefined8 uVar6;
		undefined8 uVar7;
		code *pcVar8;
		bool bVar9;
		System_Collections_Generic_List_Button__o *__this_00;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_01;
		Rewired_UI_ControlMapper_LanguageDataBase_o *pRVar10;
		undefined8 uVar11;

		if (DAT_183442d54 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_Action<int>>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<int,_Action<int>>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Button>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Button>_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_7543/*"Rewired Control Mapper: All inspector values must be assigned!"*/);
			DAT_183442d54 = '\x01';
		}
		pUVar1 = this->rightContentContainer;
		bVar9 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (!bVar9) {
			pUVar1 = this->valueDisplayGroup;
			bVar9 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
			if (!bVar9) {
				pUVar1 = this->calibratedValueMarker;
				bVar9 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
				if (!bVar9) {
					pUVar1 = this->rawValueMarker;
					bVar9 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
					if (!bVar9) {
						pUVar1 = this->calibratedZeroMarker;
						bVar9 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
						if (!bVar9) {
							pUVar1 = this->deadzoneArea;
							bVar9 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
							if (!bVar9) {
								pUVar2 = this->deadzoneSlider;
								bVar9 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
								if (!bVar9) {
									pUVar2 = this->sensitivitySlider;
									bVar9 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
									if (!bVar9) {
										pUVar2 = this->zeroSlider;
										bVar9 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
										if (!bVar9) {
											x = this->invertToggle;
											bVar9 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
											if (!bVar9) {
												pUVar1 = this->axisScrollAreaContent;
												bVar9 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
												if (!bVar9) {
													pUVar3 = this->doneButton;
													bVar9 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
													if (!bVar9) {
														pUVar3 = this->calibrateButton;
														bVar9 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
														if (!bVar9) {
															x_00 = (UnityEngine_Object_o *)this->axisButtonPrefab;
															bVar9 = UnityEngine_Object__op_Equality(x_00,(UnityEngine_Object_o *)0x0);
															if (!bVar9) {
																pUVar4 = this->doneButtonLabel;
																bVar9 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
																if (!bVar9) {
																	pUVar4 = this->cancelButtonLabel;
																	bVar9 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
																	if (!bVar9) {
																		pUVar4 = this->defaultButtonLabel;
																		bVar9 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
																		if (!bVar9) {
																			pUVar4 = this->deadzoneSliderLabel;
																			bVar9 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
																			if (!bVar9) {
																				pUVar4 = this->zeroSliderLabel;
																				bVar9 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
																				if (!bVar9) {
																					pUVar4 = this->sensitivitySliderLabel;
																					bVar9 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
																					if (!bVar9) {
																						pUVar4 = this->invertToggleLabel;
																						bVar9 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
																						if (!bVar9) {
																							pUVar4 = this->calibrateButtonLabel;
																							bVar9 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
																							if (!bVar9) {
																								__this_00 = (System_Collections_Generic_List_Button__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Button>_TypeInfo);
																								System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)

																										Method_System_Collections_Generic_List<Button>__ctor__);
																								this->axisButtons = __this_00;
																								thunk_FUN_180331db0(&this->axisButtons,__this_00);
																								__this_01 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<int,_Action<int>>_TypeInfo);
																								System_Collections_Generic_Dictionary<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor(__this_01,(MethodInfo_F93ED0 *)

																										Method_System_Collections_Generic_Dictionary<int,_Action<int>>__ctor__);
																								this->buttonCallbacks = (System_Collections_Generic_Dictionary_int__Action_int___o *)__this_01;
																								thunk_FUN_180331db0(&this->buttonCallbacks,__this_01);
																								pUVar4 = this->doneButtonLabel;
																								pRVar10 = Rewired_UI_ControlMapper_ControlMapper__GetLanguage();
																								if ((pRVar10 != (Rewired_UI_ControlMapper_LanguageDataBase_o *)0x0) && (uVar11 = (*(code *)pRVar10->klass[1].rgctx_data)(pRVar10,pRVar10->klass[1]._2.typeHierarchy),pUVar4 != (UnityEngine_UI_Text_o *)0x0)) {
																									pUVar4->set_text(uVar11) /*virtual slot 75*/;
																									pUVar4 = this->cancelButtonLabel;
																									pRVar10 = Rewired_UI_ControlMapper_ControlMapper__GetLanguage();
																									if ((pRVar10 != (Rewired_UI_ControlMapper_LanguageDataBase_o *)0x0) && (uVar11 = (*(code *)pRVar10->klass[1]._1.properties)(pRVar10,pRVar10->klass[1]._1.methods),pUVar4 != (UnityEngine_UI_Text_o *)0x0)) {
																										pUVar4->set_text(uVar11) /*virtual slot 75*/;
																										pUVar4 = this->defaultButtonLabel;
																										pRVar10 = Rewired_UI_ControlMapper_ControlMapper__GetLanguage();
																										if ((pRVar10 != (Rewired_UI_ControlMapper_LanguageDataBase_o *)0x0) && (pRVar5 = pRVar10->klass,uVar11._0_4_ = pRVar5[1]._2.initializationExceptionGCHandle,uVar11._4_4_ = pRVar5[1]._2.cctor_started,uVar11 = (*(code *)pRVar5[1]._2.unity_user_data)(pRVar10,uVar11),pUVar4 != (UnityEngine_UI_Text_o *)0x0)) {
																											pUVar4->set_text(uVar11) /*virtual slot 75*/;
																											pUVar4 = this->deadzoneSliderLabel;
																											pRVar10 = Rewired_UI_ControlMapper_ControlMapper__GetLanguage();
																										if ((pRVar10 != (Rewired_UI_ControlMapper_LanguageDataBase_o *)0x0) && (pRVar5 = pRVar10->klass,uVar6._0_2_ = pRVar5[2]._2.field_count,uVar6._2_2_ = pRVar5[2]._2.event_count,uVar6._4_2_ = pRVar5[2]._2.nested_type_count,uVar6._6_2_ = pRVar5[2]._2.vtable_count,uVar11 = (**(code **)&pRVar5[2]._2.token)(pRVar10,uVar6),pUVar4 != (UnityEngine_UI_Text_o *)0x0)) {
																											pUVar4->set_text(uVar11) /*virtual slot 75*/;
																											pUVar4 = this->zeroSliderLabel;
																											pRVar10 = Rewired_UI_ControlMapper_ControlMapper__GetLanguage();
																										if ((pRVar10 != (Rewired_UI_ControlMapper_LanguageDataBase_o *)0x0) && (pRVar5 = pRVar10->klass,uVar7._0_1_ = pRVar5[2]._2.naturalAligment,uVar7._1_1_ = pRVar5[2]._2.packingSize,uVar7._2_1_ = pRVar5[2]._2.bitflags1,uVar7._3_1_ = pRVar5[2]._2.bitflags2,uVar7._4_4_ = *(undefined4 *)&pRVar5[2]._2.field_0x6c,uVar11 = (**(code **)&pRVar5[2]._2.interfaces_count)(pRVar10,uVar7),pUVar4 != (UnityEngine_UI_Text_o *)0x0)) {
																											pUVar4->set_text(uVar11) /*virtual slot 75*/;
																											pUVar4 = this->sensitivitySliderLabel;
																											pRVar10 = Rewired_UI_ControlMapper_ControlMapper__GetLanguage();
																										if ((pRVar10 != (Rewired_UI_ControlMapper_LanguageDataBase_o *)0x0) && (uVar11 = (*pRVar10->klass[2].vtable._0_Equals.methodPtr)(pRVar10,pRVar10->klass[2].vtable._0_Equals.method),pUVar4 != (UnityEngine_UI_Text_o *)0x0)) {
																											pUVar4->set_text(uVar11) /*virtual slot 75*/;
																											pUVar4 = this->invertToggleLabel;
																											pRVar10 = Rewired_UI_ControlMapper_ControlMapper__GetLanguage();
																										if ((pRVar10 != (Rewired_UI_ControlMapper_LanguageDataBase_o *)0x0) && (uVar11 = (*pRVar10->klass[2].vtable._1_Finalize.methodPtr)(pRVar10,pRVar10->klass[2].vtable._1_Finalize.method),pUVar4 != (UnityEngine_UI_Text_o *)0x0)) {
																											pUVar4->set_text(uVar11) /*virtual slot 75*/;
																											pUVar4 = this->calibrateButtonLabel;
																											pRVar10 = Rewired_UI_ControlMapper_ControlMapper__GetLanguage();
																										if ((pRVar10 != (Rewired_UI_ControlMapper_LanguageDataBase_o *)0x0) && (uVar11 = (*pRVar10->klass[2].vtable._2_GetHashCode.methodPtr)(pRVar10,pRVar10->klass[2].vtable._2_GetHashCode.method),pUVar4 != (UnityEngine_UI_Text_o *)0x0)) {
																											pUVar4->set_text(uVar11) /*virtual slot 75*/;
																											Rewired_UI_ControlMapper_Window__Initialize((Rewired_UI_ControlMapper_Window_o *)this,id,isFocusedCallback);
																											return;
																										}
																										}
																										}
																										}
																										}
																										}
																									}
																								}
																								FUN_1802b5710();
																								pcVar8 = (code *)swi(3);
																								(*pcVar8)();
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
		UnityEngine_Debug__LogError((Il2CppObject *)"Rewired Control Mapper: All inspector values must be assigned!");
		return;
	}

	// RVA: 0x5F8AB0 Offset: 0x5F7EB0 VA: 0x1805F8AB0
	public void SetJoystick(int playerId, Joystick joystick)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CalibrationWindow__SetJoystick(Rewired_UI_ControlMapper_CalibrationWindow_o *this, int32_t playerId, Rewired_Joystick_o *joystick, MethodInfo *method)
		UnityEngine_RectTransform_o *pUVar1;
		UnityEngine_Events_UnityEvent_o *__this_00;
		UnityEngine_RectTransform_o *__this_01;
		UnityEngine_UI_Button_o *__this_02;
		code *pcVar2;
		int iVar3;
		bool bVar4;
		int32_t iVar5;
		Il2CppObject *pIVar6;
		System_String_o *pSVar7;
		UnityEngine_GameObject_o *pUVar8;
		Il2CppObject *pIVar9;
		System_Action_o *__this_03;
		UnityEngine_Object_o *pUVar10;
		Rewired_UI_ControlMapper_LanguageDataBase_o *pRVar11;
		System_Collections_Generic_IList_ControllerElementIdentifier__o *pSVar12;
		longlong lVar13;
		undefined8 uVar14;
		void *pvVar15;
		UnityEngine_Vector2_o UVar16;
		UnityEngine_Vector2_o UVar17;
		Rewired_CalibrationMap_o *__this_04;
		UnityEngine_Transform_o *pUVar18;
		Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *pRVar19;
		Rewired_ReInput_MappingHelper_o *pRVar20;
		float fVar21;
		float fVar22;
		int aiStackX_8 [2];
		float fStack_58;
		float fStack_50;
		float fStack_4c;

		if (DAT_183442d55 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponentInChildren<RewiredStandaloneInputModule>__);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<VerticalLayoutGroup>__);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Button>__);
			FUN_1802b54c0(&System_Collections_Generic_IList<ControllerElementIdentifier>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Button>_Add__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_UI_ControlMapper_CalibrationWindow_<>c__DisplayClass41_0_<SetJoystick>b__0__);
			FUN_1802b54c0(&Rewired_UI_ControlMapper_CalibrationWindow_<>c__DisplayClass41_0_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_UI_ControlMapper_UITools_InstantiateGUIObject<Button>__);
			FUN_1802b54c0(&UnityEngine_Events_UnityAction_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_Utils_UnityTools_GetComponentInSelfOrChildren<LayoutElement>__);
			FUN_1802b54c0(&Method_Rewired_Utils_UnityTools_GetComponentInSelfOrChildren<Text>__);
			FUN_1802b54c0(&Method_Rewired_Utils_UnityTools_GetComponentInSelfOrChildren<UnityUIControllerElementGlyph>__);
			FUN_1802b54c0(&Rewired_Utils_UnityTools_TypeInfo);
			FUN_1802b54c0(&StringLiteral_7606/*"Rewired Control Mapper: Joystick cannot be null!"*/);
			FUN_1802b54c0(&StringLiteral_2795/*"Axis"*/);
			DAT_183442d55 = '\x01';
		}
		if (this->super._initialized == false) {
			return;
		}
		this->playerId = playerId;
		this->joystick = joystick;
		thunk_FUN_180331db0(&this->joystick);
		if (joystick == (Rewired_Joystick_o *)0x0) {
			UnityEngine_Debug__LogError((Il2CppObject *)"Rewired Control Mapper: Joystick cannot be null!");
			return;
		}
		fVar22 = 0.0;
		for (aiStackX_8[0] = 0; iVar3 = aiStackX_8[0],iVar5 = Rewired_ControllerWithAxes__get_axisCount((Rewired_ControllerWithAxes_o *)joystick), iVar3 < iVar5;
				aiStackX_8[0] = aiStackX_8[0] + 1) {
			pIVar6 = (Il2CppObject *)thunk_FUN_1802f0450(Rewired_UI_ControlMapper_CalibrationWindow_<>c__DisplayClass41_0_TypeInfo);
			Mathk__Log__ICF1633(pIVar6);
			if (pIVar6 == (Il2CppObject *)0x0) goto LAB_1805f922e;
			pIVar6[2].klass = (Il2CppClass *)this;
			thunk_FUN_180331db0(pIVar6 + 2);
			*(int *)&pIVar6[1].klass = aiStackX_8[0];
			pUVar8 = this->axisButtonPrefab;
			pUVar1 = this->axisScrollAreaContent;
			pSVar7 = System_Int32__ToString((int32_t)aiStackX_8);
			pSVar7 = System_String__Concat("Axis",pSVar7);
			pUVar8 = Rewired_UI_ControlMapper_UITools__InstantiateGUIObject<object> (pUVar8,(UnityEngine_Transform_o *)pUVar1,pSVar7,(MethodInfo_A2AD80 *)Method_Rewired_UI_ControlMapper_UITools_InstantiateGUIObject<Button>__);
			if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805f922e;
			pIVar9 = UnityEngine_GameObject__GetComponent<object> (pUVar8,(MethodInfo_9017D0 *)Method_UnityEngine_GameObject_GetComponent<Button>__);
			pIVar6[1].monitor = pIVar9;
			thunk_FUN_180331db0(&pIVar6[1].monitor,pIVar9);
			if (pIVar6[1].monitor == (void *)0x0) goto LAB_1805f922e;
			__this_00 = *(UnityEngine_Events_UnityEvent_o **)((longlong)pIVar6[1].monitor + 0x100);
			__this_03 = (System_Action_o *)thunk_FUN_1802f0450(UnityEngine_Events_UnityAction_TypeInfo);
			System_Action___ctor__ICF34(__this_03,pIVar6,(intptr_t) Method_Rewired_UI_ControlMapper_CalibrationWindow_<>c__DisplayClass41_0_<SetJoystick>b__0__);
			if (__this_00 == (UnityEngine_Events_UnityEvent_o *)0x0) goto LAB_1805f922e;
			UnityEngine_Events_UnityEvent__AddListener(__this_00,(UnityEngine_Events_UnityAction_o *)__this_03);
			pUVar10 = (UnityEngine_Object_o *)Rewired_Utils_UnityTools__GetComponentInSelfOrChildren<object> (pUVar8,(MethodInfo_A2D390 *)Method_Rewired_Utils_UnityTools_GetComponentInSelfOrChildren<UnityUIControllerElementGlyph>__);
			bVar4 = UnityEngine_Object__op_Inequality(pUVar10,(UnityEngine_Object_o *)0x0);
			if (bVar4) {
				lVar13 = FUN_1805f5be0(0);
				if ((lVar13 == 0) || (pUVar10 == (UnityEngine_Object_o *)0x0)) goto LAB_1805f922e;
				uVar14 = 0;
				if (*(char *)(lVar13 + 0x5a) == '\0') {
					uVar14 = 2;
				}
				(*(code *)pUVar10->klass[1]._1.this_arg.data)(pUVar10,uVar14,*(undefined8 *)&pUVar10->klass[1]._1.this_arg.bits);
				pSVar12 = Rewired_ControllerWithAxes__get_AxisElementIdentifiers((Rewired_ControllerWithAxes_o *)joystick);
				if (pSVar12 == (System_Collections_Generic_IList_ControllerElementIdentifier__o *)0x0) goto LAB_1805f922e;
				pvVar15 = (void *)FUN_180002370(0,System_Collections_Generic_IList<ControllerElementIdentifier>_TypeInfo,pSVar12,aiStackX_8[0]);
				pUVar10[3].monitor = pvVar15;
				thunk_FUN_180331db0(&pUVar10[3].monitor,pvVar15);
			}
			else {
				pUVar10 = (UnityEngine_Object_o *)Rewired_Utils_UnityTools__GetComponentInSelfOrChildren<object> (pUVar8,(MethodInfo_A2D390 *)Method_Rewired_Utils_UnityTools_GetComponentInSelfOrChildren<Text>__);
				bVar4 = UnityEngine_Object__op_Inequality(pUVar10,(UnityEngine_Object_o *)0x0);
				if (bVar4) {
					pRVar11 = Rewired_UI_ControlMapper_ControlMapper__GetLanguage();
					pSVar12 = Rewired_ControllerWithAxes__get_AxisElementIdentifiers((Rewired_ControllerWithAxes_o *)joystick);
					if ((((pSVar12 == (System_Collections_Generic_IList_ControllerElementIdentifier__o *)0x0) || (lVar13 = FUN_180002370(0,System_Collections_Generic_IList<ControllerElementIdentifier>_TypeInfo,pSVar12,aiStackX_8[0]), lVar13 == 0)) || (pRVar11 == (Rewired_UI_ControlMapper_LanguageDataBase_o *)0x0)) || (uVar14 = FUN_180005e80(0x40,pRVar11,joystick,*(undefined4 *)(lVar13 + 0x10),0),pUVar10 == (UnityEngine_Object_o *)0x0)) goto LAB_1805f922e;
					(*(code *)pUVar10->klass[4]._1.gc_desc)(pUVar10,uVar14,pUVar10->klass[4]._1.name);
				}
			}
			if (fVar22 == 0.0) {
				pIVar6 = Rewired_Utils_UnityTools__GetComponentInSelfOrChildren<object> (pUVar8,(MethodInfo_A2D390 *)Method_Rewired_Utils_UnityTools_GetComponentInSelfOrChildren<LayoutElement>__);
				if (pIVar6 == (Il2CppObject *)0x0) goto LAB_1805f922e;
				fVar22 = (float)(*pIVar6->klass->vtable[0x21].methodPtr)(pIVar6,pIVar6->klass->vtable[0x21].method);
			}
			if (this->axisButtons == (System_Collections_Generic_List_Button__o *)0x0) goto LAB_1805f922e;
			FUN_180001f30();
		}
		pUVar1 = this->axisScrollAreaContent;
		if ((pUVar1 != (UnityEngine_RectTransform_o *)0x0) && (pIVar6 = UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pUVar1,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<VerticalLayoutGroup>__),pIVar6 != (Il2CppObject *)0x0)) {
			pUVar1 = this->axisScrollAreaContent;
			fVar21 = *(float *)&pIVar6[6].klass;
			if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
				UVar16 = UnityEngine_RectTransform__get_sizeDelta(pUVar1);
				iVar5 = Rewired_ControllerWithAxes__get_axisCount((Rewired_ControllerWithAxes_o *)joystick);
				__this_01 = this->axisScrollAreaContent;
				if (__this_01 != (UnityEngine_RectTransform_o *)0x0) {
					UVar17 = UnityEngine_RectTransform__get_sizeDelta(__this_01);
					fStack_4c = UVar17.y;
					fVar21 = (fVar21 + fVar22) * (float)iVar5 - fVar21;
					if (fVar21 <= fStack_4c) {
						fVar21 = fStack_4c;
					}
					fStack_58 = UVar16.x;
					UVar16.y = fVar21;
					UVar16.x = fStack_58;
					UnityEngine_RectTransform__set_sizeDelta(pUVar1,UVar16);
					__this_04 = Rewired_ControllerWithAxes__get_calibrationMap((Rewired_ControllerWithAxes_o *)joystick);
					if (__this_04 != (Rewired_CalibrationMap_o *)0x0) {
						pSVar7 = Rewired_CalibrationMap__ToXmlString(__this_04);
						this->origCalibrationData = pSVar7;
						thunk_FUN_180331db0(&this->origCalibrationData);
						pUVar1 = this->rightContentContainer;
						if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
							UVar16 = UnityEngine_RectTransform__get_sizeDelta(pUVar1);
							fStack_50 = UVar16.x;
							this->displayAreaWidth = fStack_50;
							pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
							if (((pUVar8 != (UnityEngine_GameObject_o *)0x0) && (pUVar18 = UnityEngine_GameObject__get_transform(pUVar8),pUVar18 != (UnityEngine_Transform_o *)0x0)) && (pUVar18 = UnityEngine_Transform__GetRoot__ICF2(pUVar18),pUVar18 != (UnityEngine_Transform_o *)0x0)) {
								pRVar19 = (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *)UnityEngine_Component__GetComponentInChildren<object> ((UnityEngine_Component_o *)pUVar18,(MethodInfo_8B65C0 *)Method_UnityEngine_Component_GetComponentInChildren<RewiredStandaloneInputModule>__);
								this->rewiredStandaloneInputModule = pRVar19;
								thunk_FUN_180331db0(&this->rewiredStandaloneInputModule);
								pRVar19 = this->rewiredStandaloneInputModule;
								bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pRVar19,(UnityEngine_Object_o *)0x0);
								if (bVar4) {
									pRVar20 = Rewired_ReInput__get_mapping();
									pRVar19 = this->rewiredStandaloneInputModule;
									if ((pRVar19 == (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *)0x0) || (pRVar20 == (Rewired_ReInput_MappingHelper_o *)0x0)) goto LAB_1805f922e;
									iVar5 = Rewired_ReInput_MappingHelper__GetActionId(pRVar20,pRVar19->m_HorizontalAxis);
									this->menuHorizActionId = iVar5;
									pRVar20 = Rewired_ReInput__get_mapping();
									pRVar19 = this->rewiredStandaloneInputModule;
									if ((pRVar19 == (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *)0x0) || (pRVar20 == (Rewired_ReInput_MappingHelper_o *)0x0)) goto LAB_1805f922e;
									iVar5 = Rewired_ReInput_MappingHelper__GetActionId(pRVar20,pRVar19->m_VerticalAxis);
									this->menuVertActionId = iVar5;
								}
								iVar5 = Rewired_ControllerWithAxes__get_axisCount((Rewired_ControllerWithAxes_o *)joystick);
								if (0 < iVar5) {
									Rewired_UI_ControlMapper_CalibrationWindow__SelectAxis(this,0);
								}
								__this_02 = this->doneButton;
								if (__this_02 != (UnityEngine_UI_Button_o *)0x0) {
									pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_02);
									this->super._defaultUIElement = pUVar8;
									thunk_FUN_180331db0(&this->super._defaultUIElement);
									Rewired_UI_ControlMapper_CalibrationWindow__RefreshControls(this);
									Rewired_UI_ControlMapper_CalibrationWindow__RedrawCalibratedZero(this);
									Rewired_UI_ControlMapper_CalibrationWindow__RedrawValueMarkers(this);
									return;
								}
							}
						}
					}
				}
			}
		}
	LAB_1805f922e:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5F89E0 Offset: 0x5F7DE0 VA: 0x1805F89E0
	public void SetButtonCallback(CalibrationWindow.ButtonIdentifier buttonIdentifier, Action<int> callback)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CalibrationWindow__SetButtonCallback(Rewired_UI_ControlMapper_CalibrationWindow_o *this, int32_t buttonIdentifier, System_Action_int__o *callback, MethodInfo *method)
		System_Collections_Generic_Dictionary_int__long__o *__this_00;
		System_Collections_Generic_Dictionary_int__object__o *__this_01;
		code *pcVar1;
		bool bVar2;

		if (DAT_183442d56 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_Action<int>>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_Action<int>>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_Action<int>>_set_Item__);
			DAT_183442d56 = '\x01';
		}
		if ((this->super._initialized != false) && (callback != (System_Action_int__o *)0x0)) {
			__this_00 = (System_Collections_Generic_Dictionary_int__long__o *)this->buttonCallbacks;
			if (__this_00 != (System_Collections_Generic_Dictionary_int__long__o *)0x0) {
				bVar2 = System_Collections_Generic_Dictionary<int,_long>__ContainsKey(__this_00,buttonIdentifier,(MethodInfo_F96540 *)Method_System_Collections_Generic_Dictionary<int,_Action<int>>_ContainsKey__);
				__this_01 = (System_Collections_Generic_Dictionary_int__object__o *)this->buttonCallbacks;
				if (__this_01 != (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
					if (!bVar2) {
						System_Collections_Generic_Dictionary<int,_object>__Add(__this_01,buttonIdentifier,(Il2CppObject *)callback,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_Action<int>>_Add__);
						return;
					}
					System_Collections_Generic_Dictionary<int,_object>__set_Item(__this_01,buttonIdentifier,(Il2CppObject *)callback,(MethodInfo_FB5D70 *)Method_System_Collections_Generic_Dictionary<int,_Action<int>>_set_Item__);
					return;
				}
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		return;
	}

	// RVA: 0x5F6BB0 Offset: 0x5F5FB0 VA: 0x1805F6BB0 Slot: 9
	public override void Cancel()
	{
		// Ghidra: void Rewired_UI_ControlMapper_CalibrationWindow__Cancel(Rewired_UI_ControlMapper_CalibrationWindow_o *this, MethodInfo *method)
		System_Collections_Generic_Dictionary_int__object__o *__this_00;
		UnityEngine_Events_UnityAction_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		Il2CppObject *apIStackX_8 [4];

		if (DAT_183442d57 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_Action<int>>_TryGetValue__);
			DAT_183442d57 = '\x01';
		}
		apIStackX_8[0] = (Il2CppObject *)0x0;
		if (this->super._initialized != false) {
			if (this->joystick != (Rewired_Joystick_o *)0x0) {
				Rewired_ControllerWithAxes__ImportCalibrationMapFromXmlString((Rewired_ControllerWithAxes_o *)this->joystick,this->origCalibrationData);
			}
			__this_00 = (System_Collections_Generic_Dictionary_int__object__o *)this->buttonCallbacks;
			if (__this_00 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
	LAB_1805f6c6a:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			bVar3 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue(__this_00,1,apIStackX_8,(MethodInfo_FB17B0 *)Method_System_Collections_Generic_Dictionary<int,_Action<int>>_TryGetValue__);
			if (bVar3) {
				if (apIStackX_8[0] == (Il2CppObject *)0x0) goto LAB_1805f6c6a;
				(*(code *)apIStackX_8[0][1].monitor)(apIStackX_8[0][4].klass,this->super._id,apIStackX_8[0][2].monitor);
			}
			else if (this->super.cancelCallback != (UnityEngine_Events_UnityAction_o *)0x0) {
				pUVar1 = this->super.cancelCallback;
				(*(code *)pUVar1->super.super.invoke_impl)(pUVar1->super.super.method_code,pUVar1->super.super.method);
				return;
			}
		}
		return;
	}

	// RVA: 0x5F94B0 Offset: 0x5F88B0 VA: 0x1805F94B0 Slot: 4
	protected override void Update()
	{
		// Ghidra: void Rewired_UI_ControlMapper_CalibrationWindow__Update(Rewired_UI_ControlMapper_CalibrationWindow_o *this, MethodInfo *method)
		if (this->super._initialized != false) {
			Rewired_UI_ControlMapper_Window__Update((Rewired_UI_ControlMapper_Window_o *)this);
			Rewired_UI_ControlMapper_CalibrationWindow__RedrawValueMarkers(this);
			return;
		}
		return;
	}

	// RVA: 0x5F7AC0 Offset: 0x5F6EC0 VA: 0x1805F7AC0
	public void OnDone()
	{
		// Ghidra: void Rewired_UI_ControlMapper_CalibrationWindow__OnDone(Rewired_UI_ControlMapper_CalibrationWindow_o *this, MethodInfo *method)
		System_Collections_Generic_Dictionary_int__object__o *__this_00;
		code *pcVar1;
		bool bVar2;
		Il2CppObject *apIStackX_8 [4];

		if (DAT_183442d58 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_Action<int>>_TryGetValue__);
			DAT_183442d58 = '\x01';
		}
		apIStackX_8[0] = (Il2CppObject *)0x0;
		if (this->super._initialized != false) {
			__this_00 = (System_Collections_Generic_Dictionary_int__object__o *)this->buttonCallbacks;
			if (__this_00 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
	LAB_1805f7b38:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			bVar2 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue(__this_00,0,apIStackX_8,(MethodInfo_FB17B0 *)Method_System_Collections_Generic_Dictionary<int,_Action<int>>_TryGetValue__);
			if (bVar2) {
				if (apIStackX_8[0] == (Il2CppObject *)0x0) goto LAB_1805f7b38;
				(*(code *)apIStackX_8[0][1].monitor)(apIStackX_8[0][4].klass,this->super._id,apIStackX_8[0][2].monitor);
			}
		}
		return;
	}

	// RVA: 0x5F7900 Offset: 0x5F6D00 VA: 0x1805F7900
	public void OnCancel()
	{
		// Ghidra: System_String_o * System_Data_DataRelation__ToString__ICF8(System_Data_DataRelation_o *this, MethodInfo *method)
		// 注意: 这段机器码被 8 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_String_o *pSVar1;

		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		pSVar1 = (System_String_o *)this->get_RelationName() /*virtual slot 9*/;
		return pSVar1;
	}

	// RVA: 0x5F7BC0 Offset: 0x5F6FC0 VA: 0x1805F7BC0
	public void OnRestoreDefault()
	{
		// Ghidra: void Rewired_UI_ControlMapper_CalibrationWindow__OnRestoreDefault(Rewired_UI_ControlMapper_CalibrationWindow_o *this, MethodInfo *method)
		code *pcVar1;
		Rewired_CalibrationMap_o *__this_00;

		if ((this->super._initialized != false) && (this->joystick != (Rewired_Joystick_o *)0x0)) {
			__this_00 = Rewired_ControllerWithAxes__get_calibrationMap((Rewired_ControllerWithAxes_o *)this->joystick);
			if (__this_00 != (Rewired_CalibrationMap_o *)0x0) {
				Rewired_CalibrationMap__Reset(__this_00);
				Rewired_UI_ControlMapper_CalibrationWindow__RefreshControls(this);
				Rewired_UI_ControlMapper_CalibrationWindow__RedrawCalibratedZero(this);
				Rewired_UI_ControlMapper_CalibrationWindow__RedrawValueMarkers(this);
				return;
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		return;
	}

	// RVA: 0x5F7870 Offset: 0x5F6C70 VA: 0x1805F7870
	public void OnCalibrate()
	{
		// Ghidra: void Rewired_UI_ControlMapper_CalibrationWindow__OnCalibrate(Rewired_UI_ControlMapper_CalibrationWindow_o *this, MethodInfo *method)
		System_Collections_Generic_Dictionary_int__object__o *__this_00;
		code *pcVar1;
		bool bVar2;
		Il2CppObject *apIStackX_8 [4];

		if (DAT_183442d59 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_Action<int>>_TryGetValue__);
			DAT_183442d59 = '\x01';
		}
		apIStackX_8[0] = (Il2CppObject *)0x0;
		if (this->super._initialized != false) {
			__this_00 = (System_Collections_Generic_Dictionary_int__object__o *)this->buttonCallbacks;
			if (__this_00 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
	LAB_1805f78ee:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			bVar2 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue(__this_00,3,apIStackX_8,(MethodInfo_FB17B0 *)Method_System_Collections_Generic_Dictionary<int,_Action<int>>_TryGetValue__);
			if (bVar2) {
				if (apIStackX_8[0] == (Il2CppObject *)0x0) goto LAB_1805f78ee;
				(*(code *)apIStackX_8[0][1].monitor)(apIStackX_8[0][4].klass,this->selectedAxis,apIStackX_8[0][2].monitor);
			}
		}
		return;
	}

	// RVA: 0x5F7B40 Offset: 0x5F6F40 VA: 0x1805F7B40
	public void OnInvert(bool state)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CalibrationWindow__OnInvert(Rewired_UI_ControlMapper_CalibrationWindow_o *this, bool state, MethodInfo *method)
		int iVar1;
		code *pcVar2;
		int32_t iVar3;
		Rewired_CalibrationMap_o *__this_00;
		Rewired_AxisCalibration_o *pRVar4;

		if (((this->super._initialized != false) && (this->joystick != (Rewired_Joystick_o *)0x0)) && (-1 < this->selectedAxis)) {
			iVar1 = this->selectedAxis;
			__this_00 = Rewired_ControllerWithAxes__get_calibrationMap((Rewired_ControllerWithAxes_o *)this->joystick);
			if (__this_00 == (Rewired_CalibrationMap_o *)0x0) {
	LAB_1805f7bb8:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			iVar3 = Rewired_CalibrationMap__get_axisCount__ICF23(__this_00);
			if (iVar1 < iVar3) {
				pRVar4 = Rewired_UI_ControlMapper_CalibrationWindow__get_axisCalibration(this);
				if (pRVar4 == (Rewired_AxisCalibration_o *)0x0) goto LAB_1805f7bb8;
				pRVar4->_invert = state;
			}
		}
		return;
	}

	// RVA: 0x5F7E90 Offset: 0x5F7290 VA: 0x1805F7E90
	public void OnZeroValueChange(float value)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CalibrationWindow__OnZeroValueChange(Rewired_UI_ControlMapper_CalibrationWindow_o *this, float value, MethodInfo *method)
		int iVar1;
		code *pcVar2;
		int32_t iVar3;
		Rewired_CalibrationMap_o *__this_00;
		Rewired_AxisCalibration_o *pRVar4;

		if (((this->super._initialized != false) && (this->joystick != (Rewired_Joystick_o *)0x0)) && (-1 < this->selectedAxis)) {
			iVar1 = this->selectedAxis;
			__this_00 = Rewired_ControllerWithAxes__get_calibrationMap((Rewired_ControllerWithAxes_o *)this->joystick);
			if (__this_00 == (Rewired_CalibrationMap_o *)0x0) {
	LAB_1805f7f14:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			iVar3 = Rewired_CalibrationMap__get_axisCount__ICF23(__this_00);
			if (iVar1 < iVar3) {
				pRVar4 = Rewired_UI_ControlMapper_CalibrationWindow__get_axisCalibration(this);
				if (pRVar4 == (Rewired_AxisCalibration_o *)0x0) goto LAB_1805f7f14;
				pRVar4->_calibratedZero = value;
				Rewired_UI_ControlMapper_CalibrationWindow__RedrawCalibratedZero(this);
			}
		}
		return;
	}

	// RVA: 0x5F7E00 Offset: 0x5F7200 VA: 0x1805F7E00
	public void OnZeroCancel()
	{
		// Ghidra: void Rewired_UI_ControlMapper_CalibrationWindow__OnZeroCancel(Rewired_UI_ControlMapper_CalibrationWindow_o *this, MethodInfo *method)
		int iVar1;
		code *pcVar2;
		int32_t iVar3;
		Rewired_CalibrationMap_o *__this_00;
		Rewired_AxisCalibration_o *pRVar4;

		if (((this->super._initialized != false) && (this->joystick != (Rewired_Joystick_o *)0x0)) && (-1 < this->selectedAxis)) {
			iVar1 = this->selectedAxis;
			__this_00 = Rewired_ControllerWithAxes__get_calibrationMap((Rewired_ControllerWithAxes_o *)this->joystick);
			if (__this_00 == (Rewired_CalibrationMap_o *)0x0) {
	LAB_1805f7e85:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			iVar3 = Rewired_CalibrationMap__get_axisCount__ICF23(__this_00);
			if (iVar1 < iVar3) {
				pRVar4 = Rewired_UI_ControlMapper_CalibrationWindow__get_axisCalibration(this);
				if (pRVar4 == (Rewired_AxisCalibration_o *)0x0) goto LAB_1805f7e85;
				pRVar4->_calibratedZero = this->origSelectedAxisCalibrationData.zero;
				Rewired_UI_ControlMapper_CalibrationWindow__RedrawCalibratedZero(this);
				Rewired_UI_ControlMapper_CalibrationWindow__RefreshControls(this);
			}
		}
		return;
	}

	// RVA: 0x5F79C0 Offset: 0x5F6DC0 VA: 0x1805F79C0
	public void OnDeadzoneValueChange(float value)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CalibrationWindow__OnDeadzoneValueChange(Rewired_UI_ControlMapper_CalibrationWindow_o *this, float value, MethodInfo *method)
		int iVar1;
		UnityEngine_UI_Slider_o *pUVar2;
		code *pcVar3;
		int32_t iVar4;
		Rewired_CalibrationMap_o *__this_00;
		Rewired_AxisCalibration_o *__this_01;
		float value_00;

		if (((this->super._initialized != false) && (this->joystick != (Rewired_Joystick_o *)0x0)) && (-1 < this->selectedAxis)) {
			iVar1 = this->selectedAxis;
			__this_00 = Rewired_ControllerWithAxes__get_calibrationMap((Rewired_ControllerWithAxes_o *)this->joystick);
			if (__this_00 == (Rewired_CalibrationMap_o *)0x0) {
	LAB_1805f7aab:
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			iVar4 = Rewired_CalibrationMap__get_axisCount__ICF23(__this_00);
			if (iVar1 < iVar4) {
				__this_01 = Rewired_UI_ControlMapper_CalibrationWindow__get_axisCalibration(this);
				if (value < 0.0) {
					value_00 = 0.0;
				}
				else {
					value_00 = value;
					if (0.8 < value) {
						value_00 = 0.8;
					}
				}
				if (__this_01 == (Rewired_AxisCalibration_o *)0x0) goto LAB_1805f7aab;
				Rewired_AxisCalibration__set_deadZone(__this_01,value_00);
				if (0.8 < value) {
					pUVar2 = this->deadzoneSlider;
					if (pUVar2 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_1805f7aab;
					pUVar2->set_value(0x3f4ccccd) /*virtual slot 47*/;
				}
				Rewired_UI_ControlMapper_CalibrationWindow__RedrawDeadzone(this);
			}
		}
		return;
	}

	// RVA: 0x5F7920 Offset: 0x5F6D20 VA: 0x1805F7920
	public void OnDeadzoneCancel()
	{
		// Ghidra: void Rewired_UI_ControlMapper_CalibrationWindow__OnDeadzoneCancel(Rewired_UI_ControlMapper_CalibrationWindow_o *this, MethodInfo *method)
		int iVar1;
		code *pcVar2;
		int32_t iVar3;
		Rewired_CalibrationMap_o *__this_00;
		Rewired_AxisCalibration_o *__this_01;

		if (((this->super._initialized != false) && (this->joystick != (Rewired_Joystick_o *)0x0)) && (-1 < this->selectedAxis)) {
			iVar1 = this->selectedAxis;
			__this_00 = Rewired_ControllerWithAxes__get_calibrationMap((Rewired_ControllerWithAxes_o *)this->joystick);
			if (__this_00 == (Rewired_CalibrationMap_o *)0x0) {
	LAB_1805f79af:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			iVar3 = Rewired_CalibrationMap__get_axisCount__ICF23(__this_00);
			if (iVar1 < iVar3) {
				__this_01 = Rewired_UI_ControlMapper_CalibrationWindow__get_axisCalibration(this);
				if (__this_01 == (Rewired_AxisCalibration_o *)0x0) goto LAB_1805f79af;
				Rewired_AxisCalibration__set_deadZone(__this_01,this->origSelectedAxisCalibrationData.deadZone);
				Rewired_UI_ControlMapper_CalibrationWindow__RedrawDeadzone(this);
				Rewired_UI_ControlMapper_CalibrationWindow__RefreshControls(this);
			}
		}
		return;
	}

	// RVA: 0x5F7CC0 Offset: 0x5F70C0 VA: 0x1805F7CC0
	public void OnSensitivityValueChange(float value)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CalibrationWindow__OnSensitivityValueChange(Rewired_UI_ControlMapper_CalibrationWindow_o *this, float value, MethodInfo *method)
		int iVar1;
		UnityEngine_UI_Slider_o *pUVar2;
		code *pcVar3;
		int32_t iVar4;
		Rewired_CalibrationMap_o *__this_00;
		Rewired_AxisCalibration_o *pRVar5;
		float fVar6;
		float fVar7;

		if (((this->super._initialized != false) && (this->joystick != (Rewired_Joystick_o *)0x0)) && (-1 < this->selectedAxis)) {
			iVar1 = this->selectedAxis;
			__this_00 = Rewired_ControllerWithAxes__get_calibrationMap((Rewired_ControllerWithAxes_o *)this->joystick);
			if (__this_00 == (Rewired_CalibrationMap_o *)0x0) {
	LAB_1805f7df0:
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			iVar4 = Rewired_CalibrationMap__get_axisCount__ICF23(__this_00);
			if (iVar1 < iVar4) {
				pRVar5 = Rewired_UI_ControlMapper_CalibrationWindow__get_axisCalibration(this);
				if (pRVar5 == (Rewired_AxisCalibration_o *)0x0) goto LAB_1805f7df0;
				if (pRVar5->_sensitivityType == 0) {
					fVar6 = this->minSensitivity;
					if ((value < fVar6) || (fVar7 = value, fVar6 = INFINITY, INFINITY < value)) {
						fVar7 = fVar6;
					}
					pRVar5->_sensitivity = fVar7;
					fVar6 = this->minSensitivity;
					if (value < fVar6) {
						pUVar2 = this->sensitivitySlider;
						if (pUVar2 != (UnityEngine_UI_Slider_o *)0x0) {
							/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
							pUVar2->set_value(fVar6) /*virtual slot 47*/;
							return;
						}
						goto LAB_1805f7df0;
					}
				}
				else {
					if (pRVar5->_sensitivityType == 1) {
						pUVar2 = this->sensitivitySlider;
						if (pUVar2 != (UnityEngine_UI_Slider_o *)0x0) {
							fVar6 = Rewired_UI_ControlMapper_CalibrationWindow__ProcessPowerValue(value,0.0,pUVar2->m_MaxValue);
							pRVar5->_sensitivity = fVar6;
							return;
						}
						goto LAB_1805f7df0;
					}
					pRVar5->_sensitivity = value;
				}
			}
		}
		return;
	}

	// RVA: 0x5F7C30 Offset: 0x5F7030 VA: 0x1805F7C30
	public void OnSensitivityCancel(float value)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CalibrationWindow__OnSensitivityCancel(Rewired_UI_ControlMapper_CalibrationWindow_o *this, float value, MethodInfo *method)
		int iVar1;
		code *pcVar2;
		int32_t iVar3;
		Rewired_CalibrationMap_o *__this_00;
		Rewired_AxisCalibration_o *pRVar4;

		if (((this->super._initialized != false) && (this->joystick != (Rewired_Joystick_o *)0x0)) && (-1 < this->selectedAxis)) {
			iVar1 = this->selectedAxis;
			__this_00 = Rewired_ControllerWithAxes__get_calibrationMap((Rewired_ControllerWithAxes_o *)this->joystick);
			if (__this_00 == (Rewired_CalibrationMap_o *)0x0) {
	LAB_1805f7cab:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			iVar3 = Rewired_CalibrationMap__get_axisCount__ICF23(__this_00);
			if (iVar1 < iVar3) {
				pRVar4 = Rewired_UI_ControlMapper_CalibrationWindow__get_axisCalibration(this);
				if (pRVar4 == (Rewired_AxisCalibration_o *)0x0) goto LAB_1805f7cab;
				pRVar4->_sensitivity = this->origSelectedAxisCalibrationData.sensitivity;
				Rewired_UI_ControlMapper_CalibrationWindow__RefreshControls(this);
			}
		}
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public void OnAxisScrollRectScroll(Vector2 pos)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x5F7820 Offset: 0x5F6C20 VA: 0x1805F7820
	private void OnAxisSelected(int axisIndex, Button button)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CalibrationWindow__OnAxisSelected(Rewired_UI_ControlMapper_CalibrationWindow_o *this, int32_t axisIndex, UnityEngine_UI_Button_o *button, MethodInfo *method)
		if ((this->super._initialized != false) && (this->joystick != (Rewired_Joystick_o *)0x0)) {
			Rewired_UI_ControlMapper_CalibrationWindow__SelectAxis(this,axisIndex);
			Rewired_UI_ControlMapper_CalibrationWindow__RefreshControls(this);
			Rewired_UI_ControlMapper_CalibrationWindow__RedrawCalibratedZero(this);
			Rewired_UI_ControlMapper_CalibrationWindow__RedrawValueMarkers(this);
			return;
		}
		return;
	}

	// RVA: 0x5F94A0 Offset: 0x5F88A0 VA: 0x1805F94A0
	private void UpdateDisplay()
	{
		// Ghidra: void Rewired_UI_ControlMapper_CalibrationWindow__UpdateDisplay(Rewired_UI_ControlMapper_CalibrationWindow_o *this, MethodInfo *method)
		Rewired_UI_ControlMapper_CalibrationWindow__RedrawValueMarkers(this);
		return;
	}

	// RVA: 0x5F8420 Offset: 0x5F7820 VA: 0x1805F8420
	private void Redraw()
	{
		// Ghidra: void Rewired_UI_ControlMapper_CalibrationWindow__Redraw(Rewired_UI_ControlMapper_CalibrationWindow_o *this, MethodInfo *method)
		Rewired_UI_ControlMapper_CalibrationWindow__RedrawCalibratedZero(this);
		Rewired_UI_ControlMapper_CalibrationWindow__RedrawValueMarkers(this);
		return;
	}

	// RVA: 0x5F8440 Offset: 0x5F7840 VA: 0x1805F8440
	private void RefreshControls()
	{
		// Ghidra: void Rewired_UI_ControlMapper_CalibrationWindow__RefreshControls(Rewired_UI_ControlMapper_CalibrationWindow_o *this, MethodInfo *method)
		int iVar1;
		Il2CppMethodPointer pIVar2;
		UnityEngine_UI_Slider_o *pUVar3;
		UnityEngine_UI_Toggle_o *pUVar4;
		code *pcVar5;
		int32_t iVar6;
		Rewired_CalibrationMap_o *__this_00;
		Rewired_AxisCalibration_o *pRVar7;
		UnityEngine_UI_Slider_o *pUVar8;
		float value;

		if (this->joystick == (Rewired_Joystick_o *)0x0) {
			pUVar8 = this->deadzoneSlider;
		}
		else {
			if (-1 < this->selectedAxis) {
				iVar1 = this->selectedAxis;
				__this_00 = Rewired_ControllerWithAxes__get_calibrationMap((Rewired_ControllerWithAxes_o *)this->joystick);
				if (__this_00 == (Rewired_CalibrationMap_o *)0x0) goto LAB_1805f864e;
				iVar6 = Rewired_CalibrationMap__get_axisCount__ICF23(__this_00);
				if (iVar1 < iVar6) {
					pUVar8 = this->deadzoneSlider;
					pRVar7 = Rewired_UI_ControlMapper_CalibrationWindow__get_axisCalibration(this);
					if ((pRVar7 != (Rewired_AxisCalibration_o *)0x0) && (pUVar8 != (UnityEngine_UI_Slider_o *)0x0)) {
						pUVar8->set_value(pRVar7->_deadZone) /*virtual slot 47*/;
						pUVar8 = this->zeroSlider;
						pRVar7 = Rewired_UI_ControlMapper_CalibrationWindow__get_axisCalibration(this);
						if ((pRVar7 != (Rewired_AxisCalibration_o *)0x0) && (pUVar8 != (UnityEngine_UI_Slider_o *)0x0)) {
							pIVar2 = (pUVar8->klass->vtable)._47_set_value.methodPtr;
							(*pIVar2)(pUVar8,pIVar2,(pUVar8->klass->vtable)._47_set_value.method);
							pUVar8 = this->sensitivitySlider;
							pRVar7 = Rewired_UI_ControlMapper_CalibrationWindow__get_axisCalibration(this);
							if (pRVar7 != (Rewired_AxisCalibration_o *)0x0) {
								value = pRVar7->_sensitivity;
								if ((pRVar7->_sensitivityType != 0) && (pRVar7->_sensitivityType == 1)) {
									pUVar3 = this->sensitivitySlider;
									if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_1805f864e;
									value = Rewired_UI_ControlMapper_CalibrationWindow__ProcessPowerValue(value,0.0,pUVar3->m_MaxValue);
								}
								if (pUVar8 != (UnityEngine_UI_Slider_o *)0x0) {
									(*(pUVar8->klass->vtable)._47_set_value.methodPtr)(pUVar8,value);
									pUVar4 = this->invertToggle;
									pRVar7 = Rewired_UI_ControlMapper_CalibrationWindow__get_axisCalibration(this);
									if ((pRVar7 != (Rewired_AxisCalibration_o *)0x0) && (pUVar4 != (UnityEngine_UI_Toggle_o *)0x0)) {
										UnityEngine_UI_Toggle__set_isOn(pUVar4,pRVar7->_invert);
										return;
									}
								}
							}
						}
					}
					goto LAB_1805f864e;
				}
			}
			pUVar8 = this->deadzoneSlider;
		}
		if (pUVar8 != (UnityEngine_UI_Slider_o *)0x0) {
			pUVar8->set_value(0) /*virtual slot 47*/;
			pUVar8 = this->zeroSlider;
			if (pUVar8 != (UnityEngine_UI_Slider_o *)0x0) {
				pUVar8->set_value(0) /*virtual slot 47*/;
				pUVar8 = this->sensitivitySlider;
				if (pUVar8 != (UnityEngine_UI_Slider_o *)0x0) {
					(*(pUVar8->klass->vtable)._47_set_value.methodPtr)(pUVar8,0);
					pUVar4 = this->invertToggle;
					if (pUVar4 != (UnityEngine_UI_Toggle_o *)0x0) {
						UnityEngine_UI_Toggle__set_isOn(pUVar4,false);
						return;
					}
				}
			}
		}
	LAB_1805f864e:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x5F80C0 Offset: 0x5F74C0 VA: 0x1805F80C0
	private void RedrawDeadzone()
	{
		// Ghidra: void Rewired_UI_ControlMapper_CalibrationWindow__RedrawDeadzone(Rewired_UI_ControlMapper_CalibrationWindow_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		int iVar3;
		UnityEngine_RectTransform_o *pUVar4;
		UnityEngine_RectTransform_o *pUVar5;
		code *pcVar6;
		UnityEngine_Vector2_o value;
		int32_t iVar7;
		Rewired_CalibrationMap_o *__this_00;
		Rewired_AxisCalibration_o *pRVar8;
		UnityEngine_Vector2_o UVar9;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Vector3_o *pUVar10;
		float fStackX_c;
		UnityEngine_Vector3_o aUStack_38 [4];

		if ((this->joystick != (Rewired_Joystick_o *)0x0) && (-1 < this->selectedAxis)) {
			iVar3 = this->selectedAxis;
			__this_00 = Rewired_ControllerWithAxes__get_calibrationMap((Rewired_ControllerWithAxes_o *)this->joystick);
			if (__this_00 != (Rewired_CalibrationMap_o *)0x0) {
				iVar7 = Rewired_CalibrationMap__get_axisCount__ICF23(__this_00);
				if (iVar7 <= iVar3) {
					return;
				}
				fVar1 = this->displayAreaWidth;
				pRVar8 = Rewired_UI_ControlMapper_CalibrationWindow__get_axisCalibration(this);
				if (pRVar8 != (Rewired_AxisCalibration_o *)0x0) {
					pUVar4 = this->deadzoneArea;
					fVar2 = pRVar8->_deadZone;
					if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
						UVar9 = UnityEngine_RectTransform__get_sizeDelta(pUVar4);
						fStackX_c = UVar9.y;
						UVar9.y = fStackX_c;
						UVar9.x = fVar1 * fVar2;
						UnityEngine_RectTransform__set_sizeDelta(pUVar4,UVar9);
						pUVar4 = this->deadzoneArea;
						pRVar8 = Rewired_UI_ControlMapper_CalibrationWindow__get_axisCalibration(this);
						if (pRVar8 != (Rewired_AxisCalibration_o *)0x0) {
							pUVar5 = this->deadzoneArea;
							fVar1 = pRVar8->_calibratedZero;
							if ((pUVar5 != (UnityEngine_RectTransform_o *)0x0) && (__this_01 = UnityEngine_Transform__GetParent__ICF3((UnityEngine_Transform_o *)pUVar5),__this_01 != (UnityEngine_Transform_o *)0x0)) {
								pUVar10 = UnityEngine_Transform__get_localPosition(aUStack_38,__this_01);
								pUVar5 = this->deadzoneArea;
								fVar2 = pUVar10->x;
								if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
									UVar9 = UnityEngine_RectTransform__get_anchoredPosition(pUVar5);
									fStackX_c = UVar9.y;
									if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
										value.y = fStackX_c;
										value.x = (float)((uint)fVar2 ^ 0x80000000) * fVar1;
										UnityEngine_RectTransform__set_anchoredPosition(pUVar4,value);
										return;
									}
								}
							}
						}
					}
				}
			}
			FUN_1802b5710();
			pcVar6 = (code *)swi(3);
			(*pcVar6)();
			return;
		}
		return;
	}

	// RVA: 0x5F7FA0 Offset: 0x5F73A0 VA: 0x1805F7FA0
	private void RedrawCalibratedZero()
	{
		// Ghidra: void Rewired_UI_ControlMapper_CalibrationWindow__RedrawCalibratedZero(Rewired_UI_ControlMapper_CalibrationWindow_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		int iVar3;
		UnityEngine_RectTransform_o *__this_00;
		UnityEngine_RectTransform_o *pUVar4;
		code *pcVar5;
		int32_t iVar6;
		Rewired_CalibrationMap_o *__this_01;
		Rewired_AxisCalibration_o *pRVar7;
		UnityEngine_Transform_o *__this_02;
		UnityEngine_Vector3_o *pUVar8;
		UnityEngine_Vector2_o UVar9;
		float fStackX_c;
		UnityEngine_Vector3_o aUStack_38 [4];

		if ((this->joystick != (Rewired_Joystick_o *)0x0) && (-1 < this->selectedAxis)) {
			iVar3 = this->selectedAxis;
			__this_01 = Rewired_ControllerWithAxes__get_calibrationMap((Rewired_ControllerWithAxes_o *)this->joystick);
			if (__this_01 != (Rewired_CalibrationMap_o *)0x0) {
				iVar6 = Rewired_CalibrationMap__get_axisCount__ICF23(__this_01);
				if (iVar6 <= iVar3) {
					return;
				}
				__this_00 = this->calibratedZeroMarker;
				pRVar7 = Rewired_UI_ControlMapper_CalibrationWindow__get_axisCalibration(this);
				if (pRVar7 != (Rewired_AxisCalibration_o *)0x0) {
					pUVar4 = this->deadzoneArea;
					fVar1 = pRVar7->_calibratedZero;
					if ((pUVar4 != (UnityEngine_RectTransform_o *)0x0) && (__this_02 = UnityEngine_Transform__GetParent__ICF3((UnityEngine_Transform_o *)pUVar4),__this_02 != (UnityEngine_Transform_o *)0x0)) {
						pUVar8 = UnityEngine_Transform__get_localPosition(aUStack_38,__this_02);
						pUVar4 = this->calibratedZeroMarker;
						fVar2 = pUVar8->x;
						if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
							UVar9 = UnityEngine_RectTransform__get_anchoredPosition(pUVar4);
							fStackX_c = UVar9.y;
							if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
								UVar9.y = fStackX_c;
								UVar9.x = (float)((uint)fVar2 ^ 0x80000000) * fVar1;
								UnityEngine_RectTransform__set_anchoredPosition(__this_00,UVar9);
								Rewired_UI_ControlMapper_CalibrationWindow__RedrawDeadzone(this);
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
		return;
	}

	// RVA: 0x5F8230 Offset: 0x5F7630 VA: 0x1805F8230
	private void RedrawValueMarkers()
	{
		// Ghidra: void Rewired_UI_ControlMapper_CalibrationWindow__RedrawValueMarkers(Rewired_UI_ControlMapper_CalibrationWindow_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		Rewired_Joystick_o *pRVar3;
		code *pcVar4;
		int32_t iVar5;
		Rewired_CalibrationMap_o *__this_00;
		UnityEngine_Vector2_o UVar6;
		UnityEngine_Vector2_Fields value;
		UnityEngine_RectTransform_o *pUVar7;
		float fVar8;
		float fVar9;
		float fStackX_c;

		if ((this->joystick != (Rewired_Joystick_o *)0x0) && (-1 < this->selectedAxis)) {
			iVar2 = this->selectedAxis;
			__this_00 = Rewired_ControllerWithAxes__get_calibrationMap((Rewired_ControllerWithAxes_o *)this->joystick);
			if (__this_00 == (Rewired_CalibrationMap_o *)0x0) goto LAB_1805f841a;
			iVar5 = Rewired_CalibrationMap__get_axisCount__ICF23(__this_00);
			if (iVar2 < iVar5) {
				pRVar3 = this->joystick;
				if (pRVar3 == (Rewired_Joystick_o *)0x0) goto LAB_1805f841a;
				fVar8 = Rewired_ControllerWithAxes__GetAxis((Rewired_ControllerWithAxes_o *)pRVar3,this->selectedAxis);
				pRVar3 = this->joystick;
				if (pRVar3 == (Rewired_Joystick_o *)0x0) goto LAB_1805f841a;
				fVar9 = Rewired_ControllerWithAxes__GetAxisRaw((Rewired_ControllerWithAxes_o *)pRVar3,this->selectedAxis);
				if (fVar9 < -1.0) {
					fVar9 = -1.0;
				}
				else if (1.0 < fVar9) {
					fVar9 = 1.0;
				}
				pUVar7 = this->calibratedValueMarker;
				fVar1 = this->displayAreaWidth;
				if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1805f841a;
				UVar6 = UnityEngine_RectTransform__get_anchoredPosition(pUVar7);
				fStackX_c = UVar6.y;
				UVar6.y = fStackX_c;
				UVar6.x = fVar1 * 0.5 * fVar8;
				UnityEngine_RectTransform__set_anchoredPosition(pUVar7,UVar6);
				pUVar7 = this->rawValueMarker;
				fVar8 = this->displayAreaWidth;
				if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1805f841a;
				UVar6 = UnityEngine_RectTransform__get_anchoredPosition(pUVar7);
				fStackX_c = UVar6.y;
				value.y = fStackX_c;
				value.x = fVar8 * 0.5 * fVar9;
				goto LAB_1805f838d;
			}
		}
		pUVar7 = this->calibratedValueMarker;
		if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
			UVar6 = UnityEngine_RectTransform__get_anchoredPosition(pUVar7);
			UnityEngine_RectTransform__set_anchoredPosition(pUVar7,(UnityEngine_Vector2_o)(UVar6.fields & 0xffffffff00000000));
			pUVar7 = this->rawValueMarker;
			if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
				UVar6 = UnityEngine_RectTransform__get_anchoredPosition(pUVar7);
				value = UVar6.fields & 0xffffffff00000000;
	LAB_1805f838d:
				UnityEngine_RectTransform__set_anchoredPosition(pUVar7,(UnityEngine_Vector2_o)value);
				return;
			}
		}
	LAB_1805f841a:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x5F8660 Offset: 0x5F7A60 VA: 0x1805F8660
	private void SelectAxis(int index)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CalibrationWindow__SelectAxis(Rewired_UI_ControlMapper_CalibrationWindow_o *this, int32_t index, MethodInfo *method)
		System_Collections_Generic_Dictionary_int__AxisCalibrationInfo__o *pSVar1;
		Rewired_Joystick_o *__this_00;
		Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *x;
		code *pcVar2;
		float fVar3;
		float fVar4;
		float fVar5;
		float fVar6;
		float fVar7;
		undefined4 uVar8;
		undefined4 uVar9;
		undefined4 uVar10;
		undefined3 uVar11;
		undefined3 uVar12;
		bool bVar13;
		undefined3 uVar14;
		bool bVar15;
		int32_t iVar16;
		UnityEngine_Object_o *x_00;
		UnityEngine_UI_Selectable_o *pUVar17;
		longlong *plVar18;
		System_Collections_Generic_List_Button__o *pSVar19;
		Rewired_CalibrationMap_o *pRVar20;
		Rewired_AxisCalibration_o *__this_01;
		Rewired_AxisCalibrationData_o *pRVar21;
		int32_t playerId;
		int iVar22;
		Rewired_AxisCalibrationData_o RStack_48;

		if (DAT_183442d5a == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Button>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Button>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442d5a = '\x01';
		}
		if (-1 < index) {
			pSVar19 = this->axisButtons;
			if (pSVar19 == (System_Collections_Generic_List_Button__o *)0x0) {
	LAB_1805f89d4:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			if (index < pSVar19->_size) {
				x_00 = (UnityEngine_Object_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar19,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Button>_get_Item__);
				bVar15 = UnityEngine_Object__op_Equality(x_00,(UnityEngine_Object_o *)0x0);
				if (!bVar15) {
					pSVar19 = this->axisButtons;
					if ((pSVar19 != (System_Collections_Generic_List_Button__o *)0x0) && (pUVar17 = (UnityEngine_UI_Selectable_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar19,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Button>_get_Item__),pUVar17 != (UnityEngine_UI_Selectable_o *)0x0)) {
						UnityEngine_UI_Selectable__set_interactable(pUVar17,false);
						pSVar19 = this->axisButtons;
						if ((pSVar19 != (System_Collections_Generic_List_Button__o *)0x0) && (plVar18 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar19,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Button>_get_Item__),plVar18 != (longlong *)0x0)) {
							(**(code **)(*plVar18 + 0x398))();
							pSVar19 = this->axisButtons;
							iVar22 = 0;
							if (pSVar19 != (System_Collections_Generic_List_Button__o *)0x0) {
								while (iVar22 < pSVar19->_size) {
									if (iVar22 != index) {
										pSVar19 = this->axisButtons;
										if ((pSVar19 == (System_Collections_Generic_List_Button__o *)0x0) || (pUVar17 = (UnityEngine_UI_Selectable_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar19,iVar22,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Button>_get_Item__), pUVar17 == (UnityEngine_UI_Selectable_o *)0x0)) goto LAB_1805f89d4;
										UnityEngine_UI_Selectable__set_interactable(pUVar17,true);
									}
									pSVar19 = this->axisButtons;
									iVar22 = iVar22 + 1;
									if (pSVar19 == (System_Collections_Generic_List_Button__o *)0x0) goto LAB_1805f89d4;
								}
								this->selectedAxis = index;
								if ((((this->joystick != (Rewired_Joystick_o *)0x0) && (pRVar20 = Rewired_ControllerWithAxes__get_calibrationMap((Rewired_ControllerWithAxes_o *)this->joystick),pRVar20 != (Rewired_CalibrationMap_o *)0x0)) && (iVar16 = Rewired_CalibrationMap__get_axisCount__ICF23(pRVar20),index < iVar16)) && (((__this_00 = this->joystick, __this_00 != (Rewired_Joystick_o *)0x0 && (pRVar20 = Rewired_ControllerWithAxes__get_calibrationMap((Rewired_ControllerWithAxes_o *)__this_00), pRVar20 != (Rewired_CalibrationMap_o *)0x0)) && (__this_01 = Rewired_CalibrationMap__GetAxis(pRVar20,this->selectedAxis),__this_01 != (Rewired_AxisCalibration_o *)0x0)))) {
									pRVar21 = Rewired_AxisCalibration__GetData(&RStack_48,__this_01);
									uVar11 = *(undefined3 *)&pRVar21->field_0x1;
									fVar3 = pRVar21->deadZone;
									fVar4 = pRVar21->zero;
									fVar5 = pRVar21->min;
									fVar6 = pRVar21->max;
									bVar15 = pRVar21->invert;
									uVar12 = *(undefined3 *)&pRVar21->field_0x15;
									iVar16 = pRVar21->sensitivityType;
									fVar7 = pRVar21->sensitivity;
									uVar8 = *(undefined4 *)&pRVar21->sensitivityCurve;
									uVar9 = *(undefined4 *)((longlong)&pRVar21->sensitivityCurve + 4);
									bVar13 = pRVar21->applyRangeCalibration;
									uVar14 = *(undefined3 *)&pRVar21->field_0x29;
									uVar10 = *(undefined4 *)&pRVar21->field_0x2c;
									pSVar1 = pRVar21->calibrations;
									this->origSelectedAxisCalibrationData.enabled = pRVar21->enabled;
									*(undefined3 *)&this->origSelectedAxisCalibrationData.field_0x1 = uVar11;
									this->origSelectedAxisCalibrationData.deadZone = fVar3;
									this->origSelectedAxisCalibrationData.zero = fVar4;
									this->origSelectedAxisCalibrationData.min = fVar5;
									this->origSelectedAxisCalibrationData.max = fVar6;
									this->origSelectedAxisCalibrationData.invert = bVar15;
									*(undefined3 *)&this->origSelectedAxisCalibrationData.field_0x15 = uVar12;
									this->origSelectedAxisCalibrationData.sensitivityType = iVar16;
									this->origSelectedAxisCalibrationData.sensitivity = fVar7;
									*(undefined4 *)&this->origSelectedAxisCalibrationData.sensitivityCurve = uVar8;
									*(undefined4 *)((longlong) &this->origSelectedAxisCalibrationData.sensitivityCurve + 4) = uVar9;
									this->origSelectedAxisCalibrationData.applyRangeCalibration = bVar13;
									*(undefined3 *)&this->origSelectedAxisCalibrationData.field_0x29 = uVar14;
									*(undefined4 *)&this->origSelectedAxisCalibrationData.field_0x2c = uVar10;
									this->origSelectedAxisCalibrationData.calibrations = pSVar1;
									thunk_FUN_180331db0(&this->origSelectedAxisCalibrationData.sensitivityCurve);
									if (DAT_183442d5b == '\0') {
										FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
										DAT_183442d5b = '\x01';
									}
									if (this->joystick == (Rewired_Joystick_o *)0x0) {
										return;
									}
									if (this->selectedAxis < 0) {
										return;
									}
									iVar22 = this->selectedAxis;
									pRVar20 = Rewired_ControllerWithAxes__get_calibrationMap((Rewired_ControllerWithAxes_o *)this->joystick);
									if (pRVar20 != (Rewired_CalibrationMap_o *)0x0) {
										iVar16 = Rewired_CalibrationMap__get_axisCount__ICF23(pRVar20);
										if (iVar16 <= iVar22) {
											return;
										}
										x = this->rewiredStandaloneInputModule;
										this->minSensitivity = 0.1;
										bVar15 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
										if (bVar15) {
											bVar15 = Rewired_UI_ControlMapper_CalibrationWindow__IsMenuAxis(this,this->menuHorizActionId,this->selectedAxis);
											if (bVar15) {
												iVar16 = this->menuHorizActionId;
												playerId = this->playerId;
											}
											else {
												bVar15 = Rewired_UI_ControlMapper_CalibrationWindow__IsMenuAxis(this,this->menuVertActionId,this->selectedAxis);
												if (!bVar15) {
													return;
												}
												iVar16 = this->menuVertActionId;
												playerId = this->playerId;
											}
											Rewired_UI_ControlMapper_CalibrationWindow__GetAxisButtonDeadZone(this,playerId,iVar16,&this->minSensitivity);
											return;
										}
										return;
									}
								}
							}
						}
					}
					goto LAB_1805f89d4;
				}
			}
		}
		return;
	}

	// RVA: 0x5F9450 Offset: 0x5F8850 VA: 0x1805F9450 Slot: 6
	public override void TakeInputFocus()
	{
		// Ghidra: void Rewired_UI_ControlMapper_CalibrationWindow__TakeInputFocus(Rewired_UI_ControlMapper_CalibrationWindow_o *this, MethodInfo *method)
		Rewired_UI_ControlMapper_Window__TakeInputFocus__ICF2((Rewired_UI_ControlMapper_Window_o *)this);
		if (-1 < this->selectedAxis) {
			Rewired_UI_ControlMapper_CalibrationWindow__SelectAxis(this,this->selectedAxis);
		}
		Rewired_UI_ControlMapper_CalibrationWindow__RefreshControls(this);
		Rewired_UI_ControlMapper_CalibrationWindow__RedrawCalibratedZero(this);
		Rewired_UI_ControlMapper_CalibrationWindow__RedrawValueMarkers(this);
		return;
	}

	// RVA: 0x5F9240 Offset: 0x5F8640 VA: 0x1805F9240
	private void SetMinSensitivity()
	{
		// Ghidra: void Rewired_UI_ControlMapper_CalibrationWindow__SetMinSensitivity(Rewired_UI_ControlMapper_CalibrationWindow_o *this, MethodInfo *method)
		int iVar1;
		Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *x;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		Rewired_CalibrationMap_o *__this_00;

		if (DAT_183442d5b == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442d5b = '\x01';
		}
		if ((this->joystick != (Rewired_Joystick_o *)0x0) && (-1 < this->selectedAxis)) {
			iVar1 = this->selectedAxis;
			__this_00 = Rewired_ControllerWithAxes__get_calibrationMap((Rewired_ControllerWithAxes_o *)this->joystick);
			if (__this_00 == (Rewired_CalibrationMap_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			iVar4 = Rewired_CalibrationMap__get_axisCount__ICF23(__this_00);
			if (iVar1 < iVar4) {
				x = this->rewiredStandaloneInputModule;
				this->minSensitivity = 0.1;
				bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
				if (bVar3) {
					bVar3 = Rewired_UI_ControlMapper_CalibrationWindow__IsMenuAxis(this,this->menuHorizActionId,this->selectedAxis);
					if (bVar3) {
						Rewired_UI_ControlMapper_CalibrationWindow__GetAxisButtonDeadZone(this,this->playerId,this->menuHorizActionId,&this->minSensitivity);
						return;
					}
					bVar3 = Rewired_UI_ControlMapper_CalibrationWindow__IsMenuAxis(this,this->menuVertActionId,this->selectedAxis);
					if (bVar3) {
						Rewired_UI_ControlMapper_CalibrationWindow__GetAxisButtonDeadZone(this,this->playerId,this->menuVertActionId,&this->minSensitivity);
					}
				}
			}
		}
		return;
	}

	// RVA: 0x5F7590 Offset: 0x5F6990 VA: 0x1805F7590
	private bool IsMenuAxis(int actionId, int axisIndex)
	{
		// Ghidra: bool Rewired_UI_ControlMapper_CalibrationWindow__IsMenuAxis(Rewired_UI_ControlMapper_CalibrationWindow_o *this, int32_t actionId, int32_t axisIndex, MethodInfo *method)
		Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *x;
		Rewired_Joystick_o *pRVar1;
		Rewired_Player_ControllerHelper_MapHelper_o *__this_00;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;
		int iVar5;
		int iVar6;
		int iVar7;
		Rewired_ReInput_PlayerHelper_o *__this_01;
		System_Collections_Generic_IList_Player__o *pSVar8;
		longlong lVar9;
		System_Collections_Generic_IList_T__o *pSVar10;
		Rewired_ControllerMapWithAxes_o *__this_02;
		System_Collections_Generic_IList_ActionElementMap__o *pSVar11;
		int iVar12;
		int iVar13;
		int iStack_38;

		if (DAT_183442d5c == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<Player>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_ICollection<ActionElementMap>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_ICollection<JoystickMap>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Player>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<JoystickMap>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<ActionElementMap>_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_Player_ControllerHelper_MapHelper_GetMaps<JoystickMap>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442d5c = '\x01';
		}
		x = this->rewiredStandaloneInputModule;
		bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (!bVar3) {
			__this_01 = Rewired_ReInput__get_players();
			if ((__this_01 == (Rewired_ReInput_PlayerHelper_o *)0x0) || (pSVar8 = Rewired_ReInput_PlayerHelper__get_AllPlayers(__this_01),pSVar8 == (System_Collections_Generic_IList_Player__o *)0x0)) {
	LAB_1805f7819:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				uVar4 = (*pcVar2)();
				return (bool)uVar4;
			}
			iVar5 = FUN_180001de0(0,System_Collections_Generic_ICollection<Player>_TypeInfo,pSVar8);
			iStack_38 = 0;
			if (0 < iVar5) {
				do {
					lVar9 = FUN_180002370(0,System_Collections_Generic_IList<Player>_TypeInfo,pSVar8,iStack_38);
					if ((((lVar9 == 0) || (*(longlong *)(lVar9 + 0x50) == 0)) || (pRVar1 = this->joystick, pRVar1 == (Rewired_Joystick_o *)0x0)) || (__this_00 = *(Rewired_Player_ControllerHelper_MapHelper_o **)(*(longlong *)(lVar9 + 0x50) + 0x60),__this_00 == (Rewired_Player_ControllerHelper_MapHelper_o *)0x0)) goto LAB_1805f7819;
					pSVar10 = Rewired_Player_ControllerHelper_MapHelper__GetMaps<object> (__this_00,pRVar1->super.super.super.id,(MethodInfo_A519A0 *)Method_Rewired_Player_ControllerHelper_MapHelper_GetMaps<JoystickMap>__);
					if (pSVar10 != (System_Collections_Generic_IList_T__o *)0x0) {
						iVar6 = FUN_180001de0(0,System_Collections_Generic_ICollection<JoystickMap>_TypeInfo,pSVar10);
						iVar13 = 0;
						if (0 < iVar6) {
							do {
								__this_02 = (Rewired_ControllerMapWithAxes_o *)FUN_180002370(0,System_Collections_Generic_IList<JoystickMap>_TypeInfo,pSVar10,iVar13);
								if (__this_02 == (Rewired_ControllerMapWithAxes_o *)0x0) goto LAB_1805f7819;
								pSVar11 = Rewired_ControllerMapWithAxes__get_AxisMaps(__this_02);
								if (pSVar11 != (System_Collections_Generic_IList_ActionElementMap__o *)0x0) {
									iVar7 = FUN_180001de0(0,System_Collections_Generic_ICollection<ActionElementMap>_TypeInfo,pSVar11);
									iVar12 = 0;
									if (0 < iVar7) {
										do {
											lVar9 = FUN_180002370(0,System_Collections_Generic_IList<ActionElementMap>_TypeInfo,pSVar11,iVar12);
											if (lVar9 == 0) goto LAB_1805f7819;
											if ((*(int *)(lVar9 + 0x14) == actionId) && (*(int *)(lVar9 + 0x4c) == axisIndex)) {
												return true;
											}
											iVar12 = iVar12 + 1;
										} while (iVar12 < iVar7);
									}
								}
								iVar13 = iVar13 + 1;
							} while (iVar13 < iVar6);
						}
					}
					iStack_38 = iStack_38 + 1;
				} while (iStack_38 < iVar5);
			}
		}
		return false;
	}

	// RVA: 0x5F6C70 Offset: 0x5F6070 VA: 0x1805F6C70
	private void GetAxisButtonDeadZone(int playerId, int actionId, ref float value)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CalibrationWindow__GetAxisButtonDeadZone(Rewired_UI_ControlMapper_CalibrationWindow_o *this, int32_t playerId, int32_t actionId, float *value, MethodInfo *method)
		int32_t behaviorId;
		code *pcVar1;
		Rewired_ReInput_MappingHelper_o *pRVar2;
		Rewired_InputAction_o *pRVar3;
		Rewired_InputBehavior_o *pRVar4;

		if (DAT_183442d5d == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442d5d = '\x01';
		}
		pRVar2 = Rewired_ReInput__get_mapping();
		if (pRVar2 != (Rewired_ReInput_MappingHelper_o *)0x0) {
			pRVar3 = Rewired_ReInput_MappingHelper__GetAction(pRVar2,actionId);
			if (pRVar3 != (Rewired_InputAction_o *)0x0) {
				behaviorId = pRVar3->_behaviorId;
				pRVar2 = Rewired_ReInput__get_mapping();
				if (pRVar2 == (Rewired_ReInput_MappingHelper_o *)0x0) goto LAB_1805f6d30;
				pRVar4 = Rewired_ReInput_MappingHelper__GetInputBehavior(pRVar2,playerId,behaviorId);
				if (pRVar4 != (Rewired_InputBehavior_o *)0x0) {
					*value = pRVar4->_buttonDeadZone + 0.1;
				}
			}
			return;
		}
	LAB_1805f6d30:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5F6D40 Offset: 0x5F6140 VA: 0x1805F6D40
	private float GetSliderSensitivity(AxisCalibration axisCalibration)
	{
		// Ghidra: float Rewired_UI_ControlMapper_CalibrationWindow__GetSliderSensitivity(Rewired_UI_ControlMapper_CalibrationWindow_o *this, Rewired_AxisCalibration_o *axisCalibration, MethodInfo *method)
		UnityEngine_UI_Slider_o *pUVar1;
		code *pcVar2;
		float fVar3;

		if (axisCalibration != (Rewired_AxisCalibration_o *)0x0) {
			fVar3 = axisCalibration->_sensitivity;
			if ((axisCalibration->_sensitivityType == 0) || (axisCalibration->_sensitivityType != 1)) {
				return fVar3;
			}
			pUVar1 = this->sensitivitySlider;
			if (pUVar1 != (UnityEngine_UI_Slider_o *)0x0) {
				fVar3 = Rewired_UI_ControlMapper_CalibrationWindow__ProcessPowerValue(fVar3,0.0,pUVar1->m_MaxValue);
				return fVar3;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		fVar3 = (float)(*pcVar2)();
		return fVar3;
	}

	// RVA: 0x5F9390 Offset: 0x5F8790 VA: 0x1805F9390
	public void SetSensitivity(AxisCalibration axisCalibration, float sliderValue)
	{
		// Ghidra: void Rewired_UI_ControlMapper_CalibrationWindow__SetSensitivity(Rewired_UI_ControlMapper_CalibrationWindow_o *this, Rewired_AxisCalibration_o *axisCalibration, float sliderValue, MethodInfo *method)
		UnityEngine_UI_Slider_o *pUVar1;
		code *pcVar2;
		float fVar3;
		float fVar4;

		if (axisCalibration == (Rewired_AxisCalibration_o *)0x0) {
	LAB_1805f9446:
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		if (axisCalibration->_sensitivityType == 0) {
			fVar3 = this->minSensitivity;
			if ((sliderValue < fVar3) || (fVar4 = sliderValue, fVar3 = INFINITY, INFINITY < sliderValue)) {
				fVar4 = fVar3;
			}
			axisCalibration->_sensitivity = fVar4;
			fVar3 = this->minSensitivity;
			if (sliderValue < fVar3) {
				pUVar1 = this->sensitivitySlider;
				if (pUVar1 != (UnityEngine_UI_Slider_o *)0x0) {
					/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
					pUVar1->set_value(fVar3) /*virtual slot 47*/;
					return;
				}
				goto LAB_1805f9446;
			}
		}
		else {
			if (axisCalibration->_sensitivityType == 1) {
				pUVar1 = this->sensitivitySlider;
				if (pUVar1 != (UnityEngine_UI_Slider_o *)0x0) {
					fVar3 = Rewired_UI_ControlMapper_CalibrationWindow__ProcessPowerValue(sliderValue,0.0,pUVar1->m_MaxValue);
					axisCalibration->_sensitivity = fVar3;
					return;
				}
				goto LAB_1805f9446;
			}
			axisCalibration->_sensitivity = sliderValue;
		}
		return;
	}

	// RVA: 0x5F7F20 Offset: 0x5F7320 VA: 0x1805F7F20
	private static float ProcessPowerValue(float value, float minValue, float maxValue)
	{
		// Ghidra: float Rewired_UI_ControlMapper_CalibrationWindow__ProcessPowerValue(float value, float minValue, float maxValue, MethodInfo *method)
		float fVar1;

		if ((minValue <= value) && (minValue = value, maxValue < value)) {
			minValue = maxValue;
		}
		if (1.0 < minValue) {
			minValue = Rewired_Utils_MathTools__ValueInNewRange(minValue,1.0,maxValue,1.0,0.0);
		}
		else if (minValue < 1.0) {
			fVar1 = Rewired_Utils_MathTools__ValueInNewRange(minValue,0.0,1.0,maxValue,1.0);
			return fVar1;
		}
		return minValue;
	}

	// RVA: 0x5F94E0 Offset: 0x5F88E0 VA: 0x1805F94E0
	public void .ctor()
	{
		// Ghidra: void Rewired_UI_ControlMapper_CalibrationWindow___ctor(Rewired_UI_ControlMapper_CalibrationWindow_o *this, MethodInfo *method)
		this->selectedAxis = -1;
		this->menuHorizActionId = -1;
		this->menuVertActionId = -1;
		Rewired_UI_ControlMapper_Window___ctor__ICF2((Rewired_UI_ControlMapper_Window_o *)this);
		return;
	}
}

// Namespace: 
public enum CalibrationWindow.ButtonIdentifier // TypeDefIndex: 1421
{
	// Fields
	public int value__; // 0x0
	public const CalibrationWindow.ButtonIdentifier Done = 0;
	public const CalibrationWindow.ButtonIdentifier Cancel = 1;
	public const CalibrationWindow.ButtonIdentifier Default = 2;
	public const CalibrationWindow.ButtonIdentifier Calibrate = 3;
}

// Namespace: 
[CompilerGenerated]
private sealed class CalibrationWindow.<>c__DisplayClass41_0 // TypeDefIndex: 1422
{
	// Fields
	public int index; // 0x10
	public Button button; // 0x18
	public CalibrationWindow <>4__this; // 0x20

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x614F10 Offset: 0x614310 VA: 0x180614F10
	internal void <SetJoystick>b__0()
	{
		// Ghidra: void Rewired_UI_ControlMapper_CalibrationWindow_<>c__DisplayClass41_0__<SetJoystick>b__0(Rewired_UI_ControlMapper_CalibrationWindow___c__DisplayClass41_0_o *this, MethodInfo *method)
		Rewired_UI_ControlMapper_CalibrationWindow_o *__this_00;
		code *pcVar1;

		__this_00 = this->__4__this;
		if (__this_00 == (Rewired_UI_ControlMapper_CalibrationWindow_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		if ((__this_00->super._initialized != false) && (__this_00->joystick != (Rewired_Joystick_o *)0x0)) {
			Rewired_UI_ControlMapper_CalibrationWindow__SelectAxis(__this_00,this->index);
			Rewired_UI_ControlMapper_CalibrationWindow__RefreshControls(__this_00);
			Rewired_UI_ControlMapper_CalibrationWindow__RedrawCalibratedZero(__this_00);
			Rewired_UI_ControlMapper_CalibrationWindow__RedrawValueMarkers(__this_00);
			return;
		}
		return;
	}
}
