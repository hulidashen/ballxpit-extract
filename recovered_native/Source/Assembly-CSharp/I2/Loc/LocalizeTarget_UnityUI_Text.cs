// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.LocalizeTarget_UnityUI_Text
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
public class LocalizeTarget_UnityUI_Text : LocalizeTarget<Text> // TypeDefIndex: 1771
{
	// Fields
	private TextAnchor mAlignment_RTL; // 0x20
	private TextAnchor mAlignment_LTR; // 0x24
	private bool mAlignmentWasRTL; // 0x28
	private bool mInitializeAlignment; // 0x29

	// Methods

	// RVA: 0x6DE630 Offset: 0x6DDA30 VA: 0x1806DE630
	private static void .cctor()
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityUI_Text___cctor__ICF2(MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		I2_Loc_ILocalizeTargetDescriptor_o *desc;

		if (DAT_183443314 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTargetDesc_Type<Text,_LocalizeTarget_UnityUI_Text>__ctor__);
			FUN_1802b54c0(&I2_Loc_LocalizeTargetDesc_Type<Text,_LocalizeTarget_UnityUI_Text>_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15128/*"Text"*/);
			DAT_183443314 = '\x01';
		}
		desc = (I2_Loc_ILocalizeTargetDescriptor_o *)thunk_FUN_1802f0450(I2_Loc_LocalizeTargetDesc_Type<Text,_LocalizeTarget_UnityUI_Text>_TypeInfo);
		System_Enum___ctor__ICF547((System_Enum_o *)desc,Method_I2_Loc_LocalizeTargetDesc_Type<Text,_LocalizeTarget_UnityUI_Text>__ctor__);
		if (desc != (I2_Loc_ILocalizeTargetDescriptor_o *)0x0) {
			desc->Name = "Text";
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
	// RVA: 0x6DE630 Offset: 0x6DDA30 VA: 0x1806DE630
	private static void AutoRegister()
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityUI_Text___cctor__ICF2(MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		I2_Loc_ILocalizeTargetDescriptor_o *desc;

		if (DAT_183443314 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTargetDesc_Type<Text,_LocalizeTarget_UnityUI_Text>__ctor__);
			FUN_1802b54c0(&I2_Loc_LocalizeTargetDesc_Type<Text,_LocalizeTarget_UnityUI_Text>_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15128/*"Text"*/);
			DAT_183443314 = '\x01';
		}
		desc = (I2_Loc_ILocalizeTargetDescriptor_o *)thunk_FUN_1802f0450(I2_Loc_LocalizeTargetDesc_Type<Text,_LocalizeTarget_UnityUI_Text>_TypeInfo);
		System_Enum___ctor__ICF547((System_Enum_o *)desc,Method_I2_Loc_LocalizeTargetDesc_Type<Text,_LocalizeTarget_UnityUI_Text>__ctor__);
		if (desc != (I2_Loc_ILocalizeTargetDescriptor_o *)0x0) {
			desc->Name = "Text";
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

	// RVA: 0x4D3620 Offset: 0x4D2A20 VA: 0x1804D3620 Slot: 11
	public override eTermType GetSecondaryTermType(Localize cmp)
	{
		// Ghidra: int32_t PassiveInfo__GetUpgradeType__ICF152(PassiveInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 161 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 1;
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

	// RVA: 0x6DEA80 Offset: 0x6DDE80 VA: 0x1806DEA80 Slot: 5
	public override void GetFinalTerms(Localize cmp, string Main, string Secondary, out string primaryTerm, out string secondaryTerm)
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityUI_Text__GetFinalTerms(I2_Loc_LocalizeTarget_UnityUI_Text_o *this, I2_Loc_Localize_o *cmp, System_String_o *Main, System_String_o *Secondary, System_String_o **primaryTerm, System_String_o **secondaryTerm, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		UnityEngine_UI_Text_o *pUVar4;
		code *pcVar5;
		bool bVar6;
		System_String_o *pSVar7;
		UnityEngine_Font_o *pUVar8;
		uint uVar9;

		if (DAT_183443315 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183443315 = '\x01';
		}
		pUVar4 = this->super.mTarget;
		bVar6 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pUVar4);
		if (bVar6) {
			pUVar4 = this->super.mTarget;
			if (pUVar4 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1806deb89;
			pSVar7 = (System_String_o *)pUVar4->get_text() /*virtual slot 74*/;
		}
		else {
			pSVar7 = (System_String_o *)0x0;
		}
		*primaryTerm = pSVar7;
		thunk_FUN_180331db0();
		pUVar4 = this->super.mTarget;
		if (pUVar4 == (UnityEngine_UI_Text_o *)0x0) {
	LAB_1806deb89:
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		pUVar8 = UnityEngine_UI_Text__get_font(pUVar4);
		bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar8,(UnityEngine_Object_o *)0x0);
		if (bVar6) {
			pUVar4 = this->super.mTarget;
			if ((pUVar4 == (UnityEngine_UI_Text_o *)0x0) || (pUVar8 = UnityEngine_UI_Text__get_font(pUVar4),pUVar8 == (UnityEngine_Font_o *)0x0)) goto LAB_1806deb89;
			pSVar7 = UnityEngine_Object__get_name((UnityEngine_Object_o *)pUVar8);
		}
		else {
			pSVar7 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
		}
		*secondaryTerm = pSVar7;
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

	// RVA: 0x6DE6F0 Offset: 0x6DDAF0 VA: 0x1806DE6F0 Slot: 6
	public override void DoLocalize(Localize cmp, string mainTranslation, string secondaryTranslation)
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityUI_Text__DoLocalize(I2_Loc_LocalizeTarget_UnityUI_Text_o *this, I2_Loc_Localize_o *cmp, System_String_o *mainTranslation, System_String_o *secondaryTranslation, MethodInfo *method)
		UnityEngine_UI_Text_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		UnityEngine_Font_o *value;
		UnityEngine_Font_o *y;
		System_String_o *a;
		longlong lVar5;
		int32_t iVar6;
		System_String_o *pSStackX_18;
		System_String_o *pSStackX_20;

		pSStackX_18 = mainTranslation;
		pSStackX_20 = secondaryTranslation;
		if (DAT_183443316 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_Localize_GetSecondaryTranslatedObj<Font>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183443316 = '\x01';
		}
		if (cmp == (I2_Loc_Localize_o *)0x0) goto LAB_1806dea28;
		value = (UnityEngine_Font_o *)I2_Loc_Localize__GetSecondaryTranslatedObj<object> (cmp,&pSStackX_18,&pSStackX_20,(MethodInfo_94BC40 *)Method_I2_Loc_Localize_GetSecondaryTranslatedObj<Font>__);
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)value,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pUVar1 = this->super.mTarget;
			if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1806dea28;
			y = UnityEngine_UI_Text__get_font(pUVar1);
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)value,(UnityEngine_Object_o *)y);
			if (bVar3) {
				pUVar1 = this->super.mTarget;
				if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1806dea28;
				UnityEngine_UI_Text__set_font(pUVar1,value);
			}
		}
		if (this->mInitializeAlignment == false) {
			pUVar1 = this->super.mTarget;
			bVar3 = this->mAlignmentWasRTL;
			if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1806dea28;
			iVar4 = UnityEngine_UI_Text__get_alignment(pUVar1);
			iVar6 = iVar4;
			if (bVar3 == false) {
				switch(iVar4) {
				case 0:
					iVar4 = 2;
					break;
				case 2:
					iVar4 = 0;
					break;
				case 3:
					iVar4 = 5;
					break;
				case 5:
					iVar4 = 3;
					break;
				case 6:
					iVar4 = 8;
					break;
				case 8:
					iVar4 = 6;
				}
			}
			else {
				switch((ulonglong)*(uint *)(&UNK_1806dea54 + (longlong)iVar4 * 4) + 0x180000000) {
				case 0x1806de864:
					iVar6 = 2;
					break;
				case 0x1806de86c:
					iVar6 = 0;
					break;
				case 0x1806de871:
					iVar6 = 5;
					break;
				case 0x1806de879:
					iVar6 = 3;
					break;
				case 0x1806de881:
					iVar6 = 8;
					break;
				case 0x1806de889:
					iVar6 = 6;
				}
			}
			if (this->mAlignmentWasRTL == false) {
	LAB_1806de8a0:
				if (this->mAlignment_LTR != iVar6) {
	LAB_1806de8a6:
					this->mAlignment_LTR = iVar6;
					this->mAlignment_RTL = iVar4;
				}
			}
			else {
				if (this->mAlignment_RTL != iVar4) goto LAB_1806de8a6;
				if (this->mAlignmentWasRTL == false) goto LAB_1806de8a0;
			}
			this->mAlignmentWasRTL = I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left;
		}
		else {
			this->mInitializeAlignment = false;
			pUVar1 = this->super.mTarget;
			bVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left;
			this->mAlignmentWasRTL = bVar3;
			if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1806dea28;
			iVar4 = UnityEngine_UI_Text__get_alignment(pUVar1);
			I2_Loc_LocalizeTarget_UnityUI_Text__InitAlignment(this,bVar3,iVar4,&this->mAlignment_LTR,&this->mAlignment_RTL);
		}
		if (pSStackX_18 == (System_String_o *)0x0) {
			return;
		}
		pUVar1 = this->super.mTarget;
		if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
			a = (System_String_o *)pUVar1->get_text() /*virtual slot 74*/;
			bVar3 = System_String__op_Inequality(a,pSStackX_18);
			if (!bVar3) {
				return;
			}
			if (cmp->CorrectAlignmentForRTL != false) {
				pUVar1 = this->super.mTarget;
				if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1806dea28;
				lVar5 = 0x20;
				if (I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left == false) {
					lVar5 = 0x24;
				}
				UnityEngine_UI_Text__set_alignment(pUVar1,*(int32_t *)((longlong)&this->klass + lVar5));
			}
			pUVar1 = this->super.mTarget;
			if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
				pUVar1->set_text(pSStackX_18) /*virtual slot 75*/;
				pUVar1 = this->super.mTarget;
				if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
					pUVar1->SetVerticesDirty() /*virtual slot 28*/;
					return;
				}
			}
		}
	LAB_1806dea28:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6DEB90 Offset: 0x6DDF90 VA: 0x1806DEB90
	private void InitAlignment(bool isRTL, TextAnchor alignment, out TextAnchor alignLTR, out TextAnchor alignRTL)
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityUI_Text__InitAlignment(I2_Loc_LocalizeTarget_UnityUI_Text_o *this, bool isRTL, int32_t alignment, int32_t *alignLTR, int32_t *alignRTL, MethodInfo *method)
		*alignRTL = alignment;
		*alignLTR = alignment;
		if (isRTL) {
			switch((ulonglong)*(uint *)(&UNK_1806dec48 + (longlong)alignment * 4) + 0x180000000) {
			case 0x1806debf1:
				*alignLTR = 2;
				return;
			case 0x1806debf9:
				*alignLTR = 0;
				return;
			case 0x1806dec01:
				*alignLTR = 5;
				return;
			case 0x1806dec09:
				*alignLTR = 3;
				return;
			case 0x1806dec11:
				*alignLTR = 8;
				return;
			case 0x1806dec19:
				*alignLTR = 6;
			}
		}
		else {
			switch(alignment) {
			case 0:
				*alignRTL = 2;
				return;
			case 2:
				*alignRTL = 0;
				return;
			case 3:
				*alignRTL = 5;
				return;
			case 5:
				*alignRTL = 3;
				return;
			case 6:
				*alignRTL = 8;
				return;
			case 8:
				*alignRTL = 6;
				return;
			}
		}
		return;
	}

	// RVA: 0x6DEC70 Offset: 0x6DE070 VA: 0x1806DEC70
	public void .ctor()
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityUI_Text___ctor(I2_Loc_LocalizeTarget_UnityUI_Text_o *this, MethodInfo *method)
		if (DAT_183443317 == '\0') {
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTarget<Text>__ctor__);
			DAT_183443317 = '\x01';
		}
		this->mAlignment_RTL = 2;
		this->mInitializeAlignment = true;
		MatSwapViz___ctor__ICF10((MatSwapViz_o *)this,Method_I2_Loc_LocalizeTarget<Text>__ctor__);
		return;
	}
}
