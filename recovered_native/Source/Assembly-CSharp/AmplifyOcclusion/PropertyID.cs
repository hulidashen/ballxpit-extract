// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: AmplifyOcclusion.PropertyID
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: AmplifyOcclusion
public static class PropertyID // TypeDefIndex: 1879
{
	// Fields
	public static readonly int _MainTex; // 0x0
	public static readonly int _AO_Radius; // 0x4
	public static readonly int _AO_PowExponent; // 0x8
	public static readonly int _AO_Bias; // 0xC
	public static readonly int _AO_Levels; // 0x10
	public static readonly int _AO_ThicknessDecay; // 0x14
	public static readonly int _AO_BlurSharpness; // 0x18
	public static readonly int _AO_BufDepthToLinearEye; // 0x1C
	public static readonly int _AO_CameraViewLeft; // 0x20
	public static readonly int _AO_CameraViewRight; // 0x24
	public static readonly int _AO_ProjMatrixLeft; // 0x28
	public static readonly int _AO_ProjMatrixRight; // 0x2C
	public static readonly int _AO_InvViewProjMatrixLeft; // 0x30
	public static readonly int _AO_PrevViewProjMatrixLeft; // 0x34
	public static readonly int _AO_PrevInvViewProjMatrixLeft; // 0x38
	public static readonly int _AO_InvViewProjMatrixRight; // 0x3C
	public static readonly int _AO_PrevViewProjMatrixRight; // 0x40
	public static readonly int _AO_PrevInvViewProjMatrixRight; // 0x44
	public static readonly int _AO_GBufferNormals; // 0x48
	public static readonly int _AO_Target_TexelSize; // 0x4C
	public static readonly int _AO_TemporalCurveAdj; // 0x50
	public static readonly int _AO_TemporalMotionSensibility; // 0x54
	public static readonly int _AO_CurrOcclusionDepth; // 0x58
	public static readonly int _AO_CurrOcclusionDepth_TexelSize; // 0x5C
	public static readonly int _AO_TemporalAccumm; // 0x60
	public static readonly int _AO_TemporalDirections; // 0x64
	public static readonly int _AO_TemporalOffsets; // 0x68
	public static readonly int _AO_GBufferAlbedo; // 0x6C
	public static readonly int _AO_GBufferEmission; // 0x70
	public static readonly int _AO_UVToView; // 0x74
	public static readonly int _AO_HalfProjScale; // 0x78
	public static readonly int _AO_FadeParams; // 0x7C
	public static readonly int _AO_FadeValues; // 0x80
	public static readonly int _AO_FadeToTint; // 0x84
	public static readonly int _AO_CurrMotionIntensity; // 0x88
	public static readonly int _AO_CurrDepthSource_TexelSize; // 0x8C
	public static readonly int _AO_CurrDepthSource; // 0x90
	public static readonly int _AO_CurrMotionIntensity_TexelSize; // 0x94
	public static readonly int _AO_SourceDepthMipmap; // 0x98
	public static readonly int _AO_Source_TexelSize; // 0x9C

	// Methods

	// RVA: 0x6EDFD0 Offset: 0x6ED3D0 VA: 0x1806EDFD0
	private static void .cctor()
	{
		// Ghidra: void AmplifyOcclusion_PropertyID___cctor(MethodInfo *method)
		int32_t iVar1;

		if (DAT_183443421 == '\0') {
			FUN_1802b54c0(&AmplifyOcclusion_PropertyID_TypeInfo);
			FUN_1802b54c0(&StringLiteral_13703/*"_AO_TemporalCurveAdj"*/);
			FUN_1802b54c0(&StringLiteral_13696/*"_AO_TemporalAccumm"*/);
			FUN_1802b54c0(&StringLiteral_13542/*"_AO_GBufferAlbedo"*/);
			FUN_1802b54c0(&StringLiteral_13577/*"_AO_InvViewProjMatrixLeft"*/);
			FUN_1802b54c0(&StringLiteral_13535/*"_AO_FadeValues"*/);
			FUN_1802b54c0(&StringLiteral_13626/*"_AO_PrevViewProjMatrixLeft"*/);
			FUN_1802b54c0(&StringLiteral_13612/*"_AO_PrevInvViewProjMatrixLeft"*/);
			FUN_1802b54c0(&StringLiteral_13619/*"_AO_PrevInvViewProjMatrixRight"*/);
			FUN_1802b54c0(&StringLiteral_13731/*"_AO_ThicknessDecay"*/);
			FUN_1802b54c0(&StringLiteral_13584/*"_AO_InvViewProjMatrixRight"*/);
			FUN_1802b54c0(&StringLiteral_13507/*"_AO_CurrOcclusionDepth_TexelSize"*/);
			FUN_1802b54c0(&StringLiteral_15040/*"_MainTex"*/);
			FUN_1802b54c0(&StringLiteral_13682/*"_AO_Target_TexelSize"*/);
			FUN_1802b54c0(&StringLiteral_13437/*"_AO_BlurSharpness"*/);
			FUN_1802b54c0(&StringLiteral_13591/*"_AO_Levels"*/);
			FUN_1802b54c0(&StringLiteral_13675/*"_AO_Source_TexelSize"*/);
			FUN_1802b54c0(&StringLiteral_13668/*"_AO_SourceDepthMipmap"*/);
			FUN_1802b54c0(&StringLiteral_13724/*"_AO_TemporalOffsets"*/);
			FUN_1802b54c0(&StringLiteral_13521/*"_AO_FadeParams"*/);
			FUN_1802b54c0(&StringLiteral_13486/*"_AO_CurrMotionIntensity"*/);
			FUN_1802b54c0(&StringLiteral_13745/*"_AO_UVToView"*/);
			FUN_1802b54c0(&StringLiteral_13479/*"_AO_CurrDepthSource_TexelSize"*/);
			FUN_1802b54c0(&StringLiteral_13423/*"_AO_Bias"*/);
			FUN_1802b54c0(&StringLiteral_13549/*"_AO_GBufferEmission"*/);
			FUN_1802b54c0(&StringLiteral_13710/*"_AO_TemporalDirections"*/);
			FUN_1802b54c0(&StringLiteral_13528/*"_AO_FadeToTint"*/);
			FUN_1802b54c0(&StringLiteral_13451/*"_AO_BufDepthToLinearEye"*/);
			FUN_1802b54c0(&StringLiteral_13458/*"_AO_CameraViewLeft"*/);
			FUN_1802b54c0(&StringLiteral_13472/*"_AO_CurrDepthSource"*/);
			FUN_1802b54c0(&StringLiteral_13500/*"_AO_CurrOcclusionDepth"*/);
			FUN_1802b54c0(&StringLiteral_13605/*"_AO_PowExponent"*/);
			FUN_1802b54c0(&StringLiteral_13717/*"_AO_TemporalMotionSensibility"*/);
			FUN_1802b54c0(&StringLiteral_13563/*"_AO_HalfProjScale"*/);
			FUN_1802b54c0(&StringLiteral_13465/*"_AO_CameraViewRight"*/);
			FUN_1802b54c0(&StringLiteral_13633/*"_AO_PrevViewProjMatrixRight"*/);
			FUN_1802b54c0(&StringLiteral_13647/*"_AO_ProjMatrixRight"*/);
			FUN_1802b54c0(&StringLiteral_13654/*"_AO_Radius"*/);
			FUN_1802b54c0(&StringLiteral_13493/*"_AO_CurrMotionIntensity_TexelSize"*/);
			FUN_1802b54c0(&StringLiteral_13640/*"_AO_ProjMatrixLeft"*/);
			FUN_1802b54c0(&StringLiteral_13556/*"_AO_GBufferNormals"*/);
			DAT_183443421 = '\x01';
		}
		iVar1 = UnityEngine_Shader__PropertyToID("_MainTex");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_MainTex = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_Radius");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_Radius = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_PowExponent");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_PowExponent = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_Bias");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_Bias = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_Levels");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_Levels = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_ThicknessDecay");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_ThicknessDecay = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_BlurSharpness");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_BlurSharpness = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_BufDepthToLinearEye");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_BufDepthToLinearEye = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_CameraViewLeft");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_CameraViewLeft = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_CameraViewRight");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_CameraViewRight = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_ProjMatrixLeft");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_ProjMatrixLeft = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_ProjMatrixRight");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_ProjMatrixRight = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_InvViewProjMatrixLeft");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_InvViewProjMatrixLeft = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_PrevViewProjMatrixLeft");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_PrevViewProjMatrixLeft = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_PrevInvViewProjMatrixLeft");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_PrevInvViewProjMatrixLeft = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_InvViewProjMatrixRight");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_InvViewProjMatrixRight = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_PrevViewProjMatrixRight");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_PrevViewProjMatrixRight = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_PrevInvViewProjMatrixRight");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_PrevInvViewProjMatrixRight = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_GBufferNormals");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_GBufferNormals = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_Target_TexelSize");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_Target_TexelSize = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_TemporalCurveAdj");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_TemporalCurveAdj = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_TemporalMotionSensibility");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_TemporalMotionSensibility = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_CurrOcclusionDepth");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_CurrOcclusionDepth = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_CurrOcclusionDepth_TexelSize");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_CurrOcclusionDepth_TexelSize = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_TemporalAccumm");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_TemporalAccumm = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_TemporalDirections");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_TemporalDirections = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_TemporalOffsets");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_TemporalOffsets = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_GBufferAlbedo");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_GBufferAlbedo = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_GBufferEmission");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_GBufferEmission = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_UVToView");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_UVToView = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_HalfProjScale");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_HalfProjScale = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_FadeParams");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_FadeParams = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_FadeValues");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_FadeValues = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_FadeToTint");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_FadeToTint = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_CurrMotionIntensity");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_CurrMotionIntensity = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_CurrDepthSource_TexelSize");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_CurrDepthSource_TexelSize = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_CurrDepthSource");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_CurrDepthSource = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_CurrMotionIntensity_TexelSize");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_CurrMotionIntensity_TexelSize = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_SourceDepthMipmap");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_SourceDepthMipmap = iVar1;
		iVar1 = UnityEngine_Shader__PropertyToID("_AO_Source_TexelSize");
		AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_Source_TexelSize = iVar1;
		return;
	}
}
