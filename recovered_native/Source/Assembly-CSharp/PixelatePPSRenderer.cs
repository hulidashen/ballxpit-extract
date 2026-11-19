// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PixelatePPSRenderer
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public sealed class PixelatePPSRenderer : PostProcessEffectRenderer<PixelatePPSSettings> // TypeDefIndex: 1283
{
	// Methods

	// RVA: 0x5C60F0 Offset: 0x5C54F0 VA: 0x1805C60F0 Slot: 8
	public override void Render(PostProcessRenderContext context)
	{
		// Ghidra: void PixelatePPSRenderer__Render(PixelatePPSRenderer_o *this, UnityEngine_Rendering_PostProcessing_PostProcessRenderContext_o *context, MethodInfo *method)
		UnityEngine_Rendering_PostProcessing_PropertySheetFactory_o *__this_00;
		PixelatePPSSettings_o *pPVar1;
		UnityEngine_Rendering_PostProcessing_FloatParameter_o *pUVar2;
		UnityEngine_MaterialPropertyBlock_o *__this_01;
		UnityEngine_Rendering_CommandBuffer_o *cmd;
		code *pcVar3;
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

		if (DAT_183442a8a == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Rendering_PostProcessing_ParameterOverride<float>_op_Implicit__);
			FUN_1802b54c0(&Method_UnityEngine_Rendering_PostProcessing_PostProcessEffectRenderer<PixelatePPSSettings>_get_settings__);
			FUN_1802b54c0(&UnityEngine_Rendering_PostProcessing_RuntimeUtilities_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3673/*"Pixelate"*/);
			FUN_1802b54c0(&StringLiteral_15327/*"_PixelDensity"*/);
			DAT_183442a8a = '\x01';
		}
		if (context != (UnityEngine_Rendering_PostProcessing_PostProcessRenderContext_o *)0x0) {
			__this_00 = context->_propertySheets_k__BackingField;
			shader = UnityEngine_Shader__Find("Pixelate");
			if (__this_00 != (UnityEngine_Rendering_PostProcessing_PropertySheetFactory_o *)0x0) {
				propertySheet = UnityEngine_Rendering_PostProcessing_PropertySheetFactory__Get(__this_00,shader);
				if ((((propertySheet != (UnityEngine_Rendering_PostProcessing_PropertySheet_o *)0x0) && (pPVar1 = this->super._settings_k__BackingField,pPVar1 != (PixelatePPSSettings_o *)0x0)) && (pUVar2 = pPVar1->_PixelDensity,pUVar2 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0)) && (__this_01 = propertySheet->_properties_k__BackingField,__this_01 != (UnityEngine_MaterialPropertyBlock_o *)0x0)) {
					UnityEngine_MaterialPropertyBlock__SetFloat(__this_01,"_PixelDensity",*(float *)&pUVar2[1].klass);
					cmd = context->_command_k__BackingField;
					auStack_a8._0_4_ = context->_source_k__BackingField.m_Type;
					auStack_a8._4_4_ = context->_source_k__BackingField.m_NameID;
					auStack_a8._8_4_ = context->_source_k__BackingField.m_InstanceID;
					auStack_a8._12_4_ = *(undefined4 *)&context->_source_k__BackingField.field_0xc;
					uStack_98 = *(undefined4 *)&context->_source_k__BackingField.m_BufferPointer;
					uStack_94 = *(undefined4 *)((longlong)&context->_source_k__BackingField.m_BufferPointer + 4);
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
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x5C6320 Offset: 0x5C5720 VA: 0x1805C6320
	public void .ctor()
	{
		// Ghidra: void PixelatePPSRenderer___ctor(PixelatePPSRenderer_o *this, MethodInfo *method)
		if (DAT_183442a8b == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Rendering_PostProcessing_PostProcessEffectRenderer<PixelatePPSSettings>__ctor__);
			DAT_183442a8b = '\x01';
		}
		UnityEngine_Rendering_PostProcessing_PostProcessEffectRenderer<object>___ctor((UnityEngine_Rendering_PostProcessing_PostProcessEffectRenderer_T__o *)this,(MethodInfo_AFF120 *)Method_UnityEngine_Rendering_PostProcessing_PostProcessEffectRenderer<PixelatePPSSettings>__ctor__);
		return;
	}
}
