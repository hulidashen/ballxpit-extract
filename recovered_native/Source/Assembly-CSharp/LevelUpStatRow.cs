// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: LevelUpStatRow
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class LevelUpStatRow : MonoBehaviour // TypeDefIndex: 1100
{
	// Fields
	public Localize LocLabel; // 0x20
	public TextMeshProUGUI TxtOldStat; // 0x28
	public GameObject UpgradeSymbol; // 0x30
	public TextMeshProUGUI TxtNewStat; // 0x38

	// Methods

	// RVA: 0x549C20 Offset: 0x549020 VA: 0x180549C20
	private void InitInternal()
	{
		// Ghidra: void LevelUpStatRow__InitInternal(LevelUpStatRow_o *this, MethodInfo *method)
		float fVar1;
		code *pcVar2;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Transform_o *pUVar3;
		UnityEngine_Vector3_o *pUVar4;
		UnityEngine_Vector3_o aUStack_28 [2];

		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
			pUVar4 = UnityEngine_Transform__get_localPosition(aUStack_28,pUVar3);
			fVar1 = pUVar4->x;
			pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
				pUVar4 = UnityEngine_Transform__get_localPosition(aUStack_28,pUVar3);
				if (__this_00 != (UnityEngine_Transform_o *)0x0) {
					aUStack_28[0].y = pUVar4->y;
					aUStack_28[0].x = fVar1;
					aUStack_28[0].z = 0.0;
					UnityEngine_Transform__set_localPosition(__this_00,aUStack_28);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x549EE0 Offset: 0x5492E0 VA: 0x180549EE0
	public void SetProperty(string label, UpgradeInfo inf, int lvl, PropertyType pt, PropertyType pt2 = 198)
	{
		// Ghidra: void LevelUpStatRow__SetProperty(LevelUpStatRow_o *this, System_String_o *label, UpgradeInfo_o *inf, int32_t lvl, int32_t pt, int32_t pt2, MethodInfo *method)
		UpgradeMgr_o *pUVar1;
		I2_Loc_Localize_o *__this_00;
		code *pcVar2;
		int iVar3;
		int32_t iVar4;
		int iVar5;
		HeroInst_o *inst;
		PassiveInst_o *inst_00;
		UnityEngine_GameObject_o *pUVar6;
		System_String_o *pSVar7;
		System_String_o *pSVar8;
		TMPro_TextMeshProUGUI_o *pTVar9;
		bool bVar10;
		undefined8 uStack_38;
		undefined8 uStack_30;

		if (DAT_183442773 == '\0') {
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11222/*"-"*/);
			DAT_183442773 = '\x01';
		}
		if (inf == (UpgradeInfo_o *)0x0) goto LAB_18054a406;
		iVar3 = inf->GetUpgradeType() /*virtual slot 9*/;
		if (iVar3 == 0) {
			pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
			iVar4 = inf->GetIdx() /*virtual slot 10*/;
			if (pUVar1 == (UpgradeMgr_o *)0x0) goto LAB_18054a406;
			inst = UpgradeMgr__GetHero(pUVar1,iVar4);
			if (inst != (HeroInst_o *)0x0) {
				LevelUpStatRow__SetProperty(this,label,inst,lvl,pt,pt2);
				return;
			}
		}
		iVar3 = (*(inf->klass->vtable)._9_GetUpgradeType.methodPtr)(inf);
		if (iVar3 == 1) {
			pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
			iVar4 = inf->GetIdx() /*virtual slot 10*/;
			if (pUVar1 == (UpgradeMgr_o *)0x0) goto LAB_18054a406;
			inst_00 = UpgradeMgr__GetPassive(pUVar1,iVar4);
			if (inst_00 != (PassiveInst_o *)0x0) {
				LevelUpStatRow__SetProperty(this,label,inst_00,lvl,pt,pt2);
				return;
			}
		}
		LevelUpStatRow__InitInternal(this);
		__this_00 = this->LocLabel;
		if (__this_00 == (I2_Loc_Localize_o *)0x0) goto LAB_18054a406;
		I2_Loc_Localize__SetTerm__ICF2(__this_00,label);
		if (lvl < 1) {
			pUVar6 = this->UpgradeSymbol;
			if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto LAB_18054a406;
			UnityEngine_GameObject__SetActive(pUVar6,false);
			pTVar9 = this->TxtOldStat;
			if ((pTVar9 == (TMPro_TextMeshProUGUI_o *)0x0) || (pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar9),pUVar6 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18054a406;
			UnityEngine_GameObject__SetActive(pUVar6,false);
			pTVar9 = this->TxtNewStat;
	LAB_18054a112:
			if (pTVar9 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18054a406;
			uStack_30 = 0x3f8000003f800000;
		}
		else {
			pTVar9 = this->TxtOldStat;
			if ((pTVar9 == (TMPro_TextMeshProUGUI_o *)0x0) || (pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar9),pUVar6 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18054a406;
			UnityEngine_GameObject__SetActive(pUVar6,true);
			iVar4 = inf->GetPropertyByLvl((ulonglong)(uint)pt,(ulonglong)(lvl - 1),0) /*virtual slot 8*/;
			pSVar7 = StatUtl__GetPropertyStr(pt,iVar4);
			iVar3 = inf->GetPropertyByLvl((ulonglong)(uint)pt,lvl,0) /*virtual slot 8*/;
			iVar5 = inf->GetPropertyByLvl((ulonglong)(uint)pt,(ulonglong)(lvl - 1),0) /*virtual slot 8*/;
			bVar10 = iVar5 < iVar3;
			if (pt2 != 0xc6) {
				iVar4 = inf->GetPropertyByLvl((ulonglong)(uint)pt2,(ulonglong)(lvl - 1),0) /*virtual slot 8*/;
				pSVar8 = StatUtl__GetPropertyStr(pt2,iVar4);
				pSVar7 = System_String__Concat(pSVar7,"-",pSVar8);
				iVar3 = inf->GetPropertyByLvl((ulonglong)(uint)pt2,lvl,0) /*virtual slot 8*/;
				iVar5 = inf->GetPropertyByLvl((ulonglong)(uint)pt2,(ulonglong)(lvl - 1),0) /*virtual slot 8*/;
				bVar10 = bVar10 || iVar5 < iVar3;
			}
			pTVar9 = this->TxtOldStat;
			if (pTVar9 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18054a406;
			(*(pTVar9->klass->vtable)._66_set_text.methodPtr)(pTVar9,pSVar7);
			pUVar6 = this->UpgradeSymbol;
			if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto LAB_18054a406;
			UnityEngine_GameObject__SetActive(pUVar6,true);
			pTVar9 = this->TxtNewStat;
			if (!bVar10) goto LAB_18054a112;
			if (pTVar9 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18054a406;
			uStack_30 = 0x3f80000000000000;
		}
		uStack_38 = 0x3f8000003f800000;
		pTVar9->set_color(&uStack_38) /*virtual slot 23*/;
		iVar4 = inf->GetPropertyByLvl((ulonglong)(uint)pt,lvl,0) /*virtual slot 8*/;
		pSVar7 = StatUtl__GetPropertyStr(pt,iVar4);
		if (pt2 != 0xc6) {
			iVar4 = inf->GetPropertyByLvl((ulonglong)(uint)pt2,lvl,0) /*virtual slot 8*/;
			pSVar8 = StatUtl__GetPropertyStr(pt2,iVar4);
			pSVar7 = System_String__Concat(pSVar7,"-",pSVar8);
		}
		pTVar9 = this->TxtNewStat;
		if (pTVar9 != (TMPro_TextMeshProUGUI_o *)0x0) {
			pTVar9->set_text(pSVar7) /*virtual slot 66*/;
			return;
		}
	LAB_18054a406:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x54A410 Offset: 0x549810 VA: 0x18054A410
	public void SetProperty(string label, HeroInst inst, int lvl, PropertyType pt, PropertyType pt2 = 198)
	{
		// Ghidra: void LevelUpStatRow__SetProperty(LevelUpStatRow_o *this, System_String_o *label, HeroInst_o *inst, int32_t lvl, int32_t pt, int32_t pt2, MethodInfo *method)
		I2_Loc_Localize_o *__this_00;
		TMPro_TextMeshProUGUI_o *pTVar1;
		code *pcVar2;
		int iVar3;
		int iVar4;
		int32_t iVar5;
		UnityEngine_GameObject_o *pUVar6;
		System_String_o *pSVar7;
		System_String_o *pSVar8;
		bool bVar9;
		undefined8 uStack_38;
		undefined8 uStack_30;

		if (DAT_183442774 == '\0') {
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11222/*"-"*/);
			DAT_183442774 = '\x01';
		}
		LevelUpStatRow__InitInternal(this);
		__this_00 = this->LocLabel;
		if (__this_00 == (I2_Loc_Localize_o *)0x0) goto LAB_18054a7e7;
		I2_Loc_Localize__SetTerm__ICF2(__this_00,label);
		if (lvl < 1) {
			pUVar6 = this->UpgradeSymbol;
			if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto LAB_18054a7e7;
			UnityEngine_GameObject__SetActive(pUVar6,false);
			pTVar1 = this->TxtOldStat;
			if ((pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) || (pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar1),pUVar6 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18054a7e7;
			UnityEngine_GameObject__SetActive(pUVar6,false);
			pTVar1 = this->TxtNewStat;
			if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18054a7e7;
			uStack_38 = 0x3f8000003f800000;
			uStack_30 = 0x3f8000003f800000;
			pTVar1->set_color(&uStack_38) /*virtual slot 23*/;
			if (inst == (HeroInst_o *)0x0) goto LAB_18054a7e7;
		}
		else {
			pTVar1 = this->TxtOldStat;
			if (((pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) || (pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar1),pUVar6 == (UnityEngine_GameObject_o *)0x0)) || (UnityEngine_GameObject__SetActive(pUVar6,true), inst == (HeroInst_o *)0x0)) goto LAB_18054a7e7;
			iVar5 = inst->GetProperty((ulonglong)(uint)pt,(ulonglong)(lvl - 1)) /*virtual slot 5*/;
			pSVar7 = StatUtl__GetPropertyStr(pt,iVar5);
			iVar3 = inst->GetProperty((ulonglong)(uint)pt,lvl) /*virtual slot 5*/;
			iVar4 = inst->GetProperty((ulonglong)(uint)pt,(ulonglong)(lvl - 1)) /*virtual slot 5*/;
			bVar9 = iVar4 < iVar3;
			if (pt2 != 0xc6) {
				iVar5 = (*(inst->klass->vtable)._5_GetProperty.methodPtr)(inst,(ulonglong)(uint)pt2);
				pSVar8 = StatUtl__GetPropertyStr(pt2,iVar5);
				pSVar7 = System_String__Concat(pSVar7,"-",pSVar8);
				iVar3 = inst->GetProperty((ulonglong)(uint)pt2,lvl) /*virtual slot 5*/;
				iVar4 = inst->GetProperty((ulonglong)(uint)pt2,(ulonglong)(lvl - 1)) /*virtual slot 5*/;
				bVar9 = bVar9 || iVar4 < iVar3;
			}
			pTVar1 = this->TxtOldStat;
			if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18054a7e7;
			(*(pTVar1->klass->vtable)._66_set_text.methodPtr)(pTVar1,pSVar7);
			pUVar6 = this->UpgradeSymbol;
			if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto LAB_18054a7e7;
			UnityEngine_GameObject__SetActive(pUVar6,true);
			pTVar1 = this->TxtNewStat;
			if (bVar9) {
				if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18054a7e7;
				uStack_30 = 0x3f80000000000000;
			}
			else {
				if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18054a7e7;
				uStack_30 = 0x3f8000003f800000;
			}
			uStack_38 = 0x3f8000003f800000;
			pTVar1->set_color(&uStack_38) /*virtual slot 23*/;
		}
		iVar5 = inst->GetProperty((ulonglong)(uint)pt,lvl) /*virtual slot 5*/;
		pSVar7 = StatUtl__GetPropertyStr(pt,iVar5);
		if (pt2 != 0xc6) {
			iVar5 = (*(inst->klass->vtable)._5_GetProperty.methodPtr)(inst,(ulonglong)(uint)pt2);
			pSVar8 = StatUtl__GetPropertyStr(pt2,iVar5);
			pSVar7 = System_String__Concat(pSVar7,"-",pSVar8);
		}
		pTVar1 = this->TxtNewStat;
		if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			pTVar1->set_text(pSVar7) /*virtual slot 66*/;
			return;
		}
	LAB_18054a7e7:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x54A7F0 Offset: 0x549BF0 VA: 0x18054A7F0
	public void SetProperty(string label, PassiveInst inst, int lvl, PropertyType pt, PropertyType pt2 = 198)
	{
		// Ghidra: void LevelUpStatRow__SetProperty(LevelUpStatRow_o *this, System_String_o *label, PassiveInst_o *inst, int32_t lvl, int32_t pt, int32_t pt2, MethodInfo *method)
		I2_Loc_Localize_o *__this_00;
		TMPro_TextMeshProUGUI_o *pTVar1;
		ColorMgr_o *__this_01;
		code *pcVar2;
		int iVar3;
		int iVar4;
		int32_t iVar5;
		UnityEngine_GameObject_o *pUVar6;
		UnityEngine_Color_o *pUVar7;
		System_String_o *pSVar8;
		System_String_o *pSVar9;
		bool bVar10;
		UnityEngine_Color_o UStack_38;

		if (DAT_183442775 == '\0') {
			FUN_1802b54c0(&ColorMgr_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11222/*"-"*/);
			DAT_183442775 = '\x01';
		}
		LevelUpStatRow__InitInternal(this);
		__this_00 = this->LocLabel;
		if (__this_00 == (I2_Loc_Localize_o *)0x0) goto LAB_18054abf8;
		I2_Loc_Localize__SetTerm__ICF2(__this_00,label);
		if (lvl < 1) {
			pUVar6 = this->UpgradeSymbol;
			if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto LAB_18054abf8;
			UnityEngine_GameObject__SetActive(pUVar6,false);
			pTVar1 = this->TxtOldStat;
			if ((pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) || (pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar1),pUVar6 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18054abf8;
			UnityEngine_GameObject__SetActive(pUVar6,false);
			pTVar1 = this->TxtNewStat;
			if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18054abf8;
			UStack_38.r = 1.0;
			UStack_38.g = 1.0;
			UStack_38.b = 1.0;
			UStack_38.a = 1.0;
			pTVar1->set_color(&UStack_38) /*virtual slot 23*/;
			if (inst == (PassiveInst_o *)0x0) goto LAB_18054abf8;
		}
		else {
			pTVar1 = this->TxtOldStat;
			if (((pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) || (pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar1),pUVar6 == (UnityEngine_GameObject_o *)0x0)) || (UnityEngine_GameObject__SetActive(pUVar6,true),inst == (PassiveInst_o *)0x0)) goto LAB_18054abf8;
			iVar5 = inst->GetProperty((ulonglong)(uint)pt,(ulonglong)(lvl - 1)) /*virtual slot 5*/;
			pSVar8 = StatUtl__GetPropertyStr(pt,iVar5);
			iVar3 = inst->GetProperty((ulonglong)(uint)pt,lvl) /*virtual slot 5*/;
			iVar4 = (*(inst->klass->vtable)._5_GetProperty.methodPtr)(inst,(ulonglong)(uint)pt,(ulonglong)(lvl - 1));
			bVar10 = iVar3 != iVar4;
			if (pt2 != 0xc6) {
				iVar5 = (*(inst->klass->vtable)._5_GetProperty.methodPtr)(inst,(ulonglong)(uint)pt2);
				pSVar9 = StatUtl__GetPropertyStr(pt2,iVar5);
				pSVar8 = System_String__Concat(pSVar8,"-",pSVar9);
				iVar3 = inst->GetProperty((ulonglong)(uint)pt2,lvl) /*virtual slot 5*/;
				iVar4 = (*(inst->klass->vtable)._5_GetProperty.methodPtr)(inst,(ulonglong)(uint)pt2,(ulonglong)(lvl - 1));
				bVar10 = bVar10 || iVar4 < iVar3;
			}
			pTVar1 = this->TxtOldStat;
			if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18054abf8;
			(*(pTVar1->klass->vtable)._66_set_text.methodPtr)(pTVar1,pSVar8);
			pUVar6 = this->UpgradeSymbol;
			if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto LAB_18054abf8;
			UnityEngine_GameObject__SetActive(pUVar6,true);
			pTVar1 = this->TxtNewStat;
			__this_01 = ColorMgr_TypeInfo->static_fields->I;
			if (bVar10) {
				if (__this_01 == (ColorMgr_o *)0x0) goto LAB_18054abf8;
				iVar5 = 1;
			}
			else {
				if (__this_01 == (ColorMgr_o *)0x0) goto LAB_18054abf8;
				iVar5 = 0;
			}
			pUVar7 = ColorMgr__GetColor(&UStack_38,__this_01,iVar5);
			if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18054abf8;
			UStack_38.r = pUVar7->r;
			UStack_38.g = pUVar7->g;
			UStack_38.b = pUVar7->b;
			UStack_38.a = pUVar7->a;
			pTVar1->set_color(&UStack_38) /*virtual slot 23*/;
		}
		iVar5 = inst->GetProperty((ulonglong)(uint)pt,lvl) /*virtual slot 5*/;
		pSVar8 = StatUtl__GetPropertyStr(pt,iVar5);
		if (pt2 != 0xc6) {
			iVar5 = (*(inst->klass->vtable)._5_GetProperty.methodPtr)(inst,(ulonglong)(uint)pt2);
			pSVar9 = StatUtl__GetPropertyStr(pt2,iVar5);
			pSVar8 = System_String__Concat(pSVar8,"-",pSVar9);
		}
		pTVar1 = this->TxtNewStat;
		if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			pTVar1->set_text(pSVar8) /*virtual slot 66*/;
			return;
		}
	LAB_18054abf8:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x549CC0 Offset: 0x5490C0 VA: 0x180549CC0
	public void SetDamage(HeroInst h, int lvl)
	{
		// Ghidra: void LevelUpStatRow__SetDamage(LevelUpStatRow_o *this, HeroInst_o *h, int32_t lvl, MethodInfo *method)
		I2_Loc_Localize_o *__this_00;
		UpgradeMgr_o *__this_01;
		TMPro_TextMeshProUGUI_o *pTVar1;
		code *pcVar2;
		System_String_o *pSVar3;
		UnityEngine_GameObject_o *pUVar4;
		System_String_o *pSVar5;
		int32_t aiStackX_8 [2];
		undefined8 uStack_28;
		undefined8 uStack_20;

		if (DAT_183442776 == '\0') {
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11222/*"-"*/);
			DAT_183442776 = '\x01';
		}
		LevelUpStatRow__InitInternal(this);
		__this_00 = this->LocLabel;
		__this_01 = UpgradeMgr_TypeInfo->static_fields->I;
		if (__this_01 != (UpgradeMgr_o *)0x0) {
			pSVar3 = UpgradeMgr__GetPropertyLabelSlug(__this_01,0);
			if (__this_00 != (I2_Loc_Localize_o *)0x0) {
				I2_Loc_Localize__SetTerm__ICF2(__this_00,pSVar3);
				pTVar1 = this->TxtOldStat;
				if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
					pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar1);
					if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(pUVar4,true);
						pTVar1 = this->TxtOldStat;
						if (h != (HeroInst_o *)0x0) {
							aiStackX_8[0] = HeroInst__GetMinDamage(h,lvl + -1);
							pSVar3 = System_Int32__ToString((int32_t)aiStackX_8);
							aiStackX_8[0] = HeroInst__GetMaxDamage(h,lvl + -1);
							pSVar5 = System_Int32__ToString((int32_t)aiStackX_8);
							pSVar3 = System_String__Concat(pSVar3,"-",pSVar5);
							if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
								(*(pTVar1->klass->vtable)._66_set_text.methodPtr)(pTVar1,pSVar3);
								pUVar4 = this->UpgradeSymbol;
								if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
									UnityEngine_GameObject__SetActive(pUVar4,true);
									pTVar1 = this->TxtNewStat;
									if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
										uStack_28 = 0x3f8000003f800000;
										uStack_20 = 0x3f80000000000000;
										(*(pTVar1->klass->vtable)._23_set_color.methodPtr)(pTVar1,&uStack_28);
										pTVar1 = this->TxtNewStat;
										aiStackX_8[0] = HeroInst__GetMinDamage(h,lvl);
										pSVar3 = System_Int32__ToString((int32_t)aiStackX_8);
										aiStackX_8[0] = HeroInst__GetMaxDamage(h,lvl);
										pSVar5 = System_Int32__ToString((int32_t)aiStackX_8);
										pSVar3 = System_String__Concat(pSVar3,"-",pSVar5);
										if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
											pTVar1->set_text(pSVar3) /*virtual slot 66*/;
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
