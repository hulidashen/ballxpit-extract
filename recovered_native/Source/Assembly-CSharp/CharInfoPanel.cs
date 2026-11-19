// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: CharInfoPanel（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class CharInfoPanel : MonoBehaviour // TypeDefIndex: 991
{
	// Fields
	public Image ImgIcon; // 0x20
	public Image ImgIcon2; // 0x28
	public CoolButton BtnCharHoverLeft; // 0x30
	public CoolButton BtnCharHoverRight; // 0x38
	public Localize LocName; // 0x40
	public LocalizationParamsManager ParamsName; // 0x48
	public Localize LocDesc; // 0x50
	public LocalizationParamsManager ParamsDesc; // 0x58
	public GameObject WrapperStarter; // 0x60
	public Image ImgStarter; // 0x68
	public Localize LocStarterName; // 0x70
	public DetailedStatsPanel StatsPanel; // 0x78
	public StatDisplayGroup StatGrp; // 0x80
	public StatPropDisplayGroup StatPropGrp; // 0x88
	public LocalizationParamsManager ParamsLvl; // 0x90
	public Image ImgXP; // 0x98
	public TextMeshProUGUI TxtXP; // 0xA0
	private CoroutineHandle _xpAnim; // 0xA8
	public HarvestDisplayItem[] HarvestUpgradeItems; // 0xB0
	public Localize LocWorkerStatus; // 0xB8
	private CharMetaInst _tgtChar; // 0xC0

	// Methods

	// RVA: 0x50AEE0 Offset: 0x50A2E0 VA: 0x18050AEE0
	private void Awake()
	{
		// Ghidra: void CharInfoPanel__Awake(CharInfoPanel_o *this, MethodInfo *method)
		CoolButton_o *pCVar1;
		SceneMgr_o *pSVar2;
		UnityEngine_UI_Image_o *pUVar3;
		code *pcVar4;
		bool bVar5;
		System_Action_o *pSVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		DelegateUtl_NoArgsEvent_o *pDVar8;
		UnityEngine_Material_o *source;
		UnityEngine_Material_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar9;
		DelegateUtl_NoArgsEvent_o *pDVar10;

		if (DAT_1834425c4 == '\0') {
			FUN_1802b54c0(&Method_CharInfoPanel_OnCharHoverExit__);
			FUN_1802b54c0(&Method_CharInfoPanel_OnCharLeftHover__);
			FUN_1802b54c0(&Method_CharInfoPanel_OnCharRightHover__);
			FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&SceneMgr_TypeInfo);
			DAT_1834425c4 = '\x01';
		}
		pCVar1 = this->BtnCharHoverLeft;
		bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar1,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			pCVar1 = this->BtnCharHoverRight;
			bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar1,(UnityEngine_Object_o *)0x0);
			if (bVar5) {
				pSVar2 = SceneMgr_TypeInfo->static_fields->I;
				if (pSVar2 == (SceneMgr_o *)0x0) goto LAB_18050b2f9;
				if (pSVar2->CurScene == 3) {
					pCVar1 = this->BtnCharHoverLeft;
					if (pCVar1 == (CoolButton_o *)0x0) goto LAB_18050b2f9;
					pDVar8 = pCVar1->OnHover;
					pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
					System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_CharInfoPanel_OnCharLeftHover__);
					pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
					pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
					pDVar8 = pDVar10;
					if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						pCVar1->OnHover = (DelegateUtl_NoArgsEvent_o *)0x0;
					}
					else {
						pDVar9 = pDVar10;
						if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar9 = pDVar7;
						}
						if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar7);
							pcVar4 = (code *)swi(3);
							(*pcVar4)();
							return;
						}
						pCVar1->OnHover = pDVar9;
						if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar8 = pDVar7;
						}
						if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
							pcVar4 = (code *)swi(3);
							(*pcVar4)();
							return;
						}
					}
					thunk_FUN_180331db0(&pCVar1->OnHover,pDVar8);
					pCVar1 = this->BtnCharHoverLeft;
					if (pCVar1 == (CoolButton_o *)0x0) goto LAB_18050b2f9;
					pDVar8 = pCVar1->OnHoverExit;
					pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
					System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_CharInfoPanel_OnCharHoverExit__);
					pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
					pDVar8 = pDVar10;
					if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						pCVar1->OnHoverExit = (DelegateUtl_NoArgsEvent_o *)0x0;
					}
					else {
						pDVar9 = pDVar10;
						if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar9 = pDVar7;
						}
						if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar7);
							pcVar4 = (code *)swi(3);
							(*pcVar4)();
							return;
						}
						pCVar1->OnHoverExit = pDVar9;
						if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar8 = pDVar7;
						}
						if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
							pcVar4 = (code *)swi(3);
							(*pcVar4)();
							return;
						}
					}
					thunk_FUN_180331db0(&pCVar1->OnHoverExit,pDVar8);
					pCVar1 = this->BtnCharHoverRight;
					if (pCVar1 == (CoolButton_o *)0x0) goto LAB_18050b2f9;
					pDVar8 = pCVar1->OnHover;
					pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
					System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_CharInfoPanel_OnCharRightHover__);
					pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
					pDVar8 = pDVar10;
					if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						pCVar1->OnHover = (DelegateUtl_NoArgsEvent_o *)0x0;
					}
					else {
						pDVar9 = pDVar10;
						if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar9 = pDVar7;
						}
						if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar7);
							pcVar4 = (code *)swi(3);
							(*pcVar4)();
							return;
						}
						pCVar1->OnHover = pDVar9;
						if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar8 = pDVar7;
						}
						if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
							pcVar4 = (code *)swi(3);
							(*pcVar4)();
							return;
						}
					}
					thunk_FUN_180331db0(&pCVar1->OnHover,pDVar8);
					pCVar1 = this->BtnCharHoverRight;
					if (pCVar1 == (CoolButton_o *)0x0) goto LAB_18050b2f9;
					pDVar8 = pCVar1->OnHoverExit;
					pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
					System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_CharInfoPanel_OnCharHoverExit__);
					pDVar8 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
					if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						pCVar1->OnHoverExit = (DelegateUtl_NoArgsEvent_o *)0x0;
					}
					else {
						pDVar7 = pDVar10;
						if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar7 = pDVar8;
						}
						if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar8);
							pcVar4 = (code *)swi(3);
							(*pcVar4)();
							return;
						}
						pCVar1->OnHoverExit = pDVar7;
						if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar10 = pDVar8;
						}
						if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar8);
							pcVar4 = (code *)swi(3);
							(*pcVar4)();
							return;
						}
					}
					thunk_FUN_180331db0(&pCVar1->OnHoverExit);
				}
			}
		}
		pUVar3 = this->ImgXP;
		bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			pUVar3 = this->ImgXP;
			if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) {
	LAB_18050b2f9:
				FUN_1802b5710();
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			source = (UnityEngine_Material_o *)pUVar3->get_material() /*virtual slot 32*/;
			__this_00 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
			UnityEngine_Material___ctor(__this_00,source);
			pUVar3->set_material(__this_00) /*virtual slot 33*/;
		}
		return;
	}

	// RVA: 0x50BE90 Offset: 0x50B290 VA: 0x18050BE90
	public void SetChar(CharBattleInst c)
	{
		// Ghidra: void CharInfoPanel__SetChar(CharInfoPanel_o *this, CharBattleInst_o *c, MethodInfo *method)
		System_Collections_Generic_List_CharType__o *pSVar1;
		CoolButton_o *pCVar2;
		UnityEngine_UI_Image_o *pUVar3;
		I2_Loc_Localize_o *pIVar4;
		InfoDB_o *pIVar5;
		System_Collections_Generic_List_int__o *__this_00;
		CharInfo_array *pCVar6;
		code *pcVar7;
		UnityEngine_Vector2_Fields UVar8;
		bool bVar9;
		uint uVar10;
		UnityEngine_RectTransform_o *pUVar11;
		UnityEngine_GameObject_o *pUVar12;
		CharMetaInst_o *pCVar13;
		CharInfo_o *__this_01;
		CharInfo_o *__this_02;
		UnityEngine_Sprite_o *pUVar14;
		CharInfo_o *__this_03;
		System_String_o *pSVar15;
		I2_Loc_LocalizationParamsManager_o *pIVar16;

		if (DAT_1834425c5 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_7062/*"s1"*/);
			FUN_1802b54c0(&StringLiteral_7069/*"s2"*/);
			FUN_1802b54c0(&StringLiteral_2973/*"char_desc_format"*/);
			FUN_1802b54c0(&StringLiteral_17407/*"NAME2"*/);
			FUN_1802b54c0(&StringLiteral_3706/*"combo_name_multiline"*/);
			FUN_1802b54c0(&StringLiteral_17519/*"NUM"*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			FUN_1802b54c0(&StringLiteral_17400/*"NAME1"*/);
			DAT_1834425c5 = '\x01';
		}
		if ((c == (CharBattleInst_o *)0x0) || (pSVar1 = c->CombinedTypes,pSVar1 == (System_Collections_Generic_List_CharType__o *)0x0)) goto LAB_18050c4ec;
		if (pSVar1->_size < 1) {
			pCVar2 = this->BtnCharHoverRight;
			bVar9 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar2,(UnityEngine_Object_o *)0x0);
			if (bVar9) {
				pCVar2 = this->BtnCharHoverRight;
				if (DAT_1834420c3 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
					DAT_1834420c3 = '\x01';
				}
				UVar8 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields;
				UIUtl__SetAnchors((UnityEngine_MonoBehaviour_o *)pCVar2,(UnityEngine_Vector2_o)0x0,(UnityEngine_Vector2_o)UVar8);
			}
			pUVar3 = this->ImgIcon;
			if ((pUVar3 != (UnityEngine_UI_Image_o *)0x0) && (pUVar11 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar3),pUVar11 != (UnityEngine_RectTransform_o *)0x0)) {
				UnityEngine_RectTransform__set_anchoredPosition(pUVar11,(UnityEngine_Vector2_o)0x0);
				pUVar3 = this->ImgIcon2;
				if ((pUVar3 != (UnityEngine_UI_Image_o *)0x0) && (pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar3),pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar12,false);
					pCVar13 = CharBattleInst__GetMeta(c);
					CharInfoPanel__SetChar(this,pCVar13);
					return;
				}
			}
			goto LAB_18050c4ec;
		}
		__this_01 = CharBattleInst__GetInfo(c);
		__this_02 = CharBattleInst__GetComboInfo(c,0);
		pUVar3 = this->ImgIcon;
		if ((__this_01 == (CharInfo_o *)0x0) || (pUVar14 = CharInfo__GetComboIcon(__this_01,0),pUVar3 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_18050c4ec;
		UnityEngine_UI_Image__set_sprite(pUVar3,pUVar14);
		pIVar4 = this->LocName;
		bVar9 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pIVar4,(UnityEngine_Object_o *)0x0);
		if (bVar9) {
			pIVar4 = this->LocName;
			if (pIVar4 == (I2_Loc_Localize_o *)0x0) goto LAB_18050c4ec;
			I2_Loc_Localize__SetTerm__ICF2(pIVar4,"combo_name_multiline");
			pIVar16 = this->ParamsName;
			__this_03 = CharBattleInst__GetInfo(c);
			if ((__this_03 == (CharInfo_o *)0x0) || (pSVar15 = CharInfo__GetNameSlug(__this_03),pIVar16 == (I2_Loc_LocalizationParamsManager_o *)0x0)) goto LAB_18050c4ec;
			I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar16,"NAME1",pSVar15,true);
			pIVar16 = this->ParamsName;
			pIVar5 = InfoDB_TypeInfo->static_fields->I;
			if (pIVar5 == (InfoDB_o *)0x0) goto LAB_18050c4ec;
			__this_00 = (System_Collections_Generic_List_int__o *)c->CombinedTypes;
			pCVar6 = pIVar5->Chars;
			if ((__this_00 == (System_Collections_Generic_List_int__o *)0x0) || (uVar10 = System_Collections_Generic_List<int>__get_Item(__this_00,0,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__),pCVar6 == (CharInfo_array *)0x0)) goto LAB_18050c4ec;
			if (*(uint *)&pCVar6->max_length <= uVar10) {
				FUN_1802b5700();
				pcVar7 = (code *)swi(3);
				(*pcVar7)();
				return;
			}
			if ((pCVar6->m_Items[(int)uVar10] == (CharInfo_o *)0x0) || (pSVar15 = CharInfo__GetNameSlug(pCVar6->m_Items[(int)uVar10]),pIVar16 == (I2_Loc_LocalizationParamsManager_o *)0x0)) goto LAB_18050c4ec;
			I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar16,"NAME2",pSVar15,true);
		}
		pIVar16 = this->ParamsLvl;
		bVar9 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pIVar16,(UnityEngine_Object_o *)0x0);
		if (bVar9) {
			pIVar16 = this->ParamsLvl;
			pCVar13 = CharBattleInst__GetMeta(c);
			if (pCVar13 == (CharMetaInst_o *)0x0) goto LAB_18050c4ec;
			I2_Loc_LocUtl__SetParameterValue(pIVar16,"NUM",pCVar13->Lvl + 1);
		}
		pCVar2 = this->BtnCharHoverRight;
		bVar9 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar2,(UnityEngine_Object_o *)0x0);
		if (bVar9) {
			pCVar2 = this->BtnCharHoverRight;
			if (DAT_1834420c3 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_1834420c3 = '\x01';
			}
			UVar8 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields;
			UIUtl__SetAnchors((UnityEngine_MonoBehaviour_o *)pCVar2,(UnityEngine_Vector2_o)0x3f000000,(UnityEngine_Vector2_o)UVar8);
		}
		pIVar4 = this->LocDesc;
		bVar9 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pIVar4,(UnityEngine_Object_o *)0x0);
		if (bVar9) {
			pIVar4 = this->LocDesc;
			if (pIVar4 == (I2_Loc_Localize_o *)0x0) goto LAB_18050c4ec;
			I2_Loc_Localize__SetTerm__ICF2(pIVar4,"char_desc_format");
			if (__this_01->Type == 0) {
				pIVar16 = this->ParamsDesc;
				__this_01 = __this_02;
				if (__this_02 == (CharInfo_o *)0x0) goto LAB_18050c4ec;
	LAB_18050c418:
				pSVar15 = CharInfo__GetGameplayDescSlug(__this_01);
				if (pIVar16 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_18050c4ec;
				I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar16,"s1",pSVar15,true);
				pIVar16 = this->ParamsDesc;
				pSVar15 = "";
			}
			else {
				if (__this_02 == (CharInfo_o *)0x0) goto LAB_18050c4ec;
				pIVar16 = this->ParamsDesc;
				if (__this_02->Type == 0) goto LAB_18050c418;
				pSVar15 = CharInfo__GetGameplayDescSlug(__this_01);
				if (pIVar16 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_18050c4ec;
				I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar16,"s1",pSVar15,true);
				pIVar16 = this->ParamsDesc;
				pSVar15 = CharInfo__GetGameplayDescSlug(__this_02);
			}
			if (pIVar16 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_18050c4ec;
			I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar16,"s2",pSVar15,true);
		}
		pUVar3 = this->ImgIcon;
		if ((pUVar3 != (UnityEngine_UI_Image_o *)0x0) && (pUVar11 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar3),pUVar11 != (UnityEngine_RectTransform_o *)0x0)) {
			UnityEngine_RectTransform__set_anchoredPosition(pUVar11,(UnityEngine_Vector2_o)0xc1a00000);
			pUVar3 = this->ImgIcon2;
			if ((pUVar3 != (UnityEngine_UI_Image_o *)0x0) && (pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar3),pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar12,true);
				pUVar3 = this->ImgIcon2;
				if ((__this_02 != (CharInfo_o *)0x0) && (pUVar14 = CharInfo__GetComboIcon(__this_02,1),pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
					UnityEngine_UI_Image__set_sprite(pUVar3,pUVar14);
					return;
				}
			}
		}
	LAB_18050c4ec:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x50B7E0 Offset: 0x50ABE0 VA: 0x18050B7E0
	public void SetChar(CharMetaInst c)
	{
		// Ghidra: void CharInfoPanel__SetChar(CharInfoPanel_o *this, CharMetaInst_o *c, MethodInfo *method)
		UnityEngine_UI_Image_o *pUVar1;
		I2_Loc_Localize_o *pIVar2;
		I2_Loc_LocalizationParamsManager_o *pIVar3;
		UnityEngine_Object_o *x;
		UpgradeInfo_o *pUVar4;
		DetailedStatsPanel_o *pDVar5;
		StatDisplayGroup_o *pSVar6;
		StatPropDisplayGroup_o *pSVar7;
		TMPro_TextMeshProUGUI_o *pTVar8;
		System_Collections_Generic_List_HarvestUpgradeInst__o *pSVar9;
		UnityEngine_Component_o *pUVar10;
		HarvestDisplayItem_o *__this_00;
		code *pcVar11;
		bool bVar12;
		CharInfo_o *__this_01;
		System_String_o *pSVar13;
		UnityEngine_Material_o *pUVar14;
		HarvestDisplayItem_array *pHVar15;
		UnityEngine_GameObject_o *pUVar16;
		HarvestUpgradeInst_o *inst;
		longlong lVar17;
		uint index;
		UnityEngine_Color_o UStack_28;

		if (DAT_1834425c6 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeInst>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_7062/*"s1"*/);
			FUN_1802b54c0(&StringLiteral_7069/*"s2"*/);
			FUN_1802b54c0(&StringLiteral_2973/*"char_desc_format"*/);
			FUN_1802b54c0(&StringLiteral_13857/*"_AuraColor"*/);
			FUN_1802b54c0(&StringLiteral_17519/*"NUM"*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			FUN_1802b54c0(&StringLiteral_14578/*"_Fill"*/);
			DAT_1834425c6 = '\x01';
		}
		this->_tgtChar = c;
		thunk_FUN_180331db0(&this->_tgtChar);
		if (c == (CharMetaInst_o *)0x0) goto LAB_18050be7d;
		__this_01 = CharMetaInst__GetInfo(c);
		pUVar1 = this->ImgIcon;
		bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar12) {
			CharMetaInst__ApplyIcon(c,this->ImgIcon);
		}
		pIVar2 = this->LocName;
		bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pIVar2,(UnityEngine_Object_o *)0x0);
		if (bVar12) {
			pIVar2 = this->LocName;
			if ((__this_01 == (CharInfo_o *)0x0) || (pSVar13 = CharInfo__GetNameSlug(__this_01),pIVar2 == (I2_Loc_Localize_o *)0x0)) goto LAB_18050be7d;
			I2_Loc_Localize__SetTerm__ICF2(pIVar2,pSVar13);
		}
		pIVar2 = this->LocDesc;
		bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pIVar2,(UnityEngine_Object_o *)0x0);
		index = 0;
		if (bVar12) {
			pIVar2 = this->LocDesc;
			if (pIVar2 == (I2_Loc_Localize_o *)0x0) goto LAB_18050be7d;
			I2_Loc_Localize__SetTerm__ICF2(pIVar2,"char_desc_format");
			pIVar3 = this->ParamsDesc;
			if ((__this_01 == (CharInfo_o *)0x0) || (pSVar13 = CharInfo__GetFlavorDescSlug(__this_01),pIVar3 == (I2_Loc_LocalizationParamsManager_o *)0x0)) goto LAB_18050be7d;
			I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar3,"s1",pSVar13,true);
			pIVar3 = this->ParamsDesc;
			pSVar13 = CharInfo__GetGameplayDescSlug(__this_01);
			if (pIVar3 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_18050be7d;
			I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar3,"s2",pSVar13,true);
		}
		x = (UnityEngine_Object_o *)this->WrapperStarter;
		bVar12 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
		if (bVar12) {
			pUVar16 = this->WrapperStarter;
			if (__this_01 == (CharInfo_o *)0x0) goto LAB_18050be7d;
			pUVar4 = __this_01->StarterUpgrade;
			bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
			if (pUVar16 == (UnityEngine_GameObject_o *)0x0) goto LAB_18050be7d;
			UnityEngine_GameObject__SetActive(pUVar16,bVar12);
			bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)__this_01->StarterUpgrade,(UnityEngine_Object_o *)0x0);
			if (bVar12) {
				pUVar4 = __this_01->StarterUpgrade;
				if (pUVar4 == (UpgradeInfo_o *)0x0) goto LAB_18050be7d;
				(*(pUVar4->klass->vtable)._14_ApplyIcon.methodPtr)();
				pUVar4 = __this_01->StarterUpgrade;
				pIVar2 = this->LocStarterName;
				if ((pUVar4 == (UpgradeInfo_o *)0x0) || (pSVar13 = UpgradeInfo__GetNameSlug(pUVar4),pIVar2 == (I2_Loc_Localize_o *)0x0)) goto LAB_18050be7d;
				I2_Loc_Localize__SetTerm__ICF2(pIVar2,pSVar13);
			}
		}
		pDVar5 = this->StatsPanel;
		bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pDVar5,(UnityEngine_Object_o *)0x0);
		if (bVar12) {
			pDVar5 = this->StatsPanel;
			if ((pDVar5 == (DetailedStatsPanel_o *)0x0) || (pSVar6 = pDVar5->StatGrp, pSVar6 == (StatDisplayGroup_o *)0x0)) goto LAB_18050be7d;
			StatDisplayGroup__InitChar(pSVar6,c);
			pSVar7 = pDVar5->StatPropGrp;
			if (pSVar7 == (StatPropDisplayGroup_o *)0x0) goto LAB_18050be7d;
			StatPropDisplayGroup__InitChar(pSVar7,c);
		}
		pSVar6 = this->StatGrp;
		bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pSVar6,(UnityEngine_Object_o *)0x0);
		if (bVar12) {
			pSVar6 = this->StatGrp;
			if (pSVar6 == (StatDisplayGroup_o *)0x0) goto LAB_18050be7d;
			StatDisplayGroup__InitChar(pSVar6,c);
		}
		pSVar7 = this->StatPropGrp;
		bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pSVar7,(UnityEngine_Object_o *)0x0);
		if (bVar12) {
			pSVar7 = this->StatPropGrp;
			if (pSVar7 == (StatPropDisplayGroup_o *)0x0) goto LAB_18050be7d;
			StatPropDisplayGroup__InitChar(pSVar7,c);
		}
		pIVar3 = this->ParamsLvl;
		bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pIVar3,(UnityEngine_Object_o *)0x0);
		if (bVar12) {
			I2_Loc_LocUtl__SetParameterValue(this->ParamsLvl,"NUM",c->Lvl + 1);
		}
		pUVar1 = this->ImgXP;
		bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar12) {
			pUVar1 = this->ImgXP;
			if ((pUVar1 == (UnityEngine_UI_Image_o *)0x0) || (pUVar14 = (UnityEngine_Material_o *)pUVar1->get_material() /*virtual slot 32*/,pUVar14 == (UnityEngine_Material_o *)0x0)) goto LAB_18050be7d;
			UStack_28.r = 0.75;
			UStack_28.g = 0.3;
			UStack_28.b = 0.16;
			UStack_28.a = 1.0;
			UnityEngine_Material__SetColor(pUVar14,"_AuraColor",&UStack_28);
			if (c->Lvl < 99) {
				CharInfoPanel__SetXPVal(this,c->CurXP);
			}
			else {
				pUVar1 = this->ImgXP;
				if ((pUVar1 == (UnityEngine_UI_Image_o *)0x0) || (pUVar14 = (UnityEngine_Material_o *)pUVar1->get_material() /*virtual slot 32*/,pUVar14 == (UnityEngine_Material_o *)0x0)) goto LAB_18050be7d;
				UnityEngine_Material__SetFloat(pUVar14,"_Fill",0.0);
				pUVar1 = this->ImgXP;
				if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18050be7d;
				UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,false);
				pUVar1 = this->ImgXP;
				if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18050be7d;
				UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,true);
				pTVar8 = this->TxtXP;
				if (pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18050be7d;
				(*(pTVar8->klass->vtable)._66_set_text.methodPtr)();
			}
		}
		pHVar15 = this->HarvestUpgradeItems;
		if (pHVar15 != (HarvestDisplayItem_array *)0x0) {
			lVar17 = 0x20;
			do {
				if (*(int *)&pHVar15->max_length <= (int)index) {
					return;
				}
				pSVar9 = c->HarvestUpgrades;
				if (pSVar9 == (System_Collections_Generic_List_HarvestUpgradeInst__o *)0x0) break;
				pHVar15 = this->HarvestUpgradeItems;
				if ((int)index < pSVar9->_size) {
					if (pHVar15 == (HarvestDisplayItem_array *)0x0) break;
					if (*(uint *)&pHVar15->max_length <= index) {
	LAB_18050be83:
						FUN_1802b5700();
						pcVar11 = (code *)swi(3);
						(*pcVar11)();
						return;
					}
					pUVar10 = *(UnityEngine_Component_o **)((longlong)pHVar15->m_Items + lVar17 + -0x20);
					if ((pUVar10 == (UnityEngine_Component_o *)0x0) || (pUVar16 = UnityEngine_Component__get_gameObject(pUVar10),pUVar16 == (UnityEngine_GameObject_o *)0x0)) break;
					UnityEngine_GameObject__SetActive(pUVar16,true);
					pHVar15 = this->HarvestUpgradeItems;
					if (pHVar15 == (HarvestDisplayItem_array *)0x0) break;
					if (*(uint *)&pHVar15->max_length <= index) goto LAB_18050be83;
					pSVar9 = c->HarvestUpgrades;
					__this_00 = *(HarvestDisplayItem_o **)((longlong)pHVar15->m_Items + lVar17 + -0x20);
					if ((pSVar9 == (System_Collections_Generic_List_HarvestUpgradeInst__o *)0x0) || (inst = (HarvestUpgradeInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar9,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HarvestUpgradeInst>_get_Item__), __this_00 == (HarvestDisplayItem_o *)0x0)) break;
					HarvestDisplayItem__Init(__this_00,inst);
				}
				else {
					if (pHVar15 == (HarvestDisplayItem_array *)0x0) break;
					if (*(uint *)&pHVar15->max_length <= index) goto LAB_18050be83;
					pUVar10 = *(UnityEngine_Component_o **)((longlong)pHVar15->m_Items + lVar17 + -0x20);
					if ((pUVar10 == (UnityEngine_Component_o *)0x0) || (pUVar16 = UnityEngine_Component__get_gameObject(pUVar10),pUVar16 == (UnityEngine_GameObject_o *)0x0)) break;
					UnityEngine_GameObject__SetActive(pUVar16,false);
				}
				pHVar15 = this->HarvestUpgradeItems;
				index = index + 1;
				lVar17 = lVar17 + 8;
			} while (pHVar15 != (HarvestDisplayItem_array *)0x0);
		}
	LAB_18050be7d:
		FUN_1802b5710();
		pcVar11 = (code *)swi(3);
		(*pcVar11)();
		return;
	}

	// RVA: 0x50C500 Offset: 0x50B900 VA: 0x18050C500
	public void SetXPVal(int xp)
	{
		// Ghidra: void CharInfoPanel__SetXPVal(CharInfoPanel_o *this, int32_t xp, MethodInfo *method)
		UnityEngine_UI_Image_o *pUVar1;
		CharMetaInst_o *__this_00;
		TMPro_TextMeshProUGUI_o *pTVar2;
		code *pcVar3;
		bool bVar4;
		UnityEngine_Material_o *__this_01;
		System_String_o *pSVar5;
		System_String_o *str2;
		float fVar6;
		float fVar7;
		int32_t aiStackX_8 [2];
		int32_t aiStackX_10 [2];

		aiStackX_10[0] = xp;
		if (DAT_1834425c7 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3931/*" / "*/);
			FUN_1802b54c0(&StringLiteral_14578/*"_Fill"*/);
			DAT_1834425c7 = '\x01';
		}
		pUVar1 = this->ImgXP;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (!bVar4) {
			return;
		}
		__this_00 = this->_tgtChar;
		if (__this_00 != (CharMetaInst_o *)0x0) {
			aiStackX_8[0] = CharMetaInst__GetTgtXP(__this_00,-1);
			pUVar1 = this->ImgXP;
			fVar6 = (float)aiStackX_8[0];
			fVar7 = (float)aiStackX_10[0];
			if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
				__this_01 = (UnityEngine_Material_o *)pUVar1->get_material() /*virtual slot 32*/;
				fVar6 = 1.0 - fVar7 / fVar6;
				if (fVar6 < 0.0) {
					fVar6 = 0.0;
				}
				else if (1.0 < fVar6) {
					fVar6 = 1.0;
				}
				if (__this_01 != (UnityEngine_Material_o *)0x0) {
					UnityEngine_Material__SetFloat(__this_01,"_Fill",fVar6);
					pUVar1 = this->ImgXP;
					if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
						UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,false);
						pUVar1 = this->ImgXP;
						if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
							UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,true);
							pTVar2 = this->TxtXP;
							pSVar5 = System_Int32__ToString((int32_t)aiStackX_10);
							str2 = System_Int32__ToString((int32_t)aiStackX_8);
							pSVar5 = System_String__Concat(pSVar5," / ",str2);
							if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
								pTVar2->set_text(pSVar5) /*virtual slot 66*/;
								return;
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

	// RVA: 0x50B350 Offset: 0x50A750 VA: 0x18050B350
	public void EnterXPActive()
	{
		// Ghidra: void CharInfoPanel__EnterXPActive(CharInfoPanel_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;

		if (DAT_1834425c8 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834425c8 = '\x01';
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_xpAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		if (DAT_1834425ca == '\0') {
			FUN_1802b54c0(&CharInfoPanel_<_AnimateXPAura>d__27_TypeInfo);
			DAT_1834425ca = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(CharInfoPanel_<_AnimateXPAura>d__27_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		*(undefined4 *)&msg[2].klass = 0x3dcccccd;
		*(undefined4 *)((longlong)&msg[2].klass + 4) = 0x40823d71;
		*(undefined4 *)&msg[2].monitor = 0x3fd47ae1;
		*(undefined4 *)((longlong)&msg[2].monitor + 4) = 0x3f6147ae;
		*(undefined4 *)&msg[3].klass = 0x3f800000;
		MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		this->_xpAnim._id = (int32_t)MVar1._id;
		return;
	}

	// RVA: 0x50B430 Offset: 0x50A830 VA: 0x18050B430
	public void ExitXPActive()
	{
		// Ghidra: void CharInfoPanel__ExitXPActive(CharInfoPanel_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;

		if (DAT_1834425c9 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834425c9 = '\x01';
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_xpAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		if (DAT_1834425ca == '\0') {
			FUN_1802b54c0(&CharInfoPanel_<_AnimateXPAura>d__27_TypeInfo);
			DAT_1834425ca = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(CharInfoPanel_<_AnimateXPAura>d__27_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		*(undefined4 *)&msg[2].klass = 0x3e99999a;
		*(undefined4 *)((longlong)&msg[2].klass + 4) = 0x3f400000;
		*(undefined4 *)&msg[2].monitor = 0x3e99999a;
		*(undefined4 *)((longlong)&msg[2].monitor + 4) = 0x3e23d70a;
		*(undefined4 *)&msg[3].klass = 0x3f800000;
		MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		this->_xpAnim._id = (int32_t)MVar1._id;
		return;
	}

	[IteratorStateMachine(typeof(CharInfoPanel.<_AnimateXPAura>d__27))]
	// RVA: 0x50C6B0 Offset: 0x50BAB0 VA: 0x18050C6B0
	private IEnumerator<float> _AnimateXPAura(Color tgtColor, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * CharInfoPanel___AnimateXPAura(CharInfoPanel_o *this, UnityEngine_Color_o *tgtColor, float len, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		Il2CppObject *msg;

		if (DAT_1834425ca == '\0') {
			FUN_1802b54c0(&CharInfoPanel_<_AnimateXPAura>d__27_TypeInfo);
			DAT_1834425ca = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(CharInfoPanel_<_AnimateXPAura>d__27_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		fVar1 = tgtColor->r;
		fVar2 = tgtColor->g;
		fVar3 = tgtColor->b;
		fVar4 = tgtColor->a;
		*(float *)&msg[2].klass = len;
		*(float *)((longlong)&msg[2].klass + 4) = fVar1;
		*(float *)&msg[2].monitor = fVar2;
		*(float *)((longlong)&msg[2].monitor + 4) = fVar3;
		*(float *)&msg[3].klass = fVar4;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x50B530 Offset: 0x50A930 VA: 0x18050B530
	public Color GetDefaultXPAura()
	{
		// Ghidra: UnityEngine_Color_o * CharInfoPanel__GetDefaultXPAura(UnityEngine_Color_o *__return_storage_ptr__, CharInfoPanel_o *this, MethodInfo *method)
		__return_storage_ptr__->r = 0.75;
		__return_storage_ptr__->g = 0.3;
		__return_storage_ptr__->b = 0.16;
		__return_storage_ptr__->a = 1.0;
		return __return_storage_ptr__;
	}

	// RVA: 0x50B510 Offset: 0x50A910 VA: 0x18050B510
	public Color GetActiveXPAura()
	{
		// Ghidra: UnityEngine_Color_o * CharInfoPanel__GetActiveXPAura(UnityEngine_Color_o *__return_storage_ptr__, CharInfoPanel_o *this, MethodInfo *method)
		__return_storage_ptr__->r = 4.07;
		__return_storage_ptr__->g = 1.66;
		__return_storage_ptr__->b = 0.88;
		__return_storage_ptr__->a = 1.0;
		return __return_storage_ptr__;
	}

	// RVA: 0x50B5A0 Offset: 0x50A9A0 VA: 0x18050B5A0
	private void OnCharLeftHover()
	{
		// Ghidra: void CharInfoPanel__OnCharLeftHover(CharInfoPanel_o *this, MethodInfo *method)
		uint uVar1;
		GameHoverPopup_o *__this_00;
		InfoDB_o *pIVar2;
		CharBattleInst_o *pCVar3;
		CharInfo_array *pCVar4;
		code *pcVar5;

		if (DAT_1834425cb == '\0') {
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&GameHoverPopup_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_1834425cb = '\x01';
		}
		__this_00 = GameHoverPopup_TypeInfo->static_fields->I;
		pIVar2 = InfoDB_TypeInfo->static_fields->I;
		if (pIVar2 != (InfoDB_o *)0x0) {
			pCVar3 = CharBattleInst_TypeInfo->static_fields->I;
			if ((pCVar3 != (CharBattleInst_o *)0x0) && (pCVar4 = pIVar2->Chars, pCVar4 != (CharInfo_array *)0x0)) {
				uVar1 = pCVar3->Type;
				if (*(uint *)&pCVar4->max_length <= uVar1) {
					FUN_1802b5700();
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				if (__this_00 != (GameHoverPopup_o *)0x0) {
					GameHoverPopup__HoverCharInfo(__this_00,this,pCVar4->m_Items[(int)uVar1]);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x50B660 Offset: 0x50AA60 VA: 0x18050B660
	private void OnCharRightHover()
	{
		// Ghidra: void CharInfoPanel__OnCharRightHover(CharInfoPanel_o *this, MethodInfo *method)
		CharBattleInst_o *pCVar1;
		System_Collections_Generic_List_CharType__o *pSVar2;
		InfoDB_o *pIVar3;
		CharInfo_array *pCVar4;
		System_Collections_Generic_List_int__o *__this_00;
		code *pcVar5;
		uint uVar6;
		GameHoverPopup_o *__this_01;
		CharInfo_o *c;

		if (DAT_1834425cc == '\0') {
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&GameHoverPopup_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
			DAT_1834425cc = '\x01';
		}
		pCVar1 = CharBattleInst_TypeInfo->static_fields->I;
		if ((pCVar1 != (CharBattleInst_o *)0x0) && (pSVar2 = pCVar1->CombinedTypes,pSVar2 != (System_Collections_Generic_List_CharType__o *)0x0)) {
			if (pSVar2->_size < 1) {
				__this_01 = GameHoverPopup_TypeInfo->static_fields->I;
				pIVar3 = InfoDB_TypeInfo->static_fields->I;
				if (pIVar3 != (InfoDB_o *)0x0) {
					pCVar4 = pIVar3->Chars;
					if (pCVar4 != (CharInfo_array *)0x0) {
						uVar6 = (CharBattleInst_TypeInfo->static_fields->I->fields).Type;
						if (*(uint *)&pCVar4->max_length <= uVar6) {
	LAB_18050b7d0:
							FUN_1802b5700();
							pcVar5 = (code *)swi(3);
							(*pcVar5)();
							return;
						}
						if (__this_01 != (GameHoverPopup_o *)0x0) {
							c = pCVar4->m_Items[(int)uVar6];
	LAB_18050b755:
							GameHoverPopup__HoverCharInfo(__this_01,this,c);
							return;
						}
					}
				}
			}
			else {
				__this_01 = GameHoverPopup_TypeInfo->static_fields->I;
				pIVar3 = InfoDB_TypeInfo->static_fields->I;
				if (pIVar3 != (InfoDB_o *)0x0) {
					pCVar4 = pIVar3->Chars;
					pCVar1 = CharBattleInst_TypeInfo->static_fields->I;
					if ((pCVar1 != (CharBattleInst_o *)0x0) && (__this_00 = (System_Collections_Generic_List_int__o *)pCVar1->CombinedTypes,__this_00 != (System_Collections_Generic_List_int__o *)0x0)) {
						uVar6 = System_Collections_Generic_List<int>__get_Item(__this_00,0,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__);
						if (pCVar4 != (CharInfo_array *)0x0) {
							if (*(uint *)&pCVar4->max_length <= uVar6) goto LAB_18050b7d0;
							if (__this_01 != (GameHoverPopup_o *)0x0) {
								c = pCVar4->m_Items[(int)uVar6];
								goto LAB_18050b755;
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

	// RVA: 0x50B550 Offset: 0x50A950 VA: 0x18050B550
	private void OnCharHoverExit()
	{
		// Ghidra: void CharInfoPanel__OnCharHoverExit(CharInfoPanel_o *this, MethodInfo *method)
		GameHoverPopup_o *__this_00;
		code *pcVar1;

		if (DAT_1834425cd == '\0') {
			FUN_1802b54c0(&GameHoverPopup_TypeInfo);
			DAT_1834425cd = '\x01';
		}
		__this_00 = GameHoverPopup_TypeInfo->static_fields->I;
		if (__this_00 != (GameHoverPopup_o *)0x0) {
			GameHoverPopup__HoverCharInfo(__this_00,(CharInfoPanel_o *)0x0,(CharInfo_o *)0x0);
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

// Namespace: 
[CompilerGenerated]
private sealed class CharInfoPanel.<_AnimateXPAura>d__27 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 990
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public CharInfoPanel <>4__this; // 0x18
	public float len; // 0x20
	public Color tgtColor; // 0x24
	private float <startTime>5__2; // 0x34
	private Color <startColor>5__3; // 0x38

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

	// RVA: 0x519690 Offset: 0x518A90 VA: 0x180519690 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool CharInfoPanel_<_AnimateXPAura>d__27__MoveNext(CharInfoPanel___AnimateXPAura_d__27_o *this, MethodInfo *method)
		int iVar1;
		CharInfoPanel_o *pCVar2;
		UnityEngine_UI_Image_o *pUVar3;
		code *pcVar4;
		float fVar5;
		float fVar6;
		undefined uVar7;
		UnityEngine_Material_o *pUVar8;
		UnityEngine_Color_o *pUVar9;
		float fVar10;
		UnityEngine_Color_o aUStack_28 [2];

		if (DAT_1834425ce == '\0') {
			FUN_1802b54c0();
			DAT_1834425ce = '\x01';
		}
		iVar1 = this->__1__state;
		pCVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			fVar10 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar10;
			if (((pCVar2 == (CharInfoPanel_o *)0x0) || (pUVar3 = pCVar2->ImgXP, pUVar3 == (UnityEngine_UI_Image_o *)0x0)) || (pUVar8 = (UnityEngine_Material_o *)pUVar3->get_material() /*virtual slot 32*/,pUVar8 == (UnityEngine_Material_o *)0x0)) goto LAB_180519933;
			pUVar9 = UnityEngine_Material__GetColor(aUStack_28,pUVar8,"_AuraColor");
			fVar10 = pUVar9->g;
			fVar5 = pUVar9->b;
			fVar6 = pUVar9->a;
			this->_startColor_5__3.r = pUVar9->r;
			this->_startColor_5__3.g = fVar10;
			this->_startColor_5__3.b = fVar5;
			this->_startColor_5__3.a = fVar6;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar10 = UnityEngine_Time__get_time();
		if (this->len <= fVar10 - this->_startTime_5__2) {
			if (((pCVar2 != (CharInfoPanel_o *)0x0) && (pUVar3 = pCVar2->ImgXP, pUVar3 != (UnityEngine_UI_Image_o *)0x0)) && (pUVar8 = (UnityEngine_Material_o *)pUVar3->get_material() /*virtual slot 32*/,pUVar8 != (UnityEngine_Material_o *)0x0)) {
				aUStack_28[0].r = this->tgtColor.r;
				aUStack_28[0].g = this->tgtColor.g;
				aUStack_28[0].b = this->tgtColor.b;
				aUStack_28[0].a = this->tgtColor.a;
				UnityEngine_Material__SetColor(pUVar8,"_AuraColor",aUStack_28);
				pUVar3 = pCVar2->ImgXP;
				if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
					UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar3,false);
					pUVar3 = pCVar2->ImgXP;
					if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
						UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar3,true);
						return false;
					}
				}
			}
		}
		else {
			fVar10 = UnityEngine_Time__get_time();
			fVar10 = (fVar10 - this->_startTime_5__2) / this->len;
			if ((pCVar2 != (CharInfoPanel_o *)0x0) && (pUVar3 = pCVar2->ImgXP, pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
				pUVar8 = (UnityEngine_Material_o *)pUVar3->get_material() /*virtual slot 32*/;
				aUStack_28[0].r = this->_startColor_5__3.r;
				aUStack_28[0].g = this->_startColor_5__3.g;
				aUStack_28[0].b = this->_startColor_5__3.b;
				aUStack_28[0].a = this->_startColor_5__3.a;
				if (fVar10 < 0.0) {
					fVar10 = 0.0;
				}
				else if (1.0 < fVar10) {
					fVar10 = 1.0;
				}
				aUStack_28[0].r = (this->tgtColor.r - aUStack_28[0].r) * fVar10 + aUStack_28[0].r;
				aUStack_28[0].g = (this->tgtColor.g - aUStack_28[0].g) * fVar10 + aUStack_28[0].g;
				aUStack_28[0].b = (this->tgtColor.b - aUStack_28[0].b) * fVar10 + aUStack_28[0].b;
				aUStack_28[0].a = (this->tgtColor.a - aUStack_28[0].a) * fVar10 + aUStack_28[0].a;
				if (pUVar8 != (UnityEngine_Material_o *)0x0) {
					UnityEngine_Material__SetColor(pUVar8,"_AuraColor",aUStack_28);
					pUVar3 = pCVar2->ImgXP;
					if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
						UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar3,false);
						pUVar3 = pCVar2->ImgXP;
						if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
							UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar3,true);
							this->__1__state = 1;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
		}
	LAB_180519933:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar7 = (*pcVar4)();
		return (bool)uVar7;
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
	// RVA: 0x519940 Offset: 0x518D40 VA: 0x180519940 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void CharInfoPanel_<_AnimateXPAura>d__27__System_Collections_IEnumerator_Reset(CharInfoPanel___AnimateXPAura_d__27_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_CharInfoPanel_<_AnimateXPAura>d__27_System_Collections_IEnumerator_Reset__);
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
