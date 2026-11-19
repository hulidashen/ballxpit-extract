// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: MasseuseItem
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class MasseuseItem : MonoBehaviour // TypeDefIndex: 1142
{
	// Fields
	public int Idx; // 0x20
	public RectTransform Xfm; // 0x28
	public CoolButton Btn; // 0x30
	private CharMetaInst _tgtChar; // 0x38
	public Image ImgIcon; // 0x40
	public Image ImgStaminaBacking; // 0x48
	public Image ImgStamina; // 0x50
	public TextMeshProUGUI TxtStamina; // 0x58
	public Image WrapperStatus; // 0x60
	public Image ImgStatus; // 0x68
	public TextMeshProUGUI TxtCost; // 0x70
	public int MasseuseCost; // 0x78

	// Methods

	// RVA: 0x5635A0 Offset: 0x5629A0 VA: 0x1805635A0
	private void Awake()
	{
		// Ghidra: void MasseuseItem__Awake(MasseuseItem_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		CoolButton_o *pCVar3;
		UnityEngine_UI_Image_o *__this_00;
		code *pcVar4;
		UnityEngine_Vector2_o value;
		System_Action_o *pSVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		UnityEngine_RectTransform_o *__this_01;
		DelegateUtl_NoArgsEvent_o *pDVar8;
		DelegateUtl_NoArgsEvent_o *pDVar9;
		float fVar10;

		if (DAT_183442814 == '\0') {
			FUN_1802b54c0(&Method_MasseuseItem_OnClicked__);
			FUN_1802b54c0(&Method_MasseuseItem_OnResolutionChanged__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183442814 = '\x01';
		}
		pCVar3 = this->Btn;
		if (pCVar3 != (CoolButton_o *)0x0) {
			pDVar7 = pCVar3->OnClicked;
			pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_MasseuseItem_OnClicked__);
			pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5);
			pDVar9 = (DelegateUtl_NoArgsEvent_o *)0x0;
			pDVar7 = pDVar9;
			if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pCVar3->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar8 = pDVar9;
				if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar8 = pDVar6;
				}
				if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar6);
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
				pCVar3->OnClicked = pDVar8;
				if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar7 = pDVar6;
				}
				if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
			}
			thunk_FUN_180331db0(&pCVar3->OnClicked,pDVar7);
			pDVar7 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
			pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_MasseuseItem_OnResolutionChanged__);
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5);
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar6 = pDVar9;
				if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar6 = pDVar7;
				}
				if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
				PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar6;
				if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar9 = pDVar7;
				}
				if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar7);
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
			}
			thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged);
			if (DAT_183442817 == '\0') {
				FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
				DAT_183442817 = '\x01';
			}
			__this_00 = this->ImgIcon;
			if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
				__this_01 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)__this_00);
				if (DAT_1834420c3 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
					DAT_1834420c3 = '\x01';
				}
				fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).x;
				fVar2 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).y;
				fVar10 = PlayerPrefsMgr_TypeInfo->static_fields->sSmallestPixelScale * 100.0;
				if (__this_01 != (UnityEngine_RectTransform_o *)0x0) {
					value.y = fVar10 * fVar2;
					value.x = fVar10 * fVar1;
					UnityEngine_RectTransform__set_sizeDelta(__this_01,value);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x5638A0 Offset: 0x562CA0 VA: 0x1805638A0
	public void Init(int oIdx, CharMetaInst w)
	{
		// Ghidra: void MasseuseItem__Init(MasseuseItem_o *this, int32_t oIdx, CharMetaInst_o *w, MethodInfo *method)
		UnityEngine_UI_Image_o *pUVar1;
		BuildingMgr_o *__this_00;
		TMPro_TextMeshProUGUI_o *pTVar2;
		SaveMgr_o *__this_01;
		code *pcVar3;
		int32_t iVar4;
		UnityEngine_GameObject_o *__this_02;
		undefined8 uStack_18;
		undefined8 uStack_10;

		if (DAT_183442815 == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			DAT_183442815 = '\x01';
		}
		this->Idx = oIdx;
		this->_tgtChar = w;
		thunk_FUN_180331db0(&this->_tgtChar,w);
		if (w != (CharMetaInst_o *)0x0) {
			CharMetaInst__ApplyIcon(w,this->ImgIcon);
			pUVar1 = this->WrapperStatus;
			if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
				__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1);
				if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(__this_02,false);
					pUVar1 = this->ImgStaminaBacking;
					if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
						uStack_18 = 0x3f8000003f800000;
						uStack_10 = 0x3f8000003f800000;
						(*(pUVar1->klass->vtable)._23_set_color.methodPtr)();
						__this_00 = BuildingMgr_TypeInfo->static_fields->I;
						if (__this_00 != (BuildingMgr_o *)0x0) {
							iVar4 = BuildingMgr__GetMasseuseCost(__this_00);
							pTVar2 = this->TxtCost;
							this->MasseuseCost = iVar4;
							BuildingUtl__GetResourceTxt(0,iVar4);
							if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
								(*(pTVar2->klass->vtable)._66_set_text.methodPtr)(pTVar2);
								__this_01 = SaveMgr_TypeInfo->static_fields->I;
								if (__this_01 != (SaveMgr_o *)0x0) {
									iVar4 = SaveMgr__GetNumResources(__this_01,0);
									pTVar2 = this->TxtCost;
									if (iVar4 < this->MasseuseCost) {
										if (pTVar2 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180563a54;
										uStack_18 = 0x3f800000;
										uStack_10 = 0x3f80000000000000;
									}
									else {
										if (pTVar2 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180563a54;
										uStack_18 = 0x3f8000003f800000;
										uStack_10 = 0x3f8000003f800000;
									}
									pTVar2->set_color(&uStack_18) /*virtual slot 23*/;
									return;
								}
							}
						}
					}
				}
			}
		}
	LAB_180563a54:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x563B30 Offset: 0x562F30 VA: 0x180563B30
	private void OnDestroy()
	{
		// Ghidra: void MasseuseItem__OnDestroy(MasseuseItem_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		uint uVar7;

		if (DAT_183442816 == '\0') {
			FUN_1802b54c0(&Method_MasseuseItem_OnResolutionChanged__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183442816 = '\x01';
		}
		pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_MasseuseItem_OnResolutionChanged__);
		pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00);
		if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar6 = pDVar5;
			}
			if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar6;
			pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar6 = pDVar5;
			}
			if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
		}
		if (_DAT_183459b48 != 0) {
			uVar7 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x563C80 Offset: 0x563080 VA: 0x180563C80
	private void OnResolutionChanged()
	{
		// Ghidra: void MasseuseItem__OnResolutionChanged(MasseuseItem_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		UnityEngine_UI_Image_o *__this_00;
		code *pcVar3;
		UnityEngine_Vector2_o value;
		UnityEngine_RectTransform_o *__this_01;
		float fVar4;

		if (DAT_183442817 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183442817 = '\x01';
		}
		__this_00 = this->ImgIcon;
		if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
			__this_01 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)__this_00);
			if (DAT_1834420c3 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_1834420c3 = '\x01';
			}
			fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).x;
			fVar2 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).y;
			fVar4 = PlayerPrefsMgr_TypeInfo->static_fields->sSmallestPixelScale * 100.0;
			if (__this_01 != (UnityEngine_RectTransform_o *)0x0) {
				value.y = fVar4 * fVar2;
				value.x = fVar4 * fVar1;
				UnityEngine_RectTransform__set_sizeDelta(__this_01,value);
				return;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x563A60 Offset: 0x562E60 VA: 0x180563A60
	private void OnClicked()
	{
		// Ghidra: void MasseuseItem__OnClicked(MasseuseItem_o *this, MethodInfo *method)
		SaveMgr_o *pSVar1;
		DialogUI_o *__this_00;
		MasseuseUI_o *__this_01;
		code *pcVar2;
		int32_t iVar3;

		if (DAT_183442818 == '\0') {
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&MasseuseUI_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			DAT_183442818 = '\x01';
		}
		pSVar1 = SaveMgr_TypeInfo->static_fields->I;
		if (pSVar1 != (SaveMgr_o *)0x0) {
			iVar3 = SaveMgr__GetNumResources(pSVar1,0);
			if (iVar3 < this->MasseuseCost) {
				__this_00 = DialogUI_TypeInfo->static_fields->I;
				if (__this_00 != (DialogUI_o *)0x0) {
					DialogUI__ShowCantAffordResource(__this_00,0);
					return;
				}
			}
			else {
				pSVar1 = SaveMgr_TypeInfo->static_fields->I;
				if (pSVar1 != (SaveMgr_o *)0x0) {
					SaveMgr__SpendGold(pSVar1,this->MasseuseCost);
					__this_01 = MasseuseUI_TypeInfo->static_fields->I;
					if (__this_01 != (MasseuseUI_o *)0x0) {
						MasseuseUI__RefreshList(__this_01);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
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
