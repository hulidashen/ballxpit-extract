// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.LocalizeTarget_UnityStandard_Child
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
public class LocalizeTarget_UnityStandard_Child : LocalizeTarget<GameObject> // TypeDefIndex: 1762
{
	// Methods

	// RVA: 0x6DC830 Offset: 0x6DBC30 VA: 0x1806DC830
	private static void .cctor()
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityStandard_Child___cctor__ICF2(MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		I2_Loc_ILocalizeTargetDescriptor_o *desc;

		if (DAT_1834432f3 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LocalizeTargetDesc_Child_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9266/*"Child"*/);
			DAT_1834432f3 = '\x01';
		}
		desc = (I2_Loc_ILocalizeTargetDescriptor_o *)thunk_FUN_1802f0450(I2_Loc_LocalizeTargetDesc_Child_TypeInfo);
		if (DAT_1834432f2 == '\0') {
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTargetDesc<LocalizeTarget_UnityStandard_Child>__ctor__);
			DAT_1834432f2 = '\x01';
		}
		System_Enum___ctor__ICF547((System_Enum_o *)desc,Method_I2_Loc_LocalizeTargetDesc<LocalizeTarget_UnityStandard_Child>__ctor__);
		if (desc != (I2_Loc_ILocalizeTargetDescriptor_o *)0x0) {
			desc->Name = "Child";
			thunk_FUN_180331db0(&desc->fields);
			desc->Priority = 200;
			I2_Loc_LocalizationManager__RegisterTarget(desc);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[RuntimeInitializeOnLoadMethod(1)]
	// RVA: 0x6DC830 Offset: 0x6DBC30 VA: 0x1806DC830
	private static void AutoRegister()
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityStandard_Child___cctor__ICF2(MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		I2_Loc_ILocalizeTargetDescriptor_o *desc;

		if (DAT_1834432f3 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LocalizeTargetDesc_Child_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9266/*"Child"*/);
			DAT_1834432f3 = '\x01';
		}
		desc = (I2_Loc_ILocalizeTargetDescriptor_o *)thunk_FUN_1802f0450(I2_Loc_LocalizeTargetDesc_Child_TypeInfo);
		if (DAT_1834432f2 == '\0') {
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTargetDesc<LocalizeTarget_UnityStandard_Child>__ctor__);
			DAT_1834432f2 = '\x01';
		}
		System_Enum___ctor__ICF547((System_Enum_o *)desc,Method_I2_Loc_LocalizeTargetDesc<LocalizeTarget_UnityStandard_Child>__ctor__);
		if (desc != (I2_Loc_ILocalizeTargetDescriptor_o *)0x0) {
			desc->Name = "Child";
			thunk_FUN_180331db0(&desc->fields);
			desc->Priority = 200;
			I2_Loc_LocalizationManager__RegisterTarget(desc);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6DB000 Offset: 0x6DA400 VA: 0x1806DB000 Slot: 4
	public override bool IsValid(Localize cmp)
	{
		// Ghidra: bool I2_Loc_LocalizeTargetDesc_Child__CanLocalize__ICF2(I2_Loc_LocalizeTargetDesc_Child_o *this, I2_Loc_Localize_o *cmp, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		undefined uVar2;
		int32_t iVar3;
		UnityEngine_Transform_o *__this_00;

		if (cmp != (I2_Loc_Localize_o *)0x0) {
			__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)cmp);
			if (__this_00 != (UnityEngine_Transform_o *)0x0) {
				iVar3 = UnityEngine_Transform__get_childCount(__this_00);
				return 1 < iVar3;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar2 = (*pcVar1)();
		return (bool)uVar2;
	}

	// RVA: 0x6DCAA0 Offset: 0x6DBEA0 VA: 0x1806DCAA0 Slot: 10
	public override eTermType GetPrimaryTermType(Localize cmp)
	{
		// Ghidra: int32_t System_Char__GetTypeCode__ICF25(uint16_t this, MethodInfo *method)
		// 注意: 这段机器码被 46 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 4;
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

	// RVA: 0x6DCA50 Offset: 0x6DBE50 VA: 0x1806DCA50 Slot: 5
	public override void GetFinalTerms(Localize cmp, string Main, string Secondary, out string primaryTerm, out string secondaryTerm)
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityStandard_Child__GetFinalTerms__ICF2(I2_Loc_LocalizeTarget_UnityStandard_Child_o *this, I2_Loc_Localize_o *cmp, System_String_o *Main, System_String_o *Secondary, System_String_o **primaryTerm, System_String_o **secondaryTerm, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_String_o *pSVar5;
		uint uVar6;

		if (cmp == (I2_Loc_Localize_o *)0x0) {
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		pSVar5 = UnityEngine_Object__get_name((UnityEngine_Object_o *)cmp);
		*primaryTerm = pSVar5;
		thunk_FUN_180331db0(primaryTerm,pSVar5);
		*secondaryTerm = (System_String_o *)0x0;
		if (_DAT_183459b48 != 0) {
			uVar6 = (uint)((ulonglong)secondaryTerm >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x6DC900 Offset: 0x6DBD00 VA: 0x1806DC900 Slot: 6
	public override void DoLocalize(Localize cmp, string mainTranslation, string secondaryTranslation)
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityStandard_Child__DoLocalize(I2_Loc_LocalizeTarget_UnityStandard_Child_o *this, I2_Loc_Localize_o *cmp, System_String_o *mainTranslation, System_String_o *secondaryTranslation, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_GameObject_o *__this_02;
		System_String_o *a;
		int index;

		if (DAT_1834432f4 == '\0') {
			FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
			DAT_1834432f4 = '\x01';
		}
		bVar2 = System_String__IsNullOrEmpty(mainTranslation);
		if (bVar2) {
			return;
		}
		if (cmp != (I2_Loc_Localize_o *)0x0) {
			__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)cmp);
			if (mainTranslation != (System_String_o *)0x0) {
				iVar3 = System_String__LastIndexOfAny(mainTranslation,I2_Loc_LanguageSourceData_TypeInfo->static_fields->CategorySeparators);
				if (-1 < iVar3) {
					mainTranslation = System_String__Substring(mainTranslation,iVar3 + 1);
				}
				index = 0;
				if (__this_00 != (UnityEngine_Transform_o *)0x0) {
					while( true ) {
						iVar3 = UnityEngine_Transform__get_childCount(__this_00);
						if (iVar3 <= index) {
							return;
						}
						__this_01 = UnityEngine_Transform__GetChild(__this_00,index);
						if (__this_01 == (UnityEngine_Transform_o *)0x0) break;
						__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_01);
						a = UnityEngine_Object__get_name((UnityEngine_Object_o *)__this_01);
						bVar2 = System_String__Equals__ICF2(a,mainTranslation);
						if (__this_02 == (UnityEngine_GameObject_o *)0x0) break;
						UnityEngine_GameObject__SetActive(__this_02,bVar2);
						index = index + 1;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6DCAB0 Offset: 0x6DBEB0 VA: 0x1806DCAB0
	public void .ctor()
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityStandard_Child___ctor(I2_Loc_LocalizeTarget_UnityStandard_Child_o *this, MethodInfo *method)
		if (DAT_1834432f5 == '\0') {
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTarget<GameObject>__ctor__);
			DAT_1834432f5 = '\x01';
		}
		MatSwapViz___ctor__ICF10((MatSwapViz_o *)this,Method_I2_Loc_LocalizeTarget<GameObject>__ctor__);
		return;
	}
}
