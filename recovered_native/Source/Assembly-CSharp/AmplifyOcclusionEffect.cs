// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: AmplifyOcclusionEffect（另含 3 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[ExecuteInEditMode]
[AddComponentMenu("Image Effects/Amplify Occlusion")]
[ImageEffectAllowedInSceneView]
[RequireComponent(typeof(Camera))]
public class AmplifyOcclusionEffect : MonoBehaviour // TypeDefIndex: 12
{
	// Fields
	private static int m_nextID; // 0x0
	private int m_myID; // 0x20
	private string m_myIDstring; // 0x28
	private float m_oneOverDepthScale; // 0x30
	[Header("Ambient Occlusion")]
	[Tooltip("How to inject the occlusion: Post Effect = Overlay, Deferred = Deferred Injection, Debug - Vizualize.")]
	public AmplifyOcclusionEffect.ApplicationMethod ApplyMethod; // 0x34
	[Tooltip("Number of samples per pass.")]
	public SampleCountLevel SampleCount; // 0x38
	[Tooltip("Source of per-pixel normals: None = All, Camera = Forward, GBuffer = Deferred.")]
	public AmplifyOcclusionEffect.PerPixelNormalSource PerPixelNormals; // 0x3C
	[Tooltip("Final applied intensity of the occlusion effect.")]
	[Range(0, 1)]
	public float Intensity; // 0x40
	[Tooltip("Color tint for occlusion.")]
	public Color Tint; // 0x44
	[Tooltip("Radius spread of the occlusion.")]
	public float Radius; // 0x54
	[Tooltip("Power exponent attenuation of the occlusion.")]
	[Range(0, 16)]
	public float PowerExponent; // 0x58
	[Tooltip("Controls the initial occlusion contribution offset.")]
	[Range(0, 0.99)]
	public float Bias; // 0x5C
	[Tooltip("Controls the thickness occlusion contribution.")]
	[Range(0, 1)]
	public float Thickness; // 0x60
	[Tooltip("Compute the Occlusion and Blur at half of the resolution.")]
	public bool Downsample; // 0x64
	[Tooltip("Cache optimization for best performance / quality tradeoff.")]
	public bool CacheAware; // 0x65
	[Header("Distance Fade")]
	[Tooltip("Control parameters at faraway.")]
	public bool FadeEnabled; // 0x66
	[Tooltip("Distance in Unity unities that start to fade.")]
	public float FadeStart; // 0x68
	[Tooltip("Length distance to performe the transition.")]
	public float FadeLength; // 0x6C
	[Tooltip("Final Intensity parameter.")]
	[Range(0, 1)]
	public float FadeToIntensity; // 0x70
	public Color FadeToTint; // 0x74
	[Tooltip("Final Radius parameter.")]
	public float FadeToRadius; // 0x84
	[Tooltip("Final PowerExponent parameter.")]
	[Range(0, 16)]
	public float FadeToPowerExponent; // 0x88
	[Tooltip("Final Thickness parameter.")]
	[Range(0, 1)]
	public float FadeToThickness; // 0x8C
	[Header("Bilateral Blur")]
	public bool BlurEnabled; // 0x90
	[Tooltip("Radius in screen pixels.")]
	[Range(1, 4)]
	public int BlurRadius; // 0x94
	[Tooltip("Number of times that the Blur will repeat.")]
	[Range(1, 4)]
	public int BlurPasses; // 0x98
	[Tooltip("Sharpness of blur edge-detection: 0 = Softer Edges, 20 = Sharper Edges.")]
	[Range(0, 20)]
	public float BlurSharpness; // 0x9C
	[Header("Temporal Filter")]
	[Tooltip("Accumulates the effect over the time.")]
	public bool FilterEnabled; // 0xA0
	public bool FilterDownsample; // 0xA1
	[Tooltip("Controls the accumulation decayment: 0 = More flicker with less ghosting, 1 = Less flicker with more ghosting.")]
	[Range(0, 1)]
	public float FilterBlending; // 0xA4
	[Tooltip("Controls the discard sensitivity based on the motion of the scene and objects.")]
	[Range(0, 1)]
	public float FilterResponse; // 0xA8
	private bool m_HDR; // 0xAC
	private bool m_MSAA; // 0xAD
	private AmplifyOcclusionEffect.PerPixelNormalSource m_prevPerPixelNormals; // 0xB0
	private AmplifyOcclusionEffect.ApplicationMethod m_prevApplyMethod; // 0xB4
	private bool m_prevDeferredReflections; // 0xB8
	private SampleCountLevel m_prevSampleCount; // 0xBC
	private bool m_prevDownsample; // 0xC0
	private bool m_prevCacheAware; // 0xC1
	private bool m_prevBlurEnabled; // 0xC2
	private int m_prevBlurRadius; // 0xC4
	private int m_prevBlurPasses; // 0xC8
	private bool m_prevFilterEnabled; // 0xCC
	private bool m_prevFilterDownsample; // 0xCD
	private bool m_prevHDR; // 0xCE
	private bool m_prevMSAA; // 0xCF
	private Camera m_targetCamera; // 0xD0
	private RenderTargetIdentifier[] applyDebugTargetsTemporal; // 0xD8
	private RenderTargetIdentifier[] applyDeferredTargets_Log_Temporal; // 0xE0
	private RenderTargetIdentifier[] applyDeferredTargetsTemporal; // 0xE8
	private RenderTargetIdentifier[] applyOcclusionTemporal; // 0xF0
	private RenderTargetIdentifier[] applyPostEffectTargetsTemporal; // 0xF8
	private bool useMRTBlendingFallback; // 0x100
	private bool checkedforMRTBlendingFallback; // 0x101
	private AmplifyOcclusionEffect.CmdBuffer m_commandBuffer_Parameters; // 0x108
	private AmplifyOcclusionEffect.CmdBuffer m_commandBuffer_Occlusion; // 0x120
	private AmplifyOcclusionEffect.CmdBuffer m_commandBuffer_Apply; // 0x138
	private static Mesh m_quadMesh; // 0x8
	private static Material m_occlusionMat; // 0x10
	private static Material m_blurMat; // 0x18
	private static Material m_applyOcclusionMat; // 0x20
	private RenderTextureFormat m_occlusionRTFormat; // 0x150
	private RenderTextureFormat m_accumTemporalRTFormat; // 0x154
	private RenderTextureFormat m_temporaryEmissionRTFormat; // 0x158
	private RenderTextureFormat m_motionIntensityRTFormat; // 0x15C
	private bool m_paramsChanged; // 0x160
	private bool m_clearHistory; // 0x161
	private RenderTexture m_occlusionDepthRT; // 0x168
	private RenderTexture[] m_temporalAccumRT; // 0x170
	private RenderTexture m_depthMipmap; // 0x178
	private uint m_sampleStep; // 0x180
	private uint m_curTemporalIdx; // 0x184
	private uint m_prevTemporalIdx; // 0x188
	private string[] m_tmpMipString; // 0x190
	private int m_numberMips; // 0x198
	private readonly RenderTargetIdentifier[] m_applyDeferredTargets; // 0x1A0
	private readonly RenderTargetIdentifier[] m_applyDeferredTargets_Log; // 0x1A8
	private TargetDesc m_target; // 0x1B0
	private AmplifyOcclusionViewProjMatrix m_viewProjMatrix; // 0x1C8

	// Properties
	private bool UsingTemporalFilter { get; }
	private bool UsingMotionVectors { get; }
	private bool UsingFilterDownsample { get; }

	// Methods

	// RVA: 0x39F430 Offset: 0x39E830 VA: 0x18039F430
	private bool get_UsingTemporalFilter()
	{
		// Ghidra: bool AmplifyOcclusionEffect__get_UsingTemporalFilter(AmplifyOcclusionEffect_o *this, MethodInfo *method)
		UnityEngine_Camera_o *__this_00;
		code *pcVar1;
		undefined uVar2;
		int32_t iVar3;

		if ((this->m_sampleStep != 0) && (this->FilterEnabled != false)) {
			__this_00 = this->m_targetCamera;
			if (__this_00 != (UnityEngine_Camera_o *)0x0) {
				iVar3 = UnityEngine_Camera__get_cameraType(__this_00);
				return iVar3 != 2;
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			uVar2 = (*pcVar1)();
			return (bool)uVar2;
		}
		return false;
	}

	// RVA: 0x39F3E0 Offset: 0x39E7E0 VA: 0x18039F3E0
	private bool get_UsingMotionVectors()
	{
		// Ghidra: bool AmplifyOcclusionEffect__get_UsingMotionVectors(AmplifyOcclusionEffect_o *this, MethodInfo *method)
		UnityEngine_Camera_o *__this_00;
		code *pcVar1;
		undefined uVar2;
		int32_t iVar3;

		if ((this->m_sampleStep != 0) && (this->FilterEnabled != false)) {
			__this_00 = this->m_targetCamera;
			if (__this_00 == (UnityEngine_Camera_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				uVar2 = (*pcVar1)();
				return (bool)uVar2;
			}
			iVar3 = UnityEngine_Camera__get_cameraType(__this_00);
			if (iVar3 != 2) {
				return this->ApplyMethod != 1;
			}
		}
		return false;
	}

	// RVA: 0x39F390 Offset: 0x39E790 VA: 0x18039F390
	private bool get_UsingFilterDownsample()
	{
		// Ghidra: bool AmplifyOcclusionEffect__get_UsingFilterDownsample(AmplifyOcclusionEffect_o *this, MethodInfo *method)
		UnityEngine_Camera_o *__this_00;
		code *pcVar1;
		undefined uVar2;
		int32_t iVar3;

		if ((((this->Downsample != false) && (this->FilterDownsample != false)) && (this->m_sampleStep != 0)) && (this->FilterEnabled != false)) {
			__this_00 = this->m_targetCamera;
			if (__this_00 != (UnityEngine_Camera_o *)0x0) {
				iVar3 = UnityEngine_Camera__get_cameraType(__this_00);
				return iVar3 != 2;
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			uVar2 = (*pcVar1)();
			return (bool)uVar2;
		}
		return false;
	}

	// RVA: 0x39EEB0 Offset: 0x39E2B0 VA: 0x18039EEB0
	private void createCommandBuffer(ref AmplifyOcclusionEffect.CmdBuffer aCmdBuffer, string aCmdBufferName, CameraEvent aCameraEvent)
	{
		// Ghidra: void AmplifyOcclusionEffect__createCommandBuffer(AmplifyOcclusionEffect_o *this, AmplifyOcclusionEffect_CmdBuffer_o *aCmdBuffer, System_String_o *aCmdBufferName, int32_t aCameraEvent, MethodInfo *method)
		UnityEngine_Camera_o *__this_00;
		code *pcVar1;
		UnityEngine_Rendering_CommandBuffer_o *pUVar2;

		if (DAT_183441c3a == '\0') {
			FUN_1802b54c0(&UnityEngine_Rendering_CommandBuffer_TypeInfo);
			DAT_183441c3a = '\x01';
		}
		if (aCmdBuffer->cmdBuffer != (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
			AmplifyOcclusionEffect__cleanupCommandBuffer(this,aCmdBuffer);
		}
		aCmdBuffer->cmdBufferName = aCmdBufferName;
		thunk_FUN_180331db0(&aCmdBuffer->cmdBufferName);
		pUVar2 = (UnityEngine_Rendering_CommandBuffer_o *)thunk_FUN_1802f0450(UnityEngine_Rendering_CommandBuffer_TypeInfo);
		UnityEngine_Rendering_CommandBuffer___ctor(pUVar2);
		aCmdBuffer->cmdBuffer = pUVar2;
		thunk_FUN_180331db0(aCmdBuffer,pUVar2);
		pUVar2 = aCmdBuffer->cmdBuffer;
		if (pUVar2 != (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
			UnityEngine_Rendering_CommandBuffer__set_name(pUVar2,aCmdBufferName);
			aCmdBuffer->cmdBufferEvent = aCameraEvent;
			__this_00 = this->m_targetCamera;
			if (__this_00 != (UnityEngine_Camera_o *)0x0) {
				UnityEngine_Camera__AddCommandBuffer(__this_00,aCameraEvent,aCmdBuffer->cmdBuffer);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x39B0E0 Offset: 0x39A4E0 VA: 0x18039B0E0
	private void cleanupCommandBuffer(ref AmplifyOcclusionEffect.CmdBuffer aCmdBuffer)
	{
		// Ghidra: void AmplifyOcclusionEffect__cleanupCommandBuffer(AmplifyOcclusionEffect_o *this, AmplifyOcclusionEffect_CmdBuffer_o *aCmdBuffer, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		UnityEngine_Camera_o *pUVar4;
		code *pcVar5;
		bool bVar6;
		UnityEngine_Rendering_CommandBuffer_array *pUVar7;
		System_String_o *a;
		uint uVar8;
		UnityEngine_Rendering_CommandBuffer_o **ppUVar9;

		pUVar4 = this->m_targetCamera;
		if (pUVar4 != (UnityEngine_Camera_o *)0x0) {
			pUVar7 = UnityEngine_Camera__GetCommandBuffers(pUVar4,aCmdBuffer->cmdBufferEvent);
			uVar8 = 0;
			if (pUVar7 != (UnityEngine_Rendering_CommandBuffer_array *)0x0) {
				ppUVar9 = pUVar7->m_Items;
				do {
					if (*(int *)&pUVar7->max_length <= (int)uVar8) {
						aCmdBuffer->cmdBufferName = (System_String_o *)0x0;
						thunk_FUN_180331db0(&aCmdBuffer->cmdBufferName,0);
						aCmdBuffer->cmdBufferEvent = 0;
						aCmdBuffer->cmdBuffer = (UnityEngine_Rendering_CommandBuffer_o *)0x0;
						if (_DAT_183459b48 != 0) {
							uVar8 = (uint)((ulonglong)aCmdBuffer >> 0xc);
							puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
							do {
								uVar3 = *puVar1;
								LOCK();
								uVar2 = *puVar1;
								if (uVar3 == uVar2) {
									*puVar1 = uVar3 | 1L << (uVar8 & 0x3f);
								}
								UNLOCK();
							} while (uVar3 != uVar2);
						}
						return;
					}
					if (*(uint *)&pUVar7->max_length <= uVar8) {
	LAB_18039b1da:
						FUN_1802b5700();
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					if (*ppUVar9 == (UnityEngine_Rendering_CommandBuffer_o *)0x0) break;
					a = UnityEngine_Rendering_CommandBuffer__get_name(*ppUVar9);
					bVar6 = System_String__Equals__ICF2(a,aCmdBuffer->cmdBufferName);
					if (bVar6) {
						if (*(uint *)&pUVar7->max_length <= uVar8) goto LAB_18039b1da;
						pUVar4 = this->m_targetCamera;
						if (pUVar4 == (UnityEngine_Camera_o *)0x0) break;
						UnityEngine_Camera__RemoveCommandBuffer(pUVar4,aCmdBuffer->cmdBufferEvent,*ppUVar9);
					}
					uVar8 = uVar8 + 1;
					ppUVar9 = ppUVar9 + 1;
				} while( true );
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x39EF90 Offset: 0x39E390 VA: 0x18039EF90
	private void createQuadMesh()
	{
		// Ghidra: void AmplifyOcclusionEffect__createQuadMesh(AmplifyOcclusionEffect_o *this, MethodInfo *method)
		UnityEngine_Object_o *x;
		code *pcVar1;
		bool bVar2;
		UnityEngine_Mesh_o *pUVar3;
		UnityEngine_Vector3_array *pUVar4;
		UnityEngine_Vector2_array *value;
		System_Int32_array *value_00;
		UnityEngine_Vector4_array *value_01;
		UnityEngine_Color32_array *value_02;
		UnityEngine_Color_array *value_03;

		if (DAT_183441c3b == '\0') {
			FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Color32___TypeInfo);
			FUN_1802b54c0(&UnityEngine_Color___TypeInfo);
			FUN_1802b54c0(&int___TypeInfo);
			FUN_1802b54c0(&UnityEngine_Mesh_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Field_<PrivateImplementationDetails>_FE78C65211DD0B56A97024FB61111E686EF1FE054AA132BA58E2891AC496F1EE);
			FUN_1802b54c0(&UnityEngine_Vector2___TypeInfo);
			FUN_1802b54c0(&UnityEngine_Vector3___TypeInfo);
			FUN_1802b54c0(&UnityEngine_Vector4___TypeInfo);
			DAT_183441c3b = '\x01';
		}
		x = (UnityEngine_Object_o *)AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
		bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
		if (!bVar2) {
			return;
		}
		pUVar3 = (UnityEngine_Mesh_o *)thunk_FUN_1802f0450(UnityEngine_Mesh_TypeInfo);
		UnityEngine_Mesh___ctor(pUVar3);
		AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh = pUVar3;
		thunk_FUN_180331db0(&AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh,pUVar3);
		pUVar3 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
		pUVar4 = (UnityEngine_Vector3_array *)FUN_1802b4870(UnityEngine_Vector3___TypeInfo,4);
		if (pUVar4 == (UnityEngine_Vector3_array *)0x0) goto LAB_18039f315;
		if (*(int *)&pUVar4->max_length != 0) {
			pUVar4->m_Items[0].x = 0.0;
			pUVar4->m_Items[0].y = 0.0;
			pUVar4->m_Items[0].z = 0.0;
			if (1 < *(uint *)&pUVar4->max_length) {
				pUVar4->m_Items[1].x = 0.0;
				pUVar4->m_Items[1].y = 1.0;
				pUVar4->m_Items[1].z = 0.0;
				if (2 < *(uint *)&pUVar4->max_length) {
					pUVar4->m_Items[2].x = 1.0;
					pUVar4->m_Items[2].y = 1.0;
					pUVar4->m_Items[2].z = 0.0;
					if (3 < *(uint *)&pUVar4->max_length) {
						pUVar4->m_Items[3].x = 1.0;
						pUVar4->m_Items[3].y = 0.0;
						pUVar4->m_Items[3].z = 0.0;
						if (pUVar3 != (UnityEngine_Mesh_o *)0x0) {
							UnityEngine_Mesh__set_vertices(pUVar3,pUVar4);
							pUVar3 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
							value = (UnityEngine_Vector2_array *)FUN_1802b4870(UnityEngine_Vector2___TypeInfo,4);
							if (value != (UnityEngine_Vector2_array *)0x0) {
								if ((*(int *)&value->max_length != 0) && (value->m_Items[0].fields = (UnityEngine_Vector2_Fields)0x0,1 < *(uint *)&value->max_length)) {
									value->m_Items[1].x = 0.0;
									value->m_Items[1].y = 1.0;
									if (2 < *(uint *)&value->max_length) {
										value->m_Items[2].x = 1.0;
										value->m_Items[2].y = 1.0;
										if (3 < *(uint *)&value->max_length) {
											value->m_Items[3].x = 1.0;
											value->m_Items[3].y = 0.0;
											if (pUVar3 != (UnityEngine_Mesh_o *)0x0) {
												UnityEngine_Mesh__set_uv(pUVar3,value);
												pUVar3 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
												value_00 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,6);
												System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray((System_Array_o *)value_00,_Field_<PrivateImplementationDetails>_FE78C65211DD0B56A97024FB61111E686EF1FE054AA132BA58E2891AC496F1EE);
												if (pUVar3 != (UnityEngine_Mesh_o *)0x0) {
													UnityEngine_Mesh__set_triangles(pUVar3,value_00);
													pUVar3 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
													pUVar4 = (UnityEngine_Vector3_array *)FUN_1802b4870(UnityEngine_Vector3___TypeInfo,0);
													if (pUVar3 != (UnityEngine_Mesh_o *)0x0) {
														UnityEngine_Mesh__set_normals(pUVar3,pUVar4);
														pUVar3 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
														value_01 = (UnityEngine_Vector4_array *)FUN_1802b4870(UnityEngine_Vector4___TypeInfo,0);
														if (pUVar3 != (UnityEngine_Mesh_o *)0x0) {
															UnityEngine_Mesh__set_tangents(pUVar3,value_01);
															pUVar3 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
															value_02 = (UnityEngine_Color32_array *)FUN_1802b4870(UnityEngine_Color32___TypeInfo,0);
															if (pUVar3 != (UnityEngine_Mesh_o *)0x0) {
																UnityEngine_Mesh__set_colors32(pUVar3,value_02);
																pUVar3 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
																value_03 = (UnityEngine_Color_array *)FUN_1802b4870(UnityEngine_Color___TypeInfo,0);
																if (pUVar3 != (UnityEngine_Mesh_o *)0x0) {
																	UnityEngine_Mesh__set_colors(pUVar3,value_03);
																	return;
																}
															}
														}
													}
												}
											}
											goto LAB_18039f315;
										}
									}
								}
								goto LAB_18039f31b;
							}
						}
	LAB_18039f315:
						FUN_1802b5710();
						pcVar1 = (code *)swi(3);
						(*pcVar1)();
						return;
					}
				}
			}
		}
	LAB_18039f31b:
		FUN_1802b5700();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x399620 Offset: 0x398A20 VA: 0x180399620
	private void PerformBlit(CommandBuffer cb, Material mat, int pass)
	{
		// Ghidra: void AmplifyOcclusionEffect__PerformBlit(AmplifyOcclusionEffect_o *this, UnityEngine_Rendering_CommandBuffer_o *cb, UnityEngine_Material_o *mat, int32_t pass, MethodInfo *method)
		UnityEngine_Mesh_o *mesh;
		UnityEngine_Matrix4x4_StaticFields *pUVar1;
		code *pcVar2;
		UnityEngine_Matrix4x4_o UStack_48;

		if (DAT_183441c3c == '\0') {
			FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
			DAT_183441c3c = '\x01';
		}
		mesh = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
		if (DAT_183441c98 == '\0') {
			FUN_1802b54c0(&UnityEngine_Matrix4x4_TypeInfo);
			DAT_183441c98 = '\x01';
		}
		pUVar1 = UnityEngine_Matrix4x4_TypeInfo->static_fields;
		if (cb != (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
			UStack_48.m00 = (pUVar1->identityMatrix).m00;
			UStack_48.m10 = (pUVar1->identityMatrix).m10;
			UStack_48.m20 = (pUVar1->identityMatrix).m20;
			UStack_48.m30 = (pUVar1->identityMatrix).m30;
			UStack_48.m01 = (pUVar1->identityMatrix).m01;
			UStack_48.m11 = (pUVar1->identityMatrix).m11;
			UStack_48.m21 = (pUVar1->identityMatrix).m21;
			UStack_48.m31 = (pUVar1->identityMatrix).m31;
			UStack_48.m02 = (pUVar1->identityMatrix).m02;
			UStack_48.m12 = (pUVar1->identityMatrix).m12;
			UStack_48.m22 = (pUVar1->identityMatrix).m22;
			UStack_48.m32 = (pUVar1->identityMatrix).m32;
			UStack_48.m03 = (pUVar1->identityMatrix).m03;
			UStack_48.m13 = (pUVar1->identityMatrix).m13;
			UStack_48.m23 = (pUVar1->identityMatrix).m23;
			UStack_48.m33 = (pUVar1->identityMatrix).m33;
			UnityEngine_Rendering_CommandBuffer__DrawMesh(cb,mesh,&UStack_48,mat,0,pass);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x39A370 Offset: 0x399770 VA: 0x18039A370
	private void checkMaterials(bool aThroughErrorMsg)
	{
		// Ghidra: void AmplifyOcclusionEffect__checkMaterials(AmplifyOcclusionEffect_o *this, bool aThroughErrorMsg, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		UnityEngine_Material_o *pUVar3;
		System_String_o *pSVar4;

		if (DAT_183441c3d == '\0') {
			FUN_1802b54c0(&AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo);
			FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14460/*"MRTBlending"*/);
			FUN_1802b54c0(&StringLiteral_4783/*"Hidden/Amplify Occlusion/Apply"*/);
			FUN_1802b54c0(&StringLiteral_4797/*"Hidden/Amplify Occlusion/Occlusion"*/);
			FUN_1802b54c0(&StringLiteral_14624/*"TRUE"*/);
			FUN_1802b54c0(&StringLiteral_4790/*"Hidden/Amplify Occlusion/Blur"*/);
			DAT_183441c3d = '\x01';
		}
		pUVar3 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_occlusionMat;
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			pUVar3 = AmplifyOcclusion_AmplifyOcclusionCommon__CreateMaterialWithShaderName("Hidden/Amplify Occlusion/Occlusion",aThroughErrorMsg);
			AmplifyOcclusionEffect_TypeInfo->static_fields->m_occlusionMat = pUVar3;
			thunk_FUN_180331db0(&AmplifyOcclusionEffect_TypeInfo->static_fields->m_occlusionMat);
		}
		pUVar3 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_blurMat;
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			pUVar3 = AmplifyOcclusion_AmplifyOcclusionCommon__CreateMaterialWithShaderName("Hidden/Amplify Occlusion/Blur",aThroughErrorMsg);
			AmplifyOcclusionEffect_TypeInfo->static_fields->m_blurMat = pUVar3;
			thunk_FUN_180331db0(&AmplifyOcclusionEffect_TypeInfo->static_fields->m_blurMat);
		}
		pUVar3 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat;
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			pUVar3 = AmplifyOcclusion_AmplifyOcclusionCommon__CreateMaterialWithShaderName("Hidden/Amplify Occlusion/Apply",aThroughErrorMsg);
			AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat = pUVar3;
			thunk_FUN_180331db0(&AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat);
		}
		pUVar3 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat;
		bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
		if ((bVar2) && (this->checkedforMRTBlendingFallback == false)) {
			this->checkedforMRTBlendingFallback = true;
			pUVar3 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat;
			if ((pUVar3 != (UnityEngine_Material_o *)0x0) && (pSVar4 = UnityEngine_Material__GetTag(pUVar3,"MRTBlending",false),pSVar4 != (System_String_o *)0x0)) {
				pSVar4 = System_String__ToUpper(pSVar4);
				bVar2 = System_String__op_Inequality(pSVar4,"TRUE");
				this->useMRTBlendingFallback = bVar2;
				return;
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		return;
	}

	// RVA: 0x39B060 Offset: 0x39A460 VA: 0x18039B060
	private bool checkRenderTextureFormats()
	{
		// Ghidra: bool AmplifyOcclusionEffect__checkRenderTextureFormats(AmplifyOcclusionEffect_o *this, MethodInfo *method)
		bool bVar1;

		bVar1 = UnityEngine_SystemInfo__SupportsRenderTextureFormat(0);
		if (bVar1) {
			bVar1 = UnityEngine_SystemInfo__SupportsRenderTextureFormat(2);
			if (bVar1) {
				this->m_occlusionRTFormat = 0xd;
				bVar1 = UnityEngine_SystemInfo__SupportsRenderTextureFormat(0xd);
				if (!bVar1) {
					this->m_occlusionRTFormat = 0xc;
					bVar1 = UnityEngine_SystemInfo__SupportsRenderTextureFormat(0xc);
					if (!bVar1) {
						this->m_occlusionRTFormat = 2;
					}
				}
				return true;
			}
		}
		return false;
	}

	// RVA: 0x398CE0 Offset: 0x3980E0 VA: 0x180398CE0
	private void OnEnable()
	{
		// Ghidra: void AmplifyOcclusionEffect__OnEnable(AmplifyOcclusionEffect_o *this, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		System_String_o *pSVar4;
		System_Object_array *args;
		Il2CppObject *pIVar5;
		longlong lVar6;
		undefined8 uVar7;
		int32_t aiStackX_8 [2];

		if (DAT_183441c3e == '\0') {
			FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Rendering_GraphicsDeviceType_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Rendering_GraphicsSettings_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Graphics_TypeInfo);
			FUN_1802b54c0(&object___TypeInfo);
			FUN_1802b54c0(&StringLiteral_11471/*"[AmplifyOcclusion] Target platform does not meet the minimum requirements for this effect to work properly."*/);
			FUN_1802b54c0(&StringLiteral_11457/*"[AmplifyOcclusion] System does not support CopyTexture. CacheAware will be disabled."*/);
			FUN_1802b54c0(&StringLiteral_11464/*"[AmplifyOcclusion] System does not support RFloat RenderTextureFormat. CacheAware will be disabled."*/);
			FUN_1802b54c0(&StringLiteral_11422/*"[AmplifyOcclusion] CacheAware is not supported on {0} devices. CacheAware will be disabled."*/);
			DAT_183441c3e = '\x01';
		}
		this->m_myID = AmplifyOcclusionEffect_TypeInfo->static_fields->m_nextID;
		pSVar4 = System_Int32__ToString((int)this + 0x20);
		this->m_myIDstring = pSVar4;
		thunk_FUN_180331db0(&this->m_myIDstring,pSVar4);
		AmplifyOcclusionEffect_TypeInfo->static_fields->m_nextID = AmplifyOcclusionEffect_TypeInfo->static_fields->m_nextID + 1;
		bVar2 = UnityEngine_SystemInfo__SupportsRenderTextureFormat(0);
		if ((!bVar2) || (bVar2 = UnityEngine_SystemInfo__SupportsRenderTextureFormat(2), !bVar2)) {
			UnityEngine_Debug__LogError((Il2CppObject *)"[AmplifyOcclusion] Target platform does not meet the minimum requirements for this effect to work properly.");
			UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)this,false);
			return;
		}
		this->m_occlusionRTFormat = 0xd;
		bVar2 = UnityEngine_SystemInfo__SupportsRenderTextureFormat(0xd);
		if (!bVar2) {
			this->m_occlusionRTFormat = 0xc;
			bVar2 = UnityEngine_SystemInfo__SupportsRenderTextureFormat(0xc);
			if (!bVar2) {
				this->m_occlusionRTFormat = 2;
			}
		}
		if (this->CacheAware != false) {
			bVar2 = UnityEngine_SystemInfo__SupportsRenderTextureFormat(0xe);
			if (bVar2) {
				iVar3 = UnityEngine_SystemInfo__GetCopyTextureSupport__ICF2();
				if (iVar3 != 0) {
					iVar3 = UnityEngine_SystemInfo__GetGraphicsDeviceType__ICF2();
					if ((iVar3 == 8) || (iVar3 = UnityEngine_SystemInfo__GetGraphicsDeviceType__ICF2(),iVar3 == 0xb)) {
						this->CacheAware = false;
						args = (System_Object_array *)FUN_1802b4870(object___TypeInfo,1);
						aiStackX_8[0] = UnityEngine_SystemInfo__GetGraphicsDeviceType__ICF2();
						pIVar5 = (Il2CppObject *)il2cpp_value_box(UnityEngine_Rendering_GraphicsDeviceType_TypeInfo,aiStackX_8);
						if (args == (System_Object_array *)0x0) {
							FUN_1802b5710();
							pcVar1 = (code *)swi(3);
							(*pcVar1)();
							return;
						}
						if ((pIVar5 != (Il2CppObject *)0x0) && (lVar6 = thunk_FUN_1802ef2d0(pIVar5,(((args->obj).klass)->_1).element_class),lVar6 == 0)) {
							uVar7 = thunk_FUN_1802c9ca0();
							FUN_1802b56d0(uVar7,0);
							pcVar1 = (code *)swi(3);
							(*pcVar1)();
							return;
						}
						if (*(int *)&args->max_length == 0) {
							FUN_1802b5700();
							pcVar1 = (code *)swi(3);
							(*pcVar1)();
							return;
						}
						args->m_Items[0] = pIVar5;
						thunk_FUN_180331db0(args->m_Items,pIVar5);
						UnityEngine_Debug__LogWarningFormat("[AmplifyOcclusion] CacheAware is not supported on {0} devices. CacheAware will be disabled.",args);
					}
					goto LAB_180398f52;
				}
				this->CacheAware = false;
				pSVar4 = "[AmplifyOcclusion] System does not support CopyTexture. CacheAware will be disabled.";
				if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
					il2cpp_runtime_class_init();
					pSVar4 = "[AmplifyOcclusion] System does not support CopyTexture. CacheAware will be disabled.";
				}
			}
			else {
				this->CacheAware = false;
				pSVar4 = "[AmplifyOcclusion] System does not support RFloat RenderTextureFormat. CacheAware will be disabled.";
				if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
					il2cpp_runtime_class_init();
					pSVar4 = "[AmplifyOcclusion] System does not support RFloat RenderTextureFormat. CacheAware will be disabled.";
				}
			}
			UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar4);
		}
	LAB_180398f52:
		AmplifyOcclusionEffect__checkMaterials(this,false);
		AmplifyOcclusionEffect__createQuadMesh(this);
		iVar3 = UnityEngine_Graphics__get_activeTier();
		bVar2 = UnityEngine_Rendering_GraphicsSettings__HasShaderDefine(iVar3,0x11);
		if (bVar2) {
			this->m_oneOverDepthScale = 6.106497e-05;
		}
		return;
	}

	// RVA: 0x398C00 Offset: 0x398000 VA: 0x180398C00
	private void Reset()
	{
		// Ghidra: void AmplifyOcclusionEffect__Reset__ICF2(AmplifyOcclusionEffect_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_183441c3f == '\0') {
			FUN_1802b54c0(&AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo);
			DAT_183441c3f = '\x01';
		}
		if (this->m_commandBuffer_Parameters.cmdBuffer != (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
			AmplifyOcclusionEffect__cleanupCommandBuffer(this,&this->m_commandBuffer_Parameters);
		}
		if (this->m_commandBuffer_Occlusion.cmdBuffer != (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
			AmplifyOcclusionEffect__cleanupCommandBuffer(this,&this->m_commandBuffer_Occlusion);
		}
		if (this->m_commandBuffer_Apply.cmdBuffer != (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
			AmplifyOcclusionEffect__cleanupCommandBuffer(this,&this->m_commandBuffer_Apply);
		}
		AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseRT(&this->m_occlusionDepthRT);
		AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseRT(&this->m_depthMipmap);
		AmplifyOcclusionEffect__releaseTemporalRT(this);
		this->m_tmpMipString = (System_String_array *)0x0;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->m_tmpMipString >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x398C00 Offset: 0x398000 VA: 0x180398C00
	private void OnDisable()
	{
		// Ghidra: void AmplifyOcclusionEffect__Reset__ICF2(AmplifyOcclusionEffect_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_183441c3f == '\0') {
			FUN_1802b54c0(&AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo);
			DAT_183441c3f = '\x01';
		}
		if (this->m_commandBuffer_Parameters.cmdBuffer != (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
			AmplifyOcclusionEffect__cleanupCommandBuffer(this,&this->m_commandBuffer_Parameters);
		}
		if (this->m_commandBuffer_Occlusion.cmdBuffer != (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
			AmplifyOcclusionEffect__cleanupCommandBuffer(this,&this->m_commandBuffer_Occlusion);
		}
		if (this->m_commandBuffer_Apply.cmdBuffer != (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
			AmplifyOcclusionEffect__cleanupCommandBuffer(this,&this->m_commandBuffer_Apply);
		}
		AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseRT(&this->m_occlusionDepthRT);
		AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseRT(&this->m_depthMipmap);
		AmplifyOcclusionEffect__releaseTemporalRT(this);
		this->m_tmpMipString = (System_String_array *)0x0;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->m_tmpMipString >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x39F480 Offset: 0x39E880 VA: 0x18039F480
	private void releaseTemporalRT()
	{
		// Ghidra: void AmplifyOcclusionEffect__releaseTemporalRT(AmplifyOcclusionEffect_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		UnityEngine_RenderTexture_array *pUVar5;
		uint uVar6;

		if (DAT_183441c40 == '\0') {
			FUN_1802b54c0();
			DAT_183441c40 = '\x01';
		}
		if (this->m_temporalAccumRT == (UnityEngine_RenderTexture_array *)0x0) {
	thunk_FUN_180331db0:
			this->m_temporalAccumRT = (UnityEngine_RenderTexture_array *)0x0;
			if (_DAT_183459b48 != 0) {
				uVar6 = (uint)((ulonglong)&this->m_temporalAccumRT >> 0xc);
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
		pUVar5 = this->m_temporalAccumRT;
		uVar6 = 0;
		do {
			if (*(int *)&pUVar5->max_length <= (int)uVar6) goto thunk_FUN_180331db0;
			pUVar5 = this->m_temporalAccumRT;
			if (pUVar5 == (UnityEngine_RenderTexture_array *)0x0) break;
			if (*(uint *)&pUVar5->max_length <= uVar6) {
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseRT(pUVar5->m_Items + (int)uVar6);
			pUVar5 = this->m_temporalAccumRT;
			uVar6 = uVar6 + 1;
		} while (pUVar5 != (UnityEngine_RenderTexture_array *)0x0);
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x3989C0 Offset: 0x397DC0 VA: 0x1803989C0
	private void ClearHistory(CommandBuffer cb)
	{
		// Ghidra: void AmplifyOcclusionEffect__ClearHistory(AmplifyOcclusionEffect_o *this, UnityEngine_Rendering_CommandBuffer_o *cb, MethodInfo *method)
		UnityEngine_RenderTexture_o *x;
		UnityEngine_Material_o *material;
		UnityEngine_Mesh_o *mesh;
		UnityEngine_Matrix4x4_StaticFields *pUVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_RenderTexture_array *pUVar4;
		UnityEngine_Rendering_RenderTargetIdentifier_o *pUVar5;
		uint uVar6;
		longlong lVar7;
		undefined auStack_88 [16];
		undefined4 uStack_78;
		undefined4 uStack_74;
		int32_t iStack_70;
		int32_t iStack_6c;
		undefined8 uStack_68;
		UnityEngine_Matrix4x4_o UStack_58;

		if (DAT_183441c41 == '\0') {
			FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441c41 = '\x01';
		}
		this->m_clearHistory = false;
		if (this->m_temporalAccumRT != (UnityEngine_RenderTexture_array *)0x0) {
			x = this->m_occlusionDepthRT;
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				pUVar4 = this->m_temporalAccumRT;
				uVar6 = 0;
				if (pUVar4 != (UnityEngine_RenderTexture_array *)0x0) {
					lVar7 = 0x20;
					do {
						if (*(int *)&pUVar4->max_length <= (int)uVar6) {
							return;
						}
						pUVar4 = this->m_temporalAccumRT;
						if (pUVar4 == (UnityEngine_RenderTexture_array *)0x0) break;
						if (*(uint *)&pUVar4->max_length <= uVar6) {
							FUN_1802b5700();
							pcVar2 = (code *)swi(3);
							(*pcVar2)();
							return;
						}
						pUVar5 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_58,*(UnityEngine_Texture_o **)((longlong)pUVar4->m_Items + lVar7 + -0x20));
						if (cb == (UnityEngine_Rendering_CommandBuffer_o *)0x0) break;
						auStack_88._0_4_ = pUVar5->m_Type;
						auStack_88._4_4_ = pUVar5->m_NameID;
						auStack_88._8_4_ = pUVar5->m_InstanceID;
						auStack_88._12_4_ = *(undefined4 *)&pUVar5->field_0xc;
						uStack_78 = *(undefined4 *)&pUVar5->m_BufferPointer;
						uStack_74 = *(undefined4 *)((longlong)&pUVar5->m_BufferPointer + 4);
						iStack_70 = pUVar5->m_MipLevel;
						iStack_6c = pUVar5->m_CubeFace;
						uStack_68._0_4_ = pUVar5->m_DepthSlice;
						uStack_68._4_4_ = *(undefined4 *)&pUVar5->field_0x24;
						UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_88);
						material = AmplifyOcclusionEffect_TypeInfo->static_fields->m_occlusionMat;
						if (DAT_183441c3c == '\0') {
							FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
							DAT_183441c3c = '\x01';
						}
						mesh = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
						if (DAT_183441c98 == '\0') {
							FUN_1802b54c0(&UnityEngine_Matrix4x4_TypeInfo);
							DAT_183441c98 = '\x01';
						}
						pUVar1 = UnityEngine_Matrix4x4_TypeInfo->static_fields;
						UStack_58.m00 = (pUVar1->identityMatrix).m00;
						UStack_58.m10 = (pUVar1->identityMatrix).m10;
						UStack_58.m20 = (pUVar1->identityMatrix).m20;
						UStack_58.m30 = (pUVar1->identityMatrix).m30;
						UStack_58.m01 = (pUVar1->identityMatrix).m01;
						UStack_58.m11 = (pUVar1->identityMatrix).m11;
						UStack_58.m21 = (pUVar1->identityMatrix).m21;
						UStack_58.m31 = (pUVar1->identityMatrix).m31;
						UStack_58.m02 = (pUVar1->identityMatrix).m02;
						UStack_58.m12 = (pUVar1->identityMatrix).m12;
						UStack_58.m22 = (pUVar1->identityMatrix).m22;
						UStack_58.m32 = (pUVar1->identityMatrix).m32;
						UStack_58.m03 = (pUVar1->identityMatrix).m03;
						UStack_58.m13 = (pUVar1->identityMatrix).m13;
						UStack_58.m23 = (pUVar1->identityMatrix).m23;
						UStack_58.m33 = (pUVar1->identityMatrix).m33;
						UnityEngine_Rendering_CommandBuffer__DrawMesh(cb,mesh,&UStack_58,material,0,0x22);
						pUVar4 = this->m_temporalAccumRT;
						uVar6 = uVar6 + 1;
						lVar7 = lVar7 + 8;
					} while (pUVar4 != (UnityEngine_RenderTexture_array *)0x0);
				}
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		return;
	}

	// RVA: 0x39A650 Offset: 0x399A50 VA: 0x18039A650
	private void checkParamsChanged()
	{
		// Ghidra: void AmplifyOcclusionEffect__checkParamsChanged(AmplifyOcclusionEffect_o *this, MethodInfo *method)
		int32_t iVar1;
		int32_t iVar2;
		int iVar3;
		UnityEngine_Camera_o *pUVar4;
		code *pcVar5;
		bool bVar6;
		bool bVar7;
		bool bVar8;
		bool bVar9;
		bool bVar10;
		int32_t iVar11;
		int iVar12;
		UnityEngine_RenderTexture_o *pUVar13;
		UnityEngine_RenderTexture_array *pUVar14;
		System_String_o *pSVar15;
		longlong lVar16;
		System_String_array *pSVar17;
		undefined8 uVar18;
		uint uVar19;
		uint uVar20;
		double dVar21;
		uint auStackX_18 [2];
		uint auStackX_20 [2];
		int32_t iStack_54;

		if (DAT_183441c42 == '\0') {
			FUN_1802b54c0(&AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UnityEngine_RenderTexture___TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_13598/*"_AO_OcclusionDepthTexture"*/);
			FUN_1802b54c0(&StringLiteral_13738/*"_AO_TmpMip_"*/);
			FUN_1802b54c0(&StringLiteral_13514/*"_AO_DepthMipmap"*/);
			FUN_1802b54c0(&StringLiteral_13689/*"_AO_TemporalAccum_"*/);
			DAT_183441c42 = '\x01';
		}
		pUVar4 = this->m_targetCamera;
		uVar20 = 0;
		auStackX_18[0] = 0;
		auStackX_20[0] = 0;
		if (pUVar4 == (UnityEngine_Camera_o *)0x0) goto LAB_18039b03f;
		bVar6 = UnityEngine_Camera__get_allowHDR(pUVar4);
		pUVar4 = this->m_targetCamera;
		if (pUVar4 == (UnityEngine_Camera_o *)0x0) goto LAB_18039b03f;
		bVar7 = UnityEngine_Camera__get_allowMSAA(pUVar4);
		if (bVar7) {
			pUVar4 = this->m_targetCamera;
			if (pUVar4 == (UnityEngine_Camera_o *)0x0) goto LAB_18039b03f;
			iVar11 = UnityEngine_Camera__get_actualRenderingPath(pUVar4);
			if (iVar11 == 2) goto LAB_18039a797;
			pUVar4 = this->m_targetCamera;
			if (pUVar4 == (UnityEngine_Camera_o *)0x0) goto LAB_18039b03f;
			iVar11 = UnityEngine_Camera__get_actualRenderingPath(pUVar4);
			if (iVar11 == 3) goto LAB_18039a797;
			iVar11 = UnityEngine_QualitySettings__get_antiAliasing();
			bVar7 = 0 < iVar11;
			uVar19 = (uint)bVar7;
		}
		else {
	LAB_18039a797:
			bVar7 = false;
			uVar19 = uVar20;
		}
		bVar10 = SUB41(uVar19,0);
		if (bVar10 == false) {
			iStack_54 = 1;
		}
		else {
			iStack_54 = UnityEngine_QualitySettings__get_antiAliasing();
		}
		pUVar13 = this->m_occlusionDepthRT;
		bVar8 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar13,(UnityEngine_Object_o *)0x0);
		if (bVar8) {
			pUVar13 = this->m_occlusionDepthRT;
			if (pUVar13 == (UnityEngine_RenderTexture_o *)0x0) goto LAB_18039b03f;
			iVar12 = (*(pUVar13->klass->vtable)._4_get_width.methodPtr)();
			if (iVar12 != this->m_target.width) goto LAB_18039a908;
			pUVar13 = this->m_occlusionDepthRT;
			if (pUVar13 == (UnityEngine_RenderTexture_o *)0x0) goto LAB_18039b03f;
			iVar12 = (*(pUVar13->klass->vtable)._6_get_height.methodPtr)();
			if ((iVar12 != this->m_target.height) || (this->m_prevMSAA != bVar10)) goto LAB_18039a908;
			pUVar13 = this->m_occlusionDepthRT;
			if (pUVar13 == (UnityEngine_RenderTexture_o *)0x0) goto LAB_18039b03f;
			bVar8 = UnityEngine_RenderTexture__IsCreated(pUVar13);
			if (((!bVar8) || (this->m_prevFilterEnabled != this->FilterEnabled)) || (bVar8 = this->m_prevFilterDownsample,bVar9 = AmplifyOcclusionEffect__get_UsingFilterDownsample(this),bVar8 != bVar9)) {
	LAB_18039a908:
				AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseRT(&this->m_occlusionDepthRT);
				AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseRT(&this->m_depthMipmap);
				if (DAT_183441c40 == '\0') {
					FUN_1802b54c0(&AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo);
					DAT_183441c40 = '\x01';
				}
				if (this->m_temporalAccumRT != (UnityEngine_RenderTexture_array *)0x0) {
					pUVar14 = this->m_temporalAccumRT;
					uVar19 = uVar20;
					do {
						if (*(int *)&pUVar14->max_length <= (int)uVar19) goto LAB_18039a9cb;
						pUVar14 = this->m_temporalAccumRT;
						if (pUVar14 == (UnityEngine_RenderTexture_array *)0x0) break;
						if (*(uint *)&pUVar14->max_length <= uVar19) goto LAB_18039b055;
						AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseRT(pUVar14->m_Items + (int)uVar19);
						pUVar14 = this->m_temporalAccumRT;
						uVar19 = uVar19 + 1;
					} while (pUVar14 != (UnityEngine_RenderTexture_array *)0x0);
					goto LAB_18039b03f;
				}
	LAB_18039a9cb:
				this->m_temporalAccumRT = (UnityEngine_RenderTexture_array *)0x0;
				thunk_FUN_180331db0(&this->m_temporalAccumRT);
				this->m_paramsChanged = true;
				goto LAB_18039a9e7;
			}
			if (this->m_temporalAccumRT != (UnityEngine_RenderTexture_array *)0x0) {
				pUVar14 = this->m_temporalAccumRT;
				if (*(int *)&pUVar14->max_length == 0) {
	LAB_18039b055:
					FUN_1802b5700();
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				pUVar13 = pUVar14->m_Items[0];
				if (pUVar13 == (UnityEngine_RenderTexture_o *)0x0) goto LAB_18039b03f;
				bVar8 = UnityEngine_RenderTexture__IsCreated(pUVar13);
				if (bVar8) {
					pUVar14 = this->m_temporalAccumRT;
					if (pUVar14 == (UnityEngine_RenderTexture_array *)0x0) goto LAB_18039b03f;
					if (*(uint *)&pUVar14->max_length < 2) goto LAB_18039b055;
					if (pUVar14->m_Items[1] == (UnityEngine_RenderTexture_o *)0x0) goto LAB_18039b03f;
					bVar8 = UnityEngine_RenderTexture__IsCreated(pUVar14->m_Items[1]);
					if (bVar8) goto LAB_18039a9e7;
				}
				goto LAB_18039a908;
			}
		}
		else {
	LAB_18039a9e7:
			if (this->m_temporalAccumRT != (UnityEngine_RenderTexture_array *)0x0) {
				pUVar4 = this->m_targetCamera;
				bVar8 = AmplifyOcclusion_AmplifyOcclusionCommon__IsStereoMultiPassEnabled(pUVar4);
				pUVar14 = this->m_temporalAccumRT;
				if (pUVar14 == (UnityEngine_RenderTexture_array *)0x0) goto LAB_18039b03f;
				if (bVar8) {
					bVar8 = *(int *)&pUVar14->max_length == 4;
				}
				else {
					bVar8 = *(int *)&pUVar14->max_length == 2;
				}
				if (!bVar8) {
					this->m_temporalAccumRT = (UnityEngine_RenderTexture_array *)0x0;
					thunk_FUN_180331db0(&this->m_temporalAccumRT);
				}
			}
		}
		pUVar13 = this->m_occlusionDepthRT;
		bVar8 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar13,(UnityEngine_Object_o *)0x0);
		if (bVar8) {
			iVar11 = this->m_target.width;
			iVar1 = this->m_target.height;
			iVar2 = this->m_occlusionRTFormat;
			pUVar13 = AmplifyOcclusion_AmplifyOcclusionCommon__SafeAllocateRT("_AO_OcclusionDepthTexture",iVar11,iVar1,iVar2,1,1,1,false);
			this->m_occlusionDepthRT = pUVar13;
			thunk_FUN_180331db0(&this->m_occlusionDepthRT);
			bVar10 = bVar7;
		}
		if ((this->m_temporalAccumRT == (UnityEngine_RenderTexture_array *)0x0) && (this->FilterEnabled != false)) {
			pUVar4 = this->m_targetCamera;
			bVar10 = AmplifyOcclusion_AmplifyOcclusionCommon__IsStereoMultiPassEnabled(pUVar4);
			uVar18 = 2;
			if (bVar10) {
				uVar18 = 4;
			}
			pUVar14 = (UnityEngine_RenderTexture_array *)FUN_1802b4870(UnityEngine_RenderTexture___TypeInfo,uVar18);
			this->m_temporalAccumRT = pUVar14;
			thunk_FUN_180331db0(&this->m_temporalAccumRT);
			pUVar14 = this->m_temporalAccumRT;
			uVar19 = auStackX_18[0];
			while (auStackX_18[0] = uVar19, pUVar14 != (UnityEngine_RenderTexture_array *)0x0) {
				if (*(int *)&pUVar14->max_length <= (int)uVar20) {
					this->m_clearHistory = true;
					bVar10 = bVar7;
					goto LAB_18039ac99;
				}
				pUVar14 = this->m_temporalAccumRT;
				pSVar15 = System_Int32__ToString((int32_t)auStackX_18);
				pSVar15 = System_String__Concat("_AO_TemporalAccum_",pSVar15);
				iVar11 = this->m_target.width;
				iVar1 = this->m_target.height;
				iVar2 = this->m_accumTemporalRTFormat;
				pUVar13 = AmplifyOcclusion_AmplifyOcclusionCommon__SafeAllocateRT(pSVar15,iVar11,iVar1,iVar2,1,1,iStack_54,false);
				if (pUVar14 == (UnityEngine_RenderTexture_array *)0x0) break;
				if ((pUVar13 != (UnityEngine_RenderTexture_o *)0x0) && (lVar16 = thunk_FUN_1802ef2d0(pUVar13,(((pUVar14->obj).klass)->_1).element_class),lVar16 == 0)) {
					uVar18 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar18,0);
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				if (*(uint *)&pUVar14->max_length <= uVar19) goto LAB_18039b055;
				pUVar14->m_Items[(int)uVar19] = pUVar13;
				thunk_FUN_180331db0(pUVar14->m_Items + (int)uVar19);
				uVar20 = auStackX_18[0] + 1;
				uVar19 = uVar20;
				pUVar14 = this->m_temporalAccumRT;
			}
			goto LAB_18039b03f;
		}
	LAB_18039ac99:
		if (this->CacheAware == false) {
	LAB_18039ae95:
			pUVar13 = this->m_depthMipmap;
			bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar13,(UnityEngine_Object_o *)0x0);
			if (bVar7) {
				AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseRT(&this->m_depthMipmap);
				this->m_tmpMipString = (System_String_array *)0x0;
				thunk_FUN_180331db0(&this->m_tmpMipString);
			}
		}
		else {
			pUVar13 = this->m_depthMipmap;
			bVar7 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar13,(UnityEngine_Object_o *)0x0);
			if (bVar7) {
				iVar12 = this->m_target.fullWidth;
				iVar3 = this->m_target.fullHeight;
				pUVar13 = AmplifyOcclusion_AmplifyOcclusionCommon__SafeAllocateRT("_AO_DepthMipmap",iVar12 >> 1,iVar3 >> 1,0xe,1,0,1,true);
				this->m_depthMipmap = pUVar13;
				thunk_FUN_180331db0(&this->m_depthMipmap,pUVar13);
				iVar12 = this->m_target.fullHeight;
				iVar3 = this->m_target.fullWidth;
				if (iVar12 <= iVar3) {
					iVar3 = iVar12;
				}
				if (DAT_183441c99 == '\0') {
					FUN_1802b54c0(&System_Math_TypeInfo);
					DAT_183441c99 = '\x01';
				}
				dVar21 = System_Math__Log((double)iVar3,2.0);
				this->m_tmpMipString = (System_String_array *)0x0;
				this->m_numberMips = (int)((float)dVar21 + 1.0) + -1;
				thunk_FUN_180331db0(&this->m_tmpMipString,0);
				pSVar17 = (System_String_array *)FUN_1802b4870(string___TypeInfo,this->m_numberMips);
				this->m_tmpMipString = pSVar17;
				thunk_FUN_180331db0(&this->m_tmpMipString);
				if (0 < this->m_numberMips) {
					do {
						uVar20 = auStackX_20[0];
						pSVar17 = this->m_tmpMipString;
						pSVar15 = System_Int32__ToString((int32_t)auStackX_20);
						pSVar15 = System_String__Concat("_AO_TmpMip_",pSVar15);
						if (pSVar17 == (System_String_array *)0x0) goto LAB_18039b03f;
						if (*(uint *)&pSVar17->max_length <= uVar20) goto LAB_18039b055;
						pSVar17->m_Items[(int)uVar20] = pSVar15;
						thunk_FUN_180331db0(pSVar17->m_Items + (int)uVar20);
						auStackX_20[0] = auStackX_20[0] + 1;
					} while ((int)auStackX_20[0] < this->m_numberMips);
				}
			}
			else if (this->CacheAware == false) goto LAB_18039ae95;
		}
		if ((((((this->m_prevSampleCount == this->SampleCount) && (this->m_prevDownsample == this->Downsample)) && (this->m_prevCacheAware == this->CacheAware)) && (this->m_prevBlurEnabled == this->BlurEnabled)) && (((this->m_prevBlurPasses == this->BlurPasses && (this->m_prevBlurRadius == this->BlurRadius)) || (this->BlurEnabled == false)))) && (bVar7 = this->FilterEnabled, this->m_prevFilterEnabled == bVar7)) {
			bVar8 = this->m_prevFilterDownsample;
			if (((this->Downsample == false) || (this->FilterDownsample == false)) || ((this->m_sampleStep == 0 || (bVar7 == false)))) {
				bVar7 = false;
			}
			else {
				pUVar4 = this->m_targetCamera;
				if (pUVar4 == (UnityEngine_Camera_o *)0x0) {
	LAB_18039b03f:
					FUN_1802b5710();
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				iVar11 = UnityEngine_Camera__get_cameraType(pUVar4);
				bVar7 = iVar11 != 2;
			}
			if (bVar8 == bVar7) {
				bVar7 = this->m_prevHDR == bVar6;
				if (!bVar7) goto LAB_18039afd2;
				if (this->m_prevMSAA == bVar10) {
					return;
				}
			}
		}
		bVar7 = this->m_prevHDR == bVar6;
	LAB_18039afd2:
		this->m_HDR = bVar6;
		this->m_MSAA = bVar10;
		this->m_paramsChanged = true;
		this->m_clearHistory = (!bVar7 | this->m_clearHistory) != 0 || this->m_prevMSAA != bVar10;
		return;
	}

	// RVA: 0x39F550 Offset: 0x39E950 VA: 0x18039F550
	private void updateParams()
	{
		// Ghidra: void AmplifyOcclusionEffect__updateParams(AmplifyOcclusionEffect_o *this, MethodInfo *method)
		UnityEngine_Camera_o *__this_00;
		code *pcVar1;
		int32_t iVar2;
		bool bVar3;

		this->m_prevSampleCount = this->SampleCount;
		this->m_prevDownsample = this->Downsample;
		this->m_prevCacheAware = this->CacheAware;
		this->m_prevBlurEnabled = this->BlurEnabled;
		this->m_prevBlurPasses = this->BlurPasses;
		this->m_prevBlurRadius = this->BlurRadius;
		bVar3 = this->FilterEnabled;
		this->m_prevFilterEnabled = bVar3;
		if ((((this->Downsample == false) || (this->FilterDownsample == false)) || (this->m_sampleStep == 0)) || (bVar3 == false)) {
			bVar3 = false;
		}
		else {
			__this_00 = this->m_targetCamera;
			if (__this_00 == (UnityEngine_Camera_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			iVar2 = UnityEngine_Camera__get_cameraType(__this_00);
			bVar3 = iVar2 != 2;
		}
		this->m_prevFilterDownsample = bVar3;
		this->m_prevHDR = this->m_HDR;
		this->m_prevMSAA = this->m_MSAA;
		this->m_paramsChanged = false;
		return;
	}

	// RVA: 0x399CE0 Offset: 0x3990E0 VA: 0x180399CE0
	private void Update()
	{
		// Ghidra: void AmplifyOcclusionEffect__Update(AmplifyOcclusionEffect_o *this, MethodInfo *method)
		int iVar1;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		uint uVar5;
		UnityEngine_Camera_o *pUVar6;
		System_String_o *message;

		if (DAT_183441c43 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Camera>__);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11429/*"[AmplifyOcclusion] Camera Normals not supported for Deferred Method. Switching to GBuffer Normals."*/);
			FUN_1802b54c0(&StringLiteral_11443/*"[AmplifyOcclusion] Deferred Method requires a Deferred Shading path. Switching to Post Effect Method."*/);
			FUN_1802b54c0(&StringLiteral_11450/*"[AmplifyOcclusion] GBuffer Normals only available in Camera Deferred Shading mode. Switched to Camera source."*/);
			DAT_183441c43 = '\x01';
		}
		pUVar6 = this->m_targetCamera;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0);
		if (!bVar3) {
			pUVar6 = (UnityEngine_Camera_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Camera>__);
			this->m_targetCamera = pUVar6;
			thunk_FUN_180331db0(&this->m_targetCamera,pUVar6);
			return;
		}
		pUVar6 = this->m_targetCamera;
		if (pUVar6 == (UnityEngine_Camera_o *)0x0) goto LAB_180399fdc;
		iVar4 = UnityEngine_Camera__get_actualRenderingPath(pUVar6);
		iVar1 = this->PerPixelNormals;
		if (iVar4 == 3) {
			if (iVar1 == 1) {
				this->m_paramsChanged = true;
				pUVar6 = this->m_targetCamera;
				this->PerPixelNormals = 2;
				if (pUVar6 == (UnityEngine_Camera_o *)0x0) goto LAB_180399fdc;
				iVar4 = UnityEngine_Camera__get_cameraType(pUVar6);
				if (iVar4 != 2) {
					message = "[AmplifyOcclusion] Camera Normals not supported for Deferred Method. Switching to GBuffer Normals.";
					if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
						il2cpp_runtime_class_init();
						message = "[AmplifyOcclusion] Camera Normals not supported for Deferred Method. Switching to GBuffer Normals.";
					}
	LAB_180399eba:
					UnityEngine_Debug__LogWarning((Il2CppObject *)message);
				}
			}
		}
		else {
			if ((iVar1 != 0) && (iVar1 != 1)) {
				pUVar6 = this->m_targetCamera;
				this->m_paramsChanged = true;
				this->PerPixelNormals = 1;
				if (pUVar6 == (UnityEngine_Camera_o *)0x0) goto LAB_180399fdc;
				iVar4 = UnityEngine_Camera__get_cameraType(pUVar6);
				if (iVar4 != 2) {
					UnityEngine_Debug__LogWarning((Il2CppObject *)"[AmplifyOcclusion] GBuffer Normals only available in Camera Deferred Shading mode. Switched to Camera source.");
				}
			}
			if (this->ApplyMethod == 1) {
				pUVar6 = this->m_targetCamera;
				this->m_paramsChanged = true;
				this->ApplyMethod = 0;
				if (pUVar6 == (UnityEngine_Camera_o *)0x0) goto LAB_180399fdc;
				iVar4 = UnityEngine_Camera__get_cameraType(pUVar6);
				if (iVar4 != 2) {
					message = "[AmplifyOcclusion] Deferred Method requires a Deferred Shading path. Switching to Post Effect Method.";
					if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
						il2cpp_runtime_class_init();
						message = "[AmplifyOcclusion] Deferred Method requires a Deferred Shading path. Switching to Post Effect Method.";
					}
					goto LAB_180399eba;
				}
			}
		}
		pUVar6 = this->m_targetCamera;
		if (pUVar6 != (UnityEngine_Camera_o *)0x0) {
			uVar5 = UnityEngine_Camera__get_depthTextureMode(pUVar6);
			if ((uVar5 & 1) == 0) {
				pUVar6 = this->m_targetCamera;
				if (pUVar6 == (UnityEngine_Camera_o *)0x0) goto LAB_180399fdc;
				uVar5 = UnityEngine_Camera__get_depthTextureMode(pUVar6);
				UnityEngine_Camera__set_depthTextureMode(pUVar6,uVar5 | 1);
			}
			if (this->PerPixelNormals == 1) {
				pUVar6 = this->m_targetCamera;
				if (pUVar6 == (UnityEngine_Camera_o *)0x0) goto LAB_180399fdc;
				uVar5 = UnityEngine_Camera__get_depthTextureMode(pUVar6);
				if ((uVar5 & 2) == 0) {
					pUVar6 = this->m_targetCamera;
					if (pUVar6 == (UnityEngine_Camera_o *)0x0) goto LAB_180399fdc;
					uVar5 = UnityEngine_Camera__get_depthTextureMode(pUVar6);
					UnityEngine_Camera__set_depthTextureMode(pUVar6,uVar5 | 2);
				}
			}
			if ((this->m_sampleStep == 0) || (this->FilterEnabled == false)) {
				return;
			}
			pUVar6 = this->m_targetCamera;
			if (pUVar6 != (UnityEngine_Camera_o *)0x0) {
				iVar4 = UnityEngine_Camera__get_cameraType(pUVar6);
				if (iVar4 == 2) {
					return;
				}
				if (this->ApplyMethod == 1) {
					return;
				}
				pUVar6 = this->m_targetCamera;
				if (pUVar6 != (UnityEngine_Camera_o *)0x0) {
					uVar5 = UnityEngine_Camera__get_depthTextureMode(pUVar6);
					if ((uVar5 & 4) != 0) {
						return;
					}
					pUVar6 = this->m_targetCamera;
					if (pUVar6 != (UnityEngine_Camera_o *)0x0) {
						uVar5 = UnityEngine_Camera__get_depthTextureMode(pUVar6);
						UnityEngine_Camera__set_depthTextureMode(pUVar6,uVar5 | 4);
						return;
					}
				}
			}
		}
	LAB_180399fdc:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x3990F0 Offset: 0x3984F0 VA: 0x1803990F0
	private void OnPreRender()
	{
		// Ghidra: void AmplifyOcclusionEffect__OnPreRender(AmplifyOcclusionEffect_o *this, MethodInfo *method)
		uint32_t *puVar1;
		UnityEngine_Rendering_CommandBuffer_o *pUVar2;
		AmplifyOcclusion_AmplifyOcclusionViewProjMatrix_o *__this_00;
		code *pcVar3;
		int iVar4;
		bool bVar5;
		int32_t iVar6;
		UnityEngine_Camera_o *pUVar7;
		System_String_o *pSVar8;
		int32_t aCameraEvent;
		uint uVar9;
		int iVar10;
		bool isFilterDownsample;

		if (DAT_183441c44 == '\0') {
			FUN_1802b54c0(&AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Camera>__);
			FUN_1802b54c0(&UnityEngine_Rendering_GraphicsSettings_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_579/*"AmplifyOcclusion_Apply_"*/);
			FUN_1802b54c0(&StringLiteral_593/*"AmplifyOcclusion_Parameters_"*/);
			FUN_1802b54c0(&StringLiteral_586/*"AmplifyOcclusion_Compute_"*/);
			DAT_183441c44 = '\x01';
		}
		AmplifyOcclusionEffect__checkMaterials(this,true);
		pUVar7 = this->m_targetCamera;
		bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0);
		if (!bVar5) {
			pUVar7 = (UnityEngine_Camera_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Camera>__);
			this->m_targetCamera = pUVar7;
			thunk_FUN_180331db0(&this->m_targetCamera);
			AmplifyOcclusionEffect__Update(this);
			return;
		}
		iVar6 = UnityEngine_Rendering_GraphicsSettings__GetShaderMode(1);
		if ((((this->m_prevPerPixelNormals != this->PerPixelNormals) || (this->m_prevApplyMethod != this->ApplyMethod)) || (this->m_prevDeferredReflections != (iVar6 != 0))) || (((this->m_commandBuffer_Parameters.cmdBuffer == (UnityEngine_Rendering_CommandBuffer_o *)0x0 || (this->m_commandBuffer_Occlusion.cmdBuffer == (UnityEngine_Rendering_CommandBuffer_o *)0x0)) || (this->m_commandBuffer_Apply.cmdBuffer == (UnityEngine_Rendering_CommandBuffer_o *)0x0)))) {
			aCameraEvent = 0xc;
			if ((this->ApplyMethod == 1) && (aCameraEvent = 0x15, iVar6 == 0)) {
				aCameraEvent = 6;
			}
			pSVar8 = System_String__Concat("AmplifyOcclusion_Parameters_",this->m_myIDstring);
			AmplifyOcclusionEffect__createCommandBuffer(this,&this->m_commandBuffer_Parameters,pSVar8,aCameraEvent);
			pSVar8 = System_String__Concat("AmplifyOcclusion_Compute_",this->m_myIDstring);
			AmplifyOcclusionEffect__createCommandBuffer(this,&this->m_commandBuffer_Occlusion,pSVar8,aCameraEvent);
			pSVar8 = System_String__Concat("AmplifyOcclusion_Apply_",this->m_myIDstring);
			AmplifyOcclusionEffect__createCommandBuffer(this,&this->m_commandBuffer_Apply,pSVar8,aCameraEvent);
			this->m_prevPerPixelNormals = this->PerPixelNormals;
			this->m_prevApplyMethod = this->ApplyMethod;
			this->m_prevDeferredReflections = iVar6 != 0;
			this->m_paramsChanged = true;
		}
		if (((this->m_commandBuffer_Parameters.cmdBuffer == (UnityEngine_Rendering_CommandBuffer_o *)0x0) || (this->m_commandBuffer_Occlusion.cmdBuffer == (UnityEngine_Rendering_CommandBuffer_o *)0x0)) || (this->m_commandBuffer_Apply.cmdBuffer == (UnityEngine_Rendering_CommandBuffer_o *)0x0)) {
			return;
		}
		pUVar7 = this->m_targetCamera;
		bVar5 = AmplifyOcclusion_AmplifyOcclusionCommon__IsStereoMultiPassEnabled(pUVar7);
		uVar9 = this->m_sampleStep;
		if (bVar5) {
			uVar9 = uVar9 >> 1 & 1;
			iVar4 = (this->m_sampleStep & 1) * 2;
			iVar10 = iVar4 - uVar9;
			uVar9 = uVar9 + iVar4;
		}
		else {
			uVar9 = uVar9 & 1;
			iVar10 = -uVar9;
		}
		this->m_curTemporalIdx = uVar9;
		this->m_prevTemporalIdx = iVar10 + 1;
		pUVar2 = this->m_commandBuffer_Parameters.cmdBuffer;
		if (pUVar2 != (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
			UnityEngine_Rendering_CommandBuffer__Clear(pUVar2);
			pUVar2 = this->m_commandBuffer_Parameters.cmdBuffer;
			if (DAT_183441c4d == '\0') {
				FUN_1802b54c0(&AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo);
				DAT_183441c4d = '\x01';
			}
			bVar5 = this->Downsample;
			pUVar7 = this->m_targetCamera;
			if (((bVar5 == false) || (this->FilterDownsample == false)) || ((this->m_sampleStep == 0 || (this->FilterEnabled == false)))) {
				isFilterDownsample = false;
			}
			else {
				if (pUVar7 == (UnityEngine_Camera_o *)0x0) goto LAB_180399618;
				iVar6 = UnityEngine_Camera__get_cameraType(pUVar7);
				isFilterDownsample = iVar6 != 2;
			}
			AmplifyOcclusion_AmplifyOcclusionCommon__UpdateGlobalShaderConstants(pUVar2,&this->m_target,pUVar7,bVar5,isFilterDownsample);
			__this_00 = this->m_viewProjMatrix;
			pUVar2 = this->m_commandBuffer_Parameters.cmdBuffer;
			pUVar7 = this->m_targetCamera;
			if ((this->m_sampleStep == 0) || (this->FilterEnabled == false)) {
				bVar5 = false;
			}
			else {
				if (pUVar7 == (UnityEngine_Camera_o *)0x0) goto LAB_180399618;
				iVar6 = UnityEngine_Camera__get_cameraType(pUVar7);
				bVar5 = iVar6 != 2;
			}
			if (__this_00 != (AmplifyOcclusion_AmplifyOcclusionViewProjMatrix_o *)0x0) {
				AmplifyOcclusion_AmplifyOcclusionViewProjMatrix__UpdateGlobalShaderConstants_Matrices(__this_00,pUVar2,pUVar7,bVar5);
				AmplifyOcclusionEffect__UpdateGlobalShaderConstants_AmbientOcclusion(this,this->m_commandBuffer_Parameters.cmdBuffer);
				AmplifyOcclusionEffect__checkParamsChanged(this);
				if (this->m_paramsChanged != false) {
					pUVar2 = this->m_commandBuffer_Occlusion.cmdBuffer;
					if (pUVar2 == (UnityEngine_Rendering_CommandBuffer_o *)0x0) goto LAB_180399618;
					UnityEngine_Rendering_CommandBuffer__Clear(pUVar2);
					AmplifyOcclusionEffect__commandBuffer_FillComputeOcclusion(this,this->m_commandBuffer_Occlusion.cmdBuffer);
				}
				pUVar2 = this->m_commandBuffer_Apply.cmdBuffer;
				if (pUVar2 != (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
					UnityEngine_Rendering_CommandBuffer__Clear(pUVar2);
					pUVar2 = this->m_commandBuffer_Apply.cmdBuffer;
					if (this->ApplyMethod == 2) {
						AmplifyOcclusionEffect__commandBuffer_FillApplyDebug(this,pUVar2);
					}
					else if (this->ApplyMethod == 0) {
						AmplifyOcclusionEffect__commandBuffer_FillApplyPostEffect(this,pUVar2);
					}
					else {
						AmplifyOcclusionEffect__commandBuffer_FillApplyDeferred(this,pUVar2,this->m_HDR == false);
					}
					this->m_prevSampleCount = this->SampleCount;
					this->m_prevDownsample = this->Downsample;
					this->m_prevCacheAware = this->CacheAware;
					this->m_prevBlurEnabled = this->BlurEnabled;
					this->m_prevBlurPasses = this->BlurPasses;
					this->m_prevBlurRadius = this->BlurRadius;
					bVar5 = this->FilterEnabled;
					this->m_prevFilterEnabled = bVar5;
					if ((((this->Downsample == false) || (this->FilterDownsample == false)) || (this->m_sampleStep == 0)) || (bVar5 == false)) {
						bVar5 = false;
					}
					else {
						pUVar7 = this->m_targetCamera;
						if (pUVar7 == (UnityEngine_Camera_o *)0x0) goto LAB_180399618;
						iVar6 = UnityEngine_Camera__get_cameraType(pUVar7);
						bVar5 = iVar6 != 2;
					}
					puVar1 = &this->m_sampleStep;
					*puVar1 = *puVar1 + 1;
					this->m_prevFilterDownsample = bVar5;
					this->m_prevHDR = this->m_HDR;
					this->m_prevMSAA = this->m_MSAA;
					this->m_paramsChanged = false;
					return;
				}
			}
		}
	LAB_180399618:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x399020 Offset: 0x398420 VA: 0x180399020
	private void OnPostRender()
	{
		// Ghidra: void AmplifyOcclusionEffect__OnPostRender(AmplifyOcclusionEffect_o *this, MethodInfo *method)
		UnityEngine_RenderTexture_o *pUVar1;
		UnityEngine_RenderTexture_array *pUVar2;
		code *pcVar3;
		bool bVar4;
		uint uVar5;
		UnityEngine_RenderTexture_o **ppUVar6;

		if (DAT_183441c45 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441c45 = '\x01';
		}
		pUVar1 = this->m_occlusionDepthRT;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			pUVar1 = this->m_occlusionDepthRT;
			if (pUVar1 == (UnityEngine_RenderTexture_o *)0x0) {
	LAB_1803990d8:
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			UnityEngine_RenderTexture__MarkRestoreExpected(pUVar1);
		}
		if (this->m_temporalAccumRT != (UnityEngine_RenderTexture_array *)0x0) {
			pUVar2 = this->m_temporalAccumRT;
			ppUVar6 = pUVar2->m_Items;
			for (uVar5 = 0; (int)uVar5 < *(int *)&pUVar2->max_length; uVar5 = uVar5 + 1) {
				if (*(uint *)&pUVar2->max_length <= uVar5) {
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				if (*ppUVar6 == (UnityEngine_RenderTexture_o *)0x0) goto LAB_1803990d8;
				UnityEngine_RenderTexture__MarkRestoreExpected(*ppUVar6);
				ppUVar6 = ppUVar6 + 1;
			}
		}
		return;
	}

	// RVA: 0x39D6F0 Offset: 0x39CAF0 VA: 0x18039D6F0
	private void commandBuffer_FillComputeOcclusion(CommandBuffer cb)
	{
		// Ghidra: void AmplifyOcclusionEffect__commandBuffer_FillComputeOcclusion(AmplifyOcclusionEffect_o *this, UnityEngine_Rendering_CommandBuffer_o *cb, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		undefined8 uVar1;
		System_String_array *pSVar2;
		System_String_o *propertyName;
		UnityEngine_Camera_o *pUVar3;
		UnityEngine_Material_o *pUVar4;
		UnityEngine_Mesh_o *pUVar5;
		UnityEngine_Matrix4x4_StaticFields *pUVar6;
		code *pcVar7;
		byte bVar8;
		float fVar9;
		float fVar10;
		float fVar11;
		float fVar12;
		float fVar13;
		float fVar14;
		float fVar15;
		float fVar16;
		uint nameID;
		int32_t iVar17;
		int iVar18;
		int iVar19;
		UnityEngine_Rendering_RenderTargetIdentifier_o *pUVar20;
		int32_t iVar21;
		uint dstElement;
		uint id;
		longlong lVar22;
		uint dstMip;
		bool bVar23;
		float fVar24;
		float fVar25;
		float fVar26;
		float fVar27;
		UnityEngine_Vector4_Fields UStack_138;
		UnityEngine_Matrix4x4_o UStack_128;
		undefined auStack_e8 [16];
		undefined4 uStack_d8;
		undefined4 uStack_d4;
		int32_t iStack_d0;
		int32_t iStack_cc;
		undefined8 uStack_c8;

		if (DAT_183441c46 == '\0') {
			FUN_1802b54c0(&AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo);
			FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
			FUN_1802b54c0(&AmplifyOcclusion_PropertyID_TypeInfo);
			FUN_1802b54c0(&StringLiteral_18088/*"AO 2b - Combine"*/);
			FUN_1802b54c0(&StringLiteral_13661/*"_AO_SmallOcclusionTexture"*/);
			FUN_1802b54c0(&StringLiteral_18074/*"AO 1 - ComputeOcclusion"*/);
			DAT_183441c46 = '\x01';
		}
		if (cb == (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
	LAB_18039e4ff:
			FUN_1802b5710();
			pcVar7 = (code *)swi(3);
			(*pcVar7)();
			return;
		}
		UnityEngine_Rendering_CommandBuffer__BeginSample(cb,"AO 1 - ComputeOcclusion");
		if ((this->PerPixelNormals == 2) || (this->PerPixelNormals == 3)) {
			iVar21 = AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_GBufferNormals;
			pUVar20 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_128,0xc);
			auStack_e8._0_4_ = pUVar20->m_Type;
			auStack_e8._4_4_ = pUVar20->m_NameID;
			auStack_e8._8_4_ = pUVar20->m_InstanceID;
			auStack_e8._12_4_ = *(undefined4 *)&pUVar20->field_0xc;
			uStack_d8 = *(undefined4 *)&pUVar20->m_BufferPointer;
			uStack_d4 = *(undefined4 *)((longlong)&pUVar20->m_BufferPointer + 4);
			iStack_d0 = pUVar20->m_MipLevel;
			iStack_cc = pUVar20->m_CubeFace;
			uStack_c8._0_4_ = pUVar20->m_DepthSlice;
			uStack_c8._4_4_ = *(undefined4 *)&pUVar20->field_0x24;
			UnityEngine_Rendering_CommandBuffer__SetGlobalTexture(cb,iVar21,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_e8);
		}
		iVar18 = this->SampleCount;
		fVar26 = (float)this->m_target.fullWidth;
		fVar24 = 1.0 / (float)this->m_target.fullWidth;
		fVar27 = (float)this->m_target.fullHeight;
		fVar25 = 1.0 / (float)this->m_target.fullHeight;
		dstMip = 0;
		iVar21 = iVar18 * AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->static_fields->PerPixelNormalSourceCount + this->PerPixelNormals;
		if (this->CacheAware != false) {
			iVar21 = iVar21 + 0x10;
			nameID = dstMip;
			if (0 < this->m_numberMips) {
				lVar22 = 0x20;
				id = dstMip;
				do {
					pSVar2 = this->m_tmpMipString;
					if (pSVar2 == (System_String_array *)0x0) goto LAB_18039e4ff;
					if (*(uint *)&pSVar2->max_length <= dstMip) {
						FUN_1802b5700();
						pcVar7 = (code *)swi(3);
						(*pcVar7)();
						return;
					}
					iVar18 = this->m_target.fullWidth;
					iVar19 = this->m_target.fullHeight;
					propertyName = *(System_String_o **)((longlong)pSVar2->m_Items + lVar22 + -0x20);
					bVar8 = (char)dstMip + 1U & 0x1f;
					nameID = AmplifyOcclusion_AmplifyOcclusionCommon__SafeAllocateTemporaryRT(cb,propertyName,iVar18 >> bVar8,iVar19 >> ((char)dstMip + 1U & 0x1f),0xe,1,1);
					pUVar20 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_128,nameID);
					auStack_e8._0_4_ = pUVar20->m_Type;
					auStack_e8._4_4_ = pUVar20->m_NameID;
					auStack_e8._8_4_ = pUVar20->m_InstanceID;
					auStack_e8._12_4_ = *(undefined4 *)&pUVar20->field_0xc;
					uStack_d8 = *(undefined4 *)&pUVar20->m_BufferPointer;
					uStack_d4 = *(undefined4 *)((longlong)&pUVar20->m_BufferPointer + 4);
					iStack_d0 = pUVar20->m_MipLevel;
					iStack_cc = pUVar20->m_CubeFace;
					uStack_c8._0_4_ = pUVar20->m_DepthSlice;
					uStack_c8._4_4_ = *(undefined4 *)&pUVar20->field_0x24;
					UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_e8);
					dstElement = 0 >> bVar8;
					AmplifyOcclusionEffect__PerformBlit(this,cb,AmplifyOcclusionEffect_TypeInfo->static_fields->m_occlusionMat,0x24 - (uint)(dstMip != 0),(MethodInfo *)(ulonglong)dstElement);
					pUVar20 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_128,nameID);
					fVar9 = (float)pUVar20->m_Type;
					fVar10 = (float)pUVar20->m_NameID;
					fVar11 = (float)pUVar20->m_InstanceID;
					fVar12 = *(float *)&pUVar20->field_0xc;
					fVar13 = *(float *)&pUVar20->m_BufferPointer;
					fVar14 = *(float *)((longlong)&pUVar20->m_BufferPointer + 4);
					fVar15 = (float)pUVar20->m_MipLevel;
					fVar16 = (float)pUVar20->m_CubeFace;
					uVar1._0_4_ = (float)pUVar20->m_DepthSlice;
					uVar1._4_4_ = *(float *)&pUVar20->field_0x24;
					pUVar20 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_128,(UnityEngine_Texture_o *)this->m_depthMipmap);
					auStack_e8._0_4_ = pUVar20->m_Type;
					auStack_e8._4_4_ = pUVar20->m_NameID;
					auStack_e8._8_4_ = pUVar20->m_InstanceID;
					auStack_e8._12_4_ = *(undefined4 *)&pUVar20->field_0xc;
					uStack_d8 = *(undefined4 *)&pUVar20->m_BufferPointer;
					uStack_d4 = *(undefined4 *)((longlong)&pUVar20->m_BufferPointer + 4);
					iStack_d0 = pUVar20->m_MipLevel;
					iStack_cc = pUVar20->m_CubeFace;
					uStack_c8._0_4_ = pUVar20->m_DepthSlice;
					uStack_c8._4_4_ = *(undefined4 *)&pUVar20->field_0x24;
					UStack_128.m00 = fVar9;
					UStack_128.m10 = fVar10;
					UStack_128.m20 = fVar11;
					UStack_128.m30 = fVar12;
					UStack_128.m01 = fVar13;
					UStack_128.m11 = fVar14;
					UStack_128.m21 = fVar15;
					UStack_128.m31 = fVar16;
					UStack_128._32_8_ = uVar1;
					UnityEngine_Rendering_CommandBuffer__CopyTexture(cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_128,0,0,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_e8,dstElement,dstMip,(MethodInfo *)(ulonglong)dstElement);
					if (id != 0) {
						if (*(uint *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == dstElement) {
							il2cpp_runtime_class_init();
						}
						AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseTemporaryRT(cb,id);
					}
					if (*(uint *)&(AmplifyOcclusion_PropertyID_TypeInfo->_2).field_0x1c == dstElement) {
						il2cpp_runtime_class_init(AmplifyOcclusion_PropertyID_TypeInfo);
					}
					iVar17 = AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_CurrDepthSource;
					pUVar20 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_e8,nameID);
					UStack_128.m00 = (float)pUVar20->m_Type;
					UStack_128.m10 = (float)pUVar20->m_NameID;
					UStack_128.m20 = (float)pUVar20->m_InstanceID;
					UStack_128.m30 = *(float *)&pUVar20->field_0xc;
					UStack_128.m01 = *(float *)&pUVar20->m_BufferPointer;
					UStack_128.m11 = *(float *)((longlong)&pUVar20->m_BufferPointer + 4);
					UStack_128.m21 = (float)pUVar20->m_MipLevel;
					UStack_128.m31 = (float)pUVar20->m_CubeFace;
					UStack_128.m02 = (float)pUVar20->m_DepthSlice;
					UStack_128.m12 = *(float *)&pUVar20->field_0x24;
					UnityEngine_Rendering_CommandBuffer__SetGlobalTexture(cb,iVar17,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_128);
					dstMip = dstMip + 1;
					lVar22 = lVar22 + 8;
					id = nameID;
				} while ((int)dstMip < this->m_numberMips);
			}
			AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseTemporaryRT(cb,nameID);
			iVar17 = AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_SourceDepthMipmap;
			pUVar20 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_e8,(UnityEngine_Texture_o *)this->m_depthMipmap);
			UStack_128.m00 = (float)pUVar20->m_Type;
			UStack_128.m10 = (float)pUVar20->m_NameID;
			UStack_128.m20 = (float)pUVar20->m_InstanceID;
			UStack_128.m30 = *(float *)&pUVar20->field_0xc;
			UStack_128.m01 = *(float *)&pUVar20->m_BufferPointer;
			UStack_128.m11 = *(float *)((longlong)&pUVar20->m_BufferPointer + 4);
			UStack_128.m21 = (float)pUVar20->m_MipLevel;
			UStack_128.m31 = (float)pUVar20->m_CubeFace;
			UStack_128.m02 = (float)pUVar20->m_DepthSlice;
			UStack_128.m12 = *(float *)&pUVar20->field_0x24;
			UnityEngine_Rendering_CommandBuffer__SetGlobalTexture(cb,iVar17,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_128);
		}
		if (this->Downsample != false) {
			if (this->FilterDownsample == false) {
	LAB_18039dc07:
				iVar17 = this->m_occlusionRTFormat;
				iVar18 = this->m_target.fullWidth / 2;
				iVar19 = this->m_target.fullHeight / 2;
				iVar17 = AmplifyOcclusion_AmplifyOcclusionCommon__SafeAllocateTemporaryRT(cb,"_AO_SmallOcclusionTexture",iVar18,iVar19,iVar17,1,1);
				UStack_138.y = fVar25;
				UStack_138.x = fVar24;
				UStack_138.z = fVar26;
				UStack_138.w = fVar27;
				UnityEngine_Rendering_CommandBuffer__SetGlobalVector(cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_Source_TexelSize,(UnityEngine_Vector4_o *)&UStack_138);
				UStack_138.y = 1.0 / ((float)this->m_target.fullHeight * 0.5);
				UStack_138.x = 1.0 / ((float)this->m_target.fullWidth * 0.5);
				UStack_138.z = (float)this->m_target.fullWidth * 0.5;
				UStack_138.w = (float)this->m_target.fullHeight * 0.5;
				UnityEngine_Rendering_CommandBuffer__SetGlobalVector(cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_Target_TexelSize,(UnityEngine_Vector4_o *)&UStack_138);
				pUVar20 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_e8,iVar17);
				UStack_128.m00 = (float)pUVar20->m_Type;
				UStack_128.m10 = (float)pUVar20->m_NameID;
				UStack_128.m20 = (float)pUVar20->m_InstanceID;
				UStack_128.m30 = *(float *)&pUVar20->field_0xc;
				UStack_128.m01 = *(float *)&pUVar20->m_BufferPointer;
				UStack_128.m11 = *(float *)((longlong)&pUVar20->m_BufferPointer + 4);
				UStack_128.m21 = (float)pUVar20->m_MipLevel;
				UStack_128.m31 = (float)pUVar20->m_CubeFace;
				UStack_128.m02 = (float)pUVar20->m_DepthSlice;
				UStack_128.m12 = *(float *)&pUVar20->field_0x24;
				UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_128);
				pUVar4 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_occlusionMat;
				if (DAT_183441c3c == '\0') {
					FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
					DAT_183441c3c = '\x01';
				}
				pUVar5 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
				if (DAT_183441c98 == '\0') {
					FUN_1802b54c0(&UnityEngine_Matrix4x4_TypeInfo);
					DAT_183441c98 = '\x01';
				}
				pUVar6 = UnityEngine_Matrix4x4_TypeInfo->static_fields;
				UStack_128.m00 = (pUVar6->identityMatrix).m00;
				UStack_128.m10 = (pUVar6->identityMatrix).m10;
				UStack_128.m20 = (pUVar6->identityMatrix).m20;
				UStack_128.m30 = (pUVar6->identityMatrix).m30;
				UStack_128.m01 = (pUVar6->identityMatrix).m01;
				UStack_128.m11 = (pUVar6->identityMatrix).m11;
				UStack_128.m21 = (pUVar6->identityMatrix).m21;
				UStack_128.m31 = (pUVar6->identityMatrix).m31;
				UStack_128.m02 = (pUVar6->identityMatrix).m02;
				UStack_128.m12 = (pUVar6->identityMatrix).m12;
				UStack_128.m22 = (pUVar6->identityMatrix).m22;
				UStack_128.m32 = (pUVar6->identityMatrix).m32;
				UStack_128.m03 = (pUVar6->identityMatrix).m03;
				UStack_128.m13 = (pUVar6->identityMatrix).m13;
				UStack_128.m23 = (pUVar6->identityMatrix).m23;
				UStack_128.m33 = (pUVar6->identityMatrix).m33;
				UnityEngine_Rendering_CommandBuffer__DrawMesh(cb,pUVar5,&UStack_128,pUVar4,0,iVar21);
				pUVar20 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_e8,(UnityEngine_Texture_o *)0x0);
				UStack_128.m00 = (float)pUVar20->m_Type;
				UStack_128.m10 = (float)pUVar20->m_NameID;
				UStack_128.m20 = (float)pUVar20->m_InstanceID;
				UStack_128.m30 = *(float *)&pUVar20->field_0xc;
				UStack_128.m01 = *(float *)&pUVar20->m_BufferPointer;
				UStack_128.m11 = *(float *)((longlong)&pUVar20->m_BufferPointer + 4);
				UStack_128.m21 = (float)pUVar20->m_MipLevel;
				UStack_128.m31 = (float)pUVar20->m_CubeFace;
				UStack_128.m02 = (float)pUVar20->m_DepthSlice;
				UStack_128.m12 = *(float *)&pUVar20->field_0x24;
				UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_128);
				UnityEngine_Rendering_CommandBuffer__EndSample(cb,"AO 1 - ComputeOcclusion");
				if (this->BlurEnabled != false) {
					pUVar20 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_e8,iVar17);
					UStack_128.m00 = (float)pUVar20->m_Type;
					UStack_128.m10 = (float)pUVar20->m_NameID;
					UStack_128.m20 = (float)pUVar20->m_InstanceID;
					UStack_128.m30 = *(float *)&pUVar20->field_0xc;
					UStack_128.m01 = *(float *)&pUVar20->m_BufferPointer;
					UStack_128.m11 = *(float *)((longlong)&pUVar20->m_BufferPointer + 4);
					UStack_128.m21 = (float)pUVar20->m_MipLevel;
					UStack_128.m31 = (float)pUVar20->m_CubeFace;
					UStack_128.m02 = (float)pUVar20->m_DepthSlice;
					UStack_128.m12 = *(float *)&pUVar20->field_0x24;
					AmplifyOcclusionEffect__commandBuffer_Blur(this,cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_128,iVar18,iVar19);
				}
				UnityEngine_Rendering_CommandBuffer__BeginSample(cb,"AO 2b - Combine");
				iVar21 = AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_CurrOcclusionDepth;
				pUVar20 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_e8,iVar17);
				UStack_128.m00 = (float)pUVar20->m_Type;
				UStack_128.m10 = (float)pUVar20->m_NameID;
				UStack_128.m20 = (float)pUVar20->m_InstanceID;
				UStack_128.m30 = *(float *)&pUVar20->field_0xc;
				UStack_128.m01 = *(float *)&pUVar20->m_BufferPointer;
				UStack_128.m11 = *(float *)((longlong)&pUVar20->m_BufferPointer + 4);
				UStack_128.m21 = (float)pUVar20->m_MipLevel;
				UStack_128.m31 = (float)pUVar20->m_CubeFace;
				UStack_128.m02 = (float)pUVar20->m_DepthSlice;
				UStack_128.m12 = *(float *)&pUVar20->field_0x24;
				UnityEngine_Rendering_CommandBuffer__SetGlobalTexture(cb,iVar21,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_128);
				UStack_138.y = fVar25;
				UStack_138.x = fVar24;
				UStack_138.z = fVar26;
				UStack_138.w = fVar27;
				UnityEngine_Rendering_CommandBuffer__SetGlobalVector(cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_Target_TexelSize,(UnityEngine_Vector4_o *)&UStack_138);
				pUVar20 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_e8,(UnityEngine_Texture_o *)this->m_occlusionDepthRT);
				UStack_128.m00 = (float)pUVar20->m_Type;
				UStack_128.m10 = (float)pUVar20->m_NameID;
				UStack_128.m20 = (float)pUVar20->m_InstanceID;
				UStack_128.m30 = *(float *)&pUVar20->field_0xc;
				UStack_128.m01 = *(float *)&pUVar20->m_BufferPointer;
				UStack_128.m11 = *(float *)((longlong)&pUVar20->m_BufferPointer + 4);
				UStack_128.m21 = (float)pUVar20->m_MipLevel;
				UStack_128.m31 = (float)pUVar20->m_CubeFace;
				UStack_128.m02 = (float)pUVar20->m_DepthSlice;
				UStack_128.m12 = *(float *)&pUVar20->field_0x24;
				UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_128);
				pUVar4 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_occlusionMat;
				if (DAT_183441c3c == '\0') {
					FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
					DAT_183441c3c = '\x01';
				}
				pUVar5 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
				if (DAT_183441c98 == '\0') {
					FUN_1802b54c0(&UnityEngine_Matrix4x4_TypeInfo);
					DAT_183441c98 = '\x01';
				}
				pUVar6 = UnityEngine_Matrix4x4_TypeInfo->static_fields;
				UStack_128.m00 = (pUVar6->identityMatrix).m00;
				UStack_128.m10 = (pUVar6->identityMatrix).m10;
				UStack_128.m20 = (pUVar6->identityMatrix).m20;
				UStack_128.m30 = (pUVar6->identityMatrix).m30;
				UStack_128.m01 = (pUVar6->identityMatrix).m01;
				UStack_128.m11 = (pUVar6->identityMatrix).m11;
				UStack_128.m21 = (pUVar6->identityMatrix).m21;
				UStack_128.m31 = (pUVar6->identityMatrix).m31;
				UStack_128.m02 = (pUVar6->identityMatrix).m02;
				UStack_128.m12 = (pUVar6->identityMatrix).m12;
				UStack_128.m22 = (pUVar6->identityMatrix).m22;
				UStack_128.m32 = (pUVar6->identityMatrix).m32;
				UStack_128.m03 = (pUVar6->identityMatrix).m03;
				UStack_128.m13 = (pUVar6->identityMatrix).m13;
				UStack_128.m23 = (pUVar6->identityMatrix).m23;
				UStack_128.m33 = (pUVar6->identityMatrix).m33;
				UnityEngine_Rendering_CommandBuffer__DrawMesh(cb,pUVar5,&UStack_128,pUVar4,0,0x20);
				AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseTemporaryRT(cb,iVar17);
				pUVar20 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_e8,(UnityEngine_Texture_o *)0x0);
				UStack_128.m00 = (float)pUVar20->m_Type;
				UStack_128.m10 = (float)pUVar20->m_NameID;
				UStack_128.m20 = (float)pUVar20->m_InstanceID;
				UStack_128.m30 = *(float *)&pUVar20->field_0xc;
				UStack_128.m01 = *(float *)&pUVar20->m_BufferPointer;
				UStack_128.m11 = *(float *)((longlong)&pUVar20->m_BufferPointer + 4);
				UStack_128.m21 = (float)pUVar20->m_MipLevel;
				UStack_128.m31 = (float)pUVar20->m_CubeFace;
				UStack_128.m02 = (float)pUVar20->m_DepthSlice;
				UStack_128.m12 = *(float *)&pUVar20->field_0x24;
				UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_128);
				UnityEngine_Rendering_CommandBuffer__EndSample(cb,"AO 2b - Combine");
				return;
			}
			if ((this->m_sampleStep == 0) || (this->FilterEnabled == false)) {
				bVar23 = false;
			}
			else {
				pUVar3 = this->m_targetCamera;
				if (pUVar3 == (UnityEngine_Camera_o *)0x0) goto LAB_18039e4ff;
				iVar17 = UnityEngine_Camera__get_cameraType(pUVar3);
				bVar23 = iVar17 != 2;
			}
			if (!bVar23) goto LAB_18039dc07;
		}
		UStack_138.y = fVar25;
		UStack_138.x = fVar24;
		UStack_138.z = fVar26;
		UStack_138.w = fVar27;
		UnityEngine_Rendering_CommandBuffer__SetGlobalVector(cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_Source_TexelSize,(UnityEngine_Vector4_o *)&UStack_138);
		if ((this->Downsample != false) && (this->FilterDownsample != false)) {
			if ((this->m_sampleStep == 0) || (this->FilterEnabled == false)) {
				bVar23 = false;
			}
			else {
				pUVar3 = this->m_targetCamera;
				if (pUVar3 == (UnityEngine_Camera_o *)0x0) goto LAB_18039e4ff;
				iVar17 = UnityEngine_Camera__get_cameraType(pUVar3);
				bVar23 = iVar17 != 2;
			}
			if (bVar23) {
				UStack_138.x = (float)this->m_target.fullWidth * 0.5;
				fVar24 = (float)this->m_target.fullHeight * 0.5;
				UStack_138.z = (float)this->m_target.fullWidth * 0.5;
				UStack_138.w = (float)this->m_target.fullHeight * 0.5;
				goto LAB_18039e332;
			}
		}
		UStack_138.x = (float)this->m_target.width;
		fVar24 = (float)this->m_target.height;
		UStack_138.w = (float)this->m_target.height;
		UStack_138.z = (float)this->m_target.width;
	LAB_18039e332:
		UStack_138.x = 1.0 / UStack_138.x;
		UStack_138.y = 1.0 / fVar24;
		UnityEngine_Rendering_CommandBuffer__SetGlobalVector(cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_Target_TexelSize,(UnityEngine_Vector4_o *)&UStack_138);
		pUVar20 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_e8,(UnityEngine_Texture_o *)this->m_occlusionDepthRT);
		UStack_128.m00 = (float)pUVar20->m_Type;
		UStack_128.m10 = (float)pUVar20->m_NameID;
		UStack_128.m20 = (float)pUVar20->m_InstanceID;
		UStack_128.m30 = *(float *)&pUVar20->field_0xc;
		UStack_128.m01 = *(float *)&pUVar20->m_BufferPointer;
		UStack_128.m11 = *(float *)((longlong)&pUVar20->m_BufferPointer + 4);
		UStack_128.m21 = (float)pUVar20->m_MipLevel;
		UStack_128.m31 = (float)pUVar20->m_CubeFace;
		UStack_128.m02 = (float)pUVar20->m_DepthSlice;
		UStack_128.m12 = *(float *)&pUVar20->field_0x24;
		UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_128);
		pUVar4 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_occlusionMat;
		if (DAT_183441c3c == '\0') {
			FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
			DAT_183441c3c = '\x01';
		}
		pUVar5 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
		if (DAT_183441c98 == '\0') {
			FUN_1802b54c0(&UnityEngine_Matrix4x4_TypeInfo);
			DAT_183441c98 = '\x01';
		}
		pUVar6 = UnityEngine_Matrix4x4_TypeInfo->static_fields;
		UStack_128.m00 = (pUVar6->identityMatrix).m00;
		UStack_128.m10 = (pUVar6->identityMatrix).m10;
		UStack_128.m20 = (pUVar6->identityMatrix).m20;
		UStack_128.m30 = (pUVar6->identityMatrix).m30;
		UStack_128.m01 = (pUVar6->identityMatrix).m01;
		UStack_128.m11 = (pUVar6->identityMatrix).m11;
		UStack_128.m21 = (pUVar6->identityMatrix).m21;
		UStack_128.m31 = (pUVar6->identityMatrix).m31;
		UStack_128.m02 = (pUVar6->identityMatrix).m02;
		UStack_128.m12 = (pUVar6->identityMatrix).m12;
		UStack_128.m22 = (pUVar6->identityMatrix).m22;
		UStack_128.m32 = (pUVar6->identityMatrix).m32;
		UStack_128.m03 = (pUVar6->identityMatrix).m03;
		UStack_128.m13 = (pUVar6->identityMatrix).m13;
		UStack_128.m23 = (pUVar6->identityMatrix).m23;
		UStack_128.m33 = (pUVar6->identityMatrix).m33;
		UnityEngine_Rendering_CommandBuffer__DrawMesh(cb,pUVar5,&UStack_128,pUVar4,0,iVar21);
		pUVar20 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_e8,(UnityEngine_Texture_o *)0x0);
		UStack_128.m00 = (float)pUVar20->m_Type;
		UStack_128.m10 = (float)pUVar20->m_NameID;
		UStack_128.m20 = (float)pUVar20->m_InstanceID;
		UStack_128.m30 = *(float *)&pUVar20->field_0xc;
		UStack_128.m01 = *(float *)&pUVar20->m_BufferPointer;
		UStack_128.m11 = *(float *)((longlong)&pUVar20->m_BufferPointer + 4);
		UStack_128.m21 = (float)pUVar20->m_MipLevel;
		UStack_128.m31 = (float)pUVar20->m_CubeFace;
		UStack_128.m02 = (float)pUVar20->m_DepthSlice;
		UStack_128.m12 = *(float *)&pUVar20->field_0x24;
		UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_128);
		UnityEngine_Rendering_CommandBuffer__EndSample(cb,"AO 1 - ComputeOcclusion");
		if (this->BlurEnabled != false) {
			pUVar20 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_e8,(UnityEngine_Texture_o *)this->m_occlusionDepthRT);
			UStack_128.m00 = (float)pUVar20->m_Type;
			UStack_128.m10 = (float)pUVar20->m_NameID;
			UStack_128.m20 = (float)pUVar20->m_InstanceID;
			UStack_128.m30 = *(float *)&pUVar20->field_0xc;
			UStack_128.m01 = *(float *)&pUVar20->m_BufferPointer;
			UStack_128.m11 = *(float *)((longlong)&pUVar20->m_BufferPointer + 4);
			UStack_128.m21 = (float)pUVar20->m_MipLevel;
			UStack_128.m31 = (float)pUVar20->m_CubeFace;
			UStack_128.m02 = (float)pUVar20->m_DepthSlice;
			UStack_128.m12 = *(float *)&pUVar20->field_0x24;
			AmplifyOcclusionEffect__commandBuffer_Blur(this,cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_128,this->m_target.width,this->m_target.height);
		}
		return;
	}

	// RVA: 0x39E510 Offset: 0x39D910 VA: 0x18039E510
	private int commandBuffer_NeighborMotionIntensity(CommandBuffer cb, int aSourceWidth, int aSourceHeight)
	{
		// Ghidra: int32_t AmplifyOcclusionEffect__commandBuffer_NeighborMotionIntensity(AmplifyOcclusionEffect_o *this, UnityEngine_Rendering_CommandBuffer_o *cb, int32_t aSourceWidth, int32_t aSourceHeight, MethodInfo *method)
		int32_t iVar1;
		UnityEngine_Material_o *pUVar2;
		UnityEngine_Mesh_o *pUVar3;
		UnityEngine_Matrix4x4_StaticFields *pUVar4;
		code *pcVar5;
		int32_t iVar6;
		int32_t iVar7;
		UnityEngine_Rendering_RenderTargetIdentifier_o *pUVar8;
		undefined auStack_a8 [16];
		undefined4 uStack_98;
		undefined4 uStack_94;
		int32_t iStack_90;
		int32_t iStack_8c;
		undefined8 uStack_88;
		UnityEngine_Matrix4x4_o UStack_78;
		UnityEngine_Vector4_o UStack_38;

		if (DAT_183441c47 == '\0') {
			FUN_1802b54c0(&AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo);
			FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
			FUN_1802b54c0(&AmplifyOcclusion_PropertyID_TypeInfo);
			FUN_1802b54c0(&StringLiteral_13682/*"_AO_Target_TexelSize"*/);
			FUN_1802b54c0(&StringLiteral_13430/*"_AO_BlurIntensityTmp"*/);
			FUN_1802b54c0(&StringLiteral_13570/*"_AO_IntensityTmp"*/);
			DAT_183441c47 = '\x01';
		}
		iVar6 = this->m_motionIntensityRTFormat;
		iVar6 = AmplifyOcclusion_AmplifyOcclusionCommon__SafeAllocateTemporaryRT(cb,"_AO_IntensityTmp",(int)((aSourceWidth >> 0x1f & 3U) + aSourceWidth) >> 2,(int)((aSourceHeight >> 0x1f & 3U) + aSourceHeight) >> 2,iVar6,1,1);
		pUVar8 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_78,iVar6);
		if (cb != (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
			auStack_a8._0_4_ = pUVar8->m_Type;
			auStack_a8._4_4_ = pUVar8->m_NameID;
			auStack_a8._8_4_ = pUVar8->m_InstanceID;
			auStack_a8._12_4_ = *(undefined4 *)&pUVar8->field_0xc;
			uStack_98 = *(undefined4 *)&pUVar8->m_BufferPointer;
			uStack_94 = *(undefined4 *)((longlong)&pUVar8->m_BufferPointer + 4);
			iStack_90 = pUVar8->m_MipLevel;
			iStack_8c = pUVar8->m_CubeFace;
			uStack_88._0_4_ = pUVar8->m_DepthSlice;
			uStack_88._4_4_ = *(undefined4 *)&pUVar8->field_0x24;
			UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_a8);
			UStack_38.x = 1.0 / ((float)aSourceWidth * 0.25);
			UStack_38.y = 1.0 / ((float)aSourceHeight * 0.25);
			UStack_38.z = (float)aSourceWidth * 0.25;
			UStack_38.w = (float)aSourceHeight * 0.25;
			UnityEngine_Rendering_CommandBuffer__SetGlobalVector(cb,"_AO_Target_TexelSize",&UStack_38);
			pUVar2 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_occlusionMat;
			if (DAT_183441c3c == '\0') {
				FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
				DAT_183441c3c = '\x01';
			}
			pUVar3 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
			if (DAT_183441c98 == '\0') {
				FUN_1802b54c0(&UnityEngine_Matrix4x4_TypeInfo);
				DAT_183441c98 = '\x01';
			}
			pUVar4 = UnityEngine_Matrix4x4_TypeInfo->static_fields;
			UStack_78.m00 = (pUVar4->identityMatrix).m00;
			UStack_78.m10 = (pUVar4->identityMatrix).m10;
			UStack_78.m20 = (pUVar4->identityMatrix).m20;
			UStack_78.m30 = (pUVar4->identityMatrix).m30;
			UStack_78.m01 = (pUVar4->identityMatrix).m01;
			UStack_78.m11 = (pUVar4->identityMatrix).m11;
			UStack_78.m21 = (pUVar4->identityMatrix).m21;
			UStack_78.m31 = (pUVar4->identityMatrix).m31;
			UStack_78.m02 = (pUVar4->identityMatrix).m02;
			UStack_78.m12 = (pUVar4->identityMatrix).m12;
			UStack_78.m22 = (pUVar4->identityMatrix).m22;
			UStack_78.m32 = (pUVar4->identityMatrix).m32;
			UStack_78.m03 = (pUVar4->identityMatrix).m03;
			UStack_78.m13 = (pUVar4->identityMatrix).m13;
			UStack_78.m23 = (pUVar4->identityMatrix).m23;
			UStack_78.m33 = (pUVar4->identityMatrix).m33;
			UnityEngine_Rendering_CommandBuffer__DrawMesh(cb,pUVar3,&UStack_78,pUVar2,0,0x21);
			iVar7 = AmplifyOcclusion_AmplifyOcclusionCommon__SafeAllocateTemporaryRT(cb,"_AO_BlurIntensityTmp",(int)((aSourceWidth >> 0x1f & 3U) + aSourceWidth) >> 2,(int)((aSourceHeight >> 0x1f & 3U) + aSourceHeight) >> 2,this->m_motionIntensityRTFormat,1,1);
			iVar1 = AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_CurrMotionIntensity;
			pUVar8 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_78,iVar6);
			auStack_a8._0_4_ = pUVar8->m_Type;
			auStack_a8._4_4_ = pUVar8->m_NameID;
			auStack_a8._8_4_ = pUVar8->m_InstanceID;
			auStack_a8._12_4_ = *(undefined4 *)&pUVar8->field_0xc;
			uStack_98 = *(undefined4 *)&pUVar8->m_BufferPointer;
			uStack_94 = *(undefined4 *)((longlong)&pUVar8->m_BufferPointer + 4);
			iStack_90 = pUVar8->m_MipLevel;
			iStack_8c = pUVar8->m_CubeFace;
			uStack_88._0_4_ = pUVar8->m_DepthSlice;
			uStack_88._4_4_ = *(undefined4 *)&pUVar8->field_0x24;
			UnityEngine_Rendering_CommandBuffer__SetGlobalTexture(cb,iVar1,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_a8);
			pUVar8 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_78,iVar7);
			auStack_a8._0_4_ = pUVar8->m_Type;
			auStack_a8._4_4_ = pUVar8->m_NameID;
			auStack_a8._8_4_ = pUVar8->m_InstanceID;
			auStack_a8._12_4_ = *(undefined4 *)&pUVar8->field_0xc;
			uStack_98 = *(undefined4 *)&pUVar8->m_BufferPointer;
			uStack_94 = *(undefined4 *)((longlong)&pUVar8->m_BufferPointer + 4);
			iStack_90 = pUVar8->m_MipLevel;
			iStack_8c = pUVar8->m_CubeFace;
			uStack_88._0_4_ = pUVar8->m_DepthSlice;
			uStack_88._4_4_ = *(undefined4 *)&pUVar8->field_0x24;
			UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_a8);
			pUVar2 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_blurMat;
			if (DAT_183441c3c == '\0') {
				FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
				DAT_183441c3c = '\x01';
			}
			pUVar3 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
			if (DAT_183441c98 == '\0') {
				FUN_1802b54c0(&UnityEngine_Matrix4x4_TypeInfo);
				DAT_183441c98 = '\x01';
			}
			pUVar4 = UnityEngine_Matrix4x4_TypeInfo->static_fields;
			UStack_78.m00 = (pUVar4->identityMatrix).m00;
			UStack_78.m10 = (pUVar4->identityMatrix).m10;
			UStack_78.m20 = (pUVar4->identityMatrix).m20;
			UStack_78.m30 = (pUVar4->identityMatrix).m30;
			UStack_78.m01 = (pUVar4->identityMatrix).m01;
			UStack_78.m11 = (pUVar4->identityMatrix).m11;
			UStack_78.m21 = (pUVar4->identityMatrix).m21;
			UStack_78.m31 = (pUVar4->identityMatrix).m31;
			UStack_78.m02 = (pUVar4->identityMatrix).m02;
			UStack_78.m12 = (pUVar4->identityMatrix).m12;
			UStack_78.m22 = (pUVar4->identityMatrix).m22;
			UStack_78.m32 = (pUVar4->identityMatrix).m32;
			UStack_78.m03 = (pUVar4->identityMatrix).m03;
			UStack_78.m13 = (pUVar4->identityMatrix).m13;
			UStack_78.m23 = (pUVar4->identityMatrix).m23;
			UStack_78.m33 = (pUVar4->identityMatrix).m33;
			UnityEngine_Rendering_CommandBuffer__DrawMesh(cb,pUVar3,&UStack_78,pUVar2,0,8);
			iVar1 = AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_CurrMotionIntensity;
			pUVar8 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_78,iVar7);
			auStack_a8._0_4_ = pUVar8->m_Type;
			auStack_a8._4_4_ = pUVar8->m_NameID;
			auStack_a8._8_4_ = pUVar8->m_InstanceID;
			auStack_a8._12_4_ = *(undefined4 *)&pUVar8->field_0xc;
			uStack_98 = *(undefined4 *)&pUVar8->m_BufferPointer;
			uStack_94 = *(undefined4 *)((longlong)&pUVar8->m_BufferPointer + 4);
			iStack_90 = pUVar8->m_MipLevel;
			iStack_8c = pUVar8->m_CubeFace;
			uStack_88._0_4_ = pUVar8->m_DepthSlice;
			uStack_88._4_4_ = *(undefined4 *)&pUVar8->field_0x24;
			UnityEngine_Rendering_CommandBuffer__SetGlobalTexture(cb,iVar1,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_a8);
			pUVar8 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_78,iVar6);
			auStack_a8._0_4_ = pUVar8->m_Type;
			auStack_a8._4_4_ = pUVar8->m_NameID;
			auStack_a8._8_4_ = pUVar8->m_InstanceID;
			auStack_a8._12_4_ = *(undefined4 *)&pUVar8->field_0xc;
			uStack_98 = *(undefined4 *)&pUVar8->m_BufferPointer;
			uStack_94 = *(undefined4 *)((longlong)&pUVar8->m_BufferPointer + 4);
			iStack_90 = pUVar8->m_MipLevel;
			iStack_8c = pUVar8->m_CubeFace;
			uStack_88._0_4_ = pUVar8->m_DepthSlice;
			uStack_88._4_4_ = *(undefined4 *)&pUVar8->field_0x24;
			UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_a8);
			pUVar2 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_blurMat;
			if (DAT_183441c3c == '\0') {
				FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
				DAT_183441c3c = '\x01';
			}
			pUVar3 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
			if (DAT_183441c98 == '\0') {
				FUN_1802b54c0(&UnityEngine_Matrix4x4_TypeInfo);
				DAT_183441c98 = '\x01';
			}
			pUVar4 = UnityEngine_Matrix4x4_TypeInfo->static_fields;
			UStack_78.m00 = (pUVar4->identityMatrix).m00;
			UStack_78.m10 = (pUVar4->identityMatrix).m10;
			UStack_78.m20 = (pUVar4->identityMatrix).m20;
			UStack_78.m30 = (pUVar4->identityMatrix).m30;
			UStack_78.m01 = (pUVar4->identityMatrix).m01;
			UStack_78.m11 = (pUVar4->identityMatrix).m11;
			UStack_78.m21 = (pUVar4->identityMatrix).m21;
			UStack_78.m31 = (pUVar4->identityMatrix).m31;
			UStack_78.m02 = (pUVar4->identityMatrix).m02;
			UStack_78.m12 = (pUVar4->identityMatrix).m12;
			UStack_78.m22 = (pUVar4->identityMatrix).m22;
			UStack_78.m32 = (pUVar4->identityMatrix).m32;
			UStack_78.m03 = (pUVar4->identityMatrix).m03;
			UStack_78.m13 = (pUVar4->identityMatrix).m13;
			UStack_78.m23 = (pUVar4->identityMatrix).m23;
			UStack_78.m33 = (pUVar4->identityMatrix).m33;
			UnityEngine_Rendering_CommandBuffer__DrawMesh(cb,pUVar3,&UStack_78,pUVar2,0,9);
			AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseTemporaryRT(cb,iVar7);
			iVar7 = AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_CurrMotionIntensity;
			pUVar8 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_78,iVar6);
			auStack_a8._0_4_ = pUVar8->m_Type;
			auStack_a8._4_4_ = pUVar8->m_NameID;
			auStack_a8._8_4_ = pUVar8->m_InstanceID;
			auStack_a8._12_4_ = *(undefined4 *)&pUVar8->field_0xc;
			uStack_98 = *(undefined4 *)&pUVar8->m_BufferPointer;
			uStack_94 = *(undefined4 *)((longlong)&pUVar8->m_BufferPointer + 4);
			iStack_90 = pUVar8->m_MipLevel;
			iStack_8c = pUVar8->m_CubeFace;
			uStack_88._0_4_ = pUVar8->m_DepthSlice;
			uStack_88._4_4_ = *(undefined4 *)&pUVar8->field_0x24;
			UnityEngine_Rendering_CommandBuffer__SetGlobalTexture(cb,iVar7,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_a8);
			return iVar6;
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		iVar6 = (*pcVar5)();
		return iVar6;
	}

	// RVA: 0x39B1E0 Offset: 0x39A5E0 VA: 0x18039B1E0
	private void commandBuffer_Blur(CommandBuffer cb, RenderTargetIdentifier aSourceRT, int aSourceWidth, int aSourceHeight)
	{
		// Ghidra: void AmplifyOcclusionEffect__commandBuffer_Blur(AmplifyOcclusionEffect_o *this, UnityEngine_Rendering_CommandBuffer_o *cb, UnityEngine_Rendering_RenderTargetIdentifier_o *aSourceRT, int32_t aSourceWidth, int32_t aSourceHeight, MethodInfo *method)
		int iVar1;
		int32_t nameID;
		UnityEngine_Mesh_o *pUVar2;
		UnityEngine_Matrix4x4_StaticFields *pUVar3;
		UnityEngine_Material_o *material;
		code *pcVar4;
		int32_t iVar5;
		UnityEngine_Rendering_RenderTargetIdentifier_o *pUVar6;
		int iVar7;
		undefined auStack_a8 [16];
		undefined4 uStack_98;
		undefined4 uStack_94;
		int32_t iStack_90;
		int32_t iStack_8c;
		undefined8 uStack_88;
		UnityEngine_Matrix4x4_o UStack_78;
		UnityEngine_Material_o *pUStack_38;

		if (DAT_183441c48 == '\0') {
			FUN_1802b54c0(&AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo);
			FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
			FUN_1802b54c0(&AmplifyOcclusion_PropertyID_TypeInfo);
			FUN_1802b54c0(&StringLiteral_18081/*"AO 2 - Blur"*/);
			FUN_1802b54c0(&StringLiteral_13444/*"_AO_BlurTmp"*/);
			DAT_183441c48 = '\x01';
		}
		if (cb == (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		UnityEngine_Rendering_CommandBuffer__BeginSample(cb,"AO 2 - Blur");
		iVar5 = this->m_occlusionRTFormat;
		iVar5 = AmplifyOcclusion_AmplifyOcclusionCommon__SafeAllocateTemporaryRT(cb,"_AO_BlurTmp",aSourceWidth,aSourceHeight,iVar5,1,1);
		iVar7 = 0;
		if (0 < this->BlurPasses) {
			do {
				auStack_a8._0_4_ = aSourceRT->m_Type;
				auStack_a8._4_4_ = aSourceRT->m_NameID;
				auStack_a8._8_4_ = aSourceRT->m_InstanceID;
				auStack_a8._12_4_ = *(undefined4 *)&aSourceRT->field_0xc;
				uStack_98 = *(undefined4 *)&aSourceRT->m_BufferPointer;
				uStack_94 = *(undefined4 *)((longlong)&aSourceRT->m_BufferPointer + 4);
				iStack_90 = aSourceRT->m_MipLevel;
				iStack_8c = aSourceRT->m_CubeFace;
				uStack_88._0_4_ = aSourceRT->m_DepthSlice;
				uStack_88._4_4_ = *(undefined4 *)&aSourceRT->field_0x24;
				UnityEngine_Rendering_CommandBuffer__SetGlobalTexture(cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_CurrOcclusionDepth,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_a8);
				iVar1 = this->BlurRadius;
				pUVar6 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_78,iVar5);
				auStack_a8._0_4_ = pUVar6->m_Type;
				auStack_a8._4_4_ = pUVar6->m_NameID;
				auStack_a8._8_4_ = pUVar6->m_InstanceID;
				auStack_a8._12_4_ = *(undefined4 *)&pUVar6->field_0xc;
				uStack_98 = *(undefined4 *)&pUVar6->m_BufferPointer;
				uStack_94 = *(undefined4 *)((longlong)&pUVar6->m_BufferPointer + 4);
				iStack_90 = pUVar6->m_MipLevel;
				iStack_8c = pUVar6->m_CubeFace;
				uStack_88._0_4_ = pUVar6->m_DepthSlice;
				uStack_88._4_4_ = *(undefined4 *)&pUVar6->field_0x24;
				UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_a8);
				pUStack_38 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_blurMat;
				if (DAT_183441c3c == '\0') {
					FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
					DAT_183441c3c = '\x01';
				}
				pUVar2 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
				if (DAT_183441c98 == '\0') {
					FUN_1802b54c0(&UnityEngine_Matrix4x4_TypeInfo);
					DAT_183441c98 = '\x01';
				}
				pUVar3 = UnityEngine_Matrix4x4_TypeInfo->static_fields;
				UStack_78.m00 = (pUVar3->identityMatrix).m00;
				UStack_78.m10 = (pUVar3->identityMatrix).m10;
				UStack_78.m20 = (pUVar3->identityMatrix).m20;
				UStack_78.m30 = (pUVar3->identityMatrix).m30;
				UStack_78.m01 = (pUVar3->identityMatrix).m01;
				UStack_78.m11 = (pUVar3->identityMatrix).m11;
				UStack_78.m21 = (pUVar3->identityMatrix).m21;
				UStack_78.m31 = (pUVar3->identityMatrix).m31;
				UStack_78.m02 = (pUVar3->identityMatrix).m02;
				UStack_78.m12 = (pUVar3->identityMatrix).m12;
				UStack_78.m22 = (pUVar3->identityMatrix).m22;
				UStack_78.m32 = (pUVar3->identityMatrix).m32;
				UStack_78.m03 = (pUVar3->identityMatrix).m03;
				UStack_78.m13 = (pUVar3->identityMatrix).m13;
				UStack_78.m23 = (pUVar3->identityMatrix).m23;
				UStack_78.m33 = (pUVar3->identityMatrix).m33;
				UnityEngine_Rendering_CommandBuffer__DrawMesh(cb,pUVar2,&UStack_78,pUStack_38,0,iVar1 * 2 + -2);
				nameID = AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_CurrOcclusionDepth;
				pUVar6 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_78,iVar5);
				auStack_a8._0_4_ = pUVar6->m_Type;
				auStack_a8._4_4_ = pUVar6->m_NameID;
				auStack_a8._8_4_ = pUVar6->m_InstanceID;
				auStack_a8._12_4_ = *(undefined4 *)&pUVar6->field_0xc;
				uStack_98 = *(undefined4 *)&pUVar6->m_BufferPointer;
				uStack_94 = *(undefined4 *)((longlong)&pUVar6->m_BufferPointer + 4);
				iStack_90 = pUVar6->m_MipLevel;
				iStack_8c = pUVar6->m_CubeFace;
				uStack_88._0_4_ = pUVar6->m_DepthSlice;
				uStack_88._4_4_ = *(undefined4 *)&pUVar6->field_0x24;
				UnityEngine_Rendering_CommandBuffer__SetGlobalTexture(cb,nameID,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_a8);
				UStack_78.m00 = (float)aSourceRT->m_Type;
				UStack_78.m10 = (float)aSourceRT->m_NameID;
				UStack_78.m20 = (float)aSourceRT->m_InstanceID;
				UStack_78.m30 = *(float *)&aSourceRT->field_0xc;
				iVar1 = this->BlurRadius;
				UStack_78.m01 = *(float *)&aSourceRT->m_BufferPointer;
				UStack_78.m11 = *(float *)((longlong)&aSourceRT->m_BufferPointer + 4);
				UStack_78.m21 = (float)aSourceRT->m_MipLevel;
				UStack_78.m31 = (float)aSourceRT->m_CubeFace;
				UStack_78.m02 = (float)aSourceRT->m_DepthSlice;
				UStack_78.m12 = *(float *)&aSourceRT->field_0x24;
				UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_78);
				material = AmplifyOcclusionEffect_TypeInfo->static_fields->m_blurMat;
				if (DAT_183441c3c == '\0') {
					FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
					DAT_183441c3c = '\x01';
				}
				pUVar2 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
				if (DAT_183441c98 == '\0') {
					FUN_1802b54c0(&UnityEngine_Matrix4x4_TypeInfo);
					DAT_183441c98 = '\x01';
				}
				pUVar3 = UnityEngine_Matrix4x4_TypeInfo->static_fields;
				UStack_78.m00 = (pUVar3->identityMatrix).m00;
				UStack_78.m10 = (pUVar3->identityMatrix).m10;
				UStack_78.m20 = (pUVar3->identityMatrix).m20;
				UStack_78.m30 = (pUVar3->identityMatrix).m30;
				UStack_78.m01 = (pUVar3->identityMatrix).m01;
				UStack_78.m11 = (pUVar3->identityMatrix).m11;
				UStack_78.m21 = (pUVar3->identityMatrix).m21;
				UStack_78.m31 = (pUVar3->identityMatrix).m31;
				UStack_78.m02 = (pUVar3->identityMatrix).m02;
				UStack_78.m12 = (pUVar3->identityMatrix).m12;
				UStack_78.m22 = (pUVar3->identityMatrix).m22;
				UStack_78.m32 = (pUVar3->identityMatrix).m32;
				UStack_78.m03 = (pUVar3->identityMatrix).m03;
				UStack_78.m13 = (pUVar3->identityMatrix).m13;
				UStack_78.m23 = (pUVar3->identityMatrix).m23;
				UStack_78.m33 = (pUVar3->identityMatrix).m33;
				UnityEngine_Rendering_CommandBuffer__DrawMesh(cb,pUVar2,&UStack_78,material,0,iVar1 * 2 + -1);
				iVar7 = iVar7 + 1;
			} while (iVar7 < this->BlurPasses);
		}
		AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseTemporaryRT(cb,iVar5);
		pUVar6 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_a8,(UnityEngine_Texture_o *)0x0);
		UStack_78.m00 = (float)pUVar6->m_Type;
		UStack_78.m10 = (float)pUVar6->m_NameID;
		UStack_78.m20 = (float)pUVar6->m_InstanceID;
		UStack_78.m30 = *(float *)&pUVar6->field_0xc;
		UStack_78.m01 = *(float *)&pUVar6->m_BufferPointer;
		UStack_78.m11 = *(float *)((longlong)&pUVar6->m_BufferPointer + 4);
		UStack_78.m21 = (float)pUVar6->m_MipLevel;
		UStack_78.m31 = (float)pUVar6->m_CubeFace;
		UStack_78.m02 = (float)pUVar6->m_DepthSlice;
		UStack_78.m12 = *(float *)&pUVar6->field_0x24;
		UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_78);
		UnityEngine_Rendering_CommandBuffer__EndSample(cb,"AO 2 - Blur");
		return;
	}

	// RVA: 0x39F330 Offset: 0x39E730 VA: 0x18039F330
	private int getTemporalPass()
	{
		// Ghidra: int32_t AmplifyOcclusionEffect__getTemporalPass(AmplifyOcclusionEffect_o *this, MethodInfo *method)
		UnityEngine_Camera_o *__this_00;
		code *pcVar1;
		int32_t iVar2;

		if ((this->m_sampleStep != 0) && (this->FilterEnabled != false)) {
			__this_00 = this->m_targetCamera;
			if (__this_00 == (UnityEngine_Camera_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				iVar2 = (*pcVar1)();
				return iVar2;
			}
			iVar2 = UnityEngine_Camera__get_cameraType(__this_00);
			if ((iVar2 != 2) && (this->ApplyMethod != 1)) {
				return (uint)(1 < this->m_sampleStep);
			}
		}
		return 0;
	}

	// RVA: 0x39EAC0 Offset: 0x39DEC0 VA: 0x18039EAC0
	private void commandBuffer_TemporalFilter(CommandBuffer cb)
	{
		// Ghidra: void AmplifyOcclusionEffect__commandBuffer_TemporalFilter(AmplifyOcclusionEffect_o *this, UnityEngine_Rendering_CommandBuffer_o *cb, MethodInfo *method)
		int32_t iVar1;
		UnityEngine_RenderTexture_o *x;
		UnityEngine_Material_o *material;
		UnityEngine_Mesh_o *mesh;
		UnityEngine_Matrix4x4_StaticFields *pUVar2;
		code *pcVar3;
		bool bVar4;
		UnityEngine_RenderTexture_array *pUVar5;
		UnityEngine_Rendering_RenderTargetIdentifier_o *pUVar6;
		uint uVar7;
		longlong lVar8;
		float fVar9;
		undefined auStack_98 [16];
		undefined4 uStack_88;
		undefined4 uStack_84;
		int32_t iStack_80;
		int32_t iStack_7c;
		undefined8 uStack_78;
		UnityEngine_Matrix4x4_o UStack_68;

		if (DAT_183441c49 == '\0') {
			FUN_1802b54c0(&AmplifyOcclusion_PropertyID_TypeInfo);
			DAT_183441c49 = '\x01';
		}
		if (this->m_clearHistory != false) {
			if (DAT_183441c41 == '\0') {
				FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
				FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
				DAT_183441c41 = '\x01';
			}
			this->m_clearHistory = false;
			if (this->m_temporalAccumRT != (UnityEngine_RenderTexture_array *)0x0) {
				x = this->m_occlusionDepthRT;
				bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
				if (bVar4) {
					pUVar5 = this->m_temporalAccumRT;
					uVar7 = 0;
					if (pUVar5 != (UnityEngine_RenderTexture_array *)0x0) {
						lVar8 = 0x20;
						do {
							if (*(int *)&pUVar5->max_length <= (int)uVar7) goto LAB_18039ecf7;
							pUVar5 = this->m_temporalAccumRT;
							if (pUVar5 == (UnityEngine_RenderTexture_array *)0x0) break;
							if (*(uint *)&pUVar5->max_length <= uVar7) goto LAB_18039ee9f;
							pUVar6 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_68,*(UnityEngine_Texture_o **)((longlong)pUVar5->m_Items + lVar8 + -0x20));
							if (cb == (UnityEngine_Rendering_CommandBuffer_o *)0x0) break;
							auStack_98._0_4_ = pUVar6->m_Type;
							auStack_98._4_4_ = pUVar6->m_NameID;
							auStack_98._8_4_ = pUVar6->m_InstanceID;
							auStack_98._12_4_ = *(undefined4 *)&pUVar6->field_0xc;
							uStack_88 = *(undefined4 *)&pUVar6->m_BufferPointer;
							uStack_84 = *(undefined4 *)((longlong)&pUVar6->m_BufferPointer + 4);
							iStack_80 = pUVar6->m_MipLevel;
							iStack_7c = pUVar6->m_CubeFace;
							uStack_78._0_4_ = pUVar6->m_DepthSlice;
							uStack_78._4_4_ = *(undefined4 *)&pUVar6->field_0x24;
							UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_98);
							material = AmplifyOcclusionEffect_TypeInfo->static_fields->m_occlusionMat;
							if (DAT_183441c3c == '\0') {
								FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
								DAT_183441c3c = '\x01';
							}
							mesh = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
							if (DAT_183441c98 == '\0') {
								FUN_1802b54c0(&UnityEngine_Matrix4x4_TypeInfo);
								DAT_183441c98 = '\x01';
							}
							pUVar2 = UnityEngine_Matrix4x4_TypeInfo->static_fields;
							UStack_68.m00 = (pUVar2->identityMatrix).m00;
							UStack_68.m10 = (pUVar2->identityMatrix).m10;
							UStack_68.m20 = (pUVar2->identityMatrix).m20;
							UStack_68.m30 = (pUVar2->identityMatrix).m30;
							UStack_68.m01 = (pUVar2->identityMatrix).m01;
							UStack_68.m11 = (pUVar2->identityMatrix).m11;
							UStack_68.m21 = (pUVar2->identityMatrix).m21;
							UStack_68.m31 = (pUVar2->identityMatrix).m31;
							UStack_68.m02 = (pUVar2->identityMatrix).m02;
							UStack_68.m12 = (pUVar2->identityMatrix).m12;
							UStack_68.m22 = (pUVar2->identityMatrix).m22;
							UStack_68.m32 = (pUVar2->identityMatrix).m32;
							UStack_68.m03 = (pUVar2->identityMatrix).m03;
							UStack_68.m13 = (pUVar2->identityMatrix).m13;
							UStack_68.m23 = (pUVar2->identityMatrix).m23;
							UStack_68.m33 = (pUVar2->identityMatrix).m33;
							UnityEngine_Rendering_CommandBuffer__DrawMesh(cb,mesh,&UStack_68,material,0,0x22);
							pUVar5 = this->m_temporalAccumRT;
							uVar7 = uVar7 + 1;
							lVar8 = lVar8 + 8;
						} while (pUVar5 != (UnityEngine_RenderTexture_array *)0x0);
					}
					goto LAB_18039ee99;
				}
			}
		}
	LAB_18039ecf7:
		fVar9 = this->FilterBlending;
		if (fVar9 < 0.0) {
			fVar9 = 0.0;
		}
		else if (1.0 < fVar9) {
			fVar9 = 1.0;
		}
		if (cb != (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
			UnityEngine_Rendering_CommandBuffer__SetGlobalFloat(cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_TemporalCurveAdj,fVar9 * 0.98 + 0.01);
			fVar9 = this->FilterResponse;
			UnityEngine_Rendering_CommandBuffer__SetGlobalFloat(cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_TemporalMotionSensibility,fVar9 * fVar9 + 0.01);
			iVar1 = AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_CurrOcclusionDepth;
			pUVar6 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_68,(UnityEngine_Texture_o *)this->m_occlusionDepthRT);
			auStack_98._0_4_ = pUVar6->m_Type;
			auStack_98._4_4_ = pUVar6->m_NameID;
			auStack_98._8_4_ = pUVar6->m_InstanceID;
			auStack_98._12_4_ = *(undefined4 *)&pUVar6->field_0xc;
			uStack_88 = *(undefined4 *)&pUVar6->m_BufferPointer;
			uStack_84 = *(undefined4 *)((longlong)&pUVar6->m_BufferPointer + 4);
			iStack_80 = pUVar6->m_MipLevel;
			iStack_7c = pUVar6->m_CubeFace;
			uStack_78._0_4_ = pUVar6->m_DepthSlice;
			uStack_78._4_4_ = *(undefined4 *)&pUVar6->field_0x24;
			UnityEngine_Rendering_CommandBuffer__SetGlobalTexture(cb,iVar1,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_98);
			iVar1 = AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_TemporalAccumm;
			pUVar5 = this->m_temporalAccumRT;
			if (pUVar5 != (UnityEngine_RenderTexture_array *)0x0) {
				uVar7 = this->m_prevTemporalIdx;
				if (uVar7 < *(uint *)&pUVar5->max_length) {
					pUVar6 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_68,(UnityEngine_Texture_o *)pUVar5->m_Items[uVar7]);
					auStack_98._0_4_ = pUVar6->m_Type;
					auStack_98._4_4_ = pUVar6->m_NameID;
					auStack_98._8_4_ = pUVar6->m_InstanceID;
					auStack_98._12_4_ = *(undefined4 *)&pUVar6->field_0xc;
					uStack_88 = *(undefined4 *)&pUVar6->m_BufferPointer;
					uStack_84 = *(undefined4 *)((longlong)&pUVar6->m_BufferPointer + 4);
					iStack_80 = pUVar6->m_MipLevel;
					iStack_7c = pUVar6->m_CubeFace;
					uStack_78._0_4_ = pUVar6->m_DepthSlice;
					uStack_78._4_4_ = *(undefined4 *)&pUVar6->field_0x24;
					UnityEngine_Rendering_CommandBuffer__SetGlobalTexture(cb,iVar1,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_98);
					return;
				}
	LAB_18039ee9f:
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
		}
	LAB_18039ee99:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x39BCD0 Offset: 0x39B0D0 VA: 0x18039BCD0
	private void commandBuffer_FillApplyDeferred(CommandBuffer cb, bool logTarget)
	{
		// Ghidra: void AmplifyOcclusionEffect__commandBuffer_FillApplyDeferred(AmplifyOcclusionEffect_o *this, UnityEngine_Rendering_CommandBuffer_o *cb, bool logTarget, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		uint uVar3;
		UnityEngine_Camera_o *pUVar4;
		UnityEngine_RenderTexture_array *pUVar5;
		UnityEngine_Rendering_RenderTargetIdentifier_array *pUVar6;
		UnityEngine_Rendering_RenderTargetIdentifier_array *pUVar7;
		code *pcVar8;
		int32_t iVar9;
		undefined4 uVar10;
		int32_t iVar11;
		int32_t iVar12;
		int32_t iVar13;
		int32_t iVar14;
		UnityEngine_Rendering_RenderTargetIdentifier_o *pUVar15;
		UnityEngine_Material_o *pUVar16;
		int pass;
		undefined auStack_f8 [16];
		undefined4 uStack_e8;
		undefined4 uStack_e4;
		int32_t iStack_e0;
		int32_t iStack_dc;
		undefined8 uStack_d8;
		undefined auStack_c8 [8];
		int32_t iStack_c0;
		undefined4 uStack_bc;
		undefined auStack_b8 [8];
		int32_t iStack_b0;
		int32_t iStack_ac;
		undefined8 uStack_a8;
		int32_t iStack_98;
		int32_t iStack_94;
		int32_t iStack_90;
		int32_t iStack_8c;
		int32_t iStack_88;
		int32_t iStack_84;
		int32_t iStack_80;
		int32_t iStack_7c;
		undefined auStack_78 [8];
		int32_t iStack_70;
		undefined4 uStack_6c;
		undefined auStack_68 [8];
		int32_t iStack_60;
		int32_t iStack_5c;
		undefined8 uStack_58;
		undefined auStack_50 [8];
		int32_t iStack_48;
		undefined4 uStack_44;
		undefined auStack_40 [8];
		int32_t iStack_38;
		int32_t iStack_34;
		undefined8 uStack_30;

		if (DAT_183441c4a == '\0') {
			FUN_1802b54c0(&AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo);
			FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
			FUN_1802b54c0(&AmplifyOcclusion_PropertyID_TypeInfo);
			FUN_1802b54c0(&StringLiteral_13752/*"_AO_tmpAlbedo"*/);
			FUN_1802b54c0(&StringLiteral_13759/*"_AO_tmpEmission"*/);
			FUN_1802b54c0(&StringLiteral_18102/*"AO 3 - ApplyDeferred"*/);
			FUN_1802b54c0(&StringLiteral_13416/*"_AO_ApplyOcclusionTexture"*/);
			DAT_183441c4a = '\x01';
		}
		uStack_30._0_4_ = 0;
		uStack_30._4_4_ = 0;
		uStack_58._0_4_ = 0;
		uStack_58._4_4_ = 0;
		_auStack_50 = ZEXT816(0);
		_auStack_40 = ZEXT816(0);
		_auStack_78 = ZEXT816(0);
		_auStack_68 = ZEXT816(0);
		if (cb == (UnityEngine_Rendering_CommandBuffer_o *)0x0) goto LAB_18039ce09;
		UnityEngine_Rendering_CommandBuffer__BeginSample(cb,"AO 3 - ApplyDeferred");
		if (!logTarget) {
			if ((this->m_sampleStep != 0) && (this->FilterEnabled != false)) {
				pUVar4 = this->m_targetCamera;
				if (pUVar4 == (UnityEngine_Camera_o *)0x0) goto LAB_18039ce09;
				iVar11 = UnityEngine_Camera__get_cameraType(pUVar4);
				if (iVar11 != 2) {
					AmplifyOcclusionEffect__commandBuffer_TemporalFilter(this,cb);
					iVar12 = 0;
					iVar13 = 0;
					iVar11 = 0;
					if ((this->m_sampleStep != 0) && (iVar11 = iVar13, this->FilterEnabled != false)) {
						pUVar4 = this->m_targetCamera;
						if (pUVar4 == (UnityEngine_Camera_o *)0x0) goto LAB_18039ce09;
						iVar13 = UnityEngine_Camera__get_cameraType(pUVar4);
						if ((iVar13 != 2) && (this->ApplyMethod != 1)) {
							iVar11 = AmplifyOcclusionEffect__commandBuffer_NeighborMotionIntensity(this,cb,this->m_target.fullWidth,this->m_target.fullHeight);
						}
					}
					if ((((this->Downsample == false) || (this->FilterDownsample == false)) || (this->m_sampleStep == 0)) || (this->FilterEnabled == false)) {
	LAB_18039c7a5:
						if (this->useMRTBlendingFallback == false) {
							pUVar6 = this->m_applyDeferredTargets;
							pUVar7 = this->applyDeferredTargetsTemporal;
							if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) {
	LAB_18039ce21:
								FUN_1802b5710();
								pcVar8 = (code *)swi(3);
								(*pcVar8)();
								return;
							}
							if (*(int *)&pUVar6->max_length == 0) {
	LAB_18039ce1b:
								FUN_1802b5700();
								pcVar8 = (code *)swi(3);
								(*pcVar8)();
								return;
							}
							if (pUVar7 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039ce21;
							if (*(int *)&pUVar7->max_length == 0) goto LAB_18039ce1b;
							iVar13 = pUVar6->m_Items[0].m_NameID;
							iVar14 = pUVar6->m_Items[0].m_InstanceID;
							uVar10 = *(undefined4 *)&pUVar6->m_Items[0].field_0xc;
							pUVar7->m_Items[0].m_Type = pUVar6->m_Items[0].m_Type;
							pUVar7->m_Items[0].m_NameID = iVar13;
							pUVar7->m_Items[0].m_InstanceID = iVar14;
							*(undefined4 *)&pUVar7->m_Items[0].field_0xc = uVar10;
							uVar10 = *(undefined4 *)((longlong)&pUVar6->m_Items[0].m_BufferPointer + 4);
							iVar13 = pUVar6->m_Items[0].m_MipLevel;
							iVar14 = pUVar6->m_Items[0].m_CubeFace;
							*(undefined4 *)&pUVar7->m_Items[0].m_BufferPointer = *(undefined4 *)&pUVar6->m_Items[0].m_BufferPointer;
							*(undefined4 *)((longlong)&pUVar7->m_Items[0].m_BufferPointer + 4) = uVar10;
							pUVar7->m_Items[0].m_MipLevel = iVar13;
							pUVar7->m_Items[0].m_CubeFace = iVar14;
							uVar10 = *(undefined4 *)&pUVar6->m_Items[0].field_0x24;
							pUVar7->m_Items[0].m_DepthSlice = pUVar6->m_Items[0].m_DepthSlice;
							*(undefined4 *)&pUVar7->m_Items[0].field_0x24 = uVar10;
							pUVar6 = this->m_applyDeferredTargets;
							pUVar7 = this->applyDeferredTargetsTemporal;
							if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039ce21;
							if (*(uint *)&pUVar6->max_length < 2) goto LAB_18039ce1b;
							if (pUVar7 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039ce21;
							if (*(uint *)&pUVar7->max_length < 2) goto LAB_18039ce1b;
							iVar13 = pUVar6->m_Items[1].m_NameID;
							iVar14 = pUVar6->m_Items[1].m_InstanceID;
							uVar10 = *(undefined4 *)&pUVar6->m_Items[1].field_0xc;
							pUVar7->m_Items[1].m_Type = pUVar6->m_Items[1].m_Type;
							pUVar7->m_Items[1].m_NameID = iVar13;
							pUVar7->m_Items[1].m_InstanceID = iVar14;
							*(undefined4 *)&pUVar7->m_Items[1].field_0xc = uVar10;
							uVar10 = *(undefined4 *)((longlong)&pUVar6->m_Items[1].m_BufferPointer + 4);
							iVar13 = pUVar6->m_Items[1].m_MipLevel;
							iVar14 = pUVar6->m_Items[1].m_CubeFace;
							*(undefined4 *)&pUVar7->m_Items[1].m_BufferPointer = *(undefined4 *)&pUVar6->m_Items[1].m_BufferPointer;
							*(undefined4 *)((longlong)&pUVar7->m_Items[1].m_BufferPointer + 4) = uVar10;
							pUVar7->m_Items[1].m_MipLevel = iVar13;
							pUVar7->m_Items[1].m_CubeFace = iVar14;
							uVar10 = *(undefined4 *)&pUVar6->m_Items[1].field_0x24;
							pUVar7->m_Items[1].m_DepthSlice = pUVar6->m_Items[1].m_DepthSlice;
							*(undefined4 *)&pUVar7->m_Items[1].field_0x24 = uVar10;
							pUVar5 = this->m_temporalAccumRT;
							pUVar6 = this->applyDeferredTargetsTemporal;
							if (pUVar5 == (UnityEngine_RenderTexture_array *)0x0) goto LAB_18039ce21;
							uVar3 = this->m_curTemporalIdx;
							if (*(uint *)&pUVar5->max_length <= uVar3) goto LAB_18039ce1b;
							uStack_a8._0_4_ = 0;
							uStack_a8._4_4_ = 0;
							_auStack_c8 = ZEXT816(0);
							_auStack_b8 = ZEXT816(0);
							UnityEngine_Rendering_RenderTargetIdentifier___ctor((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_c8,(UnityEngine_Texture_o *)pUVar5->m_Items[uVar3]);
							if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039ce21;
							if (*(uint *)&pUVar6->max_length < 3) goto LAB_18039ce1b;
							pUVar6->m_Items[2].m_Type = auStack_c8._0_4_;
							pUVar6->m_Items[2].m_NameID = auStack_c8._4_4_;
							pUVar6->m_Items[2].m_InstanceID = iStack_c0;
							*(undefined4 *)&pUVar6->m_Items[2].field_0xc = uStack_bc;
							*(undefined4 *)&pUVar6->m_Items[2].m_BufferPointer = auStack_b8._0_4_;
							*(undefined4 *)((longlong)&pUVar6->m_Items[2].m_BufferPointer + 4) = auStack_b8._4_4_;
							pUVar6->m_Items[2].m_MipLevel = iStack_b0;
							pUVar6->m_Items[2].m_CubeFace = iStack_ac;
							pUVar6->m_Items[2].m_DepthSlice = (int32_t)uStack_a8;
							*(undefined4 *)&pUVar6->m_Items[2].field_0x24 = uStack_a8._4_4_;
							pUVar6 = this->applyDeferredTargetsTemporal;
							if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039ce21;
							if (*(int *)&pUVar6->max_length == 0) goto LAB_18039ce1b;
							auStack_f8._0_4_ = pUVar6->m_Items[0].m_Type;
							auStack_f8._4_4_ = pUVar6->m_Items[0].m_NameID;
							auStack_f8._8_4_ = pUVar6->m_Items[0].m_InstanceID;
							auStack_f8._12_4_ = *(undefined4 *)&pUVar6->m_Items[0].field_0xc;
							uStack_e8 = *(undefined4 *)&pUVar6->m_Items[0].m_BufferPointer;
							uStack_e4 = *(undefined4 *)((longlong)&pUVar6->m_Items[0].m_BufferPointer + 4);
							iStack_e0 = pUVar6->m_Items[0].m_MipLevel;
							iStack_dc = pUVar6->m_Items[0].m_CubeFace;
							uStack_d8._0_4_ = pUVar6->m_Items[0].m_DepthSlice;
							uStack_d8._4_4_ = *(undefined4 *)&pUVar6->m_Items[0].field_0x24;
							UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,pUVar6,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8);
							pUVar16 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat;
							iVar13 = AmplifyOcclusionEffect__getTemporalPass(this);
							iVar13 = iVar13 + 4;
						}
						else {
							iVar12 = this->m_target.fullWidth;
							iVar13 = this->m_target.fullHeight;
							iVar12 = AmplifyOcclusion_AmplifyOcclusionCommon__SafeAllocateTemporaryRT(cb,"_AO_ApplyOcclusionTexture",iVar12,iVar13,0,0,0);
							pUVar6 = this->applyOcclusionTemporal;
							pUVar15 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8,iVar12);
							if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) {
	LAB_18039ce2d:
								FUN_1802b5710();
								pcVar8 = (code *)swi(3);
								(*pcVar8)();
								return;
							}
							if (*(int *)&pUVar6->max_length == 0) {
	LAB_18039ce27:
								FUN_1802b5700();
								pcVar8 = (code *)swi(3);
								(*pcVar8)();
								return;
							}
							iVar13 = pUVar15->m_NameID;
							iVar14 = pUVar15->m_InstanceID;
							uVar10 = *(undefined4 *)&pUVar15->field_0xc;
							pUVar6->m_Items[0].m_Type = pUVar15->m_Type;
							pUVar6->m_Items[0].m_NameID = iVar13;
							pUVar6->m_Items[0].m_InstanceID = iVar14;
							*(undefined4 *)&pUVar6->m_Items[0].field_0xc = uVar10;
							uVar10 = *(undefined4 *)((longlong)&pUVar15->m_BufferPointer + 4);
							iVar13 = pUVar15->m_MipLevel;
							iVar14 = pUVar15->m_CubeFace;
							*(undefined4 *)&pUVar6->m_Items[0].m_BufferPointer = *(undefined4 *)&pUVar15->m_BufferPointer;
							*(undefined4 *)((longlong)&pUVar6->m_Items[0].m_BufferPointer + 4) = uVar10;
							pUVar6->m_Items[0].m_MipLevel = iVar13;
							pUVar6->m_Items[0].m_CubeFace = iVar14;
							uVar10 = *(undefined4 *)&pUVar15->field_0x24;
							pUVar6->m_Items[0].m_DepthSlice = pUVar15->m_DepthSlice;
							*(undefined4 *)&pUVar6->m_Items[0].field_0x24 = uVar10;
							pUVar5 = this->m_temporalAccumRT;
							pUVar6 = this->applyOcclusionTemporal;
							if (pUVar5 == (UnityEngine_RenderTexture_array *)0x0) goto LAB_18039ce2d;
							uVar3 = this->m_curTemporalIdx;
							if (*(uint *)&pUVar5->max_length <= uVar3) goto LAB_18039ce27;
							uStack_a8._0_4_ = 0;
							uStack_a8._4_4_ = 0;
							_auStack_c8 = ZEXT816(0);
							_auStack_b8 = ZEXT816(0);
							UnityEngine_Rendering_RenderTargetIdentifier___ctor((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_c8,(UnityEngine_Texture_o *)pUVar5->m_Items[uVar3]);
							if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039ce2d;
							if (*(uint *)&pUVar6->max_length < 2) goto LAB_18039ce27;
							pUVar6->m_Items[1].m_Type = auStack_c8._0_4_;
							pUVar6->m_Items[1].m_NameID = auStack_c8._4_4_;
							pUVar6->m_Items[1].m_InstanceID = iStack_c0;
							*(undefined4 *)&pUVar6->m_Items[1].field_0xc = uStack_bc;
							*(undefined4 *)&pUVar6->m_Items[1].m_BufferPointer = auStack_b8._0_4_;
							*(undefined4 *)((longlong)&pUVar6->m_Items[1].m_BufferPointer + 4) = auStack_b8._4_4_;
							pUVar6->m_Items[1].m_MipLevel = iStack_b0;
							pUVar6->m_Items[1].m_CubeFace = iStack_ac;
							pUVar6->m_Items[1].m_DepthSlice = (int32_t)uStack_a8;
							*(undefined4 *)&pUVar6->m_Items[1].field_0x24 = uStack_a8._4_4_;
							pUVar6 = this->applyOcclusionTemporal;
							if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039ce2d;
							if (*(int *)&pUVar6->max_length == 0) goto LAB_18039ce27;
							auStack_f8._0_4_ = pUVar6->m_Items[0].m_Type;
							auStack_f8._4_4_ = pUVar6->m_Items[0].m_NameID;
							auStack_f8._8_4_ = pUVar6->m_Items[0].m_InstanceID;
							auStack_f8._12_4_ = *(undefined4 *)&pUVar6->m_Items[0].field_0xc;
							uStack_e8 = *(undefined4 *)&pUVar6->m_Items[0].m_BufferPointer;
							uStack_e4 = *(undefined4 *)((longlong)&pUVar6->m_Items[0].m_BufferPointer + 4);
							iStack_e0 = pUVar6->m_Items[0].m_MipLevel;
							iStack_dc = pUVar6->m_Items[0].m_CubeFace;
							uStack_d8._0_4_ = pUVar6->m_Items[0].m_DepthSlice;
							uStack_d8._4_4_ = *(undefined4 *)&pUVar6->m_Items[0].field_0x24;
							UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,pUVar6,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8);
							pUVar16 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat;
							iVar13 = AmplifyOcclusionEffect__getTemporalPass(this);
							iVar13 = iVar13 + 10;
						}
						AmplifyOcclusionEffect__PerformBlit(this,cb,pUVar16,iVar13);
						if (this->useMRTBlendingFallback != false) {
							pUVar15 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_c8,iVar12);
							auStack_f8._0_4_ = pUVar15->m_Type;
							auStack_f8._4_4_ = pUVar15->m_NameID;
							auStack_f8._8_4_ = pUVar15->m_InstanceID;
							auStack_f8._12_4_ = *(undefined4 *)&pUVar15->field_0xc;
							uStack_e8 = *(undefined4 *)&pUVar15->m_BufferPointer;
							uStack_e4 = *(undefined4 *)((longlong)&pUVar15->m_BufferPointer + 4);
							iStack_e0 = pUVar15->m_MipLevel;
							iStack_dc = pUVar15->m_CubeFace;
							uStack_d8._0_4_ = pUVar15->m_DepthSlice;
							uStack_d8._4_4_ = *(undefined4 *)&pUVar15->field_0x24;
							UnityEngine_Rendering_CommandBuffer__SetGlobalTexture(cb,"_AO_ApplyOcclusionTexture",(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8);
							pUVar6 = this->m_applyDeferredTargets;
							pUVar7 = this->applyOcclusionTemporal;
							if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039ce09;
							if (*(int *)&pUVar6->max_length == 0) goto LAB_18039ce33;
							if (pUVar7 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039ce09;
							if (*(int *)&pUVar7->max_length == 0) goto LAB_18039ce33;
							iVar13 = pUVar6->m_Items[0].m_NameID;
							iVar14 = pUVar6->m_Items[0].m_InstanceID;
							uVar10 = *(undefined4 *)&pUVar6->m_Items[0].field_0xc;
							pUVar7->m_Items[0].m_Type = pUVar6->m_Items[0].m_Type;
							pUVar7->m_Items[0].m_NameID = iVar13;
							pUVar7->m_Items[0].m_InstanceID = iVar14;
							*(undefined4 *)&pUVar7->m_Items[0].field_0xc = uVar10;
							uVar10 = *(undefined4 *)((longlong)&pUVar6->m_Items[0].m_BufferPointer + 4);
							iVar13 = pUVar6->m_Items[0].m_MipLevel;
							iVar14 = pUVar6->m_Items[0].m_CubeFace;
							*(undefined4 *)&pUVar7->m_Items[0].m_BufferPointer = *(undefined4 *)&pUVar6->m_Items[0].m_BufferPointer;
							*(undefined4 *)((longlong)&pUVar7->m_Items[0].m_BufferPointer + 4) = uVar10;
							pUVar7->m_Items[0].m_MipLevel = iVar13;
							pUVar7->m_Items[0].m_CubeFace = iVar14;
							uVar10 = *(undefined4 *)&pUVar6->m_Items[0].field_0x24;
							pUVar7->m_Items[0].m_DepthSlice = pUVar6->m_Items[0].m_DepthSlice;
							*(undefined4 *)&pUVar7->m_Items[0].field_0x24 = uVar10;
							pUVar6 = this->m_applyDeferredTargets;
							pUVar7 = this->applyOcclusionTemporal;
							if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039ce09;
							if (*(uint *)&pUVar6->max_length < 2) goto LAB_18039ce33;
							if (pUVar7 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039ce09;
							if (*(uint *)&pUVar7->max_length < 2) goto LAB_18039ce33;
							iVar13 = pUVar6->m_Items[1].m_NameID;
							iVar14 = pUVar6->m_Items[1].m_InstanceID;
							uVar10 = *(undefined4 *)&pUVar6->m_Items[1].field_0xc;
							pUVar7->m_Items[1].m_Type = pUVar6->m_Items[1].m_Type;
							pUVar7->m_Items[1].m_NameID = iVar13;
							pUVar7->m_Items[1].m_InstanceID = iVar14;
							*(undefined4 *)&pUVar7->m_Items[1].field_0xc = uVar10;
							uVar10 = *(undefined4 *)((longlong)&pUVar6->m_Items[1].m_BufferPointer + 4);
							iVar13 = pUVar6->m_Items[1].m_MipLevel;
							iVar14 = pUVar6->m_Items[1].m_CubeFace;
							*(undefined4 *)&pUVar7->m_Items[1].m_BufferPointer = *(undefined4 *)&pUVar6->m_Items[1].m_BufferPointer;
							*(undefined4 *)((longlong)&pUVar7->m_Items[1].m_BufferPointer + 4) = uVar10;
							pUVar7->m_Items[1].m_MipLevel = iVar13;
							pUVar7->m_Items[1].m_CubeFace = iVar14;
							uVar10 = *(undefined4 *)&pUVar6->m_Items[1].field_0x24;
							pUVar7->m_Items[1].m_DepthSlice = pUVar6->m_Items[1].m_DepthSlice;
							*(undefined4 *)&pUVar7->m_Items[1].field_0x24 = uVar10;
							pUVar6 = this->applyOcclusionTemporal;
							if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039ce09;
							if (*(int *)&pUVar6->max_length == 0) goto LAB_18039ce33;
							auStack_f8._0_4_ = pUVar6->m_Items[0].m_Type;
							auStack_f8._4_4_ = pUVar6->m_Items[0].m_NameID;
							auStack_f8._8_4_ = pUVar6->m_Items[0].m_InstanceID;
							auStack_f8._12_4_ = *(undefined4 *)&pUVar6->m_Items[0].field_0xc;
							uStack_e8 = *(undefined4 *)&pUVar6->m_Items[0].m_BufferPointer;
							uStack_e4 = *(undefined4 *)((longlong)&pUVar6->m_Items[0].m_BufferPointer + 4);
							iStack_e0 = pUVar6->m_Items[0].m_MipLevel;
							iStack_dc = pUVar6->m_Items[0].m_CubeFace;
							uStack_d8._0_4_ = pUVar6->m_Items[0].m_DepthSlice;
							uStack_d8._4_4_ = *(undefined4 *)&pUVar6->m_Items[0].field_0x24;
							UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,pUVar6,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8);
							AmplifyOcclusionEffect__PerformBlit(this,cb,AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat,0xd);
							AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseTemporaryRT(cb,iVar12);
						}
					}
					else {
						pUVar4 = this->m_targetCamera;
						if (pUVar4 == (UnityEngine_Camera_o *)0x0) goto LAB_18039ce09;
						iVar13 = UnityEngine_Camera__get_cameraType(pUVar4);
						if (iVar13 == 2) goto LAB_18039c7a5;
						pUVar5 = this->m_temporalAccumRT;
						if (pUVar5 == (UnityEngine_RenderTexture_array *)0x0) goto LAB_18039ce09;
						uVar3 = this->m_curTemporalIdx;
						if (*(uint *)&pUVar5->max_length <= uVar3) goto LAB_18039ce33;
						UnityEngine_Rendering_RenderTargetIdentifier___ctor((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_50,(UnityEngine_Texture_o *)pUVar5->m_Items[uVar3]);
						auStack_f8._0_4_ = auStack_50._0_4_;
						auStack_f8._4_4_ = auStack_50._4_4_;
						auStack_f8._8_4_ = iStack_48;
						auStack_f8._12_4_ = uStack_44;
						uStack_d8._0_4_ = (int32_t)uStack_30;
						uStack_d8._4_4_ = uStack_30._4_4_;
						uStack_e8 = auStack_40._0_4_;
						uStack_e4 = auStack_40._4_4_;
						iStack_e0 = iStack_38;
						iStack_dc = iStack_34;
						UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8);
						pUVar16 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_occlusionMat;
						iVar12 = AmplifyOcclusionEffect__getTemporalPass(this);
						AmplifyOcclusionEffect__PerformBlit(this,cb,pUVar16,iVar12 + 0x25);
						auStack_f8._0_4_ = auStack_50._0_4_;
						auStack_f8._4_4_ = auStack_50._4_4_;
						auStack_f8._8_4_ = iStack_48;
						auStack_f8._12_4_ = uStack_44;
						uStack_d8._0_4_ = (int32_t)uStack_30;
						uStack_d8._4_4_ = uStack_30._4_4_;
						uStack_e8 = auStack_40._0_4_;
						uStack_e4 = auStack_40._4_4_;
						iStack_e0 = iStack_38;
						iStack_dc = iStack_34;
						UnityEngine_Rendering_CommandBuffer__SetGlobalTexture(cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_TemporalAccumm,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8);
						pUVar6 = this->m_applyDeferredTargets;
						if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039ce09;
						if (*(int *)&pUVar6->max_length == 0) goto LAB_18039ce33;
						auStack_f8._0_4_ = pUVar6->m_Items[0].m_Type;
						auStack_f8._4_4_ = pUVar6->m_Items[0].m_NameID;
						auStack_f8._8_4_ = pUVar6->m_Items[0].m_InstanceID;
						auStack_f8._12_4_ = *(undefined4 *)&pUVar6->m_Items[0].field_0xc;
						uStack_e8 = *(undefined4 *)&pUVar6->m_Items[0].m_BufferPointer;
						uStack_e4 = *(undefined4 *)((longlong)&pUVar6->m_Items[0].m_BufferPointer + 4);
						iStack_e0 = pUVar6->m_Items[0].m_MipLevel;
						iStack_dc = pUVar6->m_Items[0].m_CubeFace;
						uStack_d8._0_4_ = pUVar6->m_Items[0].m_DepthSlice;
						uStack_d8._4_4_ = *(undefined4 *)&pUVar6->m_Items[0].field_0x24;
						UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,pUVar6,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8);
						AmplifyOcclusionEffect__PerformBlit(this,cb,AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat,0x10);
					}
					if ((this->m_sampleStep != 0) && (this->FilterEnabled != false)) {
						pUVar4 = this->m_targetCamera;
						if (pUVar4 != (UnityEngine_Camera_o *)0x0) {
							iVar12 = UnityEngine_Camera__get_cameraType(pUVar4);
							if ((iVar12 != 2) && (this->ApplyMethod != 1)) {
								AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseTemporaryRT(cb,iVar11);
							}
							goto LAB_18039cd90;
						}
						goto LAB_18039ce09;
					}
					goto LAB_18039cd90;
				}
			}
			iVar11 = AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_CurrOcclusionDepth;
			pUVar15 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_c8,(UnityEngine_Texture_o *)this->m_occlusionDepthRT);
			auStack_f8._0_4_ = pUVar15->m_Type;
			auStack_f8._4_4_ = pUVar15->m_NameID;
			auStack_f8._8_4_ = pUVar15->m_InstanceID;
			auStack_f8._12_4_ = *(undefined4 *)&pUVar15->field_0xc;
			uStack_e8 = *(undefined4 *)&pUVar15->m_BufferPointer;
			uStack_e4 = *(undefined4 *)((longlong)&pUVar15->m_BufferPointer + 4);
			iStack_e0 = pUVar15->m_MipLevel;
			iStack_dc = pUVar15->m_CubeFace;
			uStack_d8._0_4_ = pUVar15->m_DepthSlice;
			uStack_d8._4_4_ = *(undefined4 *)&pUVar15->field_0x24;
			UnityEngine_Rendering_CommandBuffer__SetGlobalTexture(cb,iVar11,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8);
			pUVar6 = this->m_applyDeferredTargets;
			if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039ce09;
			if (*(int *)&pUVar6->max_length == 0) goto LAB_18039ce33;
			auStack_f8._0_4_ = pUVar6->m_Items[0].m_Type;
			auStack_f8._4_4_ = pUVar6->m_Items[0].m_NameID;
			auStack_f8._8_4_ = pUVar6->m_Items[0].m_InstanceID;
			auStack_f8._12_4_ = *(undefined4 *)&pUVar6->m_Items[0].field_0xc;
			uStack_e8 = *(undefined4 *)&pUVar6->m_Items[0].m_BufferPointer;
			uStack_e4 = *(undefined4 *)((longlong)&pUVar6->m_Items[0].m_BufferPointer + 4);
			iStack_e0 = pUVar6->m_Items[0].m_MipLevel;
			iStack_dc = pUVar6->m_Items[0].m_CubeFace;
			uStack_d8._0_4_ = pUVar6->m_Items[0].m_DepthSlice;
			uStack_d8._4_4_ = *(undefined4 *)&pUVar6->m_Items[0].field_0x24;
			UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,pUVar6,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8);
			AmplifyOcclusionEffect__PerformBlit(this,cb,AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat,3);
			goto LAB_18039cd90;
		}
		iVar11 = this->m_target.fullWidth;
		iVar12 = this->m_target.fullHeight;
		iVar11 = AmplifyOcclusion_AmplifyOcclusionCommon__SafeAllocateTemporaryRT(cb,"_AO_tmpAlbedo",iVar11,iVar12,0,0,0);
		iVar12 = AmplifyOcclusion_AmplifyOcclusionCommon__SafeAllocateTemporaryRT(cb,"_AO_tmpEmission",this->m_target.fullWidth,this->m_target.fullHeight,this->m_temporaryEmissionRTFormat,0,0);
		pUVar15 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8,10);
		iStack_98 = pUVar15->m_Type;
		iStack_94 = pUVar15->m_NameID;
		iStack_90 = pUVar15->m_InstanceID;
		iStack_8c = *(int32_t *)&pUVar15->field_0xc;
		iStack_88 = *(int32_t *)&pUVar15->m_BufferPointer;
		iStack_84 = *(undefined4 *)((longlong)&pUVar15->m_BufferPointer + 4);
		iStack_80 = pUVar15->m_MipLevel;
		iStack_7c = pUVar15->m_CubeFace;
		uVar1._0_4_ = pUVar15->m_DepthSlice;
		uVar1._4_4_ = *(undefined4 *)&pUVar15->field_0x24;
		pUVar15 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8,iVar11);
		auStack_c8._0_4_ = pUVar15->m_Type;
		auStack_c8._4_4_ = pUVar15->m_NameID;
		iStack_c0 = pUVar15->m_InstanceID;
		uStack_bc = *(undefined4 *)&pUVar15->field_0xc;
		auStack_b8 = (undefined  [8])pUVar15->m_BufferPointer;
		iStack_b0 = pUVar15->m_MipLevel;
		iStack_ac = pUVar15->m_CubeFace;
		uStack_a8._0_4_ = pUVar15->m_DepthSlice;
		uStack_a8._4_4_ = *(undefined4 *)&pUVar15->field_0x24;
		uStack_e8 = iStack_88;
		uStack_e4 = iStack_84;
		iStack_e0 = iStack_80;
		iStack_dc = iStack_7c;
		auStack_f8._0_4_ = iStack_98;
		auStack_f8._4_4_ = iStack_94;
		auStack_f8._8_4_ = iStack_90;
		auStack_f8._12_4_ = iStack_8c;
		uStack_d8 = uVar1;
		UnityEngine_Rendering_CommandBuffer__Blit(cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_c8);
		pUVar15 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8,0xd);
		iStack_88 = pUVar15->m_Type;
		iStack_84 = pUVar15->m_NameID;
		iStack_80 = pUVar15->m_InstanceID;
		iStack_7c = *(int32_t *)&pUVar15->field_0xc;
		iStack_98 = *(int32_t *)&pUVar15->m_BufferPointer;
		iStack_94 = *(undefined4 *)((longlong)&pUVar15->m_BufferPointer + 4);
		iStack_90 = pUVar15->m_MipLevel;
		iStack_8c = pUVar15->m_CubeFace;
		uVar2._0_4_ = pUVar15->m_DepthSlice;
		uVar2._4_4_ = *(undefined4 *)&pUVar15->field_0x24;
		pUVar15 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_c8,iVar12);
		auStack_f8._0_4_ = pUVar15->m_Type;
		auStack_f8._4_4_ = pUVar15->m_NameID;
		auStack_f8._8_4_ = pUVar15->m_InstanceID;
		auStack_f8._12_4_ = *(undefined4 *)&pUVar15->field_0xc;
		uStack_e8 = *(undefined4 *)&pUVar15->m_BufferPointer;
		uStack_e4 = *(undefined4 *)((longlong)&pUVar15->m_BufferPointer + 4);
		iStack_e0 = pUVar15->m_MipLevel;
		iStack_dc = pUVar15->m_CubeFace;
		uStack_d8._0_4_ = pUVar15->m_DepthSlice;
		uStack_d8._4_4_ = *(undefined4 *)&pUVar15->field_0x24;
		auStack_b8._4_4_ = iStack_94;
		auStack_b8._0_4_ = iStack_98;
		iStack_b0 = iStack_90;
		iStack_ac = iStack_8c;
		auStack_c8._4_4_ = iStack_84;
		auStack_c8._0_4_ = iStack_88;
		iStack_c0 = iStack_80;
		uStack_bc = iStack_7c;
		uStack_a8 = uVar2;
		UnityEngine_Rendering_CommandBuffer__Blit(cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_c8,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8);
		iVar13 = AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_GBufferAlbedo;
		pUVar15 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_c8,iVar11);
		auStack_f8._0_4_ = pUVar15->m_Type;
		auStack_f8._4_4_ = pUVar15->m_NameID;
		auStack_f8._8_4_ = pUVar15->m_InstanceID;
		auStack_f8._12_4_ = *(undefined4 *)&pUVar15->field_0xc;
		uStack_e8 = *(undefined4 *)&pUVar15->m_BufferPointer;
		uStack_e4 = *(undefined4 *)((longlong)&pUVar15->m_BufferPointer + 4);
		iStack_e0 = pUVar15->m_MipLevel;
		iStack_dc = pUVar15->m_CubeFace;
		uStack_d8._0_4_ = pUVar15->m_DepthSlice;
		uStack_d8._4_4_ = *(undefined4 *)&pUVar15->field_0x24;
		UnityEngine_Rendering_CommandBuffer__SetGlobalTexture(cb,iVar13,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8);
		iVar13 = AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_GBufferEmission;
		pUVar15 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_c8,iVar12);
		auStack_f8._0_4_ = pUVar15->m_Type;
		auStack_f8._4_4_ = pUVar15->m_NameID;
		auStack_f8._8_4_ = pUVar15->m_InstanceID;
		auStack_f8._12_4_ = *(undefined4 *)&pUVar15->field_0xc;
		uStack_e8 = *(undefined4 *)&pUVar15->m_BufferPointer;
		uStack_e4 = *(undefined4 *)((longlong)&pUVar15->m_BufferPointer + 4);
		iStack_e0 = pUVar15->m_MipLevel;
		iStack_dc = pUVar15->m_CubeFace;
		uStack_d8._0_4_ = pUVar15->m_DepthSlice;
		uStack_d8._4_4_ = *(undefined4 *)&pUVar15->field_0x24;
		UnityEngine_Rendering_CommandBuffer__SetGlobalTexture(cb,iVar13,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8);
		if ((this->m_sampleStep == 0) || (this->FilterEnabled == false)) {
	LAB_18039c441:
			iVar13 = AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_CurrOcclusionDepth;
			pUVar15 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_c8,(UnityEngine_Texture_o *)this->m_occlusionDepthRT);
			auStack_f8._0_4_ = pUVar15->m_Type;
			auStack_f8._4_4_ = pUVar15->m_NameID;
			auStack_f8._8_4_ = pUVar15->m_InstanceID;
			auStack_f8._12_4_ = *(undefined4 *)&pUVar15->field_0xc;
			uStack_e8 = *(undefined4 *)&pUVar15->m_BufferPointer;
			uStack_e4 = *(undefined4 *)((longlong)&pUVar15->m_BufferPointer + 4);
			iStack_e0 = pUVar15->m_MipLevel;
			iStack_dc = pUVar15->m_CubeFace;
			uStack_d8._0_4_ = pUVar15->m_DepthSlice;
			uStack_d8._4_4_ = *(undefined4 *)&pUVar15->field_0x24;
			UnityEngine_Rendering_CommandBuffer__SetGlobalTexture(cb,iVar13,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8);
			pUVar6 = this->m_applyDeferredTargets_Log;
			if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) {
	LAB_18039ce09:
				FUN_1802b5710();
				pcVar8 = (code *)swi(3);
				(*pcVar8)();
				return;
			}
			if (*(int *)&pUVar6->max_length == 0) {
	LAB_18039ce33:
				FUN_1802b5700();
				pcVar8 = (code *)swi(3);
				(*pcVar8)();
				return;
			}
			auStack_f8._0_4_ = pUVar6->m_Items[0].m_Type;
			auStack_f8._4_4_ = pUVar6->m_Items[0].m_NameID;
			auStack_f8._8_4_ = pUVar6->m_Items[0].m_InstanceID;
			auStack_f8._12_4_ = *(undefined4 *)&pUVar6->m_Items[0].field_0xc;
			uStack_e8 = *(undefined4 *)&pUVar6->m_Items[0].m_BufferPointer;
			uStack_e4 = *(undefined4 *)((longlong)&pUVar6->m_Items[0].m_BufferPointer + 4);
			iStack_e0 = pUVar6->m_Items[0].m_MipLevel;
			iStack_dc = pUVar6->m_Items[0].m_CubeFace;
			uStack_d8._0_4_ = pUVar6->m_Items[0].m_DepthSlice;
			uStack_d8._4_4_ = *(undefined4 *)&pUVar6->m_Items[0].field_0x24;
			UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,pUVar6,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8);
			AmplifyOcclusionEffect__PerformBlit(this,cb,AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat,6);
		}
		else {
			pUVar4 = this->m_targetCamera;
			if (pUVar4 == (UnityEngine_Camera_o *)0x0) goto LAB_18039ce09;
			iVar13 = UnityEngine_Camera__get_cameraType(pUVar4);
			if (iVar13 == 2) goto LAB_18039c441;
			AmplifyOcclusionEffect__commandBuffer_TemporalFilter(this,cb);
			iVar14 = 0;
			iVar13 = 0;
			if ((this->m_sampleStep != 0) && (iVar13 = iVar14, this->FilterEnabled != false)) {
				pUVar4 = this->m_targetCamera;
				if (pUVar4 == (UnityEngine_Camera_o *)0x0) goto LAB_18039ce09;
				iVar14 = UnityEngine_Camera__get_cameraType(pUVar4);
				if ((iVar14 != 2) && (this->ApplyMethod != 1)) {
					iVar13 = AmplifyOcclusionEffect__commandBuffer_NeighborMotionIntensity(this,cb,this->m_target.fullWidth,this->m_target.fullHeight);
				}
			}
			if ((((this->Downsample == false) || (this->FilterDownsample == false)) || (this->m_sampleStep == 0)) || (this->FilterEnabled == false)) {
	LAB_18039c23e:
				pUVar6 = this->m_applyDeferredTargets_Log;
				pUVar7 = this->applyDeferredTargets_Log_Temporal;
				if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) {
	LAB_18039ce15:
					FUN_1802b5710();
					pcVar8 = (code *)swi(3);
					(*pcVar8)();
					return;
				}
				if (*(int *)&pUVar6->max_length == 0) {
	LAB_18039ce0f:
					FUN_1802b5700();
					pcVar8 = (code *)swi(3);
					(*pcVar8)();
					return;
				}
				if (pUVar7 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039ce15;
				if (*(int *)&pUVar7->max_length == 0) goto LAB_18039ce0f;
				iVar14 = pUVar6->m_Items[0].m_NameID;
				iVar9 = pUVar6->m_Items[0].m_InstanceID;
				uVar10 = *(undefined4 *)&pUVar6->m_Items[0].field_0xc;
				pUVar7->m_Items[0].m_Type = pUVar6->m_Items[0].m_Type;
				pUVar7->m_Items[0].m_NameID = iVar14;
				pUVar7->m_Items[0].m_InstanceID = iVar9;
				*(undefined4 *)&pUVar7->m_Items[0].field_0xc = uVar10;
				uVar10 = *(undefined4 *)((longlong)&pUVar6->m_Items[0].m_BufferPointer + 4);
				iVar14 = pUVar6->m_Items[0].m_MipLevel;
				iVar9 = pUVar6->m_Items[0].m_CubeFace;
				*(undefined4 *)&pUVar7->m_Items[0].m_BufferPointer = *(undefined4 *)&pUVar6->m_Items[0].m_BufferPointer;
				*(undefined4 *)((longlong)&pUVar7->m_Items[0].m_BufferPointer + 4) = uVar10;
				pUVar7->m_Items[0].m_MipLevel = iVar14;
				pUVar7->m_Items[0].m_CubeFace = iVar9;
				uVar10 = *(undefined4 *)&pUVar6->m_Items[0].field_0x24;
				pUVar7->m_Items[0].m_DepthSlice = pUVar6->m_Items[0].m_DepthSlice;
				*(undefined4 *)&pUVar7->m_Items[0].field_0x24 = uVar10;
				pUVar6 = this->m_applyDeferredTargets_Log;
				pUVar7 = this->applyDeferredTargets_Log_Temporal;
				if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039ce15;
				if (*(uint *)&pUVar6->max_length < 2) goto LAB_18039ce0f;
				if (pUVar7 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039ce15;
				if (*(uint *)&pUVar7->max_length < 2) goto LAB_18039ce0f;
				iVar14 = pUVar6->m_Items[1].m_NameID;
				iVar9 = pUVar6->m_Items[1].m_InstanceID;
				uVar10 = *(undefined4 *)&pUVar6->m_Items[1].field_0xc;
				pUVar7->m_Items[1].m_Type = pUVar6->m_Items[1].m_Type;
				pUVar7->m_Items[1].m_NameID = iVar14;
				pUVar7->m_Items[1].m_InstanceID = iVar9;
				*(undefined4 *)&pUVar7->m_Items[1].field_0xc = uVar10;
				uVar10 = *(undefined4 *)((longlong)&pUVar6->m_Items[1].m_BufferPointer + 4);
				iVar14 = pUVar6->m_Items[1].m_MipLevel;
				iVar9 = pUVar6->m_Items[1].m_CubeFace;
				*(undefined4 *)&pUVar7->m_Items[1].m_BufferPointer = *(undefined4 *)&pUVar6->m_Items[1].m_BufferPointer;
				*(undefined4 *)((longlong)&pUVar7->m_Items[1].m_BufferPointer + 4) = uVar10;
				pUVar7->m_Items[1].m_MipLevel = iVar14;
				pUVar7->m_Items[1].m_CubeFace = iVar9;
				uVar10 = *(undefined4 *)&pUVar6->m_Items[1].field_0x24;
				pUVar7->m_Items[1].m_DepthSlice = pUVar6->m_Items[1].m_DepthSlice;
				*(undefined4 *)&pUVar7->m_Items[1].field_0x24 = uVar10;
				pUVar5 = this->m_temporalAccumRT;
				pUVar6 = this->applyDeferredTargets_Log_Temporal;
				if (pUVar5 == (UnityEngine_RenderTexture_array *)0x0) goto LAB_18039ce15;
				uVar3 = this->m_curTemporalIdx;
				if (*(uint *)&pUVar5->max_length <= uVar3) goto LAB_18039ce0f;
				uStack_a8._0_4_ = 0;
				uStack_a8._4_4_ = 0;
				_auStack_c8 = ZEXT816(0);
				_auStack_b8 = ZEXT816(0);
				UnityEngine_Rendering_RenderTargetIdentifier___ctor((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_c8,(UnityEngine_Texture_o *)pUVar5->m_Items[uVar3]);
				if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039ce15;
				if (*(uint *)&pUVar6->max_length < 3) goto LAB_18039ce0f;
				pUVar6->m_Items[2].m_Type = auStack_c8._0_4_;
				pUVar6->m_Items[2].m_NameID = auStack_c8._4_4_;
				pUVar6->m_Items[2].m_InstanceID = iStack_c0;
				*(undefined4 *)&pUVar6->m_Items[2].field_0xc = uStack_bc;
				*(undefined4 *)&pUVar6->m_Items[2].m_BufferPointer = auStack_b8._0_4_;
				*(undefined4 *)((longlong)&pUVar6->m_Items[2].m_BufferPointer + 4) = auStack_b8._4_4_;
				pUVar6->m_Items[2].m_MipLevel = iStack_b0;
				pUVar6->m_Items[2].m_CubeFace = iStack_ac;
				pUVar6->m_Items[2].m_DepthSlice = (int32_t)uStack_a8;
				*(undefined4 *)&pUVar6->m_Items[2].field_0x24 = uStack_a8._4_4_;
				pUVar6 = this->applyDeferredTargets_Log_Temporal;
				if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039ce15;
				if (*(int *)&pUVar6->max_length == 0) goto LAB_18039ce0f;
				auStack_f8._0_4_ = pUVar6->m_Items[0].m_Type;
				auStack_f8._4_4_ = pUVar6->m_Items[0].m_NameID;
				auStack_f8._8_4_ = pUVar6->m_Items[0].m_InstanceID;
				auStack_f8._12_4_ = *(undefined4 *)&pUVar6->m_Items[0].field_0xc;
				uStack_e8 = *(undefined4 *)&pUVar6->m_Items[0].m_BufferPointer;
				uStack_e4 = *(undefined4 *)((longlong)&pUVar6->m_Items[0].m_BufferPointer + 4);
				iStack_e0 = pUVar6->m_Items[0].m_MipLevel;
				iStack_dc = pUVar6->m_Items[0].m_CubeFace;
				uStack_d8._0_4_ = pUVar6->m_Items[0].m_DepthSlice;
				uStack_d8._4_4_ = *(undefined4 *)&pUVar6->m_Items[0].field_0x24;
				UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,pUVar6,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8);
				pUVar16 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat;
				iVar14 = AmplifyOcclusionEffect__getTemporalPass(this);
				pass = iVar14 + 7;
			}
			else {
				pUVar4 = this->m_targetCamera;
				if (pUVar4 == (UnityEngine_Camera_o *)0x0) goto LAB_18039ce09;
				iVar14 = UnityEngine_Camera__get_cameraType(pUVar4);
				if (iVar14 == 2) goto LAB_18039c23e;
				pUVar5 = this->m_temporalAccumRT;
				if (pUVar5 == (UnityEngine_RenderTexture_array *)0x0) goto LAB_18039ce09;
				uVar3 = this->m_curTemporalIdx;
				if (*(uint *)&pUVar5->max_length <= uVar3) goto LAB_18039ce33;
				UnityEngine_Rendering_RenderTargetIdentifier___ctor((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_78,(UnityEngine_Texture_o *)pUVar5->m_Items[uVar3]);
				auStack_f8._0_4_ = auStack_78._0_4_;
				auStack_f8._4_4_ = auStack_78._4_4_;
				auStack_f8._8_4_ = iStack_70;
				auStack_f8._12_4_ = uStack_6c;
				uStack_d8._0_4_ = (int32_t)uStack_58;
				uStack_d8._4_4_ = uStack_58._4_4_;
				uStack_e8 = auStack_68._0_4_;
				uStack_e4 = auStack_68._4_4_;
				iStack_e0 = iStack_60;
				iStack_dc = iStack_5c;
				UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8);
				pUVar16 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_occlusionMat;
				iVar14 = AmplifyOcclusionEffect__getTemporalPass(this);
				AmplifyOcclusionEffect__PerformBlit(this,cb,pUVar16,iVar14 + 0x25);
				auStack_f8._0_4_ = auStack_78._0_4_;
				auStack_f8._4_4_ = auStack_78._4_4_;
				auStack_f8._8_4_ = iStack_70;
				auStack_f8._12_4_ = uStack_6c;
				uStack_d8._0_4_ = (int32_t)uStack_58;
				uStack_d8._4_4_ = uStack_58._4_4_;
				uStack_e8 = auStack_68._0_4_;
				uStack_e4 = auStack_68._4_4_;
				iStack_e0 = iStack_60;
				iStack_dc = iStack_5c;
				UnityEngine_Rendering_CommandBuffer__SetGlobalTexture(cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_TemporalAccumm,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8);
				pUVar6 = this->m_applyDeferredTargets_Log;
				if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039ce09;
				if (*(int *)&pUVar6->max_length == 0) goto LAB_18039ce33;
				auStack_f8._0_4_ = pUVar6->m_Items[0].m_Type;
				auStack_f8._4_4_ = pUVar6->m_Items[0].m_NameID;
				auStack_f8._8_4_ = pUVar6->m_Items[0].m_InstanceID;
				auStack_f8._12_4_ = *(undefined4 *)&pUVar6->m_Items[0].field_0xc;
				uStack_e8 = *(undefined4 *)&pUVar6->m_Items[0].m_BufferPointer;
				uStack_e4 = *(undefined4 *)((longlong)&pUVar6->m_Items[0].m_BufferPointer + 4);
				iStack_e0 = pUVar6->m_Items[0].m_MipLevel;
				iStack_dc = pUVar6->m_Items[0].m_CubeFace;
				uStack_d8._0_4_ = pUVar6->m_Items[0].m_DepthSlice;
				uStack_d8._4_4_ = *(undefined4 *)&pUVar6->m_Items[0].field_0x24;
				UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,pUVar6,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8);
				pass = 0x11;
				pUVar16 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat;
			}
			AmplifyOcclusionEffect__PerformBlit(this,cb,pUVar16,pass);
			if ((this->m_sampleStep != 0) && (this->FilterEnabled != false)) {
				pUVar4 = this->m_targetCamera;
				if (pUVar4 == (UnityEngine_Camera_o *)0x0) goto LAB_18039ce09;
				iVar14 = UnityEngine_Camera__get_cameraType(pUVar4);
				if ((iVar14 != 2) && (this->ApplyMethod != 1)) {
					AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseTemporaryRT(cb,iVar13);
				}
			}
		}
		AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseTemporaryRT(cb,iVar11);
		AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseTemporaryRT(cb,iVar12);
	LAB_18039cd90:
		pUVar15 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_c8,(UnityEngine_Texture_o *)0x0);
		auStack_f8._0_4_ = pUVar15->m_Type;
		auStack_f8._4_4_ = pUVar15->m_NameID;
		auStack_f8._8_4_ = pUVar15->m_InstanceID;
		auStack_f8._12_4_ = *(undefined4 *)&pUVar15->field_0xc;
		uStack_e8 = *(undefined4 *)&pUVar15->m_BufferPointer;
		uStack_e4 = *(undefined4 *)((longlong)&pUVar15->m_BufferPointer + 4);
		iStack_e0 = pUVar15->m_MipLevel;
		iStack_dc = pUVar15->m_CubeFace;
		uStack_d8._0_4_ = pUVar15->m_DepthSlice;
		uStack_d8._4_4_ = *(undefined4 *)&pUVar15->field_0x24;
		UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8);
		UnityEngine_Rendering_CommandBuffer__EndSample(cb,"AO 3 - ApplyDeferred");
		return;
	}

	// RVA: 0x39CE40 Offset: 0x39C240 VA: 0x18039CE40
	private void commandBuffer_FillApplyPostEffect(CommandBuffer cb)
	{
		// Ghidra: void AmplifyOcclusionEffect__commandBuffer_FillApplyPostEffect(AmplifyOcclusionEffect_o *this, UnityEngine_Rendering_CommandBuffer_o *cb, MethodInfo *method)
		uint uVar1;
		int iVar2;
		UnityEngine_Camera_o *pUVar3;
		UnityEngine_RenderTexture_array *pUVar4;
		UnityEngine_Material_o *pUVar5;
		UnityEngine_Mesh_o *pUVar6;
		UnityEngine_Matrix4x4_StaticFields *pUVar7;
		UnityEngine_Rendering_RenderTargetIdentifier_array *pUVar8;
		code *pcVar9;
		int32_t iVar10;
		undefined4 uVar11;
		int32_t iVar12;
		int32_t iVar13;
		int32_t id;
		UnityEngine_Rendering_RenderTargetIdentifier_o *pUVar14;
		undefined auStack_b8 [8];
		int32_t iStack_b0;
		undefined4 uStack_ac;
		undefined auStack_a8 [8];
		int32_t iStack_a0;
		int32_t iStack_9c;
		undefined8 uStack_98;
		UnityEngine_Matrix4x4_o UStack_88;
		undefined auStack_48 [16];
		undefined auStack_38 [16];
		undefined8 uStack_28;

		if (DAT_183441c4b == '\0') {
			FUN_1802b54c0(&AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo);
			FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
			FUN_1802b54c0(&AmplifyOcclusion_PropertyID_TypeInfo);
			FUN_1802b54c0(&StringLiteral_18109/*"AO 3 - ApplyPostEffect"*/);
			FUN_1802b54c0(&StringLiteral_13416/*"_AO_ApplyOcclusionTexture"*/);
			DAT_183441c4b = '\x01';
		}
		uStack_28._0_4_ = 0;
		uStack_28._4_4_ = 0;
		auStack_48 = ZEXT816(0);
		auStack_38 = ZEXT816(0);
		if (cb == (UnityEngine_Rendering_CommandBuffer_o *)0x0) goto LAB_18039d6c9;
		UnityEngine_Rendering_CommandBuffer__BeginSample(cb,"AO 3 - ApplyPostEffect");
		if ((this->m_sampleStep != 0) && (this->FilterEnabled != false)) {
			pUVar3 = this->m_targetCamera;
			if (pUVar3 == (UnityEngine_Camera_o *)0x0) goto LAB_18039d6c9;
			iVar12 = UnityEngine_Camera__get_cameraType(pUVar3);
			if (iVar12 != 2) {
				AmplifyOcclusionEffect__commandBuffer_TemporalFilter(this,cb);
				iVar12 = 0;
				iVar13 = 0;
				id = 0;
				if ((this->m_sampleStep != 0) && (id = iVar13, this->FilterEnabled != false)) {
					pUVar3 = this->m_targetCamera;
					if (pUVar3 == (UnityEngine_Camera_o *)0x0) goto LAB_18039d6c9;
					iVar13 = UnityEngine_Camera__get_cameraType(pUVar3);
					if ((iVar13 != 2) && (this->ApplyMethod != 1)) {
						id = AmplifyOcclusionEffect__commandBuffer_NeighborMotionIntensity(this,cb,this->m_target.fullWidth,this->m_target.fullHeight);
					}
				}
				if ((((this->Downsample == false) || (this->FilterDownsample == false)) || (this->m_sampleStep == 0)) || (this->FilterEnabled == false)) {
	LAB_18039d1da:
					if (this->useMRTBlendingFallback == false) {
						pUVar8 = this->applyPostEffectTargetsTemporal;
						pUVar14 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_88,2);
						if (pUVar8 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039d6c9;
						iVar2 = *(int *)&pUVar8->max_length;
					}
					else {
						iVar12 = this->m_target.fullWidth;
						iVar13 = this->m_target.fullHeight;
						iVar12 = AmplifyOcclusion_AmplifyOcclusionCommon__SafeAllocateTemporaryRT(cb,"_AO_ApplyOcclusionTexture",iVar12,iVar13,0,0,0);
						pUVar8 = this->applyPostEffectTargetsTemporal;
						pUVar14 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_88,iVar12);
						if (pUVar8 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039d6c9;
						iVar2 = *(int *)&pUVar8->max_length;
					}
					if (iVar2 == 0) {
	LAB_18039d6cf:
						FUN_1802b5700();
						pcVar9 = (code *)swi(3);
						(*pcVar9)();
						return;
					}
					iVar13 = pUVar14->m_NameID;
					iVar10 = pUVar14->m_InstanceID;
					uVar11 = *(undefined4 *)&pUVar14->field_0xc;
					pUVar8->m_Items[0].m_Type = pUVar14->m_Type;
					pUVar8->m_Items[0].m_NameID = iVar13;
					pUVar8->m_Items[0].m_InstanceID = iVar10;
					*(undefined4 *)&pUVar8->m_Items[0].field_0xc = uVar11;
					uVar11 = *(undefined4 *)((longlong)&pUVar14->m_BufferPointer + 4);
					iVar13 = pUVar14->m_MipLevel;
					iVar10 = pUVar14->m_CubeFace;
					*(undefined4 *)&pUVar8->m_Items[0].m_BufferPointer = *(undefined4 *)&pUVar14->m_BufferPointer;
					*(undefined4 *)((longlong)&pUVar8->m_Items[0].m_BufferPointer + 4) = uVar11;
					pUVar8->m_Items[0].m_MipLevel = iVar13;
					pUVar8->m_Items[0].m_CubeFace = iVar10;
					uVar11 = *(undefined4 *)&pUVar14->field_0x24;
					pUVar8->m_Items[0].m_DepthSlice = pUVar14->m_DepthSlice;
					*(undefined4 *)&pUVar8->m_Items[0].field_0x24 = uVar11;
					pUVar4 = this->m_temporalAccumRT;
					pUVar8 = this->applyPostEffectTargetsTemporal;
					if (pUVar4 == (UnityEngine_RenderTexture_array *)0x0) {
	LAB_18039d6db:
						FUN_1802b5710();
						pcVar9 = (code *)swi(3);
						(*pcVar9)();
						return;
					}
					uVar1 = this->m_curTemporalIdx;
					if (*(uint *)&pUVar4->max_length <= uVar1) {
	LAB_18039d6d5:
						FUN_1802b5700();
						pcVar9 = (code *)swi(3);
						(*pcVar9)();
						return;
					}
					uStack_98._0_4_ = 0;
					uStack_98._4_4_ = 0;
					_auStack_b8 = ZEXT816(0);
					_auStack_a8 = ZEXT816(0);
					UnityEngine_Rendering_RenderTargetIdentifier___ctor((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_b8,(UnityEngine_Texture_o *)pUVar4->m_Items[uVar1]);
					if (pUVar8 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039d6db;
					if (*(uint *)&pUVar8->max_length < 2) goto LAB_18039d6d5;
					pUVar8->m_Items[1].m_Type = auStack_b8._0_4_;
					pUVar8->m_Items[1].m_NameID = auStack_b8._4_4_;
					pUVar8->m_Items[1].m_InstanceID = iStack_b0;
					*(undefined4 *)&pUVar8->m_Items[1].field_0xc = uStack_ac;
					*(undefined4 *)&pUVar8->m_Items[1].m_BufferPointer = auStack_a8._0_4_;
					*(undefined4 *)((longlong)&pUVar8->m_Items[1].m_BufferPointer + 4) = auStack_a8._4_4_;
					pUVar8->m_Items[1].m_MipLevel = iStack_a0;
					pUVar8->m_Items[1].m_CubeFace = iStack_9c;
					pUVar8->m_Items[1].m_DepthSlice = (int32_t)uStack_98;
					*(undefined4 *)&pUVar8->m_Items[1].field_0x24 = uStack_98._4_4_;
					pUVar8 = this->applyPostEffectTargetsTemporal;
					if (pUVar8 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039d6db;
					if (*(int *)&pUVar8->max_length == 0) goto LAB_18039d6d5;
					UStack_88.m00 = (float)pUVar8->m_Items[0].m_Type;
					UStack_88.m10 = (float)pUVar8->m_Items[0].m_NameID;
					UStack_88.m20 = (float)pUVar8->m_Items[0].m_InstanceID;
					UStack_88.m30 = *(float *)&pUVar8->m_Items[0].field_0xc;
					UStack_88.m01 = *(float *)&pUVar8->m_Items[0].m_BufferPointer;
					UStack_88.m11 = *(float *)((longlong)&pUVar8->m_Items[0].m_BufferPointer + 4);
					UStack_88.m21 = (float)pUVar8->m_Items[0].m_MipLevel;
					UStack_88.m31 = (float)pUVar8->m_Items[0].m_CubeFace;
					UStack_88.m02 = (float)pUVar8->m_Items[0].m_DepthSlice;
					UStack_88.m12 = *(float *)&pUVar8->m_Items[0].field_0x24;
					UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,pUVar8,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_88);
					pUVar5 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat;
					if ((this->m_sampleStep == 0) || (this->FilterEnabled == false)) {
	LAB_18039d341:
						iVar13 = 10;
					}
					else {
						pUVar3 = this->m_targetCamera;
						if (pUVar3 == (UnityEngine_Camera_o *)0x0) goto LAB_18039d6db;
						iVar13 = UnityEngine_Camera__get_cameraType(pUVar3);
						if (((iVar13 == 2) || (this->ApplyMethod == 1)) || (iVar13 = 0xb, this->m_sampleStep < 2)) goto LAB_18039d341;
					}
					AmplifyOcclusionEffect__PerformBlit(this,cb,pUVar5,iVar13);
					if (this->useMRTBlendingFallback != false) {
						pUVar14 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_b8,iVar12);
						UStack_88.m00 = (float)pUVar14->m_Type;
						UStack_88.m10 = (float)pUVar14->m_NameID;
						UStack_88.m20 = (float)pUVar14->m_InstanceID;
						UStack_88.m30 = *(float *)&pUVar14->field_0xc;
						UStack_88.m01 = *(float *)&pUVar14->m_BufferPointer;
						UStack_88.m11 = *(float *)((longlong)&pUVar14->m_BufferPointer + 4);
						UStack_88.m21 = (float)pUVar14->m_MipLevel;
						UStack_88.m31 = (float)pUVar14->m_CubeFace;
						UStack_88.m02 = (float)pUVar14->m_DepthSlice;
						UStack_88.m12 = *(float *)&pUVar14->field_0x24;
						UnityEngine_Rendering_CommandBuffer__SetGlobalTexture(cb,"_AO_ApplyOcclusionTexture",(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_88);
						pUVar14 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_b8,2);
						UStack_88.m00 = (float)pUVar14->m_Type;
						UStack_88.m10 = (float)pUVar14->m_NameID;
						UStack_88.m20 = (float)pUVar14->m_InstanceID;
						UStack_88.m30 = *(float *)&pUVar14->field_0xc;
						UStack_88.m01 = *(float *)&pUVar14->m_BufferPointer;
						UStack_88.m11 = *(float *)((longlong)&pUVar14->m_BufferPointer + 4);
						UStack_88.m21 = (float)pUVar14->m_MipLevel;
						UStack_88.m31 = (float)pUVar14->m_CubeFace;
						UStack_88.m02 = (float)pUVar14->m_DepthSlice;
						UStack_88.m12 = *(float *)&pUVar14->field_0x24;
						UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_88);
						AmplifyOcclusionEffect__PerformBlit(this,cb,AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat,0xc);
						AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseTemporaryRT(cb,iVar12);
					}
				}
				else {
					pUVar3 = this->m_targetCamera;
					if (pUVar3 == (UnityEngine_Camera_o *)0x0) goto LAB_18039d6c9;
					iVar13 = UnityEngine_Camera__get_cameraType(pUVar3);
					if (iVar13 == 2) goto LAB_18039d1da;
					pUVar4 = this->m_temporalAccumRT;
					if (pUVar4 == (UnityEngine_RenderTexture_array *)0x0) goto LAB_18039d6c9;
					uVar1 = this->m_curTemporalIdx;
					if (*(uint *)&pUVar4->max_length <= uVar1) goto LAB_18039d6cf;
					UnityEngine_Rendering_RenderTargetIdentifier___ctor((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_48,(UnityEngine_Texture_o *)pUVar4->m_Items[uVar1]);
					_auStack_b8 = auStack_48;
					uStack_98._0_4_ = (int32_t)uStack_28;
					uStack_98._4_4_ = uStack_28._4_4_;
					_auStack_a8 = auStack_38;
					UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_b8);
					pUVar5 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_occlusionMat;
					if ((this->m_sampleStep == 0) || (this->FilterEnabled == false)) {
	LAB_18039d087:
						iVar12 = 0x25;
					}
					else {
						pUVar3 = this->m_targetCamera;
						if (pUVar3 == (UnityEngine_Camera_o *)0x0) goto LAB_18039d6c9;
						iVar12 = UnityEngine_Camera__get_cameraType(pUVar3);
						if (((iVar12 == 2) || (this->ApplyMethod == 1)) || (iVar12 = 0x26, this->m_sampleStep < 2)) goto LAB_18039d087;
					}
					AmplifyOcclusionEffect__PerformBlit(this,cb,pUVar5,iVar12);
					_auStack_b8 = auStack_48;
					uStack_98._0_4_ = (int32_t)uStack_28;
					uStack_98._4_4_ = uStack_28._4_4_;
					_auStack_a8 = auStack_38;
					UnityEngine_Rendering_CommandBuffer__SetGlobalTexture(cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_TemporalAccumm,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_b8);
					pUVar14 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_88,2);
					auStack_b8._0_4_ = pUVar14->m_Type;
					auStack_b8._4_4_ = pUVar14->m_NameID;
					iStack_b0 = pUVar14->m_InstanceID;
					uStack_ac = *(undefined4 *)&pUVar14->field_0xc;
					auStack_a8 = pUVar14->m_BufferPointer;
					iStack_a0 = pUVar14->m_MipLevel;
					iStack_9c = pUVar14->m_CubeFace;
					uStack_98._0_4_ = pUVar14->m_DepthSlice;
					uStack_98._4_4_ = *(undefined4 *)&pUVar14->field_0x24;
					UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_b8);
					pUVar5 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat;
					if (DAT_183441c3c == '\0') {
						FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
						DAT_183441c3c = '\x01';
					}
					pUVar6 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
					if (DAT_183441c98 == '\0') {
						FUN_1802b54c0(&UnityEngine_Matrix4x4_TypeInfo);
						DAT_183441c98 = '\x01';
					}
					pUVar7 = UnityEngine_Matrix4x4_TypeInfo->static_fields;
					UStack_88.m00 = (pUVar7->identityMatrix).m00;
					UStack_88.m10 = (pUVar7->identityMatrix).m10;
					UStack_88.m20 = (pUVar7->identityMatrix).m20;
					UStack_88.m30 = (pUVar7->identityMatrix).m30;
					UStack_88.m01 = (pUVar7->identityMatrix).m01;
					UStack_88.m11 = (pUVar7->identityMatrix).m11;
					UStack_88.m21 = (pUVar7->identityMatrix).m21;
					UStack_88.m31 = (pUVar7->identityMatrix).m31;
					UStack_88.m02 = (pUVar7->identityMatrix).m02;
					UStack_88.m12 = (pUVar7->identityMatrix).m12;
					UStack_88.m22 = (pUVar7->identityMatrix).m22;
					UStack_88.m32 = (pUVar7->identityMatrix).m32;
					UStack_88.m03 = (pUVar7->identityMatrix).m03;
					UStack_88.m13 = (pUVar7->identityMatrix).m13;
					UStack_88.m23 = (pUVar7->identityMatrix).m23;
					UStack_88.m33 = (pUVar7->identityMatrix).m33;
					UnityEngine_Rendering_CommandBuffer__DrawMesh(cb,pUVar6,&UStack_88,pUVar5,0,0xf);
				}
				if ((this->m_sampleStep != 0) && (this->FilterEnabled != false)) {
					pUVar3 = this->m_targetCamera;
					if (pUVar3 == (UnityEngine_Camera_o *)0x0) {
	LAB_18039d6c9:
						FUN_1802b5710();
						pcVar9 = (code *)swi(3);
						(*pcVar9)();
						return;
					}
					iVar12 = UnityEngine_Camera__get_cameraType(pUVar3);
					if ((iVar12 != 2) && (this->ApplyMethod != 1)) {
						AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseTemporaryRT(cb,id);
					}
				}
				goto LAB_18039d656;
			}
		}
		iVar12 = AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_CurrOcclusionDepth;
		pUVar14 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_b8,(UnityEngine_Texture_o *)this->m_occlusionDepthRT);
		UStack_88.m00 = (float)pUVar14->m_Type;
		UStack_88.m10 = (float)pUVar14->m_NameID;
		UStack_88.m20 = (float)pUVar14->m_InstanceID;
		UStack_88.m30 = *(float *)&pUVar14->field_0xc;
		UStack_88.m01 = *(float *)&pUVar14->m_BufferPointer;
		UStack_88.m11 = *(float *)((longlong)&pUVar14->m_BufferPointer + 4);
		UStack_88.m21 = (float)pUVar14->m_MipLevel;
		UStack_88.m31 = (float)pUVar14->m_CubeFace;
		UStack_88.m02 = (float)pUVar14->m_DepthSlice;
		UStack_88.m12 = *(float *)&pUVar14->field_0x24;
		UnityEngine_Rendering_CommandBuffer__SetGlobalTexture(cb,iVar12,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_88);
		pUVar14 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_b8,2);
		UStack_88.m00 = (float)pUVar14->m_Type;
		UStack_88.m10 = (float)pUVar14->m_NameID;
		UStack_88.m20 = (float)pUVar14->m_InstanceID;
		UStack_88.m30 = *(float *)&pUVar14->field_0xc;
		UStack_88.m01 = *(float *)&pUVar14->m_BufferPointer;
		UStack_88.m11 = *(float *)((longlong)&pUVar14->m_BufferPointer + 4);
		UStack_88.m21 = (float)pUVar14->m_MipLevel;
		UStack_88.m31 = (float)pUVar14->m_CubeFace;
		UStack_88.m02 = (float)pUVar14->m_DepthSlice;
		UStack_88.m12 = *(float *)&pUVar14->field_0x24;
		UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_88);
		pUVar5 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat;
		if (DAT_183441c3c == '\0') {
			FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
			DAT_183441c3c = '\x01';
		}
		pUVar6 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
		if (DAT_183441c98 == '\0') {
			FUN_1802b54c0(&UnityEngine_Matrix4x4_TypeInfo);
			DAT_183441c98 = '\x01';
		}
		pUVar7 = UnityEngine_Matrix4x4_TypeInfo->static_fields;
		UStack_88.m00 = (pUVar7->identityMatrix).m00;
		UStack_88.m10 = (pUVar7->identityMatrix).m10;
		UStack_88.m20 = (pUVar7->identityMatrix).m20;
		UStack_88.m30 = (pUVar7->identityMatrix).m30;
		UStack_88.m01 = (pUVar7->identityMatrix).m01;
		UStack_88.m11 = (pUVar7->identityMatrix).m11;
		UStack_88.m21 = (pUVar7->identityMatrix).m21;
		UStack_88.m31 = (pUVar7->identityMatrix).m31;
		UStack_88.m02 = (pUVar7->identityMatrix).m02;
		UStack_88.m12 = (pUVar7->identityMatrix).m12;
		UStack_88.m22 = (pUVar7->identityMatrix).m22;
		UStack_88.m32 = (pUVar7->identityMatrix).m32;
		UStack_88.m03 = (pUVar7->identityMatrix).m03;
		UStack_88.m13 = (pUVar7->identityMatrix).m13;
		UStack_88.m23 = (pUVar7->identityMatrix).m23;
		UStack_88.m33 = (pUVar7->identityMatrix).m33;
		UnityEngine_Rendering_CommandBuffer__DrawMesh(cb,pUVar6,&UStack_88,pUVar5,0,9);
	LAB_18039d656:
		pUVar14 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_b8,(UnityEngine_Texture_o *)0x0);
		UStack_88.m00 = (float)pUVar14->m_Type;
		UStack_88.m10 = (float)pUVar14->m_NameID;
		UStack_88.m20 = (float)pUVar14->m_InstanceID;
		UStack_88.m30 = *(float *)&pUVar14->field_0xc;
		UStack_88.m01 = *(float *)&pUVar14->m_BufferPointer;
		UStack_88.m11 = *(float *)((longlong)&pUVar14->m_BufferPointer + 4);
		UStack_88.m21 = (float)pUVar14->m_MipLevel;
		UStack_88.m31 = (float)pUVar14->m_CubeFace;
		UStack_88.m02 = (float)pUVar14->m_DepthSlice;
		UStack_88.m12 = *(float *)&pUVar14->field_0x24;
		UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_88);
		UnityEngine_Rendering_CommandBuffer__EndSample(cb,"AO 3 - ApplyPostEffect");
		return;
	}

	// RVA: 0x39B620 Offset: 0x39AA20 VA: 0x18039B620
	private void commandBuffer_FillApplyDebug(CommandBuffer cb)
	{
		// Ghidra: void AmplifyOcclusionEffect__commandBuffer_FillApplyDebug(AmplifyOcclusionEffect_o *this, UnityEngine_Rendering_CommandBuffer_o *cb, MethodInfo *method)
		uint uVar1;
		UnityEngine_Camera_o *pUVar2;
		UnityEngine_RenderTexture_array *pUVar3;
		UnityEngine_Rendering_RenderTargetIdentifier_array *pUVar4;
		UnityEngine_Mesh_o *mesh;
		UnityEngine_Matrix4x4_StaticFields *pUVar5;
		code *pcVar6;
		int32_t iVar7;
		undefined4 uVar8;
		int32_t iVar9;
		int32_t iVar10;
		int32_t iVar11;
		UnityEngine_Rendering_RenderTargetIdentifier_o *pUVar12;
		UnityEngine_Material_o *pUVar13;
		undefined auStack_b8 [8];
		int32_t iStack_b0;
		undefined4 uStack_ac;
		undefined auStack_a8 [8];
		int32_t iStack_a0;
		int32_t iStack_9c;
		undefined8 uStack_98;
		UnityEngine_Matrix4x4_o UStack_88;
		undefined auStack_48 [16];
		undefined auStack_38 [16];
		undefined8 uStack_28;

		if (DAT_183441c4c == '\0') {
			FUN_1802b54c0(&AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo);
			FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
			FUN_1802b54c0(&AmplifyOcclusion_PropertyID_TypeInfo);
			FUN_1802b54c0(&StringLiteral_18095/*"AO 3 - ApplyDebug"*/);
			DAT_183441c4c = '\x01';
		}
		uStack_28._0_4_ = 0;
		uStack_28._4_4_ = 0;
		auStack_48 = ZEXT816(0);
		auStack_38 = ZEXT816(0);
		if (cb == (UnityEngine_Rendering_CommandBuffer_o *)0x0) goto LAB_18039bcb3;
		UnityEngine_Rendering_CommandBuffer__BeginSample(cb,"AO 3 - ApplyDebug");
		if ((this->m_sampleStep != 0) && (this->FilterEnabled != false)) {
			pUVar2 = this->m_targetCamera;
			if (pUVar2 == (UnityEngine_Camera_o *)0x0) goto LAB_18039bcb3;
			iVar9 = UnityEngine_Camera__get_cameraType(pUVar2);
			if (iVar9 != 2) {
				AmplifyOcclusionEffect__commandBuffer_TemporalFilter(this,cb);
				iVar10 = 0;
				iVar9 = 0;
				if ((this->m_sampleStep != 0) && (iVar9 = iVar10, this->FilterEnabled != false)) {
					pUVar2 = this->m_targetCamera;
					if (pUVar2 == (UnityEngine_Camera_o *)0x0) goto LAB_18039bcb3;
					iVar10 = UnityEngine_Camera__get_cameraType(pUVar2);
					if ((iVar10 != 2) && (this->ApplyMethod != 1)) {
						iVar9 = AmplifyOcclusionEffect__commandBuffer_NeighborMotionIntensity(this,cb,this->m_target.fullWidth,this->m_target.fullHeight);
					}
				}
				if ((((this->Downsample == false) || (this->FilterDownsample == false)) || (this->m_sampleStep == 0)) || (this->FilterEnabled == false)) {
	LAB_18039b91b:
					pUVar4 = this->applyDebugTargetsTemporal;
					iVar10 = 2;
					pUVar12 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_88,2);
					if (pUVar4 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) {
	LAB_18039bcc5:
						FUN_1802b5710();
						pcVar6 = (code *)swi(3);
						(*pcVar6)();
						return;
					}
					if (*(int *)&pUVar4->max_length == 0) {
	LAB_18039bcbf:
						FUN_1802b5700();
						pcVar6 = (code *)swi(3);
						(*pcVar6)();
						return;
					}
					iVar11 = pUVar12->m_NameID;
					iVar7 = pUVar12->m_InstanceID;
					uVar8 = *(undefined4 *)&pUVar12->field_0xc;
					pUVar4->m_Items[0].m_Type = pUVar12->m_Type;
					pUVar4->m_Items[0].m_NameID = iVar11;
					pUVar4->m_Items[0].m_InstanceID = iVar7;
					*(undefined4 *)&pUVar4->m_Items[0].field_0xc = uVar8;
					uVar8 = *(undefined4 *)((longlong)&pUVar12->m_BufferPointer + 4);
					iVar11 = pUVar12->m_MipLevel;
					iVar7 = pUVar12->m_CubeFace;
					*(undefined4 *)&pUVar4->m_Items[0].m_BufferPointer = *(undefined4 *)&pUVar12->m_BufferPointer;
					*(undefined4 *)((longlong)&pUVar4->m_Items[0].m_BufferPointer + 4) = uVar8;
					pUVar4->m_Items[0].m_MipLevel = iVar11;
					pUVar4->m_Items[0].m_CubeFace = iVar7;
					uVar8 = *(undefined4 *)&pUVar12->field_0x24;
					pUVar4->m_Items[0].m_DepthSlice = pUVar12->m_DepthSlice;
					*(undefined4 *)&pUVar4->m_Items[0].field_0x24 = uVar8;
					pUVar3 = this->m_temporalAccumRT;
					pUVar4 = this->applyDebugTargetsTemporal;
					if (pUVar3 == (UnityEngine_RenderTexture_array *)0x0) goto LAB_18039bcc5;
					uVar1 = this->m_curTemporalIdx;
					if (*(uint *)&pUVar3->max_length <= uVar1) goto LAB_18039bcbf;
					uStack_98._0_4_ = 0;
					uStack_98._4_4_ = 0;
					_auStack_b8 = ZEXT816(0);
					_auStack_a8 = ZEXT816(0);
					UnityEngine_Rendering_RenderTargetIdentifier___ctor((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_b8,(UnityEngine_Texture_o *)pUVar3->m_Items[uVar1]);
					if (pUVar4 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039bcc5;
					if (*(uint *)&pUVar4->max_length < 2) goto LAB_18039bcbf;
					pUVar4->m_Items[1].m_Type = auStack_b8._0_4_;
					pUVar4->m_Items[1].m_NameID = auStack_b8._4_4_;
					pUVar4->m_Items[1].m_InstanceID = iStack_b0;
					*(undefined4 *)&pUVar4->m_Items[1].field_0xc = uStack_ac;
					*(undefined4 *)&pUVar4->m_Items[1].m_BufferPointer = auStack_a8._0_4_;
					*(undefined4 *)((longlong)&pUVar4->m_Items[1].m_BufferPointer + 4) = auStack_a8._4_4_;
					pUVar4->m_Items[1].m_MipLevel = iStack_a0;
					pUVar4->m_Items[1].m_CubeFace = iStack_9c;
					pUVar4->m_Items[1].m_DepthSlice = (int32_t)uStack_98;
					*(undefined4 *)&pUVar4->m_Items[1].field_0x24 = uStack_98._4_4_;
					pUVar4 = this->applyDebugTargetsTemporal;
					if (pUVar4 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039bcc5;
					if (*(int *)&pUVar4->max_length == 0) goto LAB_18039bcbf;
					UStack_88.m00 = (float)pUVar4->m_Items[0].m_Type;
					UStack_88.m10 = (float)pUVar4->m_Items[0].m_NameID;
					UStack_88.m20 = (float)pUVar4->m_Items[0].m_InstanceID;
					UStack_88.m30 = *(float *)&pUVar4->m_Items[0].field_0xc;
					UStack_88.m01 = *(float *)&pUVar4->m_Items[0].m_BufferPointer;
					UStack_88.m11 = *(float *)((longlong)&pUVar4->m_Items[0].m_BufferPointer + 4);
					UStack_88.m21 = (float)pUVar4->m_Items[0].m_MipLevel;
					UStack_88.m31 = (float)pUVar4->m_Items[0].m_CubeFace;
					UStack_88.m02 = (float)pUVar4->m_Items[0].m_DepthSlice;
					UStack_88.m12 = *(float *)&pUVar4->m_Items[0].field_0x24;
					UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,pUVar4,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_88);
					pUVar13 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat;
					if ((this->m_sampleStep != 0) && (this->FilterEnabled != false)) {
						pUVar2 = this->m_targetCamera;
						if (pUVar2 == (UnityEngine_Camera_o *)0x0) goto LAB_18039bcc5;
						iVar11 = UnityEngine_Camera__get_cameraType(pUVar2);
						if (((iVar11 != 2) && (this->ApplyMethod != 1)) && (1 < this->m_sampleStep)) goto LAB_18039ba7d;
					}
					iVar10 = 1;
				}
				else {
					pUVar2 = this->m_targetCamera;
					if (pUVar2 == (UnityEngine_Camera_o *)0x0) goto LAB_18039bcb3;
					iVar10 = UnityEngine_Camera__get_cameraType(pUVar2);
					if (iVar10 == 2) goto LAB_18039b91b;
					pUVar3 = this->m_temporalAccumRT;
					if (pUVar3 == (UnityEngine_RenderTexture_array *)0x0) goto LAB_18039bcb3;
					uVar1 = this->m_curTemporalIdx;
					if (*(uint *)&pUVar3->max_length <= uVar1) {
						FUN_1802b5700();
						pcVar6 = (code *)swi(3);
						(*pcVar6)();
						return;
					}
					UnityEngine_Rendering_RenderTargetIdentifier___ctor((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_48,(UnityEngine_Texture_o *)pUVar3->m_Items[uVar1]);
					_auStack_b8 = auStack_48;
					uStack_98._0_4_ = (int32_t)uStack_28;
					uStack_98._4_4_ = uStack_28._4_4_;
					_auStack_a8 = auStack_38;
					UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_b8);
					pUVar13 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_occlusionMat;
					if ((this->m_sampleStep == 0) || (this->FilterEnabled == false)) {
	LAB_18039b85b:
						iVar10 = 0x25;
					}
					else {
						pUVar2 = this->m_targetCamera;
						if (pUVar2 == (UnityEngine_Camera_o *)0x0) goto LAB_18039bcb3;
						iVar10 = UnityEngine_Camera__get_cameraType(pUVar2);
						if (((iVar10 == 2) || (this->ApplyMethod == 1)) || (iVar10 = 0x26, this->m_sampleStep < 2)) goto LAB_18039b85b;
					}
					AmplifyOcclusionEffect__PerformBlit(this,cb,pUVar13,iVar10);
					_auStack_b8 = auStack_48;
					uStack_98._0_4_ = (int32_t)uStack_28;
					uStack_98._4_4_ = uStack_28._4_4_;
					_auStack_a8 = auStack_38;
					UnityEngine_Rendering_CommandBuffer__SetGlobalTexture(cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_TemporalAccumm,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_b8);
					pUVar12 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_88,2);
					auStack_b8._0_4_ = pUVar12->m_Type;
					auStack_b8._4_4_ = pUVar12->m_NameID;
					iStack_b0 = pUVar12->m_InstanceID;
					uStack_ac = *(undefined4 *)&pUVar12->field_0xc;
					auStack_a8 = pUVar12->m_BufferPointer;
					iStack_a0 = pUVar12->m_MipLevel;
					iStack_9c = pUVar12->m_CubeFace;
					uStack_98._0_4_ = pUVar12->m_DepthSlice;
					uStack_98._4_4_ = *(undefined4 *)&pUVar12->field_0x24;
					UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_b8);
					iVar10 = 0xe;
					pUVar13 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat;
				}
	LAB_18039ba7d:
				AmplifyOcclusionEffect__PerformBlit(this,cb,pUVar13,iVar10);
				if ((this->m_sampleStep != 0) && (this->FilterEnabled != false)) {
					pUVar2 = this->m_targetCamera;
					if (pUVar2 == (UnityEngine_Camera_o *)0x0) {
	LAB_18039bcb3:
						FUN_1802b5710();
						pcVar6 = (code *)swi(3);
						(*pcVar6)();
						return;
					}
					iVar10 = UnityEngine_Camera__get_cameraType(pUVar2);
					if ((iVar10 != 2) && (this->ApplyMethod != 1)) {
						AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseTemporaryRT(cb,iVar9);
					}
				}
				goto LAB_18039bc40;
			}
		}
		iVar9 = AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_CurrOcclusionDepth;
		pUVar12 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_b8,(UnityEngine_Texture_o *)this->m_occlusionDepthRT);
		UStack_88.m00 = (float)pUVar12->m_Type;
		UStack_88.m10 = (float)pUVar12->m_NameID;
		UStack_88.m20 = (float)pUVar12->m_InstanceID;
		UStack_88.m30 = *(float *)&pUVar12->field_0xc;
		UStack_88.m01 = *(float *)&pUVar12->m_BufferPointer;
		UStack_88.m11 = *(float *)((longlong)&pUVar12->m_BufferPointer + 4);
		UStack_88.m21 = (float)pUVar12->m_MipLevel;
		UStack_88.m31 = (float)pUVar12->m_CubeFace;
		UStack_88.m02 = (float)pUVar12->m_DepthSlice;
		UStack_88.m12 = *(float *)&pUVar12->field_0x24;
		UnityEngine_Rendering_CommandBuffer__SetGlobalTexture(cb,iVar9,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_88);
		pUVar12 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_b8,2);
		UStack_88.m00 = (float)pUVar12->m_Type;
		UStack_88.m10 = (float)pUVar12->m_NameID;
		UStack_88.m20 = (float)pUVar12->m_InstanceID;
		UStack_88.m30 = *(float *)&pUVar12->field_0xc;
		UStack_88.m01 = *(float *)&pUVar12->m_BufferPointer;
		UStack_88.m11 = *(float *)((longlong)&pUVar12->m_BufferPointer + 4);
		UStack_88.m21 = (float)pUVar12->m_MipLevel;
		UStack_88.m31 = (float)pUVar12->m_CubeFace;
		UStack_88.m02 = (float)pUVar12->m_DepthSlice;
		UStack_88.m12 = *(float *)&pUVar12->field_0x24;
		UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_88);
		pUVar13 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat;
		if (DAT_183441c3c == '\0') {
			FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
			DAT_183441c3c = '\x01';
		}
		mesh = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
		if (DAT_183441c98 == '\0') {
			FUN_1802b54c0(&UnityEngine_Matrix4x4_TypeInfo);
			DAT_183441c98 = '\x01';
		}
		pUVar5 = UnityEngine_Matrix4x4_TypeInfo->static_fields;
		UStack_88.m00 = (pUVar5->identityMatrix).m00;
		UStack_88.m10 = (pUVar5->identityMatrix).m10;
		UStack_88.m20 = (pUVar5->identityMatrix).m20;
		UStack_88.m30 = (pUVar5->identityMatrix).m30;
		UStack_88.m01 = (pUVar5->identityMatrix).m01;
		UStack_88.m11 = (pUVar5->identityMatrix).m11;
		UStack_88.m21 = (pUVar5->identityMatrix).m21;
		UStack_88.m31 = (pUVar5->identityMatrix).m31;
		UStack_88.m02 = (pUVar5->identityMatrix).m02;
		UStack_88.m12 = (pUVar5->identityMatrix).m12;
		UStack_88.m22 = (pUVar5->identityMatrix).m22;
		UStack_88.m32 = (pUVar5->identityMatrix).m32;
		UStack_88.m03 = (pUVar5->identityMatrix).m03;
		UStack_88.m13 = (pUVar5->identityMatrix).m13;
		UStack_88.m23 = (pUVar5->identityMatrix).m23;
		UStack_88.m33 = (pUVar5->identityMatrix).m33;
		UnityEngine_Rendering_CommandBuffer__DrawMesh(cb,mesh,&UStack_88,pUVar13,0,0);
	LAB_18039bc40:
		pUVar12 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_b8,(UnityEngine_Texture_o *)0x0);
		UStack_88.m00 = (float)pUVar12->m_Type;
		UStack_88.m10 = (float)pUVar12->m_NameID;
		UStack_88.m20 = (float)pUVar12->m_InstanceID;
		UStack_88.m30 = *(float *)&pUVar12->field_0xc;
		UStack_88.m01 = *(float *)&pUVar12->m_BufferPointer;
		UStack_88.m11 = *(float *)((longlong)&pUVar12->m_BufferPointer + 4);
		UStack_88.m21 = (float)pUVar12->m_MipLevel;
		UStack_88.m31 = (float)pUVar12->m_CubeFace;
		UStack_88.m02 = (float)pUVar12->m_DepthSlice;
		UStack_88.m12 = *(float *)&pUVar12->field_0x24;
		UnityEngine_Rendering_CommandBuffer__SetRenderTarget(cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_88);
		UnityEngine_Rendering_CommandBuffer__EndSample(cb,"AO 3 - ApplyDebug");
		return;
	}

	// RVA: 0x399C00 Offset: 0x399000 VA: 0x180399C00
	private void UpdateGlobalShaderConstants(CommandBuffer cb)
	{
		// Ghidra: void AmplifyOcclusionEffect__UpdateGlobalShaderConstants(AmplifyOcclusionEffect_o *this, UnityEngine_Rendering_CommandBuffer_o *cb, MethodInfo *method)
		bool isDownsample;
		UnityEngine_Camera_o *__this_00;
		code *pcVar1;
		int32_t iVar2;
		bool isFilterDownsample;

		if (DAT_183441c4d == '\0') {
			FUN_1802b54c0(&AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo);
			DAT_183441c4d = '\x01';
		}
		isDownsample = this->Downsample;
		__this_00 = this->m_targetCamera;
		if ((((isDownsample == false) || (this->FilterDownsample == false)) || (this->m_sampleStep == 0)) || (this->FilterEnabled == false)) {
			isFilterDownsample = false;
		}
		else {
			if (__this_00 == (UnityEngine_Camera_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			iVar2 = UnityEngine_Camera__get_cameraType(__this_00);
			isFilterDownsample = iVar2 != 2;
		}
		AmplifyOcclusion_AmplifyOcclusionCommon__UpdateGlobalShaderConstants(cb,&this->m_target,__this_00,isDownsample,isFilterDownsample);
		return;
	}

	// RVA: 0x399710 Offset: 0x398B10 VA: 0x180399710
	private void UpdateGlobalShaderConstants_AmbientOcclusion(CommandBuffer cb)
	{
		// Ghidra: void AmplifyOcclusionEffect__UpdateGlobalShaderConstants_AmbientOcclusion(AmplifyOcclusionEffect_o *this, UnityEngine_Rendering_CommandBuffer_o *cb, MethodInfo *method)
		float fVar1;
		uint32_t aSampleStep;
		UnityEngine_Camera_o *pUVar2;
		code *pcVar3;
		undefined4 uVar4;
		undefined4 uVar5;
		undefined4 uVar6;
		undefined4 uVar7;
		undefined4 uVar8;
		undefined4 uVar9;
		AmplifyOcclusionEffect_Fields *pAVar10;
		int32_t iVar11;
		float fVar12;
		UnityEngine_Color_Fields aUStack_48 [4];

		if (DAT_183441c4e == '\0') {
			FUN_1802b54c0(&AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo);
			FUN_1802b54c0(&AmplifyOcclusion_PropertyID_TypeInfo);
			DAT_183441c4e = '\x01';
		}
		if (cb != (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
			UnityEngine_Rendering_CommandBuffer__SetGlobalFloat(cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_Radius,this->Radius);
			UnityEngine_Rendering_CommandBuffer__SetGlobalFloat(cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_PowExponent,this->PowerExponent);
			fVar12 = this->Bias;
			UnityEngine_Rendering_CommandBuffer__SetGlobalFloat(cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_Bias,fVar12 * fVar12);
			pAVar10 = &this->fields;
			uVar4 = (pAVar10->Tint).r;
			uVar5 = (pAVar10->Tint).g;
			uVar6 = (pAVar10->Tint).b;
			aUStack_48[0].b = (float)uVar6;
			aUStack_48[0].g = (float)uVar5;
			aUStack_48[0].r = (float)uVar4;
			aUStack_48[0].a = this->Intensity;
			UnityEngine_Rendering_CommandBuffer__SetGlobalColor(cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_Levels,(UnityEngine_Color_o *)aUStack_48);
			fVar12 = 1.0 - this->Thickness;
			UnityEngine_Rendering_CommandBuffer__SetGlobalFloat(cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_ThicknessDecay,(1.0 - fVar12 * fVar12) * 0.98);
			pUVar2 = this->m_targetCamera;
			if (pUVar2 != (UnityEngine_Camera_o *)0x0) {
				fVar12 = UnityEngine_Camera__get_farClipPlane(pUVar2);
				fVar12 = fVar12 * this->m_oneOverDepthScale;
				UnityEngine_Rendering_CommandBuffer__SetGlobalFloat(cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_BufDepthToLinearEye,fVar12);
				if (this->BlurEnabled != false) {
					fVar1 = this->BlurSharpness;
					UnityEngine_Rendering_CommandBuffer__SetGlobalFloat(cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_BlurSharpness,fVar1 * 100.0 * fVar12);
				}
				if (this->FadeEnabled == false) {
					aUStack_48[0] = (UnityEngine_Color_Fields)ZEXT816(0);
					UnityEngine_Rendering_CommandBuffer__SetGlobalVector(cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_FadeParams,(UnityEngine_Vector4_o *)aUStack_48);
				}
				else {
					fVar12 = this->FadeStart;
					if (fVar12 < 0.0) {
						fVar12 = 0.0;
					}
					fVar1 = this->FadeLength;
					this->FadeStart = fVar12;
					fVar12 = 0.01;
					if (0.01 <= fVar1) {
						fVar12 = fVar1;
					}
					this->FadeLength = fVar12;
					aUStack_48[0].g = 1.0 / fVar12;
					aUStack_48[0].r = this->FadeStart;
					aUStack_48[0].b = 0.0;
					aUStack_48[0].a = 0.0;
					UnityEngine_Rendering_CommandBuffer__SetGlobalVector(cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_FadeParams,(UnityEngine_Vector4_o *)aUStack_48);
					fVar12 = 1.0 - this->FadeToThickness;
					aUStack_48[0].g = this->FadeToRadius;
					aUStack_48[0].r = this->FadeToIntensity;
					aUStack_48[0].b = this->FadeToPowerExponent;
					aUStack_48[0].a = (1.0 - fVar12 * fVar12) * 0.98;
					UnityEngine_Rendering_CommandBuffer__SetGlobalVector(cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_FadeValues,(UnityEngine_Vector4_o *)aUStack_48);
					pAVar10 = &this->fields;
					uVar7 = (pAVar10->FadeToTint).r;
					uVar8 = (pAVar10->FadeToTint).g;
					uVar9 = (pAVar10->FadeToTint).b;
					aUStack_48[0].b = (float)uVar9;
					aUStack_48[0].g = (float)uVar8;
					aUStack_48[0].r = (float)uVar7;
					aUStack_48[0].a = 0.0;
					UnityEngine_Rendering_CommandBuffer__SetGlobalColor(cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_FadeToTint,(UnityEngine_Color_o *)aUStack_48);
				}
				if ((this->m_sampleStep != 0) && (this->FilterEnabled != false)) {
					pUVar2 = this->m_targetCamera;
					if (pUVar2 == (UnityEngine_Camera_o *)0x0) goto LAB_180399b72;
					iVar11 = UnityEngine_Camera__get_cameraType(pUVar2);
					if (iVar11 != 2) {
						aSampleStep = this->m_sampleStep;
						AmplifyOcclusion_AmplifyOcclusionCommon__CommandBuffer_TemporalFilterDirectionsOffsets(cb,aSampleStep);
						return;
					}
				}
				UnityEngine_Rendering_CommandBuffer__SetGlobalFloat(cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_TemporalDirections,0.0);
				UnityEngine_Rendering_CommandBuffer__SetGlobalFloat(cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_TemporalOffsets,0.0);
				return;
			}
		}
	LAB_180399b72:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x399B80 Offset: 0x398F80 VA: 0x180399B80
	private void UpdateGlobalShaderConstants_Matrices(CommandBuffer cb)
	{
		// Ghidra: void AmplifyOcclusionEffect__UpdateGlobalShaderConstants_Matrices(AmplifyOcclusionEffect_o *this, UnityEngine_Rendering_CommandBuffer_o *cb, MethodInfo *method)
		AmplifyOcclusion_AmplifyOcclusionViewProjMatrix_o *__this_00;
		UnityEngine_Camera_o *__this_01;
		code *pcVar1;
		int32_t iVar2;
		bool isUsingTemporalFilter;

		__this_00 = this->m_viewProjMatrix;
		__this_01 = this->m_targetCamera;
		if ((this->m_sampleStep == 0) || (this->FilterEnabled == false)) {
			isUsingTemporalFilter = false;
		}
		else {
			if (__this_01 == (UnityEngine_Camera_o *)0x0) goto LAB_180399bf9;
			iVar2 = UnityEngine_Camera__get_cameraType(__this_01);
			isUsingTemporalFilter = iVar2 != 2;
		}
		if (__this_00 != (AmplifyOcclusion_AmplifyOcclusionViewProjMatrix_o *)0x0) {
			AmplifyOcclusion_AmplifyOcclusionViewProjMatrix__UpdateGlobalShaderConstants_Matrices(__this_00,cb,__this_01,isUsingTemporalFilter);
			return;
		}
	LAB_180399bf9:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x399FF0 Offset: 0x3993F0 VA: 0x180399FF0
	public void .ctor()
	{
		// Ghidra: void AmplifyOcclusionEffect___ctor(AmplifyOcclusionEffect_o *this, MethodInfo *method)
		code *pcVar1;
		undefined4 uVar2;
		int32_t iVar3;
		int32_t iVar4;
		UnityEngine_Rendering_RenderTargetIdentifier_array *pUVar5;
		UnityEngine_Rendering_RenderTargetIdentifier_o *pUVar6;
		AmplifyOcclusion_AmplifyOcclusionViewProjMatrix_o *__this_00;
		UnityEngine_Rendering_RenderTargetIdentifier_o UStack_38;

		if (DAT_183441c4f == '\0') {
			FUN_1802b54c0(&AmplifyOcclusion_AmplifyOcclusionViewProjMatrix_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Rendering_RenderTargetIdentifier___TypeInfo);
			DAT_183441c4f = '\x01';
		}
		this->m_oneOverDepthScale = 1.526624e-05;
		this->SampleCount = 1;
		this->PerPixelNormals = 1;
		this->Intensity = 1.0;
		this->Tint.r = 0.0;
		this->Tint.g = 0.0;
		this->Tint.b = 0.0;
		this->Tint.a = 1.0;
		this->Radius = 2.0;
		this->PowerExponent = 1.8;
		this->Bias = 0.05;
		this->Thickness = 1.0;
		this->Downsample = true;
		this->CacheAware = true;
		this->FadeStart = 100.0;
		this->FadeLength = 50.0;
		this->FadeToTint.r = 0.0;
		this->FadeToTint.g = 0.0;
		this->FadeToTint.b = 0.0;
		this->FadeToTint.a = 1.0;
		this->FadeToRadius = 2.0;
		this->FadeToPowerExponent = 1.0;
		this->FadeToThickness = 1.0;
		this->BlurEnabled = true;
		this->BlurRadius = 3;
		this->BlurPasses = 1;
		this->BlurSharpness = 15.0;
		this->FilterEnabled = true;
		this->FilterDownsample = true;
		this->FilterBlending = 0.8;
		this->FilterResponse = 0.5;
		this->m_HDR = true;
		this->m_MSAA = true;
		this->m_prevFilterEnabled = true;
		this->m_prevFilterDownsample = true;
		this->m_prevHDR = true;
		this->m_prevMSAA = true;
		pUVar5 = (UnityEngine_Rendering_RenderTargetIdentifier_array *)FUN_1802b4870(UnityEngine_Rendering_RenderTargetIdentifier___TypeInfo,2);
		this->applyDebugTargetsTemporal = pUVar5;
		thunk_FUN_180331db0(&this->applyDebugTargetsTemporal,pUVar5);
		pUVar5 = (UnityEngine_Rendering_RenderTargetIdentifier_array *)FUN_1802b4870(UnityEngine_Rendering_RenderTargetIdentifier___TypeInfo,3);
		this->applyDeferredTargets_Log_Temporal = pUVar5;
		thunk_FUN_180331db0(&this->applyDeferredTargets_Log_Temporal,pUVar5);
		pUVar5 = (UnityEngine_Rendering_RenderTargetIdentifier_array *)FUN_1802b4870(UnityEngine_Rendering_RenderTargetIdentifier___TypeInfo,3);
		this->applyDeferredTargetsTemporal = pUVar5;
		thunk_FUN_180331db0(&this->applyDeferredTargetsTemporal,pUVar5);
		pUVar5 = (UnityEngine_Rendering_RenderTargetIdentifier_array *)FUN_1802b4870(UnityEngine_Rendering_RenderTargetIdentifier___TypeInfo,2);
		this->applyOcclusionTemporal = pUVar5;
		thunk_FUN_180331db0(&this->applyOcclusionTemporal,pUVar5);
		pUVar5 = (UnityEngine_Rendering_RenderTargetIdentifier_array *)FUN_1802b4870(UnityEngine_Rendering_RenderTargetIdentifier___TypeInfo,2);
		this->applyPostEffectTargetsTemporal = pUVar5;
		thunk_FUN_180331db0(&this->applyPostEffectTargetsTemporal,pUVar5);
		this->m_occlusionRTFormat = 0xd;
		this->m_temporaryEmissionRTFormat = 8;
		this->m_motionIntensityRTFormat = 0x10;
		this->m_paramsChanged = true;
		this->m_clearHistory = true;
		pUVar5 = (UnityEngine_Rendering_RenderTargetIdentifier_array *)FUN_1802b4870(UnityEngine_Rendering_RenderTargetIdentifier___TypeInfo,2);
		pUVar6 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit(&UStack_38,10);
		if (pUVar5 != (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) {
			if (*(int *)&pUVar5->max_length != 0) {
				iVar3 = pUVar6->m_NameID;
				iVar4 = pUVar6->m_InstanceID;
				uVar2 = *(undefined4 *)&pUVar6->field_0xc;
				pUVar5->m_Items[0].m_Type = pUVar6->m_Type;
				pUVar5->m_Items[0].m_NameID = iVar3;
				pUVar5->m_Items[0].m_InstanceID = iVar4;
				*(undefined4 *)&pUVar5->m_Items[0].field_0xc = uVar2;
				uVar2 = *(undefined4 *)((longlong)&pUVar6->m_BufferPointer + 4);
				iVar3 = pUVar6->m_MipLevel;
				iVar4 = pUVar6->m_CubeFace;
				*(undefined4 *)&pUVar5->m_Items[0].m_BufferPointer = *(undefined4 *)&pUVar6->m_BufferPointer;
				*(undefined4 *)((longlong)&pUVar5->m_Items[0].m_BufferPointer + 4) = uVar2;
				pUVar5->m_Items[0].m_MipLevel = iVar3;
				pUVar5->m_Items[0].m_CubeFace = iVar4;
				uVar2 = *(undefined4 *)&pUVar6->field_0x24;
				pUVar5->m_Items[0].m_DepthSlice = pUVar6->m_DepthSlice;
				*(undefined4 *)&pUVar5->m_Items[0].field_0x24 = uVar2;
				pUVar6 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit(&UStack_38,2);
				if (1 < *(uint *)&pUVar5->max_length) {
					iVar3 = pUVar6->m_NameID;
					iVar4 = pUVar6->m_InstanceID;
					uVar2 = *(undefined4 *)&pUVar6->field_0xc;
					pUVar5->m_Items[1].m_Type = pUVar6->m_Type;
					pUVar5->m_Items[1].m_NameID = iVar3;
					pUVar5->m_Items[1].m_InstanceID = iVar4;
					*(undefined4 *)&pUVar5->m_Items[1].field_0xc = uVar2;
					uVar2 = *(undefined4 *)((longlong)&pUVar6->m_BufferPointer + 4);
					iVar3 = pUVar6->m_MipLevel;
					iVar4 = pUVar6->m_CubeFace;
					*(undefined4 *)&pUVar5->m_Items[1].m_BufferPointer = *(undefined4 *)&pUVar6->m_BufferPointer;
					*(undefined4 *)((longlong)&pUVar5->m_Items[1].m_BufferPointer + 4) = uVar2;
					pUVar5->m_Items[1].m_MipLevel = iVar3;
					pUVar5->m_Items[1].m_CubeFace = iVar4;
					uVar2 = *(undefined4 *)&pUVar6->field_0x24;
					pUVar5->m_Items[1].m_DepthSlice = pUVar6->m_DepthSlice;
					*(undefined4 *)&pUVar5->m_Items[1].field_0x24 = uVar2;
					this->m_applyDeferredTargets = pUVar5;
					thunk_FUN_180331db0(&this->m_applyDeferredTargets,pUVar5);
					pUVar5 = (UnityEngine_Rendering_RenderTargetIdentifier_array *)FUN_1802b4870(UnityEngine_Rendering_RenderTargetIdentifier___TypeInfo,2);
					pUVar6 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit(&UStack_38,10);
					if (pUVar5 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039a357;
					if (*(int *)&pUVar5->max_length != 0) {
						iVar3 = pUVar6->m_NameID;
						iVar4 = pUVar6->m_InstanceID;
						uVar2 = *(undefined4 *)&pUVar6->field_0xc;
						pUVar5->m_Items[0].m_Type = pUVar6->m_Type;
						pUVar5->m_Items[0].m_NameID = iVar3;
						pUVar5->m_Items[0].m_InstanceID = iVar4;
						*(undefined4 *)&pUVar5->m_Items[0].field_0xc = uVar2;
						uVar2 = *(undefined4 *)((longlong)&pUVar6->m_BufferPointer + 4);
						iVar3 = pUVar6->m_MipLevel;
						iVar4 = pUVar6->m_CubeFace;
						*(undefined4 *)&pUVar5->m_Items[0].m_BufferPointer = *(undefined4 *)&pUVar6->m_BufferPointer;
						*(undefined4 *)((longlong)&pUVar5->m_Items[0].m_BufferPointer + 4) = uVar2;
						pUVar5->m_Items[0].m_MipLevel = iVar3;
						pUVar5->m_Items[0].m_CubeFace = iVar4;
						uVar2 = *(undefined4 *)&pUVar6->field_0x24;
						pUVar5->m_Items[0].m_DepthSlice = pUVar6->m_DepthSlice;
						*(undefined4 *)&pUVar5->m_Items[0].field_0x24 = uVar2;
						pUVar6 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit(&UStack_38,0xd);
						if (1 < *(uint *)&pUVar5->max_length) {
							iVar3 = pUVar6->m_NameID;
							iVar4 = pUVar6->m_InstanceID;
							uVar2 = *(undefined4 *)&pUVar6->field_0xc;
							pUVar5->m_Items[1].m_Type = pUVar6->m_Type;
							pUVar5->m_Items[1].m_NameID = iVar3;
							pUVar5->m_Items[1].m_InstanceID = iVar4;
							*(undefined4 *)&pUVar5->m_Items[1].field_0xc = uVar2;
							uVar2 = *(undefined4 *)((longlong)&pUVar6->m_BufferPointer + 4);
							iVar3 = pUVar6->m_MipLevel;
							iVar4 = pUVar6->m_CubeFace;
							*(undefined4 *)&pUVar5->m_Items[1].m_BufferPointer = *(undefined4 *)&pUVar6->m_BufferPointer;
							*(undefined4 *)((longlong)&pUVar5->m_Items[1].m_BufferPointer + 4) = uVar2;
							pUVar5->m_Items[1].m_MipLevel = iVar3;
							pUVar5->m_Items[1].m_CubeFace = iVar4;
							uVar2 = *(undefined4 *)&pUVar6->field_0x24;
							pUVar5->m_Items[1].m_DepthSlice = pUVar6->m_DepthSlice;
							*(undefined4 *)&pUVar5->m_Items[1].field_0x24 = uVar2;
							this->m_applyDeferredTargets_Log = pUVar5;
							thunk_FUN_180331db0(&this->m_applyDeferredTargets_Log);
							__this_00 = (AmplifyOcclusion_AmplifyOcclusionViewProjMatrix_o *)thunk_FUN_1802f0450(AmplifyOcclusion_AmplifyOcclusionViewProjMatrix_TypeInfo);
							AmplifyOcclusion_AmplifyOcclusionViewProjMatrix___ctor(__this_00);
							this->m_viewProjMatrix = __this_00;
							thunk_FUN_180331db0(&this->m_viewProjMatrix);
							UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
							return;
						}
					}
				}
			}
			FUN_1802b5700();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
	LAB_18039a357:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}
}

// Namespace: 
public enum AmplifyOcclusionEffect.ApplicationMethod // TypeDefIndex: 9
{
	// Fields
	public int value__; // 0x0
	public const AmplifyOcclusionEffect.ApplicationMethod PostEffect = 0;
	public const AmplifyOcclusionEffect.ApplicationMethod Deferred = 1;
	public const AmplifyOcclusionEffect.ApplicationMethod Debug = 2;
}

// Namespace: 
public enum AmplifyOcclusionEffect.PerPixelNormalSource // TypeDefIndex: 10
{
	// Fields
	public int value__; // 0x0
	public const AmplifyOcclusionEffect.PerPixelNormalSource None = 0;
	public const AmplifyOcclusionEffect.PerPixelNormalSource Camera = 1;
	public const AmplifyOcclusionEffect.PerPixelNormalSource GBuffer = 2;
	public const AmplifyOcclusionEffect.PerPixelNormalSource GBufferOctaEncoded = 3;
}

// Namespace: 
private struct AmplifyOcclusionEffect.CmdBuffer // TypeDefIndex: 11
{
	// Fields
	public CommandBuffer cmdBuffer; // 0x0
	public CameraEvent cmdBufferEvent; // 0x8
	public string cmdBufferName; // 0x10
}
