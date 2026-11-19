// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BuildItem
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BuildItem : MonoBehaviour // TypeDefIndex: 985
{
	// Fields
	public CoolButton Btn; // 0x20
	public Image ImgIcon; // 0x28
	public Localize LocCost; // 0x30
	public TextMeshProUGUI TxtCost; // 0x38
	public GameObject WrapperNew; // 0x40
	public BuildingInfo TgtInfo; // 0x48
	public bool IsLocked; // 0x50
	public bool CanAfford; // 0x51

	// Methods

	// RVA: 0x504930 Offset: 0x503D30 VA: 0x180504930
	private void Awake()
	{
		// Ghidra: void BuildItem__Awake(BuildItem_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		CoolButton_o *pCVar4;
		code *pcVar5;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		uint uVar8;

		if (DAT_18344259d == '\0') {
			FUN_1802b54c0(&Method_BuildItem_OnClicked__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_18344259d = '\x01';
		}
		pCVar4 = this->Btn;
		if (pCVar4 == (CoolButton_o *)0x0) {
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		pDVar6 = pCVar4->OnClicked;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_BuildItem_OnClicked__);
		pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00);
		if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar7 = pDVar6;
			}
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			pCVar4->OnClicked = pDVar7;
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar7 = pDVar6;
			}
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
		}
		if (_DAT_183459b48 != 0) {
			uVar8 = (uint)((ulonglong)&pCVar4->OnClicked >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar8 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x504BF0 Offset: 0x503FF0 VA: 0x180504BF0
	public void Init(BuildingInfo inf)
	{
		// Ghidra: void BuildItem__Init(BuildItem_o *this, BuildingInfo_o *inf, MethodInfo *method)
		CoolButton_o *__this_00;
		UnityEngine_UI_Image_o *pUVar1;
		Cost_o *__this_01;
		System_Int32_array *pSVar2;
		SaveMgr_o *__this_02;
		ColorMgr_o *__this_03;
		I2_Loc_Localize_o *__this_04;
		TMPro_TextMeshProUGUI_o *pTVar3;
		code *pcVar4;
		bool bVar5;
		int32_t iVar6;
		UnityEngine_Transform_o *__this_05;
		UnityEngine_RectTransform_o *pUVar7;
		System_String_o *str;
		System_String_o *str0;
		BlueprintInst_o *pBVar8;
		UnityEngine_GameObject_o *__this_06;
		System_Int32_array *pSVar9;
		uint rt;
		longlong lVar10;

		if (DAT_18344259e == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&ColorMgr_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2995/*"\n"*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_18344259e = '\x01';
		}
		__this_05 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_05 != (UnityEngine_Transform_o *)0x0) {
			UnityEngine_Transform__SetAsLastSibling(__this_05);
			__this_00 = this->Btn;
			if (__this_00 != (CoolButton_o *)0x0) {
				CoolSelectable__ClearNav((CoolSelectable_o *)__this_00);
				this->TgtInfo = inf;
				thunk_FUN_180331db0(&this->TgtInfo,inf);
				if ((inf != (BuildingInfo_o *)0x0) && (pUVar1 = this->ImgIcon, pUVar1 != (UnityEngine_UI_Image_o *)0x0)) {
					UnityEngine_UI_Image__set_sprite(pUVar1,inf->Icon);
					pUVar1 = this->ImgIcon;
					if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
						pUVar7 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar1);
						if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
							UnityEngine_RectTransform__set_sizeDelta(pUVar7,(UnityEngine_Vector2_o)0x4280000042800000);
							pUVar1 = this->ImgIcon;
							if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
								pUVar7 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar1);
								if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
									UnityEngine_RectTransform__set_anchoredPosition(pUVar7,(UnityEngine_Vector2_o)0xc120000000000000);
									__this_01 = inf->BuildCost;
									if (__this_01 != (Cost_o *)0x0) {
										bVar5 = Cost__CanAfford(__this_01);
										this->CanAfford = bVar5;
										pSVar9 = (System_Int32_array *)0x0;
										lVar10 = 0x20;
										str0 = "";
										while( true ) {
											rt = (uint)pSVar9;
											pSVar2 = __this_01->Num;
											if (pSVar2 == (System_Int32_array *)0x0) break;
											if (*(int *)&pSVar2->max_length <= (int)rt) {
												__this_04 = this->LocCost;
												if (__this_04 == (I2_Loc_Localize_o *)0x0) break;
												I2_Loc_Localize__SetTerm__ICF2(__this_04,(System_String_o *)0x0);
												pTVar3 = this->TxtCost;
												if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) break;
												(*(pTVar3->klass->vtable)._66_set_text.methodPtr)();
												this->IsLocked = false;
												pBVar8 = BuildingInfo__GetBlueprintInst(inf);
												if (pBVar8 == (BlueprintInst_o *)0x0) break;
												if (pBVar8->SeenInBuildMenu == false) {
													pBVar8->SeenInBuildMenu = true;
													__this_06 = this->WrapperNew;
													if (__this_06 == (UnityEngine_GameObject_o *)0x0) break;
													bVar5 = true;
												}
												else {
													__this_06 = this->WrapperNew;
													if (__this_06 == (UnityEngine_GameObject_o *)0x0) break;
													bVar5 = false;
												}
												UnityEngine_GameObject__SetActive(__this_06,bVar5);
												return;
											}
											if (*(uint *)&pSVar2->max_length <= rt) {
	LAB_180504eed:
												FUN_1802b5700(pSVar9);
												pcVar4 = (code *)swi(3);
												(*pcVar4)();
												return;
											}
											if (0 < *(int *)((longlong)pSVar2->m_Items + lVar10 + -0x20)) {
												iVar6 = *(int32_t *)((longlong)pSVar2->m_Items + lVar10 + -0x20);
												str = BuildingUtl__GetResourceTxt(rt,iVar6);
												__this_02 = SaveMgr_TypeInfo->static_fields->I;
												if (__this_02 == (SaveMgr_o *)0x0) break;
												iVar6 = SaveMgr__GetNumResources(__this_02,rt);
												pSVar9 = __this_01->Num;
												if (pSVar9 == (System_Int32_array *)0x0) break;
												if (*(uint *)&pSVar9->max_length <= rt) goto LAB_180504eed;
												if (iVar6 < *(int *)((longlong)pSVar9->m_Items + lVar10 + -0x20)) {
													__this_03 = ColorMgr_TypeInfo->static_fields->I;
													if (__this_03 == (ColorMgr_o *)0x0) break;
													str = ColorMgr__GetUIColorTag(__this_03,2,str);
												}
												str0 = System_String__Concat(str0,str,"\n");
											}
											pSVar9 = (System_Int32_array *)(ulonglong)(rt + 1);
											lVar10 = lVar10 + 4;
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
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x504A80 Offset: 0x503E80 VA: 0x180504A80
	public void InitLocked(BuildingInfo inf)
	{
		// Ghidra: void BuildItem__InitLocked(BuildItem_o *this, BuildingInfo_o *inf, MethodInfo *method)
		CoolButton_o *__this_00;
		IconMgr_o *pIVar1;
		UnityEngine_UI_Image_o *pUVar2;
		TMPro_TextMeshProUGUI_o *pTVar3;
		UnityEngine_GameObject_o *__this_01;
		code *pcVar4;
		UnityEngine_Transform_o *__this_02;
		UnityEngine_RectTransform_o *pUVar5;

		if (DAT_18344259f == '\0') {
			FUN_1802b54c0(&IconMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_18344259f = '\x01';
		}
		__this_02 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_02 != (UnityEngine_Transform_o *)0x0) {
			UnityEngine_Transform__SetAsLastSibling(__this_02);
			__this_00 = this->Btn;
			if (__this_00 != (CoolButton_o *)0x0) {
				CoolSelectable__ClearNav((CoolSelectable_o *)__this_00);
				this->TgtInfo = inf;
				thunk_FUN_180331db0(&this->TgtInfo,inf);
				pIVar1 = IconMgr_TypeInfo->static_fields->I;
				if ((pIVar1 != (IconMgr_o *)0x0) && (pUVar2 = this->ImgIcon, pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
					UnityEngine_UI_Image__set_sprite(pUVar2,pIVar1->SprLock);
					pUVar2 = this->ImgIcon;
					if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
						pUVar5 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar2);
						if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
							UnityEngine_RectTransform__set_sizeDelta(pUVar5,(UnityEngine_Vector2_o)0x42300000420c0000);
							pUVar2 = this->ImgIcon;
							if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
								pUVar5 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar2);
								if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
									UnityEngine_RectTransform__set_anchoredPosition(pUVar5,(UnityEngine_Vector2_o)0xc220000000000000);
									pTVar3 = this->TxtCost;
									if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
										(*(pTVar3->klass->vtable)._66_set_text.methodPtr)();
										__this_01 = this->WrapperNew;
										this->IsLocked = true;
										if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
											UnityEngine_GameObject__SetActive(__this_01,false);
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
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x504A40 Offset: 0x503E40 VA: 0x180504A40
	private void InitInternal()
	{
		// Ghidra: void BuildItem__InitInternal(BuildItem_o *this, MethodInfo *method)
		CoolButton_o *__this_00;
		code *pcVar1;
		UnityEngine_Transform_o *__this_01;

		__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_01 != (UnityEngine_Transform_o *)0x0) {
			UnityEngine_Transform__SetAsLastSibling(__this_01);
			__this_00 = this->Btn;
			if (__this_00 != (CoolButton_o *)0x0) {
				CoolSelectable__ClearNav((CoolSelectable_o *)__this_00);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x504F00 Offset: 0x504300 VA: 0x180504F00
	private void OnClicked()
	{
		// Ghidra: void BuildItem__OnClicked(BuildItem_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		BuildUI_o *__this_00;
		code *pcVar2;

		if (DAT_1834425a0 == '\0') {
			FUN_1802b54c0(&BuildUI_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_1834425a0 = '\x01';
		}
		if (this->IsLocked == false) {
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 != (InputMgr_o *)0x0) {
				__this_00 = BuildUI_TypeInfo->static_fields->I;
				if (pIVar1->LastControlType == 2) {
					if (__this_00 != (BuildUI_o *)0x0) {
						BuildUI__HoverItem(__this_00,this);
						return;
					}
				}
				else if (__this_00 != (BuildUI_o *)0x0) {
					BuildUI__SelectItem(__this_00,this);
					return;
				}
			}
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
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
