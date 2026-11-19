// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.LocalizeTarget_UnityStandard_MeshRenderer
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
public class LocalizeTarget_UnityStandard_MeshRenderer : LocalizeTarget<MeshRenderer> // TypeDefIndex: 1763
{
	// Methods

	// RVA: 0x6DCAF0 Offset: 0x6DBEF0 VA: 0x1806DCAF0
	private static void .cctor()
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityStandard_MeshRenderer___cctor__ICF2(MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		I2_Loc_ILocalizeTargetDescriptor_o *desc;

		if (DAT_1834432f6 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTargetDesc_Type<MeshRenderer,_LocalizeTarget_UnityStandard_MeshRenderer>__ctor__);
			FUN_1802b54c0(&I2_Loc_LocalizeTargetDesc_Type<MeshRenderer,_LocalizeTarget_UnityStandard_MeshRenderer>_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15671/*"MeshRenderer"*/);
			DAT_1834432f6 = '\x01';
		}
		desc = (I2_Loc_ILocalizeTargetDescriptor_o *)thunk_FUN_1802f0450(I2_Loc_LocalizeTargetDesc_Type<MeshRenderer,_LocalizeTarget_UnityStandard_MeshRenderer>_TypeInfo);
		System_Enum___ctor__ICF547((System_Enum_o *)desc,Method_I2_Loc_LocalizeTargetDesc_Type<MeshRenderer,_LocalizeTarget_UnityStandard_MeshRenderer>__ctor__);
		if (desc != (I2_Loc_ILocalizeTargetDescriptor_o *)0x0) {
			desc->Name = "MeshRenderer";
			thunk_FUN_180331db0(&desc->fields);
			desc->Priority = 800;
			I2_Loc_LocalizationManager__RegisterTarget(desc);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[RuntimeInitializeOnLoadMethod(1)]
	// RVA: 0x6DCAF0 Offset: 0x6DBEF0 VA: 0x1806DCAF0
	private static void AutoRegister()
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityStandard_MeshRenderer___cctor__ICF2(MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		I2_Loc_ILocalizeTargetDescriptor_o *desc;

		if (DAT_1834432f6 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTargetDesc_Type<MeshRenderer,_LocalizeTarget_UnityStandard_MeshRenderer>__ctor__);
			FUN_1802b54c0(&I2_Loc_LocalizeTargetDesc_Type<MeshRenderer,_LocalizeTarget_UnityStandard_MeshRenderer>_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15671/*"MeshRenderer"*/);
			DAT_1834432f6 = '\x01';
		}
		desc = (I2_Loc_ILocalizeTargetDescriptor_o *)thunk_FUN_1802f0450(I2_Loc_LocalizeTargetDesc_Type<MeshRenderer,_LocalizeTarget_UnityStandard_MeshRenderer>_TypeInfo);
		System_Enum___ctor__ICF547((System_Enum_o *)desc,Method_I2_Loc_LocalizeTargetDesc_Type<MeshRenderer,_LocalizeTarget_UnityStandard_MeshRenderer>__ctor__);
		if (desc != (I2_Loc_ILocalizeTargetDescriptor_o *)0x0) {
			desc->Name = "MeshRenderer";
			thunk_FUN_180331db0(&desc->fields);
			desc->Priority = 800;
			I2_Loc_LocalizationManager__RegisterTarget(desc);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6DCF60 Offset: 0x6DC360 VA: 0x1806DCF60 Slot: 10
	public override eTermType GetPrimaryTermType(Localize cmp)
	{
		// Ghidra: int32_t System_IntPtr__get_Size__ICF15(MethodInfo *method)
		// 注意: 这段机器码被 38 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 8;
	}

	// RVA: 0x6DCF70 Offset: 0x6DC370 VA: 0x1806DCF70 Slot: 11
	public override eTermType GetSecondaryTermType(Localize cmp)
	{
		// Ghidra: int32_t System_Byte__GetTypeCode__ICF10(uint8_t this, MethodInfo *method)
		// 注意: 这段机器码被 10 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 6;
	}

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0 Slot: 7
	public override bool CanUseSecondaryTerm()
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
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

	// RVA: 0x6DCD70 Offset: 0x6DC170 VA: 0x1806DCD70 Slot: 5
	public override void GetFinalTerms(Localize cmp, string Main, string Secondary, out string primaryTerm, out string secondaryTerm)
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityStandard_MeshRenderer__GetFinalTerms(I2_Loc_LocalizeTarget_UnityStandard_MeshRenderer_o *this, I2_Loc_Localize_o *cmp, System_String_o *Main, System_String_o *Secondary, System_String_o **primaryTerm, System_String_o **secondaryTerm, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		UnityEngine_Component_o *__this_00;
		UnityEngine_Renderer_o *pUVar4;
		code *pcVar5;
		bool bVar6;
		UnityEngine_Object_o *pUVar7;
		UnityEngine_Object_o *x;
		System_String_o *pSVar8;
		UnityEngine_Material_o *pUVar9;
		uint uVar10;

		if (DAT_1834432f7 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MeshFilter>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834432f7 = '\x01';
		}
		pUVar7 = (UnityEngine_Object_o *)this->super.mTarget;
		bVar6 = UnityEngine_Object__op_Equality(pUVar7,(UnityEngine_Object_o *)0x0);
		if (bVar6) {
			*secondaryTerm = (System_String_o *)0x0;
			thunk_FUN_180331db0(secondaryTerm);
	LAB_1806dce98:
			pSVar8 = (System_String_o *)0x0;
		}
		else {
			__this_00 = (UnityEngine_Component_o *)this->super.mTarget;
			if (__this_00 == (UnityEngine_Component_o *)0x0) goto LAB_1806dcf56;
			pUVar7 = (UnityEngine_Object_o *)UnityEngine_Component__GetComponent<object> (__this_00,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<MeshFilter>__);
			bVar6 = UnityEngine_Object__op_Equality(pUVar7,(UnityEngine_Object_o *)0x0);
			if (bVar6) goto LAB_1806dce98;
			if (pUVar7 == (UnityEngine_Object_o *)0x0) goto LAB_1806dcf56;
			x = (UnityEngine_Object_o *)UnityEngine_MeshFilter__get_sharedMesh((UnityEngine_MeshFilter_o *)pUVar7);
			bVar6 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
			if (bVar6) goto LAB_1806dce98;
			pUVar7 = (UnityEngine_Object_o *)UnityEngine_MeshFilter__get_sharedMesh((UnityEngine_MeshFilter_o *)pUVar7);
			if (pUVar7 == (UnityEngine_Object_o *)0x0) goto LAB_1806dcf56;
			pSVar8 = UnityEngine_Object__get_name(pUVar7);
		}
		*primaryTerm = pSVar8;
		thunk_FUN_180331db0();
		pUVar7 = (UnityEngine_Object_o *)this->super.mTarget;
		bVar6 = UnityEngine_Object__op_Equality(pUVar7,(UnityEngine_Object_o *)0x0);
		if (!bVar6) {
			pUVar4 = (UnityEngine_Renderer_o *)this->super.mTarget;
			if (pUVar4 == (UnityEngine_Renderer_o *)0x0) {
	LAB_1806dcf56:
				FUN_1802b5710();
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			pUVar9 = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar4);
			bVar6 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar9,(UnityEngine_Object_o *)0x0);
			if (!bVar6) {
				pUVar4 = (UnityEngine_Renderer_o *)this->super.mTarget;
				if ((pUVar4 == (UnityEngine_Renderer_o *)0x0) || (pUVar9 = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar4),pUVar9 == (UnityEngine_Material_o *)0x0)) goto LAB_1806dcf56;
				pSVar8 = UnityEngine_Object__get_name((UnityEngine_Object_o *)pUVar9);
				*secondaryTerm = pSVar8;
				goto code_r0x0001802b47f0;
			}
		}
		*secondaryTerm = (System_String_o *)0x0;
	code_r0x0001802b47f0:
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

	// RVA: 0x6DCBB0 Offset: 0x6DBFB0 VA: 0x1806DCBB0 Slot: 6
	public override void DoLocalize(Localize cmp, string mainTranslation, string secondaryTranslation)
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityStandard_MeshRenderer__DoLocalize(I2_Loc_LocalizeTarget_UnityStandard_MeshRenderer_o *this, I2_Loc_Localize_o *cmp, System_String_o *mainTranslation, System_String_o *secondaryTranslation, MethodInfo *method)
		UnityEngine_Renderer_o *pUVar1;
		UnityEngine_Component_o *__this_00;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Material_o *m;
		UnityEngine_Material_o *x;
		UnityEngine_Object_o *x_00;
		UnityEngine_MeshFilter_o *__this_01;
		UnityEngine_Object_o *x_01;
		System_String_o *pSStackX_18;
		System_String_o *pSStackX_20;

		pSStackX_18 = mainTranslation;
		pSStackX_20 = secondaryTranslation;
		if (DAT_1834432f8 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MeshFilter>__);
			FUN_1802b54c0(&Method_I2_Loc_Localize_FindTranslatedObject<Mesh>__);
			FUN_1802b54c0(&Method_I2_Loc_Localize_GetSecondaryTranslatedObj<Material>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834432f8 = '\x01';
		}
		if (cmp != (I2_Loc_Localize_o *)0x0) {
			m = (UnityEngine_Material_o *)I2_Loc_Localize__GetSecondaryTranslatedObj<object> (cmp,&pSStackX_18,&pSStackX_20,(MethodInfo_94BC40 *)Method_I2_Loc_Localize_GetSecondaryTranslatedObj<Material>__);
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)m,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				pUVar1 = (UnityEngine_Renderer_o *)this->super.mTarget;
				if (pUVar1 == (UnityEngine_Renderer_o *)0x0) goto LAB_1806dcd62;
				x = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar1);
				bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)m);
				if (bVar3) {
					pUVar1 = (UnityEngine_Renderer_o *)this->super.mTarget;
					if (pUVar1 == (UnityEngine_Renderer_o *)0x0) goto LAB_1806dcd62;
					UnityEngine_Renderer__SetMaterial__ICF3(pUVar1,m);
				}
			}
			x_00 = (UnityEngine_Object_o *)I2_Loc_Localize__FindTranslatedObject<object> (cmp,pSStackX_18,(MethodInfo_94B860 *)Method_I2_Loc_Localize_FindTranslatedObject<Mesh>__);
			__this_00 = (UnityEngine_Component_o *)this->super.mTarget;
			if (__this_00 != (UnityEngine_Component_o *)0x0) {
				__this_01 = (UnityEngine_MeshFilter_o *)UnityEngine_Component__GetComponent<object> (__this_00,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<MeshFilter>__);
				bVar3 = UnityEngine_Object__op_Inequality(x_00,(UnityEngine_Object_o *)0x0);
				if (bVar3) {
					if (__this_01 == (UnityEngine_MeshFilter_o *)0x0) goto LAB_1806dcd62;
					x_01 = (UnityEngine_Object_o *)UnityEngine_MeshFilter__get_sharedMesh(__this_01);
					bVar3 = UnityEngine_Object__op_Inequality(x_01,x_00);
					if (bVar3) {
						UnityEngine_MeshFilter__set_mesh(__this_01,(UnityEngine_Mesh_o *)x_00);
					}
				}
				return;
			}
		}
	LAB_1806dcd62:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6DCF80 Offset: 0x6DC380 VA: 0x1806DCF80
	public void .ctor()
	{
		// Ghidra: void I2_Loc_LocalizeTarget_UnityStandard_MeshRenderer___ctor(I2_Loc_LocalizeTarget_UnityStandard_MeshRenderer_o *this, MethodInfo *method)
		if (DAT_1834432f9 == '\0') {
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTarget<MeshRenderer>__ctor__);
			DAT_1834432f9 = '\x01';
		}
		MatSwapViz___ctor__ICF10((MatSwapViz_o *)this,Method_I2_Loc_LocalizeTarget<MeshRenderer>__ctor__);
		return;
	}
}
