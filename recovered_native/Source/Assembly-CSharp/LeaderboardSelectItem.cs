// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: LeaderboardSelectItem
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class LeaderboardSelectItem : MonoBehaviour // TypeDefIndex: 1084
{
	// Fields
	public CoolButton Btn; // 0x20
	public Image ImgLvl; // 0x28
	public Image ImgChar; // 0x30
	public Localize LocName; // 0x38
	public LocalizationParamsManager ParamsName; // 0x40
	public LBParams TgtParams; // 0x48

	// Methods

	// RVA: 0x538930 Offset: 0x537D30 VA: 0x180538930
	private void Awake()
	{
		// Ghidra: void LeaderboardSelectItem__Awake(LeaderboardSelectItem_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		CoolButton_o *pCVar4;
		code *pcVar5;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		uint uVar8;

		if (DAT_18344271f == '\0') {
			FUN_1802b54c0(&Method_LeaderboardSelectItem_OnClicked__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_18344271f = '\x01';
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
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_LeaderboardSelectItem_OnClicked__);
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

	// RVA: 0x538A40 Offset: 0x537E40 VA: 0x180538A40
	private void InitInternal()
	{
		// Ghidra: void LeaderboardSelectItem__InitInternal(LeaderboardSelectItem_o *this, MethodInfo *method)
		UnityEngine_Vector3_StaticFields *pUVar1;
		UnityEngine_UI_Image_o *__this_00;
		I2_Loc_Localize_o *__this_01;
		code *pcVar2;
		UnityEngine_Transform_o *pUVar3;
		UnityEngine_GameObject_o *__this_02;
		UnityEngine_RectTransform_o *__this_03;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183442720 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			DAT_183442720 = '\x01';
		}
		pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (DAT_183441b81 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441b81 = '\x01';
		}
		pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
		if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
			UStack_18.x = (pUVar1->zeroVector).x;
			UStack_18.y = (pUVar1->zeroVector).y;
			UStack_18.z = (pUVar1->zeroVector).z;
			UnityEngine_Transform__set_localPosition(pUVar3,&UStack_18);
			pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
				UnityEngine_Transform__SetAsLastSibling(pUVar3);
				__this_00 = this->ImgChar;
				if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
					__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
					if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(__this_02,false);
						__this_01 = this->LocName;
						if (__this_01 != (I2_Loc_Localize_o *)0x0) {
							__this_03 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)__this_01,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
							if (__this_03 != (UnityEngine_RectTransform_o *)0x0) {
								UnityEngine_RectTransform__set_offsetMin(__this_03,(UnityEngine_Vector2_o)0x4120000042480000);
								return;
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x538D50 Offset: 0x538150 VA: 0x180538D50
	public void Init(LBParams prams)
	{
		// Ghidra: void LeaderboardSelectItem__Init(LeaderboardSelectItem_o *this, LBParams_o *prams, MethodInfo *method)
		uint uVar1;
		InfoDB_o *pIVar2;
		LevelInfo_array *pLVar3;
		UnityEngine_UI_Image_o *pUVar4;
		CharInfo_array *pCVar5;
		I2_Loc_Localize_o *pIVar6;
		BuildingMgr_o *__this_00;
		I2_Loc_LocalizationParamsManager_o *pIVar7;
		code *pcVar8;
		int32_t iVar9;
		int32_t iVar10;
		LeaderboardSelectItem_Fields *pLVar11;
		bool bVar12;
		undefined2 uVar13;
		bool bVar14;
		UnityEngine_GameObject_o *__this_01;
		UnityEngine_RectTransform_o *__this_02;
		System_String_o *pSVar15;
		System_String_o *pSVar16;

		if (DAT_183442721 == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_16649/*"Endless Depth"*/);
			FUN_1802b54c0(&StringLiteral_1526/*"name_paren"*/);
			FUN_1802b54c0(&StringLiteral_1529/*"Fastest Time"*/);
			FUN_1802b54c0(&StringLiteral_5813/*"dash"*/);
			FUN_1802b54c0(&StringLiteral_1490/*"name"*/);
			FUN_1802b54c0(&StringLiteral_3940/*"paren"*/);
			FUN_1802b54c0(&StringLiteral_2849/*"Paired"*/);
			FUN_1802b54c0(&StringLiteral_17450/*"lb_solo"*/);
			FUN_1802b54c0(&StringLiteral_1909/*"ngplus_prefix"*/);
			FUN_1802b54c0(&StringLiteral_1532/*"name_paren_dash"*/);
			DAT_183442721 = '\x01';
		}
		iVar9 = prams->TgtLvl;
		bVar14 = prams->ShowPairScores;
		bVar12 = prams->ShowEndlessScores;
		uVar13 = *(undefined2 *)&prams->field_0xa;
		iVar10 = prams->NGPlus;
		this->TgtParams.TgtChar = prams->TgtChar;
		this->TgtParams.TgtLvl = iVar9;
		pLVar11 = &this->fields;
		(pLVar11->TgtParams).ShowPairScores = bVar14;
		(pLVar11->TgtParams).ShowEndlessScores = bVar12;
		*(undefined2 *)&(pLVar11->TgtParams).field_0xa = uVar13;
		this->TgtParams.NGPlus = iVar10;
		LeaderboardSelectItem__InitInternal(this);
		pIVar2 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar2 == (InfoDB_o *)0x0) || (pLVar3 = pIVar2->Levels, pLVar3 == (LevelInfo_array *)0x0)) goto LAB_180539210;
		uVar1 = prams->TgtLvl;
		if (*(uint *)&pLVar3->max_length <= uVar1) {
	LAB_180539216:
			FUN_1802b5700();
			pcVar8 = (code *)swi(3);
			(*pcVar8)();
			return;
		}
		if ((pLVar3->m_Items[(int)uVar1] == (LevelInfo_o *)0x0) || (pUVar4 = this->ImgLvl, pUVar4 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_180539210;
		UnityEngine_UI_Image__set_sprite(pUVar4,(pLVar3->m_Items[(int)uVar1]->fields).SprIcon);
		if (0x1e < prams->TgtChar) goto LAB_1805390ff;
		pUVar4 = this->ImgChar;
		if ((pUVar4 == (UnityEngine_UI_Image_o *)0x0) || (__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar4),__this_01 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180539210;
		UnityEngine_GameObject__SetActive(__this_01,true);
		pUVar4 = this->ImgChar;
		pIVar2 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar2 == (InfoDB_o *)0x0) || (pCVar5 = pIVar2->Chars, pCVar5 == (CharInfo_array *)0x0)) goto LAB_180539210;
		uVar1 = prams->TgtChar;
		if (*(uint *)&pCVar5->max_length <= uVar1) goto LAB_180539216;
		if ((pCVar5->m_Items[(int)uVar1] == (CharInfo_o *)0x0) || (pUVar4 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_180539210;
		UnityEngine_UI_Image__set_sprite(pUVar4,(pCVar5->m_Items[(int)uVar1]->fields).IconSmall);
		pIVar6 = this->LocName;
		if ((pIVar6 == (I2_Loc_Localize_o *)0x0) || (__this_02 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pIVar6,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__),__this_02 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_180539210;
		UnityEngine_RectTransform__set_offsetMin(__this_02,(UnityEngine_Vector2_o)0x41200000428c0000);
		if (prams->TgtChar < 0x1f) {
			__this_00 = BuildingMgr_TypeInfo->static_fields->I;
			if (__this_00 == (BuildingMgr_o *)0x0) goto LAB_180539210;
			bVar14 = BuildingMgr__IsBuildingBuilt(__this_00,0x3e);
			if ((!bVar14) && (prams->TgtChar != 0x16)) goto LAB_1805390ff;
			pIVar6 = this->LocName;
			if (pIVar6 == (I2_Loc_Localize_o *)0x0) goto LAB_180539210;
			if (prams->NGPlus < 1) {
				I2_Loc_Localize__SetTerm__ICF2(pIVar6,"name_paren");
			}
			else {
				I2_Loc_Localize__SetTerm__ICF2(pIVar6,"name_paren_dash");
				pSVar15 = I2_Loc_LocalizationManager__GetTranslation("ngplus_prefix",true,0,true,false,(UnityEngine_GameObject_o *)0x0,(System_String_o *)0x0,true);
				pSVar16 = StatUtl__GetNGPlusStr(prams->NGPlus);
				pSVar15 = System_String__Concat(pSVar15,pSVar16);
				pIVar7 = this->ParamsName;
				if (pIVar7 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_180539210;
				I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar7,"dash",pSVar15,true);
			}
			pSVar15 = "Endless Depth";
			if (prams->ShowEndlessScores == false) {
				pSVar15 = "Fastest Time";
			}
			pIVar7 = this->ParamsName;
			if (pIVar7 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_180539210;
			I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar7,"name",pSVar15,true);
			pSVar15 = "Paired";
			if (prams->ShowPairScores == false) {
				pSVar15 = "lb_solo";
			}
			pIVar7 = this->ParamsName;
		}
		else {
	LAB_1805390ff:
			pIVar6 = this->LocName;
			if (prams->NGPlus < 1) {
				pSVar15 = "Fastest Time";
				if (prams->ShowEndlessScores != false) {
					pSVar15 = "Endless Depth";
				}
				if (pIVar6 != (I2_Loc_Localize_o *)0x0) {
					I2_Loc_Localize__SetTerm__ICF2(pIVar6,pSVar15);
					return;
				}
				goto LAB_180539210;
			}
			if (pIVar6 == (I2_Loc_Localize_o *)0x0) goto LAB_180539210;
			I2_Loc_Localize__SetTerm__ICF2(pIVar6,"name_paren");
			pSVar15 = "Endless Depth";
			if (prams->ShowEndlessScores == false) {
				pSVar15 = "Fastest Time";
			}
			pIVar7 = this->ParamsName;
			if (pIVar7 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_180539210;
			I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar7,"name",pSVar15,true);
			pSVar15 = I2_Loc_LocalizationManager__GetTranslation("ngplus_prefix",true,0,true,false,(UnityEngine_GameObject_o *)0x0,(System_String_o *)0x0,true);
			pSVar16 = StatUtl__GetNGPlusStr(prams->NGPlus);
			pSVar15 = System_String__Concat(pSVar15,pSVar16);
			pIVar7 = this->ParamsName;
		}
		if (pIVar7 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
			I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar7,"paren",pSVar15,true);
			return;
		}
	LAB_180539210:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	// RVA: 0x538B60 Offset: 0x537F60 VA: 0x180538B60
	public void Init(LevelType lvl)
	{
		// Ghidra: void LeaderboardSelectItem__Init(LeaderboardSelectItem_o *this, int32_t lvl, MethodInfo *method)
		uint uVar1;
		LeaderboardUI_o *pLVar2;
		UnityEngine_UI_Image_o *pUVar3;
		InfoDB_o *pIVar4;
		CharInfo_array *pCVar5;
		I2_Loc_Localize_o *pIVar6;
		LevelInfo_array *pLVar7;
		LevelInfo_o *__this_00;
		code *pcVar8;
		UnityEngine_GameObject_o *__this_01;
		UnityEngine_RectTransform_o *__this_02;
		System_String_o *primary;

		if (DAT_183442722 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&LeaderboardUI_TypeInfo);
			DAT_183442722 = '\x01';
		}
		this->TgtParams.TgtLvl = lvl;
		LeaderboardSelectItem__InitInternal(this);
		pLVar2 = LeaderboardUI_TypeInfo->static_fields->I;
		if (pLVar2 == (LeaderboardUI_o *)0x0) goto LAB_180538d36;
		if (pLVar2->TgtChar < 0x1f) {
			pUVar3 = this->ImgChar;
			if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180538d36;
			__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar3);
			if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto LAB_180538d36;
			UnityEngine_GameObject__SetActive(__this_01,true);
			pUVar3 = this->ImgChar;
			pIVar4 = InfoDB_TypeInfo->static_fields->I;
			if (pIVar4 == (InfoDB_o *)0x0) goto LAB_180538d36;
			pLVar2 = LeaderboardUI_TypeInfo->static_fields->I;
			if ((pLVar2 == (LeaderboardUI_o *)0x0) || (pCVar5 = pIVar4->Chars, pCVar5 == (CharInfo_array *)0x0)) goto LAB_180538d36;
			uVar1 = pLVar2->TgtChar;
			if (*(uint *)&pCVar5->max_length <= uVar1) goto LAB_180538d3c;
			if ((pCVar5->m_Items[(int)uVar1] == (CharInfo_o *)0x0) || (pUVar3 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_180538d36;
			UnityEngine_UI_Image__set_sprite(pUVar3,(pCVar5->m_Items[(int)uVar1]->fields).IconSmall);
			pIVar6 = this->LocName;
			if (pIVar6 == (I2_Loc_Localize_o *)0x0) goto LAB_180538d36;
			__this_02 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pIVar6,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
			if (__this_02 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180538d36;
			UnityEngine_RectTransform__set_offsetMin(__this_02,(UnityEngine_Vector2_o)0x41200000428c0000);
		}
		pIVar4 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar4 != (InfoDB_o *)0x0) && (pLVar7 = pIVar4->Levels, pLVar7 != (LevelInfo_array *)0x0)) {
			if (*(uint *)&pLVar7->max_length <= (uint)lvl) {
	LAB_180538d3c:
				FUN_1802b5700();
				pcVar8 = (code *)swi(3);
				(*pcVar8)();
				return;
			}
			__this_00 = pLVar7->m_Items[lvl];
			if ((__this_00 != (LevelInfo_o *)0x0) && (pUVar3 = this->ImgLvl, pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
				UnityEngine_UI_Image__set_sprite(pUVar3,__this_00->SprIcon);
				pIVar6 = this->LocName;
				primary = LevelInfo__GetNameSlug(__this_00);
				if (pIVar6 != (I2_Loc_Localize_o *)0x0) {
					I2_Loc_Localize__SetTerm__ICF2(pIVar6,primary);
					return;
				}
			}
		}
	LAB_180538d36:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	// RVA: 0x539220 Offset: 0x538620 VA: 0x180539220
	private void OnClicked()
	{
		// Ghidra: void LeaderboardSelectItem__OnClicked(LeaderboardSelectItem_o *this, MethodInfo *method)
		LeaderboardUI_o *__this_00;
		code *pcVar1;

		if (DAT_183442723 == '\0') {
			FUN_1802b54c0(&LeaderboardUI_TypeInfo);
			DAT_183442723 = '\x01';
		}
		__this_00 = LeaderboardUI_TypeInfo->static_fields->I;
		if (__this_00 != (LeaderboardUI_o *)0x0) {
			LeaderboardUI__SelectItem(__this_00,this);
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
