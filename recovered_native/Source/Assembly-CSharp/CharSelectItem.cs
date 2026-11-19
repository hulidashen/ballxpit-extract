// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: CharSelectItem
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class CharSelectItem : MonoBehaviour // TypeDefIndex: 993
{
	// Fields
	public CoolButton Btn; // 0x20
	public Image ImgIcon; // 0x28
	public GameObject WrapperBonus; // 0x30
	public TextMeshProUGUI TxtBonusAmt; // 0x38
	public CharInfo TgtInfo; // 0x40

	// Methods

	// RVA: 0x50CD00 Offset: 0x50C100 VA: 0x18050CD00
	private void Awake()
	{
		// Ghidra: void CharSelectItem__Awake(CharSelectItem_o *this, MethodInfo *method)
		CoolButton_o *pCVar1;
		code *pcVar2;
		System_Action_o *pSVar3;
		DelegateUtl_NoArgsEvent_o *pDVar4;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;

		if (DAT_1834425d3 == '\0') {
			FUN_1802b54c0(&Method_CharSelectItem_OnClicked__);
			FUN_1802b54c0(&Method_CharSelectItem_OnResolutionChanged__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_1834425d3 = '\x01';
		}
		pCVar1 = this->Btn;
		if (pCVar1 == (CoolButton_o *)0x0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		pDVar5 = pCVar1->OnClicked;
		pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(pSVar3,(Il2CppObject *)this,(intptr_t)Method_CharSelectItem_OnClicked__);
		pDVar4 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3);
		pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
		pDVar5 = pDVar7;
		if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar6 = pDVar7;
			if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar6 = pDVar4;
			}
			if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar4);
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			pCVar1->OnClicked = pDVar6;
			if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar5 = pDVar4;
			}
			if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar4,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		thunk_FUN_180331db0(&pCVar1->OnClicked,pDVar5);
		pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
		pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(pSVar3,(Il2CppObject *)this,(intptr_t)Method_CharSelectItem_OnResolutionChanged__);
		pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3);
		if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar4 = pDVar7;
			if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar4 = pDVar5;
			}
			if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar4;
			if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar7 = pDVar5;
			}
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar5);
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged);
		CharSelectItem__OnResolutionChanged(this);
		return;
	}

	// RVA: 0x50D420 Offset: 0x50C820 VA: 0x18050D420
	private void OnDestroy()
	{
		// Ghidra: void CharSelectItem__OnDestroy(CharSelectItem_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		uint uVar7;

		if (DAT_1834425d4 == '\0') {
			FUN_1802b54c0(&Method_CharSelectItem_OnResolutionChanged__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_1834425d4 = '\x01';
		}
		pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_CharSelectItem_OnResolutionChanged__);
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

	// RVA: 0x50D570 Offset: 0x50C970 VA: 0x18050D570
	private void OnResolutionChanged()
	{
		// Ghidra: void CharSelectItem__OnResolutionChanged(CharSelectItem_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		CharInfo_o *pCVar3;
		UnityEngine_UI_Image_o *__this_00;
		code *pcVar4;
		UnityEngine_Vector2_o value;
		bool bVar5;
		CharMetaInst_o *pCVar6;
		UnityEngine_RectTransform_o *pUVar7;
		float fVar8;

		if (DAT_1834425d5 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_1834425d5 = '\x01';
		}
		pCVar3 = this->TgtInfo;
		bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar3,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			pCVar3 = this->TgtInfo;
			if (pCVar3 != (CharInfo_o *)0x0) {
				pCVar6 = CharInfo__GetInst(pCVar3);
				if ((pCVar6 != (CharMetaInst_o *)0x0) && (__this_00 = this->ImgIcon, __this_00 != (UnityEngine_UI_Image_o *)0x0)) {
					if (pCVar6->IsUnlocked == false) {
						pUVar7 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)__this_00);
						if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
							UnityEngine_RectTransform__set_sizeDelta(pUVar7,(UnityEngine_Vector2_o)0x42300000420c0000);
							return;
						}
					}
					else {
						pUVar7 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)__this_00);
						if (DAT_1834420c3 == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
							DAT_1834420c3 = '\x01';
						}
						fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).x;
						fVar2 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).y;
						fVar8 = PlayerPrefsMgr_TypeInfo->static_fields->sSmallPixelScale * 115.0;
						if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
							value.y = fVar8 * fVar2;
							value.x = fVar8 * fVar1;
							UnityEngine_RectTransform__set_sizeDelta(pUVar7,value);
							return;
						}
					}
				}
			}
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		return;
	}

	// RVA: 0x50CF30 Offset: 0x50C330 VA: 0x18050CF30
	public void Init(CharInfo inf)
	{
		// Ghidra: void CharSelectItem__Init(CharSelectItem_o *this, CharInfo_o *inf, MethodInfo *method)
		int iVar1;
		IconMgr_o *pIVar2;
		UpgradeMgr_o *pUVar3;
		CharInfo_o *__this_00;
		UnityEngine_GameObject_o *pUVar4;
		CharSelectUI_o *pCVar5;
		MetaSaveData_o *pMVar6;
		System_Collections_Generic_List_CharType__o *pSVar7;
		System_Collections_Generic_List_int__o *pSVar8;
		TMPro_TextMeshProUGUI_o *pTVar9;
		code *pcVar10;
		bool bVar11;
		bool bVar12;
		int32_t iVar13;
		CharMetaInst_o *__this_01;
		UnityEngine_Transform_o *__this_02;
		undefined4 *puVar14;
		System_String_o *pSVar15;
		UnityEngine_UI_Image_o *pUVar16;
		int index;
		undefined4 uVar17;
		undefined4 uVar18;
		undefined4 uVar19;
		int32_t aiStackX_8 [2];
		undefined8 uStack_28;
		undefined8 uStack_20;

		if (DAT_1834425d6 == '\0') {
			FUN_1802b54c0(&CharSelectUI_TypeInfo);
			FUN_1802b54c0(&IconMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10635/*"+"*/);
			FUN_1802b54c0(&StringLiteral_7556/*"%<sprite name=gold>"*/);
			DAT_1834425d6 = '\x01';
		}
		aiStackX_8[0] = 0;
		this->TgtInfo = inf;
		thunk_FUN_180331db0(&this->TgtInfo);
		if (inf == (CharInfo_o *)0x0) goto LAB_18050d33a;
		__this_01 = CharInfo__GetInst(inf);
		__this_02 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_02 == (UnityEngine_Transform_o *)0x0) goto LAB_18050d33a;
		UnityEngine_Transform__SetAsLastSibling(__this_02);
		bVar11 = false;
		if (__this_01 == (CharMetaInst_o *)0x0) goto LAB_18050d33a;
		if (__this_01->IsUnlocked == false) {
			pIVar2 = IconMgr_TypeInfo->static_fields->I;
			if ((pIVar2 == (IconMgr_o *)0x0) || (pUVar16 = this->ImgIcon, pUVar16 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_18050d33a;
			UnityEngine_UI_Image__set_sprite(pUVar16,pIVar2->SprLock);
			pUVar16 = this->ImgIcon;
			if (pUVar16 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18050d33a;
			uVar17 = 0x3f800000;
			uVar18 = 0x3f800000;
			uVar19 = 0x3f800000;
			uStack_20._4_4_ = 0x3f800000;
	LAB_18050d067:
			uStack_28 = CONCAT44(uVar18,uVar17);
			uStack_20 = CONCAT44(uStack_20._4_4_,uVar19);
			(*(pUVar16->klass->vtable)._23_set_color.methodPtr)();
		}
		else {
			CharMetaInst__ApplyIcon(__this_01,this->ImgIcon);
			pUVar16 = this->ImgIcon;
			if (pUVar16 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18050d33a;
			uStack_28 = 0x3f8000003f800000;
			uStack_20 = 0x3f8000003f800000;
			(*(pUVar16->klass->vtable)._23_set_color.methodPtr)();
			bVar12 = CharMetaInst__CanBeSentToBattle(__this_01);
			if (!bVar12) {
	LAB_18050d0da:
				pUVar16 = this->ImgIcon;
				if (pUVar16 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18050d33a;
				puVar14 = (undefined4 *)(*(pUVar16->klass->vtable)._22_get_color.methodPtr)(&uStack_28,pUVar16,(pUVar16->klass->vtable)._22_get_color.method);
				pUVar16 = this->ImgIcon;
				uVar17 = *puVar14;
				uVar18 = puVar14[1];
				uVar19 = puVar14[2];
				if (pUVar16 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18050d33a;
				uStack_20._4_4_ = 0x3e800000;
				goto LAB_18050d067;
			}
			pCVar5 = CharSelectUI_TypeInfo->static_fields->I;
			if (pCVar5 == (CharSelectUI_o *)0x0) goto LAB_18050d33a;
			if (pCVar5->IsSelectingFusion != false) {
				pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
				if ((pUVar3 == (UpgradeMgr_o *)0x0) || (__this_00 = pUVar3->CurChar, __this_00 == (CharInfo_o *)0x0)) goto LAB_18050d33a;
				bVar12 = CharInfo__CanCombine(__this_00,this->TgtInfo);
				if (!bVar12) goto LAB_18050d0da;
			}
			bVar11 = true;
		}
		CharSelectItem__OnResolutionChanged(this);
		pUVar4 = this->WrapperBonus;
		if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(pUVar4,false);
			if (bVar11) {
				pCVar5 = CharSelectUI_TypeInfo->static_fields->I;
				if (pCVar5 == (CharSelectUI_o *)0x0) goto LAB_18050d33a;
				if (pCVar5->IsSelectingFusion == false) {
					index = 0;
					pMVar6 = MetaSaveData_TypeInfo->static_fields->I;
					do {
						if ((pMVar6 == (MetaSaveData_o *)0x0) || (pSVar7 = pMVar6->BonusChars,pSVar7 == (System_Collections_Generic_List_CharType__o *)0x0)) goto LAB_18050d33a;
						if (pSVar7->_size <= index) {
							return;
						}
						iVar1 = inf->Type;
						pMVar6 = MetaSaveData_TypeInfo->static_fields->I;
						if ((pMVar6 == (MetaSaveData_o *)0x0) || (pSVar8 = (System_Collections_Generic_List_int__o *)pMVar6->BonusChars,pSVar8 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_18050d33a;
						iVar13 = System_Collections_Generic_List<int>__get_Item(pSVar8,index,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__);
						if (iVar1 == iVar13) {
							pUVar4 = this->WrapperBonus;
							if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_18050d33a;
							UnityEngine_GameObject__SetActive(pUVar4,true);
							pTVar9 = this->TxtBonusAmt;
							pMVar6 = MetaSaveData_TypeInfo->static_fields->I;
							if ((pMVar6 == (MetaSaveData_o *)0x0) || (pSVar8 = pMVar6->BonusCharAmt,pSVar8 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_18050d33a;
							aiStackX_8[0] = System_Collections_Generic_List<int>__get_Item(pSVar8,index,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<int>_get_Item__);
							pSVar15 = System_Int32__ToString((int32_t)aiStackX_8);
							pSVar15 = System_String__Concat("+",pSVar15,"%<sprite name=gold>");
							if (pTVar9 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18050d33a;
							pTVar9->set_text(pSVar15) /*virtual slot 66*/;
						}
						index = index + 1;
						pMVar6 = MetaSaveData_TypeInfo->static_fields->I;
					} while( true );
				}
			}
			return;
		}
	LAB_18050d33a:
		FUN_1802b5710();
		pcVar10 = (code *)swi(3);
		(*pcVar10)();
		return;
	}

	// RVA: 0x50D340 Offset: 0x50C740 VA: 0x18050D340
	private void OnClicked()
	{
		// Ghidra: void CharSelectItem__OnClicked(CharSelectItem_o *this, MethodInfo *method)
		CharSelectUI_o *__this_00;
		InputMgr_o *pIVar1;
		code *pcVar2;

		if (DAT_1834425d7 == '\0') {
			FUN_1802b54c0(&CharSelectUI_TypeInfo);
			DAT_1834425d7 = '\x01';
		}
		__this_00 = CharSelectUI_TypeInfo->static_fields->I;
		if (__this_00 != (CharSelectUI_o *)0x0) {
			if (DAT_1834425e4 == '\0') {
				FUN_1802b54c0(&InputMgr_TypeInfo);
				DAT_1834425e4 = '\x01';
			}
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 != (InputMgr_o *)0x0) {
				if (pIVar1->LastControlType != 1) {
					CharSelectUI__SelectItem(__this_00,this);
					return;
				}
				__this_00->_selectedItem = this;
				thunk_FUN_180331db0(&__this_00->_selectedItem);
				CharSelectUI__OnSelectClicked(__this_00);
				return;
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
