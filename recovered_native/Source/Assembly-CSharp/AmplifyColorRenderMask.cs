// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: AmplifyColorRenderMask
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[ExecuteInEditMode]
[RequireComponent(typeof(Camera))]
[RequireComponent(typeof(AmplifyColorEffect))]
[AddComponentMenu("Image Effects/Amplify Color Render Mask")]
public class AmplifyColorRenderMask : MonoBehaviour // TypeDefIndex: 2
{
	// Fields
	[FormerlySerializedAs("clearColor")]
	public Color ClearColor; // 0x20
	[FormerlySerializedAs("renderLayers")]
	public RenderLayer[] RenderLayers; // 0x30
	[FormerlySerializedAs("debug")]
	public bool DebugMask; // 0x38
	private Camera referenceCamera; // 0x40
	private Camera maskCamera; // 0x48
	private AmplifyColorEffect colorEffect; // 0x50
	private int width; // 0x58
	private int height; // 0x5C
	private RenderTexture maskTexture; // 0x60
	private Shader colorMaskShader; // 0x68
	private bool singlePassStereo; // 0x70

	// Methods

	// RVA: 0x397030 Offset: 0x396430 VA: 0x180397030
	private void OnEnable()
	{
		// Ghidra: void AmplifyColorRenderMask__OnEnable(AmplifyColorRenderMask_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		Il2CppType *handle;
		bool bVar5;
		System_Type_array *components;
		System_Type_o *pSVar6;
		longlong lVar7;
		UnityEngine_Object_o *__this_00;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_GameObject_o *__this_02;
		UnityEngine_Transform_o *value;
		UnityEngine_Camera_o *pUVar8;
		AmplifyColorEffect_o *pAVar9;
		UnityEngine_Shader_o *pUVar10;
		undefined8 uVar11;
		uint uVar12;

		if (DAT_183441c2b == '\0') {
			FUN_1802b54c0(&UnityEngine_Camera_var);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<AmplifyColorEffect>__);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Camera>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Camera>__);
			FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&System_Type___TypeInfo);
			FUN_1802b54c0(&StringLiteral_14992/*"Mask Camera"*/);
			FUN_1802b54c0(&StringLiteral_4846/*"Hidden/RenderMask"*/);
			DAT_183441c2b = '\x01';
		}
		pUVar8 = this->maskCamera;
		bVar5 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar8,(UnityEngine_Object_o *)0x0);
		if (!bVar5) {
	code_r0x0001802b47f0:
			pUVar8 = (UnityEngine_Camera_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Camera>__);
			this->referenceCamera = pUVar8;
			thunk_FUN_180331db0(&this->referenceCamera,pUVar8);
			pAVar9 = (AmplifyColorEffect_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<AmplifyColorEffect>__);
			this->colorEffect = pAVar9;
			thunk_FUN_180331db0(&this->colorEffect);
			pUVar10 = UnityEngine_Shader__Find("Hidden/RenderMask");
			this->colorMaskShader = pUVar10;
			if (_DAT_183459b48 != 0) {
				uVar12 = (uint)((ulonglong)&this->colorMaskShader >> 0xc);
				puVar1 = (ulonglong *)((ulonglong)((uVar12 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
				do {
					uVar3 = *puVar1;
					LOCK();
					uVar2 = *puVar1;
					if (uVar3 == uVar2) {
						*puVar1 = uVar3 | 1L << (uVar12 & 0x3f);
					}
					UNLOCK();
				} while (uVar3 != uVar2);
			}
			return;
		}
		components = (System_Type_array *)FUN_1802b4870(System_Type___TypeInfo);
		handle = UnityEngine_Camera_var;
		if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
			il2cpp_runtime_class_init();
		}
		pSVar6 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
		if (components != (System_Type_array *)0x0) {
			if ((pSVar6 != (System_Type_o *)0x0) && (lVar7 = thunk_FUN_1802ef2d0(pSVar6,(((components->obj).klass)->_1).element_class),lVar7 == 0)) {
				uVar11 = thunk_FUN_1802c9ca0();
				FUN_1802b56d0(uVar11,0);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			if (*(int *)&components->max_length == 0) {
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			components->m_Items[0] = pSVar6;
			thunk_FUN_180331db0(components->m_Items,pSVar6);
			__this_00 = (UnityEngine_Object_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
			UnityEngine_GameObject___ctor((UnityEngine_GameObject_o *)__this_00,"Mask Camera",components);
			if (__this_00 != (UnityEngine_Object_o *)0x0) {
				UnityEngine_Object__set_hideFlags(__this_00,0x3d);
				__this_01 = UnityEngine_GameObject__get_transform((UnityEngine_GameObject_o *)__this_00);
				__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				if ((__this_02 != (UnityEngine_GameObject_o *)0x0) && (value = UnityEngine_GameObject__get_transform(__this_02),__this_01 != (UnityEngine_Transform_o *)0x0)) {
					UnityEngine_Transform__set_parent(__this_01,value);
					pUVar8 = (UnityEngine_Camera_o *)UnityEngine_GameObject__GetComponent<object> ((UnityEngine_GameObject_o *)__this_00,(MethodInfo_9017D0 *)Method_UnityEngine_GameObject_GetComponent<Camera>__);
					this->maskCamera = pUVar8;
					thunk_FUN_180331db0(&this->maskCamera,pUVar8);
					goto code_r0x0001802b47f0;
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x396F70 Offset: 0x396370 VA: 0x180396F70
	private void OnDisable()
	{
		// Ghidra: void AmplifyColorRenderMask__OnDisable(AmplifyColorRenderMask_o *this, MethodInfo *method)
		UnityEngine_Camera_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Object_o *obj;

		if (DAT_183441c2c == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441c2c = '\x01';
		}
		pUVar1 = this->maskCamera;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pUVar1 = this->maskCamera;
			if (pUVar1 == (UnityEngine_Camera_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			obj = (UnityEngine_Object_o *)UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1);
			UnityEngine_Object__DestroyImmediate(obj);
			this->maskCamera = (UnityEngine_Camera_o *)0x0;
			thunk_FUN_180331db0(&this->maskCamera);
		}
		AmplifyColorRenderMask__DestroyRenderTextures(this);
		return;
	}

	// RVA: 0x396E20 Offset: 0x396220 VA: 0x180396E20
	private void DestroyCamera()
	{
		// Ghidra: void AmplifyColorRenderMask__DestroyCamera(AmplifyColorRenderMask_o *this, MethodInfo *method)
		UnityEngine_Camera_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Object_o *obj;

		if (DAT_183441c2c == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441c2c = '\x01';
		}
		pUVar1 = this->maskCamera;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pUVar1 = this->maskCamera;
			if (pUVar1 == (UnityEngine_Camera_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			obj = (UnityEngine_Object_o *)UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1);
			UnityEngine_Object__DestroyImmediate(obj);
			this->maskCamera = (UnityEngine_Camera_o *)0x0;
			thunk_FUN_180331db0(&this->maskCamera,0);
		}
		return;
	}

	// RVA: 0x396ED0 Offset: 0x3962D0 VA: 0x180396ED0
	private void DestroyRenderTextures()
	{
		// Ghidra: void AmplifyColorRenderMask__DestroyRenderTextures(AmplifyColorRenderMask_o *this, MethodInfo *method)
		UnityEngine_RenderTexture_o *pUVar1;
		bool bVar2;

		if (DAT_183441c2d == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441c2d = '\x01';
		}
		pUVar1 = this->maskTexture;
		bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			UnityEngine_RenderTexture__SetActive__ICF2((UnityEngine_RenderTexture_o *)0x0);
			pUVar1 = this->maskTexture;
			UnityEngine_Object__DestroyImmediate((UnityEngine_Object_o *)pUVar1);
			this->maskTexture = (UnityEngine_RenderTexture_o *)0x0;
			thunk_FUN_180331db0(&this->maskTexture,0);
		}
		return;
	}

	// RVA: 0x397B40 Offset: 0x396F40 VA: 0x180397B40
	private void UpdateRenderTextures(bool singlePassStereo)
	{
		// Ghidra: void AmplifyColorRenderMask__UpdateRenderTextures(AmplifyColorRenderMask_o *this, bool singlePassStereo, MethodInfo *method)
		UnityEngine_Camera_o *pUVar1;
		AmplifyColorEffect_o *pAVar2;
		code *pcVar3;
		bool bVar4;
		int32_t iVar5;
		int32_t height;
		UnityEngine_RenderTexture_o *pUVar6;

		if (DAT_183441c2e == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UnityEngine_RenderTexture_TypeInfo);
			FUN_1802b54c0(&StringLiteral_572/*"AmplifyColorMaskTexture"*/);
			FUN_1802b54c0(&StringLiteral_15013/*"MaskTexture"*/);
			DAT_183441c2e = '\x01';
		}
		pUVar1 = this->referenceCamera;
		if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto LAB_180397dd3;
		iVar5 = UnityEngine_Camera__get_pixelWidth(pUVar1);
		pUVar1 = this->referenceCamera;
		if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto LAB_180397dd3;
		height = UnityEngine_Camera__get_pixelHeight(pUVar1);
		pUVar6 = this->maskTexture;
		bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0);
		if (((bVar4) || (this->width != iVar5)) || (this->height != height)) {
	LAB_180397c23:
			this->width = iVar5;
			this->height = height;
			AmplifyColorRenderMask__DestroyRenderTextures(this);
			bVar4 = UnityEngine_XR_XRSettings__get_enabled();
			if (bVar4) {
				iVar5 = UnityEngine_XR_XRSettings__get_eyeTextureWidth();
				iVar5 = (singlePassStereo + 1) * iVar5;
				height = UnityEngine_XR_XRSettings__get_eyeTextureHeight();
			}
			pUVar6 = this->maskTexture;
			bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0);
			if (bVar4) {
				pUVar6 = (UnityEngine_RenderTexture_o *)thunk_FUN_1802f0450(UnityEngine_RenderTexture_TypeInfo);
				UnityEngine_RenderTexture___ctor(pUVar6,iVar5,height,0x18,7,2);
				if (pUVar6 == (UnityEngine_RenderTexture_o *)0x0) goto LAB_180397dd3;
				UnityEngine_Object__set_hideFlags((UnityEngine_Object_o *)pUVar6,0x3d);
				UnityEngine_Object__set_name((UnityEngine_Object_o *)pUVar6,"MaskTexture");
				this->maskTexture = pUVar6;
				thunk_FUN_180331db0(&this->maskTexture,pUVar6);
				pUVar6 = this->maskTexture;
				if (pUVar6 == (UnityEngine_RenderTexture_o *)0x0) goto LAB_180397dd3;
				UnityEngine_Object__set_name((UnityEngine_Object_o *)pUVar6,"AmplifyColorMaskTexture");
				pUVar1 = this->maskCamera;
				if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto LAB_180397dd3;
				bVar4 = UnityEngine_Camera__get_allowMSAA(pUVar1);
				pUVar6 = this->maskTexture;
				if (bVar4) {
					iVar5 = UnityEngine_QualitySettings__get_antiAliasing();
					if (iVar5 < 1) goto LAB_180397d45;
					iVar5 = UnityEngine_QualitySettings__get_antiAliasing();
				}
				else {
	LAB_180397d45:
					iVar5 = 1;
				}
				if (pUVar6 == (UnityEngine_RenderTexture_o *)0x0) goto LAB_180397dd3;
				UnityEngine_RenderTexture__set_antiAliasing(pUVar6,iVar5);
			}
			pUVar6 = this->maskTexture;
			if (pUVar6 == (UnityEngine_RenderTexture_o *)0x0) goto LAB_180397dd3;
			UnityEngine_RenderTexture__Create(pUVar6);
			this->singlePassStereo = singlePassStereo;
		}
		else {
			pUVar6 = this->maskTexture;
			if (pUVar6 == (UnityEngine_RenderTexture_o *)0x0) goto LAB_180397dd3;
			bVar4 = UnityEngine_RenderTexture__IsCreated(pUVar6);
			if ((!bVar4) || (this->singlePassStereo != singlePassStereo)) goto LAB_180397c23;
		}
		pAVar2 = this->colorEffect;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pAVar2,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			pAVar2 = this->colorEffect;
			if (pAVar2 == (AmplifyColorEffect_o *)0x0) {
	LAB_180397dd3:
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			pAVar2->MaskTexture = (UnityEngine_Texture_o *)this->maskTexture;
			thunk_FUN_180331db0(&pAVar2->MaskTexture);
		}
		return;
	}

	// RVA: 0x397A50 Offset: 0x396E50 VA: 0x180397A50
	private void UpdateCameraProperties()
	{
		// Ghidra: void AmplifyColorRenderMask__UpdateCameraProperties(AmplifyColorRenderMask_o *this, MethodInfo *method)
		UnityEngine_Camera_o *pUVar1;
		code *pcVar2;
		UnityEngine_Rect_o UStack_18;

		pUVar1 = this->maskCamera;
		if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
			UnityEngine_Camera__CopyFrom(pUVar1,this->referenceCamera);
			pUVar1 = this->maskCamera;
			if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
				UnityEngine_Camera__set_targetTexture(pUVar1,this->maskTexture);
				pUVar1 = this->maskCamera;
				if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
					UnityEngine_Camera__set_clearFlags(pUVar1,4);
					pUVar1 = this->maskCamera;
					if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
						UnityEngine_Camera__set_renderingPath(pUVar1,0);
						pUVar1 = this->maskCamera;
						if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
							UStack_18.m_XMin = 0.0;
							UStack_18.m_YMin = 0.0;
							UStack_18.m_Width = (float)this->width;
							UStack_18.m_Height = (float)this->height;
							UnityEngine_Camera__set_pixelRect(pUVar1,&UStack_18);
							pUVar1 = this->maskCamera;
							if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
								UnityEngine_Camera__set_depthTextureMode(pUVar1,0);
								pUVar1 = this->maskCamera;
								if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
									UnityEngine_Camera__set_allowHDR(pUVar1,false);
									pUVar1 = this->maskCamera;
									if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
										UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,false);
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
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x397290 Offset: 0x396690 VA: 0x180397290
	private void OnPreRender()
	{
		// Ghidra: void AmplifyColorRenderMask__OnPreRender(AmplifyColorRenderMask_o *this, MethodInfo *method)
		UnityEngine_Camera_o *pUVar1;
		UnityEngine_Camera_o *pUVar2;
		UnityEngine_RenderTexture_o *rt;
		AmplifyColor_RenderLayer_array *pAVar3;
		code *pcVar4;
		int32_t iVar5;
		undefined4 uVar6;
		undefined4 uVar7;
		undefined4 uVar8;
		float fVar9;
		float fVar10;
		UnityEngine_Color_o *pUVar11;
		undefined8 uVar12;
		bool bVar13;
		bool bVar14;
		int32_t iVar15;
		UnityEngine_RenderBuffer_o *pUVar16;
		UnityEngine_RenderTextureDescriptor_o *pUVar17;
		UnityEngine_Matrix4x4_o *pUVar18;
		uint uVar19;
		AmplifyColor_RenderLayer_o *pAVar20;
		uint uVar21;
		UnityEngine_Rect_o UStack_118;
		undefined auStack_108 [64];
		undefined auStack_c8 [8];
		float fStack_c0;
		float fStack_bc;
		float fStack_b8;
		UnityEngine_LayerMask_o UStack_a8;
		float fStack_a4;
		float fStack_a0;
		float fStack_9c;
		float fStack_98;
		UnityEngine_Matrix4x4_o UStack_90;

		if (DAT_183441c2f == '\0') {
			FUN_1802b54c0(&UnityEngine_Graphics_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14060/*"_COLORMASK_Color"*/);
			FUN_1802b54c0(&StringLiteral_7047/*"RenderType"*/);
			DAT_183441c2f = '\x01';
		}
		pUVar1 = this->maskCamera;
		bVar13 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (!bVar13) {
			return;
		}
		pUVar16 = UnityEngine_Graphics__get_activeColorBuffer((UnityEngine_RenderBuffer_o *)auStack_c8);
		iVar5 = pUVar16->m_RenderTextureInstanceID;
		uVar6 = *(undefined4 *)&pUVar16->field_0x4;
		uVar7 = *(undefined4 *)&pUVar16->m_BufferPtr;
		uVar8 = *(undefined4 *)((longlong)&pUVar16->m_BufferPtr + 4);
		pUVar16 = UnityEngine_Graphics__get_activeDepthBuffer((UnityEngine_RenderBuffer_o *)auStack_c8);
		pUVar1 = this->referenceCamera;
		bVar13 = false;
		uVar12._0_4_ = (float)pUVar16->m_RenderTextureInstanceID;
		uVar12._4_4_ = *(float *)&pUVar16->field_0x4;
		fVar9 = *(float *)&pUVar16->m_BufferPtr;
		fVar10 = *(float *)((longlong)&pUVar16->m_BufferPtr + 4);
		if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto LAB_180397a3f;
		bVar14 = UnityEngine_Camera__get_stereoEnabled(pUVar1);
		if (bVar14) {
			pUVar17 = UnityEngine_XR_XRSettings__get_eyeTextureDesc((UnityEngine_RenderTextureDescriptor_o *)auStack_108);
			pUVar1 = this->referenceCamera;
			pUVar2 = this->maskCamera;
			UStack_90.m00 = (float)pUVar17->_width_k__BackingField;
			UStack_90.m10 = (float)pUVar17->_height_k__BackingField;
			UStack_90.m20 = (float)pUVar17->_msaaSamples_k__BackingField;
			UStack_90.m30 = (float)pUVar17->_volumeDepth_k__BackingField;
			UStack_90.m01 = (float)pUVar17->_mipCount_k__BackingField;
			UStack_90.m11 = (float)pUVar17->_graphicsFormat;
			UStack_90.m21 = (float)pUVar17->_stencilFormat_k__BackingField;
			UStack_90.m31 = (float)pUVar17->_depthStencilFormat_k__BackingField;
			UStack_90.m03 = (float)pUVar17->_memoryless_k__BackingField;
			bVar13 = pUVar17->_vrUsage_k__BackingField == 2;
			if ((pUVar1 == (UnityEngine_Camera_o *)0x0) || (pUVar18 = UnityEngine_Camera__GetStereoViewMatrix(&UStack_90,pUVar1,0),pUVar2 == (UnityEngine_Camera_o *)0x0)) goto LAB_180397a3f;
			auStack_108._0_4_ = pUVar18->m00;
			auStack_108._4_4_ = pUVar18->m10;
			auStack_108._8_4_ = pUVar18->m20;
			auStack_108._12_4_ = pUVar18->m30;
			auStack_108._16_4_ = pUVar18->m01;
			auStack_108._20_4_ = pUVar18->m11;
			auStack_108._24_4_ = pUVar18->m21;
			auStack_108._28_4_ = pUVar18->m31;
			auStack_108._32_4_ = pUVar18->m02;
			auStack_108._36_4_ = pUVar18->m12;
			auStack_108._40_4_ = pUVar18->m22;
			auStack_108._44_4_ = pUVar18->m32;
			auStack_108._48_4_ = pUVar18->m03;
			auStack_108._52_4_ = pUVar18->m13;
			auStack_108._56_4_ = pUVar18->m23;
			auStack_108._60_4_ = pUVar18->m33;
			UnityEngine_Camera__SetStereoViewMatrix(pUVar2,0,(UnityEngine_Matrix4x4_o *)auStack_108);
			pUVar1 = this->referenceCamera;
			pUVar2 = this->maskCamera;
			if ((pUVar1 == (UnityEngine_Camera_o *)0x0) || (pUVar18 = UnityEngine_Camera__GetStereoViewMatrix(&UStack_90,pUVar1,1),pUVar2 == (UnityEngine_Camera_o *)0x0)) goto LAB_180397a3f;
			auStack_108._0_4_ = pUVar18->m00;
			auStack_108._4_4_ = pUVar18->m10;
			auStack_108._8_4_ = pUVar18->m20;
			auStack_108._12_4_ = pUVar18->m30;
			auStack_108._16_4_ = pUVar18->m01;
			auStack_108._20_4_ = pUVar18->m11;
			auStack_108._24_4_ = pUVar18->m21;
			auStack_108._28_4_ = pUVar18->m31;
			auStack_108._32_4_ = pUVar18->m02;
			auStack_108._36_4_ = pUVar18->m12;
			auStack_108._40_4_ = pUVar18->m22;
			auStack_108._44_4_ = pUVar18->m32;
			auStack_108._48_4_ = pUVar18->m03;
			auStack_108._52_4_ = pUVar18->m13;
			auStack_108._56_4_ = pUVar18->m23;
			auStack_108._60_4_ = pUVar18->m33;
			UnityEngine_Camera__SetStereoViewMatrix(pUVar2,1,(UnityEngine_Matrix4x4_o *)auStack_108);
			pUVar1 = this->referenceCamera;
			pUVar2 = this->maskCamera;
			if ((pUVar1 == (UnityEngine_Camera_o *)0x0) || (pUVar18 = UnityEngine_Camera__GetStereoProjectionMatrix(&UStack_90,pUVar1,0),pUVar2 == (UnityEngine_Camera_o *)0x0)) goto LAB_180397a3f;
			auStack_108._0_4_ = pUVar18->m00;
			auStack_108._4_4_ = pUVar18->m10;
			auStack_108._8_4_ = pUVar18->m20;
			auStack_108._12_4_ = pUVar18->m30;
			auStack_108._16_4_ = pUVar18->m01;
			auStack_108._20_4_ = pUVar18->m11;
			auStack_108._24_4_ = pUVar18->m21;
			auStack_108._28_4_ = pUVar18->m31;
			auStack_108._32_4_ = pUVar18->m02;
			auStack_108._36_4_ = pUVar18->m12;
			auStack_108._40_4_ = pUVar18->m22;
			auStack_108._44_4_ = pUVar18->m32;
			auStack_108._48_4_ = pUVar18->m03;
			auStack_108._52_4_ = pUVar18->m13;
			auStack_108._56_4_ = pUVar18->m23;
			auStack_108._60_4_ = pUVar18->m33;
			UnityEngine_Camera__SetStereoProjectionMatrix(pUVar2,0,(UnityEngine_Matrix4x4_o *)auStack_108);
			pUVar1 = this->referenceCamera;
			pUVar2 = this->maskCamera;
			if ((pUVar1 == (UnityEngine_Camera_o *)0x0) || (pUVar18 = UnityEngine_Camera__GetStereoProjectionMatrix(&UStack_90,pUVar1,1),pUVar2 == (UnityEngine_Camera_o *)0x0)) goto LAB_180397a3f;
			auStack_108._0_4_ = pUVar18->m00;
			auStack_108._4_4_ = pUVar18->m10;
			auStack_108._8_4_ = pUVar18->m20;
			auStack_108._12_4_ = pUVar18->m30;
			auStack_108._16_4_ = pUVar18->m01;
			auStack_108._20_4_ = pUVar18->m11;
			auStack_108._24_4_ = pUVar18->m21;
			auStack_108._28_4_ = pUVar18->m31;
			auStack_108._32_4_ = pUVar18->m02;
			auStack_108._36_4_ = pUVar18->m12;
			auStack_108._40_4_ = pUVar18->m22;
			auStack_108._44_4_ = pUVar18->m32;
			auStack_108._48_4_ = pUVar18->m03;
			auStack_108._52_4_ = pUVar18->m13;
			auStack_108._56_4_ = pUVar18->m23;
			auStack_108._60_4_ = pUVar18->m33;
			UnityEngine_Camera__SetStereoProjectionMatrix(pUVar2,1,(UnityEngine_Matrix4x4_o *)auStack_108);
		}
		AmplifyColorRenderMask__UpdateRenderTextures(this,bVar13);
		pUVar1 = this->maskCamera;
		if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
			UnityEngine_Camera__CopyFrom(pUVar1,this->referenceCamera);
			pUVar1 = this->maskCamera;
			if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
				UnityEngine_Camera__set_targetTexture(pUVar1,this->maskTexture);
				pUVar1 = this->maskCamera;
				if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
					UnityEngine_Camera__set_clearFlags(pUVar1,4);
					pUVar1 = this->maskCamera;
					if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
						UnityEngine_Camera__set_renderingPath(pUVar1,0);
						pUVar1 = this->maskCamera;
						if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
							UStack_118.m_XMin = 0.0;
							UStack_118.m_YMin = 0.0;
							UStack_118.m_Width = (float)this->width;
							UStack_118.m_Height = (float)this->height;
							UnityEngine_Camera__set_pixelRect(pUVar1,&UStack_118);
							pUVar1 = this->maskCamera;
							if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
								UnityEngine_Camera__set_depthTextureMode(pUVar1,0);
								pUVar1 = this->maskCamera;
								if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
									UnityEngine_Camera__set_allowHDR(pUVar1,false);
									pUVar1 = this->maskCamera;
									if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
										UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,false);
										rt = this->maskTexture;
										UnityEngine_Graphics__SetRenderTarget(rt);
										UStack_118.m_XMin = this->ClearColor.r;
										UStack_118.m_YMin = this->ClearColor.g;
										UStack_118.m_Width = this->ClearColor.b;
										UStack_118.m_Height = this->ClearColor.a;
										UnityEngine_GL__Clear(true,true,(UnityEngine_Color_o *)&UStack_118);
										if (bVar13 != false) {
											pUVar1 = this->referenceCamera;
											pUVar2 = this->maskCamera;
											if ((pUVar1 == (UnityEngine_Camera_o *)0x0) || (pUVar18 = UnityEngine_Camera__GetStereoViewMatrix(&UStack_90,pUVar1,0),pUVar2 == (UnityEngine_Camera_o *)0x0)) goto LAB_180397a3f;
											auStack_108._0_4_ = pUVar18->m00;
											auStack_108._4_4_ = pUVar18->m10;
											auStack_108._8_4_ = pUVar18->m20;
											auStack_108._12_4_ = pUVar18->m30;
											auStack_108._16_4_ = pUVar18->m01;
											auStack_108._20_4_ = pUVar18->m11;
											auStack_108._24_4_ = pUVar18->m21;
											auStack_108._28_4_ = pUVar18->m31;
											auStack_108._32_4_ = pUVar18->m02;
											auStack_108._36_4_ = pUVar18->m12;
											auStack_108._40_4_ = pUVar18->m22;
											auStack_108._44_4_ = pUVar18->m32;
											auStack_108._48_4_ = pUVar18->m03;
											auStack_108._52_4_ = pUVar18->m13;
											auStack_108._56_4_ = pUVar18->m23;
											auStack_108._60_4_ = pUVar18->m33;
											UnityEngine_Camera__set_worldToCameraMatrix(pUVar2,(UnityEngine_Matrix4x4_o *)auStack_108);
											pUVar1 = this->referenceCamera;
											pUVar2 = this->maskCamera;
											if ((pUVar1 == (UnityEngine_Camera_o *)0x0) || (pUVar18 = UnityEngine_Camera__GetStereoProjectionMatrix(&UStack_90,pUVar1,0),pUVar2 == (UnityEngine_Camera_o *)0x0)) goto LAB_180397a3f;
											auStack_108._0_4_ = pUVar18->m00;
											auStack_108._4_4_ = pUVar18->m10;
											auStack_108._8_4_ = pUVar18->m20;
											auStack_108._12_4_ = pUVar18->m30;
											auStack_108._16_4_ = pUVar18->m01;
											auStack_108._20_4_ = pUVar18->m11;
											auStack_108._24_4_ = pUVar18->m21;
											auStack_108._28_4_ = pUVar18->m31;
											auStack_108._32_4_ = pUVar18->m02;
											auStack_108._36_4_ = pUVar18->m12;
											auStack_108._40_4_ = pUVar18->m22;
											auStack_108._44_4_ = pUVar18->m32;
											auStack_108._48_4_ = pUVar18->m03;
											auStack_108._52_4_ = pUVar18->m13;
											auStack_108._56_4_ = pUVar18->m23;
											auStack_108._60_4_ = pUVar18->m33;
											UnityEngine_Camera__set_projectionMatrix(pUVar2,(UnityEngine_Matrix4x4_o *)auStack_108);
											pUVar1 = this->maskCamera;
											if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto LAB_180397a3f;
											UStack_118.m_XMin = 0.0;
											UStack_118.m_YMin = 0.0;
											UStack_118.m_Width = 0.5;
											UStack_118.m_Height = 1.0;
											UnityEngine_Camera__set_rect(pUVar1,&UStack_118);
										}
										pAVar3 = this->RenderLayers;
										uVar21 = 0;
										uVar19 = 0;
										if (pAVar3 != (AmplifyColor_RenderLayer_array *)0x0) {
											pAVar20 = pAVar3->m_Items;
											for (; (int)uVar19 < *(int *)&pAVar3->max_length; uVar19 = uVar19 + 1) {
												if (*(uint *)&pAVar3->max_length <= uVar19) goto LAB_180397a45;
												auStack_c8._0_4_ = pAVar20->mask.m_Mask;
												pUVar11 = &pAVar20->color;
												auStack_c8._4_4_ = pUVar11->r;
												fStack_c0 = pAVar20->color.g;
												UStack_118.m_XMin = pUVar11->r;
												UStack_118.m_YMin = pUVar11->g;
												UStack_118.m_Width = pAVar20->color.b;
												UStack_118.m_Height = pAVar20->color.a;
												fStack_bc = UStack_118.m_Width;
												fStack_b8 = UStack_118.m_Height;
												UStack_a8.m_Mask = (UnityEngine_LayerMask_Fields)(UnityEngine_LayerMask_Fields)auStack_c8._0_4_;
												fStack_a4 = (float)auStack_c8._4_4_;
												fStack_a0 = fStack_c0;
												fStack_9c = UStack_118.m_Width;
												fStack_98 = UStack_118.m_Height;
												UnityEngine_Shader__SetGlobalColor("_COLORMASK_Color",(UnityEngine_Color_o *)&UStack_118);
												pUVar1 = this->maskCamera;
												iVar15 = UnityEngine_LayerMask__op_Implicit__ICF2(UStack_a8);
												if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto LAB_180397a3f;
												UnityEngine_Camera__set_cullingMask(pUVar1,iVar15);
												pUVar1 = this->maskCamera;
												if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto LAB_180397a3f;
												UnityEngine_Camera__RenderWithShader(pUVar1,this->colorMaskShader,"RenderType");
												pAVar20 = pAVar20 + 1;
											}
											if (bVar13 == false) {
	LAB_1803979c9:
												UStack_118._0_8_ = uVar12;
												UStack_118.m_Width = fVar9;
												UStack_118.m_Height = fVar10;
												auStack_c8._0_4_ = iVar5;
												auStack_c8._4_4_ = uVar6;
												fStack_c0 = (float)uVar7;
												fStack_bc = (float)uVar8;
												UnityEngine_Graphics__SetRenderTarget((UnityEngine_RenderBuffer_o *)auStack_c8,(UnityEngine_RenderBuffer_o *)&UStack_118);
												return;
											}
											pUVar1 = this->referenceCamera;
											pUVar2 = this->maskCamera;
											if ((pUVar1 != (UnityEngine_Camera_o *)0x0) && (pUVar18 = UnityEngine_Camera__GetStereoViewMatrix(&UStack_90,pUVar1,1),pUVar2 != (UnityEngine_Camera_o *)0x0)) {
												auStack_108._0_4_ = pUVar18->m00;
												auStack_108._4_4_ = pUVar18->m10;
												auStack_108._8_4_ = pUVar18->m20;
												auStack_108._12_4_ = pUVar18->m30;
												auStack_108._16_4_ = pUVar18->m01;
												auStack_108._20_4_ = pUVar18->m11;
												auStack_108._24_4_ = pUVar18->m21;
												auStack_108._28_4_ = pUVar18->m31;
												auStack_108._32_4_ = pUVar18->m02;
												auStack_108._36_4_ = pUVar18->m12;
												auStack_108._40_4_ = pUVar18->m22;
												auStack_108._44_4_ = pUVar18->m32;
												auStack_108._48_4_ = pUVar18->m03;
												auStack_108._52_4_ = pUVar18->m13;
												auStack_108._56_4_ = pUVar18->m23;
												auStack_108._60_4_ = pUVar18->m33;
												UnityEngine_Camera__set_worldToCameraMatrix(pUVar2,(UnityEngine_Matrix4x4_o *)auStack_108);
												pUVar1 = this->referenceCamera;
												pUVar2 = this->maskCamera;
												if ((pUVar1 != (UnityEngine_Camera_o *)0x0) && (pUVar18 = UnityEngine_Camera__GetStereoProjectionMatrix(&UStack_90,pUVar1,1),pUVar2 != (UnityEngine_Camera_o *)0x0)) {
													auStack_108._0_4_ = pUVar18->m00;
													auStack_108._4_4_ = pUVar18->m10;
													auStack_108._8_4_ = pUVar18->m20;
													auStack_108._12_4_ = pUVar18->m30;
													auStack_108._16_4_ = pUVar18->m01;
													auStack_108._20_4_ = pUVar18->m11;
													auStack_108._24_4_ = pUVar18->m21;
													auStack_108._28_4_ = pUVar18->m31;
													auStack_108._32_4_ = pUVar18->m02;
													auStack_108._36_4_ = pUVar18->m12;
													auStack_108._40_4_ = pUVar18->m22;
													auStack_108._44_4_ = pUVar18->m32;
													auStack_108._48_4_ = pUVar18->m03;
													auStack_108._52_4_ = pUVar18->m13;
													auStack_108._56_4_ = pUVar18->m23;
													auStack_108._60_4_ = pUVar18->m33;
													UnityEngine_Camera__set_projectionMatrix(pUVar2,(UnityEngine_Matrix4x4_o *)auStack_108);
													pUVar1 = this->maskCamera;
													if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
														UStack_118.m_XMin = 0.5;
														UStack_118.m_YMin = 0.0;
														UStack_118.m_Width = 0.5;
														UStack_118.m_Height = 1.0;
														UnityEngine_Camera__set_rect(pUVar1,&UStack_118);
														pAVar3 = this->RenderLayers;
														if (pAVar3 != (AmplifyColor_RenderLayer_array *)0x0) {
															pAVar20 = pAVar3->m_Items;
															for (; (int)uVar21 < *(int *)&pAVar3->max_length; uVar21 = uVar21 + 1) {
																if (*(uint *)&pAVar3->max_length <= uVar21) {
	LAB_180397a45:
																	FUN_1802b5700();
																	pcVar4 = (code *)swi(3);
																	(*pcVar4)();
																	return;
																}
																auStack_c8._0_4_ = pAVar20->mask.m_Mask;
																pUVar11 = &pAVar20->color;
																auStack_c8._4_4_ = pUVar11->r;
																fStack_c0 = pAVar20->color.g;
																UStack_118.m_XMin = pUVar11->r;
																UStack_118.m_YMin = pUVar11->g;
																UStack_118.m_Width = pAVar20->color.b;
																UStack_118.m_Height = pAVar20->color.a;
																fStack_bc = UStack_118.m_Width;
																fStack_b8 = UStack_118.m_Height;
																UStack_a8.m_Mask = (UnityEngine_LayerMask_Fields)(UnityEngine_LayerMask_Fields)auStack_c8._0_4_;
																fStack_a4 = (float)auStack_c8._4_4_;
																fStack_a0 = fStack_c0;
																fStack_9c = UStack_118.m_Width;
																fStack_98 = UStack_118.m_Height;
																UnityEngine_Shader__SetGlobalColor("_COLORMASK_Color",(UnityEngine_Color_o *)&UStack_118);
																pUVar1 = this->maskCamera;
																iVar15 = UnityEngine_LayerMask__op_Implicit__ICF2((UnityEngine_LayerMask_o)auStack_c8._0_4_);
																if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto LAB_180397a3f;
																UnityEngine_Camera__set_cullingMask(pUVar1,iVar15);
																pUVar1 = this->maskCamera;
																if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto LAB_180397a3f;
																UnityEngine_Camera__RenderWithShader(pUVar1,this->colorMaskShader,"RenderType");
																pAVar20 = pAVar20 + 1;
															}
															goto LAB_1803979c9;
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
	LAB_180397a3f:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x397DE0 Offset: 0x3971E0 VA: 0x180397DE0
	public void .ctor()
	{
		// Ghidra: void AmplifyColorRenderMask___ctor(AmplifyColorRenderMask_o *this, MethodInfo *method)
		AmplifyColor_RenderLayer_array *pAVar1;

		if (DAT_183441c30 == '\0') {
			FUN_1802b54c0(&AmplifyColor_RenderLayer___TypeInfo);
			DAT_183441c30 = '\x01';
		}
		this->ClearColor.r = 0.0;
		this->ClearColor.g = 0.0;
		this->ClearColor.b = 0.0;
		this->ClearColor.a = 1.0;
		pAVar1 = (AmplifyColor_RenderLayer_array *)FUN_1802b4870(AmplifyColor_RenderLayer___TypeInfo,0);
		this->RenderLayers = pAVar1;
		thunk_FUN_180331db0(&this->RenderLayers);
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
