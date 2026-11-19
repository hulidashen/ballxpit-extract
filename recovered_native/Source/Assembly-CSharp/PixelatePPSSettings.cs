// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PixelatePPSSettings
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[PostProcess(typeof(PixelatePPSRenderer), 2, "Pixelate", True)]
[Serializable]
public sealed class PixelatePPSSettings : PostProcessEffectSettings // TypeDefIndex: 1282
{
	// Fields
	[Tooltip("Pixel Density")]
	public FloatParameter _PixelDensity; // 0x30

	// Methods

	// RVA: 0x5C6360 Offset: 0x5C5760 VA: 0x1805C6360
	public void .ctor()
	{
		// Ghidra: void PixelatePPSSettings___ctor(PixelatePPSSettings_o *this, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Rendering_PostProcessing_FloatParameter_o *__this_00;

		if (DAT_183442a89 == '\0') {
			FUN_1802b54c0(&UnityEngine_Rendering_PostProcessing_FloatParameter_TypeInfo);
			DAT_183442a89 = '\x01';
		}
		__this_00 = (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)thunk_FUN_1802f0450(UnityEngine_Rendering_PostProcessing_FloatParameter_TypeInfo);
		UnityEngine_Rendering_PostProcessing_FloatParameter___ctor(__this_00);
		if (__this_00 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0) {
			*(undefined4 *)&__this_00[1].klass = 0x43fa0000;
			this->_PixelDensity = __this_00;
			thunk_FUN_180331db0(&this->_PixelDensity);
			UnityEngine_Rendering_PostProcessing_PostProcessEffectSettings___ctor((UnityEngine_Rendering_PostProcessing_PostProcessEffectSettings_o *)this);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}
}
