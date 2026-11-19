// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: CRTPPSSettings
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[PostProcess(typeof(CRTPPSRenderer), 2, "CRT", True)]
[Serializable]
public sealed class CRTPPSSettings : PostProcessEffectSettings // TypeDefIndex: 1276
{
	// Fields
	[Tooltip("Bleeding range")]
	public FloatParameter _Bleedingrange; // 0x30
	[Tooltip("Color bleeding")]
	public FloatParameter _Colorbleeding; // 0x38
	[Tooltip("Lines velocity")]
	public FloatParameter _Linesvelocity; // 0x40
	[Tooltip("Lines distance")]
	public FloatParameter _Linesdistance; // 0x48
	[Tooltip("Line pixel size")]
	public FloatParameter _Linepixelsize; // 0x50
	[Tooltip("Virtual width")]
	public FloatParameter _Virtualwidth; // 0x58
	[Tooltip("Scanline alpha")]
	public FloatParameter _Scanlinealpha; // 0x60
	[Tooltip("Grid opacity")]
	public FloatParameter _Gridopacity; // 0x68

	// Methods

	// RVA: 0x5BA8B0 Offset: 0x5B9CB0 VA: 0x1805BA8B0
	public void .ctor()
	{
		// Ghidra: void CRTPPSSettings___ctor(CRTPPSSettings_o *this, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Rendering_PostProcessing_FloatParameter_o *pUVar2;

		if (DAT_183442a7b == '\0') {
			FUN_1802b54c0(&UnityEngine_Rendering_PostProcessing_FloatParameter_TypeInfo);
			DAT_183442a7b = '\x01';
		}
		pUVar2 = (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)thunk_FUN_1802f0450(UnityEngine_Rendering_PostProcessing_FloatParameter_TypeInfo);
		UnityEngine_Rendering_PostProcessing_FloatParameter___ctor(pUVar2);
		if (pUVar2 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0) {
			*(undefined4 *)&pUVar2[1].klass = 0x40000000;
			this->_Bleedingrange = pUVar2;
			thunk_FUN_180331db0(&this->_Bleedingrange);
			pUVar2 = (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)thunk_FUN_1802f0450(UnityEngine_Rendering_PostProcessing_FloatParameter_TypeInfo);
			UnityEngine_Rendering_PostProcessing_FloatParameter___ctor(pUVar2);
			if (pUVar2 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0) {
				*(undefined4 *)&pUVar2[1].klass = 0x3f666666;
				this->_Colorbleeding = pUVar2;
				thunk_FUN_180331db0(&this->_Colorbleeding);
				pUVar2 = (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)thunk_FUN_1802f0450(UnityEngine_Rendering_PostProcessing_FloatParameter_TypeInfo);
				UnityEngine_Rendering_PostProcessing_FloatParameter___ctor(pUVar2);
				if (pUVar2 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0) {
					*(undefined4 *)&pUVar2[1].klass = 0x3f800000;
					this->_Linesvelocity = pUVar2;
					thunk_FUN_180331db0(&this->_Linesvelocity);
					pUVar2 = (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)thunk_FUN_1802f0450(UnityEngine_Rendering_PostProcessing_FloatParameter_TypeInfo);
					UnityEngine_Rendering_PostProcessing_FloatParameter___ctor(pUVar2);
					if (pUVar2 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0) {
						*(undefined4 *)&pUVar2[1].klass = 0x3f800000;
						this->_Linesdistance = pUVar2;
						thunk_FUN_180331db0(&this->_Linesdistance);
						pUVar2 = (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)thunk_FUN_1802f0450(UnityEngine_Rendering_PostProcessing_FloatParameter_TypeInfo);
						UnityEngine_Rendering_PostProcessing_FloatParameter___ctor(pUVar2);
						if (pUVar2 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0) {
							*(undefined4 *)&pUVar2[1].klass = 0x40000000;
							this->_Linepixelsize = pUVar2;
							thunk_FUN_180331db0(&this->_Linepixelsize);
							pUVar2 = (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)thunk_FUN_1802f0450(UnityEngine_Rendering_PostProcessing_FloatParameter_TypeInfo);
							UnityEngine_Rendering_PostProcessing_FloatParameter___ctor(pUVar2);
							if (pUVar2 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0) {
								*(undefined4 *)&pUVar2[1].klass = 0x44160000;
								this->_Virtualwidth = pUVar2;
								thunk_FUN_180331db0(&this->_Virtualwidth);
								pUVar2 = (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)thunk_FUN_1802f0450(UnityEngine_Rendering_PostProcessing_FloatParameter_TypeInfo);
								UnityEngine_Rendering_PostProcessing_FloatParameter___ctor(pUVar2);
								if (pUVar2 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0) {
									*(undefined4 *)&pUVar2[1].klass = 0x3f666666;
									this->_Scanlinealpha = pUVar2;
									thunk_FUN_180331db0(&this->_Scanlinealpha);
									pUVar2 = (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)thunk_FUN_1802f0450(UnityEngine_Rendering_PostProcessing_FloatParameter_TypeInfo);
									UnityEngine_Rendering_PostProcessing_FloatParameter___ctor(pUVar2);
									if (pUVar2 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0) {
										*(undefined4 *)&pUVar2[1].klass = 0x3e99999a;
										this->_Gridopacity = pUVar2;
										thunk_FUN_180331db0(&this->_Gridopacity);
										UnityEngine_Rendering_PostProcessing_PostProcessEffectSettings___ctor((UnityEngine_Rendering_PostProcessing_PostProcessEffectSettings_o *)this);
										return;
									}
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}
}
