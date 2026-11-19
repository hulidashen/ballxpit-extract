// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.LocalizeTarget_UnityStandard_TextMesh
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
public class LocalizeTarget_UnityStandard_TextMesh : LocalizeTarget<TextMesh> // TypeDefIndex: 1767
{
	// Fields
	private TextAlignment mAlignment_RTL; // 0x20
	private TextAlignment mAlignment_LTR; // 0x24
	private bool mAlignmentWasRTL; // 0x28
	private bool mInitializeAlignment; // 0x29

	// Methods

	// RVA: 0x6DD770 Offset: 0x6DCB70 VA: 0x1806DD770
	private static void .cctor()
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityStandard_TextMesh___cctor__ICF2(MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		I2_Loc_ILocalizeTargetDescriptor_o *desc;

		if (DAT_183443303 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTargetDesc_Type<TextMesh,_LocalizeTarget_UnityStandard_TextMesh>__ctor__);
			FUN_1802b54c0(&I2_Loc_LocalizeTargetDesc_Type<TextMesh,_LocalizeTarget_UnityStandard_TextMesh>_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15268/*"TextMesh"*/);
			DAT_183443303 = '\x01';
		}
		desc = (I2_Loc_ILocalizeTargetDescriptor_o *)thunk_FUN_1802f0450(I2_Loc_LocalizeTargetDesc_Type<TextMesh,_LocalizeTarget_UnityStandard_TextMesh>_TypeInfo);
		System_Enum___ctor__ICF547((System_Enum_o *)desc,Method_I2_Loc_LocalizeTargetDesc_Type<TextMesh,_LocalizeTarget_UnityStandard_TextMesh>__ctor__);
		if (desc != (I2_Loc_ILocalizeTargetDescriptor_o *)0x0) {
			desc->Name = "TextMesh";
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
	// RVA: 0x6DD770 Offset: 0x6DCB70 VA: 0x1806DD770
	private static void AutoRegister()
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityStandard_TextMesh___cctor__ICF2(MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		I2_Loc_ILocalizeTargetDescriptor_o *desc;

		if (DAT_183443303 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTargetDesc_Type<TextMesh,_LocalizeTarget_UnityStandard_TextMesh>__ctor__);
			FUN_1802b54c0(&I2_Loc_LocalizeTargetDesc_Type<TextMesh,_LocalizeTarget_UnityStandard_TextMesh>_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15268/*"TextMesh"*/);
			DAT_183443303 = '\x01';
		}
		desc = (I2_Loc_ILocalizeTargetDescriptor_o *)thunk_FUN_1802f0450(I2_Loc_LocalizeTargetDesc_Type<TextMesh,_LocalizeTarget_UnityStandard_TextMesh>_TypeInfo);
		System_Enum___ctor__ICF547((System_Enum_o *)desc,Method_I2_Loc_LocalizeTargetDesc_Type<TextMesh,_LocalizeTarget_UnityStandard_TextMesh>__ctor__);
		if (desc != (I2_Loc_ILocalizeTargetDescriptor_o *)0x0) {
			desc->Name = "TextMesh";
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

	// RVA: 0x6DDB10 Offset: 0x6DCF10 VA: 0x1806DDB10 Slot: 5
	public override void GetFinalTerms(Localize cmp, string Main, string Secondary, out string primaryTerm, out string secondaryTerm)
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityStandard_TextMesh__GetFinalTerms(I2_Loc_LocalizeTarget_UnityStandard_TextMesh_o *this, I2_Loc_Localize_o *cmp, System_String_o *Main, System_String_o *Secondary, System_String_o **primaryTerm, System_String_o **secondaryTerm, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		UnityEngine_Object_o *exists;
		UnityEngine_TextMesh_o *pUVar4;
		code *pcVar5;
		bool bVar6;
		System_String_o *pSVar7;
		UnityEngine_Font_o *pUVar8;
		System_String_o *pSVar9;
		uint uVar10;

		if (DAT_183443304 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183443304 = '\x01';
		}
		exists = (UnityEngine_Object_o *)this->super.mTarget;
		bVar6 = UnityEngine_Object__op_Implicit(exists);
		pSVar9 = (System_String_o *)0x0;
		pSVar7 = pSVar9;
		if (bVar6) {
			pUVar4 = this->super.mTarget;
			if (pUVar4 == (UnityEngine_TextMesh_o *)0x0) goto LAB_1806ddc1a;
			pSVar7 = UnityEngine_TextMesh__get_text(pUVar4);
		}
		*primaryTerm = pSVar7;
		thunk_FUN_180331db0();
		bVar6 = System_String__IsNullOrEmpty(Secondary);
		if (bVar6) {
			pUVar4 = this->super.mTarget;
			if (pUVar4 == (UnityEngine_TextMesh_o *)0x0) {
	LAB_1806ddc1a:
				FUN_1802b5710();
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			pUVar8 = UnityEngine_TextMesh__get_font(pUVar4);
			bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar8,(UnityEngine_Object_o *)0x0);
			if (bVar6) {
				pUVar4 = this->super.mTarget;
				if ((pUVar4 == (UnityEngine_TextMesh_o *)0x0) || (pUVar8 = UnityEngine_TextMesh__get_font(pUVar4),pUVar8 == (UnityEngine_Font_o *)0x0)) goto LAB_1806ddc1a;
				pSVar9 = UnityEngine_Object__get_name((UnityEngine_Object_o *)pUVar8);
			}
		}
		*secondaryTerm = pSVar9;
		if (_DAT_183459b48 != 0) {
			uVar10 = (uint)((ulonglong)secondaryTerm >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar10 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar10 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x6DD830 Offset: 0x6DCC30 VA: 0x1806DD830 Slot: 6
	public override void DoLocalize(Localize cmp, string mainTranslation, string secondaryTranslation)
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityStandard_TextMesh__DoLocalize(I2_Loc_LocalizeTarget_UnityStandard_TextMesh_o *this, I2_Loc_Localize_o *cmp, System_String_o *mainTranslation, System_String_o *secondaryTranslation, MethodInfo *method)
		UnityEngine_TextMesh_o *pUVar1;
		UnityEngine_Component_o *__this_00;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		UnityEngine_Font_o *pUVar5;
		UnityEngine_Font_o *x;
		UnityEngine_Renderer_o *__this_01;
		UnityEngine_Material_o *m;
		System_String_o *a;
		longlong lVar6;
		System_String_o *pSStackX_18;
		System_String_o *pSStackX_20;

		pSStackX_18 = mainTranslation;
		pSStackX_20 = secondaryTranslation;
		if (DAT_183443305 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponentInChildren<MeshRenderer>__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_Localize_GetSecondaryTranslatedObj<Font>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183443305 = '\x01';
		}
		if (cmp == (I2_Loc_Localize_o *)0x0) goto LAB_1806ddb00;
		pUVar5 = (UnityEngine_Font_o *)I2_Loc_Localize__GetSecondaryTranslatedObj<object> (cmp,&pSStackX_18,&pSStackX_20,(MethodInfo_94BC40 *)Method_I2_Loc_Localize_GetSecondaryTranslatedObj<Font>__);
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar5,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pUVar1 = this->super.mTarget;
			if (pUVar1 == (UnityEngine_TextMesh_o *)0x0) goto LAB_1806ddb00;
			x = UnityEngine_TextMesh__get_font(pUVar1);
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)pUVar5);
			if (bVar3) {
				pUVar1 = this->super.mTarget;
				if (pUVar1 == (UnityEngine_TextMesh_o *)0x0) goto LAB_1806ddb00;
				UnityEngine_TextMesh__set_font(pUVar1,pUVar5);
				__this_00 = (UnityEngine_Component_o *)this->super.mTarget;
				if (((__this_00 == (UnityEngine_Component_o *)0x0) || (__this_01 = (UnityEngine_Renderer_o *)UnityEngine_Component__GetComponentInChildren<object> (__this_00,(MethodInfo_8B65C0 *)Method_UnityEngine_Component_GetComponentInChildren<MeshRenderer>__), pUVar5 == (UnityEngine_Font_o *)0x0)) || (m = UnityEngine_Font__get_material(pUVar5),__this_01 == (UnityEngine_Renderer_o *)0x0)) goto LAB_1806ddb00;
				UnityEngine_Renderer__SetMaterial__ICF3(__this_01,m);
			}
		}
		if (this->mInitializeAlignment != false) {
			pUVar1 = this->super.mTarget;
			this->mInitializeAlignment = false;
			if (pUVar1 == (UnityEngine_TextMesh_o *)0x0) goto LAB_1806ddb00;
			iVar4 = UnityEngine_TextMesh__get_alignment(pUVar1);
			this->mAlignment_RTL = iVar4;
			this->mAlignment_LTR = iVar4;
			if ((I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left != false) && (this->mAlignment_RTL == 2)) {
				this->mAlignment_LTR = 0;
			}
			if ((I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left == false) && (this->mAlignment_LTR == 0)) {
				this->mAlignment_RTL = 2;
			}
		}
		if (pSStackX_18 == (System_String_o *)0x0) {
			return;
		}
		pUVar1 = this->super.mTarget;
		if (pUVar1 != (UnityEngine_TextMesh_o *)0x0) {
			a = UnityEngine_TextMesh__get_text(pUVar1);
			bVar3 = System_String__op_Inequality(a,pSStackX_18);
			if (!bVar3) {
				return;
			}
			if (cmp->CorrectAlignmentForRTL != false) {
				pUVar1 = this->super.mTarget;
				if (pUVar1 == (UnityEngine_TextMesh_o *)0x0) goto LAB_1806ddb00;
				iVar4 = UnityEngine_TextMesh__get_alignment(pUVar1);
				if (iVar4 != 1) {
					pUVar1 = this->super.mTarget;
					if (pUVar1 == (UnityEngine_TextMesh_o *)0x0) goto LAB_1806ddb00;
					lVar6 = 0x20;
					if (I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left == false) {
						lVar6 = 0x24;
					}
					UnityEngine_TextMesh__set_alignment(pUVar1,*(int32_t *)((longlong)&this->klass + lVar6));
				}
			}
			pUVar1 = this->super.mTarget;
			if ((pUVar1 != (UnityEngine_TextMesh_o *)0x0) && (pUVar5 = UnityEngine_TextMesh__get_font(pUVar1),pUVar5 != (UnityEngine_Font_o *)0x0)) {
				UnityEngine_Font__RequestCharactersInTexture(pUVar5,pSStackX_18);
				pUVar1 = this->super.mTarget;
				if (pUVar1 != (UnityEngine_TextMesh_o *)0x0) {
					UnityEngine_TextMesh__set_text(pUVar1,pSStackX_18);
					return;
				}
			}
		}
	LAB_1806ddb00:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6DDC20 Offset: 0x6DD020 VA: 0x1806DDC20
	public void .ctor()
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityStandard_TextMesh___ctor(I2_Loc_LocalizeTarget_UnityStandard_TextMesh_o *this, MethodInfo *method)
		if (DAT_183443306 == '\0') {
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTarget<TextMesh>__ctor__);
			DAT_183443306 = '\x01';
		}
		this->mAlignment_RTL = 2;
		this->mInitializeAlignment = true;
		MatSwapViz___ctor__ICF10((MatSwapViz_o *)this,Method_I2_Loc_LocalizeTarget<TextMesh>__ctor__);
		return;
	}
}
