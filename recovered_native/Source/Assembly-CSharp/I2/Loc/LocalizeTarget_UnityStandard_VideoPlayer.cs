// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.LocalizeTarget_UnityStandard_VideoPlayer
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
public class LocalizeTarget_UnityStandard_VideoPlayer : LocalizeTarget<VideoPlayer> // TypeDefIndex: 1768
{
	// Methods

	// RVA: 0x6DDC70 Offset: 0x6DD070 VA: 0x1806DDC70
	private static void .cctor()
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityStandard_VideoPlayer___cctor__ICF2(MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		I2_Loc_ILocalizeTargetDescriptor_o *desc;

		if (DAT_183443307 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTargetDesc_Type<VideoPlayer,_LocalizeTarget_UnityStandard_VideoPlayer>__ctor__);
			FUN_1802b54c0(&I2_Loc_LocalizeTargetDesc_Type<VideoPlayer,_LocalizeTarget_UnityStandard_VideoPlayer>_TypeInfo);
			FUN_1802b54c0(&StringLiteral_8351/*"VideoPlayer"*/);
			DAT_183443307 = '\x01';
		}
		desc = (I2_Loc_ILocalizeTargetDescriptor_o *)thunk_FUN_1802f0450(I2_Loc_LocalizeTargetDesc_Type<VideoPlayer,_LocalizeTarget_UnityStandard_VideoPlayer>_TypeInfo);
		System_Enum___ctor__ICF547((System_Enum_o *)desc,Method_I2_Loc_LocalizeTargetDesc_Type<VideoPlayer,_LocalizeTarget_UnityStandard_VideoPlayer>__ctor__);
		if (desc != (I2_Loc_ILocalizeTargetDescriptor_o *)0x0) {
			desc->Name = "VideoPlayer";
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
	// RVA: 0x6DDC70 Offset: 0x6DD070 VA: 0x1806DDC70
	private static void AutoRegister()
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityStandard_VideoPlayer___cctor__ICF2(MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		I2_Loc_ILocalizeTargetDescriptor_o *desc;

		if (DAT_183443307 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTargetDesc_Type<VideoPlayer,_LocalizeTarget_UnityStandard_VideoPlayer>__ctor__);
			FUN_1802b54c0(&I2_Loc_LocalizeTargetDesc_Type<VideoPlayer,_LocalizeTarget_UnityStandard_VideoPlayer>_TypeInfo);
			FUN_1802b54c0(&StringLiteral_8351/*"VideoPlayer"*/);
			DAT_183443307 = '\x01';
		}
		desc = (I2_Loc_ILocalizeTargetDescriptor_o *)thunk_FUN_1802f0450(I2_Loc_LocalizeTargetDesc_Type<VideoPlayer,_LocalizeTarget_UnityStandard_VideoPlayer>_TypeInfo);
		System_Enum___ctor__ICF547((System_Enum_o *)desc,Method_I2_Loc_LocalizeTargetDesc_Type<VideoPlayer,_LocalizeTarget_UnityStandard_VideoPlayer>__ctor__);
		if (desc != (I2_Loc_ILocalizeTargetDescriptor_o *)0x0) {
			desc->Name = "VideoPlayer";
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

	// RVA: 0x6DDED0 Offset: 0x6DD2D0 VA: 0x1806DDED0 Slot: 10
	public override eTermType GetPrimaryTermType(Localize cmp)
	{
		// Ghidra: int32_t System_Int64__GetTypeCode__ICF4(int64_t this, MethodInfo *method)
		// 注意: 这段机器码被 4 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0xb;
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

	// RVA: 0x6DDE20 Offset: 0x6DD220 VA: 0x1806DDE20 Slot: 5
	public override void GetFinalTerms(Localize cmp, string Main, string Secondary, out string primaryTerm, out string secondaryTerm)
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityStandard_VideoPlayer__GetFinalTerms(I2_Loc_LocalizeTarget_UnityStandard_VideoPlayer_o *this, I2_Loc_Localize_o *cmp, System_String_o *Main, System_String_o *Secondary, System_String_o **primaryTerm, System_String_o **secondaryTerm, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		UnityEngine_Video_VideoPlayer_o *__this_00;
		code *pcVar4;
		bool bVar5;
		UnityEngine_Object_o *x;
		System_String_o *pSVar6;
		uint uVar7;

		if (DAT_183443308 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183443308 = '\x01';
		}
		__this_00 = this->super.mTarget;
		if (__this_00 == (UnityEngine_Video_VideoPlayer_o *)0x0) {
	LAB_1806ddec8:
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		x = (UnityEngine_Object_o *)UnityEngine_Video_VideoPlayer__get_clip(__this_00);
		bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			if (x == (UnityEngine_Object_o *)0x0) goto LAB_1806ddec8;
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

	// RVA: 0x6DDD30 Offset: 0x6DD130 VA: 0x1806DDD30 Slot: 6
	public override void DoLocalize(Localize cmp, string mainTranslation, string secondaryTranslation)
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityStandard_VideoPlayer__DoLocalize(I2_Loc_LocalizeTarget_UnityStandard_VideoPlayer_o *this, I2_Loc_Localize_o *cmp, System_String_o *mainTranslation, System_String_o *secondaryTranslation, MethodInfo *method)
		UnityEngine_Video_VideoPlayer_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Object_o *x;
		System_String_o *a;
		UnityEngine_Video_VideoClip_o *value;

		if (DAT_183443309 == '\0') {
			FUN_1802b54c0(&Method_I2_Loc_Localize_FindTranslatedObject<VideoClip>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183443309 = '\x01';
		}
		pUVar1 = this->super.mTarget;
		if (pUVar1 != (UnityEngine_Video_VideoPlayer_o *)0x0) {
			x = (UnityEngine_Object_o *)UnityEngine_Video_VideoPlayer__get_clip(pUVar1);
			bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
			if (!bVar3) {
				if (x == (UnityEngine_Object_o *)0x0) goto LAB_1806dde16;
				a = UnityEngine_Object__get_name(x);
				bVar3 = System_String__op_Inequality(a,mainTranslation);
				if (!bVar3) {
					return;
				}
			}
			pUVar1 = this->super.mTarget;
			if ((cmp != (I2_Loc_Localize_o *)0x0) && (value = (UnityEngine_Video_VideoClip_o *)I2_Loc_Localize__FindTranslatedObject<object> (cmp,mainTranslation,(MethodInfo_94B860 *)Method_I2_Loc_Localize_FindTranslatedObject<VideoClip>__),pUVar1 != (UnityEngine_Video_VideoPlayer_o *)0x0)) {
				UnityEngine_Video_VideoPlayer__set_clip(pUVar1,value);
				return;
			}
		}
	LAB_1806dde16:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6DDEE0 Offset: 0x6DD2E0 VA: 0x1806DDEE0
	public void .ctor()
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityStandard_VideoPlayer___ctor(I2_Loc_LocalizeTarget_UnityStandard_VideoPlayer_o *this, MethodInfo *method)
		if (DAT_18344330a == '\0') {
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTarget<VideoPlayer>__ctor__);
			DAT_18344330a = '\x01';
		}
		MatSwapViz___ctor__ICF10((MatSwapViz_o *)this,Method_I2_Loc_LocalizeTarget<VideoPlayer>__ctor__);
		return;
	}
}
