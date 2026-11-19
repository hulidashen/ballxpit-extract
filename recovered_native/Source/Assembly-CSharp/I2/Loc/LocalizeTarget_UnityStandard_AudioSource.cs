// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.LocalizeTarget_UnityStandard_AudioSource
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
public class LocalizeTarget_UnityStandard_AudioSource : LocalizeTarget<AudioSource> // TypeDefIndex: 1760
{
	// Methods

	// RVA: 0x6DC4F0 Offset: 0x6DB8F0 VA: 0x1806DC4F0
	private static void .cctor()
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityStandard_AudioSource___cctor__ICF2(MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		I2_Loc_ILocalizeTargetDescriptor_o *desc;

		if (DAT_1834432ee == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTargetDesc_Type<AudioSource,_LocalizeTarget_UnityStandard_AudioSource>__ctor__);
			FUN_1802b54c0(&I2_Loc_LocalizeTargetDesc_Type<AudioSource,_LocalizeTarget_UnityStandard_AudioSource>_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2588/*"AudioSource"*/);
			DAT_1834432ee = '\x01';
		}
		desc = (I2_Loc_ILocalizeTargetDescriptor_o *)thunk_FUN_1802f0450(I2_Loc_LocalizeTargetDesc_Type<AudioSource,_LocalizeTarget_UnityStandard_AudioSource>_TypeInfo);
		System_Enum___ctor__ICF547((System_Enum_o *)desc,Method_I2_Loc_LocalizeTargetDesc_Type<AudioSource,_LocalizeTarget_UnityStandard_AudioSource>__ctor__);
		if (desc != (I2_Loc_ILocalizeTargetDescriptor_o *)0x0) {
			desc->Name = "AudioSource";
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
	// RVA: 0x6DC4F0 Offset: 0x6DB8F0 VA: 0x1806DC4F0
	private static void AutoRegister()
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityStandard_AudioSource___cctor__ICF2(MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		I2_Loc_ILocalizeTargetDescriptor_o *desc;

		if (DAT_1834432ee == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTargetDesc_Type<AudioSource,_LocalizeTarget_UnityStandard_AudioSource>__ctor__);
			FUN_1802b54c0(&I2_Loc_LocalizeTargetDesc_Type<AudioSource,_LocalizeTarget_UnityStandard_AudioSource>_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2588/*"AudioSource"*/);
			DAT_1834432ee = '\x01';
		}
		desc = (I2_Loc_ILocalizeTargetDescriptor_o *)thunk_FUN_1802f0450(I2_Loc_LocalizeTargetDesc_Type<AudioSource,_LocalizeTarget_UnityStandard_AudioSource>_TypeInfo);
		System_Enum___ctor__ICF547((System_Enum_o *)desc,Method_I2_Loc_LocalizeTargetDesc_Type<AudioSource,_LocalizeTarget_UnityStandard_AudioSource>__ctor__);
		if (desc != (I2_Loc_ILocalizeTargetDescriptor_o *)0x0) {
			desc->Name = "AudioSource";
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

	// RVA: 0x44DD80 Offset: 0x44D180 VA: 0x18044DD80 Slot: 10
	public override eTermType GetPrimaryTermType(Localize cmp)
	{
		// Ghidra: int32_t System_Boolean__GetTypeCode__ICF25(bool this, MethodInfo *method)
		// 注意: 这段机器码被 37 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 3;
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

	// RVA: 0x6DC740 Offset: 0x6DBB40 VA: 0x1806DC740 Slot: 5
	public override void GetFinalTerms(Localize cmp, string Main, string Secondary, out string primaryTerm, out string secondaryTerm)
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityStandard_AudioSource__GetFinalTerms(I2_Loc_LocalizeTarget_UnityStandard_AudioSource_o *this, I2_Loc_Localize_o *cmp, System_String_o *Main, System_String_o *Secondary, System_String_o **primaryTerm, System_String_o **secondaryTerm, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		UnityEngine_AudioSource_o *__this_00;
		code *pcVar4;
		bool bVar5;
		UnityEngine_AudioClip_o *exists;
		System_String_o *pSVar6;
		uint uVar7;

		if (DAT_1834432ef == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834432ef = '\x01';
		}
		__this_00 = this->super.mTarget;
		if (__this_00 == (UnityEngine_AudioSource_o *)0x0) {
	LAB_1806dc7e5:
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		exists = UnityEngine_AudioSource__get_clip(__this_00);
		bVar5 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)exists);
		if (bVar5) {
			if (exists == (UnityEngine_AudioClip_o *)0x0) goto LAB_1806dc7e5;
			pSVar6 = UnityEngine_Object__get_name((UnityEngine_Object_o *)exists);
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

	// RVA: 0x6DC5B0 Offset: 0x6DB9B0 VA: 0x1806DC5B0 Slot: 6
	public override void DoLocalize(Localize cmp, string mainTranslation, string secondaryTranslation)
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityStandard_AudioSource__DoLocalize(I2_Loc_LocalizeTarget_UnityStandard_AudioSource_o *this, I2_Loc_Localize_o *cmp, System_String_o *mainTranslation, System_String_o *secondaryTranslation, MethodInfo *method)
		UnityEngine_AudioSource_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		bool bVar4;
		UnityEngine_AudioClip_o *pUVar5;
		UnityEngine_AudioClip_o *value;

		if (DAT_1834432f0 == '\0') {
			FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_Localize_FindTranslatedObject<AudioClip>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834432f0 = '\x01';
		}
		pUVar1 = this->super.mTarget;
		if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) goto LAB_1806dc72f;
		bVar3 = UnityEngine_AudioSource__get_isPlaying(pUVar1);
		if (bVar3) {
	LAB_1806dc63b:
			bVar3 = UnityEngine_Application__get_isPlaying();
		}
		else {
			pUVar1 = this->super.mTarget;
			if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) goto LAB_1806dc72f;
			bVar3 = UnityEngine_AudioSource__get_loop(pUVar1);
			if (bVar3) goto LAB_1806dc63b;
			bVar3 = false;
		}
		pUVar1 = this->super.mTarget;
		if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
			pUVar5 = UnityEngine_AudioSource__get_clip(pUVar1);
			if (cmp != (I2_Loc_Localize_o *)0x0) {
				value = (UnityEngine_AudioClip_o *)I2_Loc_Localize__FindTranslatedObject<object> (cmp,mainTranslation,(MethodInfo_94B860 *)Method_I2_Loc_Localize_FindTranslatedObject<AudioClip>__);
				bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar5,(UnityEngine_Object_o *)value);
				if (bVar4) {
					pUVar1 = this->super.mTarget;
					if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) goto LAB_1806dc72f;
					UnityEngine_AudioSource__set_clip__ICF2(pUVar1,value);
				}
				if (bVar3 != false) {
					pUVar1 = this->super.mTarget;
					if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) goto LAB_1806dc72f;
					pUVar5 = UnityEngine_AudioSource__get_clip(pUVar1);
					bVar3 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pUVar5);
					if (bVar3) {
						pUVar1 = this->super.mTarget;
						if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) goto LAB_1806dc72f;
						UnityEngine_AudioSource__Play(pUVar1);
					}
				}
				return;
			}
		}
	LAB_1806dc72f:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6DC7F0 Offset: 0x6DBBF0 VA: 0x1806DC7F0
	public void .ctor()
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityStandard_AudioSource___ctor(I2_Loc_LocalizeTarget_UnityStandard_AudioSource_o *this, MethodInfo *method)
		if (DAT_1834432f1 == '\0') {
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTarget<AudioSource>__ctor__);
			DAT_1834432f1 = '\x01';
		}
		MatSwapViz___ctor__ICF10((MatSwapViz_o *)this,Method_I2_Loc_LocalizeTarget<AudioSource>__ctor__);
		return;
	}
}
