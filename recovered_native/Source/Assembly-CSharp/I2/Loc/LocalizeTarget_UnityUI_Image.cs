// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.LocalizeTarget_UnityUI_Image
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
public class LocalizeTarget_UnityUI_Image : LocalizeTarget<Image> // TypeDefIndex: 1769
{
	// Methods

	// RVA: 0x6DDF20 Offset: 0x6DD320 VA: 0x1806DDF20
	private static void .cctor()
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityUI_Image___cctor__ICF2(MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		I2_Loc_ILocalizeTargetDescriptor_o *desc;

		if (DAT_18344330b == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTargetDesc_Type<Image,_LocalizeTarget_UnityUI_Image>__ctor__);
			FUN_1802b54c0(&I2_Loc_LocalizeTargetDesc_Type<Image,_LocalizeTarget_UnityUI_Image>_TypeInfo);
			FUN_1802b54c0(&StringLiteral_6274/*"Image"*/);
			DAT_18344330b = '\x01';
		}
		desc = (I2_Loc_ILocalizeTargetDescriptor_o *)thunk_FUN_1802f0450(I2_Loc_LocalizeTargetDesc_Type<Image,_LocalizeTarget_UnityUI_Image>_TypeInfo);
		System_Enum___ctor__ICF547((System_Enum_o *)desc,Method_I2_Loc_LocalizeTargetDesc_Type<Image,_LocalizeTarget_UnityUI_Image>__ctor__);
		if (desc != (I2_Loc_ILocalizeTargetDescriptor_o *)0x0) {
			desc->Name = "Image";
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
	// RVA: 0x6DDF20 Offset: 0x6DD320 VA: 0x1806DDF20
	private static void AutoRegister()
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityUI_Image___cctor__ICF2(MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		I2_Loc_ILocalizeTargetDescriptor_o *desc;

		if (DAT_18344330b == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTargetDesc_Type<Image,_LocalizeTarget_UnityUI_Image>__ctor__);
			FUN_1802b54c0(&I2_Loc_LocalizeTargetDesc_Type<Image,_LocalizeTarget_UnityUI_Image>_TypeInfo);
			FUN_1802b54c0(&StringLiteral_6274/*"Image"*/);
			DAT_18344330b = '\x01';
		}
		desc = (I2_Loc_ILocalizeTargetDescriptor_o *)thunk_FUN_1802f0450(I2_Loc_LocalizeTargetDesc_Type<Image,_LocalizeTarget_UnityUI_Image>_TypeInfo);
		System_Enum___ctor__ICF547((System_Enum_o *)desc,Method_I2_Loc_LocalizeTargetDesc_Type<Image,_LocalizeTarget_UnityUI_Image>__ctor__);
		if (desc != (I2_Loc_ILocalizeTargetDescriptor_o *)0x0) {
			desc->Name = "Image";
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

	// RVA: 0x3F78B0 Offset: 0x3F6CB0 VA: 0x1803F78B0 Slot: 7
	public override bool CanUseSecondaryTerm()
	{
		// Ghidra: bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3073 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return false;
	}

	// RVA: 0x3F78B0 Offset: 0x3F6CB0 VA: 0x1803F78B0 Slot: 8
	public override bool AllowMainTermToBeRTL()
	{
		// Ghidra: bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3073 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return false;
	}

	// RVA: 0x3F78B0 Offset: 0x3F6CB0 VA: 0x1803F78B0 Slot: 9
	public override bool AllowSecondTermToBeRTL()
	{
		// Ghidra: bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3073 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return false;
	}

	// RVA: 0x6DE290 Offset: 0x6DD690 VA: 0x1806DE290 Slot: 10
	public override eTermType GetPrimaryTermType(Localize cmp)
	{
		// Ghidra: int32_t I2_Loc_LocalizeTarget_UnityUI_Image__GetPrimaryTermType(I2_Loc_LocalizeTarget_UnityUI_Image_o *this, I2_Loc_Localize_o *cmp, MethodInfo *method)
		UnityEngine_UI_Image_o *pUVar1;
		UnityEngine_Object_o *x;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;

		if (DAT_18344330c == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344330c = '\x01';
		}
		pUVar1 = this->super.mTarget;
		if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
			x = (UnityEngine_Object_o *)pUVar1->m_Sprite;
			bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
			iVar4 = 5;
			if (bVar3) {
				iVar4 = 2;
			}
			return iVar4;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar4 = (*pcVar2)();
		return iVar4;
	}

	// RVA: 0x3882F0 Offset: 0x3876F0 VA: 0x1803882F0 Slot: 11
	public override eTermType GetSecondaryTermType(Localize cmp)
	{
		// Ghidra: int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 396 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0;
	}

	// RVA: 0x6DE0D0 Offset: 0x6DD4D0 VA: 0x1806DE0D0 Slot: 5
	public override void GetFinalTerms(Localize cmp, string Main, string Secondary, out string primaryTerm, out string secondaryTerm)
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityUI_Image__GetFinalTerms(I2_Loc_LocalizeTarget_UnityUI_Image_o *this, I2_Loc_Localize_o *cmp, System_String_o *Main, System_String_o *Secondary, System_String_o **primaryTerm, System_String_o **secondaryTerm, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		UnityEngine_UI_Image_o *pUVar4;
		code *pcVar5;
		bool bVar6;
		UnityEngine_Object_o *pUVar7;
		System_String_o *pSVar8;
		System_String_o *str2;
		uint uVar9;

		if (DAT_18344330d == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			FUN_1802b54c0(&StringLiteral_12194/*"."*/);
			DAT_18344330d = '\x01';
		}
		pUVar4 = this->super.mTarget;
		if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
			pUVar7 = (UnityEngine_Object_o *)(*(pUVar4->klass->vtable)._35_get_mainTexture.methodPtr)();
			bVar6 = UnityEngine_Object__op_Implicit(pUVar7);
			pSVar8 = "";
			if (bVar6) {
				pUVar4 = this->super.mTarget;
				if ((pUVar4 == (UnityEngine_UI_Image_o *)0x0) || (pUVar7 = (UnityEngine_Object_o *)(*(pUVar4->klass->vtable)._35_get_mainTexture.methodPtr)(),pUVar7 == (UnityEngine_Object_o *)0x0)) goto LAB_1806de27c;
				pSVar8 = UnityEngine_Object__get_name(pUVar7);
			}
			*primaryTerm = pSVar8;
			thunk_FUN_180331db0(primaryTerm);
			pUVar4 = this->super.mTarget;
			if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
				pUVar7 = (UnityEngine_Object_o *)pUVar4->m_Sprite;
				bVar6 = UnityEngine_Object__op_Inequality(pUVar7,(UnityEngine_Object_o *)0x0);
				if (bVar6) {
					pUVar4 = this->super.mTarget;
					if ((pUVar4 == (UnityEngine_UI_Image_o *)0x0) || (pUVar7 = (UnityEngine_Object_o *)pUVar4->m_Sprite,pUVar7 == (UnityEngine_Object_o *)0x0)) goto LAB_1806de27c;
					pSVar8 = UnityEngine_Object__get_name(pUVar7);
					bVar6 = System_String__op_Inequality(pSVar8,*primaryTerm);
					if (bVar6) {
						pUVar4 = this->super.mTarget;
						pSVar8 = *primaryTerm;
						if ((pUVar4 == (UnityEngine_UI_Image_o *)0x0) || (pUVar7 = (UnityEngine_Object_o *)pUVar4->m_Sprite,pUVar7 == (UnityEngine_Object_o *)0x0)) goto LAB_1806de27c;
						str2 = UnityEngine_Object__get_name(pUVar7);
						pSVar8 = System_String__Concat(pSVar8,".",str2);
						*primaryTerm = pSVar8;
						thunk_FUN_180331db0(primaryTerm,pSVar8);
					}
				}
				*secondaryTerm = (System_String_o *)0x0;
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
		}
	LAB_1806de27c:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x6DDFE0 Offset: 0x6DD3E0 VA: 0x1806DDFE0 Slot: 6
	public override void DoLocalize(Localize cmp, string mainTranslation, string secondaryTranslation)
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityUI_Image__DoLocalize(I2_Loc_LocalizeTarget_UnityUI_Image_o *this, I2_Loc_Localize_o *cmp, System_String_o *mainTranslation, System_String_o *secondaryTranslation, MethodInfo *method)
		UnityEngine_UI_Image_o *pUVar1;
		UnityEngine_Object_o *x;
		code *pcVar2;
		bool bVar3;
		System_String_o *a;
		UnityEngine_Sprite_o *value;

		if (DAT_18344330e == '\0') {
			FUN_1802b54c0(&Method_I2_Loc_Localize_FindTranslatedObject<Sprite>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344330e = '\x01';
		}
		pUVar1 = this->super.mTarget;
		if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
			x = (UnityEngine_Object_o *)pUVar1->m_Sprite;
			bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
			if (!bVar3) {
				if (x == (UnityEngine_Object_o *)0x0) goto LAB_1806de0c3;
				a = UnityEngine_Object__get_name(x);
				bVar3 = System_String__op_Inequality(a,mainTranslation);
				if (!bVar3) {
					return;
				}
			}
			pUVar1 = this->super.mTarget;
			if ((cmp != (I2_Loc_Localize_o *)0x0) && (value = (UnityEngine_Sprite_o *)I2_Loc_Localize__FindTranslatedObject<object> (cmp,mainTranslation,(MethodInfo_94B860 *)Method_I2_Loc_Localize_FindTranslatedObject<Sprite>__),pUVar1 != (UnityEngine_UI_Image_o *)0x0)) {
				UnityEngine_UI_Image__set_sprite(pUVar1,value);
				return;
			}
		}
	LAB_1806de0c3:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6DE310 Offset: 0x6DD710 VA: 0x1806DE310
	public void .ctor()
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityUI_Image___ctor(I2_Loc_LocalizeTarget_UnityUI_Image_o *this, MethodInfo *method)
		if (DAT_18344330f == '\0') {
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTarget<Image>__ctor__);
			DAT_18344330f = '\x01';
		}
		MatSwapViz___ctor__ICF10((MatSwapViz_o *)this,Method_I2_Loc_LocalizeTarget<Image>__ctor__);
		return;
	}
}
