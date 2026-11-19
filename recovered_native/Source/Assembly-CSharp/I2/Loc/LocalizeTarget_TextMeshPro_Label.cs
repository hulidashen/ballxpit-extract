// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.LocalizeTarget_TextMeshPro_Label
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
public class LocalizeTarget_TextMeshPro_Label : LocalizeTarget<TextMeshPro> // TypeDefIndex: 1758
{
	// Fields
	private TextAlignmentOptions mAlignment_RTL; // 0x20
	private TextAlignmentOptions mAlignment_LTR; // 0x24
	private bool mAlignmentWasRTL; // 0x28
	private bool mInitializeAlignment; // 0x29

	// Methods

	// RVA: 0x6DB0C0 Offset: 0x6DA4C0 VA: 0x1806DB0C0
	private static void .cctor()
	{
		// Ghidra: void I2_Loc_LocalizeTarget_TextMeshPro_Label___cctor__ICF2(MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		I2_Loc_ILocalizeTargetDescriptor_o *desc;

		if (DAT_1834432e3 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTargetDesc_Type<TextMeshPro,_LocalizeTarget_TextMeshPro_Label>__ctor__);
			FUN_1802b54c0(&I2_Loc_LocalizeTargetDesc_Type<TextMeshPro,_LocalizeTarget_TextMeshPro_Label>_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15275/*"TextMeshPro Label"*/);
			DAT_1834432e3 = '\x01';
		}
		desc = (I2_Loc_ILocalizeTargetDescriptor_o *)thunk_FUN_1802f0450(I2_Loc_LocalizeTargetDesc_Type<TextMeshPro,_LocalizeTarget_TextMeshPro_Label>_TypeInfo);
		System_Enum___ctor__ICF547((System_Enum_o *)desc,Method_I2_Loc_LocalizeTargetDesc_Type<TextMeshPro,_LocalizeTarget_TextMeshPro_Label>__ctor__);
		if (desc != (I2_Loc_ILocalizeTargetDescriptor_o *)0x0) {
			desc->Name = "TextMeshPro Label";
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
	// RVA: 0x6DB0C0 Offset: 0x6DA4C0 VA: 0x1806DB0C0
	private static void AutoRegister()
	{
		// Ghidra: void I2_Loc_LocalizeTarget_TextMeshPro_Label___cctor__ICF2(MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		I2_Loc_ILocalizeTargetDescriptor_o *desc;

		if (DAT_1834432e3 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTargetDesc_Type<TextMeshPro,_LocalizeTarget_TextMeshPro_Label>__ctor__);
			FUN_1802b54c0(&I2_Loc_LocalizeTargetDesc_Type<TextMeshPro,_LocalizeTarget_TextMeshPro_Label>_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15275/*"TextMeshPro Label"*/);
			DAT_1834432e3 = '\x01';
		}
		desc = (I2_Loc_ILocalizeTargetDescriptor_o *)thunk_FUN_1802f0450(I2_Loc_LocalizeTargetDesc_Type<TextMeshPro,_LocalizeTarget_TextMeshPro_Label>_TypeInfo);
		System_Enum___ctor__ICF547((System_Enum_o *)desc,Method_I2_Loc_LocalizeTargetDesc_Type<TextMeshPro,_LocalizeTarget_TextMeshPro_Label>__ctor__);
		if (desc != (I2_Loc_ILocalizeTargetDescriptor_o *)0x0) {
			desc->Name = "TextMeshPro Label";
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

	// RVA: 0x6DB6C0 Offset: 0x6DAAC0 VA: 0x1806DB6C0 Slot: 5
	public override void GetFinalTerms(Localize cmp, string Main, string Secondary, out string primaryTerm, out string secondaryTerm)
	{
		// Ghidra: void I2_Loc_LocalizeTarget_TextMeshPro_Label__GetFinalTerms(I2_Loc_LocalizeTarget_TextMeshPro_Label_o *this, I2_Loc_Localize_o *cmp, System_String_o *Main, System_String_o *Secondary, System_String_o **primaryTerm, System_String_o **secondaryTerm, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		TMPro_TextMeshPro_o *pTVar4;
		TMPro_TMP_FontAsset_o *pTVar5;
		code *pcVar6;
		bool bVar7;
		System_String_o *pSVar8;
		uint uVar9;

		if (DAT_1834432e4 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834432e4 = '\x01';
		}
		pTVar4 = this->super.mTarget;
		bVar7 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pTVar4);
		if (bVar7) {
			pTVar4 = this->super.mTarget;
			if (pTVar4 == (TMPro_TextMeshPro_o *)0x0) goto LAB_1806db7c3;
			pSVar8 = (System_String_o *)pTVar4->get_text() /*virtual slot 65*/;
		}
		else {
			pSVar8 = (System_String_o *)0x0;
		}
		*primaryTerm = pSVar8;
		thunk_FUN_180331db0();
		pTVar4 = this->super.mTarget;
		if (pTVar4 == (TMPro_TextMeshPro_o *)0x0) {
	LAB_1806db7c3:
			FUN_1802b5710();
			pcVar6 = (code *)swi(3);
			(*pcVar6)();
			return;
		}
		pTVar5 = pTVar4->super.m_fontAsset;
		bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pTVar5,(UnityEngine_Object_o *)0x0);
		if (bVar7) {
			pTVar4 = this->super.mTarget;
			if ((pTVar4 == (TMPro_TextMeshPro_o *)0x0) || (pTVar5 = pTVar4->super.m_fontAsset, pTVar5 == (TMPro_TMP_FontAsset_o *)0x0)) goto LAB_1806db7c3;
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

	// RVA: 0x6DB180 Offset: 0x6DA580 VA: 0x1806DB180 Slot: 6
	public override void DoLocalize(Localize cmp, string mainTranslation, string secondaryTranslation)
	{
		// Ghidra: void I2_Loc_LocalizeTarget_TextMeshPro_Label__DoLocalize(I2_Loc_LocalizeTarget_TextMeshPro_Label_o *this, I2_Loc_Localize_o *cmp, System_String_o *mainTranslation, System_String_o *secondaryTranslation, MethodInfo *method)
		TMPro_TextMeshPro_o *pTVar1;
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
		if (DAT_1834432e5 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LocalizeTarget_TextMeshPro_Label_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_Localize_GetSecondaryTranslatedObj<Material>__);
			FUN_1802b54c0(&Method_I2_Loc_Localize_GetSecondaryTranslatedObj<TMP_FontAsset>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834432e5 = '\x01';
		}
		aiStack_38[0] = 0;
		aiStackX_10[0] = 0;
		if (cmp == (I2_Loc_Localize_o *)0x0) goto LAB_1806db6b5;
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
				if (pTVar1 == (TMPro_TextMeshPro_o *)0x0) goto LAB_1806db6b5;
				x = TMPro_TMP_Text__get_fontMaterial((TMPro_TMP_Text_o *)pTVar1);
				bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)newMat);
				if (bVar3) {
					if (newMat == (UnityEngine_Material_o *)0x0) goto LAB_1806db6b5;
					pSVar6 = UnityEngine_Object__get_name((UnityEngine_Object_o *)newMat);
					pTVar1 = this->super.mTarget;
					if (((pTVar1 == (TMPro_TextMeshPro_o *)0x0) || (pTVar5 = pTVar1->super.m_fontAsset, pTVar5 == (TMPro_TMP_FontAsset_o *)0x0)) || (pSVar7 = UnityEngine_Object__get_name((UnityEngine_Object_o *)pTVar5),pSVar6 == (System_String_o *)0x0)) goto LAB_1806db6b5;
					bVar3 = System_String__StartsWith(pSVar6,pSVar7,4);
					pSVar6 = pSStackX_20;
					if (!bVar3) {
						pSVar7 = UnityEngine_Object__get_name((UnityEngine_Object_o *)newMat);
						if (pSVar6 == (System_String_o *)0x0) goto LAB_1806db6b5;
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
			if (pTVar1 == (TMPro_TextMeshPro_o *)0x0) goto LAB_1806db6b5;
			iVar4 = TMPro_TMP_Text__get_alignment((TMPro_TMP_Text_o *)pTVar1);
			I2_Loc_LocalizeTarget_TextMeshPro_Label__InitAlignment_TMPro(bVar3,iVar4,aiStackX_10,aiStack_38);
			if (this->mAlignmentWasRTL == false) {
	LAB_1806db4c0:
				if (this->mAlignment_LTR != aiStackX_10[0]) {
	LAB_1806db4c5:
					this->mAlignment_LTR = aiStackX_10[0];
					this->mAlignment_RTL = aiStack_38[0];
				}
			}
			else {
				if (this->mAlignment_RTL != aiStack_38[0]) goto LAB_1806db4c5;
				if (this->mAlignmentWasRTL == false) goto LAB_1806db4c0;
			}
			this->mAlignmentWasRTL = I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left;
		}
		else {
			this->mInitializeAlignment = false;
			pTVar1 = this->super.mTarget;
			bVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left;
			this->mAlignmentWasRTL = bVar3;
			if (pTVar1 == (TMPro_TextMeshPro_o *)0x0) goto LAB_1806db6b5;
			iVar4 = TMPro_TMP_Text__get_alignment((TMPro_TMP_Text_o *)pTVar1);
			I2_Loc_LocalizeTarget_TextMeshPro_Label__InitAlignment_TMPro(bVar3,iVar4,&this->mAlignment_LTR,&this->mAlignment_RTL);
		}
		if (pSStackX_18 == (System_String_o *)0x0) {
			return;
		}
		pTVar1 = this->super.mTarget;
		if (pTVar1 != (TMPro_TextMeshPro_o *)0x0) {
			pSVar6 = (System_String_o *)pTVar1->get_text() /*virtual slot 65*/;
			bVar3 = System_String__op_Inequality(pSVar6,pSStackX_18);
			if (!bVar3) {
				return;
			}
			if (cmp->CorrectAlignmentForRTL != false) {
				pTVar1 = this->super.mTarget;
				if (pTVar1 == (TMPro_TextMeshPro_o *)0x0) goto LAB_1806db6b5;
				lVar8 = 0x20;
				if (I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left == false) {
					lVar8 = 0x24;
				}
				TMPro_TMP_Text__set_alignment((TMPro_TMP_Text_o *)pTVar1,*(int32_t *)((longlong)&this->klass + lVar8));
			}
			pTVar1 = this->super.mTarget;
			if (pTVar1 != (TMPro_TextMeshPro_o *)0x0) {
				TMPro_TMP_Text__set_isRightToLeftText((TMPro_TMP_Text_o *)pTVar1,I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left);
				if (I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left != false) {
					pSStackX_18 = I2_Loc_I2Utils__ReverseText(pSStackX_18);
				}
				pTVar1 = this->super.mTarget;
				if (pTVar1 != (TMPro_TextMeshPro_o *)0x0) {
					pTVar1->set_text(pSStackX_18) /*virtual slot 66*/;
					return;
				}
			}
		}
	LAB_1806db6b5:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6DB7D0 Offset: 0x6DABD0 VA: 0x1806DB7D0
	internal static TMP_FontAsset GetTMPFontFromMaterial(Localize cmp, string matName)
	{
		// Ghidra: TMPro_TMP_FontAsset_o * I2_Loc_LocalizeTarget_TextMeshPro_Label__GetTMPFontFromMaterial(I2_Loc_Localize_o *cmp, System_String_o *matName, MethodInfo *method)
		code *pcVar1;
		System_String_o *this;
		bool bVar2;
		uint16_t uVar3;
		int32_t iVar4;
		System_String_o *Translation;
		TMPro_TMP_FontAsset_o *pTVar5;
		int index;

		if (DAT_1834432e6 == '\0') {
			FUN_1802b54c0(&Method_I2_Loc_Localize_GetObject<TMP_FontAsset>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3917/*" .\\/-[]()"*/);
			DAT_1834432e6 = '\x01';
		}
		this = " .\\/-[]()";
		if (matName != (System_String_o *)0x0) {
			index = matName->_stringLength + -1;
			if (index < 1) {
				return (TMPro_TMP_FontAsset_o *)0x0;
			}
			while (uVar3 = System_String__get_Chars(matName,index),this != (System_String_o *)0x0) {
				while (iVar4 = System_String__IndexOf(this,uVar3), -1 < iVar4) {
					index = index + -1;
					if (index < 1) {
						return (TMPro_TMP_FontAsset_o *)0x0;
					}
					uVar3 = System_String__get_Chars(matName,index);
				}
				Translation = System_String__Substring(matName,0,index + 1);
				if (cmp == (I2_Loc_Localize_o *)0x0) break;
				pTVar5 = (TMPro_TMP_FontAsset_o *)I2_Loc_Localize__GetObject<object> (cmp,Translation,(MethodInfo_94BBC0 *)Method_I2_Loc_Localize_GetObject<TMP_FontAsset>__);
				bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pTVar5,(UnityEngine_Object_o *)0x0);
				if (bVar2) {
					return pTVar5;
				}
				while( true ) {
					uVar3 = System_String__get_Chars(matName,index);
					iVar4 = System_String__IndexOf(this,uVar3);
					if (-1 < iVar4) break;
					index = index + -1;
					if (index < 1) {
						return (TMPro_TMP_FontAsset_o *)0x0;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pTVar5 = (TMPro_TMP_FontAsset_o *)(*pcVar1)();
		return pTVar5;
	}

	// RVA: 0x6DB940 Offset: 0x6DAD40 VA: 0x1806DB940
	internal static void InitAlignment_TMPro(bool isRTL, TextAlignmentOptions alignment, out TextAlignmentOptions alignLTR, out TextAlignmentOptions alignRTL)
	{
		// Ghidra: void I2_Loc_LocalizeTarget_TextMeshPro_Label__InitAlignment_TMPro(bool isRTL, int32_t alignment, int32_t *alignLTR, int32_t *alignRTL, MethodInfo *method)
		*alignRTL = alignment;
		*alignLTR = alignment;
		if (isRTL) {
			if (alignment < 0x405) {
				if (alignment < 0x202) {
					if (alignment == 0x101) {
						*alignLTR = 0x104;
						return;
					}
					if (alignment == 0x104) {
						*alignLTR = 0x101;
						return;
					}
					if (alignment == 0x201) {
						*alignLTR = 0x204;
					}
				}
				else {
					if (alignment == 0x204) {
						*alignLTR = 0x201;
						return;
					}
					if (alignment == 0x401) {
						*alignLTR = 0x404;
						return;
					}
					if (alignment == 0x404) {
						*alignLTR = 0x401;
						return;
					}
				}
			}
			else if (alignment < 0x1002) {
				if (alignment == 0x801) {
					*alignLTR = 0x804;
					return;
				}
				if (alignment == 0x804) {
					*alignLTR = 0x801;
					return;
				}
				if (alignment == 0x1001) {
					*alignLTR = 0x1004;
					return;
				}
			}
			else {
				if (alignment == 0x1004) {
					*alignLTR = 0x1001;
					return;
				}
				if (alignment == 0x2001) {
					*alignLTR = 0x2004;
					return;
				}
				if (alignment == 0x2004) {
					*alignLTR = 0x2001;
					return;
				}
			}
		}
		else if (alignment < 0x405) {
			if (alignment < 0x202) {
				if (alignment == 0x101) {
					*alignRTL = 0x104;
					return;
				}
				if (alignment == 0x104) {
					*alignRTL = 0x101;
					return;
				}
				if (alignment == 0x201) {
					*alignRTL = 0x204;
					return;
				}
			}
			else {
				if (alignment == 0x204) {
					*alignRTL = 0x201;
					return;
				}
				if (alignment == 0x401) {
					*alignRTL = 0x404;
					return;
				}
				if (alignment == 0x404) {
					*alignRTL = 0x401;
					return;
				}
			}
		}
		else if (alignment < 0x1002) {
			if (alignment == 0x801) {
				*alignRTL = 0x804;
				return;
			}
			if (alignment == 0x804) {
				*alignRTL = 0x801;
				return;
			}
			if (alignment == 0x1001) {
				*alignRTL = 0x1004;
				return;
			}
		}
		else {
			if (alignment == 0x1004) {
				*alignRTL = 0x1001;
				return;
			}
			if (alignment == 0x2001) {
				*alignRTL = 0x2004;
				return;
			}
			if (alignment == 0x2004) {
				*alignRTL = 0x2001;
				return;
			}
		}
		return;
	}

	// RVA: 0x6DBB20 Offset: 0x6DAF20 VA: 0x1806DBB20
	internal static void SetFont(TMP_Text label, TMP_FontAsset newFont)
	{
		// Ghidra: void I2_Loc_LocalizeTarget_TextMeshPro_Label__SetFont(TMPro_TMP_Text_o *label, TMPro_TMP_FontAsset_o *newFont, MethodInfo *method)
		TMPro_TMP_FontAsset_o *x;
		UnityEngine_Object_o *x_00;
		code *pcVar1;
		bool bVar2;

		while( true ) {
			if (DAT_1834432e7 == '\0') {
				FUN_1802b54c0(&I2_Loc_LocalizeTarget_TextMeshPro_Label_TypeInfo);
				FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
				DAT_1834432e7 = '\x01';
			}
			if (label == (TMPro_TMP_Text_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			x = label->m_fontAsset;
			bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)newFont);
			if (bVar2) {
				TMPro_TMP_Text__set_font(label,newFont);
			}
			x_00 = *(UnityEngine_Object_o **)&label->m_paragraphSpacing;
			bVar2 = UnityEngine_Object__op_Inequality(x_00,(UnityEngine_Object_o *)0x0);
			if (!bVar2) break;
			label = *(TMPro_TMP_Text_o **)&label->m_paragraphSpacing;
		}
		return;
	}

	// RVA: 0x6DBC10 Offset: 0x6DB010 VA: 0x1806DBC10
	internal static void SetMaterial(TMP_Text label, Material newMat)
	{
		// Ghidra: void I2_Loc_LocalizeTarget_TextMeshPro_Label__SetMaterial(TMPro_TMP_Text_o *label, UnityEngine_Material_o *newMat, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		UnityEngine_Object_o *pUVar3;

		while( true ) {
			if (DAT_1834432e8 == '\0') {
				FUN_1802b54c0(&I2_Loc_LocalizeTarget_TextMeshPro_Label_TypeInfo);
				FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
				DAT_1834432e8 = '\x01';
			}
			if (label == (TMPro_TMP_Text_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			pUVar3 = (UnityEngine_Object_o *)label->get_fontSharedMaterial() /*virtual slot 67*/;
			bVar2 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)newMat);
			if (bVar2) {
				(*(label->klass->vtable)._68_set_fontSharedMaterial.methodPtr)(label);
			}
			pUVar3 = *(UnityEngine_Object_o **)&label->m_paragraphSpacing;
			bVar2 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0);
			if (!bVar2) break;
			label = *(TMPro_TMP_Text_o **)&label->m_paragraphSpacing;
		}
		return;
	}

	// RVA: 0x6DBD20 Offset: 0x6DB120 VA: 0x1806DBD20
	public void .ctor()
	{
		// Ghidra: void I2_Loc_LocalizeTarget_TextMeshPro_Label___ctor(I2_Loc_LocalizeTarget_TextMeshPro_Label_o *this, MethodInfo *method)
		if (DAT_1834432e9 == '\0') {
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTarget<TextMeshPro>__ctor__);
			DAT_1834432e9 = '\x01';
		}
		this->mAlignment_RTL = 0x204;
		this->mAlignment_LTR = 0x201;
		this->mInitializeAlignment = true;
		MatSwapViz___ctor__ICF10((MatSwapViz_o *)this,Method_I2_Loc_LocalizeTarget<TextMeshPro>__ctor__);
		return;
	}
}
