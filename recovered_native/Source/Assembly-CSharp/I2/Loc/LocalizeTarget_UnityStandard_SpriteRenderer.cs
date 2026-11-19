// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.LocalizeTarget_UnityStandard_SpriteRenderer
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
public class LocalizeTarget_UnityStandard_SpriteRenderer : LocalizeTarget<SpriteRenderer> // TypeDefIndex: 1766
{
	// Methods

	// RVA: 0x6DD4D0 Offset: 0x6DC8D0 VA: 0x1806DD4D0
	private static void .cctor()
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityStandard_SpriteRenderer___cctor__ICF2(MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		I2_Loc_ILocalizeTargetDescriptor_o *desc;

		if (DAT_1834432ff == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTargetDesc_Type<SpriteRenderer,_LocalizeTarget_UnityStandard_SpriteRenderer>__ctor__);
			FUN_1802b54c0(&I2_Loc_LocalizeTargetDesc_Type<SpriteRenderer,_LocalizeTarget_UnityStandard_SpriteRenderer>_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12076/*"SpriteRenderer"*/);
			DAT_1834432ff = '\x01';
		}
		desc = (I2_Loc_ILocalizeTargetDescriptor_o *)thunk_FUN_1802f0450(I2_Loc_LocalizeTargetDesc_Type<SpriteRenderer,_LocalizeTarget_UnityStandard_SpriteRenderer>_TypeInfo);
		System_Enum___ctor__ICF547((System_Enum_o *)desc,Method_I2_Loc_LocalizeTargetDesc_Type<SpriteRenderer,_LocalizeTarget_UnityStandard_SpriteRenderer>__ctor__);
		if (desc != (I2_Loc_ILocalizeTargetDescriptor_o *)0x0) {
			desc->Name = "SpriteRenderer";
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
	// RVA: 0x6DD4D0 Offset: 0x6DC8D0 VA: 0x1806DD4D0
	private static void AutoRegister()
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityStandard_SpriteRenderer___cctor__ICF2(MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		I2_Loc_ILocalizeTargetDescriptor_o *desc;

		if (DAT_1834432ff == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTargetDesc_Type<SpriteRenderer,_LocalizeTarget_UnityStandard_SpriteRenderer>__ctor__);
			FUN_1802b54c0(&I2_Loc_LocalizeTargetDesc_Type<SpriteRenderer,_LocalizeTarget_UnityStandard_SpriteRenderer>_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12076/*"SpriteRenderer"*/);
			DAT_1834432ff = '\x01';
		}
		desc = (I2_Loc_ILocalizeTargetDescriptor_o *)thunk_FUN_1802f0450(I2_Loc_LocalizeTargetDesc_Type<SpriteRenderer,_LocalizeTarget_UnityStandard_SpriteRenderer>_TypeInfo);
		System_Enum___ctor__ICF547((System_Enum_o *)desc,Method_I2_Loc_LocalizeTargetDesc_Type<SpriteRenderer,_LocalizeTarget_UnityStandard_SpriteRenderer>__ctor__);
		if (desc != (I2_Loc_ILocalizeTargetDescriptor_o *)0x0) {
			desc->Name = "SpriteRenderer";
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

	// RVA: 0x6B09B0 Offset: 0x6AFDB0 VA: 0x1806B09B0 Slot: 10
	public override eTermType GetPrimaryTermType(Localize cmp)
	{
		// Ghidra: int32_t System_SByte__GetTypeCode__ICF20(int8_t this, MethodInfo *method)
		// 注意: 这段机器码被 22 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 5;
	}

	// RVA: 0x3882F0 Offset: 0x3876F0 VA: 0x1803882F0 Slot: 11
	public override eTermType GetSecondaryTermType(Localize cmp)
	{
		// Ghidra: int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 396 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0;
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

	// RVA: 0x6DD680 Offset: 0x6DCA80 VA: 0x1806DD680 Slot: 5
	public override void GetFinalTerms(Localize cmp, string Main, string Secondary, out string primaryTerm, out string secondaryTerm)
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityStandard_SpriteRenderer__GetFinalTerms(I2_Loc_LocalizeTarget_UnityStandard_SpriteRenderer_o *this, I2_Loc_Localize_o *cmp, System_String_o *Main, System_String_o *Secondary, System_String_o **primaryTerm, System_String_o **secondaryTerm, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		UnityEngine_SpriteRenderer_o *__this_00;
		code *pcVar4;
		bool bVar5;
		UnityEngine_Object_o *x;
		System_String_o *pSVar6;
		uint uVar7;

		if (DAT_183443300 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183443300 = '\x01';
		}
		__this_00 = this->super.mTarget;
		if (__this_00 == (UnityEngine_SpriteRenderer_o *)0x0) {
	LAB_1806dd728:
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		x = (UnityEngine_Object_o *)UnityEngine_SpriteRenderer__get_sprite(__this_00);
		bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			if (x == (UnityEngine_Object_o *)0x0) goto LAB_1806dd728;
			pSVar6 = UnityEngine_Object__get_name(x);
		}
		else {
			pSVar6 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
		}
		*primaryTerm = pSVar6;
		thunk_FUN_180331db0(primaryTerm,pSVar6);
		*secondaryTerm = (System_String_o *)0x0;
		if (_DAT_183459b48 != 0) {
			uVar7 = (uint)((ulonglong)secondaryTerm >> 0xc);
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

	// RVA: 0x6DD590 Offset: 0x6DC990 VA: 0x1806DD590 Slot: 6
	public override void DoLocalize(Localize cmp, string mainTranslation, string secondaryTranslation)
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityStandard_SpriteRenderer__DoLocalize(I2_Loc_LocalizeTarget_UnityStandard_SpriteRenderer_o *this, I2_Loc_Localize_o *cmp, System_String_o *mainTranslation, System_String_o *secondaryTranslation, MethodInfo *method)
		UnityEngine_SpriteRenderer_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Object_o *x;
		System_String_o *a;
		UnityEngine_Sprite_o *value;

		if (DAT_183443301 == '\0') {
			FUN_1802b54c0(&Method_I2_Loc_Localize_FindTranslatedObject<Sprite>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183443301 = '\x01';
		}
		pUVar1 = this->super.mTarget;
		if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
			x = (UnityEngine_Object_o *)UnityEngine_SpriteRenderer__get_sprite(pUVar1);
			bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
			if (!bVar3) {
				if (x == (UnityEngine_Object_o *)0x0) goto LAB_1806dd676;
				a = UnityEngine_Object__get_name(x);
				bVar3 = System_String__op_Inequality(a,mainTranslation);
				if (!bVar3) {
					return;
				}
			}
			pUVar1 = this->super.mTarget;
			if ((cmp != (I2_Loc_Localize_o *)0x0) && (value = (UnityEngine_Sprite_o *)I2_Loc_Localize__FindTranslatedObject<object> (cmp,mainTranslation,(MethodInfo_94B860 *)Method_I2_Loc_Localize_FindTranslatedObject<Sprite>__),pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0)) {
				UnityEngine_SpriteRenderer__set_sprite(pUVar1,value);
				return;
			}
		}
	LAB_1806dd676:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6DD730 Offset: 0x6DCB30 VA: 0x1806DD730
	public void .ctor()
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityStandard_SpriteRenderer___ctor(I2_Loc_LocalizeTarget_UnityStandard_SpriteRenderer_o *this, MethodInfo *method)
		if (DAT_183443302 == '\0') {
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTarget<SpriteRenderer>__ctor__);
			DAT_183443302 = '\x01';
		}
		MatSwapViz___ctor__ICF10((MatSwapViz_o *)this,Method_I2_Loc_LocalizeTarget<SpriteRenderer>__ctor__);
		return;
	}
}
