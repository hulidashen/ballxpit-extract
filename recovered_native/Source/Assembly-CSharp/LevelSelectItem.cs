// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: LevelSelectItem（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class LevelSelectItem : MonoBehaviour // TypeDefIndex: 1093
{
	// Fields
	public int Idx; // 0x20
	public CoolButton Btn; // 0x28
	public RectTransform Xfm; // 0x30
	public Image ImgIcon; // 0x38
	public TextMeshProUGUI TxtLvl; // 0x40
	public Localize LocName; // 0x48
	public LocalizationParamsManager ParamsName; // 0x50
	public TextMeshProUGUI TxtName; // 0x58
	public Image ImgReadyToUnlock; // 0x60
	public CanvasGroup CvsGrpUnlocked; // 0x68
	public GameObject WrapperInfo; // 0x70
	public Image BackingInfo; // 0x78
	public Localize LocDetailsName; // 0x80
	public LocalizationParamsManager ParamsDetailsName; // 0x88
	public GridLayoutGroup GrpDetailsChars; // 0x90
	public GameObject WrapperDifficulty; // 0x98
	public CoolButton BtnDiffLeft; // 0xA0
	public Localize LocDifName; // 0xA8
	public LocalizationParamsManager ParamsDifName; // 0xB0
	public CoolButton BtnDiffRight; // 0xB8
	public LocalizationParamsManager ParamsDifLength; // 0xC0
	public LocalizationParamsManager ParamsDifBonuses; // 0xC8
	public LocalizationParamsManager ParamsBlueprintsLeft; // 0xD0
	public CoolButton BtnPlay; // 0xD8
	private int _selectedDiff; // 0xE0
	public CoolButton BtnLeaderboards; // 0xE8
	public Image ImgLeaderboards; // 0xF0
	public CanvasGroup CvsGrpLocked; // 0xF8
	public GameObject WrapperInfoLocked; // 0x100
	public Image BackingInfoLocked; // 0x108
	public Localize LocLockedDesc; // 0x110
	public LocalizationParamsManager ParamsLockedDesc; // 0x118
	public LevelInfo TgtInfo; // 0x120
	public int TgtNGPlus; // 0x128
	public bool IsLocked; // 0x12C
	public GameObject WrapperAura; // 0x130
	public Image ImgAuraLeft; // 0x138
	public Image ImgAuraRight; // 0x140
	private CoroutineHandle _curAnim; // 0x148
	private const float kAnimLen = 0.2;

	// Methods

	// RVA: 0x543710 Offset: 0x542B10 VA: 0x180543710
	private void Awake()
	{
		// Ghidra: void LevelSelectItem__Awake(LevelSelectItem_o *this, MethodInfo *method)
		CoolButton_o *pCVar1;
		UnityEngine_UI_Image_o *pUVar2;
		Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
		code *pcVar3;
		System_Action_o *pSVar4;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		UnityEngine_Material_o *pUVar7;
		UnityEngine_Material_o *pUVar8;
		DelegateUtl_NoArgsEvent_o *pDVar9;
		DelegateUtl_NoArgsEvent_o *pDVar10;

		if (DAT_183442745 == '\0') {
			FUN_1802b54c0(&Method_LevelSelectItem_OnClicked__);
			FUN_1802b54c0(&Method_LevelSelectItem_OnDiffLeftClicked__);
			FUN_1802b54c0(&Method_LevelSelectItem_OnDiffRightClicked__);
			FUN_1802b54c0(&Method_LevelSelectItem_OnHoverExit__);
			FUN_1802b54c0(&Method_LevelSelectItem_OnHover__);
			FUN_1802b54c0(&Method_LevelSelectItem_OnLBClicked__);
			FUN_1802b54c0(&Method_LevelSelectItem_OnPlayClicked__);
			FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_183442745 = '\x01';
		}
		pCVar1 = this->Btn;
		if (pCVar1 != (CoolButton_o *)0x0) {
			pDVar6 = pCVar1->OnClicked;
			pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_LevelSelectItem_OnClicked__);
			pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4);
			pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
			pDVar6 = pDVar10;
			if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar9 = pDVar10;
				if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar9 = pDVar5;
				}
				if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar5);
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				pCVar1->OnClicked = pDVar9;
				if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar6 = pDVar5;
				}
				if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
			}
			thunk_FUN_180331db0(&pCVar1->OnClicked,pDVar6);
			pCVar1 = this->Btn;
			if (pCVar1 != (CoolButton_o *)0x0) {
				pDVar6 = pCVar1->OnHover;
				pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_LevelSelectItem_OnHover__);
				pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4);
				pDVar6 = pDVar10;
				if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pCVar1->OnHover = (DelegateUtl_NoArgsEvent_o *)0x0;
				}
				else {
					pDVar9 = pDVar10;
					if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar9 = pDVar5;
					}
					if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar5);
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
					pCVar1->OnHover = pDVar9;
					if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar6 = pDVar5;
					}
					if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
				}
				thunk_FUN_180331db0(&pCVar1->OnHover,pDVar6);
				pCVar1 = this->Btn;
				if (pCVar1 != (CoolButton_o *)0x0) {
					pDVar6 = pCVar1->OnHoverExit;
					pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
					System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_LevelSelectItem_OnHoverExit__);
					pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4);
					pDVar6 = pDVar10;
					if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						pCVar1->OnHoverExit = (DelegateUtl_NoArgsEvent_o *)0x0;
					}
					else {
						pDVar9 = pDVar10;
						if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar9 = pDVar5;
						}
						if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar5);
							pcVar3 = (code *)swi(3);
							(*pcVar3)();
							return;
						}
						pCVar1->OnHoverExit = pDVar9;
						if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar6 = pDVar5;
						}
						if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
							pcVar3 = (code *)swi(3);
							(*pcVar3)();
							return;
						}
					}
					thunk_FUN_180331db0(&pCVar1->OnHoverExit,pDVar6);
					pCVar1 = this->BtnDiffLeft;
					if (pCVar1 != (CoolButton_o *)0x0) {
						pDVar6 = pCVar1->OnClicked;
						pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
						System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_LevelSelectItem_OnDiffLeftClicked__);
						pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4);
						pDVar6 = pDVar10;
						if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
						}
						else {
							pDVar9 = pDVar10;
							if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar9 = pDVar5;
							}
							if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar5);
								pcVar3 = (code *)swi(3);
								(*pcVar3)();
								return;
							}
							pCVar1->OnClicked = pDVar9;
							if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar6 = pDVar5;
							}
							if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
								pcVar3 = (code *)swi(3);
								(*pcVar3)();
								return;
							}
						}
						thunk_FUN_180331db0(&pCVar1->OnClicked,pDVar6);
						pCVar1 = this->BtnDiffRight;
						if (pCVar1 != (CoolButton_o *)0x0) {
							pDVar6 = pCVar1->OnClicked;
							pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
							System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_LevelSelectItem_OnDiffRightClicked__);
							pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4);
							pDVar6 = pDVar10;
							if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
							}
							else {
								pDVar9 = pDVar10;
								if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
									pDVar9 = pDVar5;
								}
								if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									FUN_1802b4830(pDVar5);
									pcVar3 = (code *)swi(3);
									(*pcVar3)();
									return;
								}
								pCVar1->OnClicked = pDVar9;
								if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
									pDVar6 = pDVar5;
								}
								if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
									pcVar3 = (code *)swi(3);
									(*pcVar3)();
									return;
								}
							}
							thunk_FUN_180331db0(&pCVar1->OnClicked,pDVar6);
							pCVar1 = this->BtnPlay;
							if (pCVar1 != (CoolButton_o *)0x0) {
								pDVar6 = pCVar1->OnClicked;
								pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
								System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_LevelSelectItem_OnPlayClicked__);
								pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4);
								pDVar6 = pDVar10;
								if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
								}
								else {
									pDVar9 = pDVar10;
									if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
										pDVar9 = pDVar5;
									}
									if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
										FUN_1802b4830(pDVar5);
										pcVar3 = (code *)swi(3);
										(*pcVar3)();
										return;
									}
									pCVar1->OnClicked = pDVar9;
									if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
										pDVar6 = pDVar5;
									}
									if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
										FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
										pcVar3 = (code *)swi(3);
										(*pcVar3)();
										return;
									}
								}
								thunk_FUN_180331db0(&pCVar1->OnClicked,pDVar6);
								pCVar1 = this->BtnLeaderboards;
								if (pCVar1 != (CoolButton_o *)0x0) {
									pDVar6 = pCVar1->OnClicked;
									pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
									System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_LevelSelectItem_OnLBClicked__);
									pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4);
									if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
										pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
									}
									else {
										pDVar5 = pDVar10;
										if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
											pDVar5 = pDVar6;
										}
										if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
											FUN_1802b4830(pDVar6);
											pcVar3 = (code *)swi(3);
											(*pcVar3)();
											return;
										}
										pCVar1->OnClicked = pDVar5;
										if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
											pDVar10 = pDVar6;
										}
										if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
											FUN_1802b4830(pDVar6);
											pcVar3 = (code *)swi(3);
											(*pcVar3)();
											return;
										}
									}
									thunk_FUN_180331db0(&pCVar1->OnClicked,pDVar10);
									pUVar2 = this->ImgAuraLeft;
									if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
										pUVar7 = (UnityEngine_Material_o *)pUVar2->get_material() /*virtual slot 32*/;
										pUVar8 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
										UnityEngine_Material___ctor(pUVar8,pUVar7);
										(*(pUVar2->klass->vtable)._33_set_material.methodPtr)(pUVar2,pUVar8);
										pUVar2 = this->ImgAuraRight;
										if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
											pUVar7 = (UnityEngine_Material_o *)pUVar2->get_material() /*virtual slot 32*/;
											pUVar8 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
											UnityEngine_Material___ctor(pUVar8,pUVar7);
											UNRECOVERED_JUMPTABLE = (pUVar2->klass->vtable)._33_set_material.methodPtr;
											/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
											(*UNRECOVERED_JUMPTABLE)(pUVar2,pUVar8,(pUVar2->klass->vtable)._33_set_material.method,UNRECOVERED_JUMPTABLE);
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
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x5441D0 Offset: 0x5435D0 VA: 0x1805441D0
	public void Init(LevelInfo inf, int ngPlus)
	{
		// Ghidra: void LevelSelectItem__Init(LevelSelectItem_o *this, LevelInfo_o *inf, int32_t ngPlus, MethodInfo *method)
		UnityEngine_UI_Image_o *pUVar1;
		CoolButton_o *pCVar2;
		TMPro_TextMeshProUGUI_o *pTVar3;
		UnityEngine_CanvasGroup_o *pUVar4;
		I2_Loc_Localize_o *pIVar5;
		LevelInfo_o *pLVar6;
		I2_Loc_LocalizationParamsManager_o *pIVar7;
		System_Collections_Generic_List_BuildingInfo__array *pSVar8;
		BuildingInfo_array *pBVar9;
		CharInfo_o *pCVar10;
		System_Int32_array *pSVar11;
		System_Collections_Generic_List_CharInfo__o *pSVar12;
		System_Single_array *pSVar13;
		code *pcVar14;
		uint uVar15;
		int iVar16;
		UnityEngine_GameObject_o *pUVar17;
		System_String_o *pSVar18;
		BuildingInfo_o *__this_00;
		BlueprintInst_o *pBVar19;
		LevelData_o *lData;
		int64_t iVar20;
		UnityEngine_Transform_o *__this_01;
		UpgradeMgr_o *pUVar21;
		int index;
		int32_t iVar22;
		int iVar23;
		InfoDB_o *pIVar24;
		int iVar25;
		int32_t aiStackX_8 [2];

		if (DAT_183442746 == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			FUN_1802b54c0(&StringLiteral_18619/*"lvl"*/);
			FUN_1802b54c0(&StringLiteral_18633/*"lvl_ng_plus"*/);
			FUN_1802b54c0(&StringLiteral_4521/*"plus"*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_183442746 = '\x01';
		}
		pUVar17 = this->WrapperInfo;
		this->IsLocked = false;
		if (pUVar17 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(pUVar17,false);
			pUVar17 = this->WrapperInfoLocked;
			if (((pUVar17 != (UnityEngine_GameObject_o *)0x0) && (UnityEngine_GameObject__SetActive(pUVar17,false),inf != (LevelInfo_o *)0x0)) && (pUVar1 = this->BackingInfo, pUVar1 != (UnityEngine_UI_Image_o *)0x0)) {
				UnityEngine_UI_Image__set_sprite(pUVar1,inf->SprPreview);
				pUVar17 = this->WrapperAura;
				if (pUVar17 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar17,false);
					this->TgtInfo = inf;
					thunk_FUN_180331db0(&this->TgtInfo,inf);
					pUVar1 = this->ImgIcon;
					this->TgtNGPlus = ngPlus;
					if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
						UnityEngine_UI_Image__set_sprite(pUVar1,inf->SprPreview);
						pUVar1 = this->ImgIcon;
						if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
							(*(pUVar1->klass->vtable)._23_set_color.methodPtr)();
							pUVar1 = this->ImgReadyToUnlock;
							if ((pUVar1 != (UnityEngine_UI_Image_o *)0x0) && (pUVar17 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1),pUVar17 != (UnityEngine_GameObject_o *)0x0)) {
								UnityEngine_GameObject__SetActive(pUVar17,false);
								pCVar2 = this->BtnLeaderboards;
								if ((pCVar2 != (CoolButton_o *)0x0) && (pUVar17 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar2),pUVar17 != (UnityEngine_GameObject_o *)0x0)) {
									UnityEngine_GameObject__SetActive(pUVar17,false);
									pTVar3 = this->TxtName;
									if ((pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) && (pUVar17 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar3),pUVar17 != (UnityEngine_GameObject_o *)0x0)) {
										UnityEngine_GameObject__SetActive(pUVar17,true);
										pTVar3 = this->TxtLvl;
										aiStackX_8[0] = LevelInfo__GetLevelNum(inf);
										pSVar18 = System_Int32__ToString((int32_t)aiStackX_8);
										if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
											(*(pTVar3->klass->vtable)._66_set_text.methodPtr)(pTVar3,pSVar18);
											pUVar4 = this->CvsGrpLocked;
											if (pUVar4 != (UnityEngine_CanvasGroup_o *)0x0) {
												UnityEngine_CanvasGroup__set_alpha(pUVar4,0.0);
												pUVar4 = this->CvsGrpUnlocked;
												if (pUVar4 != (UnityEngine_CanvasGroup_o *)0x0) {
													UnityEngine_CanvasGroup__set_alpha(pUVar4,0.0);
													pIVar5 = this->LocName;
													if (pIVar5 != (I2_Loc_Localize_o *)0x0) {
														I2_Loc_Localize__SetTerm__ICF2(pIVar5,"lvl_ng_plus");
														pIVar5 = this->LocDetailsName;
														if (pIVar5 != (I2_Loc_Localize_o *)0x0) {
															I2_Loc_Localize__SetTerm__ICF2(pIVar5,"lvl_ng_plus");
															pLVar6 = this->TgtInfo;
															pIVar7 = this->ParamsName;
															if ((pLVar6 != (LevelInfo_o *)0x0) && (pSVar18 = LevelInfo__GetNameTranslation(pLVar6,false),pIVar7 != (I2_Loc_LocalizationParamsManager_o *)0x0)) {
																iVar25 = 0;
																I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar7,"lvl",pSVar18,true);
																pLVar6 = this->TgtInfo;
																pIVar7 = this->ParamsDetailsName;
																if ((pLVar6 != (LevelInfo_o *)0x0) && (pSVar18 = LevelInfo__GetNameTranslation(pLVar6,false),pIVar7 != (I2_Loc_LocalizationParamsManager_o *)0x0)) {
																	I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar7,"lvl",pSVar18,true);
																	pIVar7 = this->ParamsName;
																	if (this->TgtNGPlus < 1) {
																		if (pIVar7 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_180544b23;
																		I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar7,"plus","",true);
																		pIVar7 = this->ParamsDetailsName;
																		pSVar18 = "";
																	}
																	else {
																		iVar22 = this->TgtNGPlus;
																		pSVar18 = StatUtl__GetNGPlusStr(iVar22);
																		if (pIVar7 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_180544b23;
																		I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar7,"plus",pSVar18,true);
																		pIVar7 = this->ParamsDetailsName;
																		pSVar18 = StatUtl__GetNGPlusStr(this->TgtNGPlus);
																	}
																	if (pIVar7 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
																		I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar7,"plus",pSVar18,true);
																		pCVar2 = this->BtnLeaderboards;
																		if ((pCVar2 != (CoolButton_o *)0x0) && (pUVar17 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar2),pUVar17 != (UnityEngine_GameObject_o *)0x0)) {
																			UnityEngine_GameObject__SetActive(pUVar17,true);
																			iVar22 = inf->Type;
																			uVar15 = BuildingUtl__GetBlueprintLvlIdx(iVar22);
																			pIVar24 = InfoDB_TypeInfo->static_fields->I;
																			iVar23 = iVar25;
																			index = iVar25;
																			if (pIVar24 != (InfoDB_o *)0x0) {
																				while (pSVar8 = pIVar24->BlueprintsByLevel,pSVar8 != (System_Collections_Generic_List_BuildingInfo__array *)0x0) {
																					if (*(uint *)&pSVar8->max_length <= uVar15) goto LAB_180544b1d;
																					if (pSVar8->m_Items[(int)uVar15] == (System_Collections_Generic_List_BuildingInfo__o *)0x0) break;
																					if ((pSVar8->m_Items[(int)uVar15]->fields)._size <= index) {
																						iVar22 = inf->Type;
																						uVar15 = BuildingUtl__GetCompletionIdol(iVar22);
																						if (uVar15 != 0x7d) {
																							pIVar24 = InfoDB_TypeInfo->static_fields->I;
																							if ((pIVar24 == (InfoDB_o *)0x0) || (pBVar9 = pIVar24->Buildings,pBVar9 == (BuildingInfo_array *)0x0)) break;
																							if (*(uint *)&pBVar9->max_length <= uVar15) goto LAB_180544b1d;
																							if ((pBVar9->m_Items[(int)uVar15] == (BuildingInfo_o *)0x0) || (pBVar19 = BuildingInfo__GetBlueprintInst(pBVar9->m_Items[(int)uVar15]),pBVar19 == (BlueprintInst_o *)0x0)) break;
																							if (pBVar19->HasBlueprint == false) {
																								iVar23 = iVar23 + 1;
																							}
																						}
																						iVar22 = inf->Type;
																						uVar15 = BuildingUtl__GetCompletionBld(iVar22);
																						if (uVar15 != 0x7d) {
																							pIVar24 = InfoDB_TypeInfo->static_fields->I;
																							if ((pIVar24 == (InfoDB_o *)0x0) || (pBVar9 = pIVar24->Buildings,pBVar9 == (BuildingInfo_array *)0x0)) break;
																							if (*(uint *)&pBVar9->max_length <= uVar15) goto LAB_180544b1d;
																							if ((pBVar9->m_Items[(int)uVar15] == (BuildingInfo_o *)0x0) || (pBVar19 = BuildingInfo__GetBlueprintInst(pBVar9->m_Items[(int)uVar15]),pBVar19 == (BlueprintInst_o *)0x0)) break;
																							if (pBVar19->HasBlueprint == false) {
																								iVar23 = iVar23 + 1;
																							}
																						}
																						iVar22 = inf->Type;
																						uVar15 = BuildingUtl__GetNextLevelUnlockedBld(iVar22);
																						if (uVar15 != 0x7d) {
																							pIVar24 = InfoDB_TypeInfo->static_fields->I;
																							if ((pIVar24 == (InfoDB_o *)0x0) || (pBVar9 = pIVar24->Buildings,pBVar9 == (BuildingInfo_array *)0x0)) break;
																							if (*(uint *)&pBVar9->max_length <= uVar15) goto LAB_180544b1d;
																							if ((pBVar9->m_Items[(int)uVar15] == (BuildingInfo_o *)0x0) || (pBVar19 = BuildingInfo__GetBlueprintInst(pBVar9->m_Items[(int)uVar15]),pBVar19 == (BlueprintInst_o *)0x0)) break;
																							if (pBVar19->HasBlueprint == false) {
																								iVar23 = iVar23 + 1;
																							}
																						}
																						pIVar7 = this->ParamsBlueprintsLeft;
																						if (pIVar7 == (I2_Loc_LocalizationParamsManager_o *)0x0) break;
																						pUVar17 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar7);
																						if (iVar23 < 1) {
																							if (pUVar17 == (UnityEngine_GameObject_o *)0x0) break;
																							UnityEngine_GameObject__SetActive(pUVar17,false);
																						}
																						else {
																							if (pUVar17 == (UnityEngine_GameObject_o *)0x0) break;
																							UnityEngine_GameObject__SetActive(pUVar17,true);
																							I2_Loc_LocUtl__SetParameterValue(this->ParamsBlueprintsLeft,"num",iVar23);
																						}
																						pLVar6 = this->TgtInfo;
																						if (((pLVar6 != (LevelInfo_o *)0x0) && (lData = LevelInfo__GetSaveData(pLVar6,this->TgtNGPlus),lData != (LevelData_o *)0x0)) && (pUVar17 = this->WrapperDifficulty,pUVar17 != (UnityEngine_GameObject_o *)0x0)) {
																							UnityEngine_GameObject__SetActive(pUVar17,lData->DidComplete);
																							pUVar21 = UpgradeMgr_TypeInfo->static_fields->I;
																							if (((pUVar21 != (UpgradeMgr_o *)0x0) && (pCVar10 = pUVar21->CurChar,pCVar10 != (CharInfo_o *)0x0)) && (pSVar11 = lData->BestDifficultyByChar,pSVar11 != (System_Int32_array *)0x0)) {
																								uVar15 = pCVar10->Type;
																								if (*(uint *)&pSVar11->max_length <= uVar15) goto LAB_180544b1d;
																								iVar22 = pSVar11->m_Items[(int)uVar15];
																								pUVar21 = UpgradeMgr_TypeInfo->static_fields->I;
																								goto LAB_1805449e0;
																							}
																						}
																						break;
																					}
																					pIVar24 = InfoDB_TypeInfo->static_fields->I;
																					if ((pIVar24 == (InfoDB_o *)0x0) || (pSVar8 = pIVar24->BlueprintsByLevel,pSVar8 == (System_Collections_Generic_List_BuildingInfo__array *)0x0)) break;
																					if (*(uint *)&pSVar8->max_length <= uVar15) goto LAB_180544b1d;
																					if (((pSVar8->m_Items[(int)uVar15] == (System_Collections_Generic_List_BuildingInfo__o *)0x0) || (__this_00 = (BuildingInfo_o *)

																										System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar8->m_Items[(int)uVar15],index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInfo>_get_Item__), __this_00 == (BuildingInfo_o *)0x0)) || (pBVar19 = BuildingInfo__GetBlueprintInst(__this_00),pBVar19 == (BlueprintInst_o *)0x0)) break;
																					index = index + 1;
																					iVar16 = iVar23 + 1;
																					if (pBVar19->HasBlueprint != false) {
																						iVar16 = iVar23;
																					}
																					pIVar24 = InfoDB_TypeInfo->static_fields->I;
																					iVar23 = iVar16;
																					if (pIVar24 == (InfoDB_o *)0x0) break;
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
	LAB_180544b23:
		FUN_1802b5710();
		pcVar14 = (code *)swi(3);
		(*pcVar14)();
		return;
	LAB_1805449e0:
		pSVar12 = pUVar21->ComboChars;
		if (pSVar12 == (System_Collections_Generic_List_CharInfo__o *)0x0) goto LAB_180544b23;
		if (pSVar12->_size <= iVar25) {
			if (lData->DidComplete == false) {
	LAB_180544ac4:
				iVar22 = 1;
			}
			else {
				pSVar13 = LevelMgr_TypeInfo->static_fields->kEndGameTimes;
				if (pSVar13 == (System_Single_array *)0x0) goto LAB_180544b23;
				if (iVar22 < 1) goto LAB_180544ac4;
				iVar25 = *(int *)&pSVar13->max_length;
				if (iVar25 < iVar22) {
					iVar22 = iVar25;
				}
			}
			LevelSelectItem__SetSelectedDiff(this,iVar22);
			LevelSelectItem__RefreshCharPreviews(this,lData);
			__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (__this_01 != (UnityEngine_Transform_o *)0x0) {
				UnityEngine_Transform__SetAsLastSibling(__this_01);
				return;
			}
			goto LAB_180544b23;
		}
		pSVar11 = lData->BestDifficultyByChar;
		pUVar21 = UpgradeMgr_TypeInfo->static_fields->I;
		if (((pUVar21 == (UpgradeMgr_o *)0x0) || (pSVar12 = pUVar21->ComboChars,pSVar12 == (System_Collections_Generic_List_CharInfo__o *)0x0)) || ((iVar20 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar12,iVar25,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<CharInfo>_get_Item__), iVar20 == 0 || (pSVar11 == (System_Int32_array *)0x0)))) goto LAB_180544b23;
		if (*(uint *)&pSVar11->max_length <= *(uint *)(iVar20 + 0x58)) {
	LAB_180544b1d:
			FUN_1802b5700();
			pcVar14 = (code *)swi(3);
			(*pcVar14)();
			return;
		}
		iVar23 = pSVar11->m_Items[(int)*(uint *)(iVar20 + 0x58)];
		if (pSVar11->m_Items[(int)*(uint *)(iVar20 + 0x58)] <= iVar22) {
			iVar23 = iVar22;
		}
		iVar22 = iVar23;
		iVar25 = iVar25 + 1;
		pUVar21 = UpgradeMgr_TypeInfo->static_fields->I;
		if (pUVar21 == (UpgradeMgr_o *)0x0) goto LAB_180544b23;
		goto LAB_1805449e0;
	}

	// RVA: 0x543F00 Offset: 0x543300 VA: 0x180543F00
	public void InitLocked(LevelInfo inf, int ngPlus)
	{
		// Ghidra: void LevelSelectItem__InitLocked(LevelSelectItem_o *this, LevelInfo_o *inf, int32_t ngPlus, MethodInfo *method)
		UnityEngine_UI_Image_o *pUVar1;
		I2_Loc_Localize_o *__this_00;
		TMPro_TextMeshProUGUI_o *pTVar2;
		LevelSelectUI_o *pLVar3;
		MetaSaveData_o *pMVar4;
		code *pcVar5;
		int32_t iVar6;
		int iVar7;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_GameObject_o *pUVar8;
		LevelData_o *__this_02;
		LevelData_o *__this_03;
		bool isDlc;

		if (DAT_183442747 == '\0') {
			FUN_1802b54c0(&LevelSelectUI_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			FUN_1802b54c0(&StringLiteral_17339/*"???"*/);
			DAT_183442747 = '\x01';
		}
		pUVar8 = this->WrapperInfo;
		this->IsLocked = true;
		if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(pUVar8,false);
			pUVar8 = this->WrapperInfoLocked;
			if (((pUVar8 != (UnityEngine_GameObject_o *)0x0) && (UnityEngine_GameObject__SetActive(pUVar8,false),inf != (LevelInfo_o *)0x0)) && (pUVar1 = this->BackingInfoLocked, pUVar1 != (UnityEngine_UI_Image_o *)0x0)) {
				UnityEngine_UI_Image__set_sprite(pUVar1,inf->SprPreview);
				this->TgtInfo = inf;
				thunk_FUN_180331db0(&this->TgtInfo,inf);
				pUVar1 = this->ImgIcon;
				this->TgtNGPlus = ngPlus;
				if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
					UnityEngine_UI_Image__set_sprite(pUVar1,inf->SprPreview);
					pUVar1 = this->ImgIcon;
					if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
						(*(pUVar1->klass->vtable)._23_set_color.methodPtr)();
						__this_00 = this->LocName;
						if (__this_00 != (I2_Loc_Localize_o *)0x0) {
							I2_Loc_Localize__SetTerm__ICF2(__this_00,(System_String_o *)0x0);
							pTVar2 = this->TxtName;
							if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
								pTVar2->set_text("???") /*virtual slot 66*/;
								pTVar2 = this->TxtLvl;
								if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
									(*(pTVar2->klass->vtable)._66_set_text.methodPtr)();
									__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
									if (__this_01 != (UnityEngine_Transform_o *)0x0) {
										UnityEngine_Transform__SetAsLastSibling(__this_01);
										pUVar1 = this->ImgReadyToUnlock;
										if ((pUVar1 != (UnityEngine_UI_Image_o *)0x0) && (pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1),pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
											UnityEngine_GameObject__SetActive(pUVar8,false);
											pLVar3 = LevelSelectUI_TypeInfo->static_fields->I;
											if (pLVar3 != (LevelSelectUI_o *)0x0) {
												isDlc = pLVar3->CurPage == 2;
												pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
												if ((pMVar4 != (MetaSaveData_o *)0x0) && (__this_02 = MetaSaveData__GetNextLockedLvlData(pMVar4,isDlc),__this_02 != (LevelData_o *)0x0)) {
													if ((inf->Type != __this_02->Type) || (ngPlus != __this_02->NGPlusLvl)) {
														return;
													}
													pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
													if (pMVar4 != (MetaSaveData_o *)0x0) {
														__this_03 = MetaSaveData__GetLatestUnlockedLvlData(pMVar4,isDlc);
														iVar6 = LevelData__GetReqPrevLvlCompleted(__this_02,ngPlus);
														if (__this_03 != (LevelData_o *)0x0) {
															iVar7 = LevelData__GetNumCharsCompleted(__this_03);
															if (iVar6 < iVar7) {
																iVar7 = iVar6;
															}
															pUVar1 = this->ImgReadyToUnlock;
															if ((pUVar1 != (UnityEngine_UI_Image_o *)0x0) && (pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1),pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
																UnityEngine_GameObject__SetActive(pUVar8,iVar6 <= iVar7);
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
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x545C20 Offset: 0x545020 VA: 0x180545C20
	public void SetSelected(bool isSelected)
	{
		// Ghidra: void LevelSelectItem__SetSelected(LevelSelectItem_o *this, bool isSelected, MethodInfo *method)
		TMPro_TextMeshProUGUI_o *__this_00;
		LevelInfo_o *pLVar1;
		LevelSelectUI_o *pLVar2;
		MetaSaveData_o *__this_01;
		I2_Loc_Localize_o *__this_02;
		code *pcVar3;
		int32_t iVar4;
		int32_t value;
		MEC_CoroutineHandle_o MVar5;
		UnityEngine_GameObject_o *pUVar6;
		LevelData_o *pLVar7;
		LevelData_o *__this_03;
		UnityEngine_Transform_o *__this_04;
		Il2CppObject *msg;
		LevelType_array *list;
		int ngPlus;

		if (DAT_183442748 == '\0') {
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&LevelSelectUI_TypeInfo);
			FUN_1802b54c0(&Method_ListUtl_GetLastItem<LevelType>__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2419/*"num_gears"*/);
			FUN_1802b54c0(&StringLiteral_18647/*"lvl_unlock_ready_desc"*/);
			FUN_1802b54c0(&StringLiteral_18640/*"lvl_unlock_desc"*/);
			FUN_1802b54c0(&StringLiteral_11622/*"total_gears"*/);
			DAT_183442748 = '\x01';
		}
		__this_00 = this->TxtName;
		if (__this_00 != (TMPro_TextMeshProUGUI_o *)0x0) {
			pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto LAB_180545fbf;
			UnityEngine_GameObject__SetActive(pUVar6,!isSelected);
			if (this->IsLocked == false) {
				pUVar6 = this->WrapperInfo;
				if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto LAB_180545fbf;
				UnityEngine_GameObject__SetActive(pUVar6,isSelected);
				if (!isSelected) goto LAB_180545f21;
				pLVar1 = this->TgtInfo;
				if (pLVar1 == (LevelInfo_o *)0x0) goto LAB_180545fbf;
				pLVar7 = LevelInfo__GetSaveData(pLVar1,this->TgtNGPlus);
				LevelSelectItem__RefreshCharPreviews(this,pLVar7);
			}
			else {
				pUVar6 = this->WrapperInfoLocked;
				if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto LAB_180545fbf;
				UnityEngine_GameObject__SetActive(pUVar6,isSelected);
				if (!isSelected) goto LAB_180545f21;
				pLVar1 = this->TgtInfo;
				if (pLVar1 == (LevelInfo_o *)0x0) goto LAB_180545fbf;
				pLVar7 = LevelInfo__GetSaveData(pLVar1,this->TgtNGPlus);
				if (pLVar7 == (LevelData_o *)0x0) goto LAB_180545fbf;
				iVar4 = pLVar7->Type;
				iVar4 = StatUtl__GetPrevLevel(iVar4);
				ngPlus = pLVar7->NGPlusLvl;
				if (iVar4 == 0xc) {
					ngPlus = ngPlus + -1;
					pLVar2 = LevelSelectUI_TypeInfo->static_fields->I;
					if (pLVar2 == (LevelSelectUI_o *)0x0) goto LAB_180545fbf;
					if (pLVar2->CurPage == 2) {
						list = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
					}
					else {
						list = LevelMgr_TypeInfo->static_fields->kLevelOrder;
					}
					iVar4 = ListUtl__GetLastItem<int> ((System_Int32_array *)list,(MethodInfo_947DB0 *)Method_ListUtl_GetLastItem<LevelType>__);
				}
				__this_01 = MetaSaveData_TypeInfo->static_fields->I;
				if (__this_01 == (MetaSaveData_o *)0x0) goto LAB_180545fbf;
				__this_03 = MetaSaveData__GetLvlData(__this_01,iVar4,ngPlus);
				iVar4 = LevelData__GetReqPrevLvlCompleted(pLVar7,this->TgtNGPlus);
				if (__this_03 == (LevelData_o *)0x0) goto LAB_180545fbf;
				value = LevelData__GetNumCharsCompleted(__this_03);
				__this_02 = this->LocLockedDesc;
				if (value < iVar4) {
					if (__this_02 == (I2_Loc_Localize_o *)0x0) goto LAB_180545fbf;
					I2_Loc_Localize__SetTerm__ICF2(__this_02,"lvl_unlock_desc");
					I2_Loc_LocUtl__SetParameterValue(this->ParamsLockedDesc,"num_gears",value);
					I2_Loc_LocUtl__SetParameterValue(this->ParamsLockedDesc,"total_gears",iVar4);
				}
				else {
					if (__this_02 == (I2_Loc_Localize_o *)0x0) goto LAB_180545fbf;
					I2_Loc_Localize__SetTerm__ICF2(__this_02,"lvl_unlock_ready_desc");
				}
			}
			__this_04 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (__this_04 != (UnityEngine_Transform_o *)0x0) {
				UnityEngine_Transform__SetAsLastSibling(__this_04);
	LAB_180545f21:
				MVar5._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
				MEC_Timing__KillCoroutines(MVar5);
				if (DAT_18344274b == '\0') {
					FUN_1802b54c0(&LevelSelectItem_<_AnimateSetSelected>d__46_TypeInfo);
					DAT_18344274b = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(LevelSelectItem_<_AnimateSetSelected>d__46_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[1].monitor = this;
				thunk_FUN_180331db0(&msg[1].monitor);
				*(bool *)&msg[2].klass = isSelected;
				MVar5 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
				this->_curAnim._id = (int32_t)MVar5._id;
				return;
			}
		}
	LAB_180545fbf:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x545630 Offset: 0x544A30 VA: 0x180545630
	public void SetSelectedDiff(int dif)
	{
		// Ghidra: void LevelSelectItem__SetSelectedDiff(LevelSelectItem_o *this, int32_t dif, MethodInfo *method)
		I2_Loc_Localize_o *__this_00;
		LevelInfo_o *pLVar1;
		CoolButton_o *pCVar2;
		System_Single_array *pSVar3;
		System_Collections_Generic_List_LevelData____o *pSVar4;
		I2_Loc_LocalizationParamsManager_o *pIVar5;
		LevelMgr_o *pLVar6;
		code *pcVar7;
		int iVar8;
		int32_t iVar9;
		LevelData_o *__this_01;
		UnityEngine_GameObject_o *pUVar10;
		LevelData_o *pLVar11;
		System_String_o *pSVar12;
		MetaSaveData_o *pMVar13;
		bool value;
		ulonglong uVar14;
		int iVar15;
		uint uVar16;
		float fVar17;

		if (DAT_183442749 == '\0') {
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Count__);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&StringLiteral_6751/*"difficulty_hard_plus"*/);
			FUN_1802b54c0(&StringLiteral_10635/*"+"*/);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			FUN_1802b54c0(&StringLiteral_12886/*"gold_pct"*/);
			FUN_1802b54c0(&StringLiteral_9070/*"speed_pct"*/);
			FUN_1802b54c0(&StringLiteral_5673/*"damage_pct"*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			FUN_1802b54c0(&StringLiteral_17884/*"length"*/);
			FUN_1802b54c0(&StringLiteral_6758/*"difficulty_normal"*/);
			FUN_1802b54c0(&StringLiteral_6744/*"difficulty_hard"*/);
			DAT_183442749 = '\x01';
		}
		__this_00 = this->LocDifName;
		this->_selectedDiff = dif;
		if (dif == 1) {
			pSVar12 = "difficulty_normal";
			if (__this_00 == (I2_Loc_Localize_o *)0x0) goto LAB_180545c16;
	LAB_1805457e1:
			I2_Loc_Localize__SetTerm__ICF2(__this_00,pSVar12);
		}
		else {
			if (__this_00 == (I2_Loc_Localize_o *)0x0) goto LAB_180545c16;
			pSVar12 = "difficulty_hard";
			if (dif == 2) goto LAB_1805457e1;
			I2_Loc_Localize__SetTerm__ICF2(__this_00,"difficulty_hard_plus");
			if (dif < 5) {
				pSVar12 = "";
				if (0 < (int)(dif - 3U)) {
					uVar14 = (ulonglong)(dif - 3U);
					do {
						pSVar12 = System_String__Concat(pSVar12,"+");
						uVar14 = uVar14 - 1;
					} while (uVar14 != 0);
				}
				pIVar5 = this->ParamsDifName;
				if (pIVar5 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_180545c16;
				I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar5,"num",pSVar12,true);
			}
			else {
				I2_Loc_LocUtl__SetParameterValue(this->ParamsDifName,"num",dif + -2);
			}
		}
		pLVar1 = this->TgtInfo;
		if (pLVar1 != (LevelInfo_o *)0x0) {
			__this_01 = LevelInfo__GetSaveData(pLVar1,this->TgtNGPlus);
			pCVar2 = this->BtnDiffLeft;
			if ((pCVar2 != (CoolButton_o *)0x0) && (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar2),pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar10,1 < dif);
				pSVar3 = LevelMgr_TypeInfo->static_fields->kEndGameTimes;
				if (pSVar3 != (System_Single_array *)0x0) {
					iVar8 = *(int *)&pSVar3->max_length;
					iVar9 = dif;
					if (iVar8 + -1 <= dif + -1) {
						iVar9 = iVar8;
					}
					uVar16 = iVar9 - 1;
					if (__this_01 != (LevelData_o *)0x0) {
						iVar8 = LevelData__GetBestDiffCompleted(__this_01);
						if (this->TgtNGPlus < 1) {
							pMVar13 = MetaSaveData_TypeInfo->static_fields->I;
							if ((pMVar13 == (MetaSaveData_o *)0x0) || (pSVar4 = pMVar13->NGPlusLvlData,pSVar4 == (System_Collections_Generic_List_LevelData____o *)0x0)) goto LAB_180545c16;
							if (0 < pSVar4->_size) {
								pMVar13 = MetaSaveData_TypeInfo->static_fields->I;
								iVar15 = 0;
								while (pSVar4 = pMVar13->NGPlusLvlData,pSVar4 != (System_Collections_Generic_List_LevelData____o *)0x0) {
									if (pSVar4->_size <= iVar15) goto LAB_180545999;
									pLVar1 = this->TgtInfo;
									if ((pLVar1 == (LevelInfo_o *)0x0) || (pLVar11 = LevelInfo__GetSaveData(pLVar1,iVar15 + 1),pLVar11 == (LevelData_o *)0x0)) break;
									iVar9 = LevelData__GetBestDiffCompleted(pLVar11);
									if (iVar9 < iVar8) {
										iVar9 = iVar8;
									}
									iVar8 = iVar9;
									iVar15 = iVar15 + 1;
									pMVar13 = MetaSaveData_TypeInfo->static_fields->I;
									if (pMVar13 == (MetaSaveData_o *)0x0) break;
								}
								goto LAB_180545c16;
							}
						}
						else {
							iVar15 = this->TgtNGPlus;
							iVar9 = iVar8;
							while (iVar8 = iVar9, iVar15 = iVar15 + -1, -1 < iVar15) {
								pLVar1 = this->TgtInfo;
								if ((pLVar1 == (LevelInfo_o *)0x0) || (pLVar11 = LevelInfo__GetSaveData(pLVar1,iVar15),pLVar11 == (LevelData_o *)0x0)) goto LAB_180545c16;
								iVar9 = LevelData__GetBestDiffCompleted(pLVar11);
								if (iVar9 < iVar8) {
									iVar9 = iVar8;
								}
							}
						}
	LAB_180545999:
						pCVar2 = this->BtnDiffRight;
						if (pCVar2 != (CoolButton_o *)0x0) {
							pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar2);
							if (iVar8 < dif) {
								value = false;
							}
							else {
								pSVar3 = LevelMgr_TypeInfo->static_fields->kEndGameTimes;
								if (pSVar3 == (System_Single_array *)0x0) goto LAB_180545c16;
								value = (int)uVar16 < *(int *)&pSVar3->max_length + -1;
							}
							if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
								UnityEngine_GameObject__SetActive(pUVar10,value);
								pSVar3 = LevelMgr_TypeInfo->static_fields->kEndGameTimes;
								if (pSVar3 != (System_Single_array *)0x0) {
									if (*(uint *)&pSVar3->max_length <= uVar16) {
	LAB_180545c10:
										FUN_1802b5700();
										pcVar7 = (code *)swi(3);
										(*pcVar7)();
										return;
									}
									pIVar5 = this->ParamsDifLength;
									fVar17 = pSVar3->m_Items[(int)uVar16];
									pSVar12 = Mathk__FormatSeconds(fVar17);
									if (pIVar5 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
										I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar5,"length",pSVar12,true);
										if (dif < 2) {
											pIVar5 = this->ParamsDifBonuses;
											if ((pIVar5 != (I2_Loc_LocalizationParamsManager_o *)0x0) && (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar5),pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
												UnityEngine_GameObject__SetActive(pUVar10,false);
	LAB_180545be3:
												LevelSelectItem__RefreshCharPreviews(this,__this_01);
												return;
											}
										}
										else {
											pSVar3 = LevelMgr_TypeInfo->static_fields->kTurnLenMult;
											if (pSVar3 != (System_Single_array *)0x0) {
												if (*(uint *)&pSVar3->max_length <= uVar16) goto LAB_180545c10;
												pIVar5 = this->ParamsDifBonuses;
												iVar9 = FUN_1803925a0((1.0 / pSVar3->m_Items[(int)uVar16] - 1.0) * 100.0,0);
												I2_Loc_LocUtl__SetParameterValue(pIVar5,"speed_pct",iVar9);
												pIVar5 = this->ParamsDifBonuses;
												pLVar6 = LevelMgr_TypeInfo->static_fields->I;
												if (pLVar6 != (LevelMgr_o *)0x0) {
													fVar17 = LevelMgr__GetEnemyDamageMultiplier(pLVar6,dif);
													iVar8 = FUN_1803925a0(fVar17 * 100.0,0);
													I2_Loc_LocUtl__SetParameterValue(pIVar5,"damage_pct",iVar8 + -100);
													pIVar5 = this->ParamsDifBonuses;
													pLVar6 = LevelMgr_TypeInfo->static_fields->I;
													if (pLVar6 != (LevelMgr_o *)0x0) {
														iVar9 = LevelMgr__GetGoldBonusPct(pLVar6,dif);
														I2_Loc_LocUtl__SetParameterValue(pIVar5,"gold_pct",iVar9);
														goto LAB_180545be3;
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
	LAB_180545c16:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x5453E0 Offset: 0x5447E0 VA: 0x1805453E0
	private void RefreshCharPreviews(LevelData lData)
	{
		// Ghidra: void LevelSelectItem__RefreshCharPreviews(LevelSelectItem_o *this, LevelData_o *lData, MethodInfo *method)
		LevelSelectUI_o *pLVar1;
		ObjectPool_T__o *pOVar2;
		MetaSaveData_o *pMVar3;
		System_Collections_Generic_List_CharType__o *pSVar4;
		System_Collections_Generic_List_int__o *__this_00;
		CharMetaInst_array *pCVar5;
		CharMetaInst_o *__this_01;
		UnityEngine_UI_GridLayoutGroup_o *__this_02;
		code *pcVar6;
		bool bVar7;
		uint uVar8;
		CharInfo_o *__this_03;
		UnityEngine_Transform_o *parent;
		LevelCharItem_o *__this_04;
		int index;

		if (DAT_18344274a == '\0') {
			FUN_1802b54c0(&LevelSelectUI_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&Method_ObjectPool<LevelCharItem>_DisableAll__);
			FUN_1802b54c0(&Method_ObjectPool<LevelCharItem>_Get__);
			DAT_18344274a = '\x01';
		}
		pLVar1 = LevelSelectUI_TypeInfo->static_fields->I;
		if ((pLVar1 != (LevelSelectUI_o *)0x0) && (pOVar2 = (ObjectPool_T__o *)pLVar1->CharItemPool, pOVar2 != (ObjectPool_T__o *)0x0)) {
			ObjectPool<object>__DisableAll(pOVar2,(MethodInfo_AE9C40 *)Method_ObjectPool<LevelCharItem>_DisableAll__);
			index = 0;
			pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
			while (pMVar3 != (MetaSaveData_o *)0x0) {
				pSVar4 = pMVar3->CharUnlockOrder;
				if (pSVar4 == (System_Collections_Generic_List_CharType__o *)0x0) break;
				if (pSVar4->_size <= index) {
					return;
				}
				pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
				if ((pMVar3 == (MetaSaveData_o *)0x0) || (__this_00 = (System_Collections_Generic_List_int__o *)pMVar3->CharUnlockOrder,__this_00 == (System_Collections_Generic_List_int__o *)0x0)) break;
				uVar8 = System_Collections_Generic_List<int>__get_Item(__this_00,index,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__);
				if ((int)uVar8 < 0x1f) {
					pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
					if ((pMVar3 == (MetaSaveData_o *)0x0) || (pCVar5 = pMVar3->Chars, pCVar5 == (CharMetaInst_array *)0x0)) break;
					if (*(uint *)&pCVar5->max_length <= uVar8) {
						FUN_1802b5700();
						pcVar6 = (code *)swi(3);
						(*pcVar6)();
						return;
					}
					__this_01 = pCVar5->m_Items[(int)uVar8];
					if (__this_01 == (CharMetaInst_o *)0x0) break;
					if (__this_01->IsUnlocked != false) {
						__this_03 = CharMetaInst__GetInfo(__this_01);
						if (__this_03 == (CharInfo_o *)0x0) break;
						bVar7 = CharInfo__IncludeInGame(__this_03);
						if (bVar7) {
							pLVar1 = LevelSelectUI_TypeInfo->static_fields->I;
							if (pLVar1 == (LevelSelectUI_o *)0x0) break;
							__this_02 = this->GrpDetailsChars;
							pOVar2 = (ObjectPool_T__o *)pLVar1->CharItemPool;
							if (((__this_02 == (UnityEngine_UI_GridLayoutGroup_o *)0x0) || (parent = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_02),pOVar2 == (ObjectPool_T__o *)0x0)) || (__this_04 = (LevelCharItem_o *)ObjectPool<object>__Get(pOVar2,parent,(MethodInfo_AEA800 *)Method_ObjectPool<LevelCharItem>_Get__),__this_04 == (LevelCharItem_o *)0x0)) break;
							LevelCharItem__Init(__this_04,lData,__this_01,this->_selectedDiff);
						}
					}
				}
				index = index + 1;
				pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	[IteratorStateMachine(typeof(LevelSelectItem.<_AnimateSetSelected>d__46))]
	// RVA: 0x545FD0 Offset: 0x5453D0 VA: 0x180545FD0
	private IEnumerator<float> _AnimateSetSelected(bool isSelected)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * LevelSelectItem___AnimateSetSelected(LevelSelectItem_o *this, bool isSelected, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344274b == '\0') {
			FUN_1802b54c0(&LevelSelectItem_<_AnimateSetSelected>d__46_TypeInfo);
			DAT_18344274b = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(LevelSelectItem_<_AnimateSetSelected>d__46_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(bool *)&msg[2].klass = isSelected;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x544B30 Offset: 0x543F30 VA: 0x180544B30
	private void OnClicked()
	{
		// Ghidra: void LevelSelectItem__OnClicked(LevelSelectItem_o *this, MethodInfo *method)
		LevelSelectUI_o *__this_00;
		InputMgr_o *pIVar1;
		LevelSelectItem_o *x;
		code *pcVar2;
		bool bVar3;

		if (DAT_18344274c == '\0') {
			FUN_1802b54c0(&LevelSelectUI_TypeInfo);
			DAT_18344274c = '\x01';
		}
		__this_00 = LevelSelectUI_TypeInfo->static_fields->I;
		if (__this_00 != (LevelSelectUI_o *)0x0) {
			if (DAT_18344275a == '\0') {
				FUN_1802b54c0(&InputMgr_TypeInfo);
				FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
				DAT_18344275a = '\x01';
			}
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 != (InputMgr_o *)0x0) {
				x = __this_00->_selectedItem;
				if (pIVar1->LastControlType == 1) {
					bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)this);
					if (bVar3) goto LAB_180544c5c;
					if (this == (LevelSelectItem_o *)0x0) goto LAB_180544c79;
					if (this->IsLocked == bVar3) {
						LevelSelectItem__OnPlayClicked(this);
						return;
					}
				}
				else {
					bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)this);
					if (bVar3) {
	LAB_180544c5c:
						LevelSelectUI__SelectItem(__this_00,this);
						return;
					}
				}
				return;
			}
		}
	LAB_180544c79:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x544D60 Offset: 0x544160 VA: 0x180544D60
	private void OnHover()
	{
		// Ghidra: void LevelSelectItem__OnHover(LevelSelectItem_o *this, MethodInfo *method)
		LevelSelectUI_o *__this_00;
		code *pcVar1;

		if (DAT_18344274d == '\0') {
			FUN_1802b54c0(&LevelSelectUI_TypeInfo);
			DAT_18344274d = '\x01';
		}
		__this_00 = LevelSelectUI_TypeInfo->static_fields->I;
		if (__this_00 != (LevelSelectUI_o *)0x0) {
			LevelSelectUI__SelectItem(__this_00,this);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x544CA0 Offset: 0x5440A0 VA: 0x180544CA0
	private void OnHoverExit()
	{
		// Ghidra: void LevelSelectItem__OnHoverExit(LevelSelectItem_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		LevelSelectUI_o *__this_00;
		code *pcVar2;

		if (DAT_18344274e == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&LevelSelectUI_TypeInfo);
			DAT_18344274e = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			if (pIVar1->LastControlType == 1) {
				return;
			}
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 != (InputMgr_o *)0x0) {
				if (pIVar1->LastControlType == 2) {
					return;
				}
				__this_00 = LevelSelectUI_TypeInfo->static_fields->I;
				if (__this_00 != (LevelSelectUI_o *)0x0) {
					LevelSelectUI__SelectItem(__this_00,(LevelSelectItem_o *)0x0);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x544C80 Offset: 0x544080 VA: 0x180544C80
	public void OnDiffLeftClicked()
	{
		// Ghidra: void LevelSelectItem__OnDiffLeftClicked(LevelSelectItem_o *this, MethodInfo *method)
		LevelSelectItem__SetSelectedDiff(this,this->_selectedDiff + -1);
		return;
	}

	// RVA: 0x544C90 Offset: 0x544090 VA: 0x180544C90
	public void OnDiffRightClicked()
	{
		// Ghidra: void LevelSelectItem__OnDiffRightClicked(LevelSelectItem_o *this, MethodInfo *method)
		LevelSelectItem__SetSelectedDiff(this,this->_selectedDiff + 1);
		return;
	}

	// RVA: 0x544F00 Offset: 0x544300 VA: 0x180544F00
	public void OnPlayClicked()
	{
		// Ghidra: void LevelSelectItem__OnPlayClicked(LevelSelectItem_o *this, MethodInfo *method)
		uint uVar1;
		InputMgr_o *__this_00;
		LevelInfo_o *pLVar2;
		MetaSaveData_o *pMVar3;
		CharInfo_o *pCVar4;
		CharMetaInst_array *pCVar5;
		System_Collections_Generic_List_CharInfo__o *pSVar6;
		DialogUI_o *pDVar7;
		LevelMgr_o *pLVar8;
		SaveMgr_o *__this_01;
		BaseMgr_o *__this_02;
		code *pcVar9;
		bool bVar10;
		bool bVar11;
		bool bVar12;
		LevelData_o *__this_03;
		int64_t iVar13;
		DialogArgs_o *args;
		System_Action_o *__this_04;
		UpgradeMgr_o *pUVar14;
		int index;

		if (DAT_18344274f == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&Method_LevelSelectItem_ConfirmPlay__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Item__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15444/*"warning_already_played"*/);
			DAT_18344274f = '\x01';
		}
		__this_00 = InputMgr_TypeInfo->static_fields->I;
		if (__this_00 != (InputMgr_o *)0x0) {
			InputMgr__RunHaptics(__this_00,0.0);
			pLVar2 = this->TgtInfo;
			if ((pLVar2 != (LevelInfo_o *)0x0) && (pMVar3 = MetaSaveData_TypeInfo->static_fields->I, pMVar3 != (MetaSaveData_o *)0x0)) {
				__this_03 = MetaSaveData__GetLvlData(pMVar3,pLVar2->Type,this->TgtNGPlus);
				bVar10 = true;
				pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
				if ((pMVar3 != (MetaSaveData_o *)0x0) && (((pUVar14 = UpgradeMgr_TypeInfo->static_fields->I, pUVar14 != (UpgradeMgr_o *)0x0 && (pCVar4 = pUVar14->CurChar, pCVar4 != (CharInfo_o *)0x0)) && (pCVar5 = pMVar3->Chars, pCVar5 != (CharMetaInst_array *)0x0)))) {
					uVar1 = pCVar4->Type;
					if (*(uint *)&pCVar5->max_length <= uVar1) {
	LAB_1805453c9:
						FUN_1802b5700();
						pcVar9 = (code *)swi(3);
						(*pcVar9)();
						return;
					}
					if ((pCVar5->m_Items[(int)uVar1] != (CharMetaInst_o *)0x0) && (__this_03 != (LevelData_o *)0x0)) {
						bVar11 = LevelData__DidCompleteWithChar(__this_03,(pCVar5->m_Items[(int)uVar1]->fields).Type,this->_selectedDiff);
						if (bVar11) {
							index = 0;
							pUVar14 = UpgradeMgr_TypeInfo->static_fields->I;
							if (pUVar14 != (UpgradeMgr_o *)0x0) {
								while (pSVar6 = pUVar14->ComboChars,pSVar6 != (System_Collections_Generic_List_CharInfo__o *)0x0) {
									if (pSVar6->_size <= index) {
										if (!bVar10) goto LAB_180545262;
										pDVar7 = DialogUI_TypeInfo->static_fields->I;
										if (pDVar7 != (DialogUI_o *)0x0) {
											args = DialogUI__CreateYesNoArgs(pDVar7,"warning_already_played");
											__this_04 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
											System_Action___ctor__ICF34(__this_04,(Il2CppObject *)this,(intptr_t)Method_LevelSelectItem_ConfirmPlay__);
											if (args != (DialogArgs_o *)0x0) {
												args->OnOk = __this_04;
												thunk_FUN_180331db0(&args->OnOk,__this_04);
												pDVar7 = DialogUI_TypeInfo->static_fields->I;
												if (pDVar7 != (DialogUI_o *)0x0) {
													DialogUI__Show(pDVar7,args);
													return;
												}
											}
										}
										break;
									}
									pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
									if (pMVar3 == (MetaSaveData_o *)0x0) break;
									pCVar5 = pMVar3->Chars;
									pUVar14 = UpgradeMgr_TypeInfo->static_fields->I;
									if ((((pUVar14 == (UpgradeMgr_o *)0x0) || (pSVar6 = pUVar14->ComboChars,pSVar6 == (System_Collections_Generic_List_CharInfo__o *)0x0)) || (iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar6,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<CharInfo>_get_Item__), iVar13 == 0)) || (pCVar5 == (CharMetaInst_array *)0x0)) break;
									if (*(uint *)&pCVar5->max_length <= *(uint *)(iVar13 + 0x58)) goto LAB_1805453c9;
									if (pCVar5->m_Items[(int)*(uint *)(iVar13 + 0x58)] == (CharMetaInst_o *)0x0) break;
									bVar12 = LevelData__DidCompleteWithChar(__this_03,(pCVar5->m_Items[(int)*(uint *)(iVar13 + 0x58)]->fields).Type,this->_selectedDiff);
									bVar11 = false;
									if (bVar12) {
										bVar11 = bVar10;
									}
									bVar10 = bVar11;
									index = index + 1;
									pUVar14 = UpgradeMgr_TypeInfo->static_fields->I;
									if (pUVar14 == (UpgradeMgr_o *)0x0) break;
								}
							}
						}
						else {
	LAB_180545262:
							if (DAT_183442750 == '\0') {
								FUN_1802b54c0(&BaseMgr_TypeInfo);
								FUN_1802b54c0(&LevelMgr_TypeInfo);
								FUN_1802b54c0(&MetaSaveData_TypeInfo);
								FUN_1802b54c0(&SaveMgr_TypeInfo);
								DAT_183442750 = '\x01';
							}
							pLVar2 = this->TgtInfo;
							if ((pLVar2 != (LevelInfo_o *)0x0) && (pMVar3 = MetaSaveData_TypeInfo->static_fields->I, pMVar3 != (MetaSaveData_o *)0x0)) {
								pMVar3->LastLevel = pLVar2->Type;
								pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
								if (pMVar3 != (MetaSaveData_o *)0x0) {
									pMVar3->LastLevelNGPlus = this->TgtNGPlus;
									pLVar2 = this->TgtInfo;
									if ((pLVar2 != (LevelInfo_o *)0x0) && (pLVar8 = LevelMgr_TypeInfo->static_fields->I, pLVar8 != (LevelMgr_o *)0x0)) {
										LevelMgr__SetLevel(pLVar8,pLVar2->Type);
										pLVar8 = LevelMgr_TypeInfo->static_fields->I;
										if (pLVar8 != (LevelMgr_o *)0x0) {
											pLVar8->CurDifficulty = this->_selectedDiff;
											pLVar8 = LevelMgr_TypeInfo->static_fields->I;
											if (pLVar8 != (LevelMgr_o *)0x0) {
												pLVar8->CurNGPlusLvl = this->TgtNGPlus;
												__this_01 = SaveMgr_TypeInfo->static_fields->I;
												if (__this_01 != (SaveMgr_o *)0x0) {
													SaveMgr__ClearBattle(__this_01);
													__this_02 = BaseMgr_TypeInfo->static_fields->I;
													if (__this_02 != (BaseMgr_o *)0x0) {
														BaseMgr__SetState(__this_02,0x12,false);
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
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		(*pcVar9)();
		return;
	}

	// RVA: 0x543D80 Offset: 0x543180 VA: 0x180543D80
	private void ConfirmPlay()
	{
		// Ghidra: void LevelSelectItem__ConfirmPlay(LevelSelectItem_o *this, MethodInfo *method)
		LevelInfo_o *pLVar1;
		MetaSaveData_o *pMVar2;
		LevelMgr_o *pLVar3;
		SaveMgr_o *__this_00;
		BaseMgr_o *__this_01;
		code *pcVar4;

		if (DAT_183442750 == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			DAT_183442750 = '\x01';
		}
		pLVar1 = this->TgtInfo;
		if ((pLVar1 != (LevelInfo_o *)0x0) && (pMVar2 = MetaSaveData_TypeInfo->static_fields->I, pMVar2 != (MetaSaveData_o *)0x0)) {
			pMVar2->LastLevel = pLVar1->Type;
			pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
			if (pMVar2 != (MetaSaveData_o *)0x0) {
				pMVar2->LastLevelNGPlus = this->TgtNGPlus;
				pLVar1 = this->TgtInfo;
				if ((pLVar1 != (LevelInfo_o *)0x0) && (pLVar3 = LevelMgr_TypeInfo->static_fields->I, pLVar3 != (LevelMgr_o *)0x0)) {
					LevelMgr__SetLevel(pLVar3,pLVar1->Type);
					pLVar3 = LevelMgr_TypeInfo->static_fields->I;
					if (pLVar3 != (LevelMgr_o *)0x0) {
						pLVar3->CurDifficulty = this->_selectedDiff;
						pLVar3 = LevelMgr_TypeInfo->static_fields->I;
						if (pLVar3 != (LevelMgr_o *)0x0) {
							pLVar3->CurNGPlusLvl = this->TgtNGPlus;
							__this_00 = SaveMgr_TypeInfo->static_fields->I;
							if (__this_00 != (SaveMgr_o *)0x0) {
								SaveMgr__ClearBattle(__this_00);
								__this_01 = BaseMgr_TypeInfo->static_fields->I;
								if (__this_01 != (BaseMgr_o *)0x0) {
									BaseMgr__SetState(__this_01,0x12,false);
									return;
								}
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

	// RVA: 0x544DC0 Offset: 0x5441C0 VA: 0x180544DC0
	public void OnLBClicked()
	{
		// Ghidra: void LevelSelectItem__OnLBClicked(LevelSelectItem_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		BuildingMgr_o *pBVar4;
		LevelInfo_o *pLVar5;
		LeaderboardUI_o *pLVar6;
		code *pcVar7;
		int32_t iVar8;
		uint uVar9;

		if (DAT_183442751 == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&LeaderboardUI_TypeInfo);
			FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
			DAT_183442751 = '\x01';
		}
		pBVar4 = BuildingMgr_TypeInfo->static_fields->I;
		if (pBVar4 == (BuildingMgr_o *)0x0) goto LAB_180544ef9;
		if ((pBVar4->EndlessModeUnlocked == false) && (this->TgtNGPlus < 1)) {
			pLVar5 = this->TgtInfo;
			pLVar6 = LeaderboardUI_TypeInfo->static_fields->I;
			if (pLVar5 == (LevelInfo_o *)0x0) goto LAB_180544ef9;
			iVar8 = pLVar5->Type;
			iVar8 = Toybox_Port_PlatformLeaderboardManager__GetFastestTimeLBForLvl(iVar8);
			if (pLVar6 == (LeaderboardUI_o *)0x0) goto LAB_180544ef9;
			LeaderboardUI__Activate(pLVar6,iVar8);
		}
		else {
			pLVar5 = this->TgtInfo;
			if ((pLVar5 == (LevelInfo_o *)0x0) || (pLVar6 = LeaderboardUI_TypeInfo->static_fields->I, pLVar6 == (LeaderboardUI_o *)0x0)) goto LAB_180544ef9;
			LeaderboardUI__Activate(pLVar6,pLVar5->Type,this->TgtNGPlus);
		}
		pLVar6 = LeaderboardUI_TypeInfo->static_fields->I;
		if (pLVar6 != (LeaderboardUI_o *)0x0) {
			pLVar6->super.SelectOnDeactivate = (CoolSelectable_o *)this->Btn;
			if (_DAT_183459b48 != 0) {
				uVar9 = (uint)((ulonglong)&pLVar6->super.SelectOnDeactivate >> 0xc);
				puVar1 = (ulonglong *)((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
				do {
					uVar3 = *puVar1;
					LOCK();
					uVar2 = *puVar1;
					if (uVar3 == uVar2) {
						*puVar1 = uVar3 | 1L << (uVar9 & 0x3f);
					}
					UNLOCK();
				} while (uVar3 != uVar2);
			}
			return;
		}
	LAB_180544ef9:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x546050 Offset: 0x545450 VA: 0x180546050
	public void .ctor()
	{
		// Ghidra: void LevelSelectItem___ctor(LevelSelectItem_o *this, MethodInfo *method)
		this->_selectedDiff = 1;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class LevelSelectItem.<_AnimateSetSelected>d__46 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1092
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public LevelSelectItem <>4__this; // 0x18
	public bool isSelected; // 0x20
	private float <startTime>5__2; // 0x24
	private CanvasGroup <tgtGrp>5__3; // 0x28
	private float <startAlpha>5__4; // 0x30
	private float <tgtAlpha>5__5; // 0x34
	private float <auraAlpha>5__6; // 0x38

	// Properties
	private float System.Collections.Generic.IEnumerator<System.Single>.Current { get; }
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

	// RVA: 0x55E5D0 Offset: 0x55D9D0 VA: 0x18055E5D0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool LevelSelectItem_<_AnimateSetSelected>d__46__MoveNext(LevelSelectItem___AnimateSetSelected_d__46_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		LevelSelectItem_o *pLVar3;
		UnityEngine_CanvasGroup_o *pUVar4;
		AnimCurveMgr_o *pAVar5;
		UnityEngine_AnimationCurve_o *__this_00;
		UnityEngine_UI_Image_o *pUVar6;
		code *pcVar7;
		undefined uVar8;
		UnityEngine_GameObject_o *pUVar9;
		UnityEngine_Material_o *pUVar10;
		longlong lVar11;
		float fVar12;
		float fVar13;

		if (DAT_183442752 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0();
			DAT_183442752 = '\x01';
		}
		iVar2 = this->__1__state;
		pLVar3 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			fVar12 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar12;
			if (pLVar3 == (LevelSelectItem_o *)0x0) goto LAB_18055e9b2;
			lVar11 = 0xf8;
			if (pLVar3->IsLocked == false) {
				lVar11 = 0x68;
			}
			this->_tgtGrp_5__3 = *(UnityEngine_CanvasGroup_o **)((longlong)&pLVar3->klass + lVar11);
			thunk_FUN_180331db0(&this->_tgtGrp_5__3);
			pUVar4 = this->_tgtGrp_5__3;
			if (pUVar4 == (UnityEngine_CanvasGroup_o *)0x0) goto LAB_18055e9b2;
			fVar12 = UnityEngine_CanvasGroup__get_alpha(pUVar4);
			this->_startAlpha_5__4 = fVar12;
			this->_tgtAlpha_5__5 = (float)(uint)(this->isSelected != false);
			pUVar4 = this->_tgtGrp_5__3;
			if ((pUVar4 == (UnityEngine_CanvasGroup_o *)0x0) || (pUVar9 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar4),pUVar9 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18055e9b2;
			UnityEngine_GameObject__SetActive(pUVar9,true);
			pUVar9 = pLVar3->WrapperAura;
			if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_18055e9b2;
			UnityEngine_GameObject__SetActive(pUVar9,true);
			this->_auraAlpha_5__6 = 0.6;
		}
		else {
			if (iVar2 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar12 = UnityEngine_Time__get_time();
		if (fVar12 - this->_startTime_5__2 < 0.2) {
			fVar12 = UnityEngine_Time__get_time();
			pAVar5 = AnimCurveMgr_TypeInfo->static_fields->I;
			if ((pAVar5 != (AnimCurveMgr_o *)0x0) && (__this_00 = pAVar5->CrvEaseOut, __this_00 != (UnityEngine_AnimationCurve_o *)0x0)) {
				fVar1 = this->_tgtAlpha_5__5;
				fVar13 = this->_startAlpha_5__4;
				fVar12 = UnityEngine_AnimationCurve__Evaluate(__this_00,(fVar12 - this->_startTime_5__2) / 0.2);
				if (fVar12 < 0.0) {
					fVar12 = 0.0;
				}
				else if (1.0 < fVar12) {
					fVar12 = 1.0;
				}
				pUVar4 = this->_tgtGrp_5__3;
				fVar13 = (fVar1 - fVar13) * fVar12 + fVar13;
				if ((((pUVar4 != (UnityEngine_CanvasGroup_o *)0x0) && (UnityEngine_CanvasGroup__set_alpha(pUVar4,fVar13),pLVar3 != (LevelSelectItem_o *)0x0)) && (pUVar6 = pLVar3->ImgAuraLeft, pUVar6 != (UnityEngine_UI_Image_o *)0x0)) && (pUVar10 = (UnityEngine_Material_o *)pUVar6->get_material() /*virtual slot 32*/,pUVar10 != (UnityEngine_Material_o *)0x0)) {
					UnityEngine_Material__SetFloat(pUVar10,"_Alpha",fVar13 * this->_auraAlpha_5__6);
					pUVar6 = pLVar3->ImgAuraLeft;
					if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
						UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar6,false);
						pUVar6 = pLVar3->ImgAuraLeft;
						if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
							UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar6,true);
							pUVar6 = pLVar3->ImgAuraRight;
							if ((pUVar6 != (UnityEngine_UI_Image_o *)0x0) && (pUVar10 = (UnityEngine_Material_o *)pUVar6->get_material() /*virtual slot 32*/,pUVar10 != (UnityEngine_Material_o *)0x0)) {
								UnityEngine_Material__SetFloat(pUVar10,"_Alpha",fVar13 * this->_auraAlpha_5__6);
								pUVar6 = pLVar3->ImgAuraRight;
								if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
									UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar6,false);
									pUVar6 = pLVar3->ImgAuraRight;
									if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
										UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar6,true);
										this->__1__state = 1;
										this->__2__current = 0.0;
										return true;
									}
								}
							}
						}
					}
				}
			}
		}
		else {
			pUVar4 = this->_tgtGrp_5__3;
			if (((pUVar4 != (UnityEngine_CanvasGroup_o *)0x0) && (UnityEngine_CanvasGroup__set_alpha(pUVar4,this->_tgtAlpha_5__5),pLVar3 != (LevelSelectItem_o *)0x0)) && ((pUVar6 = pLVar3->ImgAuraLeft, pUVar6 != (UnityEngine_UI_Image_o *)0x0 && (pUVar10 = (UnityEngine_Material_o *)pUVar6->get_material() /*virtual slot 32*/,pUVar10 != (UnityEngine_Material_o *)0x0)))) {
				UnityEngine_Material__SetFloat(pUVar10,"_Alpha",this->_auraAlpha_5__6 * this->_tgtAlpha_5__5);
				pUVar6 = pLVar3->ImgAuraRight;
				if ((pUVar6 != (UnityEngine_UI_Image_o *)0x0) && (pUVar10 = (UnityEngine_Material_o *)pUVar6->get_material() /*virtual slot 32*/,pUVar10 != (UnityEngine_Material_o *)0x0)) {
					UnityEngine_Material__SetFloat(pUVar10,"_Alpha",this->_auraAlpha_5__6 * this->_tgtAlpha_5__5);
					if (this->isSelected != false) {
						return false;
					}
					pUVar4 = this->_tgtGrp_5__3;
					if ((pUVar4 != (UnityEngine_CanvasGroup_o *)0x0) && (pUVar9 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar4),pUVar9 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(pUVar9,false);
						pUVar9 = pLVar3->WrapperAura;
						if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
							UnityEngine_GameObject__SetActive(pUVar9,false);
							return false;
						}
					}
				}
			}
		}
	LAB_18055e9b2:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar8 = (*pcVar7)();
		return (bool)uVar8;
	}

	[DebuggerHidden]
	// RVA: 0x391350 Offset: 0x390750 VA: 0x180391350 Slot: 4
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current()
	{
		// Ghidra: float XGamingRuntime_XStorePrice__get_Price__ICF514(XGamingRuntime_XStorePrice_o *this, MethodInfo *method)
		// 注意: 这段机器码被 514 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Price_k__BackingField;
	}

	[DebuggerHidden]
	// RVA: 0x55E9C0 Offset: 0x55DDC0 VA: 0x18055E9C0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void LevelSelectItem_<_AnimateSetSelected>d__46__System_Collections_IEnumerator_Reset(LevelSelectItem___AnimateSetSelected_d__46_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_LevelSelectItem_<_AnimateSetSelected>d__46_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x3913A0 Offset: 0x3907A0 VA: 0x1803913A0 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501(UIUtl__ShakeUI_d__4_o *this, MethodInfo *method)
		// 注意: 这段机器码被 501 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Il2CppObject *pIVar1;
		float afStackX_8 [8];

		afStackX_8[0] = this->__2__current;
		pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
		return pIVar1;
	}
}
