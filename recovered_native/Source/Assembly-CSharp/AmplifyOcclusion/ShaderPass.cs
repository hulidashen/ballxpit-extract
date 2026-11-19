// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: AmplifyOcclusion.ShaderPass
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: AmplifyOcclusion
public static class ShaderPass // TypeDefIndex: 1878
{
	// Fields
	public const int OcclusionLow_None_UseDynamicDepthMips = 16;
	public const int CombineDownsampledOcclusionDepth = 32;
	public const int NeighborMotionIntensity = 33;
	public const int ClearTemporal = 34;
	public const int ScaleDownCloserDepthEven = 35;
	public const int ScaleDownCloserDepthEven_CameraDepthTexture = 36;
	public const int Temporal = 37;
	public const int BlurHorizontal1 = 0;
	public const int BlurVertical1 = 1;
	public const int BlurHorizontal2 = 2;
	public const int BlurVertical2 = 3;
	public const int BlurHorizontal3 = 4;
	public const int BlurVertical3 = 5;
	public const int BlurHorizontal4 = 6;
	public const int BlurVertical4 = 7;
	public const int BlurHorizontalIntensity = 8;
	public const int BlurVerticalIntensity = 9;
	public const int ApplyDebug = 0;
	public const int ApplyDebugTemporal = 1;
	public const int ApplyDeferred = 3;
	public const int ApplyDeferredTemporal = 4;
	public const int ApplyDeferredLog = 6;
	public const int ApplyDeferredLogTemporal = 7;
	public const int ApplyPostEffect = 9;
	public const int ApplyPostEffectTemporal = 10;
	public const int ApplyPostEffectTemporalMultiply = 12;
	public const int ApplyDeferredTemporalMultiply = 13;
	public const int ApplyDebugCombineFromTemporal = 14;
	public const int ApplyCombineFromTemporal = 15;
	public const int ApplyDeferredCombineFromTemporal = 16;
	public const int ApplyDeferredLogCombineFromTemporal = 17;
	public const int OcclusionLow_None = 0;
	public const int OcclusionLow_Camera = 1;
	public const int OcclusionLow_GBuffer = 2;
	public const int OcclusionLow_GBufferOctaEncoded = 3;
}
