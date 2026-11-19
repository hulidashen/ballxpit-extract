// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: CRTPPSRenderer
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public sealed class CRTPPSRenderer : PostProcessEffectRenderer<CRTPPSSettings> // TypeDefIndex: 1277
{
	// Methods

	// RVA: 0x5BA450 Offset: 0x5B9850 VA: 0x1805BA450 Slot: 8
	public override void Render(PostProcessRenderContext context)
	{
		// Ghidra: void CRTPPSRenderer__Render(CRTPPSRenderer_o *this, UnityEngine_Rendering_PostProcessing_PostProcessRenderContext_o *context, MethodInfo *method)
		UnityEngine_Rendering_PostProcessing_PropertySheetFactory_o *__this_00;
		CRTPPSSettings_o *pCVar1;
		UnityEngine_Rendering_PostProcessing_FloatParameter_o *pUVar2;
		UnityEngine_MaterialPropertyBlock_o *pUVar3;
		UnityEngine_Rendering_CommandBuffer_o *cmd;
		code *pcVar4;
		UnityEngine_Shader_o *shader;
		UnityEngine_Rendering_PostProcessing_PropertySheet_o *propertySheet;
		undefined auStack_f8 [16];
		float fStack_e8;
		undefined auStack_d8 [16];
		undefined4 uStack_c8;
		undefined4 uStack_c4;
		int32_t iStack_c0;
		int32_t iStack_bc;
		undefined8 uStack_b8;
		undefined auStack_a8 [16];
		undefined4 uStack_98;
		undefined4 uStack_94;
		int32_t iStack_90;
		int32_t iStack_8c;
		undefined8 uStack_88;

		if (DAT_183442a7c == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Rendering_PostProcessing_ParameterOverride<float>_op_Implicit__);
			FUN_1802b54c0(&Method_UnityEngine_Rendering_PostProcessing_PostProcessEffectRenderer<CRTPPSSettings>_get_settings__);
			FUN_1802b54c0(&UnityEngine_Rendering_PostProcessing_RuntimeUtilities_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15600/*"_Scanlinealpha"*/);
			FUN_1802b54c0(&StringLiteral_14746/*"_Gridopacity"*/);
			FUN_1802b54c0(&StringLiteral_14970/*"_Linesdistance"*/);
			FUN_1802b54c0(&StringLiteral_16202/*"_Virtualwidth"*/);
			FUN_1802b54c0(&StringLiteral_5306/*"CRT"*/);
			FUN_1802b54c0(&StringLiteral_13927/*"_Bleedingrange"*/);
			FUN_1802b54c0(&StringLiteral_14977/*"_Linesvelocity"*/);
			FUN_1802b54c0(&StringLiteral_14963/*"_Linepixelsize"*/);
			FUN_1802b54c0(&StringLiteral_14235/*"_Colorbleeding"*/);
			DAT_183442a7c = '\x01';
		}
		if (context != (UnityEngine_Rendering_PostProcessing_PostProcessRenderContext_o *)0x0) {
			__this_00 = context->_propertySheets_k__BackingField;
			shader = UnityEngine_Shader__Find("CRT");
			if (__this_00 != (UnityEngine_Rendering_PostProcessing_PropertySheetFactory_o *)0x0) {
				propertySheet = UnityEngine_Rendering_PostProcessing_PropertySheetFactory__Get(__this_00,shader);
				if ((((propertySheet != (UnityEngine_Rendering_PostProcessing_PropertySheet_o *)0x0) && (pCVar1 = this->super._settings_k__BackingField,pCVar1 != (CRTPPSSettings_o *)0x0)) && (pUVar2 = pCVar1->_Bleedingrange,pUVar2 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0)) && (pUVar3 = propertySheet->_properties_k__BackingField,pUVar3 != (UnityEngine_MaterialPropertyBlock_o *)0x0)) {
					UnityEngine_MaterialPropertyBlock__SetFloat(pUVar3,"_Bleedingrange",*(float *)&pUVar2[1].klass);
					pCVar1 = this->super._settings_k__BackingField;
					if (((pCVar1 != (CRTPPSSettings_o *)0x0) && (pUVar2 = pCVar1->_Colorbleeding,pUVar2 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0)) && (pUVar3 = propertySheet->_properties_k__BackingField,pUVar3 != (UnityEngine_MaterialPropertyBlock_o *)0x0)) {
						UnityEngine_MaterialPropertyBlock__SetFloat(pUVar3,"_Colorbleeding",*(float *)&pUVar2[1].klass);
						pCVar1 = this->super._settings_k__BackingField;
						if (((pCVar1 != (CRTPPSSettings_o *)0x0) && (pUVar2 = pCVar1->_Linesvelocity,pUVar2 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0)) && (pUVar3 = propertySheet->_properties_k__BackingField,pUVar3 != (UnityEngine_MaterialPropertyBlock_o *)0x0)) {
							UnityEngine_MaterialPropertyBlock__SetFloat(pUVar3,"_Linesvelocity",*(float *)&pUVar2[1].klass);
							pCVar1 = this->super._settings_k__BackingField;
							if (((pCVar1 != (CRTPPSSettings_o *)0x0) && (pUVar2 = pCVar1->_Linesdistance,pUVar2 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0)) && (pUVar3 = propertySheet->_properties_k__BackingField,pUVar3 != (UnityEngine_MaterialPropertyBlock_o *)0x0)) {
								UnityEngine_MaterialPropertyBlock__SetFloat(pUVar3,"_Linesdistance",*(float *)&pUVar2[1].klass);
								pCVar1 = this->super._settings_k__BackingField;
								if (((pCVar1 != (CRTPPSSettings_o *)0x0) && (pUVar2 = pCVar1->_Linepixelsize,pUVar2 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0)) && (pUVar3 = propertySheet->_properties_k__BackingField,pUVar3 != (UnityEngine_MaterialPropertyBlock_o *)0x0)) {
									UnityEngine_MaterialPropertyBlock__SetFloat(pUVar3,"_Linepixelsize",*(float *)&pUVar2[1].klass);
									pCVar1 = this->super._settings_k__BackingField;
									if (((pCVar1 != (CRTPPSSettings_o *)0x0) && (pUVar2 = pCVar1->_Virtualwidth,pUVar2 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0)) && (pUVar3 = propertySheet->_properties_k__BackingField,pUVar3 != (UnityEngine_MaterialPropertyBlock_o *)0x0)) {
										UnityEngine_MaterialPropertyBlock__SetFloat(pUVar3,"_Virtualwidth",*(float *)&pUVar2[1].klass);
										pCVar1 = this->super._settings_k__BackingField;
										if (((pCVar1 != (CRTPPSSettings_o *)0x0) && (pUVar2 = pCVar1->_Scanlinealpha,pUVar2 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0)) && (pUVar3 = propertySheet->_properties_k__BackingField,pUVar3 != (UnityEngine_MaterialPropertyBlock_o *)0x0)) {
											UnityEngine_MaterialPropertyBlock__SetFloat(pUVar3,"_Scanlinealpha",*(float *)&pUVar2[1].klass);
											pCVar1 = this->super._settings_k__BackingField;
											if (((pCVar1 != (CRTPPSSettings_o *)0x0) && (pUVar2 = pCVar1->_Gridopacity,pUVar2 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0)) && (pUVar3 = propertySheet->_properties_k__BackingField,pUVar3 != (UnityEngine_MaterialPropertyBlock_o *)0x0)) {
												UnityEngine_MaterialPropertyBlock__SetFloat(pUVar3,"_Gridopacity",*(float *)&pUVar2[1].klass);
												cmd = context->_command_k__BackingField;
												auStack_a8._0_4_ = context->_source_k__BackingField.m_Type;
												auStack_a8._4_4_ = context->_source_k__BackingField.m_NameID;
												auStack_a8._8_4_ = context->_source_k__BackingField.m_InstanceID;
												auStack_a8._12_4_ = *(undefined4 *)&context->_source_k__BackingField.field_0xc;
												uStack_98 = *(undefined4 *)&context->_source_k__BackingField.m_BufferPointer;
												uStack_94 = *(undefined4 *)((longlong) &context->_source_k__BackingField.m_BufferPointer + 4);
												iStack_90 = context->_source_k__BackingField.m_MipLevel;
												iStack_8c = context->_source_k__BackingField.m_CubeFace;
												uStack_88._0_4_ = context->_source_k__BackingField.m_DepthSlice;
												uStack_88._4_4_ = *(undefined4 *)&context->_source_k__BackingField.field_0x24;
												auStack_d8._0_4_ = context->_destination_k__BackingField.m_Type;
												auStack_d8._4_4_ = context->_destination_k__BackingField.m_NameID;
												auStack_d8._8_4_ = context->_destination_k__BackingField.m_InstanceID;
												auStack_d8._12_4_ = *(undefined4 *)&context->_destination_k__BackingField.field_0xc;
												uStack_c8 = *(undefined4 *)&context->_destination_k__BackingField.m_BufferPointer;
												uStack_c4 = *(undefined4 *)((longlong) &context->_destination_k__BackingField.m_BufferPointer + 4);
												iStack_c0 = context->_destination_k__BackingField.m_MipLevel;
												iStack_bc = context->_destination_k__BackingField.m_CubeFace;
												uStack_b8._0_4_ = context->_destination_k__BackingField.m_DepthSlice;
												uStack_b8._4_4_ = *(undefined4 *)&context->_destination_k__BackingField.field_0x24;
												auStack_f8 = ZEXT816(0);
												fStack_e8 = 0.0;
												UnityEngine_Rendering_PostProcessing_RuntimeUtilities__BlitFullscreenTriangle(cmd,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_a8,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_d8,propertySheet,0,false,(System_Nullable_Rect__o *)auStack_f8,false);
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
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x5BA870 Offset: 0x5B9C70 VA: 0x1805BA870
	public void .ctor()
	{
		// Ghidra: void CRTPPSRenderer___ctor(CRTPPSRenderer_o *this, MethodInfo *method)
		if (DAT_183442a7d == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Rendering_PostProcessing_PostProcessEffectRenderer<CRTPPSSettings>__ctor__);
			DAT_183442a7d = '\x01';
		}
		UnityEngine_Rendering_PostProcessing_PostProcessEffectRenderer<object>___ctor((UnityEngine_Rendering_PostProcessing_PostProcessEffectRenderer_T__o *)this,(MethodInfo_AFF120 *)Method_UnityEngine_Rendering_PostProcessing_PostProcessEffectRenderer<CRTPPSSettings>__ctor__);
		return;
	}
}
