// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: StatDisplayItem
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class StatDisplayItem : MonoBehaviour // TypeDefIndex: 1178
{
	// Fields
	public StatDisplayGroup Owner; // 0x20
	public Image ImgIcon; // 0x28
	public Localize LocLabel; // 0x30
	public TextMeshProUGUI TxtValue; // 0x38
	public TextMeshProUGUI TxtChange; // 0x40
	private int _changeAmt; // 0x48
	public Image ImgConnector; // 0x50
	public TextMeshProUGUI TxtScaling; // 0x58
	public CoolButton BtnLabel; // 0x60
	public CoolButton BtnScaling; // 0x68
	private int _numConnections; // 0x70
	public StatType Type; // 0x74

	// Methods

	// RVA: 0x580870 Offset: 0x57FC70 VA: 0x180580870
	private void Awake()
	{
		// Ghidra: void StatDisplayItem__Awake(StatDisplayItem_o *this, MethodInfo *method)
		CoolButton_o *pCVar1;
		code *pcVar2;
		bool bVar3;
		System_Action_o *pSVar4;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		DelegateUtl_NoArgsEvent_o *pDVar8;

		if (DAT_183442899 == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Method_StatDisplayItem_OnLabelHoverExit__);
			FUN_1802b54c0(&Method_StatDisplayItem_OnLabelHover__);
			FUN_1802b54c0(&Method_StatDisplayItem_OnScalingHoverExit__);
			FUN_1802b54c0(&Method_StatDisplayItem_OnScalingHover__);
			DAT_183442899 = '\x01';
		}
		pCVar1 = this->BtnScaling;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar1,(UnityEngine_Object_o *)0x0);
		pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
		if (bVar3) {
			pCVar1 = this->BtnScaling;
			if (pCVar1 == (CoolButton_o *)0x0) goto LAB_180580bc7;
			pDVar6 = pCVar1->OnHover;
			pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_StatDisplayItem_OnScalingHover__);
			pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4);
			pDVar6 = pDVar8;
			if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pCVar1->OnHover = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar7 = pDVar8;
				if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar7 = pDVar5;
				}
				if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar5);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				pCVar1->OnHover = pDVar7;
				if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar6 = pDVar5;
				}
				if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
			}
			thunk_FUN_180331db0(&pCVar1->OnHover,pDVar6);
			pCVar1 = this->BtnScaling;
			if (pCVar1 == (CoolButton_o *)0x0) goto LAB_180580bc7;
			pDVar6 = pCVar1->OnHoverExit;
			pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_StatDisplayItem_OnScalingHoverExit__);
			pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4);
			if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pCVar1->OnHoverExit = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar5 = pDVar8;
				if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar5 = pDVar6;
				}
				if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar6);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				pCVar1->OnHoverExit = pDVar5;
				pDVar5 = pDVar8;
				if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar5 = pDVar6;
				}
				if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
			}
			thunk_FUN_180331db0(&pCVar1->OnHoverExit);
		}
		pCVar1 = this->BtnLabel;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar1,(UnityEngine_Object_o *)0x0);
		if (!bVar3) {
			return;
		}
		pCVar1 = this->BtnLabel;
		if (pCVar1 != (CoolButton_o *)0x0) {
			pDVar6 = pCVar1->OnHover;
			pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_StatDisplayItem_OnLabelHover__);
			pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4);
			pDVar6 = pDVar8;
			if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pCVar1->OnHover = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar7 = pDVar8;
				if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar7 = pDVar5;
				}
				if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar5);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				pCVar1->OnHover = pDVar7;
				if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar6 = pDVar5;
				}
				if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
			}
			thunk_FUN_180331db0(&pCVar1->OnHover,pDVar6);
			pCVar1 = this->BtnLabel;
			if (pCVar1 != (CoolButton_o *)0x0) {
				pDVar6 = pCVar1->OnHoverExit;
				pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_StatDisplayItem_OnLabelHoverExit__);
				pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4);
				if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pCVar1->OnHoverExit = (DelegateUtl_NoArgsEvent_o *)0x0;
				}
				else {
					pDVar5 = pDVar8;
					if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar5 = pDVar6;
					}
					if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar6);
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
					pCVar1->OnHoverExit = pDVar5;
					if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar8 = pDVar6;
					}
					if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar6);
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
				}
				thunk_FUN_180331db0(&pCVar1->OnHoverExit,pDVar8);
				return;
			}
		}
	LAB_180580bc7:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x580F10 Offset: 0x580310 VA: 0x180580F10
	private void InitInternal(CharType c, StatType t)
	{
		// Ghidra: void StatDisplayItem__InitInternal(StatDisplayItem_o *this, int32_t c, int32_t t, MethodInfo *method)
		IconMgr_o *pIVar1;
		UnityEngine_Sprite_array *pUVar2;
		I2_Loc_Localize_o *__this_00;
		UpgradeMgr_o *__this_01;
		TMPro_TextMeshProUGUI_o *pTVar3;
		UnityEngine_Quaternion_StaticFields *pUVar4;
		StatDisplayGroup_o *pSVar5;
		BuildingMgr_o *pBVar6;
		StatScaling_array *pSVar7;
		code *pcVar8;
		UnityEngine_Vector2_o value;
		bool bVar9;
		int32_t iVar10;
		System_String_o *pSVar11;
		ColoredGraphic_o *pCVar12;
		UnityEngine_Transform_o *pUVar13;
		UnityEngine_Transform_o *pUVar14;
		UnityEngine_Vector3_o *pUVar15;
		UnityEngine_GameObject_o *pUVar16;
		UnityEngine_RectTransform_o *__this_02;
		UnityEngine_UI_Image_o *pUVar17;
		undefined4 in_register_00000014;
		float fVar18;
		UnityEngine_Quaternion_o aUStack_28 [2];

		if (DAT_18344289a == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo,CONCAT44(in_register_00000014,c));
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<ColoredGraphic>__);
			FUN_1802b54c0(&IconMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_18344289a = '\x01';
		}
		pUVar17 = this->ImgIcon;
		this->Type = t;
		pIVar1 = IconMgr_TypeInfo->static_fields->I;
		if ((pIVar1 == (IconMgr_o *)0x0) || (pUVar2 = pIVar1->StatIcons, pUVar2 == (UnityEngine_Sprite_array *)0x0)) goto LAB_18058147f;
		if (*(uint *)&pUVar2->max_length <= (uint)t) {
	LAB_180581485:
			FUN_1802b5700();
			pcVar8 = (code *)swi(3);
			(*pcVar8)();
			return;
		}
		if (pUVar17 != (UnityEngine_UI_Image_o *)0x0) {
			UnityEngine_UI_Image__set_sprite(pUVar17,pUVar2->m_Items[t]);
			__this_00 = this->LocLabel;
			__this_01 = UpgradeMgr_TypeInfo->static_fields->I;
			if ((__this_01 != (UpgradeMgr_o *)0x0) && (pSVar11 = UpgradeMgr__GetStatLabelSlug(__this_01,t),__this_00 != (I2_Loc_Localize_o *)0x0)) {
				I2_Loc_Localize__SetTerm__ICF2(__this_00,pSVar11);
				pTVar3 = this->TxtChange;
				this->_changeAmt = 0;
				bVar9 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pTVar3,(UnityEngine_Object_o *)0x0);
				if (bVar9) {
					pTVar3 = this->TxtChange;
					if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18058147f;
					(*(pTVar3->klass->vtable)._66_set_text.methodPtr)(pTVar3,"");
				}
				pTVar3 = this->TxtValue;
				if ((pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) && (pCVar12 = (ColoredGraphic_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pTVar3,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<ColoredGraphic>__),pCVar12 != (ColoredGraphic_o *)0x0)) {
					ColoredGraphic__SetColor(pCVar12,0);
					pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (DAT_183441ca0 == '\0') {
						FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
						DAT_183441ca0 = '\x01';
					}
					pUVar4 = UnityEngine_Quaternion_TypeInfo->static_fields;
					if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
						aUStack_28[0].x = (pUVar4->identityQuaternion).x;
						aUStack_28[0].y = (pUVar4->identityQuaternion).y;
						aUStack_28[0].z = (pUVar4->identityQuaternion).z;
						aUStack_28[0].w = (pUVar4->identityQuaternion).w;
						UnityEngine_Transform__set_localRotation(pUVar13,aUStack_28);
						pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
							pUVar15 = UnityEngine_Transform__get_localPosition((UnityEngine_Vector3_o *)aUStack_28,pUVar14);
							fVar18 = pUVar15->x;
							pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
								pUVar15 = UnityEngine_Transform__get_localPosition((UnityEngine_Vector3_o *)aUStack_28,pUVar14);
								if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
									aUStack_28[0].y = pUVar15->y;
									aUStack_28[0].x = fVar18;
									aUStack_28[0].z = 0.0;
									UnityEngine_Transform__set_localPosition(pUVar13,(UnityEngine_Vector3_o *)aUStack_28);
									pTVar3 = this->TxtScaling;
									bVar9 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pTVar3,(UnityEngine_Object_o *)0x0);
									if (bVar9) {
										pTVar3 = this->TxtScaling;
										if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18058147f;
										pUVar16 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar3);
										pSVar5 = this->Owner;
										if ((pSVar5 == (StatDisplayGroup_o *)0x0) || (pUVar16 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18058147f;
										UnityEngine_GameObject__SetActive(pUVar16,pSVar5->ShowScaling);
										pSVar5 = this->Owner;
										if (pSVar5 == (StatDisplayGroup_o *)0x0) goto LAB_18058147f;
										if (pSVar5->ShowScaling != false) {
											pBVar6 = BuildingMgr_TypeInfo->static_fields->I;
											if (pBVar6 == (BuildingMgr_o *)0x0) goto LAB_18058147f;
											iVar10 = BuildingMgr__GetScaling(pBVar6,t);
											pTVar3 = this->TxtScaling;
											pSVar11 = StatUtl__GetScalingStr(iVar10);
											if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18058147f;
											(*(pTVar3->klass->vtable)._66_set_text.methodPtr)(pTVar3,pSVar11);
											pBVar6 = BuildingMgr_TypeInfo->static_fields->I;
											if ((pBVar6 == (BuildingMgr_o *)0x0) || (pSVar7 = pBVar6->BonusStatScaling,pSVar7 == (StatScaling_array *)0x0)) goto LAB_18058147f;
											if (*(uint *)&pSVar7->max_length <= (uint)t) goto LAB_180581485;
											pTVar3 = this->TxtScaling;
											if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18058147f;
											if (iVar10 < pSVar7->m_Items[t]) {
												pCVar12 = (ColoredGraphic_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pTVar3,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<ColoredGraphic>__);
												if (pCVar12 == (ColoredGraphic_o *)0x0) goto LAB_18058147f;
												iVar10 = 2;
											}
											else {
												pCVar12 = (ColoredGraphic_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pTVar3,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<ColoredGraphic>__);
												if (pCVar12 == (ColoredGraphic_o *)0x0) goto LAB_18058147f;
												iVar10 = 0;
											}
											ColoredGraphic__SetColor(pCVar12,iVar10);
										}
									}
									pUVar17 = this->ImgConnector;
									bVar9 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar17,(UnityEngine_Object_o *)0x0);
									if (bVar9) {
										pSVar5 = this->Owner;
										if ((pSVar5 == (StatDisplayGroup_o *)0x0) || (pUVar17 = this->ImgConnector,pUVar17 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_18058147f;
										if (pSVar5->AddPropSpacing != false) {
											pUVar16 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar17);
											if (pUVar16 == (UnityEngine_GameObject_o *)0x0) goto LAB_18058147f;
											UnityEngine_GameObject__SetActive(pUVar16,true);
											if (this->_numConnections != 0) {
												if (this->_numConnections == 1) {
													pUVar17 = this->ImgConnector;
													if (pUVar17 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18058147f;
													UnityEngine_UI_Image__set_sprite(pUVar17,(UnityEngine_Sprite_o *)0x0);
													pUVar17 = this->ImgConnector;
													if (pUVar17 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18058147f;
													__this_02 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar17);
													fVar18 = 1.0;
												}
												else {
													pIVar1 = IconMgr_TypeInfo->static_fields->I;
													if ((pIVar1 == (IconMgr_o *)0x0) || (pUVar17 = this->ImgConnector,pUVar17 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_18058147f;
													UnityEngine_UI_Image__set_sprite(pUVar17,pIVar1->SprStatConnector);
													if (this->_numConnections == 2) {
														pUVar17 = this->ImgConnector;
														if (pUVar17 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18058147f;
														__this_02 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar17);
														fVar18 = 18.0;
													}
													else {
														if (this->_numConnections != 3) {
															return;
														}
														pUVar17 = this->ImgConnector;
														if (pUVar17 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18058147f;
														__this_02 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar17);
														fVar18 = 33.0;
													}
												}
												if (__this_02 != (UnityEngine_RectTransform_o *)0x0) {
													value.y = fVar18;
													value.x = 28.0;
													UnityEngine_RectTransform__set_sizeDelta(__this_02,value);
													return;
												}
												goto LAB_18058147f;
											}
											pUVar17 = this->ImgConnector;
											if (pUVar17 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18058147f;
										}
										pUVar16 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar17);
										if (pUVar16 == (UnityEngine_GameObject_o *)0x0) goto LAB_18058147f;
										UnityEngine_GameObject__SetActive(pUVar16,false);
									}
									return;
								}
							}
						}
					}
				}
			}
		}
	LAB_18058147f:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	// RVA: 0x580D60 Offset: 0x580160 VA: 0x180580D60
	public void InitGame(StatType t)
	{
		// Ghidra: void StatDisplayItem__InitGame(StatDisplayItem_o *this, int32_t t, MethodInfo *method)
		int iVar1;
		CharBattleInst_o *pCVar2;
		UpgradeMgr_o *pUVar3;
		CharInfo_o *pCVar4;
		BattleSaveData_o *pBVar5;
		System_Int32_array *pSVar6;
		TMPro_TextMeshProUGUI_o *pTVar7;
		code *pcVar8;
		int32_t iVar9;
		System_String_o *pSVar10;
		ColoredGraphic_o *__this_00;
		int32_t aiStackX_10 [2];

		if (DAT_18344289b == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<ColoredGraphic>__);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_18344289b = '\x01';
		}
		pCVar2 = CharBattleInst_TypeInfo->static_fields->I;
		if (pCVar2 != (CharBattleInst_o *)0x0) {
			iVar9 = CharBattleInst__GetNumRelatedProps(pCVar2,t);
			this->_numConnections = iVar9;
			pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
			if ((pUVar3 != (UpgradeMgr_o *)0x0) && (pCVar4 = pUVar3->CurChar, pCVar4 != (CharInfo_o *)0x0)) {
				StatDisplayItem__InitInternal(this,pCVar4->Type,t);
				pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
				if (pUVar3 != (UpgradeMgr_o *)0x0) {
					aiStackX_10[0] = UpgradeMgr__GetCurStat(pUVar3,t);
					pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
					if (((pBVar5 != (BattleSaveData_o *)0x0) && (pCVar2 = pBVar5->CurChar, pCVar2 != (CharBattleInst_o *)0x0)) && (pSVar6 = pCVar2->Stats, pSVar6 != (System_Int32_array *)0x0)) {
						if (*(uint *)&pSVar6->max_length <= (uint)t) {
							FUN_1802b5700();
							pcVar8 = (code *)swi(3);
							(*pcVar8)();
							return;
						}
						iVar1 = pSVar6->m_Items[t];
						pTVar7 = this->TxtValue;
						pSVar10 = System_Int32__ToString((int32_t)aiStackX_10);
						if (pTVar7 != (TMPro_TextMeshProUGUI_o *)0x0) {
							(*(pTVar7->klass->vtable)._66_set_text.methodPtr)(pTVar7,pSVar10);
							pTVar7 = this->TxtValue;
							if (pTVar7 != (TMPro_TextMeshProUGUI_o *)0x0) {
								if (aiStackX_10[0] < iVar1) {
									__this_00 = (ColoredGraphic_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pTVar7,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<ColoredGraphic>__);
									if (__this_00 == (ColoredGraphic_o *)0x0) goto LAB_180580f00;
									iVar9 = 2;
								}
								else {
									__this_00 = (ColoredGraphic_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pTVar7,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<ColoredGraphic>__);
									if (__this_00 == (ColoredGraphic_o *)0x0) goto LAB_180580f00;
									iVar9 = 0;
								}
								ColoredGraphic__SetColor(__this_00,iVar9);
								return;
							}
						}
					}
				}
			}
		}
	LAB_180580f00:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	// RVA: 0x580C20 Offset: 0x580020 VA: 0x180580C20
	public void InitChar(CharMetaInst hInf, StatType t)
	{
		// Ghidra: void StatDisplayItem__InitChar(StatDisplayItem_o *this, CharMetaInst_o *hInf, int32_t t, MethodInfo *method)
		int iVar1;
		int iVar2;
		TMPro_TextMeshProUGUI_o *pTVar3;
		System_Int32_array *pSVar4;
		BuildingMgr_o *__this_00;
		code *pcVar5;
		int32_t iVar6;
		CharInfo_o *pCVar7;
		System_String_o *pSVar8;
		int aiStackX_18 [2];

		if (DAT_18344289c == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_18344289c = '\x01';
		}
		if (hInf != (CharMetaInst_o *)0x0) {
			iVar6 = hInf->Type;
			iVar6 = StatUtl__GetNumRelatedProps(t,iVar6);
			this->_numConnections = iVar6;
			StatDisplayItem__InitInternal(this,hInf->Type,t);
			pTVar3 = this->TxtValue;
			pCVar7 = CharMetaInst__GetInfo(hInf);
			if ((pCVar7 != (CharInfo_o *)0x0) && (pSVar4 = pCVar7->Stats, pSVar4 != (System_Int32_array *)0x0)) {
				if (*(uint *)&pSVar4->max_length <= (uint)t) {
	LAB_180580d5a:
					FUN_1802b5700();
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				iVar1 = pSVar4->m_Items[t];
				pSVar4 = hInf->BonusStats;
				if (pSVar4 != (System_Int32_array *)0x0) {
					if (*(uint *)&pSVar4->max_length <= (uint)t) goto LAB_180580d5a;
					iVar2 = pSVar4->m_Items[t];
					__this_00 = BuildingMgr_TypeInfo->static_fields->I;
					if (__this_00 != (BuildingMgr_o *)0x0) {
						iVar6 = BuildingMgr__GetBonusStat(__this_00,t);
						aiStackX_18[0] = iVar6 + iVar2 + iVar1;
						pSVar8 = System_Int32__ToString((int32_t)aiStackX_18);
						if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
							pTVar3->set_text(pSVar8) /*virtual slot 66*/;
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

	// RVA: 0x581620 Offset: 0x580A20 VA: 0x180581620
	public void SetChangeAmt(int amt)
	{
		// Ghidra: void StatDisplayItem__SetChangeAmt(StatDisplayItem_o *this, int32_t amt, MethodInfo *method)
		TMPro_TextMeshProUGUI_o *pTVar1;
		code *pcVar2;
		UnityEngine_GameObject_o *__this_00;
		System_String_o *pSVar3;
		int32_t aiStackX_10 [6];

		aiStackX_10[0] = amt;
		if (DAT_18344289d == '\0') {
			FUN_1802b54c0(&StringLiteral_10635/*"+"*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_18344289d = '\x01';
		}
		if (this->_changeAmt == aiStackX_10[0]) {
			return;
		}
		__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(__this_00,true);
			this->_changeAmt = aiStackX_10[0];
			pTVar1 = this->TxtChange;
			if (aiStackX_10[0] == 0) {
				if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
					pTVar1->set_text("") /*virtual slot 66*/;
					return;
				}
			}
			else {
				if (aiStackX_10[0] < 1) {
					pSVar3 = System_Int32__ToString((int32_t)aiStackX_10);
				}
				else {
					pSVar3 = System_Int32__ToString((int32_t)aiStackX_10);
					pSVar3 = System_String__Concat("+",pSVar3);
				}
				if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
					pTVar1->set_text(pSVar3) /*virtual slot 66*/;
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x580860 Offset: 0x57FC60 VA: 0x180580860
	public void AddChangeAmt(int amt)
	{
		// Ghidra: void StatDisplayItem__AddChangeAmt(StatDisplayItem_o *this, int32_t amt, MethodInfo *method)
		StatDisplayItem__SetChangeAmt(this,amt + this->_changeAmt);
		return;
	}

	// RVA: 0x5815C0 Offset: 0x5809C0 VA: 0x1805815C0
	private void OnScalingHover()
	{
		// Ghidra: void StatDisplayItem__OnScalingHover(StatDisplayItem_o *this, MethodInfo *method)
		HoverPopup_o *__this_00;
		code *pcVar1;

		if (DAT_18344289e == '\0') {
			FUN_1802b54c0(&HoverPopup_TypeInfo);
			DAT_18344289e = '\x01';
		}
		__this_00 = HoverPopup_TypeInfo->static_fields->I;
		if (__this_00 != (HoverPopup_o *)0x0) {
			HoverPopup__HoverScaling(__this_00,this->TxtScaling,this->Type);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x581570 Offset: 0x580970 VA: 0x180581570
	private void OnScalingHoverExit()
	{
		// Ghidra: void StatDisplayItem__OnScalingHoverExit(StatDisplayItem_o *this, MethodInfo *method)
		HoverPopup_o *__this_00;
		code *pcVar1;

		if (DAT_18344289f == '\0') {
			FUN_1802b54c0(&HoverPopup_TypeInfo);
			DAT_18344289f = '\x01';
		}
		__this_00 = HoverPopup_TypeInfo->static_fields->I;
		if (__this_00 != (HoverPopup_o *)0x0) {
			HoverPopup__HoverScaling(__this_00,(TMPro_TextMeshProUGUI_o *)0x0,6);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5814E0 Offset: 0x5808E0 VA: 0x1805814E0
	private void OnLabelHover()
	{
		// Ghidra: void StatDisplayItem__OnLabelHover(StatDisplayItem_o *this, MethodInfo *method)
		I2_Loc_Localize_o *__this_00;
		HoverPopup_o *__this_01;
		code *pcVar1;
		TMPro_TextMeshProUGUI_o *txt;

		if (DAT_1834428a0 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
			FUN_1802b54c0(&HoverPopup_TypeInfo);
			DAT_1834428a0 = '\x01';
		}
		__this_00 = this->LocLabel;
		__this_01 = HoverPopup_TypeInfo->static_fields->I;
		if (__this_00 != (I2_Loc_Localize_o *)0x0) {
			txt = (TMPro_TextMeshProUGUI_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)__this_00,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
			if (__this_01 != (HoverPopup_o *)0x0) {
				HoverPopup__HoverStat(__this_01,txt,this->Type);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x581490 Offset: 0x580890 VA: 0x180581490
	private void OnLabelHoverExit()
	{
		// Ghidra: void StatDisplayItem__OnLabelHoverExit(StatDisplayItem_o *this, MethodInfo *method)
		HoverPopup_o *__this_00;
		code *pcVar1;

		if (DAT_1834428a1 == '\0') {
			FUN_1802b54c0(&HoverPopup_TypeInfo);
			DAT_1834428a1 = '\x01';
		}
		__this_00 = HoverPopup_TypeInfo->static_fields->I;
		if (__this_00 != (HoverPopup_o *)0x0) {
			HoverPopup__HoverScaling(__this_00,(TMPro_TextMeshProUGUI_o *)0x0,6);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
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
