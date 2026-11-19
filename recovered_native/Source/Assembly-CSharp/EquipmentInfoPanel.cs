// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: EquipmentInfoPanel（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class EquipmentInfoPanel : MonoBehaviour // TypeDefIndex: 1021
{
	// Fields
	public RectTransform Wrapper; // 0x20
	public Localize LocEquipName; // 0x28
	public LocalizationParamsManager ParamsEquipName; // 0x30
	public PixelFontAutosizer NameAutosizer; // 0x38
	public LocalizationParamsManager ParamsEquipLvl; // 0x40
	public Localize LocEquipDmg; // 0x48
	public LocalizationParamsManager ParamsEquipDmg; // 0x50
	public EquipmentDescPanel DescPanel; // 0x58
	public bool ShowExtraDesc; // 0x60
	public EquipmentDescPanel[] ExtraDescPanels; // 0x68
	[Header("Evo")]
	public EquipmentEvoPanel[] EvoPanels; // 0x70
	public GameObject[] WrapperEvoOr; // 0x78
	public Localize LocEvoLabel; // 0x80
	public GameObject WrapperEvoDivider; // 0x88
	public EquipmentEvoPanel[] TgtEvoPanels; // 0x90
	public LocalizationParamsManager ParamsUnknownEvos; // 0x98

	// Methods

	// RVA: 0x5191A0 Offset: 0x5185A0 VA: 0x1805191A0
	public void SetUpgrade(UpgradeInfo inf, int lvl)
	{
		// Ghidra: void EquipmentInfoPanel__SetUpgrade(EquipmentInfoPanel_o *this, UpgradeInfo_o *inf, int32_t lvl, MethodInfo *method)
		UnityEngine_Component_o *__this_00;
		I2_Loc_LocalizationParamsManager_o *pIVar1;
		PixelFontAutosizer_o *pPVar2;
		I2_Loc_Localize_o *pIVar3;
		EquipmentDescPanel_o *pEVar4;
		code *pcVar5;
		bool bVar6;
		EquipmentDescPanel_array *pEVar7;
		UnityEngine_GameObject_o *pUVar8;
		System_String_o *pSVar9;
		longlong lVar10;
		uint uVar11;

		if (DAT_183442628 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0();
			DAT_183442628 = '\x01';
		}
		pEVar7 = this->ExtraDescPanels;
		uVar11 = 0;
		if (pEVar7 != (EquipmentDescPanel_array *)0x0) {
			lVar10 = 0x20;
			while ((int)uVar11 < *(int *)&pEVar7->max_length) {
				pEVar7 = this->ExtraDescPanels;
				if (pEVar7 == (EquipmentDescPanel_array *)0x0) goto LAB_180519438;
				if (*(uint *)&pEVar7->max_length <= uVar11) {
					FUN_1802b5700();
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				__this_00 = *(UnityEngine_Component_o **)((longlong)pEVar7->m_Items + lVar10 + -0x20);
				if ((__this_00 == (UnityEngine_Component_o *)0x0) || (pUVar8 = UnityEngine_Component__get_gameObject(__this_00),pUVar8 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180519438;
				UnityEngine_GameObject__SetActive(pUVar8,false);
				pEVar7 = this->ExtraDescPanels;
				uVar11 = uVar11 + 1;
				lVar10 = lVar10 + 8;
				if (pEVar7 == (EquipmentDescPanel_array *)0x0) goto LAB_180519438;
			}
			pIVar1 = this->ParamsEquipLvl;
			bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pIVar1,(UnityEngine_Object_o *)0x0);
			if (bVar6) {
				pIVar1 = this->ParamsEquipLvl;
				if ((pIVar1 == (I2_Loc_LocalizationParamsManager_o *)0x0) || (pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar1),pUVar8 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180519438;
				UnityEngine_GameObject__SetActive(pUVar8,true);
				I2_Loc_LocUtl__SetParameterValue(this->ParamsEquipLvl,"NUM",lvl + 1);
			}
			pIVar1 = this->ParamsEquipDmg;
			bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pIVar1,(UnityEngine_Object_o *)0x0);
			if (bVar6) {
				pIVar1 = this->ParamsEquipDmg;
				if ((pIVar1 == (I2_Loc_LocalizationParamsManager_o *)0x0) || (pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar1),pUVar8 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180519438;
				UnityEngine_GameObject__SetActive(pUVar8,false);
			}
			pPVar2 = this->NameAutosizer;
			bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pPVar2,(UnityEngine_Object_o *)0x0);
			if (bVar6) {
				pPVar2 = this->NameAutosizer;
				if ((inf == (UpgradeInfo_o *)0x0) || (pSVar9 = UpgradeInfo__GetNameSlug(inf),pPVar2 == (PixelFontAutosizer_o *)0x0)) goto LAB_180519438;
				PixelFontAutosizer__SetLoc(pPVar2,pSVar9);
			}
			else {
				pIVar3 = this->LocEquipName;
				bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pIVar3,(UnityEngine_Object_o *)0x0);
				if (bVar6) {
					pIVar3 = this->LocEquipName;
					if ((inf == (UpgradeInfo_o *)0x0) || (pSVar9 = UpgradeInfo__GetNameSlug(inf),pIVar3 == (I2_Loc_Localize_o *)0x0)) goto LAB_180519438;
					I2_Loc_Localize__SetTerm__ICF2(pIVar3,pSVar9);
				}
			}
			pEVar4 = this->DescPanel;
			if (((pEVar4 != (EquipmentDescPanel_o *)0x0) && (pIVar3 = pEVar4->LocDesc, inf != (UpgradeInfo_o *)0x0)) && (pSVar9 = UpgradeInfo__GetDescSlug(inf), pIVar3 != (I2_Loc_Localize_o *)0x0)) {
				I2_Loc_Localize__SetTerm__ICF2(pIVar3,pSVar9);
				pEVar4 = this->DescPanel;
				if (pEVar4 != (EquipmentDescPanel_o *)0x0) {
					UpgradeInfo__ApplyUpgradeParams(inf,lvl,pEVar4->ParamsDesc,false);
					return;
				}
			}
		}
	LAB_180519438:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x5189D0 Offset: 0x517DD0 VA: 0x1805189D0
	public void SetHero(HeroInst h)
	{
		// Ghidra: void EquipmentInfoPanel__SetHero(EquipmentInfoPanel_o *this, HeroInst_o *h, MethodInfo *method)
		UnityEngine_Component_o *__this_00;
		I2_Loc_LocalizationParamsManager_o *pIVar1;
		EquipmentDescPanel_o *pEVar2;
		I2_Loc_Localize_o *pIVar3;
		TMPro_TextMeshProUGUI_o *pTVar4;
		System_Collections_Generic_List_int__o *__this_01;
		PixelFontAutosizer_o *pPVar5;
		UnityEngine_RectTransform_o *pUVar6;
		code *pcVar7;
		bool bVar8;
		int32_t iVar9;
		int32_t iVar10;
		EquipmentDescPanel_array *pEVar11;
		UnityEngine_GameObject_o *pUVar12;
		HeroInfo_o *__this_02;
		System_String_o *pSVar13;
		HeroInfo_o *comboInf;
		Joint2D_o *__this_03;
		uint uVar14;
		longlong lVar15;

		if (DAT_183442629 == '\0') {
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&Method_UpgradeInst<HeroInfo>_ApplyUpgradeParams__);
			FUN_1802b54c0(&StringLiteral_17407/*"NAME2"*/);
			FUN_1802b54c0(&StringLiteral_801/*"min"*/);
			FUN_1802b54c0(&StringLiteral_242/*"max"*/);
			FUN_1802b54c0(&StringLiteral_17519/*"NUM"*/);
			FUN_1802b54c0(&StringLiteral_3699/*"combo_name"*/);
			FUN_1802b54c0();
			DAT_183442629 = '\x01';
		}
		pEVar11 = this->ExtraDescPanels;
		uVar14 = 0;
		if (pEVar11 != (EquipmentDescPanel_array *)0x0) {
			lVar15 = 0x20;
			while ((int)uVar14 < *(int *)&pEVar11->max_length) {
				pEVar11 = this->ExtraDescPanels;
				if (pEVar11 == (EquipmentDescPanel_array *)0x0) goto LAB_180519148;
				if (*(uint *)&pEVar11->max_length <= uVar14) goto LAB_180519142;
				__this_00 = *(UnityEngine_Component_o **)((longlong)pEVar11->m_Items + lVar15 + -0x20);
				if ((__this_00 == (UnityEngine_Component_o *)0x0) || (pUVar12 = UnityEngine_Component__get_gameObject(__this_00),pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180519148;
				UnityEngine_GameObject__SetActive(pUVar12,false);
				pEVar11 = this->ExtraDescPanels;
				uVar14 = uVar14 + 1;
				lVar15 = lVar15 + 8;
				if (pEVar11 == (EquipmentDescPanel_array *)0x0) goto LAB_180519148;
			}
			if (h != (HeroInst_o *)0x0) {
				__this_02 = (HeroInfo_o *)(*(h->klass->vtable)._4_GetInfo.methodPtr)(h);
				pIVar1 = this->ParamsEquipLvl;
				if ((pIVar1 != (I2_Loc_LocalizationParamsManager_o *)0x0) && (pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar1),pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar12,true);
					I2_Loc_LocUtl__SetParameterValue(this->ParamsEquipLvl,"NUM",h->super.Lvl + 1);
					pEVar2 = this->DescPanel;
					if ((pEVar2 != (EquipmentDescPanel_o *)0x0) && ((pIVar3 = pEVar2->LocDesc, __this_02 != (HeroInfo_o *)0x0 && (pSVar13 = UpgradeInfo__GetDescSlug((UpgradeInfo_o *)__this_02),pIVar3 != (I2_Loc_Localize_o *)0x0)))) {
						I2_Loc_Localize__SetTerm__ICF2(pIVar3,pSVar13);
						pEVar2 = this->DescPanel;
						if (pEVar2 != (EquipmentDescPanel_o *)0x0) {
							UpgradeInst<object>__ApplyUpgradeParams((UpgradeInst_T__o *)h,h->super.Lvl,pEVar2->ParamsDesc,-1,false,(MethodInfo_D0D170 *)Method_UpgradeInst<HeroInfo>_ApplyUpgradeParams__);
							pEVar2 = this->DescPanel;
							if ((pEVar2 != (EquipmentDescPanel_o *)0x0) && (pTVar4 = pEVar2->TxtDesc, pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0)) {
								(*(pTVar4->klass->vtable)._106_ForceMeshUpdate.methodPtr)();
								pIVar1 = this->ParamsEquipDmg;
								bVar8 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pIVar1,(UnityEngine_Object_o *)0x0);
								if (bVar8) {
									iVar9 = HeroInst__GetMinDamage(h,-1);
									iVar10 = HeroInst__GetMaxDamage(h,-1);
									if ((iVar9 < 1) && (iVar10 < 1)) {
										bVar8 = false;
									}
									else if (CharBattleInst_TypeInfo->static_fields->I == (CharBattleInst_o *)0x0) {
										bVar8 = true;
									}
									else {
										bVar8 = CharBattleInst__HasProp(CharBattleInst_TypeInfo->static_fields->I,0xd);
										bVar8 = !bVar8;
									}
									pIVar1 = this->ParamsEquipDmg;
									if ((pIVar1 == (I2_Loc_LocalizationParamsManager_o *)0x0) || (pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar1),pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180519148;
									UnityEngine_GameObject__SetActive(pUVar12,bVar8);
									if (bVar8 != false) {
										pIVar1 = this->ParamsEquipDmg;
										iVar9 = HeroInst__GetMinDamage(h,-1);
										I2_Loc_LocUtl__SetParameterValue(pIVar1,"min",iVar9);
										pIVar1 = this->ParamsEquipDmg;
										iVar9 = HeroInst__GetMaxDamage(h,-1);
										I2_Loc_LocUtl__SetParameterValue(pIVar1,"max",iVar9);
									}
								}
								__this_01 = (System_Collections_Generic_List_int__o *)h->super.CombinedHeroes;
								if (__this_01 != (System_Collections_Generic_List_int__o *)0x0) {
									if (__this_01->_size < 1) {
										pPVar5 = this->NameAutosizer;
										pSVar13 = UpgradeInfo__GetNameSlug((UpgradeInfo_o *)__this_02);
										if (pPVar5 == (PixelFontAutosizer_o *)0x0) goto LAB_180519148;
										PixelFontAutosizer__SetLoc(pPVar5,pSVar13);
									}
									else {
										if (__this_01 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_180519148;
										iVar9 = System_Collections_Generic_List<int>__get_Item(__this_01,0,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<HeroType>_get_Item__);
										comboInf = StatUtl__GetInfo(iVar9);
										pIVar1 = this->ParamsEquipName;
										pSVar13 = UpgradeInfo__GetNameSlug((UpgradeInfo_o *)__this_02);
										if (pIVar1 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_180519148;
										I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar1,"NAME1",pSVar13,true);
										pIVar1 = this->ParamsEquipName;
										if ((comboInf == (HeroInfo_o *)0x0) || (pSVar13 = UpgradeInfo__GetNameSlug((UpgradeInfo_o *)comboInf),pIVar1 == (I2_Loc_LocalizationParamsManager_o *)0x0)) goto LAB_180519148;
										I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar1,"NAME2",pSVar13,true);
										pPVar5 = this->NameAutosizer;
										if (pPVar5 == (PixelFontAutosizer_o *)0x0) goto LAB_180519148;
										PixelFontAutosizer__SetLoc(pPVar5,"combo_name");
										pEVar11 = this->ExtraDescPanels;
										if (pEVar11 == (EquipmentDescPanel_array *)0x0) goto LAB_180519148;
										if (*(int *)&pEVar11->max_length == 0) {
	LAB_180519142:
											FUN_1802b5700();
											pcVar7 = (code *)swi(3);
											(*pcVar7)();
											return;
										}
										if ((pEVar11->m_Items[0] == (EquipmentDescPanel_o *)0x0) || (pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pEVar11->m_Items[0]),pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180519148;
										UnityEngine_GameObject__SetActive(pUVar12,true);
										pEVar11 = this->ExtraDescPanels;
										if (pEVar11 == (EquipmentDescPanel_array *)0x0) goto LAB_180519148;
										if (*(int *)&pEVar11->max_length == 0) goto LAB_180519142;
										if (((pEVar11->m_Items[0] == (EquipmentDescPanel_o *)0x0) || (pUVar6 = (pEVar11->m_Items[0]->fields).XfmSpacer,pUVar6 == (UnityEngine_RectTransform_o *)0x0)) || (pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar6),pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180519148;
										UnityEngine_GameObject__SetActive(pUVar12,true);
										pEVar11 = this->ExtraDescPanels;
										if (pEVar11 == (EquipmentDescPanel_array *)0x0) goto LAB_180519148;
										if (*(int *)&pEVar11->max_length == 0) goto LAB_180519142;
										if (pEVar11->m_Items[0] == (EquipmentDescPanel_o *)0x0) goto LAB_180519148;
										pIVar3 = (pEVar11->m_Items[0]->fields).LocDesc;
										pSVar13 = UpgradeInfo__GetDescSlug((UpgradeInfo_o *)comboInf);
										if (pIVar3 == (I2_Loc_Localize_o *)0x0) goto LAB_180519148;
										I2_Loc_Localize__SetTerm__ICF2(pIVar3,pSVar13);
										pEVar11 = this->ExtraDescPanels;
										if (pEVar11 == (EquipmentDescPanel_array *)0x0) goto LAB_180519148;
										if (*(int *)&pEVar11->max_length == 0) goto LAB_180519142;
										if (pEVar11->m_Items[0] == (EquipmentDescPanel_o *)0x0) goto LAB_180519148;
										UpgradeInst<object>__ApplyUpgradeParams((UpgradeInst_T__o *)h,h->super.Lvl,(pEVar11->m_Items[0]->fields).ParamsDesc,0,false,(MethodInfo_D0D170 *)Method_UpgradeInst<HeroInfo>_ApplyUpgradeParams__);
										pEVar11 = this->ExtraDescPanels;
										if (pEVar11 == (EquipmentDescPanel_array *)0x0) goto LAB_180519148;
										if (*(int *)&pEVar11->max_length == 0) goto LAB_180519142;
										if ((pEVar11->m_Items[0] == (EquipmentDescPanel_o *)0x0) || (pTVar4 = (pEVar11->m_Items[0]->fields).TxtDesc,pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0)) goto LAB_180519148;
										(*(pTVar4->klass->vtable)._106_ForceMeshUpdate.methodPtr)();
										pEVar11 = this->ExtraDescPanels;
										if (pEVar11 == (EquipmentDescPanel_array *)0x0) goto LAB_180519148;
										if (1 < (int)*(uint *)&pEVar11->max_length) {
											if (*(uint *)&pEVar11->max_length < 2) goto LAB_180519142;
											pEVar2 = pEVar11->m_Items[1];
											if (pEVar2 == (EquipmentDescPanel_o *)0x0) goto LAB_180519148;
											bVar8 = HeroInfo__ApplyComboDetails(__this_02,comboInf,pEVar2->LocDesc,pEVar2->ParamsDesc);
											if (bVar8) {
												pEVar11 = this->ExtraDescPanels;
												if (pEVar11 == (EquipmentDescPanel_array *)0x0) goto LAB_180519148;
												if (*(uint *)&pEVar11->max_length < 2) goto LAB_180519142;
												if ((pEVar11->m_Items[1] == (EquipmentDescPanel_o *)0x0) || (pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pEVar11->m_Items[1]),pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180519148;
												UnityEngine_GameObject__SetActive(pUVar12,true);
												pEVar11 = this->ExtraDescPanels;
												if (pEVar11 == (EquipmentDescPanel_array *)0x0) goto LAB_180519148;
												if (*(uint *)&pEVar11->max_length < 2) goto LAB_180519142;
												if (((pEVar11->m_Items[1] == (EquipmentDescPanel_o *)0x0) || (pUVar6 = (pEVar11->m_Items[1]->fields).XfmSpacer,pUVar6 == (UnityEngine_RectTransform_o *)0x0)) || (pUVar12 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar6),pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180519148;
												UnityEngine_GameObject__SetActive(pUVar12,true);
												pEVar11 = this->ExtraDescPanels;
												if (pEVar11 == (EquipmentDescPanel_array *)0x0) goto LAB_180519148;
												if (*(uint *)&pEVar11->max_length < 2) goto LAB_180519142;
												if ((pEVar11->m_Items[1] == (EquipmentDescPanel_o *)0x0) || (pTVar4 = (pEVar11->m_Items[1]->fields).TxtDesc,pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0)) goto LAB_180519148;
												(*(pTVar4->klass->vtable)._106_ForceMeshUpdate.methodPtr)();
											}
										}
									}
									if (DAT_18344262d == '\0') {
										FUN_1802b54c0(&EquipmentInfoPanel_<_Test>d__23_TypeInfo);
										DAT_18344262d = '\x01';
									}
									__this_03 = (Joint2D_o *)thunk_FUN_1802f0450(EquipmentInfoPanel_<_Test>d__23_TypeInfo);
									Joint2D___ctor__ICF601(__this_03,0);
									if (__this_03 != (Joint2D_o *)0x0) {
										__this_03->gameObject = (UnityEngine_GameObject_o *)this;
										thunk_FUN_180331db0(&__this_03->gameObject);
										MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_03);
										return;
									}
								}
							}
						}
					}
				}
			}
		}
	LAB_180519148:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x518530 Offset: 0x517930 VA: 0x180518530
	public void SetBaby()
	{
		// Ghidra: void EquipmentInfoPanel__SetBaby(EquipmentInfoPanel_o *this, MethodInfo *method)
		int32_t value;
		int32_t value_00;
		UnityEngine_Component_o *__this_00;
		I2_Loc_LocalizationParamsManager_o *pIVar1;
		EquipmentDescPanel_o *pEVar2;
		I2_Loc_Localize_o *__this_01;
		UpgradeMgr_o *pUVar3;
		PixelFontAutosizer_o *__this_02;
		code *pcVar4;
		bool bVar5;
		EquipmentDescPanel_array *pEVar6;
		UnityEngine_GameObject_o *pUVar7;
		Joint2D_o *__this_03;
		longlong lVar8;
		uint uVar9;

		if (DAT_18344262a == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_801/*"min"*/);
			FUN_1802b54c0(&StringLiteral_242/*"max"*/);
			FUN_1802b54c0(&StringLiteral_3007/*"Generated/prop_min_babies_label"*/);
			DAT_18344262a = '\x01';
		}
		pEVar6 = this->ExtraDescPanels;
		uVar9 = 0;
		if (pEVar6 != (EquipmentDescPanel_array *)0x0) {
			lVar8 = 0x20;
			while ((int)uVar9 < *(int *)&pEVar6->max_length) {
				pEVar6 = this->ExtraDescPanels;
				if (pEVar6 == (EquipmentDescPanel_array *)0x0) goto LAB_1805187aa;
				if (*(uint *)&pEVar6->max_length <= uVar9) {
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
				__this_00 = *(UnityEngine_Component_o **)((longlong)pEVar6->m_Items + lVar8 + -0x20);
				if ((__this_00 == (UnityEngine_Component_o *)0x0) || (pUVar7 = UnityEngine_Component__get_gameObject(__this_00),pUVar7 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1805187aa;
				UnityEngine_GameObject__SetActive(pUVar7,false);
				pEVar6 = this->ExtraDescPanels;
				uVar9 = uVar9 + 1;
				lVar8 = lVar8 + 8;
				if (pEVar6 == (EquipmentDescPanel_array *)0x0) goto LAB_1805187aa;
			}
			pIVar1 = this->ParamsEquipLvl;
			if ((pIVar1 != (I2_Loc_LocalizationParamsManager_o *)0x0) && (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar1),pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar7,false);
				pEVar2 = this->DescPanel;
				if ((pEVar2 != (EquipmentDescPanel_o *)0x0) && ((__this_01 = pEVar2->LocDesc, __this_01 != (I2_Loc_Localize_o *)0x0 && (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_01),pUVar7 != (UnityEngine_GameObject_o *)0x0)))) {
					UnityEngine_GameObject__SetActive(pUVar7,false);
					pIVar1 = this->ParamsEquipDmg;
					bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pIVar1,(UnityEngine_Object_o *)0x0);
					if (bVar5) {
						pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
						if (pUVar3 == (UpgradeMgr_o *)0x0) goto LAB_1805187aa;
						pIVar1 = this->ParamsEquipDmg;
						value = pUVar3->FollowerDamageMin;
						value_00 = pUVar3->FollowerDamageMax;
						if ((pIVar1 == (I2_Loc_LocalizationParamsManager_o *)0x0) || (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar1),pUVar7 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1805187aa;
						UnityEngine_GameObject__SetActive(pUVar7,true);
						I2_Loc_LocUtl__SetParameterValue(this->ParamsEquipDmg,"min",value);
						I2_Loc_LocUtl__SetParameterValue(this->ParamsEquipDmg,"max",value_00);
					}
					__this_02 = this->NameAutosizer;
					if (__this_02 != (PixelFontAutosizer_o *)0x0) {
						PixelFontAutosizer__SetLoc(__this_02,"Generated/prop_min_babies_label");
						if (DAT_18344262d == '\0') {
							FUN_1802b54c0(&EquipmentInfoPanel_<_Test>d__23_TypeInfo);
							DAT_18344262d = '\x01';
						}
						__this_03 = (Joint2D_o *)thunk_FUN_1802f0450(EquipmentInfoPanel_<_Test>d__23_TypeInfo);
						Joint2D___ctor__ICF601(__this_03,0);
						if (__this_03 != (Joint2D_o *)0x0) {
							__this_03->gameObject = (UnityEngine_GameObject_o *)this;
							thunk_FUN_180331db0(&__this_03->gameObject);
							MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_03);
							return;
						}
					}
				}
			}
		}
	LAB_1805187aa:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x519150 Offset: 0x518550 VA: 0x180519150
	public void SetPassive(PassiveInst p)
	{
		// Ghidra: void EquipmentInfoPanel__SetPassive(EquipmentInfoPanel_o *this, PassiveInst_o *p, MethodInfo *method)
		code *pcVar1;
		UpgradeInfo_o *inf;

		if (p != (PassiveInst_o *)0x0) {
			inf = (UpgradeInfo_o *)p->GetInfo() /*virtual slot 4*/;
			EquipmentInfoPanel__SetUpgrade(this,inf,p->super.Lvl);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5187C0 Offset: 0x517BC0 VA: 0x1805187C0
	public void SetChar(CharInfo inf)
	{
		// Ghidra: void EquipmentInfoPanel__SetChar(EquipmentInfoPanel_o *this, CharInfo_o *inf, MethodInfo *method)
		UnityEngine_Component_o *__this_00;
		I2_Loc_LocalizationParamsManager_o *pIVar1;
		PixelFontAutosizer_o *__this_01;
		EquipmentDescPanel_o *pEVar2;
		I2_Loc_Localize_o *__this_02;
		code *pcVar3;
		EquipmentDescPanel_array *pEVar4;
		UnityEngine_GameObject_o *pUVar5;
		System_String_o *pSVar6;
		longlong lVar7;
		uint uVar8;

		if (DAT_18344262b == '\0') {
			FUN_1802b54c0(&StringLiteral_7062/*"s1"*/);
			FUN_1802b54c0(&StringLiteral_7069/*"s2"*/);
			FUN_1802b54c0();
			DAT_18344262b = '\x01';
		}
		pEVar4 = this->ExtraDescPanels;
		uVar8 = 0;
		if (pEVar4 != (EquipmentDescPanel_array *)0x0) {
			lVar7 = 0x20;
			while ((int)uVar8 < *(int *)&pEVar4->max_length) {
				pEVar4 = this->ExtraDescPanels;
				if (pEVar4 == (EquipmentDescPanel_array *)0x0) goto LAB_1805189b8;
				if (*(uint *)&pEVar4->max_length <= uVar8) {
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				__this_00 = *(UnityEngine_Component_o **)((longlong)pEVar4->m_Items + lVar7 + -0x20);
				if ((__this_00 == (UnityEngine_Component_o *)0x0) || (pUVar5 = UnityEngine_Component__get_gameObject(__this_00),pUVar5 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1805189b8;
				UnityEngine_GameObject__SetActive(pUVar5,false);
				pEVar4 = this->ExtraDescPanels;
				uVar8 = uVar8 + 1;
				lVar7 = lVar7 + 8;
				if (pEVar4 == (EquipmentDescPanel_array *)0x0) goto LAB_1805189b8;
			}
			pIVar1 = this->ParamsEquipLvl;
			if ((pIVar1 != (I2_Loc_LocalizationParamsManager_o *)0x0) && (pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar1),pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar5,false);
				pIVar1 = this->ParamsEquipDmg;
				if ((pIVar1 != (I2_Loc_LocalizationParamsManager_o *)0x0) && (pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar1),pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar5,false);
					__this_01 = this->NameAutosizer;
					if ((inf != (CharInfo_o *)0x0) && (pSVar6 = CharInfo__GetNameSlug(inf),__this_01 != (PixelFontAutosizer_o *)0x0)) {
						PixelFontAutosizer__SetLoc(__this_01,pSVar6);
						pEVar2 = this->DescPanel;
						if ((pEVar2 != (EquipmentDescPanel_o *)0x0) && (__this_02 = pEVar2->LocDesc, __this_02 != (I2_Loc_Localize_o *)0x0)) {
							I2_Loc_Localize__SetTerm__ICF2(__this_02,"char_desc_format");
							pEVar2 = this->DescPanel;
							if (pEVar2 != (EquipmentDescPanel_o *)0x0) {
								pIVar1 = pEVar2->ParamsDesc;
								pSVar6 = CharInfo__GetFlavorDescSlug(inf);
								if (pIVar1 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
									I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar1,"s1",pSVar6,true);
									pEVar2 = this->DescPanel;
									if (pEVar2 != (EquipmentDescPanel_o *)0x0) {
										pIVar1 = pEVar2->ParamsDesc;
										pSVar6 = CharInfo__GetGameplayDescSlug(inf);
										if (pIVar1 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
											I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar1,"s2",pSVar6,true);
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
	LAB_1805189b8:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x517D00 Offset: 0x517100 VA: 0x180517D00
	public void InitEncyclopedia(UpgradeInfo inf)
	{
		// Ghidra: void EquipmentInfoPanel__InitEncyclopedia(EquipmentInfoPanel_o *this, UpgradeInfo_o *inf, MethodInfo *method)
		PixelFontAutosizer_o *pPVar1;
		I2_Loc_Localize_o *pIVar2;
		EquipmentDescPanel_o *pEVar3;
		UnityEngine_Component_o *pUVar4;
		UpgradeInfo_array_array *pUVar5;
		longlong lVar6;
		EquipmentEvoPanel_o *__this_00;
		code *pcVar7;
		bool bVar8;
		char cVar9;
		System_String_o *pSVar10;
		UnityEngine_GameObject_array *pUVar11;
		UnityEngine_GameObject_o *pUVar12;
		EquipmentEvoPanel_array *pEVar13;
		uint uVar14;
		longlong lVar15;
		uint uVar16;
		longlong lVar17;

		pPVar1 = this->NameAutosizer;
		if (((pPVar1 != (PixelFontAutosizer_o *)0x0) && (pIVar2 = pPVar1->Loc, inf != (UpgradeInfo_o *)0x0)) && (pSVar10 = UpgradeInfo__GetNameSlug(inf), pIVar2 != (I2_Loc_Localize_o *)0x0)) {
			I2_Loc_Localize__SetTerm__ICF2(pIVar2,pSVar10);
			pEVar3 = this->DescPanel;
			if (pEVar3 != (EquipmentDescPanel_o *)0x0) {
				pIVar2 = pEVar3->LocDesc;
				pSVar10 = UpgradeInfo__GetDescSlug(inf);
				if (pIVar2 != (I2_Loc_Localize_o *)0x0) {
					I2_Loc_Localize__SetTerm__ICF2(pIVar2,pSVar10);
					pEVar3 = this->DescPanel;
					if (pEVar3 != (EquipmentDescPanel_o *)0x0) {
						UpgradeInfo__ApplyUnmodifiedUpgradeParams(inf,0,pEVar3->ParamsDesc);
						pUVar11 = this->WrapperEvoOr;
						uVar16 = 0;
						uVar14 = 0;
						if (pUVar11 != (UnityEngine_GameObject_array *)0x0) {
							lVar17 = 0x20;
							lVar15 = 0x20;
							do {
								if (*(int *)&pUVar11->max_length <= (int)uVar14) {
									bVar8 = UpgradeInfo__IsMerged(inf);
									pEVar13 = this->EvoPanels;
									if (bVar8) {
										uVar14 = 0;
										if (pEVar13 != (EquipmentEvoPanel_array *)0x0) {
											lVar15 = 0x20;
											goto LAB_180517ea7;
										}
									}
									else if (pEVar13 != (EquipmentEvoPanel_array *)0x0) goto LAB_180517e36;
									break;
								}
								if (pUVar11 == (UnityEngine_GameObject_array *)0x0) break;
								if (*(uint *)&pUVar11->max_length <= uVar14) goto LAB_180518069;
								pUVar12 = *(UnityEngine_GameObject_o **)((longlong)pUVar11->m_Items + lVar15 + -0x20);
								if (pUVar12 == (UnityEngine_GameObject_o *)0x0) break;
								UnityEngine_GameObject__SetActive(pUVar12,false);
								pUVar11 = this->WrapperEvoOr;
								uVar14 = uVar14 + 1;
								lVar15 = lVar15 + 8;
							} while (pUVar11 != (UnityEngine_GameObject_array *)0x0);
						}
					}
				}
			}
		}
	LAB_180518063:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	LAB_180517ea7:
		if (*(int *)&pEVar13->max_length <= (int)uVar14) {
			return;
		}
		pEVar13 = this->EvoPanels;
		if (pEVar13 == (EquipmentEvoPanel_array *)0x0) goto LAB_180518063;
		if (*(uint *)&pEVar13->max_length <= uVar14) goto LAB_180518069;
		pUVar4 = *(UnityEngine_Component_o **)((longlong)pEVar13->m_Items + lVar15 + -0x20);
		if (pUVar4 == (UnityEngine_Component_o *)0x0) goto LAB_180518063;
		pUVar12 = UnityEngine_Component__get_gameObject(pUVar4);
		pUVar5 = inf->MergeComponents;
		if ((pUVar5 == (UpgradeInfo_array_array *)0x0) || (pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180518063;
		UnityEngine_GameObject__SetActive(pUVar12,(int)uVar14 < *(int *)&pUVar5->max_length);
		pUVar5 = inf->MergeComponents;
		if (pUVar5 == (UpgradeInfo_array_array *)0x0) goto LAB_180518063;
		if ((int)uVar14 < *(int *)&pUVar5->max_length) {
			uVar16 = 0;
			lVar17 = 0x20;
			while( true ) {
				pUVar5 = inf->MergeComponents;
				if (pUVar5 == (UpgradeInfo_array_array *)0x0) goto LAB_180518063;
				if (*(uint *)&pUVar5->max_length <= uVar14) goto LAB_180518069;
				lVar6 = *(longlong *)((longlong)pUVar5->m_Items + lVar15 + -0x20);
				if (lVar6 == 0) goto LAB_180518063;
				if ((int)*(uint *)(lVar6 + 0x18) <= (int)uVar16) {
					pEVar13 = this->EvoPanels;
					if (pEVar13 == (EquipmentEvoPanel_array *)0x0) goto LAB_180518063;
					if (*(uint *)&pEVar13->max_length <= uVar14) goto LAB_180518069;
					pUVar5 = inf->MergeComponents;
					if (pUVar5 == (UpgradeInfo_array_array *)0x0) goto LAB_180518063;
					if (*(uint *)&pUVar5->max_length <= uVar14) goto LAB_180518069;
					__this_00 = *(EquipmentEvoPanel_o **)((longlong)pEVar13->m_Items + lVar15 + -0x20);
					if (__this_00 == (EquipmentEvoPanel_o *)0x0) goto LAB_180518063;
					EquipmentEvoPanel__InitEvo(__this_00,*(UpgradeInfo_array **)((longlong)pUVar5->m_Items + lVar15 + -0x20),(UpgradeInfo_o *)0x0);
					if ((int)uVar14 < 1) goto LAB_18051802f;
					pUVar11 = this->WrapperEvoOr;
					if (pUVar11 == (UnityEngine_GameObject_array *)0x0) goto LAB_180518063;
					if (*(uint *)&pUVar11->max_length <= uVar14 - 1) goto LAB_180518069;
					pUVar12 = *(UnityEngine_GameObject_o **)((longlong)pUVar11->m_Items + lVar15 + -0x28);
					if (pUVar12 == (UnityEngine_GameObject_o *)0x0) goto LAB_180518063;
					bVar8 = true;
					goto LAB_180518027;
				}
				if (*(uint *)(lVar6 + 0x18) <= uVar16) goto LAB_180518069;
				if (*(longlong **)(lVar17 + lVar6) == (longlong *)0x0) goto LAB_180518063;
				cVar9 = (**(code **)(**(longlong **)(lVar17 + lVar6) + 0x268))();
				if (cVar9 == '\0') break;
				uVar16 = uVar16 + 1;
				lVar17 = lVar17 + 8;
			}
			pEVar13 = this->EvoPanels;
			if (pEVar13 == (EquipmentEvoPanel_array *)0x0) goto LAB_180518063;
			if (*(uint *)&pEVar13->max_length <= uVar14) goto LAB_180518069;
			pUVar4 = *(UnityEngine_Component_o **)((longlong)pEVar13->m_Items + lVar15 + -0x20);
			if ((pUVar4 == (UnityEngine_Component_o *)0x0) || (pUVar12 = UnityEngine_Component__get_gameObject(pUVar4),pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180518063;
			bVar8 = false;
	LAB_180518027:
			UnityEngine_GameObject__SetActive(pUVar12,bVar8);
		}
	LAB_18051802f:
		pEVar13 = this->EvoPanels;
		uVar14 = uVar14 + 1;
		lVar15 = lVar15 + 8;
		if (pEVar13 == (EquipmentEvoPanel_array *)0x0) goto LAB_180518063;
		goto LAB_180517ea7;
	LAB_180517e36:
		if (*(int *)&pEVar13->max_length <= (int)uVar16) {
			return;
		}
		pEVar13 = this->EvoPanels;
		if (pEVar13 == (EquipmentEvoPanel_array *)0x0) goto LAB_180518063;
		if (*(uint *)&pEVar13->max_length <= uVar16) {
	LAB_180518069:
			FUN_1802b5700();
			pcVar7 = (code *)swi(3);
			(*pcVar7)();
			return;
		}
		pUVar4 = *(UnityEngine_Component_o **)((longlong)pEVar13->m_Items + lVar17 + -0x20);
		if ((pUVar4 == (UnityEngine_Component_o *)0x0) || (pUVar12 = UnityEngine_Component__get_gameObject(pUVar4),pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180518063;
		UnityEngine_GameObject__SetActive(pUVar12,false);
		pEVar13 = this->EvoPanels;
		uVar16 = uVar16 + 1;
		lVar17 = lVar17 + 8;
		if (pEVar13 == (EquipmentEvoPanel_array *)0x0) goto LAB_180518063;
		goto LAB_180517e36;
	}

	// RVA: 0x518070 Offset: 0x517470 VA: 0x180518070
	public void InitTgtEvoPanels(UpgradeInfo inf)
	{
		// Ghidra: void EquipmentInfoPanel__InitTgtEvoPanels(EquipmentInfoPanel_o *this, UpgradeInfo_o *inf, MethodInfo *method)
		I2_Loc_Localize_o *pIVar1;
		System_Collections_Generic_List_UpgradeInfo__o *pSVar2;
		MetaSaveData_o *pMVar3;
		UnityEngine_Component_o *pUVar4;
		UpgradeInfo_array_array *pUVar5;
		EquipmentEvoPanel_o *__this_00;
		I2_Loc_LocalizationParamsManager_o *pIVar6;
		code *pcVar7;
		char cVar8;
		uint uVar9;
		int iVar10;
		uint uVar11;
		UnityEngine_Transform_o *pUVar12;
		UpgradeInfo_o *__this_01;
		UnityEngine_GameObject_o *pUVar13;
		EquipmentEvoPanel_array *pEVar14;
		bool bVar15;
		HeroMetaStats_array *pHVar16;
		int iVar17;
		uint uVar18;
		longlong lVar19;
		int iStackX_8;

		if (DAT_18344262c == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeInfo>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeInfo>_get_Item__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			DAT_18344262c = '\x01';
		}
		pIVar1 = this->LocEvoLabel;
		if ((pIVar1 != (I2_Loc_Localize_o *)0x0) && (pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pIVar1),pUVar12 != (UnityEngine_Transform_o *)0x0)) {
			UnityEngine_Transform__SetAsLastSibling(pUVar12);
			pUVar13 = this->WrapperEvoDivider;
			if ((pUVar13 != (UnityEngine_GameObject_o *)0x0) && (pUVar12 = UnityEngine_GameObject__get_transform(pUVar13),pUVar12 != (UnityEngine_Transform_o *)0x0)) {
				UnityEngine_Transform__SetAsLastSibling(pUVar12);
				uVar18 = 0;
				iStackX_8 = 0;
				iVar17 = 0;
				if (inf != (UpgradeInfo_o *)0x0) {
					lVar19 = 0x20;
					while (pSVar2 = inf->Evolutions,pSVar2 != (System_Collections_Generic_List_UpgradeInfo__o *)0x0) {
						if (pSVar2->_size <= iVar17) {
	LAB_1805183a3:
							pIVar1 = this->LocEvoLabel;
							if ((pIVar1 != (I2_Loc_Localize_o *)0x0) && (pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar1),pUVar13 != (UnityEngine_GameObject_o *)0x0)) {
								UnityEngine_GameObject__SetActive(pUVar13,0 < (int)uVar18);
								pUVar13 = this->WrapperEvoDivider;
								if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
									UnityEngine_GameObject__SetActive(pUVar13,0 < (int)uVar18);
									pEVar14 = this->TgtEvoPanels;
									if (pEVar14 != (EquipmentEvoPanel_array *)0x0) {
										lVar19 = (longlong)(int)uVar18 * 8 + 0x20;
										uVar9 = uVar18;
										goto LAB_180518410;
									}
								}
							}
							break;
						}
						pEVar14 = this->TgtEvoPanels;
						if (pEVar14 == (EquipmentEvoPanel_array *)0x0) break;
						if (*(int *)&pEVar14->max_length <= (int)uVar18) goto LAB_1805183a3;
						__this_01 = (UpgradeInfo_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)inf->Evolutions,iVar17,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<UpgradeInfo>_get_Item__);
						if (__this_01 == (UpgradeInfo_o *)0x0) break;
						uVar9 = UpgradeInfo__GetMergeComponentIdx(__this_01,inf);
						iVar10 = inf->GetUpgradeType() /*virtual slot 9*/;
						if (iVar10 == 0) {
							pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
							if (pMVar3 == (MetaSaveData_o *)0x0) break;
							pHVar16 = pMVar3->HeroStats;
	LAB_180518238:
							uVar11 = __this_01->GetIdx() /*virtual slot 10*/;
							if (pHVar16 == (HeroMetaStats_array *)0x0) break;
							if (*(uint *)&pHVar16->max_length <= uVar11) goto LAB_180518522;
							if (pHVar16->m_Items[(int)uVar11] == (HeroMetaStats_o *)0x0) break;
							bVar15 = 0 < (pHVar16->m_Items[(int)uVar11]->fields).NumObtained;
						}
						else {
							bVar15 = false;
							iVar10 = inf->GetUpgradeType() /*virtual slot 9*/;
							if (iVar10 == 1) {
								pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
								if (pMVar3 != (MetaSaveData_o *)0x0) {
									pHVar16 = (HeroMetaStats_array *)pMVar3->PassiveStats;
									goto LAB_180518238;
								}
								break;
							}
						}
						cVar8 = (*(__this_01->klass->vtable)._19_IncludeInGame.methodPtr)(__this_01);
						if (cVar8 == '\0') {
							iStackX_8 = iStackX_8 + 1;
							iVar17 = iVar17 + 1;
						}
						else {
							if ((bVar15 & (byte)~(byte)(uVar9 >> 0x18) >> 7) != 0) {
								pEVar14 = this->TgtEvoPanels;
								if (pEVar14 == (EquipmentEvoPanel_array *)0x0) break;
								if (*(uint *)&pEVar14->max_length <= uVar18) goto LAB_180518522;
								pUVar4 = *(UnityEngine_Component_o **)((longlong)pEVar14->m_Items + lVar19 + -0x20);
								if ((pUVar4 == (UnityEngine_Component_o *)0x0) || (pUVar13 = UnityEngine_Component__get_gameObject(pUVar4),pUVar13 == (UnityEngine_GameObject_o *)0x0)) break;
								UnityEngine_GameObject__SetActive(pUVar13,true);
								pEVar14 = this->TgtEvoPanels;
								if (pEVar14 == (EquipmentEvoPanel_array *)0x0) break;
								if (*(uint *)&pEVar14->max_length <= uVar18) goto LAB_180518522;
								pUVar5 = __this_01->MergeComponents;
								if (pUVar5 == (UpgradeInfo_array_array *)0x0) break;
								if (*(uint *)&pUVar5->max_length <= uVar9) goto LAB_180518522;
								__this_00 = *(EquipmentEvoPanel_o **)((longlong)pEVar14->m_Items + lVar19 + -0x20);
								if (__this_00 == (EquipmentEvoPanel_o *)0x0) break;
								EquipmentEvoPanel__InitEvo(__this_00,pUVar5->m_Items[(int)uVar9],__this_01);
								pEVar14 = this->TgtEvoPanels;
								if (pEVar14 == (EquipmentEvoPanel_array *)0x0) break;
								if (*(uint *)&pEVar14->max_length <= uVar18) goto LAB_180518522;
								pUVar4 = *(UnityEngine_Component_o **)((longlong)pEVar14->m_Items + lVar19 + -0x20);
								if ((pUVar4 == (UnityEngine_Component_o *)0x0) || (pUVar12 = UnityEngine_Component__get_transform(pUVar4),pUVar12 == (UnityEngine_Transform_o *)0x0)) break;
								UnityEngine_Transform__SetAsLastSibling(pUVar12);
								uVar18 = uVar18 + 1;
								lVar19 = lVar19 + 8;
							}
							iVar17 = iVar17 + 1;
						}
					}
				}
			}
		}
	LAB_18051851c:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	LAB_180518410:
		if (*(int *)&pEVar14->max_length <= (int)uVar9) {
			pSVar2 = inf->Evolutions;
			if (pSVar2 == (System_Collections_Generic_List_UpgradeInfo__o *)0x0) goto LAB_18051851c;
			pIVar6 = this->ParamsUnknownEvos;
			iVar17 = (pSVar2->_size - iStackX_8) - uVar18;
			if ((pIVar6 == (I2_Loc_LocalizationParamsManager_o *)0x0) || (pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar6),pUVar13 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18051851c;
			UnityEngine_GameObject__SetActive(pUVar13,0 < iVar17);
			if (0 < iVar17) {
				pIVar6 = this->ParamsUnknownEvos;
				if ((pIVar6 == (I2_Loc_LocalizationParamsManager_o *)0x0) || (pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pIVar6),pUVar12 == (UnityEngine_Transform_o *)0x0)) goto LAB_18051851c;
				UnityEngine_Transform__SetAsLastSibling(pUVar12);
				I2_Loc_LocUtl__SetParameterValue(this->ParamsUnknownEvos,"num",iVar17);
			}
			return;
		}
		pEVar14 = this->TgtEvoPanels;
		if (pEVar14 == (EquipmentEvoPanel_array *)0x0) goto LAB_18051851c;
		if (*(uint *)&pEVar14->max_length <= uVar9) {
	LAB_180518522:
			FUN_1802b5700();
			pcVar7 = (code *)swi(3);
			(*pcVar7)();
			return;
		}
		pUVar4 = *(UnityEngine_Component_o **)((longlong)pEVar14->m_Items + lVar19 + -0x20);
		if ((pUVar4 == (UnityEngine_Component_o *)0x0) || (pUVar13 = UnityEngine_Component__get_gameObject(pUVar4),pUVar13 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18051851c;
		UnityEngine_GameObject__SetActive(pUVar13,false);
		pEVar14 = this->TgtEvoPanels;
		uVar9 = uVar9 + 1;
		lVar19 = lVar19 + 8;
		if (pEVar14 == (EquipmentEvoPanel_array *)0x0) goto LAB_18051851c;
		goto LAB_180518410;
	}

	[IteratorStateMachine(typeof(EquipmentInfoPanel.<_Test>d__23))]
	// RVA: 0x519450 Offset: 0x518850 VA: 0x180519450
	private IEnumerator<float> _Test()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * EquipmentInfoPanel___Test(EquipmentInfoPanel_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_18344262d == '\0') {
			FUN_1802b54c0(&EquipmentInfoPanel_<_Test>d__23_TypeInfo);
			DAT_18344262d = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(EquipmentInfoPanel_<_Test>d__23_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x5194C0 Offset: 0x5188C0 VA: 0x1805194C0
	public void .ctor()
	{
		// Ghidra: void EquipmentInfoPanel___ctor(EquipmentInfoPanel_o *this, MethodInfo *method)
		this->ShowExtraDesc = true;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class EquipmentInfoPanel.<_Test>d__23 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1020
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public EquipmentInfoPanel <>4__this; // 0x18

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

	// RVA: 0x52D800 Offset: 0x52CC00 VA: 0x18052D800 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool EquipmentInfoPanel_<_Test>d__23__MoveNext(EquipmentInfoPanel___Test_d__23_o *this, MethodInfo *method)
		int iVar1;
		EquipmentInfoPanel_o *pEVar2;
		UnityEngine_RectTransform_o *pUVar3;
		code *pcVar4;
		undefined uVar5;
		UnityEngine_GameObject_o *pUVar6;

		if (DAT_18344262e == '\0') {
			FUN_1802b54c0(&UnityEngine_UI_LayoutRebuilder_TypeInfo);
			DAT_18344262e = '\x01';
		}
		iVar1 = this->__1__state;
		pEVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (((pEVar2 != (EquipmentInfoPanel_o *)0x0) && (pUVar3 = pEVar2->Wrapper, pUVar3 != (UnityEngine_RectTransform_o *)0x0)) && (pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar3),pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar6,false);
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
			if (((pEVar2 != (EquipmentInfoPanel_o *)0x0) && (pUVar3 = pEVar2->Wrapper, pUVar3 != (UnityEngine_RectTransform_o *)0x0)) && (pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar3),pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar6,true);
				pUVar3 = pEVar2->Wrapper;
				UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar3);
				return false;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar5 = (*pcVar4)();
		return (bool)uVar5;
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
	// RVA: 0x52D8F0 Offset: 0x52CCF0 VA: 0x18052D8F0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void EquipmentInfoPanel_<_Test>d__23__System_Collections_IEnumerator_Reset(EquipmentInfoPanel___Test_d__23_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_EquipmentInfoPanel_<_Test>d__23_System_Collections_IEnumerator_Reset__);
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
