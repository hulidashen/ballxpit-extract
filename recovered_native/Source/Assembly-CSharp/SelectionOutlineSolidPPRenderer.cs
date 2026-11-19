// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: SelectionOutlineSolidPPRenderer
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public sealed class SelectionOutlineSolidPPRenderer : PostProcessEffectRenderer<SelectionOutlineSolidPP> // TypeDefIndex: 1281
{
	// Fields
	private int _SelectionTexID; // 0x20

	// Methods

	// RVA: 0x5C7F80 Offset: 0x5C7380 VA: 0x1805C7F80 Slot: 4
	public override void Init()
	{
		// Ghidra: void SelectionOutlineSolidPPRenderer__Init(SelectionOutlineSolidPPRenderer_o *this, MethodInfo *method)
		int32_t iVar1;

		if (DAT_183442a86 == '\0') {
			FUN_1802b54c0(&StringLiteral_15635/*"_SelectionTex"*/);
			DAT_183442a86 = '\x01';
		}
		iVar1 = UnityEngine_Shader__PropertyToID("_SelectionTex");
		this->_SelectionTexID = iVar1;
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x5C7FD0 Offset: 0x5C73D0 VA: 0x1805C7FD0 Slot: 8
	public override void Render(PostProcessRenderContext context)
	{
		// Ghidra: void SelectionOutlineSolidPPRenderer__Render(SelectionOutlineSolidPPRenderer_o *this, UnityEngine_Rendering_PostProcessing_PostProcessRenderContext_o *context, MethodInfo *method)
		int32_t nameID;
		UnityEngine_Rendering_PostProcessing_PropertySheetFactory_o *__this_00;
		SelectionOutlineSolidPP_o *pSVar1;
		UnityEngine_Rendering_PostProcessing_ColorParameter_o *pUVar2;
		UnityEngine_MaterialPropertyBlock_o *pUVar3;
		UnityEngine_Rendering_PostProcessing_FloatParameter_o *pUVar4;
		UnityEngine_Camera_o *pUVar5;
		UnityEngine_Rendering_CommandBuffer_o *pUVar6;
		code *pcVar7;
		int32_t width;
		int32_t height;
		UnityEngine_Shader_o *shader;
		UnityEngine_Rendering_PostProcessing_PropertySheet_o *propertySheet;
		UnityEngine_Color_Fields *pUVar8;
		SelectionOutlineSystem_o *__this_01;
		undefined auStack_128 [20];
		float fStack_114;
		float fStack_110;
		float fStack_10c;
		undefined8 uStack_108;
		undefined auStack_f8 [16];
		undefined4 uStack_e8;
		undefined4 uStack_e4;
		int32_t iStack_e0;
		int32_t iStack_dc;
		undefined8 uStack_d8;
		undefined auStack_c8 [16];
		undefined4 uStack_b8;
		undefined4 uStack_b4;
		int32_t iStack_b0;
		int32_t iStack_ac;
		undefined8 uStack_a8;

		if (DAT_183442a87 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Rendering_PostProcessing_ParameterOverride<Color>_op_Implicit__);
			FUN_1802b54c0(&Method_UnityEngine_Rendering_PostProcessing_ParameterOverride<float>_op_Implicit__);
			FUN_1802b54c0(&Method_UnityEngine_Rendering_PostProcessing_PostProcessEffectRenderer<SelectionOutlineSolidPP>_get_settings__);
			FUN_1802b54c0(&UnityEngine_Rendering_PostProcessing_RuntimeUtilities_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14473/*"_Distance"*/);
			FUN_1802b54c0(&StringLiteral_4804/*"Hidden/Custom/SelectionSolid"*/);
			FUN_1802b54c0(&StringLiteral_15208/*"_OutlineColor"*/);
			DAT_183442a87 = '\x01';
		}
		if (context != (UnityEngine_Rendering_PostProcessing_PostProcessRenderContext_o *)0x0) {
			__this_00 = context->_propertySheets_k__BackingField;
			shader = UnityEngine_Shader__Find("Hidden/Custom/SelectionSolid");
			if (__this_00 != (UnityEngine_Rendering_PostProcessing_PropertySheetFactory_o *)0x0) {
				propertySheet = UnityEngine_Rendering_PostProcessing_PropertySheetFactory__Get(__this_00,shader);
				if ((((propertySheet != (UnityEngine_Rendering_PostProcessing_PropertySheet_o *)0x0) && (pSVar1 = this->super._settings_k__BackingField,pSVar1 != (SelectionOutlineSolidPP_o *)0x0)) && (pUVar2 = pSVar1->color,pUVar2 != (UnityEngine_Rendering_PostProcessing_ColorParameter_o *)0x0)) && (pUVar3 = propertySheet->_properties_k__BackingField,pUVar3 != (UnityEngine_MaterialPropertyBlock_o *)0x0)) {
					auStack_128._0_16_ = *(undefined (*) [16])&pUVar2->super.value.g;
					UnityEngine_MaterialPropertyBlock__SetColor(pUVar3,"_OutlineColor",(UnityEngine_Color_o *)auStack_128);
					pSVar1 = this->super._settings_k__BackingField;
					if (((pSVar1 != (SelectionOutlineSolidPP_o *)0x0) && (pUVar4 = pSVar1->Width,pUVar4 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0)) && (pUVar3 = propertySheet->_properties_k__BackingField,pUVar3 != (UnityEngine_MaterialPropertyBlock_o *)0x0)) {
						UnityEngine_MaterialPropertyBlock__SetFloat(pUVar3,"_Distance",*(float *)&pUVar4[1].klass);
						pUVar5 = context->m_Camera;
						pUVar6 = context->_command_k__BackingField;
						nameID = this->_SelectionTexID;
						if (pUVar5 != (UnityEngine_Camera_o *)0x0) {
							width = UnityEngine_Camera__get_pixelWidth(pUVar5);
							pUVar5 = context->m_Camera;
							if (pUVar5 != (UnityEngine_Camera_o *)0x0) {
								height = UnityEngine_Camera__get_pixelHeight(pUVar5);
								if (pUVar6 != (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
									UnityEngine_Rendering_CommandBuffer__GetTemporaryRT(pUVar6,nameID,width,height,0,1,0xe);
									pUVar6 = context->_command_k__BackingField;
									pUVar8 = (UnityEngine_Color_Fields *)UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8,this->_SelectionTexID);
									if (pUVar6 != (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
										auStack_128._0_16_ = *(undefined (*) [16])pUVar8;
										auStack_128._16_4_ = pUVar8[1].r;
										fStack_114 = pUVar8[1].g;
										fStack_110 = pUVar8[1].b;
										fStack_10c = pUVar8[1].a;
										uStack_108._0_4_ = (int32_t)pUVar8[2].r;
										uStack_108._4_4_ = pUVar8[2].g;
										UnityEngine_Rendering_CommandBuffer__SetRenderTarget(pUVar6,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_128);
										pUVar6 = context->_command_k__BackingField;
										if (pUVar6 != (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
											auStack_128._0_16_ = ZEXT816(0);
											UnityEngine_Rendering_CommandBuffer__ClearRenderTarget(pUVar6,false,true,(UnityEngine_Color_o *)auStack_128);
											__this_01 = SelectionOutlineSystem__get_Instance();
											if (__this_01 != (SelectionOutlineSystem_o *)0x0) {
												SelectionOutlineSystem__PopulateCommandBuffer(__this_01,context->_command_k__BackingField);
												pUVar6 = context->_command_k__BackingField;
												pUVar8 = (UnityEngine_Color_Fields *)UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8,2);
												if (pUVar6 != (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
													auStack_128._0_16_ = *(undefined (*) [16])pUVar8;
													auStack_128._16_4_ = pUVar8[1].r;
													fStack_114 = pUVar8[1].g;
													fStack_110 = pUVar8[1].b;
													fStack_10c = pUVar8[1].a;
													uStack_108._0_4_ = (int32_t)pUVar8[2].r;
													uStack_108._4_4_ = pUVar8[2].g;
													UnityEngine_Rendering_CommandBuffer__SetRenderTarget(pUVar6,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_128);
													pUVar6 = context->_command_k__BackingField;
													auStack_f8._0_4_ = context->_source_k__BackingField.m_Type;
													auStack_f8._4_4_ = context->_source_k__BackingField.m_NameID;
													auStack_f8._8_4_ = context->_source_k__BackingField.m_InstanceID;
													auStack_f8._12_4_ = *(undefined4 *)&context->_source_k__BackingField.field_0xc;
													uStack_e8 = *(undefined4 *)&context->_source_k__BackingField.m_BufferPointer;
													uStack_e4 = *(undefined4 *)((longlong) &context->_source_k__BackingField.m_BufferPointer + 4);
													iStack_e0 = context->_source_k__BackingField.m_MipLevel;
													iStack_dc = context->_source_k__BackingField.m_CubeFace;
													uStack_d8._0_4_ = context->_source_k__BackingField.m_DepthSlice;
													uStack_d8._4_4_ = *(undefined4 *)&context->_source_k__BackingField.field_0x24;
													auStack_c8._0_4_ = context->_destination_k__BackingField.m_Type;
													auStack_c8._4_4_ = context->_destination_k__BackingField.m_NameID;
													auStack_c8._8_4_ = context->_destination_k__BackingField.m_InstanceID;
													auStack_c8._12_4_ = *(undefined4 *)&context->_destination_k__BackingField.field_0xc;
													uStack_b8 = *(undefined4 *)&context->_destination_k__BackingField.m_BufferPointer;
													uStack_b4 = *(undefined4 *)((longlong) &context->_destination_k__BackingField.m_BufferPointer + 4);
													iStack_b0 = context->_destination_k__BackingField.m_MipLevel;
													iStack_ac = context->_destination_k__BackingField.m_CubeFace;
													uStack_a8._0_4_ = context->_destination_k__BackingField.m_DepthSlice;
													uStack_a8._4_4_ = *(undefined4 *)&context->_destination_k__BackingField.field_0x24;
													auStack_128._0_16_ = ZEXT816(0);
													auStack_128._16_4_ = 0.0;
													UnityEngine_Rendering_PostProcessing_RuntimeUtilities__BlitFullscreenTriangle(pUVar6,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_c8,propertySheet,0,false,(System_Nullable_Rect__o *)auStack_128,false);
													return;
												}
											}
										}
									}
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x5C83C0 Offset: 0x5C77C0 VA: 0x1805C83C0
	public void .ctor()
	{
		// Ghidra: void SelectionOutlineSolidPPRenderer___ctor(SelectionOutlineSolidPPRenderer_o *this, MethodInfo *method)
		if (DAT_183442a88 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Rendering_PostProcessing_PostProcessEffectRenderer<SelectionOutlineSolidPP>__ctor__);
			DAT_183442a88 = '\x01';
		}
		UnityEngine_Rendering_PostProcessing_PostProcessEffectRenderer<object>___ctor((UnityEngine_Rendering_PostProcessing_PostProcessEffectRenderer_T__o *)this,(MethodInfo_AFF120 *)Method_UnityEngine_Rendering_PostProcessing_PostProcessEffectRenderer<SelectionOutlineSolidPP>__ctor__);
		return;
	}
}
