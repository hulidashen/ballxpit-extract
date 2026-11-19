// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: CamMgr
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class CamMgr : MonoBehaviour // TypeDefIndex: 989
{
	// Fields
	public static CamMgr I; // 0x0
	public CamMode TgtCamMode; // 0x20
	protected Plane _groundPlane; // 0x24
	public Camera Cam; // 0x38
	public Vector3 SteadyPos; // 0x40
	protected float _minY; // 0x4C
	protected float _maxY; // 0x50
	protected float _minX; // 0x54
	protected float _maxX; // 0x58
	protected Vector3 _viewCenterPos; // 0x5C
	protected bool _extentsDirty; // 0x68
	protected bool _isMoving; // 0x69
	public PostProcessVolume PostProc; // 0x70
	public PostProcessLayer PPLayer; // 0x78
	public SelectionOutlineSolidPP OutlineSettings; // 0x80
	[Header("Screen Shake")]
	public float ScreenShakeSize; // 0x88
	public float ScreenShakeLen; // 0x8C
	protected Vector3 _lastScreenShakeOffset; // 0x90
	protected Vector3 _nextScreenShakeOffset; // 0x9C
	protected float _lastScreenShakeTime; // 0xA8
	protected const float kScreenShakeOffsetLen = 0.033333335;
	[Header("Camera Swing")]
	protected Vector3 _swingSize; // 0xAC
	protected float _swingStartTime; // 0xB8
	protected float _swingEndTime; // 0xBC
	public AmplifyOcclusionEffect Occlusion; // 0xC0
	public int DefaultCullingMask; // 0xC8
	private const int kAssetsPPU = 16;

	// Methods

	// RVA: 0x508AA0 Offset: 0x507EA0 VA: 0x180508AA0 Slot: 4
	protected virtual void Awake()
	{
		// Ghidra: void CamMgr__Awake(CamMgr_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		UnityEngine_Vector3_StaticFields *pUVar1;
		UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *__this_00;
		UnityEngine_Camera_o *__this_01;
		code *pcVar2;
		int32_t iVar3;
		UnityEngine_Transform_o *__this_02;
		UnityEngine_Vector3_o *pUVar4;
		UnityEngine_Rendering_PostProcessing_PostProcessProfile_o *__this_03;
		SelectionOutlineSolidPP_o *pSVar5;
		System_Action_o *pSVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		DelegateUtl_NoArgsEvent_o *pDVar8;
		DelegateUtl_NoArgsEvent_o *pDVar9;
		undefined8 uStack_28;
		float fStack_20;
		undefined auStack_18 [8];
		float fStack_10;
		float fStack_c;

		if (DAT_1834425b7 == '\0') {
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Rendering_PostProcessing_PostProcessProfile_GetSetting<SelectionOutlineSolidPP>__);
			DAT_1834425b7 = '\x01';
		}
		CamMgr_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(CamMgr_TypeInfo->static_fields);
		this->TgtCamMode = 1;
		__this_02 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_02 != (UnityEngine_Transform_o *)0x0) {
			pUVar4 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)auStack_18,__this_02);
			uStack_28._0_4_ = pUVar4->x;
			uStack_28._4_4_ = pUVar4->y;
			fStack_20 = pUVar4->z;
			this->SetSteadyPos(&uStack_28) /*virtual slot 8*/;
			if (DAT_183441c9a == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441c9a = '\x01';
			}
			_auStack_18 = ZEXT816(0);
			pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
			uStack_28._0_4_ = (pUVar1->backVector).x;
			uStack_28._4_4_ = (pUVar1->backVector).y;
			fStack_20 = (pUVar1->backVector).z;
			FUN_1803926a0(auStack_18,&uStack_28,0);
			__this_00 = this->PostProc;
			this->_groundPlane.m_Normal.x = (float)auStack_18._0_4_;
			this->_groundPlane.m_Normal.y = (float)auStack_18._4_4_;
			this->_groundPlane.m_Normal.z = fStack_10;
			this->_groundPlane.m_Distance = fStack_c;
			if (__this_00 != (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0) {
				__this_03 = UnityEngine_Rendering_PostProcessing_PostProcessVolume__get_profile(__this_00);
				if (__this_03 != (UnityEngine_Rendering_PostProcessing_PostProcessProfile_o *)0x0) {
					pSVar5 = (SelectionOutlineSolidPP_o *)UnityEngine_Rendering_PostProcessing_PostProcessProfile__GetSetting<object> (__this_03,(MethodInfo_995F50 *)Method_UnityEngine_Rendering_PostProcessing_PostProcessProfile_GetSetting<SelectionOutlineSolidPP>__);
					this->OutlineSettings = pSVar5;
					thunk_FUN_180331db0(&this->OutlineSettings,pSVar5);
					pDVar9 = PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged;
					pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
					System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)(this->klass->vtable)._6_RefreshPostProc.method);
					pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar9,(System_Delegate_o *)pSVar6);
					pDVar9 = (DelegateUtl_NoArgsEvent_o *)0x0;
					if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
					}
					else {
						pDVar8 = pDVar9;
						if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar8 = pDVar7;
						}
						if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
							pcVar2 = (code *)swi(3);
							(*pcVar2)();
							return;
						}
						PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged = pDVar8;
						pDVar8 = pDVar9;
						if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar8 = pDVar7;
						}
						if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
							pcVar2 = (code *)swi(3);
							(*pcVar2)();
							return;
						}
					}
					thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged);
					pDVar7 = PlayerPrefsMgr_TypeInfo->static_fields->OnReduceFlashingChanged;
					pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
					System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)(this->klass->vtable)._6_RefreshPostProc.method);
					pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar6);
					if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						PlayerPrefsMgr_TypeInfo->static_fields->OnReduceFlashingChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
					}
					else {
						pDVar8 = pDVar9;
						if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar8 = pDVar7;
						}
						if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
							pcVar2 = (code *)swi(3);
							(*pcVar2)();
							return;
						}
						PlayerPrefsMgr_TypeInfo->static_fields->OnReduceFlashingChanged = pDVar8;
						if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar9 = pDVar7;
						}
						if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar7);
							pcVar2 = (code *)swi(3);
							(*pcVar2)();
							return;
						}
					}
					thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnReduceFlashingChanged);
					__this_01 = this->Cam;
					if (__this_01 != (UnityEngine_Camera_o *)0x0) {
						iVar3 = UnityEngine_Camera__get_cullingMask(__this_01);
						this->DefaultCullingMask = iVar3;
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x50AD00 Offset: 0x50A100 VA: 0x18050AD00 Slot: 5
	protected virtual void Start()
	{
		// Ghidra: void CamMgr__Start(CamMgr_o *this, MethodInfo *method)
		UnityEngine_Camera_o *pUVar1;
		code *pcVar2;
		int32_t iVar3;
		UnityEngine_Transform_o *__this_00;
		System_Action_o *__this_01;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_1834425b8 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			DAT_1834425b8 = '\x01';
		}
		pUVar1 = this->Cam;
		if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto LAB_18050ae0a;
		UnityEngine_Camera__set_orthographic(pUVar1,this->TgtCamMode == 0);
		if (this->TgtCamMode == 1) {
			iVar3 = SceneMgr__GetCurScene();
			if (iVar3 != 1) {
				pUVar1 = this->Cam;
				if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
					UnityEngine_Camera__set_fieldOfView(pUVar1,34.0);
					__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (__this_00 != (UnityEngine_Transform_o *)0x0) {
						UStack_18.x = -35.0;
						UStack_18.y = 0.0;
						UStack_18.z = 0.0;
						UnityEngine_Transform__set_localEulerAngles(__this_00,&UStack_18);
						goto LAB_18050adad;
					}
				}
	LAB_18050ae0a:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
	LAB_18050adad:
		this->RefreshPostProc() /*virtual slot 6*/;
		__this_01 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
		System_Action___ctor__ICF34(__this_01,(Il2CppObject *)this,(intptr_t)(this->klass->vtable)._7_MyUpdate.method);
		MECUtl__RunEmulateUpdate(__this_01,(UnityEngine_MonoBehaviour_o *)this,0);
		return;
	}

	// RVA: 0x509A60 Offset: 0x508E60 VA: 0x180509A60
	private void OnDestroy()
	{
		// Ghidra: void CamMgr__OnDestroy(CamMgr_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_Action_o *pSVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		DelegateUtl_NoArgsEvent_o *pDVar8;
		uint uVar9;

		if (DAT_1834425b9 == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_1834425b9 = '\x01';
		}
		pDVar8 = PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged;
		pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		if (this == (CamMgr_o *)0x0) {
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)(this->klass->vtable)._6_RefreshPostProc.method);
		pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar5);
		pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
		if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar7 = pDVar8;
			if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar7 = pDVar6;
			}
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged = pDVar7;
			pDVar7 = pDVar8;
			if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar7 = pDVar6;
			}
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
		}
		thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged);
		pDVar6 = PlayerPrefsMgr_TypeInfo->static_fields->OnReduceFlashingChanged;
		pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)(this->klass->vtable)._6_RefreshPostProc.method);
		pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar5);
		if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnReduceFlashingChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar7 = pDVar8;
			if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar7 = pDVar6;
			}
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			PlayerPrefsMgr_TypeInfo->static_fields->OnReduceFlashingChanged = pDVar7;
			if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar8 = pDVar6;
			}
			if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar6);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
		}
		if (_DAT_183459b48 != 0) {
			uVar9 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnReduceFlashingChanged >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar9 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x509FD0 Offset: 0x5093D0 VA: 0x180509FD0 Slot: 6
	protected virtual void RefreshPostProc()
	{
		// Ghidra: void CamMgr__RefreshPostProc(CamMgr_o *this, MethodInfo *method)
		UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *pUVar1;
		void *pvVar2;
		UnityEngine_Rendering_PostProcessing_PostProcessLayer_o *__this_00;
		AmplifyOcclusionEffect_o *pAVar3;
		code *pcVar4;
		bool bVar5;
		bool bVar6;
		int32_t iVar7;
		UnityEngine_Rendering_PostProcessing_PostProcessProfile_o *pUVar8;
		UnityEngine_Object_o *pUVar9;

		if (DAT_1834425ba == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Rendering_PostProcessing_PostProcessProfile_GetSetting<Bloom>__);
			FUN_1802b54c0(&Method_UnityEngine_Rendering_PostProcessing_PostProcessProfile_GetSetting<CRTPPSSettings>__);
			FUN_1802b54c0(&Method_UnityEngine_Rendering_PostProcessing_PostProcessProfile_GetSetting<ChromaticAberration>__);
			FUN_1802b54c0(&Method_UnityEngine_Rendering_PostProcessing_PostProcessProfile_GetSetting<SelectionOutlineSolidPP>__);
			FUN_1802b54c0(&Method_UnityEngine_Rendering_PostProcessing_PostProcessProfile_GetSetting<Vignette>__);
			DAT_1834425ba = '\x01';
		}
		pUVar1 = this->PostProc;
		bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			pUVar1 = this->PostProc;
			bVar5 = false;
			if ((pUVar1 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0) || (pUVar8 = UnityEngine_Rendering_PostProcessing_PostProcessVolume__get_profile(pUVar1),pUVar8 == (UnityEngine_Rendering_PostProcessing_PostProcessProfile_o *)0x0)) goto LAB_18050a506;
			pUVar9 = (UnityEngine_Object_o *)UnityEngine_Rendering_PostProcessing_PostProcessProfile__GetSetting<object> (pUVar8,(MethodInfo_995F50 *)Method_UnityEngine_Rendering_PostProcessing_PostProcessProfile_GetSetting<Bloom>__);
			bVar6 = UnityEngine_Object__op_Inequality(pUVar9,(UnityEngine_Object_o *)0x0);
			if (bVar6) {
				if (pUVar9 == (UnityEngine_Object_o *)0x0) goto LAB_18050a506;
				pvVar2 = pUVar9[1].monitor;
				if (pvVar2 == (void *)0x0) goto LAB_18050a506;
				*(bool *)((longlong)pvVar2 + 0x18) = PlayerPrefsMgr_TypeInfo->static_fields->sUseBloom != false;
				if (pUVar9[1].monitor == (void *)0x0) goto LAB_18050a506;
				bVar5 = *(char *)((longlong)pUVar9[1].monitor + 0x18) != '\0';
			}
			pUVar1 = this->PostProc;
			if ((pUVar1 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0) || (pUVar8 = UnityEngine_Rendering_PostProcessing_PostProcessVolume__get_profile(pUVar1),pUVar8 == (UnityEngine_Rendering_PostProcessing_PostProcessProfile_o *)0x0)) goto LAB_18050a506;
			pUVar9 = (UnityEngine_Object_o *)UnityEngine_Rendering_PostProcessing_PostProcessProfile__GetSetting<object> (pUVar8,(MethodInfo_995F50 *)Method_UnityEngine_Rendering_PostProcessing_PostProcessProfile_GetSetting<CRTPPSSettings>__);
			bVar6 = UnityEngine_Object__op_Inequality(pUVar9,(UnityEngine_Object_o *)0x0);
			if (bVar6) {
				if (pUVar9 == (UnityEngine_Object_o *)0x0) goto LAB_18050a506;
				pvVar2 = pUVar9[1].monitor;
				if (pvVar2 == (void *)0x0) goto LAB_18050a506;
				*(bool *)((longlong)pvVar2 + 0x18) = PlayerPrefsMgr_TypeInfo->static_fields->sUseCRT;
				if (pUVar9[1].monitor == (void *)0x0) goto LAB_18050a506;
				bVar5 = (bVar5 | *(byte *)((longlong)pUVar9[1].monitor + 0x18)) != 0;
			}
			pUVar1 = this->PostProc;
			if ((pUVar1 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0) || (pUVar8 = UnityEngine_Rendering_PostProcessing_PostProcessVolume__get_profile(pUVar1),pUVar8 == (UnityEngine_Rendering_PostProcessing_PostProcessProfile_o *)0x0)) goto LAB_18050a506;
			pUVar9 = (UnityEngine_Object_o *)UnityEngine_Rendering_PostProcessing_PostProcessProfile__GetSetting<object> (pUVar8,(MethodInfo_995F50 *)Method_UnityEngine_Rendering_PostProcessing_PostProcessProfile_GetSetting<Vignette>__);
			bVar6 = UnityEngine_Object__op_Inequality(pUVar9,(UnityEngine_Object_o *)0x0);
			if (bVar6) {
				if (pUVar9 == (UnityEngine_Object_o *)0x0) goto LAB_18050a506;
				pvVar2 = pUVar9[1].monitor;
				if (pvVar2 == (void *)0x0) goto LAB_18050a506;
				*(bool *)((longlong)pvVar2 + 0x18) = PlayerPrefsMgr_TypeInfo->static_fields->sUseVignette;
				if (pUVar9[1].monitor == (void *)0x0) goto LAB_18050a506;
				bVar5 = (bVar5 | *(byte *)((longlong)pUVar9[1].monitor + 0x18)) != 0;
			}
			pUVar1 = this->PostProc;
			if ((pUVar1 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0) || (pUVar8 = UnityEngine_Rendering_PostProcessing_PostProcessVolume__get_profile(pUVar1),pUVar8 == (UnityEngine_Rendering_PostProcessing_PostProcessProfile_o *)0x0)) goto LAB_18050a506;
			pUVar9 = (UnityEngine_Object_o *)UnityEngine_Rendering_PostProcessing_PostProcessProfile__GetSetting<object> (pUVar8,(MethodInfo_995F50 *)Method_UnityEngine_Rendering_PostProcessing_PostProcessProfile_GetSetting<ChromaticAberration>__);
			bVar6 = UnityEngine_Object__op_Inequality(pUVar9,(UnityEngine_Object_o *)0x0);
			if (bVar6) {
				if (pUVar9 == (UnityEngine_Object_o *)0x0) goto LAB_18050a506;
				pvVar2 = pUVar9[1].monitor;
				if (pvVar2 == (void *)0x0) goto LAB_18050a506;
				*(bool *)((longlong)pvVar2 + 0x18) = PlayerPrefsMgr_TypeInfo->static_fields->sUseChromAberr;
				if (pUVar9[1].monitor == (void *)0x0) goto LAB_18050a506;
				bVar5 = (bVar5 | *(byte *)((longlong)pUVar9[1].monitor + 0x18)) != 0;
			}
			pUVar1 = this->PostProc;
			if ((pUVar1 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0) || (pUVar8 = UnityEngine_Rendering_PostProcessing_PostProcessVolume__get_profile(pUVar1),pUVar8 == (UnityEngine_Rendering_PostProcessing_PostProcessProfile_o *)0x0)) goto LAB_18050a506;
			pUVar9 = (UnityEngine_Object_o *)UnityEngine_Rendering_PostProcessing_PostProcessProfile__GetSetting<object> (pUVar8,(MethodInfo_995F50 *)Method_UnityEngine_Rendering_PostProcessing_PostProcessProfile_GetSetting<SelectionOutlineSolidPP>__);
			bVar6 = UnityEngine_Object__op_Inequality(pUVar9,(UnityEngine_Object_o *)0x0);
			if (bVar6) {
				if (pUVar9 == (UnityEngine_Object_o *)0x0) goto LAB_18050a506;
				pvVar2 = pUVar9[1].monitor;
				iVar7 = SceneMgr__GetCurScene();
				if (pvVar2 == (void *)0x0) goto LAB_18050a506;
				*(bool *)((longlong)pvVar2 + 0x18) = iVar7 == 2;
				if (pUVar9[1].monitor == (void *)0x0) goto LAB_18050a506;
				bVar5 = (bVar5 | *(byte *)((longlong)pUVar9[1].monitor + 0x18)) != 0;
			}
			pUVar1 = this->PostProc;
			if (pUVar1 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0) goto LAB_18050a506;
			UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,bVar5);
			__this_00 = this->PPLayer;
			if (__this_00 == (UnityEngine_Rendering_PostProcessing_PostProcessLayer_o *)0x0) goto LAB_18050a506;
			UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this_00,bVar5);
		}
		pAVar3 = this->Occlusion;
		bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pAVar3,(UnityEngine_Object_o *)0x0);
		if (!bVar5) {
			return;
		}
		pAVar3 = this->Occlusion;
		if (pAVar3 != (AmplifyOcclusionEffect_o *)0x0) {
			UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pAVar3,PlayerPrefsMgr_TypeInfo->static_fields->sAmbientOccl != 2);
			pAVar3 = this->Occlusion;
			if (pAVar3 != (AmplifyOcclusionEffect_o *)0x0) {
				pAVar3->BlurEnabled = PlayerPrefsMgr_TypeInfo->static_fields->sAmbientOccl == 0;
				pAVar3 = this->Occlusion;
				if (pAVar3 != (AmplifyOcclusionEffect_o *)0x0) {
					if (PlayerPrefsMgr_TypeInfo->static_fields->sAmbientOccl == 0) {
						pAVar3->SampleCount = 2;
						pAVar3 = this->Occlusion;
						if (pAVar3 != (AmplifyOcclusionEffect_o *)0x0) {
							pAVar3->PowerExponent = 1.0;
							pAVar3->Radius = 4.0;
							return;
						}
					}
					else {
						pAVar3->SampleCount = 0;
						pAVar3 = this->Occlusion;
						if (pAVar3 != (AmplifyOcclusionEffect_o *)0x0) {
							pAVar3->PowerExponent = 1.0;
							pAVar3->Radius = 1.0;
							return;
						}
					}
				}
			}
		}
	LAB_18050a506:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x509940 Offset: 0x508D40 VA: 0x180509940 Slot: 7
	protected virtual void MyUpdate()
	{
		// Ghidra: void CamMgr__MyUpdate(CamMgr_o *this, MethodInfo *method)
		undefined8 uVar1;
		float fVar2;
		SceneMgr_o *__this_00;
		TimeMgr_o *pTVar3;
		code *pcVar4;
		bool bVar5;
		undefined8 *puVar6;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Vector3_o UStack_38;
		undefined auStack_28 [32];

		if (DAT_1834425bb == '\0') {
			FUN_1802b54c0(&SceneMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_1834425bb = '\x01';
		}
		__this_00 = SceneMgr_TypeInfo->static_fields->I;
		if (__this_00 == (SceneMgr_o *)0x0) {
	LAB_180509a4c:
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		bVar5 = SceneMgr__IsLoading(__this_00);
		if (!bVar5) {
			pTVar3 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_180509a4c;
			if (pTVar3->_gameSpeed != 0.0) {
				UStack_38.z = this->SteadyPos.z;
				UStack_38.x = this->SteadyPos.x;
				UStack_38.y = this->SteadyPos.y;
				puVar6 = (undefined8 *)(*(this->klass->vtable)._12_ShakeSteadyPosIfNecessary.methodPtr)(auStack_28,this,&UStack_38,(this->klass->vtable)._12_ShakeSteadyPosIfNecessary.method);
				uVar1 = *puVar6;
				fVar2 = *(float *)(puVar6 + 1);
				__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (__this_01 == (UnityEngine_Transform_o *)0x0) goto LAB_180509a4c;
				UStack_38._0_8_ = uVar1;
				UStack_38.z = fVar2;
				UnityEngine_Transform__set_position(__this_01,&UStack_38);
				CamMgr__RefreshExtents(this,false);
			}
		}
		return;
	}

	// RVA: 0x509C90 Offset: 0x509090 VA: 0x180509C90
	public void RefreshExtents(bool force = False)
	{
		// Ghidra: void CamMgr__RefreshExtents(CamMgr_o *this, bool force, MethodInfo *method)
		SceneMgr_o *__this_00;
		UnityEngine_Camera_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Ray_o *pUVar4;
		UnityEngine_Vector3_o *pUVar5;
		undefined8 uVar6;
		float fVar7;
		float afStackX_10 [2];
		UnityEngine_Ray_o UStack_98;
		UnityEngine_Ray_o UStack_78;
		UnityEngine_Ray_o aUStack_60 [3];

		if (DAT_1834425bc == '\0') {
			FUN_1802b54c0(&SceneMgr_TypeInfo);
			DAT_1834425bc = '\x01';
		}
		afStackX_10[0] = 0.0;
		if (((force | this->_extentsDirty) == 0) || (this->TgtCamMode != 1)) {
			return;
		}
		__this_00 = SceneMgr_TypeInfo->static_fields->I;
		if (__this_00 != (SceneMgr_o *)0x0) {
			bVar3 = SceneMgr__IsLoading(__this_00);
			if (bVar3) {
				return;
			}
			pUVar1 = this->Cam;
			if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
				UStack_98.m_Origin.z = 0.0;
				UStack_98.m_Origin.x = 0.0;
				UStack_98.m_Origin.y = 0.5;
				pUVar4 = UnityEngine_Camera__ViewportPointToRay(aUStack_60,pUVar1,(UnityEngine_Vector3_o *)&UStack_98);
				fVar7 = 0.0;
				UStack_78.m_Origin.x = pUVar4->m_Origin.x;
				UStack_78.m_Origin.y = pUVar4->m_Origin.y;
				UStack_98.m_Origin.x = pUVar4->m_Origin.x;
				UStack_98.m_Origin.y = pUVar4->m_Origin.y;
				UStack_98.m_Origin.z = pUVar4->m_Origin.z;
				UStack_98.m_Direction.x = pUVar4->m_Direction.x;
				UStack_98.m_Direction.y = pUVar4->m_Direction.y;
				UStack_98.m_Direction.z = pUVar4->m_Direction.z;
				UStack_78.m_Origin.z = UStack_98.m_Origin.z;
				UStack_78.m_Direction.x = UStack_98.m_Direction.x;
				UStack_78.m_Direction._4_8_ = UStack_98.m_Direction._4_8_;
				bVar3 = UnityEngine_Plane__Raycast(&this->_groundPlane,&UStack_98,afStackX_10);
				if (bVar3) {
					pUVar5 = UnityEngine_Ray__GetPoint((UnityEngine_Vector3_o *)&UStack_98,&UStack_78,afStackX_10[0]);
					fVar7 = pUVar5->z;
					UStack_98.m_Origin.x = pUVar5->x;
					UStack_98.m_Origin.y = pUVar5->y;
					this->_minX = (float)UStack_98.m_Origin._0_8_;
				}
				pUVar1 = this->Cam;
				if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
					UStack_98.m_Origin.z = 0.0;
					UStack_98.m_Origin.x = 1.0;
					UStack_98.m_Origin.y = 0.5;
					pUVar4 = UnityEngine_Camera__ViewportPointToRay(aUStack_60,pUVar1,(UnityEngine_Vector3_o *)&UStack_98);
					UStack_78.m_Origin.x = pUVar4->m_Origin.x;
					UStack_78.m_Origin.y = pUVar4->m_Origin.y;
					UStack_98.m_Origin.x = pUVar4->m_Origin.x;
					UStack_98.m_Origin.y = pUVar4->m_Origin.y;
					UStack_98.m_Origin.z = pUVar4->m_Origin.z;
					UStack_98.m_Direction.x = pUVar4->m_Direction.x;
					UStack_98.m_Direction.y = pUVar4->m_Direction.y;
					UStack_98.m_Direction.z = pUVar4->m_Direction.z;
					UStack_78.m_Origin.z = UStack_98.m_Origin.z;
					UStack_78.m_Direction.x = UStack_98.m_Direction.x;
					UStack_78.m_Direction._4_8_ = UStack_98.m_Direction._4_8_;
					bVar3 = UnityEngine_Plane__Raycast(&this->_groundPlane,&UStack_98,afStackX_10);
					if (bVar3) {
						pUVar5 = UnityEngine_Ray__GetPoint((UnityEngine_Vector3_o *)&UStack_98,&UStack_78,afStackX_10[0]);
						UStack_98.m_Origin.x = pUVar5->x;
						UStack_98.m_Origin.y = pUVar5->y;
						UStack_98.m_Origin.z = pUVar5->z;
						this->_maxX = (float)UStack_98.m_Origin._0_8_;
					}
					pUVar1 = this->Cam;
					if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
						UStack_98.m_Origin.z = 0.0;
						UStack_98.m_Origin.x = 0.5;
						UStack_98.m_Origin.y = 0.0;
						pUVar4 = UnityEngine_Camera__ViewportPointToRay(aUStack_60,pUVar1,(UnityEngine_Vector3_o *)&UStack_98);
						UStack_78.m_Origin.x = pUVar4->m_Origin.x;
						UStack_78.m_Origin.y = pUVar4->m_Origin.y;
						UStack_98.m_Origin.x = pUVar4->m_Origin.x;
						UStack_98.m_Origin.y = pUVar4->m_Origin.y;
						UStack_98.m_Origin.z = pUVar4->m_Origin.z;
						UStack_98.m_Direction.x = pUVar4->m_Direction.x;
						UStack_98.m_Direction.y = pUVar4->m_Direction.y;
						UStack_98.m_Direction.z = pUVar4->m_Direction.z;
						UStack_78.m_Origin.z = UStack_98.m_Origin.z;
						UStack_78.m_Direction.x = UStack_98.m_Direction.x;
						UStack_78.m_Direction._4_8_ = UStack_98.m_Direction._4_8_;
						bVar3 = UnityEngine_Plane__Raycast(&this->_groundPlane,&UStack_98,afStackX_10);
						if (bVar3) {
							pUVar5 = UnityEngine_Ray__GetPoint((UnityEngine_Vector3_o *)&UStack_98,&UStack_78,afStackX_10[0]);
							UStack_98.m_Origin.x = pUVar5->x;
							UStack_98.m_Origin.y = pUVar5->y;
							UStack_98.m_Origin.z = pUVar5->z;
							this->_minY = SUB84(UStack_98.m_Origin._0_8_,4);
						}
						pUVar1 = this->Cam;
						if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
							UStack_98.m_Origin.z = 0.0;
							UStack_98.m_Origin.x = 0.5;
							UStack_98.m_Origin.y = 1.0;
							pUVar4 = UnityEngine_Camera__ViewportPointToRay(aUStack_60,pUVar1,(UnityEngine_Vector3_o *)&UStack_98);
							UStack_78.m_Origin.x = pUVar4->m_Origin.x;
							UStack_78.m_Origin.y = pUVar4->m_Origin.y;
							UStack_98.m_Origin.x = pUVar4->m_Origin.x;
							UStack_98.m_Origin.y = pUVar4->m_Origin.y;
							UStack_98.m_Origin.z = pUVar4->m_Origin.z;
							UStack_98.m_Direction.x = pUVar4->m_Direction.x;
							UStack_98.m_Direction.y = pUVar4->m_Direction.y;
							UStack_98.m_Direction.z = pUVar4->m_Direction.z;
							UStack_78.m_Origin.z = UStack_98.m_Origin.z;
							UStack_78.m_Direction.x = UStack_98.m_Direction.x;
							UStack_78.m_Direction._4_8_ = UStack_98.m_Direction._4_8_;
							bVar3 = UnityEngine_Plane__Raycast(&this->_groundPlane,&UStack_98,afStackX_10);
							if (bVar3) {
								pUVar5 = UnityEngine_Ray__GetPoint((UnityEngine_Vector3_o *)&UStack_98,&UStack_78,afStackX_10[0]);
								this->_maxY = pUVar5->y;
							}
							uVar6 = CONCAT44((this->_maxY + this->_minY) * 0.5,(this->_maxX + this->_minX) * 0.5);
							this->_viewCenterPos.x = (float)(int)uVar6;
							this->_viewCenterPos.y = (float)(int)((ulonglong)uVar6 >> 0x20);
							this->_viewCenterPos.z = fVar7;
							this->_extentsDirty = false;
							return;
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

	// RVA: 0x509790 Offset: 0x508B90 VA: 0x180509790
	public Vector3 GetWorldPos(Vector2 screenPos)
	{
		// Ghidra: UnityEngine_Vector3_o * CamMgr__GetWorldPos(UnityEngine_Vector3_o *__return_storage_ptr__, CamMgr_o *this, UnityEngine_Vector2_o screenPos, MethodInfo *method)
		UnityEngine_Camera_o *__this_00;
		code *pcVar1;
		float fVar2;
		bool bVar3;
		int32_t iVar4;
		UnityEngine_Ray_o *pUVar5;
		UnityEngine_Vector3_o *pUVar6;
		float fVar7;
		float afStackX_8 [2];
		UnityEngine_Vector2_Fields UStackX_10;
		UnityEngine_Ray_o UStack_88;
		UnityEngine_Ray_o UStack_68;
		UnityEngine_Ray_o aUStack_50 [2];

		__this_00 = this->Cam;
		afStackX_8[0] = 0.0;
		UStackX_10 = screenPos.fields;
		iVar4 = UnityEngine_Screen__get_width();
		fVar7 = UStackX_10.x / (float)iVar4;
		iVar4 = UnityEngine_Screen__get_height();
		if (__this_00 != (UnityEngine_Camera_o *)0x0) {
			UStack_88.m_Origin.y = UStackX_10.y / (float)iVar4;
			UStack_88.m_Origin.x = fVar7;
			UStack_88.m_Origin.z = 0.0;
			pUVar5 = UnityEngine_Camera__ViewportPointToRay(aUStack_50,__this_00,(UnityEngine_Vector3_o *)&UStack_88);
			UStack_68.m_Origin.x = pUVar5->m_Origin.x;
			UStack_68.m_Origin.y = pUVar5->m_Origin.y;
			UStack_88.m_Origin.x = pUVar5->m_Origin.x;
			UStack_88.m_Origin.y = pUVar5->m_Origin.y;
			UStack_88.m_Origin.z = pUVar5->m_Origin.z;
			UStack_88.m_Direction.x = pUVar5->m_Direction.x;
			UStack_88.m_Direction.y = pUVar5->m_Direction.y;
			UStack_88.m_Direction.z = pUVar5->m_Direction.z;
			UStack_68.m_Origin.z = UStack_88.m_Origin.z;
			UStack_68.m_Direction.x = UStack_88.m_Direction.x;
			UStack_68.m_Direction._4_8_ = UStack_88.m_Direction._4_8_;
			bVar3 = UnityEngine_Plane__Raycast(&this->_groundPlane,&UStack_88,afStackX_8);
			if (bVar3) {
				pUVar6 = UnityEngine_Ray__GetPoint((UnityEngine_Vector3_o *)&UStack_88,&UStack_68,afStackX_8[0]);
				fVar2 = pUVar6->y;
				fVar7 = pUVar6->z;
				__return_storage_ptr__->x = pUVar6->x;
				__return_storage_ptr__->y = fVar2;
			}
			else {
				fVar2 = this->_viewCenterPos.y;
				fVar7 = this->_viewCenterPos.z;
				__return_storage_ptr__->x = this->_viewCenterPos.x;
				__return_storage_ptr__->y = fVar2;
			}
			__return_storage_ptr__->z = fVar7;
			return __return_storage_ptr__;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pUVar6 = (UnityEngine_Vector3_o *)(*pcVar1)();
		return pUVar6;
	}

	// RVA: 0x509560 Offset: 0x508960 VA: 0x180509560
	public Vector3 GetWorldPosAtZ(Vector2 screenPos, float z)
	{
		// Ghidra: UnityEngine_Vector3_o * CamMgr__GetWorldPosAtZ(UnityEngine_Vector3_o *__return_storage_ptr__, CamMgr_o *this, UnityEngine_Vector2_o screenPos, float z, MethodInfo *method)
		UnityEngine_Camera_o *__this_00;
		UnityEngine_Vector3_StaticFields *pUVar1;
		code *pcVar2;
		int32_t iVar3;
		int32_t iVar4;
		UnityEngine_Ray_o *pUVar5;
		UnityEngine_Vector3_o *pUVar6;
		float fVar7;
		float fVar8;
		float fVar9;
		float fVar10;
		float fVar11;
		float fStackX_8;
		float fStackX_c;
		UnityEngine_Vector3_o UStack_98;
		undefined auStack_88 [8];
		float fStack_80;
		float fStack_7c;
		undefined auStack_78 [8];
		float fStack_70;
		float fStack_6c;
		undefined8 uStack_68;
		UnityEngine_Ray_o aUStack_60 [3];

		__this_00 = this->Cam;
		_auStack_88 = ZEXT816(0);
		uStack_68._0_4_ = 0.0;
		uStack_68._4_4_ = 0.0;
		_auStack_78 = _auStack_88;
		iVar3 = UnityEngine_Screen__get_width();
		fStackX_8 = screenPos.x;
		iVar4 = UnityEngine_Screen__get_height();
		fStackX_c = screenPos.y;
		if (__this_00 != (UnityEngine_Camera_o *)0x0) {
			UStack_98.y = fStackX_c / (float)iVar4;
			UStack_98.x = fStackX_8 / (float)iVar3;
			UStack_98.z = 0.0;
			pUVar5 = UnityEngine_Camera__ViewportPointToRay(aUStack_60,__this_00,&UStack_98);
			_auStack_78 = *(undefined (*) [12])&pUVar5->m_Origin;
			fStack_6c = pUVar5->m_Direction.x;
			uStack_68._0_4_ = pUVar5->m_Direction.y;
			uStack_68._4_4_ = pUVar5->m_Direction.z;
			if (DAT_183441c9a == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441c9a = '\x01';
			}
			pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
			UStack_98.x = (pUVar1->backVector).x;
			UStack_98.y = (pUVar1->backVector).y;
			UStack_98.z = (pUVar1->backVector).z;
			FUN_1803926a0(auStack_88,&UStack_98,z);
			fVar11 = fStack_6c * (float)auStack_88._0_4_ + (float)uStack_68 * (float)auStack_88._4_4_ + uStack_68._4_4_ * fStack_80;
			fVar10 = (float)((uint)((float)auStack_78._0_4_ * (float)auStack_88._0_4_ + (float)auStack_78._4_4_ * (float)auStack_88._4_4_ + fStack_70 * fStack_80) ^ 0x80000000) - fStack_7c;
			if (DAT_183441ed1 == '\0') {
				FUN_1802b54c0(&UnityEngine_Mathf_TypeInfo);
				DAT_183441ed1 = '\x01';
			}
			fVar8 = (float)((uint)fVar11 & 0x7fffffff);
			if ((float)((uint)fVar11 & 0x7fffffff) <= 0.0) {
				fVar8 = 0.0;
			}
			fVar7 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
			fVar9 = fVar8 * 1e-06;
			if (fVar8 * 1e-06 <= fVar7) {
				fVar9 = fVar7;
			}
			if (((float)((uint)(0.0 - fVar11) & 0x7fffffff) < fVar9) || (fVar10 = fVar10 / fVar11, fVar10 <= 0.0)) {
				fVar11 = this->_viewCenterPos.y;
				fVar10 = this->_viewCenterPos.z;
				__return_storage_ptr__->x = this->_viewCenterPos.x;
				__return_storage_ptr__->y = fVar11;
			}
			else {
				pUVar6 = UnityEngine_Ray__GetPoint(&UStack_98,(UnityEngine_Ray_o *)auStack_78,fVar10);
				fVar11 = pUVar6->y;
				fVar10 = pUVar6->z;
				__return_storage_ptr__->x = pUVar6->x;
				__return_storage_ptr__->y = fVar11;
			}
			__return_storage_ptr__->z = fVar10;
			return __return_storage_ptr__;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pUVar6 = (UnityEngine_Vector3_o *)(*pcVar2)();
		return pUVar6;
	}

	// RVA: 0x50A6D0 Offset: 0x509AD0 VA: 0x18050A6D0 Slot: 8
	public virtual void SetSteadyPos(Vector3 pos)
	{
		// Ghidra: void CamMgr__SetSteadyPos(CamMgr_o *this, UnityEngine_Vector3_o *pos, MethodInfo *method)
		float fVar1;
		code *pcVar2;
		float fVar3;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o UStack_18;

		fVar3 = pos->y;
		fVar1 = pos->z;
		this->SteadyPos.x = pos->x;
		this->SteadyPos.y = fVar3;
		this->SteadyPos.z = fVar1;
		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			UStack_18.z = this->SteadyPos.z;
			UStack_18.x = this->SteadyPos.x;
			UStack_18.y = this->SteadyPos.y;
			UnityEngine_Transform__set_position(__this_00,&UStack_18);
			this->_extentsDirty = true;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5098D0 Offset: 0x508CD0 VA: 0x1805098D0 Slot: 9
	public virtual void MoveSteadyPos(Vector3 amt)
	{
		// Ghidra: void CamMgr__MoveSteadyPos(CamMgr_o *this, UnityEngine_Vector3_o *amt, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		float fVar3;
		undefined8 uStack_18;
		float fStack_10;

		uVar1._0_4_ = amt->x;
		uVar1._4_4_ = amt->y;
		uVar2._0_4_ = this->SteadyPos.x;
		uVar2._4_4_ = this->SteadyPos.y;
		fVar3 = (float)((ulonglong)uVar2 >> 0x20);
		fStack_10 = amt->z + this->SteadyPos.z;
		uStack_18 = CONCAT44((float)((ulonglong)uVar1 >> 0x20) + fVar3,(float)uVar1 + (float)uVar2);
		(*(this->klass->vtable)._8_SetSteadyPos.methodPtr)(CONCAT44(fVar3,fVar3),&uStack_18,(this->klass->vtable)._8_SetSteadyPos.method);
		return;
	}

	// RVA: 0x5098C0 Offset: 0x508CC0 VA: 0x1805098C0
	public bool IsMoving()
	{
		// Ghidra: bool CamMgr__IsMoving__ICF6(CamMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_isMoving;
	}

	// RVA: 0x5093C0 Offset: 0x5087C0 VA: 0x1805093C0
	public float GetOrthoSizeForPixelSize(int tgtPixelSize)
	{
		// Ghidra: float CamMgr__GetOrthoSizeForPixelSize(CamMgr_o *this, int32_t tgtPixelSize, MethodInfo *method)
		int32_t iVar1;
		int32_t iVar2;

		if (DAT_1834425bd == '\0') {
			FUN_1802b54c0();
			DAT_1834425bd = '\x01';
		}
		iVar1 = UnityEngine_Screen__get_height();
		iVar2 = UnityEngine_Screen__get_width();
		iVar1 = System_Math__Min__ICF2(iVar1 / tgtPixelSize,iVar2 / tgtPixelSize);
		iVar1 = System_Math__Max__ICF2(1,iVar1);
		iVar2 = UnityEngine_Screen__get_height();
		return ((float)iVar2 * 0.5) / (float)(iVar1 << 4);
	}

	// RVA: 0x509470 Offset: 0x508870 VA: 0x180509470
	public float GetOrthoSizeForZoom(int zoom)
	{
		// Ghidra: float CamMgr__GetOrthoSizeForZoom(CamMgr_o *this, int32_t zoom, MethodInfo *method)
		int32_t iVar1;

		iVar1 = UnityEngine_Screen__get_height();
		return ((float)iVar1 * 0.5) / (float)(zoom << 4);
	}

	// RVA: 0x5094B0 Offset: 0x5088B0 VA: 0x1805094B0
	public int GetPixelZoom(int tgtPixelSize)
	{
		// Ghidra: int32_t CamMgr__GetPixelZoom(CamMgr_o *this, int32_t tgtPixelSize, MethodInfo *method)
		int32_t iVar1;
		int32_t iVar2;

		if (DAT_1834425bd == '\0') {
			FUN_1802b54c0();
			DAT_1834425bd = '\x01';
		}
		iVar1 = UnityEngine_Screen__get_height();
		iVar2 = UnityEngine_Screen__get_width();
		iVar1 = System_Math__Min__ICF2(iVar1 / tgtPixelSize,iVar2 / tgtPixelSize);
		iVar1 = System_Math__Max__ICF2(1,iVar1);
		return iVar1;
	}

	// RVA: 0x50A680 Offset: 0x509A80 VA: 0x18050A680
	public void SetOrtho(float ortho)
	{
		// Ghidra: void CamMgr__SetOrtho(CamMgr_o *this, float ortho, MethodInfo *method)
		UnityEngine_Camera_o *__this_00;
		code *pcVar1;

		__this_00 = this->Cam;
		if (__this_00 != (UnityEngine_Camera_o *)0x0) {
			UnityEngine_Camera__set_orthographicSize(__this_00,ortho);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x508FD0 Offset: 0x5083D0 VA: 0x180508FD0
	public float GetCamSizeForBoard(int cols, int rows)
	{
		// Ghidra: float CamMgr__GetCamSizeForBoard(CamMgr_o *this, int32_t cols, int32_t rows, MethodInfo *method)
		return (float)rows * 1.125 * 0.5 * 1.1 + 2.0;
	}

	// RVA: 0x508E20 Offset: 0x508220 VA: 0x180508E20
	public Vector3 GetCamPosForBoard(int cols, int rows)
	{
		// Ghidra: UnityEngine_Vector3_o * CamMgr__GetCamPosForBoard(UnityEngine_Vector3_o *__return_storage_ptr__, CamMgr_o *this, int32_t cols, int32_t rows, MethodInfo *method)
		longlong lVar1;

		if (this->TgtCamMode != 1) {
			__return_storage_ptr__->x = 0.0;
			__return_storage_ptr__->y = 0.0;
			__return_storage_ptr__->z = -10.0;
			return __return_storage_ptr__;
		}
		lVar1 = (ulonglong)(uint)((float)(9 - rows) * 0.125 + (-15.6 - (float)(rows + -9) * 0.3)) << 0x20;
		__return_storage_ptr__->x = (float)(int)lVar1;
		__return_storage_ptr__->y = (float)(int)((ulonglong)lVar1 >> 0x20);
		__return_storage_ptr__->z = -18.0 - (float)(rows + -9) * 1.3;
		return __return_storage_ptr__;
	}

	// RVA: 0x508ED0 Offset: 0x5082D0 VA: 0x180508ED0
	public Vector3 GetCamPosForBoard(int minX, int minY, int maxX, int maxY)
	{
		// Ghidra: UnityEngine_Vector3_o * CamMgr__GetCamPosForBoard(UnityEngine_Vector3_o *__return_storage_ptr__, CamMgr_o *this, int32_t minX, int32_t minY, int32_t maxX, int32_t maxY, MethodInfo *method)
		int iVar1;
		longlong lVar2;
		float fVar3;

		__return_storage_ptr__->x = 0.0;
		__return_storage_ptr__->y = 0.0;
		__return_storage_ptr__->z = 0.0;
		iVar1 = maxY - minY;
		if (this->TgtCamMode == 1) {
			fVar3 = -18.0 - (float)(iVar1 + -9) * 1.3;
			lVar2 = (ulonglong)(uint)((float)(9 - iVar1) * 0.125 + (-15.6 - (float)(iVar1 + -9) * 0.3)) << 0x20;
		}
		else {
			fVar3 = -10.0;
			lVar2 = 0;
		}
		__return_storage_ptr__->x = (float)(int)lVar2;
		__return_storage_ptr__->y = (float)(int)((ulonglong)lVar2 >> 0x20);
		__return_storage_ptr__->z = fVar3;
		__return_storage_ptr__->x = (float)(maxX + minX) * 0.5 * 1.125 + __return_storage_ptr__->x;
		__return_storage_ptr__->y = (float)(minY + maxY) * 0.5 * 1.125 + __return_storage_ptr__->y;
		return __return_storage_ptr__;
	}

	// RVA: 0x50A730 Offset: 0x509B30 VA: 0x18050A730 Slot: 10
	public virtual void ShakeScreen(float size, float len)
	{
		// Ghidra: void CamMgr__ShakeScreen(CamMgr_o *this, float size, float len, MethodInfo *method)
		TimeMgr_o *pTVar1;
		code *pcVar2;
		undefined8 uVar3;
		ulonglong uVar4;
		UnityEngine_Vector2_o UVar5;
		float fVar6;
		UnityEngine_Vector2_Fields UStack_38;

		if (DAT_1834425be == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_1834425be = '\x01';
		}
		if (PlayerPrefsMgr_TypeInfo->static_fields->sUseScreenShake != false) {
			this->ScreenShakeSize = size;
			this->ScreenShakeLen = len;
			pTVar1 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar1 == (TimeMgr_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			this->_lastScreenShakeTime = pTVar1->_gameTime - 0.01666667;
			UStack_38 = (UnityEngine_Vector2_Fields) UnityEngine_Random__get_insideUnitCircle();
			UVar5 = UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&UStack_38);
			fVar6 = this->ScreenShakeSize;
			UStack_38.x = UVar5.x;
			UStack_38.x = fVar6 * UStack_38.x;
			UStack_38.y = UVar5.y;
			fVar6 = fVar6 * UStack_38.y;
			uVar3 = CONCAT44(fVar6,UStack_38.x);
			this->_nextScreenShakeOffset.x = (float)(int)uVar3;
			this->_nextScreenShakeOffset.y = (float)(int)((ulonglong)uVar3 >> 0x20);
			this->_nextScreenShakeOffset.z = 0.0;
			uVar4 = CONCAT44(fVar6,UStack_38.x) ^ 0x8000000080000000;
			this->_lastScreenShakeOffset.x = (float)(int)uVar4;
			this->_lastScreenShakeOffset.y = (float)(int)(uVar4 >> 0x20);
			this->_lastScreenShakeOffset.z = -0.0;
		}
		return;
	}

	// RVA: 0x50AE10 Offset: 0x50A210 VA: 0x18050AE10 Slot: 11
	public virtual void SwingCamera(Vector2 amt, float len)
	{
		// Ghidra: void CamMgr__SwingCamera(CamMgr_o *this, UnityEngine_Vector2_o amt, float len, MethodInfo *method)
		float fVar1;
		TimeMgr_o *pTVar2;
		code *pcVar3;

		if (DAT_1834425bf == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_1834425bf = '\x01';
		}
		if (PlayerPrefsMgr_TypeInfo->static_fields->sUseScreenShake != false) {
			pTVar2 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar2 == (TimeMgr_o *)0x0) {
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			fVar1 = pTVar2->_gameTime;
			this->_swingStartTime = fVar1;
			this->_swingEndTime = fVar1 + len;
			this->_swingSize.x = amt.x;
			this->_swingSize.y = amt.y;
			this->_swingSize.z = 0.0;
		}
		return;
	}

	// RVA: 0x50A870 Offset: 0x509C70 VA: 0x18050A870 Slot: 12
	public virtual Vector3 ShakeSteadyPosIfNecessary(Vector3 pos)
	{
		// Ghidra: UnityEngine_Vector3_o * CamMgr__ShakeSteadyPosIfNecessary(UnityEngine_Vector3_o *__return_storage_ptr__, CamMgr_o *this, UnityEngine_Vector3_o *pos , MethodInfo *method)
		float *pfVar1;
		undefined8 uVar2;
		ulonglong uVar3;
		undefined8 uVar4;
		undefined8 uVar5;
		undefined8 uVar6;
		undefined8 uVar7;
		undefined8 uVar8;
		undefined8 uVar9;
		undefined8 uVar10;
		undefined8 uVar11;
		TimeMgr_o *pTVar12;
		AnimCurveMgr_o *pAVar13;
		UnityEngine_AnimationCurve_o *__this_00;
		UnityEngine_Vector3_StaticFields *pUVar14;
		code *pcVar15;
		UnityEngine_Vector2_o UVar16;
		UnityEngine_Vector3_o *pUVar17;
		TimeMgr_c *pTVar18;
		float fVar19;
		undefined8 uVar20;
		float fVar21;
		float fVar22;
		float fVar23;
		UnityEngine_Vector2_Fields UStackX_8;
		float fStack_58;
		float fStack_54;
		float fStack_48;
		float fStack_44;

		if (DAT_1834425c0 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_1834425c0 = '\x01';
		}
		pTVar12 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar12 == (TimeMgr_o *)0x0) goto LAB_18050acf9;
		fVar23 = this->_swingEndTime;
		pfVar1 = &pTVar12->_gameTime;
		pTVar18 = TimeMgr_TypeInfo;
		if (*pfVar1 <= fVar23 && fVar23 != *pfVar1) {
			uVar20._0_4_ = this->_swingSize.x;
			uVar20._4_4_ = this->_swingSize.y;
			fVar23 = this->_swingSize.z;
			pAVar13 = AnimCurveMgr_TypeInfo->static_fields->I;
			if (pAVar13 == (AnimCurveMgr_o *)0x0) goto LAB_18050acf9;
			__this_00 = pAVar13->CrvCamSwing;
			if (__this_00 == (UnityEngine_AnimationCurve_o *)0x0) goto LAB_18050acf9;
			fVar19 = UnityEngine_AnimationCurve__Evaluate(__this_00,(pTVar12->_gameTime - this->_swingStartTime) / (this->_swingEndTime - this->_swingStartTime));
			pTVar18 = TimeMgr_TypeInfo;
			uVar2._0_4_ = pos->x;
			uVar2._4_4_ = pos->y;
			fStack_58 = (float)uVar20;
			fStack_54 = (float)((ulonglong)uVar20 >> 0x20);
			uVar20 = CONCAT44(fStack_54 * fVar19 + (float)((ulonglong)uVar2 >> 0x20),fStack_58 * fVar19 + (float)uVar2);
			pos->x = (float)(int)uVar20;
			pos->y = (float)(int)((ulonglong)uVar20 >> 0x20);
			pos->z = fVar23 * fVar19 + pos->z;
		}
		fVar23 = this->ScreenShakeLen;
		if (0.0 < fVar23) {
			pTVar12 = pTVar18->static_fields->I;
			if (pTVar12 == (TimeMgr_o *)0x0) {
	LAB_18050acf9:
				FUN_1802b5710();
				pcVar15 = (code *)swi(3);
				pUVar17 = (UnityEngine_Vector3_o *)(*pcVar15)();
				return pUVar17;
			}
			fVar19 = pTVar12->_gameTime;
			this->ScreenShakeLen = fVar23 - pTVar12->_gameDeltaTime;
			if (fVar19 - this->_lastScreenShakeTime < 0.03333334) {
				fVar23 = (fVar19 - this->_lastScreenShakeTime) / 0.03333334;
				if (fVar23 < 0.5) {
					uVar9._0_4_ = this->_lastScreenShakeOffset.x;
					uVar9._4_4_ = this->_lastScreenShakeOffset.y;
					fVar19 = this->_lastScreenShakeOffset.z;
					if (DAT_183441b81 == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441b81 = '\x01';
					}
					fVar23 = fVar23 + fVar23;
					pUVar14 = UnityEngine_Vector3_TypeInfo->static_fields;
					uVar10._0_4_ = (pUVar14->zeroVector).x;
					uVar10._4_4_ = (pUVar14->zeroVector).y;
					if (fVar23 < 0.0) {
						fVar23 = 0.0;
					}
					else if (1.0 < fVar23) {
						fVar23 = 1.0;
					}
					uVar11._0_4_ = pos->x;
					uVar11._4_4_ = pos->y;
					fStack_44 = (float)((ulonglong)uVar10 >> 0x20);
					fStack_54 = (float)((ulonglong)uVar9 >> 0x20);
					fStack_48 = (float)uVar10;
					fStack_58 = (float)uVar9;
					fVar21 = (fStack_44 - fStack_54) * fVar23 + fStack_54 + (float)((ulonglong)uVar11 >> 0x20);
					fVar22 = (fStack_48 - fStack_58) * fVar23 + fStack_58 + (float)uVar11;
					fVar19 = ((pUVar14->zeroVector).z - fVar19) * fVar23 + fVar19;
				}
				else {
					if (DAT_183441b81 == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441b81 = '\x01';
					}
					uVar6._0_4_ = this->_nextScreenShakeOffset.x;
					uVar6._4_4_ = this->_nextScreenShakeOffset.y;
					pUVar14 = UnityEngine_Vector3_TypeInfo->static_fields;
					fVar23 = (fVar23 - 0.5) + (fVar23 - 0.5);
					uVar7._0_4_ = (pUVar14->zeroVector).x;
					uVar7._4_4_ = (pUVar14->zeroVector).y;
					if (fVar23 < 0.0) {
						fVar23 = 0.0;
					}
					else if (1.0 < fVar23) {
						fVar23 = 1.0;
					}
					uVar8._0_4_ = pos->x;
					uVar8._4_4_ = pos->y;
					fStack_58 = (float)uVar6;
					fStack_48 = (float)uVar7;
					fStack_54 = (float)((ulonglong)uVar6 >> 0x20);
					fStack_44 = (float)((ulonglong)uVar7 >> 0x20);
					fVar19 = (this->_nextScreenShakeOffset.z - (pUVar14->zeroVector).z) * fVar23 + (pUVar14->zeroVector).z;
					fVar22 = (fStack_58 - fStack_48) * fVar23 + fStack_48 + (float)uVar8;
					fVar21 = (fStack_54 - fStack_44) * fVar23 + fStack_44 + (float)((ulonglong)uVar8 >> 0x20);
				}
			}
			else {
				fVar21 = this->_nextScreenShakeOffset.y;
				fVar23 = this->_nextScreenShakeOffset.z;
				this->_lastScreenShakeOffset.x = this->_nextScreenShakeOffset.x;
				this->_lastScreenShakeOffset.y = fVar21;
				this->_lastScreenShakeOffset.z = fVar23;
				UStackX_8 = (UnityEngine_Vector2_Fields) UnityEngine_Random__get_insideUnitCircle();
				UVar16 = UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&UStackX_8);
				fVar23 = this->ScreenShakeSize;
				UStackX_8.x = UVar16.x;
				UStackX_8.y = UVar16.y;
				pfVar1 = &this->ScreenShakeLen;
				fVar21 = *pfVar1;
				fVar22 = *pfVar1;
				uVar20 = CONCAT44(UStackX_8.y * fVar23,UStackX_8.x * fVar23);
				this->_nextScreenShakeOffset.x = (float)(int)uVar20;
				this->_nextScreenShakeOffset.y = (float)(int)((ulonglong)uVar20 >> 0x20);
				this->_nextScreenShakeOffset.z = 0.0;
				this->_lastScreenShakeTime = fVar19;
				if (fVar22 <= 0.03333334 && fVar21 != 0.03333334) {
					uVar3._0_4_ = this->_lastScreenShakeOffset.x;
					uVar3._4_4_ = this->_lastScreenShakeOffset.y;
					fVar23 = this->_lastScreenShakeOffset.z;
					this->_nextScreenShakeOffset.x = (float)(int)(uVar3 ^ 0x8000000080000000);
					this->_nextScreenShakeOffset.y = (float)(int)((uVar3 ^ 0x8000000080000000) >> 0x20);
					this->_nextScreenShakeOffset.z = (float)((uint)fVar23 ^ 0x80000000);
					fVar23 = this->ScreenShakeLen;
					if (0.01666667 <= fVar23) {
						fVar23 = 0.01666667;
					}
					this->ScreenShakeLen = fVar23;
				}
				uVar4._0_4_ = this->_lastScreenShakeOffset.x;
				uVar4._4_4_ = this->_lastScreenShakeOffset.y;
				uVar5._0_4_ = pos->x;
				uVar5._4_4_ = pos->y;
				fVar19 = this->_lastScreenShakeOffset.z;
				fVar22 = (float)uVar4 + (float)uVar5;
				fVar21 = (float)((ulonglong)uVar4 >> 0x20) + (float)((ulonglong)uVar5 >> 0x20);
			}
			fVar23 = pos->z;
			__return_storage_ptr__->x = (float)(int)CONCAT44(fVar21,fVar22);
			__return_storage_ptr__->y = (float)(int)(CONCAT44(fVar21,fVar22) >> 0x20);
			__return_storage_ptr__->z = fVar19 + fVar23;
		}
		else {
			fVar19 = pos->y;
			fVar23 = pos->z;
			__return_storage_ptr__->x = pos->x;
			__return_storage_ptr__->y = fVar19;
			__return_storage_ptr__->z = fVar23;
		}
		return __return_storage_ptr__;
	}

	// RVA: 0x509250 Offset: 0x508650 VA: 0x180509250
	public float GetMinY()
	{
		// Ghidra: float CamMgr__GetMinY(CamMgr_o *this, MethodInfo *method)
		UnityEngine_Camera_o *__this_00;
		code *pcVar1;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Vector3_o *pUVar2;
		float fVar3;
		float fVar4;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (this->TgtCamMode == 1) {
			CamMgr__RefreshExtents(this,false);
			return this->_minY;
		}
		__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_01 != (UnityEngine_Transform_o *)0x0) {
			pUVar2 = UnityEngine_Transform__get_position(aUStack_28,__this_01);
			__this_00 = this->Cam;
			fVar4 = pUVar2->y;
			if (__this_00 != (UnityEngine_Camera_o *)0x0) {
				fVar3 = UnityEngine_Camera__get_orthographicSize(__this_00);
				return fVar4 - fVar3;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		fVar4 = (float)(*pcVar1)();
		return fVar4;
	}

	// RVA: 0x509110 Offset: 0x508510 VA: 0x180509110
	public float GetMaxY()
	{
		// Ghidra: float CamMgr__GetMaxY(CamMgr_o *this, MethodInfo *method)
		UnityEngine_Camera_o *__this_00;
		code *pcVar1;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Vector3_o *pUVar2;
		float fVar3;
		float fVar4;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (this->TgtCamMode == 1) {
			CamMgr__RefreshExtents(this,false);
			return this->_maxY;
		}
		__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_01 != (UnityEngine_Transform_o *)0x0) {
			pUVar2 = UnityEngine_Transform__get_position(aUStack_28,__this_01);
			__this_00 = this->Cam;
			fVar4 = pUVar2->y;
			if (__this_00 != (UnityEngine_Camera_o *)0x0) {
				fVar3 = UnityEngine_Camera__get_orthographicSize(__this_00);
				return fVar3 + fVar4;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		fVar4 = (float)(*pcVar1)();
		return fVar4;
	}

	// RVA: 0x509180 Offset: 0x508580 VA: 0x180509180
	public float GetMinX()
	{
		// Ghidra: float CamMgr__GetMinX(CamMgr_o *this, MethodInfo *method)
		UnityEngine_Camera_o *__this_00;
		code *pcVar1;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Vector3_o *pUVar2;
		float fVar3;
		float fVar4;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_1834425c1 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_1834425c1 = '\x01';
		}
		if (this->TgtCamMode != 1) {
			__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (__this_01 != (UnityEngine_Transform_o *)0x0) {
				pUVar2 = UnityEngine_Transform__get_position(aUStack_38,__this_01);
				__this_00 = this->Cam;
				fVar4 = pUVar2->x;
				if (__this_00 != (UnityEngine_Camera_o *)0x0) {
					fVar3 = UnityEngine_Camera__get_orthographicSize(__this_00);
					return fVar4 - fVar3 / PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio;
				}
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			fVar4 = (float)(*pcVar1)();
			return fVar4;
		}
		CamMgr__RefreshExtents(this,false);
		return this->_minX;
	}

	// RVA: 0x509040 Offset: 0x508440 VA: 0x180509040
	public float GetMaxX()
	{
		// Ghidra: float CamMgr__GetMaxX(CamMgr_o *this, MethodInfo *method)
		UnityEngine_Camera_o *__this_00;
		code *pcVar1;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Vector3_o *pUVar2;
		float fVar3;
		float fVar4;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_1834425c2 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_1834425c2 = '\x01';
		}
		if (this->TgtCamMode != 1) {
			__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (__this_01 != (UnityEngine_Transform_o *)0x0) {
				pUVar2 = UnityEngine_Transform__get_position(aUStack_38,__this_01);
				__this_00 = this->Cam;
				fVar4 = pUVar2->x;
				if (__this_00 != (UnityEngine_Camera_o *)0x0) {
					fVar3 = UnityEngine_Camera__get_orthographicSize(__this_00);
					return fVar3 / PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio + fVar4;
				}
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			fVar4 = (float)(*pcVar1)();
			return fVar4;
		}
		CamMgr__RefreshExtents(this,false);
		return this->_maxX;
	}

	// RVA: 0x509000 Offset: 0x508400 VA: 0x180509000
	public Vector3 GetCenterPos()
	{
		// Ghidra: UnityEngine_Vector3_o * CamMgr__GetCenterPos(UnityEngine_Vector3_o *__return_storage_ptr__, CamMgr_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;

		fVar1 = this->_maxX;
		fVar2 = this->_minY;
		fVar3 = this->_minX;
		__return_storage_ptr__->z = 0.0;
		__return_storage_ptr__->x = (fVar1 + fVar3) * 0.5;
		__return_storage_ptr__->y = (fVar2 + fVar2) * 0.5;
		return __return_storage_ptr__;
	}

	// RVA: 0x509530 Offset: 0x508930 VA: 0x180509530
	public float GetViewportHeight()
	{
		// Ghidra: float CamMgr__GetViewportHeight(CamMgr_o *this, MethodInfo *method)
		CamMgr__RefreshExtents(this,false);
		return this->_maxY - this->_minY;
	}

	// RVA: 0x5092D0 Offset: 0x5086D0 VA: 0x1805092D0
	public Vector3 GetMouseWorldPos()
	{
		// Ghidra: UnityEngine_Vector3_o * CamMgr__GetMouseWorldPos(UnityEngine_Vector3_o *__return_storage_ptr__, CamMgr_o *this, MethodInfo *method)
		float fVar1;
		InputMgr_o *pIVar2;
		InGameUI_o *pIVar3;
		code *pcVar4;
		undefined4 uVar5;
		int32_t iVar6;
		undefined8 *puVar7;
		UnityEngine_Vector2_Fields UVar8;
		UnityEngine_Vector3_o *pUVar9;
		undefined auStack_18 [16];

		if (DAT_1834425c3 == '\0') {
			FUN_1802b54c0(&InGameUI_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_1834425c3 = '\x01';
		}
		pIVar2 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar2 == (InputMgr_o *)0x0) {
	LAB_1805093b5:
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			pUVar9 = (UnityEngine_Vector3_o *)(*pcVar4)();
			return pUVar9;
		}
		if (pIVar2->LastControlType == 0) {
			iVar6 = SceneMgr__GetCurScene();
			if (iVar6 == 3) {
				pIVar3 = InGameUI_TypeInfo->static_fields->I;
				if (pIVar3 == (InGameUI_o *)0x0) goto LAB_1805093b5;
				UVar8 = pIVar3->_cursorPos.fields;
				goto LAB_18050936b;
			}
		}
		UVar8 = (UnityEngine_Vector2_Fields)GameInput__GetMouseOrTouchPosition__ICF2();
	LAB_18050936b:
		puVar7 = (undefined8 *)(*(this->klass->vtable)._13_ScreenToWorldPos.methodPtr)(auStack_18,this,UVar8,(this->klass->vtable)._13_ScreenToWorldPos.method);
		uVar5 = *(undefined4 *)((longlong)puVar7 + 4);
		fVar1 = *(float *)(puVar7 + 1);
		__return_storage_ptr__->x = (float)*(undefined4 *)puVar7;
		__return_storage_ptr__->y = (float)uVar5;
		__return_storage_ptr__->z = fVar1;
		return __return_storage_ptr__;
	}

	// RVA: 0x50A510 Offset: 0x509910 VA: 0x18050A510 Slot: 13
	public virtual Vector3 ScreenToWorldPos(Vector2 screenPos)
	{
		// Ghidra: UnityEngine_Vector3_o * CamMgr__ScreenToWorldPos(UnityEngine_Vector3_o *__return_storage_ptr__, CamMgr_o *this, UnityEngine_Vector2_o screenPos, MethodInfo *method)
		float fVar1;
		UnityEngine_Camera_o *pUVar2;
		code *pcVar3;
		float fVar4;
		bool bVar5;
		UnityEngine_Ray_o *pUVar6;
		UnityEngine_Vector3_StaticFields *pUVar7;
		UnityEngine_Vector3_o *pUVar8;
		float afStackX_8 [2];
		UnityEngine_Vector2_Fields UStack_68;
		undefined4 uStack_60;
		UnityEngine_Ray_o UStack_58;
		UnityEngine_Ray_o aUStack_38 [2];

		afStackX_8[0] = 0.0;
		if (this->TgtCamMode == 0) {
			pUVar2 = this->Cam;
			if (pUVar2 != (UnityEngine_Camera_o *)0x0) {
				uStack_60 = 0;
				UStack_68 = screenPos.fields;
				pUVar8 = UnityEngine_Camera__ScreenToWorldPoint((UnityEngine_Vector3_o *)&UStack_58,pUVar2,(UnityEngine_Vector3_o *)&UStack_68);
				fVar1 = pUVar8->y;
				__return_storage_ptr__->x = pUVar8->x;
				__return_storage_ptr__->y = fVar1;
				__return_storage_ptr__->z = 0.0;
				return __return_storage_ptr__;
			}
	LAB_18050a676:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			pUVar8 = (UnityEngine_Vector3_o *)(*pcVar3)();
			return pUVar8;
		}
		if (this->TgtCamMode == 1) {
			pUVar2 = this->Cam;
			if (pUVar2 == (UnityEngine_Camera_o *)0x0) goto LAB_18050a676;
			uStack_60 = 0;
			UStack_68 = screenPos.fields;
			pUVar6 = UnityEngine_Camera__ScreenPointToRay(&UStack_58,pUVar2,(UnityEngine_Vector3_o *)&UStack_68);
			UStack_58.m_Origin.x = pUVar6->m_Origin.x;
			UStack_58.m_Origin.y = pUVar6->m_Origin.y;
			UStack_58.m_Origin.z = pUVar6->m_Origin.z;
			UStack_58.m_Direction.x = pUVar6->m_Direction.x;
			UStack_58.m_Direction.y = pUVar6->m_Direction.y;
			UStack_58.m_Direction.z = pUVar6->m_Direction.z;
			aUStack_38[0].m_Origin.x = UStack_58.m_Origin.x;
			aUStack_38[0].m_Origin.y = UStack_58.m_Origin.y;
			aUStack_38[0].m_Origin.z = UStack_58.m_Origin.z;
			aUStack_38[0].m_Direction.x = UStack_58.m_Direction.x;
			aUStack_38[0].m_Direction._4_8_ = UStack_58.m_Direction._4_8_;
			bVar5 = UnityEngine_Plane__Raycast(&this->_groundPlane,&UStack_58,afStackX_8);
			if (bVar5) {
				pUVar7 = (UnityEngine_Vector3_StaticFields *)UnityEngine_Ray__GetPoint((UnityEngine_Vector3_o *)&UStack_68,aUStack_38,afStackX_8[0]);
				goto LAB_18050a5d8;
			}
		}
		if (DAT_183441b81 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441b81 = '\x01';
		}
		pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
	LAB_18050a5d8:
		fVar4 = (pUVar7->zeroVector).y;
		fVar1 = (pUVar7->zeroVector).z;
		__return_storage_ptr__->x = (pUVar7->zeroVector).x;
		__return_storage_ptr__->y = fVar4;
		__return_storage_ptr__->z = fVar1;
		return __return_storage_ptr__;
	}

	// RVA: 0x50A6A0 Offset: 0x509AA0 VA: 0x18050A6A0
	public void SetOutlineColor(Color c)
	{
		// Ghidra: void CamMgr__SetOutlineColor(CamMgr_o *this, UnityEngine_Color_o *c, MethodInfo *method)
		SelectionOutlineSolidPP_o *pSVar1;
		UnityEngine_Rendering_PostProcessing_ColorParameter_o *pUVar2;
		code *pcVar3;
		float fVar4;
		float fVar5;
		float fVar6;

		pSVar1 = this->OutlineSettings;
		if ((pSVar1 != (SelectionOutlineSolidPP_o *)0x0) && (pUVar2 = pSVar1->color,pUVar2 != (UnityEngine_Rendering_PostProcessing_ColorParameter_o *)0x0)) {
			fVar4 = c->g;
			fVar5 = c->b;
			fVar6 = c->a;
			pUVar2->super.value.g = c->r;
			pUVar2->super.value.b = fVar4;
			pUVar2->super.value.a = fVar5;
			*(float *)&pUVar2->field_0x24 = fVar6;
			return;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	public void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
