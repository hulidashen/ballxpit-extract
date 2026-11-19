// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: AmplifyColorEffect
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[ImageEffectAllowedInSceneView]
[ImageEffectTransformsToLDR]
[ExecuteInEditMode]
[AddComponentMenu("Image Effects/Amplify Color")]
public class AmplifyColorEffect : MonoBehaviour // TypeDefIndex: 1
{
	// Fields
	public const int LutSize = 32;
	public const int LutWidth = 1024;
	public const int LutHeight = 32;
	private const int DepthCurveLutRange = 1024;
	public Tonemapping Tonemapper; // 0x20
	public float Exposure; // 0x24
	public float LinearWhitePoint; // 0x28
	[FormerlySerializedAs("UseDithering")]
	public bool ApplyDithering; // 0x2C
	public Quality QualityLevel; // 0x30
	public float BlendAmount; // 0x34
	public Texture LutTexture; // 0x38
	public Texture LutBlendTexture; // 0x40
	public Texture MaskTexture; // 0x48
	public bool UseDepthMask; // 0x50
	public AnimationCurve DepthMaskCurve; // 0x58
	public bool UseVolumes; // 0x60
	public float ExitVolumeBlendTime; // 0x64
	public Transform TriggerVolumeProxy; // 0x68
	public LayerMask VolumeCollisionMask; // 0x70
	private Camera ownerCamera; // 0x78
	private Shader shaderBase; // 0x80
	private Shader shaderBlend; // 0x88
	private Shader shaderBlendCache; // 0x90
	private Shader shaderMask; // 0x98
	private Shader shaderMaskBlend; // 0xA0
	private Shader shaderDepthMask; // 0xA8
	private Shader shaderDepthMaskBlend; // 0xB0
	private Shader shaderProcessOnly; // 0xB8
	private RenderTexture blendCacheLut; // 0xC0
	private Texture2D defaultLut; // 0xC8
	private Texture2D depthCurveLut; // 0xD0
	private Color32[] depthCurveColors; // 0xD8
	private ColorSpace colorSpace; // 0xE0
	private Quality qualityLevel; // 0xE4
	private Material materialBase; // 0xE8
	private Material materialBlend; // 0xF0
	private Material materialBlendCache; // 0xF8
	private Material materialMask; // 0x100
	private Material materialMaskBlend; // 0x108
	private Material materialDepthMask; // 0x110
	private Material materialDepthMaskBlend; // 0x118
	private Material materialProcessOnly; // 0x120
	private bool blending; // 0x128
	private float blendingTime; // 0x12C
	private float blendingTimeCountdown; // 0x130
	private Action onFinishBlend; // 0x138
	private AnimationCurve prevDepthMaskCurve; // 0x140
	private bool volumesBlending; // 0x148
	private float volumesBlendingTime; // 0x14C
	private float volumesBlendingTimeCountdown; // 0x150
	private Texture volumesLutBlendTexture; // 0x158
	private float volumesBlendAmount; // 0x160
	private Texture worldLUT; // 0x168
	private AmplifyColorVolumeBase currentVolumeLut; // 0x170
	private RenderTexture midBlendLUT; // 0x178
	private bool blendingFromMidBlend; // 0x180
	private VolumeEffect worldVolumeEffects; // 0x188
	private VolumeEffect currentVolumeEffects; // 0x190
	private VolumeEffect blendVolumeEffects; // 0x198
	private float worldExposure; // 0x1A0
	private float currentExposure; // 0x1A4
	private float blendExposure; // 0x1A8
	private float effectVolumesBlendAdjust; // 0x1AC
	private List<AmplifyColorVolumeBase> enteredVolumes; // 0x1B0
	private AmplifyColorTriggerProxyBase actualTriggerProxy; // 0x1B8
	[HideInInspector]
	public VolumeEffectFlags EffectFlags; // 0x1C0
	[SerializeField]
	[HideInInspector]
	private string sharedInstanceID; // 0x1C8
	private bool silentError; // 0x1D0

	// Properties
	public Texture2D DefaultLut { get; }
	public bool IsBlending { get; }
	private float effectVolumesBlendAdjusted { get; }
	public string SharedInstanceID { get; }
	public bool WillItBlend { get; }

	// Methods

	// RVA: 0x396C80 Offset: 0x396080 VA: 0x180396C80
	public Texture2D get_DefaultLut()
	{
		// Ghidra: UnityEngine_Texture2D_o * AmplifyColorEffect__get_DefaultLut(AmplifyColorEffect_o *this, MethodInfo *method)
		bool bVar1;
		UnityEngine_Texture2D_o *pUVar2;

		if (DAT_183441c12 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441c12 = '\x01';
		}
		pUVar2 = this->defaultLut;
		bVar1 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
		if (bVar1) {
			pUVar2 = AmplifyColorEffect__CreateDefaultLut(this);
			return pUVar2;
		}
		return this->defaultLut;
	}

	// RVA: 0x396D00 Offset: 0x396100 VA: 0x180396D00
	public bool get_IsBlending()
	{
		// Ghidra: bool AmplifyColorEffect__get_IsBlending__ICF4(AmplifyColorEffect_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->blending;
	}

	// RVA: 0x396DC0 Offset: 0x3961C0 VA: 0x180396DC0
	private float get_effectVolumesBlendAdjusted()
	{
		// Ghidra: float AmplifyColorEffect__get_effectVolumesBlendAdjusted(AmplifyColorEffect_o *this, MethodInfo *method)
		float *pfVar1;
		float fVar2;
		float fVar3;

		pfVar1 = &this->effectVolumesBlendAdjust;
		if (0.99 < *pfVar1 || *pfVar1 == 0.99) {
			fVar3 = 1.0;
		}
		else {
			fVar3 = (this->volumesBlendAmount - this->effectVolumesBlendAdjust) / (1.0 - this->effectVolumesBlendAdjust);
		}
		fVar2 = 0.0;
		if (0.0 <= fVar3) {
			if (fVar3 <= 1.0) {
				return fVar3;
			}
			fVar2 = 1.0;
		}
		return fVar2;
	}

	// RVA: 0x396D10 Offset: 0x396110 VA: 0x180396D10
	public string get_SharedInstanceID()
	{
		// Ghidra: TMPro_TMP_ColorGradient_o * TMPro_TMP_Text__get_colorGradientPreset__ICF20(TMPro_TMP_Text_o *this, MethodInfo *method)
		// 注意: 这段机器码被 20 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* WARNING: Type propagation algorithm not settling */
		return *(TMPro_TMP_ColorGradient_o **)&this->m_fontColorGradient.bottomRight.g;
	}

	// RVA: 0x396D20 Offset: 0x396120 VA: 0x180396D20
	public bool get_WillItBlend()
	{
		// Ghidra: bool AmplifyColorEffect__get_WillItBlend(AmplifyColorEffect_o *this, MethodInfo *method)
		UnityEngine_Texture_o *pUVar1;
		bool bVar2;

		if (DAT_183441c13 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441c13 = '\x01';
		}
		pUVar1 = this->LutTexture;
		bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			pUVar1 = this->LutBlendTexture;
			bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
			if (bVar2) {
				return this->blending == false;
			}
		}
		return false;
	}

	// RVA: 0x394430 Offset: 0x393830 VA: 0x180394430
	public void NewSharedInstanceID()
	{
		// Ghidra: void AmplifyColorEffect__NewSharedInstanceID(AmplifyColorEffect_o *this, MethodInfo *method)
		System_Guid_Fields *pSVar1;
		System_String_o *pSVar2;
		System_Guid_Fields SStack_28;
		System_Guid_o SStack_18;

		SStack_28 = (System_Guid_Fields)ZEXT816(0);
		pSVar1 = &System_Guid__NewGuid(&SStack_18)->fields;
		SStack_28 = *pSVar1;
		pSVar2 = System_Guid__ToString((System_Guid_o *)&SStack_28);
		this->sharedInstanceID = pSVar2;
		thunk_FUN_180331db0(&this->sharedInstanceID,pSVar2);
		return;
	}

	// RVA: 0x395280 Offset: 0x394680 VA: 0x180395280
	private void ReportMissingShaders()
	{
		// Ghidra: void AmplifyColorEffect__ReportMissingShaders(AmplifyColorEffect_o *this, MethodInfo *method)
		if (DAT_183441c14 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11387/*"[AmplifyColor] Failed to initialize shaders. Please attempt to re-enable the Amplify Color Effect component. If that fails, please reinstall Amplify Color."*/);
			DAT_183441c14 = '\x01';
		}
		UnityEngine_Debug__LogError((Il2CppObject *)"[AmplifyColor] Failed to initialize shaders. Please attempt to re-enable the Amplify Color Effect component. If that fails, please reinstall Amplify Color.");
		UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)this,false);
		return;
	}

	// RVA: 0x3952F0 Offset: 0x3946F0 VA: 0x1803952F0
	private void ReportNotSupported()
	{
		// Ghidra: void AmplifyColorEffect__ReportNotSupported(AmplifyColorEffect_o *this, MethodInfo *method)
		if (DAT_183441c15 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11415/*"[AmplifyColor] This image effect is not supported on this platform."*/);
			DAT_183441c15 = '\x01';
		}
		UnityEngine_Debug__LogError((Il2CppObject *)"[AmplifyColor] This image effect is not supported on this platform.");
		UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)this,false);
		return;
	}

	// RVA: 0x3930F0 Offset: 0x3924F0 VA: 0x1803930F0
	private bool CheckShader(Shader s)
	{
		// Ghidra: bool AmplifyColorEffect__CheckShader(AmplifyColorEffect_o *this, UnityEngine_Shader_o *s, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		System_String_o *message;

		if (DAT_183441c16 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441c16 = '\x01';
		}
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)s,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			if (DAT_183441c14 == '\0') {
				FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
				FUN_1802b54c0(&StringLiteral_11387/*"[AmplifyColor] Failed to initialize shaders. Please attempt to re-enable the Amplify Color Effect component. If that fails, please reinstall Amplify Color."*/);
				DAT_183441c14 = '\x01';
			}
			message = "[AmplifyColor] Failed to initialize shaders. Please attempt to re-enable the Amplify Color Effect component. If that fails, please reinstall Amplify Color.";
			if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
				il2cpp_runtime_class_init();
				message = "[AmplifyColor] Failed to initialize shaders. Please attempt to re-enable the Amplify Color Effect component. If that fails, please reinstall Amplify Color.";
			}
		}
		else {
			if (s == (UnityEngine_Shader_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				bVar2 = (bool)(*pcVar1)();
				return bVar2;
			}
			bVar2 = UnityEngine_Shader__get_isSupported(s);
			if (bVar2) {
				return true;
			}
			if (DAT_183441c15 == '\0') {
				FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
				FUN_1802b54c0(&StringLiteral_11415/*"[AmplifyColor] This image effect is not supported on this platform."*/);
				DAT_183441c15 = '\x01';
			}
			message = "[AmplifyColor] This image effect is not supported on this platform.";
			if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
				il2cpp_runtime_class_init();
				message = "[AmplifyColor] This image effect is not supported on this platform.";
			}
		}
		UnityEngine_Debug__LogError((Il2CppObject *)message);
		UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)this,false);
		return false;
	}

	// RVA: 0x393220 Offset: 0x392620 VA: 0x180393220
	private bool CheckShaders()
	{
		// Ghidra: bool AmplifyColorEffect__CheckShaders(AmplifyColorEffect_o *this, MethodInfo *method)
		bool bVar1;

		bVar1 = AmplifyColorEffect__CheckShader(this,this->shaderBase);
		if (bVar1) {
			bVar1 = AmplifyColorEffect__CheckShader(this,this->shaderBlend);
			if (bVar1) {
				bVar1 = AmplifyColorEffect__CheckShader(this,this->shaderBlendCache);
				if (bVar1) {
					bVar1 = AmplifyColorEffect__CheckShader(this,this->shaderMask);
					if (bVar1) {
						bVar1 = AmplifyColorEffect__CheckShader(this,this->shaderMaskBlend);
						if (bVar1) {
							bVar1 = AmplifyColorEffect__CheckShader(this,this->shaderProcessOnly);
							return bVar1;
						}
					}
				}
			}
		}
		return false;
	}

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0
	private bool CheckSupport()
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
	}

	// RVA: 0x394550 Offset: 0x393950 VA: 0x180394550
	private void OnEnable()
	{
		// Ghidra: void AmplifyColorEffect__OnEnable(AmplifyColorEffect_o *this, MethodInfo *method)
		UnityEngine_Texture_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		UnityEngine_Texture_o *__this_00;
		UnityEngine_Texture_o *__this_01;

		if (DAT_183441c17 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Texture2D_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11401/*"[AmplifyColor] Null graphics device detected. Skipping effect silently."*/);
			FUN_1802b54c0();
			DAT_183441c17 = '\x01';
		}
		iVar4 = UnityEngine_SystemInfo__GetGraphicsDeviceType__ICF2();
		if (iVar4 == 4) {
			UnityEngine_Debug__LogWarning((Il2CppObject *)"[AmplifyColor] Null graphics device detected. Skipping effect silently.");
			this->silentError = true;
			return;
		}
		bVar3 = AmplifyColorEffect__CreateMaterials(this);
		if (!bVar3) {
			return;
		}
		pUVar1 = this->LutTexture;
		__this_00 = (UnityEngine_Texture_o *)0x0;
		__this_01 = __this_00;
		if ((pUVar1 != (UnityEngine_Texture_o *)0x0) && (__this_01 = (UnityEngine_Texture_o *)0x0,pUVar1->klass == (UnityEngine_Texture_c *)UnityEngine_Texture2D_TypeInfo)) {
			__this_01 = pUVar1;
		}
		pUVar1 = this->LutBlendTexture;
		if ((pUVar1 != (UnityEngine_Texture_o *)0x0) && (pUVar1->klass == (UnityEngine_Texture_c *)UnityEngine_Texture2D_TypeInfo)) {
			__this_00 = pUVar1;
		}
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			if (__this_01 == (UnityEngine_Texture_o *)0x0) goto LAB_1803946d7;
			iVar4 = UnityEngine_Texture__get_mipmapCount(__this_01);
			if (1 < iVar4) goto LAB_180394674;
		}
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
		if (!bVar3) {
			return;
		}
		if (__this_00 != (UnityEngine_Texture_o *)0x0) {
			iVar4 = UnityEngine_Texture__get_mipmapCount(__this_00);
			if (iVar4 < 2) {
				return;
			}
	LAB_180394674:
			UnityEngine_Debug__LogError((Il2CppObject *)"[AmplifyColor] Please disable \"Generate Mip Maps\" import settings on all LUT textures to avoid visual glitches. Change Texture Type to \"Advanced\" to access Mip settings.");
			return;
		}
	LAB_1803946d7:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x394480 Offset: 0x393880 VA: 0x180394480
	private void OnDisable()
	{
		// Ghidra: void AmplifyColorEffect__OnDisable(AmplifyColorEffect_o *this, MethodInfo *method)
		AmplifyColorTriggerProxyBase_o *pAVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Object_o *obj;

		if (DAT_183441c18 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441c18 = '\x01';
		}
		pAVar1 = this->actualTriggerProxy;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pAVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pAVar1 = this->actualTriggerProxy;
			if (pAVar1 == (AmplifyColorTriggerProxyBase_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			obj = (UnityEngine_Object_o *)UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pAVar1);
			UnityEngine_Object__DestroyImmediate(obj);
			this->actualTriggerProxy = (AmplifyColorTriggerProxyBase_o *)0x0;
			thunk_FUN_180331db0(&this->actualTriggerProxy);
		}
		AmplifyColorEffect__ReleaseMaterials(this);
		AmplifyColorEffect__ReleaseTextures(this);
		return;
	}

	// RVA: 0x3969A0 Offset: 0x395DA0 VA: 0x1803969A0
	private void VolumesBlendTo(Texture blendTargetLUT, float blendTimeInSec)
	{
		// Ghidra: void AmplifyColorEffect__VolumesBlendTo(AmplifyColorEffect_o *this, UnityEngine_Texture_o *blendTargetLUT, float blendTimeInSec, MethodInfo *method)
		this->volumesLutBlendTexture = blendTargetLUT;
		thunk_FUN_180331db0(&this->volumesLutBlendTexture);
		this->volumesBlendingTime = blendTimeInSec;
		this->volumesBlendingTimeCountdown = blendTimeInSec;
		this->volumesBlendAmount = 0.0;
		this->volumesBlending = true;
		return;
	}

	// RVA: 0x392E20 Offset: 0x392220 VA: 0x180392E20
	public void BlendTo(Texture blendTargetLUT, float blendTimeInSec, Action onFinishBlend)
	{
		// Ghidra: void AmplifyColorEffect__BlendTo(AmplifyColorEffect_o *this, UnityEngine_Texture_o *blendTargetLUT, float blendTimeInSec, System_Action_o *onFinishBlend, MethodInfo *method)
		this->LutBlendTexture = blendTargetLUT;
		thunk_FUN_180331db0(&this->LutBlendTexture);
		this->BlendAmount = 0.0;
		this->onFinishBlend = onFinishBlend;
		thunk_FUN_180331db0(&this->onFinishBlend,onFinishBlend);
		this->blendingTime = blendTimeInSec;
		this->blendingTimeCountdown = blendTimeInSec;
		this->blending = true;
		return;
	}

	// RVA: 0x392E90 Offset: 0x392290 VA: 0x180392E90
	private void CheckCamera()
	{
		// Ghidra: void AmplifyColorEffect__CheckCamera(AmplifyColorEffect_o *this, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		uint uVar3;
		UnityEngine_Camera_o *pUVar4;

		if (DAT_183441c19 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Camera>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441c19 = '\x01';
		}
		pUVar4 = this->ownerCamera;
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			pUVar4 = (UnityEngine_Camera_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Camera>__);
			this->ownerCamera = pUVar4;
			thunk_FUN_180331db0(&this->ownerCamera);
		}
		if (this->UseDepthMask != false) {
			pUVar4 = this->ownerCamera;
			if (pUVar4 == (UnityEngine_Camera_o *)0x0) {
	LAB_180392f56:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			uVar3 = UnityEngine_Camera__get_depthTextureMode(pUVar4);
			if ((uVar3 & 1) == 0) {
				pUVar4 = this->ownerCamera;
				if (pUVar4 == (UnityEngine_Camera_o *)0x0) goto LAB_180392f56;
				uVar3 = UnityEngine_Camera__get_depthTextureMode(pUVar4);
				UnityEngine_Camera__set_depthTextureMode(pUVar4,uVar3 | 1);
			}
		}
		return;
	}

	// RVA: 0x395750 Offset: 0x394B50 VA: 0x180395750
	private void Start()
	{
		// Ghidra: void AmplifyColorEffect__Start(AmplifyColorEffect_o *this, MethodInfo *method)
		float fVar1;
		AmplifyColor_VolumeEffectFlags_o *__this_00;
		code *pcVar2;
		AmplifyColor_VolumeEffect_o *pAVar3;

		if (this->silentError == false) {
			AmplifyColorEffect__CheckCamera(this);
			this->worldLUT = this->LutTexture;
			thunk_FUN_180331db0(&this->worldLUT);
			__this_00 = this->EffectFlags;
			if (__this_00 == (AmplifyColor_VolumeEffectFlags_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			pAVar3 = AmplifyColor_VolumeEffectFlags__GenerateEffectData(__this_00,this);
			this->worldVolumeEffects = pAVar3;
			thunk_FUN_180331db0(&this->worldVolumeEffects,pAVar3);
			pAVar3 = this->worldVolumeEffects;
			this->currentVolumeEffects = pAVar3;
			thunk_FUN_180331db0(&this->currentVolumeEffects,pAVar3);
			this->blendVolumeEffects = pAVar3;
			thunk_FUN_180331db0(&this->blendVolumeEffects,pAVar3);
			fVar1 = this->Exposure;
			this->currentExposure = fVar1;
			this->blendExposure = fVar1;
			this->worldExposure = this->Exposure;
		}
		return;
	}

	// RVA: 0x396350 Offset: 0x395750 VA: 0x180396350
	private void Update()
	{
		// Ghidra: void AmplifyColorEffect__Update(AmplifyColorEffect_o *this, MethodInfo *method)
		System_Action_o *pSVar1;
		UnityEngine_Transform_o *pUVar2;
		AmplifyColor_VolumeEffect_o *__this_00;
		UnityEngine_RenderTexture_o *pUVar3;
		code *pcVar4;
		bool bVar5;
		bool bVar6;
		UnityEngine_Object_o *pUVar7;
		System_String_o *pSVar8;
		UnityEngine_Object_o *x;
		AmplifyColorTriggerProxyBase_o *pAVar9;
		MethodInfo *method_00;
		float fVar10;
		float fVar11;

		if (DAT_183441c1a == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Collider2D>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<AmplifyColorTriggerProxy2D>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<AmplifyColorTriggerProxy>__);
			FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10684/*"+ACVolumeProxy"*/);
			DAT_183441c1a = '\x01';
		}
		if (this->silentError != false) {
			return;
		}
		AmplifyColorEffect__CheckCamera(this);
		bVar6 = false;
		if (this->volumesBlending == false) {
			fVar10 = this->volumesBlendAmount;
			if (fVar10 < 0.0) {
				fVar10 = 0.0;
			}
			else if (1.0 < fVar10) {
				this->volumesBlendAmount = 1.0;
				goto LAB_180396489;
			}
			this->volumesBlendAmount = fVar10;
		}
		else {
			fVar10 = this->volumesBlendingTimeCountdown;
			this->volumesBlendAmount = (this->volumesBlendingTime - this->volumesBlendingTimeCountdown) / this->volumesBlendingTime;
			fVar11 = UnityEngine_Time__get_smoothDeltaTime();
			this->volumesBlendingTimeCountdown = fVar10 - fVar11;
			if (1.0 <= this->volumesBlendAmount) {
				this->volumesBlendAmount = 1.0;
				bVar6 = true;
			}
		}
	LAB_180396489:
		if (this->blending == false) {
			fVar10 = this->BlendAmount;
			if (fVar10 < 0.0) {
				fVar10 = 0.0;
			}
			else if (1.0 < fVar10) {
				this->BlendAmount = 1.0;
				goto LAB_18039654a;
			}
			this->BlendAmount = fVar10;
		}
		else {
			fVar10 = this->blendingTimeCountdown;
			this->BlendAmount = (this->blendingTime - this->blendingTimeCountdown) / this->blendingTime;
			fVar11 = UnityEngine_Time__get_smoothDeltaTime();
			this->blendingTimeCountdown = fVar10 - fVar11;
			if (1.0 <= this->BlendAmount) {
				this->LutTexture = this->LutBlendTexture;
				thunk_FUN_180331db0(&this->LutTexture);
				this->BlendAmount = 0.0;
				this->blending = false;
				this->LutBlendTexture = (UnityEngine_Texture_o *)0x0;
				thunk_FUN_180331db0(&this->LutBlendTexture);
				if (this->onFinishBlend != (System_Action_o *)0x0) {
					pSVar1 = this->onFinishBlend;
					(*(code *)pSVar1->super.super.invoke_impl)(pSVar1->super.super.method_code);
				}
			}
		}
	LAB_18039654a:
		pAVar9 = this->actualTriggerProxy;
		if (this->UseVolumes == false) {
			bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pAVar9,(UnityEngine_Object_o *)0x0);
			if (bVar5) {
				pAVar9 = this->actualTriggerProxy;
				if (pAVar9 == (AmplifyColorTriggerProxyBase_o *)0x0) goto LAB_180396818;
				pUVar7 = (UnityEngine_Object_o *)UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pAVar9);
				UnityEngine_Object__DestroyImmediate(pUVar7);
				this->actualTriggerProxy = (AmplifyColorTriggerProxyBase_o *)0x0;
				thunk_FUN_180331db0(&this->actualTriggerProxy,0);
			}
		}
		else {
			bVar5 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pAVar9,(UnityEngine_Object_o *)0x0);
			if (bVar5) {
				pSVar8 = UnityEngine_Object__get_name((UnityEngine_Object_o *)this);
				pSVar8 = System_String__Concat(pSVar8,"+ACVolumeProxy");
				pUVar7 = (UnityEngine_Object_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
				UnityEngine_GameObject___ctor((UnityEngine_GameObject_o *)pUVar7,pSVar8);
				if (pUVar7 == (UnityEngine_Object_o *)0x0) goto LAB_180396818;
				UnityEngine_Object__set_hideFlags(pUVar7,0x3d);
				pUVar2 = this->TriggerVolumeProxy;
				bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
				if (bVar5) {
					pUVar2 = this->TriggerVolumeProxy;
					if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_180396818;
					x = (UnityEngine_Object_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pUVar2,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Collider2D>__);
					bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
					method_00 = Method_UnityEngine_GameObject_AddComponent<AmplifyColorTriggerProxy2D>__;
					if (!bVar5) goto LAB_1803966d4;
				}
				else {
	LAB_1803966d4:
					method_00 = Method_UnityEngine_GameObject_AddComponent<AmplifyColorTriggerProxy>__;
				}
				pAVar9 = (AmplifyColorTriggerProxyBase_o *)UnityEngine_GameObject__AddComponent<object> ((UnityEngine_GameObject_o *)pUVar7,(MethodInfo_900DA0 *)method_00);
				this->actualTriggerProxy = pAVar9;
				thunk_FUN_180331db0(&this->actualTriggerProxy,pAVar9);
				pAVar9 = this->actualTriggerProxy;
				if (pAVar9 == (AmplifyColorTriggerProxyBase_o *)0x0) goto LAB_180396818;
				pAVar9->OwnerEffect = this;
				thunk_FUN_180331db0(&pAVar9->OwnerEffect);
			}
			AmplifyColorEffect__UpdateVolumes(this);
		}
		if (bVar6) {
			this->LutTexture = this->volumesLutBlendTexture;
			thunk_FUN_180331db0(&this->LutTexture);
			this->volumesBlendAmount = 0.0;
			this->volumesBlending = false;
			this->volumesLutBlendTexture = (UnityEngine_Texture_o *)0x0;
			thunk_FUN_180331db0(&this->volumesLutBlendTexture,0);
			this->currentVolumeEffects = this->blendVolumeEffects;
			this->effectVolumesBlendAdjust = 0.0;
			thunk_FUN_180331db0(&this->currentVolumeEffects);
			__this_00 = this->currentVolumeEffects;
			if (__this_00 == (AmplifyColor_VolumeEffect_o *)0x0) {
	LAB_180396818:
				FUN_1802b5710();
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			AmplifyColor_VolumeEffect__SetValues(__this_00,this);
			this->currentExposure = this->blendExposure;
			if (this->blendingFromMidBlend != false) {
				pUVar3 = this->midBlendLUT;
				bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
				if (bVar6) {
					pUVar3 = this->midBlendLUT;
					if (pUVar3 == (UnityEngine_RenderTexture_o *)0x0) goto LAB_180396818;
					UnityEngine_RenderTexture__DiscardContents(pUVar3);
				}
			}
			this->blendingFromMidBlend = false;
		}
		return;
	}

	// RVA: 0x394310 Offset: 0x393710 VA: 0x180394310
	public void EnterVolume(AmplifyColorVolumeBase volume)
	{
		// Ghidra: void AmplifyColorEffect__EnterVolume(AmplifyColorEffect_o *this, AmplifyColorVolumeBase_o *volume, MethodInfo *method)
		System_Collections_Generic_List_AmplifyColorVolumeBase__o *pSVar1;
		code *pcVar2;
		bool bVar3;

		if (DAT_183441c1b == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<AmplifyColorVolumeBase>_Contains__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<AmplifyColorVolumeBase>_Insert__);
			DAT_183441c1b = '\x01';
		}
		pSVar1 = this->enteredVolumes;
		if (pSVar1 != (System_Collections_Generic_List_AmplifyColorVolumeBase__o *)0x0) {
			bVar3 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)pSVar1,(Il2CppObject *)volume,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<AmplifyColorVolumeBase>_Contains__);
			if (!bVar3) {
				pSVar1 = this->enteredVolumes;
				if (pSVar1 == (System_Collections_Generic_List_AmplifyColorVolumeBase__o *)0x0) goto LAB_18039438f;
				System_Collections_Generic_List<object>__Insert((System_Collections_Generic_List_object__o *)pSVar1,0,(Il2CppObject *)volume,(MethodInfo_13D5D10 *)Method_System_Collections_Generic_List<AmplifyColorVolumeBase>_Insert__);
			}
			return;
		}
	LAB_18039438f:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x3943A0 Offset: 0x3937A0 VA: 0x1803943A0
	public void ExitVolume(AmplifyColorVolumeBase volume)
	{
		// Ghidra: void AmplifyColorEffect__ExitVolume(AmplifyColorEffect_o *this, AmplifyColorVolumeBase_o *volume, MethodInfo *method)
		System_Collections_Generic_List_AmplifyColorVolumeBase__o *pSVar1;
		code *pcVar2;
		bool bVar3;

		if (DAT_183441c1c == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<AmplifyColorVolumeBase>_Contains__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<AmplifyColorVolumeBase>_Remove__);
			DAT_183441c1c = '\x01';
		}
		pSVar1 = this->enteredVolumes;
		if (pSVar1 != (System_Collections_Generic_List_AmplifyColorVolumeBase__o *)0x0) {
			bVar3 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)pSVar1,(Il2CppObject *)volume,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<AmplifyColorVolumeBase>_Contains__);
			if (bVar3) {
				pSVar1 = this->enteredVolumes;
				if (pSVar1 == (System_Collections_Generic_List_AmplifyColorVolumeBase__o *)0x0) goto LAB_18039441d;
				System_Collections_Generic_List<object>__Remove((System_Collections_Generic_List_object__o *)pSVar1,(Il2CppObject *)volume,(MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<AmplifyColorVolumeBase>_Remove__);
			}
			return;
		}
	LAB_18039441d:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x395A20 Offset: 0x394E20 VA: 0x180395A20
	private void UpdateVolumes()
	{
		// Ghidra: void AmplifyColorEffect__UpdateVolumes(AmplifyColorEffect_o *this, MethodInfo *method)
		float *pfVar1;
		AmplifyColorTriggerProxyBase_o *pAVar2;
		System_Collections_Generic_List_AmplifyColorVolumeBase__o *pSVar3;
		UnityEngine_RenderTexture_o *pUVar4;
		AmplifyColor_VolumeEffectContainer_o *__this_00;
		code *pcVar5;
		bool bVar6;
		int32_t value;
		UnityEngine_Transform_o *pUVar7;
		UnityEngine_Transform_o *pUVar8;
		UnityEngine_GameObject_o *__this_01;
		UnityEngine_GameObject_o *__this_02;
		AmplifyColorVolumeBase_o *pAVar9;
		AmplifyColor_VolumeEffect_o *pAVar10;
		int index;
		UnityEngine_Material_o *pUVar11;
		int iVar12;
		UnityEngine_Texture_o *x;
		AmplifyColorVolumeBase_o *x_00;
		UnityEngine_Texture_o *pUVar13;
		longlong lVar14;
		float fVar15;
		float fVar16;
		float fVar17;

		if (DAT_183441c1d == '\0') {
			FUN_1802b54c0(&UnityEngine_Graphics_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<AmplifyColorVolumeBase>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<AmplifyColorVolumeBase>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15488/*"_RgbTex"*/);
			FUN_1802b54c0(&StringLiteral_14907/*"_LerpRgbTex"*/);
			FUN_1802b54c0(&StringLiteral_14900/*"_LerpAmount"*/);
			DAT_183441c1d = '\x01';
		}
		pAVar9 = (AmplifyColorVolumeBase_o *)0x0;
		if (this->volumesBlending != false) {
			pfVar1 = &this->effectVolumesBlendAdjust;
			pAVar10 = this->currentVolumeEffects;
			if (0.99 < *pfVar1 || *pfVar1 == 0.99) {
				fVar16 = 1.0;
			}
			else {
				fVar16 = (this->volumesBlendAmount - this->effectVolumesBlendAdjust) / (1.0 - this->effectVolumesBlendAdjust);
			}
			if (fVar16 < 0.0) {
				fVar16 = 0.0;
			}
			else if (1.0 < fVar16) {
				fVar16 = 1.0;
			}
			if (pAVar10 == (AmplifyColor_VolumeEffect_o *)0x0) goto LAB_180396348;
			AmplifyColor_VolumeEffect__BlendValues(pAVar10,this,this->blendVolumeEffects,fVar16);
			if (this->volumesBlending != false) {
				pfVar1 = &this->effectVolumesBlendAdjust;
				fVar16 = this->currentExposure;
				if (0.99 < *pfVar1 || *pfVar1 == 0.99) {
					fVar15 = 1.0;
				}
				else {
					fVar15 = (this->volumesBlendAmount - this->effectVolumesBlendAdjust) / (1.0 - this->effectVolumesBlendAdjust);
				}
				if (fVar15 < 0.0) {
					fVar15 = 0.0;
				}
				else if (1.0 < fVar15) {
					fVar15 = 1.0;
				}
				if (fVar15 < 0.0) {
					fVar15 = 0.0;
				}
				else if (1.0 < fVar15) {
					fVar15 = 1.0;
				}
				this->Exposure = (this->blendExposure - fVar16) * fVar15 + fVar16;
			}
		}
		pUVar7 = this->TriggerVolumeProxy;
		bVar6 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0);
		if (bVar6) {
			pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		}
		else {
			pUVar7 = this->TriggerVolumeProxy;
		}
		pAVar2 = this->actualTriggerProxy;
		if ((pAVar2 == (AmplifyColorTriggerProxyBase_o *)0x0) || (pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pAVar2),pUVar8 == (UnityEngine_Transform_o *)0x0)) goto LAB_180396348;
		pUVar8 = UnityEngine_Transform__GetParent__ICF3(pUVar8);
		bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar8,(UnityEngine_Object_o *)pUVar7);
		if (bVar6) {
			pAVar2 = this->actualTriggerProxy;
			if (pAVar2 == (AmplifyColorTriggerProxyBase_o *)0x0) {
	LAB_180396348:
				FUN_1802b5710();
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			pAVar2->Reference = pUVar7;
			thunk_FUN_180331db0(&pAVar2->Reference);
			pAVar2 = this->actualTriggerProxy;
			if ((((pAVar2 == (AmplifyColorTriggerProxyBase_o *)0x0) || (__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pAVar2),pUVar7 == (UnityEngine_Transform_o *)0x0)) || (__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar7),__this_02 == (UnityEngine_GameObject_o *)0x0)) || (value = UnityEngine_GameObject__get_layer(__this_02),__this_01 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180396348;
			UnityEngine_GameObject__set_layer(__this_01,value);
		}
		pSVar3 = this->enteredVolumes;
		iVar12 = -0x80000000;
		x_00 = pAVar9;
		while( true ) {
			if (pSVar3 == (System_Collections_Generic_List_AmplifyColorVolumeBase__o *)0x0) goto LAB_180396348;
			index = (int)pAVar9;
			if (pSVar3->_size <= index) break;
			pSVar3 = this->enteredVolumes;
			if ((pSVar3 == (System_Collections_Generic_List_AmplifyColorVolumeBase__o *)0x0) || (pAVar9 = (AmplifyColorVolumeBase_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<AmplifyColorVolumeBase>_get_Item__), pAVar9 == (AmplifyColorVolumeBase_o *)0x0)) goto LAB_180396348;
			if (iVar12 < pAVar9->Priority) {
				iVar12 = pAVar9->Priority;
				x_00 = pAVar9;
			}
			pSVar3 = this->enteredVolumes;
			pAVar9 = (AmplifyColorVolumeBase_o *)(ulonglong)(index + 1);
		}
		pAVar9 = this->currentVolumeLut;
		bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)pAVar9);
		if (!bVar6) {
			return;
		}
		this->currentVolumeLut = x_00;
		thunk_FUN_180331db0(&this->currentVolumeLut);
		bVar6 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0);
		if (bVar6) {
			x = this->worldLUT;
		}
		else {
			if (x_00 == (AmplifyColorVolumeBase_o *)0x0) goto LAB_180396348;
			x = (UnityEngine_Texture_o *)x_00->LutTexture;
		}
		bVar6 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0);
		if (bVar6) {
			fVar16 = this->ExitVolumeBlendTime;
		}
		else {
			if (x_00 == (AmplifyColorVolumeBase_o *)0x0) goto LAB_180396348;
			fVar16 = x_00->EnterBlendTime;
		}
		if (this->volumesBlending != false) {
			if (this->blendingFromMidBlend == false) {
				pUVar13 = this->LutTexture;
				bVar6 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)pUVar13);
				if (!bVar6) goto LAB_180395faa;
				this->LutTexture = this->volumesLutBlendTexture;
				thunk_FUN_180331db0(&this->LutTexture);
				this->volumesLutBlendTexture = x;
				thunk_FUN_180331db0(&this->volumesLutBlendTexture,x);
				pfVar1 = &this->effectVolumesBlendAdjust;
				fVar15 = this->volumesBlendingTime;
				fVar17 = this->volumesBlendingTime;
				this->volumesBlendingTime = fVar16;
				this->volumesBlendingTimeCountdown = ((fVar15 - this->volumesBlendingTimeCountdown) / fVar17) * fVar16;
				if (0.99 < *pfVar1 || *pfVar1 == 0.99) {
					fVar16 = 1.0;
				}
				else {
					fVar16 = (this->volumesBlendAmount - this->effectVolumesBlendAdjust) / (1.0 - this->effectVolumesBlendAdjust);
				}
				if (fVar16 < 0.0) {
					fVar16 = 0.0;
				}
				else if (1.0 < fVar16) {
					fVar16 = 1.0;
				}
				pAVar10 = AmplifyColor_VolumeEffect__BlendValuesToVolumeEffect(this->EffectFlags,this->currentVolumeEffects,this->blendVolumeEffects,fVar16);
				this->currentVolumeEffects = pAVar10;
				thunk_FUN_180331db0(&this->currentVolumeEffects);
				pfVar1 = &this->effectVolumesBlendAdjust;
				fVar16 = this->currentExposure;
				if (0.99 < *pfVar1 || *pfVar1 == 0.99) {
					fVar15 = 1.0;
				}
				else {
					fVar15 = (this->volumesBlendAmount - this->effectVolumesBlendAdjust) / (1.0 - this->effectVolumesBlendAdjust);
				}
				if (fVar15 < 0.0) {
					fVar15 = 0.0;
				}
				else if (1.0 < fVar15) {
					fVar15 = 1.0;
				}
				if (fVar15 < 0.0) {
					fVar15 = 0.0;
				}
				else if (1.0 < fVar15) {
					fVar15 = 1.0;
				}
				fVar17 = 1.0 - this->volumesBlendAmount;
				this->effectVolumesBlendAdjust = 1.0 - this->volumesBlendAmount;
				this->currentExposure = (this->blendExposure - fVar16) * fVar15 + fVar16;
				goto LAB_180396237;
			}
	LAB_180395faa:
			if (this->volumesBlending == false) goto LAB_180396205;
			pUVar11 = this->materialBlendCache;
			if (pUVar11 == (UnityEngine_Material_o *)0x0) goto LAB_180396348;
			UnityEngine_Material__SetFloat(pUVar11,"_LerpAmount",this->volumesBlendAmount);
			if (this->blendingFromMidBlend == false) {
				pUVar11 = this->materialBlendCache;
				if (pUVar11 == (UnityEngine_Material_o *)0x0) goto LAB_180396348;
				pUVar13 = this->LutTexture;
			}
			else {
				pUVar13 = (UnityEngine_Texture_o *)this->midBlendLUT;
				pUVar4 = this->blendCacheLut;
				UnityEngine_Graphics__Blit(pUVar13,pUVar4);
				pUVar11 = this->materialBlendCache;
				if (pUVar11 == (UnityEngine_Material_o *)0x0) goto LAB_180396348;
				pUVar13 = (UnityEngine_Texture_o *)this->blendCacheLut;
			}
			UnityEngine_Material__SetTexture(pUVar11,"_RgbTex",pUVar13);
			pUVar11 = this->materialBlendCache;
			pUVar13 = this->volumesLutBlendTexture;
			bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar13,(UnityEngine_Object_o *)0x0);
			lVar14 = 0x158;
			if (!bVar6) {
				lVar14 = 200;
			}
			if (pUVar11 == (UnityEngine_Material_o *)0x0) goto LAB_180396348;
			UnityEngine_Material__SetTexture(pUVar11,"_LerpRgbTex",*(UnityEngine_Texture_o **)((longlong)&this->klass + lVar14));
			pUVar13 = (UnityEngine_Texture_o *)this->midBlendLUT;
			pUVar11 = this->materialBlendCache;
			UnityEngine_Graphics__Blit(pUVar13,(UnityEngine_RenderTexture_o *)pUVar13,pUVar11);
			pUVar4 = this->blendCacheLut;
			if (pUVar4 == (UnityEngine_RenderTexture_o *)0x0) goto LAB_180396348;
			UnityEngine_RenderTexture__DiscardContents(pUVar4);
			pfVar1 = &this->effectVolumesBlendAdjust;
			if (0.99 < *pfVar1 || *pfVar1 == 0.99) {
				fVar15 = 1.0;
			}
			else {
				fVar15 = (this->volumesBlendAmount - this->effectVolumesBlendAdjust) / (1.0 - this->effectVolumesBlendAdjust);
			}
			if (fVar15 < 0.0) {
				fVar15 = 0.0;
			}
			else if (1.0 < fVar15) {
				fVar15 = 1.0;
			}
			pAVar10 = AmplifyColor_VolumeEffect__BlendValuesToVolumeEffect(this->EffectFlags,this->currentVolumeEffects,this->blendVolumeEffects,fVar15);
			this->currentVolumeEffects = pAVar10;
			thunk_FUN_180331db0(&this->currentVolumeEffects,pAVar10);
			pfVar1 = &this->effectVolumesBlendAdjust;
			fVar15 = this->currentExposure;
			if (0.99 < *pfVar1 || *pfVar1 == 0.99) {
				fVar17 = 1.0;
			}
			else {
				fVar17 = (this->volumesBlendAmount - this->effectVolumesBlendAdjust) / (1.0 - this->effectVolumesBlendAdjust);
			}
			if (fVar17 < 0.0) {
				fVar17 = 0.0;
			}
			else if (1.0 < fVar17) {
				fVar17 = 1.0;
			}
			if (fVar17 < 0.0) {
				fVar17 = 0.0;
			}
			else if (1.0 < fVar17) {
				fVar17 = 1.0;
			}
			this->effectVolumesBlendAdjust = 0.0;
			this->blendingFromMidBlend = true;
			this->currentExposure = (this->blendExposure - fVar15) * fVar17 + fVar15;
		}
	LAB_180396205:
		this->volumesLutBlendTexture = x;
		thunk_FUN_180331db0(&this->volumesLutBlendTexture);
		this->volumesBlendingTime = fVar16;
		fVar17 = 0.0;
		this->volumesBlendingTimeCountdown = fVar16;
		this->volumesBlending = true;
	LAB_180396237:
		this->volumesBlendAmount = fVar17;
		bVar6 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0);
		if (bVar6) {
			pAVar10 = this->worldVolumeEffects;
		}
		else {
			if ((x_00 == (AmplifyColorVolumeBase_o *)0x0) || (__this_00 = x_00->EffectContainer,__this_00 == (AmplifyColor_VolumeEffectContainer_o *)0x0)) goto LAB_180396348;
			pAVar10 = AmplifyColor_VolumeEffectContainer__FindVolumeEffect(__this_00,this);
		}
		this->blendVolumeEffects = pAVar10;
		thunk_FUN_180331db0(&this->blendVolumeEffects);
		bVar6 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0);
		if (bVar6) {
			fVar16 = this->worldExposure;
		}
		else {
			if (x_00 == (AmplifyColorVolumeBase_o *)0x0) goto LAB_180396348;
			fVar16 = x_00->Exposure;
		}
		this->blendExposure = fVar16;
		if (this->blendVolumeEffects == (AmplifyColor_VolumeEffect_o *)0x0) {
			this->blendVolumeEffects = this->worldVolumeEffects;
			thunk_FUN_180331db0(&this->blendVolumeEffects);
		}
		return;
	}

	// RVA: 0x395590 Offset: 0x394990 VA: 0x180395590
	private void SetupShader()
	{
		// Ghidra: void AmplifyColorEffect__SetupShader(AmplifyColorEffect_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		int32_t iVar4;
		UnityEngine_Shader_o *pUVar5;
		uint uVar6;

		if (DAT_183441c1e == '\0') {
			FUN_1802b54c0(&StringLiteral_4748/*"Hidden/Amplify Color/DepthMask"*/);
			FUN_1802b54c0(&StringLiteral_4762/*"Hidden/Amplify Color/Mask"*/);
			FUN_1802b54c0(&StringLiteral_4755/*"Hidden/Amplify Color/DepthMaskBlend"*/);
			FUN_1802b54c0(&StringLiteral_4734/*"Hidden/Amplify Color/Blend"*/);
			FUN_1802b54c0(&StringLiteral_4741/*"Hidden/Amplify Color/BlendCache"*/);
			FUN_1802b54c0(&StringLiteral_4769/*"Hidden/Amplify Color/MaskBlend"*/);
			FUN_1802b54c0(&StringLiteral_4776/*"Hidden/Amplify Color/ProcessOnly"*/);
			FUN_1802b54c0();
			DAT_183441c1e = '\x01';
		}
		iVar4 = UnityEngine_QualitySettings__get_activeColorSpace();
		this->colorSpace = iVar4;
		this->qualityLevel = this->QualityLevel;
		pUVar5 = UnityEngine_Shader__Find("Hidden/Amplify Color/Base");
		this->shaderBase = pUVar5;
		thunk_FUN_180331db0(&this->shaderBase);
		pUVar5 = UnityEngine_Shader__Find("Hidden/Amplify Color/Blend");
		this->shaderBlend = pUVar5;
		thunk_FUN_180331db0(&this->shaderBlend);
		pUVar5 = UnityEngine_Shader__Find("Hidden/Amplify Color/BlendCache");
		this->shaderBlendCache = pUVar5;
		thunk_FUN_180331db0(&this->shaderBlendCache);
		pUVar5 = UnityEngine_Shader__Find("Hidden/Amplify Color/Mask");
		this->shaderMask = pUVar5;
		thunk_FUN_180331db0(&this->shaderMask);
		pUVar5 = UnityEngine_Shader__Find("Hidden/Amplify Color/MaskBlend");
		this->shaderMaskBlend = pUVar5;
		thunk_FUN_180331db0(&this->shaderMaskBlend);
		pUVar5 = UnityEngine_Shader__Find("Hidden/Amplify Color/DepthMask");
		this->shaderDepthMask = pUVar5;
		thunk_FUN_180331db0(&this->shaderDepthMask);
		pUVar5 = UnityEngine_Shader__Find("Hidden/Amplify Color/DepthMaskBlend");
		this->shaderDepthMaskBlend = pUVar5;
		thunk_FUN_180331db0(&this->shaderDepthMaskBlend);
		pUVar5 = UnityEngine_Shader__Find("Hidden/Amplify Color/ProcessOnly");
		this->shaderProcessOnly = pUVar5;
		if (_DAT_183459b48 != 0) {
			uVar6 = (uint)((ulonglong)&this->shaderProcessOnly >> 0xc);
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

	// RVA: 0x395100 Offset: 0x394500 VA: 0x180395100
	private void ReleaseMaterials()
	{
		// Ghidra: void AmplifyColorEffect__ReleaseMaterials(AmplifyColorEffect_o *this, MethodInfo *method)
		if (DAT_183441c1f == '\0') {
			FUN_1802b54c0(&Method_AmplifyColorEffect_SafeRelease<Material>__);
			DAT_183441c1f = '\x01';
		}
		AmplifyColorEffect__SafeRelease<object> (this,(Il2CppObject **)&this->materialBase,(MethodInfo_7EFAD0 *)Method_AmplifyColorEffect_SafeRelease<Material>__);
		AmplifyColorEffect__SafeRelease<object> (this,(Il2CppObject **)&this->materialBlend,(MethodInfo_7EFAD0 *)Method_AmplifyColorEffect_SafeRelease<Material>__);
		AmplifyColorEffect__SafeRelease<object> (this,(Il2CppObject **)&this->materialBlendCache,(MethodInfo_7EFAD0 *)Method_AmplifyColorEffect_SafeRelease<Material>__);
		AmplifyColorEffect__SafeRelease<object> (this,(Il2CppObject **)&this->materialMask,(MethodInfo_7EFAD0 *)Method_AmplifyColorEffect_SafeRelease<Material>__);
		AmplifyColorEffect__SafeRelease<object> (this,(Il2CppObject **)&this->materialMaskBlend,(MethodInfo_7EFAD0 *)Method_AmplifyColorEffect_SafeRelease<Material>__);
		AmplifyColorEffect__SafeRelease<object> (this,(Il2CppObject **)&this->materialDepthMask,(MethodInfo_7EFAD0 *)Method_AmplifyColorEffect_SafeRelease<Material>__);
		AmplifyColorEffect__SafeRelease<object> (this,(Il2CppObject **)&this->materialDepthMaskBlend,(MethodInfo_7EFAD0 *)Method_AmplifyColorEffect_SafeRelease<Material>__);
		AmplifyColorEffect__SafeRelease<object> (this,(Il2CppObject **)&this->materialProcessOnly,(MethodInfo_7EFAD0 *)Method_AmplifyColorEffect_SafeRelease<Material>__);
		return;
	}

	// RVA: 0x3936E0 Offset: 0x392AE0 VA: 0x1803936E0
	private Texture2D CreateDefaultLut()
	{
		// Ghidra: UnityEngine_Texture2D_o * AmplifyColorEffect__CreateDefaultLut(AmplifyColorEffect_o *this, MethodInfo *method)
		UnityEngine_Texture_o *pUVar1;
		code *pcVar2;
		UnityEngine_Texture2D_o *pUVar3;
		UnityEngine_Color32_array *colors;
		int iVar4;
		int iVar5;
		int iVar6;
		int iVar7;
		int iVar8;
		int32_t *piVar9;
		int iVar10;
		int32_t *piVar11;
		int iVar12;
		float fVar13;
		undefined4 uStackX_18;

		if (DAT_183441c20 == '\0') {
			FUN_1802b54c0(&UnityEngine_Color32___TypeInfo);
			FUN_1802b54c0(&UnityEngine_Texture2D_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14192/*"DefaultLut"*/);
			DAT_183441c20 = '\x01';
		}
		pUVar3 = (UnityEngine_Texture2D_o *)thunk_FUN_1802f0450(UnityEngine_Texture2D_TypeInfo);
		UnityEngine_Texture2D___ctor(pUVar3,0x400,0x20,3,false,true);
		if (pUVar3 != (UnityEngine_Texture2D_o *)0x0) {
			UnityEngine_Object__set_hideFlags((UnityEngine_Object_o *)pUVar3,0x3d);
			this->defaultLut = pUVar3;
			thunk_FUN_180331db0(&this->defaultLut,pUVar3);
			pUVar3 = this->defaultLut;
			if (pUVar3 != (UnityEngine_Texture2D_o *)0x0) {
				UnityEngine_Object__set_name((UnityEngine_Object_o *)pUVar3,"DefaultLut");
				pUVar3 = this->defaultLut;
				if (pUVar3 != (UnityEngine_Texture2D_o *)0x0) {
					UnityEngine_Object__set_hideFlags((UnityEngine_Object_o *)pUVar3,0x34);
					pUVar1 = (UnityEngine_Texture_o *)this->defaultLut;
					if (pUVar1 != (UnityEngine_Texture_o *)0x0) {
						UnityEngine_Texture__set_anisoLevel(pUVar1,1);
						pUVar1 = (UnityEngine_Texture_o *)this->defaultLut;
						if (pUVar1 != (UnityEngine_Texture_o *)0x0) {
							UnityEngine_Texture__set_filterMode(pUVar1,1);
							colors = (UnityEngine_Color32_array *)FUN_1802b4870(UnityEngine_Color32___TypeInfo,0x8000);
							iVar7 = 0;
							iVar8 = 0;
							do {
								iVar6 = 0;
								piVar9 = &colors->m_Items[0].rgba + iVar8;
								iVar12 = iVar8;
								do {
									iVar4 = 0;
									piVar11 = piVar9;
									do {
										iVar5 = (int)(((float)iVar6 / 31.0) * 255.0);
										fVar13 = ((float)iVar4 / 31.0) * 255.0;
										uStackX_18 = CONCAT13(0xff,CONCAT12((char)(int)(((float)iVar7 / 31.0) * 255.0),(short)CONCAT21(0xff00,(char)iVar5) << 8));
										iVar10 = (int)fVar13;
										uStackX_18 = CONCAT31(uStackX_18._1_3_,(char)iVar10);
										if (colors == (UnityEngine_Color32_array *)0x0) goto LAB_180393949;
										if (*(uint *)&colors->max_length <= (uint)(iVar12 + iVar4)) {
											FUN_1802b5700(fVar13,iVar5,iVar10,0);
											pcVar2 = (code *)swi(3);
											pUVar3 = (UnityEngine_Texture2D_o *)(*pcVar2)();
											return pUVar3;
										}
										iVar4 = iVar4 + 1;
										*piVar11 = uStackX_18;
										piVar11 = piVar11 + 1;
									} while (iVar4 < 0x20);
									iVar6 = iVar6 + 1;
									iVar12 = iVar12 + 0x400;
									piVar9 = piVar9 + 0x400;
								} while (iVar6 < 0x20);
								iVar7 = iVar7 + 1;
								iVar8 = iVar8 + 0x20;
							} while (iVar8 < 0x400);
							pUVar3 = this->defaultLut;
							if (pUVar3 != (UnityEngine_Texture2D_o *)0x0) {
								UnityEngine_Texture2D__SetPixels32(pUVar3,colors);
								pUVar3 = this->defaultLut;
								if (pUVar3 != (UnityEngine_Texture2D_o *)0x0) {
									UnityEngine_Texture2D__Apply(pUVar3);
									return this->defaultLut;
								}
							}
						}
					}
				}
			}
		}
	LAB_180393949:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pUVar3 = (UnityEngine_Texture2D_o *)(*pcVar2)();
		return pUVar3;
	}

	// RVA: 0x393960 Offset: 0x392D60 VA: 0x180393960
	private Texture2D CreateDepthCurveLut()
	{
		// Ghidra: UnityEngine_Texture2D_o * AmplifyColorEffect__CreateDepthCurveLut(AmplifyColorEffect_o *this, MethodInfo *method)
		UnityEngine_Texture_o *pUVar1;
		code *pcVar2;
		UnityEngine_Texture2D_o *pUVar3;
		UnityEngine_Color32_array *pUVar4;

		if (DAT_183441c21 == '\0') {
			FUN_1802b54c0(&Method_AmplifyColorEffect_SafeRelease<Texture2D>__);
			FUN_1802b54c0(&UnityEngine_Color32___TypeInfo);
			FUN_1802b54c0(&UnityEngine_Texture2D_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14430/*"DepthCurveLut"*/);
			DAT_183441c21 = '\x01';
		}
		AmplifyColorEffect__SafeRelease<object> (this,(Il2CppObject **)&this->depthCurveLut,(MethodInfo_7EFAD0 *)Method_AmplifyColorEffect_SafeRelease<Texture2D>__);
		pUVar3 = (UnityEngine_Texture2D_o *)thunk_FUN_1802f0450(UnityEngine_Texture2D_TypeInfo);
		UnityEngine_Texture2D___ctor(pUVar3,0x400,1,1,false,true);
		if (pUVar3 != (UnityEngine_Texture2D_o *)0x0) {
			UnityEngine_Object__set_hideFlags((UnityEngine_Object_o *)pUVar3,0x3d);
			this->depthCurveLut = pUVar3;
			thunk_FUN_180331db0(&this->depthCurveLut,pUVar3);
			pUVar3 = this->depthCurveLut;
			if (pUVar3 != (UnityEngine_Texture2D_o *)0x0) {
				UnityEngine_Object__set_name((UnityEngine_Object_o *)pUVar3,"DepthCurveLut");
				pUVar3 = this->depthCurveLut;
				if (pUVar3 != (UnityEngine_Texture2D_o *)0x0) {
					UnityEngine_Object__set_hideFlags((UnityEngine_Object_o *)pUVar3,0x34);
					pUVar1 = (UnityEngine_Texture_o *)this->depthCurveLut;
					if (pUVar1 != (UnityEngine_Texture_o *)0x0) {
						UnityEngine_Texture__set_anisoLevel(pUVar1,1);
						pUVar1 = (UnityEngine_Texture_o *)this->depthCurveLut;
						if (pUVar1 != (UnityEngine_Texture_o *)0x0) {
							UnityEngine_Texture__set_wrapMode(pUVar1,1);
							pUVar1 = (UnityEngine_Texture_o *)this->depthCurveLut;
							if (pUVar1 != (UnityEngine_Texture_o *)0x0) {
								UnityEngine_Texture__set_filterMode(pUVar1,1);
								pUVar4 = (UnityEngine_Color32_array *)FUN_1802b4870(UnityEngine_Color32___TypeInfo,0x400);
								this->depthCurveColors = pUVar4;
								thunk_FUN_180331db0(&this->depthCurveColors,pUVar4);
								return this->depthCurveLut;
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pUVar3 = (UnityEngine_Texture2D_o *)(*pcVar2)();
		return pUVar3;
	}

	// RVA: 0x395820 Offset: 0x394C20 VA: 0x180395820
	private void UpdateDepthCurveLut()
	{
		// Ghidra: void AmplifyColorEffect__UpdateDepthCurveLut(AmplifyColorEffect_o *this, MethodInfo *method)
		UnityEngine_Texture2D_o *pUVar1;
		UnityEngine_Color32_array *pUVar2;
		UnityEngine_AnimationCurve_o *__this_00;
		code *pcVar3;
		bool bVar4;
		ulonglong uVar5;
		ulonglong uVar6;
		float fVar7;
		double dVar8;
		float time;

		if (DAT_183441c22 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441c22 = '\x01';
		}
		pUVar1 = this->depthCurveLut;
		bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			AmplifyColorEffect__CreateDepthCurveLut(this);
		}
		uVar5 = 0;
		time = 0.0;
		uVar6 = uVar5;
		do {
			pUVar2 = this->depthCurveColors;
			if ((pUVar2 == (UnityEngine_Color32_array *)0x0) || (__this_00 = this->DepthMaskCurve,__this_00 == (UnityEngine_AnimationCurve_o *)0x0)) goto LAB_1803959df;
			fVar7 = UnityEngine_AnimationCurve__Evaluate(__this_00,time);
			if (fVar7 < 0.0) {
				fVar7 = 0.0;
			}
			else if (fVar7 != 1.0) {
				fVar7 = 1.0;
			}
			if (DAT_183441c97 == '\0') {
				FUN_1802b54c0(&System_Math_TypeInfo);
				DAT_183441c97 = '\x01';
			}
			if (*(uint *)&pUVar2->max_length <= (uint)uVar6) {
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			dVar8 = (double)FUN_18034a680((double)(fVar7 * 255.0));
			uVar6 = (ulonglong)((uint)uVar6 + 1);
			time = time + 0.0009775171;
			*(char *)((longlong)&pUVar2->m_Items[0].rgba + uVar5 + 3) = (char)(int)dVar8;
			uVar5 = uVar5 + 4;
		} while ((longlong)uVar5 < 0x1000);
		pUVar1 = this->depthCurveLut;
		if (pUVar1 != (UnityEngine_Texture2D_o *)0x0) {
			UnityEngine_Texture2D__SetPixels32(pUVar1,this->depthCurveColors);
			pUVar1 = this->depthCurveLut;
			if (pUVar1 != (UnityEngine_Texture2D_o *)0x0) {
				UnityEngine_Texture2D__Apply(pUVar1);
				return;
			}
		}
	LAB_1803959df:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x3932D0 Offset: 0x3926D0 VA: 0x1803932D0
	private void CheckUpdateDepthCurveLut()
	{
		// Ghidra: void AmplifyColorEffect__CheckUpdateDepthCurveLut(AmplifyColorEffect_o *this, MethodInfo *method)
		UnityEngine_Texture2D_o *pUVar1;
		UnityEngine_Color32_array *pUVar2;
		code *pcVar3;
		bool bVar4;
		int32_t iVar5;
		int32_t iVar6;
		UnityEngine_Keyframe_array *keys;
		UnityEngine_AnimationCurve_o *pUVar7;
		byte bVar8;
		ulonglong uVar9;
		ulonglong uVar10;
		float fVar11;
		float fVar12;
		double dVar13;
		float fVar14;
		undefined auVar15 [16];

		if (DAT_183441c23 == '\0') {
			FUN_1802b54c0(&UnityEngine_AnimationCurve_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441c23 = '\x01';
		}
		pUVar7 = this->DepthMaskCurve;
		bVar8 = 0;
		if (pUVar7 != (UnityEngine_AnimationCurve_o *)0x0) {
			iVar5 = UnityEngine_AnimationCurve__get_length(pUVar7);
			pUVar7 = this->prevDepthMaskCurve;
			if (pUVar7 != (UnityEngine_AnimationCurve_o *)0x0) {
				iVar6 = UnityEngine_AnimationCurve__get_length(pUVar7);
				uVar10 = 0;
				if (iVar5 == iVar6) {
					fVar14 = 0.0;
					pUVar7 = this->DepthMaskCurve;
					uVar9 = uVar10;
					while (pUVar7 != (UnityEngine_AnimationCurve_o *)0x0) {
						iVar5 = UnityEngine_AnimationCurve__get_length(pUVar7);
						if (iVar5 <= (int)uVar9) goto LAB_18039341f;
						pUVar7 = this->DepthMaskCurve;
						if (pUVar7 == (UnityEngine_AnimationCurve_o *)0x0) break;
						fVar11 = UnityEngine_AnimationCurve__Evaluate(pUVar7,fVar14);
						pUVar7 = this->prevDepthMaskCurve;
						if (pUVar7 == (UnityEngine_AnimationCurve_o *)0x0) break;
						fVar12 = UnityEngine_AnimationCurve__Evaluate(pUVar7,fVar14);
						if (1.401298e-45 < (float)((uint)(fVar11 - fVar12) & 0x7fffffff)) goto LAB_18039341c;
						fVar14 = fVar14 + 0.0009775171;
						uVar9 = (ulonglong)((int)uVar9 + 1);
						pUVar7 = this->DepthMaskCurve;
					}
				}
				else {
	LAB_18039341c:
					bVar8 = 1;
	LAB_18039341f:
					pUVar1 = this->depthCurveLut;
					bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
					if ((bVar4 | bVar8) == 0) {
						return;
					}
					if (DAT_183441c22 == '\0') {
						FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
						DAT_183441c22 = '\x01';
					}
					pUVar1 = this->depthCurveLut;
					bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
					if (bVar4) {
						AmplifyColorEffect__CreateDepthCurveLut(this);
					}
					auVar15 = ZEXT816(0);
					uVar9 = uVar10;
					do {
						pUVar2 = this->depthCurveColors;
						if ((pUVar2 == (UnityEngine_Color32_array *)0x0) || (pUVar7 = this->DepthMaskCurve,pUVar7 == (UnityEngine_AnimationCurve_o *)0x0)) goto LAB_18039363e;
						fVar14 = UnityEngine_AnimationCurve__Evaluate(pUVar7,auVar15._0_4_);
						if (fVar14 < 0.0) {
							fVar14 = 0.0;
						}
						else if (fVar14 != 1.0) {
							fVar14 = 1.0;
						}
						if (DAT_183441c97 == '\0') {
							FUN_1802b54c0(&System_Math_TypeInfo);
							DAT_183441c97 = '\x01';
						}
						if (*(uint *)&pUVar2->max_length <= (uint)uVar9) {
							FUN_1802b5700();
							pcVar3 = (code *)swi(3);
							(*pcVar3)();
							return;
						}
						dVar13 = (double)FUN_18034a680((double)(fVar14 * 255.0));
						uVar9 = (ulonglong)((uint)uVar9 + 1);
						auVar15._0_4_ = auVar15._0_4_ + 0.0009775171;
						*(char *)((longlong)&pUVar2->m_Items[0].rgba + uVar10 + 3) = (char)(int)dVar13;
						uVar10 = uVar10 + 4;
					} while ((longlong)uVar10 < 0x1000);
					pUVar1 = this->depthCurveLut;
					if (pUVar1 != (UnityEngine_Texture2D_o *)0x0) {
						UnityEngine_Texture2D__SetPixels32(pUVar1,this->depthCurveColors);
						pUVar1 = this->depthCurveLut;
						if (pUVar1 != (UnityEngine_Texture2D_o *)0x0) {
							UnityEngine_Texture2D__Apply(pUVar1);
							pUVar7 = this->DepthMaskCurve;
							if (pUVar7 != (UnityEngine_AnimationCurve_o *)0x0) {
								keys = UnityEngine_AnimationCurve__get_keys(pUVar7);
								pUVar7 = (UnityEngine_AnimationCurve_o *)thunk_FUN_1802f0450(UnityEngine_AnimationCurve_TypeInfo);
								UnityEngine_AnimationCurve___ctor(pUVar7,keys);
								this->prevDepthMaskCurve = pUVar7;
								thunk_FUN_180331db0(&this->prevDepthMaskCurve,pUVar7);
								return;
							}
						}
					}
				}
			}
		}
	LAB_18039363e:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x393AF0 Offset: 0x392EF0 VA: 0x180393AF0
	private void CreateHelperTextures()
	{
		// Ghidra: void AmplifyColorEffect__CreateHelperTextures(AmplifyColorEffect_o *this, MethodInfo *method)
		UnityEngine_Texture_o *pUVar1;
		code *pcVar2;
		UnityEngine_RenderTexture_o *pUVar3;

		if (DAT_183441c24 == '\0') {
			FUN_1802b54c0(&UnityEngine_RenderTexture_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3906/*"BlendCacheLut"*/);
			FUN_1802b54c0(&StringLiteral_16000/*"MidBlendLut"*/);
			DAT_183441c24 = '\x01';
		}
		AmplifyColorEffect__ReleaseTextures(this);
		pUVar3 = (UnityEngine_RenderTexture_o *)thunk_FUN_1802f0450(UnityEngine_RenderTexture_TypeInfo);
		UnityEngine_RenderTexture___ctor(pUVar3,0x400,0x20,0,0,1);
		if (pUVar3 != (UnityEngine_RenderTexture_o *)0x0) {
			UnityEngine_Object__set_hideFlags((UnityEngine_Object_o *)pUVar3,0x3d);
			this->blendCacheLut = pUVar3;
			thunk_FUN_180331db0(&this->blendCacheLut,pUVar3);
			pUVar3 = this->blendCacheLut;
			if (pUVar3 != (UnityEngine_RenderTexture_o *)0x0) {
				UnityEngine_Object__set_name((UnityEngine_Object_o *)pUVar3,"BlendCacheLut");
				pUVar1 = (UnityEngine_Texture_o *)this->blendCacheLut;
				if (pUVar1 != (UnityEngine_Texture_o *)0x0) {
					UnityEngine_Texture__set_wrapMode(pUVar1,1);
					pUVar3 = this->blendCacheLut;
					if (pUVar3 != (UnityEngine_RenderTexture_o *)0x0) {
						UnityEngine_RenderTexture__set_useMipMap(pUVar3,false);
						pUVar1 = (UnityEngine_Texture_o *)this->blendCacheLut;
						if (pUVar1 != (UnityEngine_Texture_o *)0x0) {
							UnityEngine_Texture__set_anisoLevel(pUVar1,0);
							pUVar3 = this->blendCacheLut;
							if (pUVar3 != (UnityEngine_RenderTexture_o *)0x0) {
								UnityEngine_RenderTexture__Create(pUVar3);
								pUVar3 = (UnityEngine_RenderTexture_o *)thunk_FUN_1802f0450(UnityEngine_RenderTexture_TypeInfo);
								UnityEngine_RenderTexture___ctor(pUVar3,0x400,0x20,0,0,1);
								if (pUVar3 != (UnityEngine_RenderTexture_o *)0x0) {
									UnityEngine_Object__set_hideFlags((UnityEngine_Object_o *)pUVar3,0x3d);
									this->midBlendLUT = pUVar3;
									thunk_FUN_180331db0(&this->midBlendLUT,pUVar3);
									pUVar3 = this->midBlendLUT;
									if (pUVar3 != (UnityEngine_RenderTexture_o *)0x0) {
										UnityEngine_Object__set_name((UnityEngine_Object_o *)pUVar3,"MidBlendLut");
										pUVar1 = (UnityEngine_Texture_o *)this->midBlendLUT;
										if (pUVar1 != (UnityEngine_Texture_o *)0x0) {
											UnityEngine_Texture__set_wrapMode(pUVar1,1);
											pUVar3 = this->midBlendLUT;
											if (pUVar3 != (UnityEngine_RenderTexture_o *)0x0) {
												UnityEngine_RenderTexture__set_useMipMap(pUVar3,false);
												pUVar1 = (UnityEngine_Texture_o *)this->midBlendLUT;
												if (pUVar1 != (UnityEngine_Texture_o *)0x0) {
													UnityEngine_Texture__set_anisoLevel(pUVar1,0);
													pUVar3 = this->midBlendLUT;
													if (pUVar3 != (UnityEngine_RenderTexture_o *)0x0) {
														UnityEngine_RenderTexture__Create(pUVar3);
														AmplifyColorEffect__CreateDefaultLut(this);
														if (this->UseDepthMask != false) {
															AmplifyColorEffect__CreateDepthCurveLut(this);
														}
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
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x392F60 Offset: 0x392360 VA: 0x180392F60
	private bool CheckMaterialAndShader(Material material, string name)
	{
		// Ghidra: bool AmplifyColorEffect__CheckMaterialAndShader(AmplifyColorEffect_o *this, UnityEngine_Material_o *material, System_String_o *name, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		undefined uVar3;
		UnityEngine_Object_o *x;
		UnityEngine_Shader_o *__this_00;
		System_String_o *pSVar4;
		System_String_o *str2;

		if (DAT_183441c25 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11380/*"[AmplifyColor] Error creating "*/);
			FUN_1802b54c0(&StringLiteral_5919/*" shader not supported on this platform. Effect disabled."*/);
			FUN_1802b54c0(&StringLiteral_5625/*" material. Effect disabled."*/);
			FUN_1802b54c0(&StringLiteral_11373/*"[AmplifyColor] "*/);
			DAT_183441c25 = '\x01';
		}
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)material,(UnityEngine_Object_o *)0x0);
		pSVar4 = "[AmplifyColor] Error creating ";
		str2 = " material. Effect disabled.";
		if (!bVar2) {
			if (material == (UnityEngine_Material_o *)0x0) {
	LAB_1803930e4:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				uVar3 = (*pcVar1)();
				return (bool)uVar3;
			}
			x = (UnityEngine_Object_o *)UnityEngine_Material__get_shader(material);
			bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
			pSVar4 = "[AmplifyColor] Error creating ";
			str2 = " material. Effect disabled.";
			if (!bVar2) {
				__this_00 = UnityEngine_Material__get_shader(material);
				if (__this_00 == (UnityEngine_Shader_o *)0x0) goto LAB_1803930e4;
				bVar2 = UnityEngine_Shader__get_isSupported(__this_00);
				pSVar4 = "[AmplifyColor] ";
				str2 = " shader not supported on this platform. Effect disabled.";
				if (bVar2) {
					UnityEngine_Object__set_hideFlags((UnityEngine_Object_o *)material,0x3d);
					goto LAB_1803930cb;
				}
			}
		}
		pSVar4 = System_String__Concat(pSVar4,name,str2);
		UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar4);
		UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)this,false);
	LAB_1803930cb:
		bVar2 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)this);
		return bVar2;
	}

	// RVA: 0x393D40 Offset: 0x393140 VA: 0x180393D40
	private bool CreateMaterials()
	{
		// Ghidra: bool AmplifyColorEffect__CreateMaterials(AmplifyColorEffect_o *this, MethodInfo *method)
		bool bVar1;
		int32_t iVar2;
		UnityEngine_Shader_o *pUVar3;
		UnityEngine_Material_o *pUVar4;

		if (DAT_183441c26 == '\0') {
			FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15006/*"MaskMaterial"*/);
			FUN_1802b54c0(&StringLiteral_14444/*"DepthMaskMaterial"*/);
			FUN_1802b54c0(&StringLiteral_3318/*"BaseMaterial"*/);
			FUN_1802b54c0(&StringLiteral_3913/*"BlendCacheMaterial"*/);
			FUN_1802b54c0(&StringLiteral_14437/*"DepthMaskBlendMaterial"*/);
			FUN_1802b54c0(&StringLiteral_3920/*"BlendMaterial"*/);
			FUN_1802b54c0(&StringLiteral_14999/*"MaskBlendMaterial"*/);
			FUN_1802b54c0();
			DAT_183441c26 = '\x01';
		}
		if (DAT_183441c1e == '\0') {
			FUN_1802b54c0(&StringLiteral_4748/*"Hidden/Amplify Color/DepthMask"*/);
			FUN_1802b54c0(&StringLiteral_4762/*"Hidden/Amplify Color/Mask"*/);
			FUN_1802b54c0(&StringLiteral_4755/*"Hidden/Amplify Color/DepthMaskBlend"*/);
			FUN_1802b54c0(&StringLiteral_4734/*"Hidden/Amplify Color/Blend"*/);
			FUN_1802b54c0(&StringLiteral_4741/*"Hidden/Amplify Color/BlendCache"*/);
			FUN_1802b54c0(&StringLiteral_4769/*"Hidden/Amplify Color/MaskBlend"*/);
			FUN_1802b54c0(&StringLiteral_4776/*"Hidden/Amplify Color/ProcessOnly"*/);
			FUN_1802b54c0();
			DAT_183441c1e = '\x01';
		}
		iVar2 = UnityEngine_QualitySettings__get_activeColorSpace();
		this->colorSpace = iVar2;
		this->qualityLevel = this->QualityLevel;
		pUVar3 = UnityEngine_Shader__Find("Hidden/Amplify Color/Base");
		this->shaderBase = pUVar3;
		thunk_FUN_180331db0(&this->shaderBase);
		pUVar3 = UnityEngine_Shader__Find("Hidden/Amplify Color/Blend");
		this->shaderBlend = pUVar3;
		thunk_FUN_180331db0(&this->shaderBlend);
		pUVar3 = UnityEngine_Shader__Find("Hidden/Amplify Color/BlendCache");
		this->shaderBlendCache = pUVar3;
		thunk_FUN_180331db0(&this->shaderBlendCache);
		pUVar3 = UnityEngine_Shader__Find("Hidden/Amplify Color/Mask");
		this->shaderMask = pUVar3;
		thunk_FUN_180331db0(&this->shaderMask);
		pUVar3 = UnityEngine_Shader__Find("Hidden/Amplify Color/MaskBlend");
		this->shaderMaskBlend = pUVar3;
		thunk_FUN_180331db0(&this->shaderMaskBlend);
		pUVar3 = UnityEngine_Shader__Find("Hidden/Amplify Color/DepthMask");
		this->shaderDepthMask = pUVar3;
		thunk_FUN_180331db0(&this->shaderDepthMask);
		pUVar3 = UnityEngine_Shader__Find("Hidden/Amplify Color/DepthMaskBlend");
		this->shaderDepthMaskBlend = pUVar3;
		thunk_FUN_180331db0(&this->shaderDepthMaskBlend);
		pUVar3 = UnityEngine_Shader__Find("Hidden/Amplify Color/ProcessOnly");
		this->shaderProcessOnly = pUVar3;
		thunk_FUN_180331db0(&this->shaderProcessOnly,pUVar3);
		bVar1 = AmplifyColorEffect__CheckShader(this,this->shaderBase);
		if (bVar1) {
			bVar1 = AmplifyColorEffect__CheckShader(this,this->shaderBlend);
			if (bVar1) {
				bVar1 = AmplifyColorEffect__CheckShader(this,this->shaderBlendCache);
				if (bVar1) {
					bVar1 = AmplifyColorEffect__CheckShader(this,this->shaderMask);
					if (bVar1) {
						bVar1 = AmplifyColorEffect__CheckShader(this,this->shaderMaskBlend);
						if (bVar1) {
							bVar1 = AmplifyColorEffect__CheckShader(this,this->shaderProcessOnly);
							if (bVar1) {
								AmplifyColorEffect__ReleaseMaterials(this);
								pUVar3 = this->shaderBase;
								pUVar4 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
								UnityEngine_Material___ctor(pUVar4,pUVar3);
								this->materialBase = pUVar4;
								thunk_FUN_180331db0(&this->materialBase,pUVar4);
								pUVar3 = this->shaderBlend;
								pUVar4 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
								UnityEngine_Material___ctor(pUVar4,pUVar3);
								this->materialBlend = pUVar4;
								thunk_FUN_180331db0(&this->materialBlend,pUVar4);
								pUVar3 = this->shaderBlendCache;
								pUVar4 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
								UnityEngine_Material___ctor(pUVar4,pUVar3);
								this->materialBlendCache = pUVar4;
								thunk_FUN_180331db0(&this->materialBlendCache,pUVar4);
								pUVar3 = this->shaderMask;
								pUVar4 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
								UnityEngine_Material___ctor(pUVar4,pUVar3);
								this->materialMask = pUVar4;
								thunk_FUN_180331db0(&this->materialMask,pUVar4);
								pUVar3 = this->shaderMaskBlend;
								pUVar4 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
								UnityEngine_Material___ctor(pUVar4,pUVar3);
								this->materialMaskBlend = pUVar4;
								thunk_FUN_180331db0(&this->materialMaskBlend,pUVar4);
								pUVar3 = this->shaderDepthMask;
								pUVar4 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
								UnityEngine_Material___ctor(pUVar4,pUVar3);
								this->materialDepthMask = pUVar4;
								thunk_FUN_180331db0(&this->materialDepthMask,pUVar4);
								pUVar3 = this->shaderDepthMaskBlend;
								pUVar4 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
								UnityEngine_Material___ctor(pUVar4,pUVar3);
								this->materialDepthMaskBlend = pUVar4;
								thunk_FUN_180331db0(&this->materialDepthMaskBlend,pUVar4);
								pUVar3 = this->shaderProcessOnly;
								pUVar4 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
								UnityEngine_Material___ctor(pUVar4,pUVar3);
								this->materialProcessOnly = pUVar4;
								thunk_FUN_180331db0(&this->materialProcessOnly,pUVar4);
								bVar1 = AmplifyColorEffect__CheckMaterialAndShader(this,this->materialBase,"BaseMaterial");
								if (bVar1) {
									bVar1 = AmplifyColorEffect__CheckMaterialAndShader(this,this->materialBlend,"BlendMaterial");
									if (bVar1) {
										bVar1 = AmplifyColorEffect__CheckMaterialAndShader(this,this->materialBlendCache,"BlendCacheMaterial");
										if (bVar1) {
											bVar1 = AmplifyColorEffect__CheckMaterialAndShader(this,this->materialMask,"MaskMaterial");
											if (bVar1) {
												bVar1 = AmplifyColorEffect__CheckMaterialAndShader(this,this->materialMaskBlend,"MaskBlendMaterial");
												if (bVar1) {
													bVar1 = AmplifyColorEffect__CheckMaterialAndShader(this,this->materialDepthMask,"DepthMaskMaterial");
													if (bVar1) {
														bVar1 = AmplifyColorEffect__CheckMaterialAndShader(this,this->materialDepthMaskBlend,"DepthMaskBlendMaterial");
														if (bVar1) {
															bVar1 = AmplifyColorEffect__CheckMaterialAndShader(this,this->materialProcessOnly,"ProcessOnlyMaterial");
															if (bVar1) {
																AmplifyColorEffect__CreateHelperTextures(this);
																return true;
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
				}
			}
		}
		return false;
	}

	// RVA: 0x395360 Offset: 0x394760 VA: 0x180395360
	private void SetMaterialKeyword(string keyword, bool state)
	{
		// Ghidra: void AmplifyColorEffect__SetMaterialKeyword(AmplifyColorEffect_o *this, System_String_o *keyword, bool state, MethodInfo *method)
		UnityEngine_Material_o *pUVar1;
		code *pcVar2;
		bool bVar3;

		pUVar1 = this->materialBase;
		if (pUVar1 != (UnityEngine_Material_o *)0x0) {
			bVar3 = UnityEngine_Material__IsKeywordEnabled(pUVar1,keyword);
			if (state) {
				if (bVar3) {
					return;
				}
				pUVar1 = this->materialBase;
				if (pUVar1 != (UnityEngine_Material_o *)0x0) {
					UnityEngine_Material__EnableKeyword(pUVar1,keyword);
					pUVar1 = this->materialBlend;
					if (pUVar1 != (UnityEngine_Material_o *)0x0) {
						UnityEngine_Material__EnableKeyword(pUVar1,keyword);
						pUVar1 = this->materialBlendCache;
						if (pUVar1 != (UnityEngine_Material_o *)0x0) {
							UnityEngine_Material__EnableKeyword(pUVar1,keyword);
							pUVar1 = this->materialMask;
							if (pUVar1 != (UnityEngine_Material_o *)0x0) {
								UnityEngine_Material__EnableKeyword(pUVar1,keyword);
								pUVar1 = this->materialMaskBlend;
								if (pUVar1 != (UnityEngine_Material_o *)0x0) {
									UnityEngine_Material__EnableKeyword(pUVar1,keyword);
									pUVar1 = this->materialDepthMask;
									if (pUVar1 != (UnityEngine_Material_o *)0x0) {
										UnityEngine_Material__EnableKeyword(pUVar1,keyword);
										pUVar1 = this->materialDepthMaskBlend;
										if (pUVar1 != (UnityEngine_Material_o *)0x0) {
											UnityEngine_Material__EnableKeyword(pUVar1,keyword);
											pUVar1 = this->materialProcessOnly;
											if (pUVar1 != (UnityEngine_Material_o *)0x0) {
												UnityEngine_Material__EnableKeyword(pUVar1,keyword);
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
			else {
				pUVar1 = this->materialBase;
				if (pUVar1 != (UnityEngine_Material_o *)0x0) {
					bVar3 = UnityEngine_Material__IsKeywordEnabled(pUVar1,keyword);
					if (!bVar3) {
						return;
					}
					pUVar1 = this->materialBase;
					if (pUVar1 != (UnityEngine_Material_o *)0x0) {
						UnityEngine_Material__DisableKeyword(pUVar1,keyword);
						pUVar1 = this->materialBlend;
						if (pUVar1 != (UnityEngine_Material_o *)0x0) {
							UnityEngine_Material__DisableKeyword(pUVar1,keyword);
							pUVar1 = this->materialBlendCache;
							if (pUVar1 != (UnityEngine_Material_o *)0x0) {
								UnityEngine_Material__DisableKeyword(pUVar1,keyword);
								pUVar1 = this->materialMask;
								if (pUVar1 != (UnityEngine_Material_o *)0x0) {
									UnityEngine_Material__DisableKeyword(pUVar1,keyword);
									pUVar1 = this->materialMaskBlend;
									if (pUVar1 != (UnityEngine_Material_o *)0x0) {
										UnityEngine_Material__DisableKeyword(pUVar1,keyword);
										pUVar1 = this->materialDepthMask;
										if (pUVar1 != (UnityEngine_Material_o *)0x0) {
											UnityEngine_Material__DisableKeyword(pUVar1,keyword);
											pUVar1 = this->materialDepthMaskBlend;
											if (pUVar1 != (UnityEngine_Material_o *)0x0) {
												UnityEngine_Material__DisableKeyword(pUVar1,keyword);
												pUVar1 = this->materialProcessOnly;
												if (pUVar1 != (UnityEngine_Material_o *)0x0) {
													UnityEngine_Material__DisableKeyword(pUVar1,keyword);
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
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: -1 Offset: -1
	private void SafeRelease<T>(ref T obj) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x7EFAD0 Offset: 0x7EEED0 VA: 0x1807EFAD0
	|-AmplifyColorEffect.SafeRelease<object>
	*/

	// ▼ 泛型实例: AmplifyColorEffect.SafeRelease<object>   (RVA: 0x7EFAD0  VA: 0x1807EFAD0)
	private void SafeRelease<T>(ref T obj)
	{
		// Ghidra: void AmplifyColorEffect__SafeRelease<object>(AmplifyColorEffect_o *this, Il2CppObject **obj, MethodInfo_7EFAD0 *method)
		byte bVar1;
		UnityEngine_Object_o *pUVar2;
		UnityEngine_RenderTexture_o *pUVar3;
		Il2CppClass **ppIVar4;
		code *pcVar5;
		Il2CppType *handle;
		bool bVar6;
		System_Type_o *__this_00;
		System_Type_o *obj_00;
		UnityEngine_RenderTexture_o *__this_01;

		if (method->rgctx_data == (MethodInfo_7EFAD0_RGCTXs *)0x0) {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UnityEngine_RenderTexture_var);
			FUN_1802b54c0(&UnityEngine_RenderTexture_TypeInfo);
			if (method->rgctx_data == (MethodInfo_7EFAD0_RGCTXs *)0x0) {
				FUN_1802b2cd0(method);
			}
		}
		pUVar2 = (UnityEngine_Object_o *)*obj;
		bVar6 = UnityEngine_Object__op_Inequality(pUVar2,(UnityEngine_Object_o *)0x0);
		if (bVar6) {
			if (*obj == (Il2CppObject *)0x0) goto LAB_1807efc33;
			__this_00 = System_Object__GetType(*obj,(MethodInfo *)method->rgctx_data[1]._0_T);
			handle = UnityEngine_RenderTexture_var;
			if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
				il2cpp_runtime_class_init();
			}
			obj_00 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
			bVar6 = System_Object__Equals__ICF25((Il2CppObject *)__this_00,(Il2CppObject *)obj_00);
			if (bVar6) {
				pUVar3 = (UnityEngine_RenderTexture_o *)*obj;
				if (pUVar3 == (UnityEngine_RenderTexture_o *)0x0) {
	LAB_1807efc33:
					FUN_1802b5710();
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				bVar1 = (UnityEngine_RenderTexture_TypeInfo->_2).naturalAligment;
				if (((pUVar3->klass->_2).naturalAligment < bVar1) || (ppIVar4 = (pUVar3->klass->_2).typeHierarchy,ppIVar4[(ulonglong)bVar1 - 1] != (Il2CppClass *)UnityEngine_RenderTexture_TypeInfo)) goto LAB_1807efc33;
				__this_01 = (UnityEngine_RenderTexture_o *)0x0;
				if (ppIVar4[(ulonglong)(UnityEngine_RenderTexture_TypeInfo->_2).naturalAligment - 1] == (Il2CppClass *)UnityEngine_RenderTexture_TypeInfo) {
					__this_01 = pUVar3;
				}
				UnityEngine_RenderTexture__Release(__this_01);
			}
			pUVar2 = (UnityEngine_Object_o *)*obj;
			UnityEngine_Object__DestroyImmediate(pUVar2);
			*obj = (Il2CppObject *)0x0;
		}
		return;
	}

	// RVA: 0x3951E0 Offset: 0x3945E0 VA: 0x1803951E0
	private void ReleaseTextures()
	{
		// Ghidra: void AmplifyColorEffect__ReleaseTextures(AmplifyColorEffect_o *this, MethodInfo *method)
		if (DAT_183441c27 == '\0') {
			FUN_1802b54c0(&Method_AmplifyColorEffect_SafeRelease<RenderTexture>__);
			FUN_1802b54c0();
			DAT_183441c27 = '\x01';
		}
		UnityEngine_RenderTexture__SetActive__ICF2((UnityEngine_RenderTexture_o *)0x0);
		AmplifyColorEffect__SafeRelease<object> (this,(Il2CppObject **)&this->blendCacheLut,(MethodInfo_7EFAD0 *)Method_AmplifyColorEffect_SafeRelease<RenderTexture>__);
		AmplifyColorEffect__SafeRelease<object> (this,(Il2CppObject **)&this->midBlendLUT,(MethodInfo_7EFAD0 *)Method_AmplifyColorEffect_SafeRelease<RenderTexture>__);
		AmplifyColorEffect__SafeRelease<object> (this,(Il2CppObject **)&this->defaultLut,(MethodInfo_7EFAD0 *)Method_AmplifyColorEffect_SafeRelease<Texture2D>__);
		AmplifyColorEffect__SafeRelease<object> (this,(Il2CppObject **)&this->depthCurveLut,(MethodInfo_7EFAD0 *)Method_AmplifyColorEffect_SafeRelease<Texture2D>__);
		return;
	}

	// RVA: 0x396820 Offset: 0x395C20 VA: 0x180396820
	public static bool ValidateLutDimensions(Texture lut)
	{
		// Ghidra: bool AmplifyColorEffect__ValidateLutDimensions(UnityEngine_Texture_o *lut, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		undefined uVar3;
		int iVar4;
		int iVar5;
		int iVar6;
		int32_t iVar7;
		System_String_o *pSVar8;

		if (DAT_183441c28 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11394/*"[AmplifyColor] Lut "*/);
			FUN_1802b54c0(&StringLiteral_5100/*" has invalid dimensions."*/);
			DAT_183441c28 = '\x01';
		}
		bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)lut,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			if (lut == (UnityEngine_Texture_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				uVar3 = (*pcVar1)();
				return (bool)uVar3;
			}
			iVar4 = lut->get_width() /*virtual slot 4*/;
			iVar5 = lut->get_height() /*virtual slot 6*/;
			iVar6 = lut->get_height() /*virtual slot 6*/;
			if (iVar4 / iVar5 != iVar6) {
				pSVar8 = UnityEngine_Object__get_name((UnityEngine_Object_o *)lut);
				pSVar8 = System_String__Concat("[AmplifyColor] Lut ",pSVar8," has invalid dimensions.");
				UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar8);
				return false;
			}
			iVar7 = UnityEngine_Texture__get_anisoLevel(lut);
			if (iVar7 != 0) {
				UnityEngine_Texture__set_anisoLevel(lut,0);
			}
		}
		return true;
	}

	// RVA: 0x3959F0 Offset: 0x394DF0 VA: 0x1803959F0
	private void UpdatePostEffectParams()
	{
		// Ghidra: void AmplifyColorEffect__UpdatePostEffectParams(AmplifyColorEffect_o *this, MethodInfo *method)
		float fVar1;

		if (this->UseDepthMask != false) {
			AmplifyColorEffect__CheckUpdateDepthCurveLut(this);
		}
		fVar1 = this->Exposure;
		if (fVar1 <= 0.0) {
			fVar1 = 0.0;
		}
		this->Exposure = fVar1;
		return;
	}

	// RVA: 0x393650 Offset: 0x392A50 VA: 0x180393650
	private int ComputeShaderPass()
	{
		// Ghidra: int32_t AmplifyColorEffect__ComputeShaderPass(AmplifyColorEffect_o *this, MethodInfo *method)
		UnityEngine_Camera_o *__this_00;
		code *pcVar1;
		bool bVar2;
		int iVar3;
		int32_t iVar4;
		int iVar5;
		uint uVar6;
		int iVar7;

		iVar5 = this->QualityLevel;
		iVar3 = this->colorSpace;
		__this_00 = this->ownerCamera;
		if (__this_00 != (UnityEngine_Camera_o *)0x0) {
			bVar2 = UnityEngine_Camera__get_allowHDR(__this_00);
			iVar7 = 0x12;
			if (iVar5 != 0) {
				iVar7 = 0;
			}
			if (bVar2) {
				iVar5 = 8;
				if (iVar3 != 1) {
					iVar5 = 0;
				}
				iVar3 = 6;
				if (this->ApplyDithering == false) {
					iVar3 = 2;
				}
				uVar6 = iVar3 + this->Tonemapper + iVar5;
			}
			else {
				uVar6 = (uint)(iVar3 == 1);
			}
			return uVar6 + iVar7;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar4 = (*pcVar1)();
		return iVar4;
	}

	// RVA: 0x3946E0 Offset: 0x393AE0 VA: 0x1803946E0
	private void OnRenderImage(RenderTexture source, RenderTexture destination)
	{
		// Ghidra: void AmplifyColorEffect__OnRenderImage(AmplifyColorEffect_o *this, UnityEngine_RenderTexture_o *source, UnityEngine_RenderTexture_o *destination, MethodInfo *method)
		UnityEngine_Texture_o *source_00;
		UnityEngine_Camera_o *__this_00;
		UnityEngine_Material_o *pUVar1;
		UnityEngine_RenderTexture_o *pUVar2;
		UnityEngine_Texture_o *pUVar3;
		code *pcVar4;
		bool bVar5;
		bool bVar6;
		bool bVar7;
		bool bVar8;
		int32_t iVar9;
		int iVar10;
		int32_t height;
		int32_t depthBuffer;
		int32_t format;
		UnityEngine_Texture_o *pUVar11;
		int iVar12;
		longlong lVar13;
		System_String_o *name;
		UnityEngine_Material_o *__this_01;
		byte bVar14;
		int iVar15;
		uint uVar16;
		UnityEngine_Texture_o *pUVar17;
		float fVar18;
		UnityEngine_Vector4_o aUStack_68 [3];

		if (DAT_183441c29 == '\0') {
			FUN_1802b54c0(&UnityEngine_Graphics_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15964/*"_ToeNumerator"*/);
			FUN_1802b54c0(&StringLiteral_14942/*"_LinearAngle"*/);
			FUN_1802b54c0(&StringLiteral_15677/*"_ShoulderStrength"*/);
			FUN_1802b54c0(&StringLiteral_15488/*"_RgbTex"*/);
			FUN_1802b54c0(&StringLiteral_15803/*"_StereoScale"*/);
			FUN_1802b54c0(&StringLiteral_14956/*"_LinearWhite"*/);
			FUN_1802b54c0(&StringLiteral_15957/*"_ToeDenominator"*/);
			FUN_1802b54c0(&StringLiteral_14949/*"_LinearStrength"*/);
			FUN_1802b54c0(&StringLiteral_14431/*"_DepthCurveLut"*/);
			FUN_1802b54c0(&StringLiteral_14907/*"_LerpRgbTex"*/);
			FUN_1802b54c0(&StringLiteral_14900/*"_LerpAmount"*/);
			FUN_1802b54c0(&StringLiteral_15985/*"_ToeStrength"*/);
			FUN_1802b54c0(&StringLiteral_14529/*"_Exposure"*/);
			FUN_1802b54c0(&StringLiteral_15068/*"_MaskTex"*/);
			FUN_1802b54c0();
			DAT_183441c29 = '\x01';
		}
		if (this->silentError != false) {
			UnityEngine_Graphics__Blit((UnityEngine_Texture_o *)source,destination);
			return;
		}
		fVar18 = this->BlendAmount;
		if (fVar18 < 0.0) {
			fVar18 = 0.0;
		}
		else if (1.0 < fVar18) {
			fVar18 = 1.0;
		}
		iVar10 = this->colorSpace;
		this->BlendAmount = fVar18;
		iVar9 = UnityEngine_QualitySettings__get_activeColorSpace();
		if ((iVar10 != iVar9) || (this->qualityLevel != this->QualityLevel)) {
			AmplifyColorEffect__CreateMaterials(this);
		}
		if (this->UseDepthMask != false) {
			AmplifyColorEffect__CheckUpdateDepthCurveLut(this);
		}
		fVar18 = this->Exposure;
		if (fVar18 <= 0.0) {
			fVar18 = 0.0;
		}
		this->Exposure = fVar18;
		bVar5 = AmplifyColorEffect__ValidateLutDimensions(this->LutTexture);
		bVar6 = AmplifyColorEffect__ValidateLutDimensions(this->LutBlendTexture);
		pUVar17 = this->LutTexture;
		bVar7 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar17,(UnityEngine_Object_o *)0x0);
		if (bVar7) {
			pUVar17 = this->LutBlendTexture;
			bVar7 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar17,(UnityEngine_Object_o *)0x0);
			if (!bVar7) goto LAB_180394924;
			pUVar17 = this->volumesLutBlendTexture;
			bVar7 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar17,(UnityEngine_Object_o *)0x0);
		}
		else {
	LAB_180394924:
			bVar7 = false;
		}
		pUVar17 = this->LutTexture;
		bVar8 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar17,(UnityEngine_Object_o *)0x0);
		pUVar17 = this->LutBlendTexture;
		iVar10 = this->QualityLevel;
		iVar15 = this->colorSpace;
		lVar13 = 200;
		if (!bVar8) {
			lVar13 = 0x38;
		}
		source_00 = *(UnityEngine_Texture_o **)((longlong)&this->klass + lVar13);
		__this_00 = this->ownerCamera;
		if (__this_00 == (UnityEngine_Camera_o *)0x0) goto LAB_1803950f8;
		bVar8 = UnityEngine_Camera__get_allowHDR(__this_00);
		iVar12 = 0x12;
		if (iVar10 != 0) {
			iVar12 = 0;
		}
		if (bVar8) {
			iVar10 = 8;
			if (iVar15 != 1) {
				iVar10 = 0;
			}
			iVar15 = 6;
			if (this->ApplyDithering == false) {
				iVar15 = 2;
			}
			uVar16 = iVar15 + this->Tonemapper + iVar10;
		}
		else {
			uVar16 = (uint)(iVar15 == 1);
		}
		if ((this->BlendAmount == 0.0) && (this->blending == false)) {
			bVar8 = false;
		}
		else {
			bVar8 = true;
		}
		bVar14 = bVar7 | (!bVar5 || !bVar6);
		if (bVar14 == 0) {
			if ((bVar8) || (this->volumesBlending != false)) {
				if (this->UseDepthMask == false) {
					pUVar11 = this->MaskTexture;
					bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)0x0);
					lVar13 = 0x108;
					if (!bVar5) {
						lVar13 = 0xf0;
					}
					bVar14 = 0;
					__this_01 = *(UnityEngine_Material_o **)((longlong)&this->klass + lVar13);
				}
				else {
					__this_01 = this->materialDepthMaskBlend;
					bVar14 = 0;
				}
			}
			else if (this->UseDepthMask == false) {
				pUVar11 = this->MaskTexture;
				bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)0x0);
				lVar13 = 0x100;
				if (!bVar5) {
					lVar13 = 0xe8;
				}
				__this_01 = *(UnityEngine_Material_o **)((longlong)&this->klass + lVar13);
				bVar14 = 0;
			}
			else {
				__this_01 = this->materialDepthMask;
				bVar14 = 0;
			}
		}
		else {
			__this_01 = this->materialProcessOnly;
		}
		if (__this_01 == (UnityEngine_Material_o *)0x0) goto LAB_1803950f8;
		UnityEngine_Material__SetFloat(__this_01,"_Exposure",this->Exposure);
		UnityEngine_Material__SetFloat(__this_01,"_ShoulderStrength",0.22);
		UnityEngine_Material__SetFloat(__this_01,"_LinearStrength",0.3);
		UnityEngine_Material__SetFloat(__this_01,"_LinearAngle",0.1);
		UnityEngine_Material__SetFloat(__this_01,"_ToeStrength",0.2);
		UnityEngine_Material__SetFloat(__this_01,"_ToeNumerator",0.01);
		UnityEngine_Material__SetFloat(__this_01,"_ToeDenominator",0.3);
		UnityEngine_Material__SetFloat(__this_01,"_LinearWhite",this->LinearWhitePoint);
		UnityEngine_Material__SetFloat(__this_01,"_LerpAmount",this->BlendAmount);
		pUVar11 = this->MaskTexture;
		bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			UnityEngine_Material__SetTexture(__this_01,"_MaskTex",this->MaskTexture);
		}
		if (this->UseDepthMask != false) {
			UnityEngine_Material__SetTexture(__this_01,"_DepthCurveLut",(UnityEngine_Texture_o *)this->depthCurveLut);
		}
		pUVar11 = this->MaskTexture;
		bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			if (source == (UnityEngine_RenderTexture_o *)0x0) goto LAB_1803950f8;
			iVar10 = source->get_dimension() /*virtual slot 8*/;
			if (iVar10 != 5) goto LAB_180394c61;
			aUStack_68[0].x = 0.5;
			aUStack_68[0].z = 0.5;
		}
		else {
	LAB_180394c61:
			aUStack_68[0].x = 1.0;
			aUStack_68[0].z = 0.0;
		}
		aUStack_68[0].y = 1.0;
		aUStack_68[0].w = 0.0;
		UnityEngine_Material__SetVector(__this_01,"_StereoScale",aUStack_68);
		if (bVar14 == 0) {
			if (this->volumesBlending != false) {
				fVar18 = this->volumesBlendAmount;
				if (fVar18 < 0.0) {
					fVar18 = 0.0;
				}
				else if (1.0 < fVar18) {
					fVar18 = 1.0;
				}
				pUVar1 = this->materialBlendCache;
				this->volumesBlendAmount = fVar18;
				if (pUVar1 == (UnityEngine_Material_o *)0x0) goto LAB_1803950f8;
				UnityEngine_Material__SetFloat(pUVar1,"_LerpAmount",fVar18);
				pUVar1 = this->materialBlendCache;
				if (pUVar1 == (UnityEngine_Material_o *)0x0) goto LAB_1803950f8;
				pUVar11 = source_00;
				if (this->blendingFromMidBlend != false) {
					pUVar11 = (UnityEngine_Texture_o *)this->midBlendLUT;
				}
				UnityEngine_Material__SetTexture(pUVar1,"_RgbTex",pUVar11);
				pUVar1 = this->materialBlendCache;
				pUVar11 = this->volumesLutBlendTexture;
				bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)0x0);
				lVar13 = 0x158;
				if (!bVar5) {
					lVar13 = 200;
				}
				if (pUVar1 == (UnityEngine_Material_o *)0x0) goto LAB_1803950f8;
				UnityEngine_Material__SetTexture(pUVar1,"_LerpRgbTex",*(UnityEngine_Texture_o **)((longlong)&this->klass + lVar13));
				pUVar2 = this->blendCacheLut;
				pUVar1 = this->materialBlendCache;
				UnityEngine_Graphics__Blit(source_00,pUVar2,pUVar1);
			}
			if (bVar8) {
				pUVar1 = this->materialBlendCache;
				if (pUVar1 == (UnityEngine_Material_o *)0x0) goto LAB_1803950f8;
				UnityEngine_Material__SetFloat(pUVar1,"_LerpAmount",this->BlendAmount);
				pUVar11 = (UnityEngine_Texture_o *)0x0;
				if (this->volumesBlending == false) {
					pUVar1 = this->materialBlendCache;
					pUVar3 = source_00;
				}
				else {
					pUVar2 = this->blendCacheLut;
					if (pUVar2 == (UnityEngine_RenderTexture_o *)0x0) goto LAB_1803950f8;
					iVar9 = pUVar2->get_width() /*virtual slot 4*/;
					pUVar2 = this->blendCacheLut;
					if (pUVar2 == (UnityEngine_RenderTexture_o *)0x0) goto LAB_1803950f8;
					height = (*(pUVar2->klass->vtable)._6_get_height.methodPtr)();
					pUVar2 = this->blendCacheLut;
					if (pUVar2 == (UnityEngine_RenderTexture_o *)0x0) goto LAB_1803950f8;
					depthBuffer = UnityEngine_RenderTexture__get_depth(pUVar2);
					pUVar2 = this->blendCacheLut;
					if (pUVar2 == (UnityEngine_RenderTexture_o *)0x0) goto LAB_1803950f8;
					format = UnityEngine_RenderTexture__get_format(pUVar2);
					pUVar11 = (UnityEngine_Texture_o *)UnityEngine_RenderTexture__GetTemporary(iVar9,height,depthBuffer,format,1);
					pUVar3 = (UnityEngine_Texture_o *)this->blendCacheLut;
					UnityEngine_Graphics__Blit(pUVar3,(UnityEngine_RenderTexture_o *)pUVar11);
					pUVar1 = this->materialBlendCache;
					pUVar3 = pUVar11;
				}
				if (pUVar1 == (UnityEngine_Material_o *)0x0) goto LAB_1803950f8;
				UnityEngine_Material__SetTexture(pUVar1,"_RgbTex",pUVar3);
				pUVar1 = this->materialBlendCache;
				bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar17,(UnityEngine_Object_o *)0x0);
				if (!bVar5) {
					pUVar17 = (UnityEngine_Texture_o *)this->defaultLut;
				}
				if (pUVar1 == (UnityEngine_Material_o *)0x0) goto LAB_1803950f8;
				UnityEngine_Material__SetTexture(pUVar1,"_LerpRgbTex",pUVar17);
				pUVar2 = this->blendCacheLut;
				pUVar1 = this->materialBlendCache;
				UnityEngine_Graphics__Blit(source_00,pUVar2,pUVar1);
				bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)0x0);
				if (bVar5) {
					UnityEngine_RenderTexture__ReleaseTemporary((UnityEngine_RenderTexture_o *)pUVar11);
				}
	LAB_180395020:
				pUVar17 = (UnityEngine_Texture_o *)this->blendCacheLut;
				name = "_RgbBlendCacheTex";
			}
			else {
				if (this->volumesBlending != false) goto LAB_180395020;
				bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)source_00,(UnityEngine_Object_o *)0x0);
				if (bVar5) {
					UnityEngine_Material__SetTexture(__this_01,"_RgbTex",source_00);
				}
				bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar17,(UnityEngine_Object_o *)0x0);
				name = "_LerpRgbTex";
				if (!bVar5) goto LAB_180395039;
			}
			UnityEngine_Material__SetTexture(__this_01,name,pUVar17);
		}
	LAB_180395039:
		UnityEngine_Graphics__Blit((UnityEngine_Texture_o *)source,destination,__this_01,uVar16 + iVar12);
		if ((bVar8) || (this->volumesBlending != false)) {
			pUVar2 = this->blendCacheLut;
			if (pUVar2 == (UnityEngine_RenderTexture_o *)0x0) {
	LAB_1803950f8:
				FUN_1802b5710();
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			UnityEngine_RenderTexture__DiscardContents(pUVar2);
		}
		return;
	}

	// RVA: 0x3969F0 Offset: 0x395DF0 VA: 0x1803969F0
	public void .ctor()
	{
		// Ghidra: void AmplifyColorEffect___ctor(AmplifyColorEffect_o *this, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		UnityEngine_Keyframe_array *keys;
		UnityEngine_AnimationCurve_o *pUVar3;
		System_Collections_Generic_List_AmplifyColorVolumeBase__o *__this_00;
		AmplifyColor_VolumeEffectFlags_o *__this_01;
		undefined auStack_48 [8];
		float fStack_40;
		float fStack_3c;
		undefined8 uStack_38;
		float fStack_30;
		undefined auStack_28 [8];
		float fStack_20;
		float fStack_1c;
		undefined8 uStack_18;
		float fStack_10;

		if (DAT_183441c2a == '\0') {
			FUN_1802b54c0(&UnityEngine_AnimationCurve_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Keyframe___TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<AmplifyColorVolumeBase>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<AmplifyColorVolumeBase>_TypeInfo);
			FUN_1802b54c0(&AmplifyColor_VolumeEffectFlags_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_183441c2a = '\x01';
		}
		this->Exposure = 1.0;
		this->LinearWhitePoint = 11.2;
		this->QualityLevel = 1;
		keys = (UnityEngine_Keyframe_array *)FUN_1802b4870(UnityEngine_Keyframe___TypeInfo,2);
		uStack_38._0_4_ = 0;
		uStack_38._4_4_ = 0.0;
		fStack_30 = 0.0;
		_auStack_48 = ZEXT816(0);
		UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)auStack_48,0.0,1.0);
		if (keys != (UnityEngine_Keyframe_array *)0x0) {
			if (*(int *)&keys->max_length != 0) {
				keys->m_Items[0].m_Time = (float)auStack_48._0_4_;
				keys->m_Items[0].m_Value = (float)auStack_48._4_4_;
				keys->m_Items[0].m_InTangent = fStack_40;
				keys->m_Items[0].m_OutTangent = fStack_3c;
				keys->m_Items[0].m_WeightedMode = (int32_t)uStack_38;
				keys->m_Items[0].m_InWeight = uStack_38._4_4_;
				keys->m_Items[0].m_OutWeight = fStack_30;
				uStack_18._0_4_ = 0;
				uStack_18._4_4_ = 0.0;
				fStack_10 = 0.0;
				_auStack_28 = ZEXT816(0);
				UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)auStack_28,1.0,1.0);
				if (1 < *(uint *)&keys->max_length) {
					keys->m_Items[1].m_Time = (float)auStack_28._0_4_;
					keys->m_Items[1].m_Value = (float)auStack_28._4_4_;
					keys->m_Items[1].m_InTangent = fStack_20;
					keys->m_Items[1].m_OutTangent = fStack_1c;
					keys->m_Items[1].m_WeightedMode = (int32_t)uStack_18;
					keys->m_Items[1].m_InWeight = uStack_18._4_4_;
					keys->m_Items[1].m_OutWeight = fStack_10;
					pUVar3 = (UnityEngine_AnimationCurve_o *)thunk_FUN_1802f0450(UnityEngine_AnimationCurve_TypeInfo);
					UnityEngine_AnimationCurve___ctor(pUVar3,keys);
					this->DepthMaskCurve = pUVar3;
					thunk_FUN_180331db0(&this->DepthMaskCurve);
					this->ExitVolumeBlendTime = 1.0;
					iVar2 = UnityEngine_LayerMask__op_Implicit__ICF2((UnityEngine_LayerMask_o)0xffffffff);
					this->VolumeCollisionMask.m_Mask = iVar2;
					this->colorSpace = -1;
					this->qualityLevel = 1;
					pUVar3 = (UnityEngine_AnimationCurve_o *)thunk_FUN_1802f0450(UnityEngine_AnimationCurve_TypeInfo);
					UnityEngine_AnimationCurve___ctor(pUVar3);
					this->prevDepthMaskCurve = pUVar3;
					thunk_FUN_180331db0(&this->prevDepthMaskCurve,pUVar3);
					this->worldExposure = 1.0;
					this->currentExposure = 1.0;
					this->blendExposure = 1.0;
					__this_00 = (System_Collections_Generic_List_AmplifyColorVolumeBase__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<AmplifyColorVolumeBase>_TypeInfo);
					System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<AmplifyColorVolumeBase>__ctor__);
					this->enteredVolumes = __this_00;
					thunk_FUN_180331db0(&this->enteredVolumes);
					__this_01 = (AmplifyColor_VolumeEffectFlags_o *)thunk_FUN_1802f0450(AmplifyColor_VolumeEffectFlags_TypeInfo);
					AmplifyColor_VolumeEffectFlags___ctor(__this_01);
					this->EffectFlags = __this_01;
					thunk_FUN_180331db0(&this->EffectFlags,__this_01);
					this->sharedInstanceID = "";
					thunk_FUN_180331db0(&this->sharedInstanceID);
					UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
					return;
				}
			}
			FUN_1802b5700();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}
}
