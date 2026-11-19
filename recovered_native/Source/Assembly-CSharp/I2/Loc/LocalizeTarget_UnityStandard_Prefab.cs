// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.LocalizeTarget_UnityStandard_Prefab
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
public class LocalizeTarget_UnityStandard_Prefab : LocalizeTarget<GameObject> // TypeDefIndex: 1765
{
	// Methods

	// RVA: 0x6DCFC0 Offset: 0x6DC3C0 VA: 0x1806DCFC0
	private static void .cctor()
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityStandard_Prefab___cctor__ICF2(MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		I2_Loc_ILocalizeTargetDescriptor_o *desc;

		if (DAT_1834432fb == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LocalizeTargetDesc_Prefab_TypeInfo);
			FUN_1802b54c0(&StringLiteral_4394/*"Prefab"*/);
			DAT_1834432fb = '\x01';
		}
		desc = (I2_Loc_ILocalizeTargetDescriptor_o *)thunk_FUN_1802f0450(I2_Loc_LocalizeTargetDesc_Prefab_TypeInfo);
		if (DAT_1834432fa == '\0') {
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTargetDesc<LocalizeTarget_UnityStandard_Prefab>__ctor__);
			DAT_1834432fa = '\x01';
		}
		System_Enum___ctor__ICF547((System_Enum_o *)desc,Method_I2_Loc_LocalizeTargetDesc<LocalizeTarget_UnityStandard_Prefab>__ctor__);
		if (desc != (I2_Loc_ILocalizeTargetDescriptor_o *)0x0) {
			desc->Name = "Prefab";
			thunk_FUN_180331db0(&desc->fields);
			desc->Priority = 0xfa;
			I2_Loc_LocalizationManager__RegisterTarget(desc);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[RuntimeInitializeOnLoadMethod(1)]
	// RVA: 0x6DCFC0 Offset: 0x6DC3C0 VA: 0x1806DCFC0
	private static void AutoRegister()
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityStandard_Prefab___cctor__ICF2(MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		I2_Loc_ILocalizeTargetDescriptor_o *desc;

		if (DAT_1834432fb == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LocalizeTargetDesc_Prefab_TypeInfo);
			FUN_1802b54c0(&StringLiteral_4394/*"Prefab"*/);
			DAT_1834432fb = '\x01';
		}
		desc = (I2_Loc_ILocalizeTargetDescriptor_o *)thunk_FUN_1802f0450(I2_Loc_LocalizeTargetDesc_Prefab_TypeInfo);
		if (DAT_1834432fa == '\0') {
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTargetDesc<LocalizeTarget_UnityStandard_Prefab>__ctor__);
			DAT_1834432fa = '\x01';
		}
		System_Enum___ctor__ICF547((System_Enum_o *)desc,Method_I2_Loc_LocalizeTargetDesc<LocalizeTarget_UnityStandard_Prefab>__ctor__);
		if (desc != (I2_Loc_ILocalizeTargetDescriptor_o *)0x0) {
			desc->Name = "Prefab";
			thunk_FUN_180331db0(&desc->fields);
			desc->Priority = 0xfa;
			I2_Loc_LocalizationManager__RegisterTarget(desc);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0 Slot: 4
	public override bool IsValid(Localize cmp)
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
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

	// RVA: 0x6DD090 Offset: 0x6DC490 VA: 0x1806DD090 Slot: 6
	public override void DoLocalize(Localize cmp, string mainTranslation, string secondaryTranslation)
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityStandard_Prefab__DoLocalize(I2_Loc_LocalizeTarget_UnityStandard_Prefab_o *this, I2_Loc_Localize_o *cmp, System_String_o *mainTranslation, System_String_o *secondaryTranslation, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		int index;
		System_String_o *pSVar4;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Transform_o *x;
		UnityEngine_Transform_o *x_00;
		UnityEngine_Object_o *pUVar5;

		if (DAT_1834432fc == '\0') {
			FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834432fc = '\x01';
		}
		bVar2 = System_String__IsNullOrEmpty(mainTranslation);
		if (bVar2) {
			return;
		}
		pUVar5 = (UnityEngine_Object_o *)this->super.mTarget;
		bVar2 = UnityEngine_Object__op_Implicit(pUVar5);
		if (bVar2) {
			pUVar5 = (UnityEngine_Object_o *)this->super.mTarget;
			if (pUVar5 == (UnityEngine_Object_o *)0x0) goto LAB_1806dd2a7;
			pSVar4 = UnityEngine_Object__get_name(pUVar5);
			bVar2 = System_String__Equals__ICF2(pSVar4,mainTranslation);
			if (bVar2) {
				return;
			}
		}
		if (cmp != (I2_Loc_Localize_o *)0x0) {
			__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)cmp);
			if (mainTranslation != (System_String_o *)0x0) {
				iVar3 = System_String__LastIndexOfAny(mainTranslation,I2_Loc_LanguageSourceData_TypeInfo->static_fields->CategorySeparators);
				pSVar4 = mainTranslation;
				if (-1 < iVar3) {
					pSVar4 = System_String__Substring(mainTranslation,iVar3 + 1);
				}
				x = I2_Loc_LocalizeTarget_UnityStandard_Prefab__InstantiateNewPrefab(this,cmp,mainTranslation);
				bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
				if (!bVar2) {
					if ((x == (UnityEngine_Transform_o *)0x0) || (UnityEngine_Object__set_name((UnityEngine_Object_o *)x,pSVar4),__this_00 == (UnityEngine_Transform_o *)0x0)) goto LAB_1806dd2a7;
					index = UnityEngine_Transform__get_childCount(__this_00);
					while (index = index + -1, -1 < index) {
						x_00 = UnityEngine_Transform__GetChild(__this_00,index);
						bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)x);
						if (bVar2) {
							if (x_00 == (UnityEngine_Transform_o *)0x0) goto LAB_1806dd2a7;
							pUVar5 = (UnityEngine_Object_o *)UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)x_00);
							UnityEngine_Object__Destroy(pUVar5);
						}
					}
				}
				return;
			}
		}
	LAB_1806dd2a7:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6DD2B0 Offset: 0x6DC6B0 VA: 0x1806DD2B0
	private Transform InstantiateNewPrefab(Localize cmp, string mainTranslation)
	{
		// Ghidra: UnityEngine_Transform_o * I2_Loc_LocalizeTarget_UnityStandard_Prefab__InstantiateNewPrefab(I2_Loc_LocalizeTarget_UnityStandard_Prefab_o *this, I2_Loc_Localize_o *cmp, System_String_o *mainTranslation, MethodInfo *method)
		UnityEngine_Object_o *exists;
		code *pcVar1;
		bool bVar2;
		UnityEngine_Object_o *x;
		UnityEngine_GameObject_o *pUVar3;
		UnityEngine_Transform_o *pUVar4;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Quaternion_o *pUVar5;
		UnityEngine_Vector3_o *pUVar6;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Quaternion_o UStack_18;

		if (DAT_1834432fd == '\0') {
			FUN_1802b54c0(&Method_I2_Loc_Localize_FindTranslatedObject<GameObject>__);
			FUN_1802b54c0(&Method_UnityEngine_Object_Instantiate<GameObject>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834432fd = '\x01';
		}
		if (cmp == (I2_Loc_Localize_o *)0x0) goto LAB_1806dd485;
		x = (UnityEngine_Object_o *)I2_Loc_Localize__FindTranslatedObject<object> (cmp,mainTranslation,(MethodInfo_94B860 *)Method_I2_Loc_Localize_FindTranslatedObject<GameObject>__);
		bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
		if (!bVar2) {
			exists = (UnityEngine_Object_o *)this->super.mTarget;
			pUVar3 = (UnityEngine_GameObject_o *)UnityEngine_Object__Instantiate<object> ((Il2CppObject *)x,(MethodInfo_95DAF0 *)Method_UnityEngine_Object_Instantiate<GameObject>__);
			this->super.mTarget = pUVar3;
			thunk_FUN_180331db0(&this->super.mTarget);
			bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)this->super.mTarget,(UnityEngine_Object_o *)0x0);
			if (!bVar2) {
				pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)cmp);
				pUVar3 = this->super.mTarget;
				if ((pUVar3 != (UnityEngine_GameObject_o *)0x0) && (__this_00 = UnityEngine_GameObject__get_transform(pUVar3),__this_00 != (UnityEngine_Transform_o *)0x0)) {
					UnityEngine_Transform__SetParent__ICF2(__this_00,pUVar4);
					bVar2 = UnityEngine_Object__op_Implicit(exists);
					if (bVar2) {
						if (exists == (UnityEngine_Object_o *)0x0) goto LAB_1806dd485;
						pUVar4 = UnityEngine_GameObject__get_transform((UnityEngine_GameObject_o *)exists);
					}
					if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
						pUVar5 = UnityEngine_Transform__get_rotation(&UStack_18,pUVar4);
						UStack_18.x = pUVar5->x;
						UStack_18.y = pUVar5->y;
						UStack_18.z = pUVar5->z;
						UStack_18.w = pUVar5->w;
						UnityEngine_Transform__set_rotation(__this_00,&UStack_18);
						pUVar6 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&UStack_18,pUVar4);
						UStack_28.x = pUVar6->x;
						UStack_28.y = pUVar6->y;
						UStack_28.z = pUVar6->z;
						UnityEngine_Transform__set_position(__this_00,&UStack_28);
						return __this_00;
					}
				}
	LAB_1806dd485:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				pUVar4 = (UnityEngine_Transform_o *)(*pcVar1)();
				return pUVar4;
			}
		}
		return (UnityEngine_Transform_o *)0x0;
	}

	// RVA: 0x6DD490 Offset: 0x6DC890 VA: 0x1806DD490
	public void .ctor()
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityStandard_Prefab___ctor(I2_Loc_LocalizeTarget_UnityStandard_Prefab_o *this, MethodInfo *method)
		if (DAT_1834432fe == '\0') {
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTarget<GameObject>__ctor__);
			DAT_1834432fe = '\x01';
		}
		MatSwapViz___ctor__ICF10((MatSwapViz_o *)this,Method_I2_Loc_LocalizeTarget<GameObject>__ctor__);
		return;
	}
}
