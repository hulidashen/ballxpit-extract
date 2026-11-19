// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: SelectionOutlineSolidPP
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[PostProcess(typeof(SelectionOutlineSolidPPRenderer), 0, "Custom/Selection outline solid", True)]
[Serializable]
public sealed class SelectionOutlineSolidPP : PostProcessEffectSettings // TypeDefIndex: 1280
{
	// Fields
	[Range(0, 0.5)]
	[Tooltip("Width.")]
	public FloatParameter Width; // 0x30
	[Tooltip("Outline color")]
	public ColorParameter color; // 0x38

	// Methods

	// RVA: 0x5C8400 Offset: 0x5C7800 VA: 0x1805C8400
	public void .ctor()
	{
		// Ghidra: void SelectionOutlineSolidPP___ctor(SelectionOutlineSolidPP_o *this, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Rendering_PostProcessing_ParameterOverride_Color__Fields *pUVar2;
		UnityEngine_Rendering_PostProcessing_FloatParameter_o *__this_00;
		UnityEngine_Rendering_PostProcessing_ColorParameter_o *__this_01;

		if (DAT_183442a85 == '\0') {
			FUN_1802b54c0(&UnityEngine_Rendering_PostProcessing_ColorParameter_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Rendering_PostProcessing_FloatParameter_TypeInfo);
			DAT_183442a85 = '\x01';
		}
		__this_00 = (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)thunk_FUN_1802f0450(UnityEngine_Rendering_PostProcessing_FloatParameter_TypeInfo);
		UnityEngine_Rendering_PostProcessing_FloatParameter___ctor(__this_00);
		if (__this_00 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0) {
			*(undefined4 *)&__this_00[1].klass = 0x3f000000;
			this->Width = __this_00;
			thunk_FUN_180331db0(&this->Width);
			__this_01 = (UnityEngine_Rendering_PostProcessing_ColorParameter_o *)thunk_FUN_1802f0450(UnityEngine_Rendering_PostProcessing_ColorParameter_TypeInfo);
			UnityEngine_Rendering_PostProcessing_ColorParameter___ctor(__this_01);
			if (__this_01 != (UnityEngine_Rendering_PostProcessing_ColorParameter_o *)0x0) {
				pUVar2 = &__this_01->super;
				(pUVar2->value).g = 1.0;
				(pUVar2->value).b = 1.0;
				*(undefined8 *)&__this_01->super.value.a = 0x3f8000003f800000;
				this->color = __this_01;
				thunk_FUN_180331db0(&this->color);
				UnityEngine_Rendering_PostProcessing_PostProcessEffectSettings___ctor((UnityEngine_Rendering_PostProcessing_PostProcessEffectSettings_o *)this);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}
}
