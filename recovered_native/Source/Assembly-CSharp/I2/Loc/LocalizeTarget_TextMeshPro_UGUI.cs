// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.LocalizeTarget_TextMeshPro_UGUI
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
public class LocalizeTarget_TextMeshPro_UGUI : LocalizeTarget<TextMeshProUGUI> // TypeDefIndex: 1759
{
	// Fields
	public TextAlignmentOptions mAlignment_RTL; // 0x20
	public TextAlignmentOptions mAlignment_LTR; // 0x24
	public bool mAlignmentWasRTL; // 0x28
	public bool mInitializeAlignment; // 0x29

	// Methods

	// RVA: 0x6DBD70 Offset: 0x6DB170 VA: 0x1806DBD70
	private static void .cctor()
	{
		// Ghidra: void I2_Loc_LocalizeTarget_TextMeshPro_UGUI___cctor__ICF2(MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		I2_Loc_ILocalizeTargetDescriptor_o *desc;

		if (DAT_1834432ea == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTargetDesc_Type<TextMeshProUGUI,_LocalizeTarget_TextMeshPro_UGUI>__ctor__);
			FUN_1802b54c0(&I2_Loc_LocalizeTargetDesc_Type<TextMeshProUGUI,_LocalizeTarget_TextMeshPro_UGUI>_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15282/*"TextMeshPro UGUI"*/);
			DAT_1834432ea = '\x01';
		}
		desc = (I2_Loc_ILocalizeTargetDescriptor_o *)thunk_FUN_1802f0450(I2_Loc_LocalizeTargetDesc_Type<TextMeshProUGUI,_LocalizeTarget_TextMeshPro_UGUI>_TypeInfo);
		System_Enum___ctor__ICF547((System_Enum_o *)desc,Method_I2_Loc_LocalizeTargetDesc_Type<TextMeshProUGUI,_LocalizeTarget_TextMeshPro_UGUI>__ctor__);
		if (desc != (I2_Loc_ILocalizeTargetDescriptor_o *)0x0) {
			desc->Name = "TextMeshPro UGUI";
			thunk_FUN_180331db0(&desc->fields);
			desc->Priority = 100;
			I2_Loc_LocalizationManager__RegisterTarget(desc);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[RuntimeInitializeOnLoadMethod(1)]
	// RVA: 0x6DBD70 Offset: 0x6DB170 VA: 0x1806DBD70
	private static void AutoRegister()
	{
		// Ghidra: void I2_Loc_LocalizeTarget_TextMeshPro_UGUI___cctor__ICF2(MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		I2_Loc_ILocalizeTargetDescriptor_o *desc;

		if (DAT_1834432ea == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTargetDesc_Type<TextMeshProUGUI,_LocalizeTarget_TextMeshPro_UGUI>__ctor__);
			FUN_1802b54c0(&I2_Loc_LocalizeTargetDesc_Type<TextMeshProUGUI,_LocalizeTarget_TextMeshPro_UGUI>_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15282/*"TextMeshPro UGUI"*/);
			DAT_1834432ea = '\x01';
		}
		desc = (I2_Loc_ILocalizeTargetDescriptor_o *)thunk_FUN_1802f0450(I2_Loc_LocalizeTargetDesc_Type<TextMeshProUGUI,_LocalizeTarget_TextMeshPro_UGUI>_TypeInfo);
		System_Enum___ctor__ICF547((System_Enum_o *)desc,Method_I2_Loc_LocalizeTargetDesc_Type<TextMeshProUGUI,_LocalizeTarget_TextMeshPro_UGUI>__ctor__);
		if (desc != (I2_Loc_ILocalizeTargetDescriptor_o *)0x0) {
			desc->Name = "TextMeshPro UGUI";
			thunk_FUN_180331db0(&desc->fields);
			desc->Priority = 100;
			I2_Loc_LocalizationManager__RegisterTarget(desc);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x3882F0 Offset: 0x3876F0 VA: 0x1803882F0 Slot: 10
	public override eTermType GetPrimaryTermType(Localize cmp)
	{
		// Ghidra: int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 396 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0;
	}

	// RVA: 0x6DC490 Offset: 0x6DB890 VA: 0x1806DC490 Slot: 11
	public override eTermType GetSecondaryTermType(Localize cmp)
	{
		// Ghidra: int32_t System_Int32__GetTypeCode__ICF8(int32_t this, MethodInfo *method)
		// 注意: 这段机器码被 8 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 9;
	}

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0 Slot: 7
	public override bool CanUseSecondaryTerm()
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
	}

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0 Slot: 8
	public override bool AllowMainTermToBeRTL()
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
	}

	// RVA: 0x3F78B0 Offset: 0x3F6CB0 VA: 0x1803F78B0 Slot: 9
	public override bool AllowSecondTermToBeRTL()
	{
		// Ghidra: bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3073 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return false;
	}

	// RVA: 0x6DC380 Offset: 0x6DB780 VA: 0x1806DC380 Slot: 5
	public override void GetFinalTerms(Localize cmp, string Main, string Secondary, out string primaryTerm, out string secondaryTerm)
	{
		// Ghidra: void I2_Loc_LocalizeTarget_TextMeshPro_UGUI__GetFinalTerms(I2_Loc_LocalizeTarget_TextMeshPro_UGUI_o *this, I2_Loc_Localize_o *cmp, System_String_o *Main, System_String_o *Secondary, System_String_o **primaryTerm, System_String_o **secondaryTerm, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		TMPro_TextMeshProUGUI_o *pTVar4;
		TMPro_TMP_FontAsset_o *pTVar5;
		code *pcVar6;
		bool bVar7;
		System_String_o *pSVar8;
		uint uVar9;

		if (DAT_1834432eb == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834432eb = '\x01';
		}
		pTVar4 = this->super.mTarget;
		bVar7 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pTVar4);
		if (bVar7) {
			pTVar4 = this->super.mTarget;
			if (pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1806dc483;
			pSVar8 = (System_String_o *)pTVar4->get_text() /*virtual slot 65*/;
		}
		else {
			pSVar8 = (System_String_o *)0x0;
		}
		*primaryTerm = pSVar8;
		thunk_FUN_180331db0();
		pTVar4 = this->super.mTarget;
		if (pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) {
	LAB_1806dc483:
			FUN_1802b5710();
			pcVar6 = (code *)swi(3);
			(*pcVar6)();
			return;
		}
		pTVar5 = pTVar4->super.m_fontAsset;
		bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pTVar5,(UnityEngine_Object_o *)0x0);
		if (bVar7) {
			pTVar4 = this->super.mTarget;
			if ((pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) || (pTVar5 = pTVar4->super.m_fontAsset, pTVar5 == (TMPro_TMP_FontAsset_o *)0x0)) goto LAB_1806dc483;
			pSVar8 = UnityEngine_Object__get_name((UnityEngine_Object_o *)pTVar5);
		}
		else {
			pSVar8 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
		}
		*secondaryTerm = pSVar8;
		if (_DAT_183459b48 != 0) {
			uVar9 = (uint)((ulonglong)secondaryTerm >> 0xc);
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

	// RVA: 0x6DBE30 Offset: 0x6DB230 VA: 0x1806DBE30 Slot: 6
	public override void DoLocalize(Localize cmp, string mainTranslation, string secondaryTranslation)
	{
		// Ghidra: void I2_Loc_LocalizeTarget_TextMeshPro_UGUI__DoLocalize(I2_Loc_LocalizeTarget_TextMeshPro_UGUI_o *this, I2_Loc_Localize_o *cmp, System_String_o *mainTranslation, System_String_o *secondaryTranslation, MethodInfo *method)
		TMPro_TextMeshProUGUI_o *pTVar1;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		TMPro_TMP_FontAsset_o *pTVar5;
		UnityEngine_Material_o *newMat;
		UnityEngine_Material_o *x;
		System_String_o *pSVar6;
		System_String_o *pSVar7;
		longlong lVar8;
		int aiStackX_10 [2];
		System_String_o *pSStackX_18;
		System_String_o *pSStackX_20;
		int aiStack_38 [4];

		pSStackX_18 = mainTranslation;
		pSStackX_20 = secondaryTranslation;
		if (DAT_1834432ec == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LocalizeTarget_TextMeshPro_Label_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_Localize_GetSecondaryTranslatedObj<Material>__);
			FUN_1802b54c0(&Method_I2_Loc_Localize_GetSecondaryTranslatedObj<TMP_FontAsset>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834432ec = '\x01';
		}
		aiStack_38[0] = 0;
		aiStackX_10[0] = 0;
		if (cmp == (I2_Loc_Localize_o *)0x0) goto LAB_1806dc378;
		pTVar5 = (TMPro_TMP_FontAsset_o *)I2_Loc_Localize__GetSecondaryTranslatedObj<object> (cmp,&pSStackX_18,&pSStackX_20,(MethodInfo_94BC40 *)Method_I2_Loc_Localize_GetSecondaryTranslatedObj<TMP_FontAsset>__);
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pTVar5,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pTVar1 = this->super.mTarget;
			I2_Loc_LocalizeTarget_TextMeshPro_Label__SetFont((TMPro_TMP_Text_o *)pTVar1,pTVar5);
		}
		else {
			newMat = (UnityEngine_Material_o *)I2_Loc_Localize__GetSecondaryTranslatedObj<object> (cmp,&pSStackX_18,&pSStackX_20,(MethodInfo_94BC40 *)Method_I2_Loc_Localize_GetSecondaryTranslatedObj<Material>__);
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)newMat,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				pTVar1 = this->super.mTarget;
				if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1806dc378;
				x = TMPro_TMP_Text__get_fontMaterial((TMPro_TMP_Text_o *)pTVar1);
				bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)newMat);
				if (bVar3) {
					if (newMat == (UnityEngine_Material_o *)0x0) goto LAB_1806dc378;
					pSVar6 = UnityEngine_Object__get_name((UnityEngine_Object_o *)newMat);
					pTVar1 = this->super.mTarget;
					if (((pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) || (pTVar5 = pTVar1->super.m_fontAsset, pTVar5 == (TMPro_TMP_FontAsset_o *)0x0)) || (pSVar7 = UnityEngine_Object__get_name((UnityEngine_Object_o *)pTVar5),pSVar6 == (System_String_o *)0x0)) goto LAB_1806dc378;
					bVar3 = System_String__StartsWith(pSVar6,pSVar7,4);
					pSVar6 = pSStackX_20;
					if (!bVar3) {
						pSVar7 = UnityEngine_Object__get_name((UnityEngine_Object_o *)newMat);
						if (pSVar6 == (System_String_o *)0x0) goto LAB_1806dc378;
						bVar3 = System_String__EndsWith(pSVar6,pSVar7,4);
						pSVar6 = pSStackX_20;
						if (!bVar3) {
							pSVar6 = UnityEngine_Object__get_name((UnityEngine_Object_o *)newMat);
						}
						pTVar5 = I2_Loc_LocalizeTarget_TextMeshPro_Label__GetTMPFontFromMaterial(cmp,pSVar6);
						bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pTVar5,(UnityEngine_Object_o *)0x0);
						if (bVar3) {
							pTVar1 = this->super.mTarget;
							I2_Loc_LocalizeTarget_TextMeshPro_Label__SetFont((TMPro_TMP_Text_o *)pTVar1,pTVar5);
						}
					}
					pTVar1 = this->super.mTarget;
					I2_Loc_LocalizeTarget_TextMeshPro_Label__SetMaterial((TMPro_TMP_Text_o *)pTVar1,newMat);
				}
			}
		}
		if (this->mInitializeAlignment == false) {
			pTVar1 = this->super.mTarget;
			bVar3 = this->mAlignmentWasRTL;
			if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1806dc378;
			iVar4 = TMPro_TMP_Text__get_alignment((TMPro_TMP_Text_o *)pTVar1);
			I2_Loc_LocalizeTarget_TextMeshPro_Label__InitAlignment_TMPro(bVar3,iVar4,aiStackX_10,aiStack_38);
			if (this->mAlignmentWasRTL == false) {
	LAB_1806dc170:
				if (this->mAlignment_LTR != aiStackX_10[0]) {
	LAB_1806dc175:
					this->mAlignment_LTR = aiStackX_10[0];
					this->mAlignment_RTL = aiStack_38[0];
				}
			}
			else {
				if (this->mAlignment_RTL != aiStack_38[0]) goto LAB_1806dc175;
				if (this->mAlignmentWasRTL == false) goto LAB_1806dc170;
			}
			this->mAlignmentWasRTL = I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left;
		}
		else {
			this->mInitializeAlignment = false;
			pTVar1 = this->super.mTarget;
			bVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left;
			this->mAlignmentWasRTL = bVar3;
			if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1806dc378;
			iVar4 = TMPro_TMP_Text__get_alignment((TMPro_TMP_Text_o *)pTVar1);
			I2_Loc_LocalizeTarget_TextMeshPro_Label__InitAlignment_TMPro(bVar3,iVar4,&this->mAlignment_LTR,&this->mAlignment_RTL);
		}
		if (pSStackX_18 == (System_String_o *)0x0) {
			return;
		}
		pTVar1 = this->super.mTarget;
		if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
			pSVar6 = (System_String_o *)pTVar1->get_text() /*virtual slot 65*/;
			bVar3 = System_String__op_Inequality(pSVar6,pSStackX_18);
			if (!bVar3) {
				return;
			}
			if (cmp->CorrectAlignmentForRTL != false) {
				pTVar1 = this->super.mTarget;
				if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1806dc378;
				lVar8 = 0x20;
				if (I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left == false) {
					lVar8 = 0x24;
				}
				TMPro_TMP_Text__set_alignment((TMPro_TMP_Text_o *)pTVar1,*(int32_t *)((longlong)&this->klass + lVar8));
			}
			if (I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left != false) {
				pSStackX_18 = I2_Loc_I2Utils__ReverseText(pSStackX_18);
			}
			pTVar1 = this->super.mTarget;
			if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
				TMPro_TMP_Text__set_isRightToLeftText((TMPro_TMP_Text_o *)pTVar1,I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left);
				pTVar1 = this->super.mTarget;
				if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
					pTVar1->set_text(pSStackX_18) /*virtual slot 66*/;
					return;
				}
			}
		}
	LAB_1806dc378:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6DC4A0 Offset: 0x6DB8A0 VA: 0x1806DC4A0
	public void .ctor()
	{
		// Ghidra: void I2_Loc_LocalizeTarget_TextMeshPro_UGUI___ctor(I2_Loc_LocalizeTarget_TextMeshPro_UGUI_o *this, MethodInfo *method)
		if (DAT_1834432ed == '\0') {
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTarget<TextMeshProUGUI>__ctor__);
			DAT_1834432ed = '\x01';
		}
		this->mAlignment_RTL = 0x204;
		this->mAlignment_LTR = 0x201;
		this->mInitializeAlignment = true;
		MatSwapViz___ctor__ICF10((MatSwapViz_o *)this,Method_I2_Loc_LocalizeTarget<TextMeshProUGUI>__ctor__);
		return;
	}
}
