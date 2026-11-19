// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BaseCamMgr（另含 3 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BaseCamMgr : CamMgr // TypeDefIndex: 16
{
	// Fields
	public static BaseCamMgr I; // 0x0
	public float ZoomDist; // 0xD0
	public float LookRot; // 0xD4
	private CoroutineHandle _lookAnim; // 0xD8
	private CoroutineHandle _moveAnim; // 0xDC
	public DelegateUtl.NoArgsEvent OnLookRotChanged; // 0xE0
	public bool IsRotating; // 0xE8
	public float MinZoomDist; // 0xEC
	public float MaxZoomDist; // 0xF0
	private float _zoomInFactor; // 0xF4
	private float _zoomOutFactor; // 0xF8
	public float TargetZoomDist; // 0xFC
	private float _zoomLerpStartZoom; // 0x100
	private float _zoomLerpStartTime; // 0x104
	public bool IsLerpingZoom; // 0x108

	// Methods

	// RVA: 0x39F620 Offset: 0x39EA20 VA: 0x18039F620 Slot: 4
	protected override void Awake()
	{
		// Ghidra: void BaseCamMgr__Awake(BaseCamMgr_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		ulonglong *puVar1;
		ulonglong uVar2;
		undefined8 uVar3;
		ulonglong uVar4;
		UnityEngine_Vector3_StaticFields *pUVar5;
		UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *__this_00;
		code *pcVar6;
		UnityEngine_Plane_Fields *pUVar7;
		UnityEngine_Rendering_PostProcessing_PostProcessProfile_o *__this_01;
		SelectionOutlineSolidPP_o *pSVar8;
		System_Action_o *pSVar9;
		DelegateUtl_NoArgsEvent_o *pDVar10;
		double dVar14;
		undefined8 uVar15;
		DelegateUtl_NoArgsEvent_o *pDVar11;
		DelegateUtl_NoArgsEvent_o *pDVar12;
		uint uVar13;
		undefined auVar16 [16];
		float fVar17;
		float fVar18;
		float fStack_28;
		float fStack_24;

		if (DAT_183441c52 == '\0') {
			FUN_1802b54c0(&BaseCamMgr_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Rendering_PostProcessing_PostProcessProfile_GetSetting<SelectionOutlineSolidPP>__);
			DAT_183441c52 = '\x01';
		}
		BaseCamMgr_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(BaseCamMgr_TypeInfo->static_fields,this);
		CamMgr_TypeInfo->static_fields->I = (CamMgr_o *)this;
		thunk_FUN_180331db0(CamMgr_TypeInfo->static_fields);
		this->super.TgtCamMode = 1;
		if (DAT_183441c9a == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441c9a = '\x01';
		}
		pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
		uVar3._0_4_ = (pUVar5->backVector).x;
		uVar3._4_4_ = (pUVar5->backVector).y;
		fVar17 = (pUVar5->backVector).z;
		if (DAT_183441b80 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183441b80 = '\x01';
		}
		fStack_24 = (float)((ulonglong)uVar3 >> 0x20);
		fStack_28 = (float)uVar3;
		dVar14 = (double)(fStack_24 * fStack_24 + fStack_28 * fStack_28 + fVar17 * fVar17);
		if (dVar14 < 0.0) {
			dVar14 = (double)FUN_18034a160();
		}
		else {
			auVar16._8_8_ = 0;
			auVar16._0_8_ = dVar14;
			auVar16 = sqrtpd(ZEXT816(0),auVar16);
			dVar14 = auVar16._0_8_;
		}
		fVar18 = (float)dVar14;
		if (1e-05 < fVar18) {
			fVar17 = fVar17 / fVar18;
			uVar15 = CONCAT44(fStack_24 / fVar18,fStack_28 / fVar18);
		}
		else {
			if (DAT_183441b81 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441b81 = '\x01';
			}
			pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
			uVar15._0_4_ = (pUVar5->zeroVector).x;
			uVar15._4_4_ = (pUVar5->zeroVector).y;
			fVar17 = (pUVar5->zeroVector).z;
		}
		__this_00 = this->super.PostProc;
		pUVar7 = &this->super._groundPlane.fields;
		(pUVar7->m_Normal).x = (float)(int)uVar15;
		(pUVar7->m_Normal).y = (float)(int)((ulonglong)uVar15 >> 0x20);
		*(ulonglong *)&this->super._groundPlane.m_Normal.z = (ulonglong)(uint)fVar17;
		if ((__this_00 == (UnityEngine_Rendering_PostProcessing_PostProcessVolume_o *)0x0) || (__this_01 = UnityEngine_Rendering_PostProcessing_PostProcessVolume__get_profile(__this_00),__this_01 == (UnityEngine_Rendering_PostProcessing_PostProcessProfile_o *)0x0)) {
			FUN_1802b5710();
			pcVar6 = (code *)swi(3);
			(*pcVar6)();
			return;
		}
		pSVar8 = (SelectionOutlineSolidPP_o *)UnityEngine_Rendering_PostProcessing_PostProcessProfile__GetSetting<object> (__this_01,(MethodInfo_995F50 *)Method_UnityEngine_Rendering_PostProcessing_PostProcessProfile_GetSetting<SelectionOutlineSolidPP>__);
		this->super.OutlineSettings = pSVar8;
		thunk_FUN_180331db0(&this->super.OutlineSettings,pSVar8);
		pDVar12 = PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged;
		pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(pSVar9,(Il2CppObject *)this,(intptr_t)(this->klass->vtable)._6_RefreshPostProc.method);
		pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar12,(System_Delegate_o *)pSVar9);
		pDVar12 = (DelegateUtl_NoArgsEvent_o *)0x0;
		if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar11 = pDVar12;
			if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar11 = pDVar10;
			}
			if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar6 = (code *)swi(3);
				(*pcVar6)();
				return;
			}
			PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged = pDVar11;
			pDVar11 = pDVar12;
			if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar11 = pDVar10;
			}
			if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar6 = (code *)swi(3);
				(*pcVar6)();
				return;
			}
		}
		thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged);
		pDVar10 = PlayerPrefsMgr_TypeInfo->static_fields->OnReduceFlashingChanged;
		pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(pSVar9,(Il2CppObject *)this,(intptr_t)(this->klass->vtable)._6_RefreshPostProc.method);
		pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar9);
		if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnReduceFlashingChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar11 = pDVar12;
			if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar11 = pDVar10;
			}
			if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar6 = (code *)swi(3);
				(*pcVar6)();
				return;
			}
			PlayerPrefsMgr_TypeInfo->static_fields->OnReduceFlashingChanged = pDVar11;
			if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar12 = pDVar10;
			}
			if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar10);
				pcVar6 = (code *)swi(3);
				(*pcVar6)();
				return;
			}
		}
		if (_DAT_183459b48 != 0) {
			uVar13 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnReduceFlashingChanged >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar13 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar4 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar4 == uVar2) {
					*puVar1 = uVar4 | 1L << (uVar13 & 0x3f);
				}
				UNLOCK();
			} while (uVar4 != uVar2);
		}
		return;
	}

	// RVA: 0x3A0610 Offset: 0x39FA10 VA: 0x1803A0610 Slot: 5
	protected override void Start()
	{
		// Ghidra: void BaseCamMgr__Start(BaseCamMgr_o *this, MethodInfo *method)
		UnityEngine_Camera_o *pUVar1;
		code *pcVar2;
		UnityEngine_Transform_o *__this_00;
		System_Action_o *__this_01;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183441c53 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			DAT_183441c53 = '\x01';
		}
		pUVar1 = this->super.Cam;
		if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
			UnityEngine_Camera__set_orthographic(pUVar1,this->super.TgtCamMode == 0);
			if (this->super.TgtCamMode != 1) {
	LAB_1803a06c4:
				this->RefreshPostProc() /*virtual slot 6*/;
				__this_01 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
				System_Action___ctor__ICF34(__this_01,(Il2CppObject *)this,(intptr_t)(this->klass->vtable)._7_MyUpdate.method);
				MECUtl__RunEmulateUpdate(__this_01,(UnityEngine_MonoBehaviour_o *)this,0);
				return;
			}
			pUVar1 = this->super.Cam;
			if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
				UnityEngine_Camera__set_fieldOfView(pUVar1,25.0);
				__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (__this_00 != (UnityEngine_Transform_o *)0x0) {
					UStack_18.x = -45.0;
					UStack_18.y = 0.0;
					UStack_18.z = 0.0;
					UnityEngine_Transform__set_localEulerAngles(__this_00,&UStack_18);
					BaseCamMgr__SetLookRot(this,-45.0);
					goto LAB_1803a06c4;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x39FD70 Offset: 0x39F170 VA: 0x18039FD70
	private void OnDestroy()
	{
		// Ghidra: void BaseCamMgr__OnDestroy(BaseCamMgr_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		MEC_CoroutineHandle_o handle;
		ulonglong uVar3;
		code *pcVar4;
		System_Action_o *pSVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		DelegateUtl_NoArgsEvent_o *pDVar8;
		uint uVar9;

		if (DAT_183441c54 == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441c54 = '\x01';
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_lookAnim._id;
		MEC_Timing__KillCoroutines(handle);
		MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_moveAnim._id);
		pDVar8 = PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged;
		pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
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

	// RVA: 0x3A04A0 Offset: 0x39F8A0 VA: 0x1803A04A0
	public void SetLookRot(float rot)
	{
		// Ghidra: void BaseCamMgr__SetLookRot(BaseCamMgr_o *this, float rot, MethodInfo *method)
		DelegateUtl_NoArgsEvent_o *pDVar1;
		code *pcVar2;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o aUStack_28 [2];

		this->LookRot = rot;
		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			aUStack_28[0].z = 0.0;
			aUStack_28[0]._0_8_ = ZEXT48((uint)rot);
			UnityEngine_Transform__set_localEulerAngles(__this_00,aUStack_28);
			pDVar1 = this->OnLookRotChanged;
			if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
				(*(code *)pDVar1->super.super.invoke_impl)(pDVar1->super.super.method_code,pDVar1->super.super.method);
			}
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x3A0790 Offset: 0x39FB90 VA: 0x1803A0790
	public void StopRotateAnim()
	{
		// Ghidra: void BaseCamMgr__StopRotateAnim(BaseCamMgr_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_183441c55 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441c55 = '\x01';
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_lookAnim._id;
		MEC_Timing__KillCoroutines(handle);
		this->IsRotating = false;
		return;
	}

	// RVA: 0x3A03B0 Offset: 0x39F7B0 VA: 0x1803A03B0
	public void RotateTo(float rot, float speed)
	{
		// Ghidra: void BaseCamMgr__RotateTo(BaseCamMgr_o *this, float rot, float speed, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;

		if (DAT_183441c56 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441c56 = '\x01';
		}
		if (this->LookRot != rot) {
			MVar1._id = (MEC_CoroutineHandle_Fields)this->_lookAnim._id;
			MEC_Timing__KillCoroutines(MVar1);
			if (DAT_183441c57 == '\0') {
				FUN_1802b54c0(&BaseCamMgr_<_RotateTo>d__21_TypeInfo);
				DAT_183441c57 = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseCamMgr_<_RotateTo>d__21_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[1].monitor = this;
			thunk_FUN_180331db0(&msg[1].monitor);
			*(float *)&msg[2].klass = rot;
			*(float *)((longlong)&msg[2].klass + 4) = speed;
			MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
			this->_lookAnim._id = (int32_t)MVar1._id;
		}
		return;
	}

	[IteratorStateMachine(typeof(BaseCamMgr.<_RotateTo>d__21))]
	// RVA: 0x3A0C20 Offset: 0x3A0020 VA: 0x1803A0C20
	private IEnumerator<float> _RotateTo(float rot, float speed)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseCamMgr___RotateTo(BaseCamMgr_o *this, float rot, float speed, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441c57 == '\0') {
			FUN_1802b54c0(&BaseCamMgr_<_RotateTo>d__21_TypeInfo);
			DAT_183441c57 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseCamMgr_<_RotateTo>d__21_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(float *)&msg[2].klass = rot;
		*(float *)((longlong)&msg[2].klass + 4) = speed;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3A0730 Offset: 0x39FB30 VA: 0x1803A0730
	public void StopMoveAnim()
	{
		// Ghidra: void BaseCamMgr__StopMoveAnim(BaseCamMgr_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_183441c58 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441c58 = '\x01';
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_moveAnim._id;
		MEC_Timing__KillCoroutines(handle);
		this->super._isMoving = false;
		return;
	}

	// RVA: 0x3A0520 Offset: 0x39F920 VA: 0x1803A0520 Slot: 8
	public override void SetSteadyPos(Vector3 pos)
	{
		// Ghidra: void BaseCamMgr__SetSteadyPos(BaseCamMgr_o *this, UnityEngine_Vector3_o *pos, MethodInfo *method)
		undefined8 uVar1;
		float fVar2;
		BaseCamMgr_c *pBVar3;
		CamMgr_Fields *pCVar4;

		fVar2 = pos->z;
		uVar1._0_4_ = pos->x;
		uVar1._4_4_ = pos->y;
		pBVar3 = this->klass;
		pCVar4 = &this->super;
		(pCVar4->SteadyPos).x = (float)(int)uVar1;
		(pCVar4->SteadyPos).y = (float)(int)((ulonglong)uVar1 >> 0x20);
		this->super.SteadyPos.z = fVar2;
		(*(pBVar3->vtable)._7_MyUpdate.methodPtr)(uVar1,(pBVar3->vtable)._7_MyUpdate.method);
		this->super._extentsDirty = true;
		return;
	}

	// RVA: 0x3A0560 Offset: 0x39F960 VA: 0x1803A0560
	public void SetZoomDist(float zoomLvl)
	{
		// Ghidra: void BaseCamMgr__SetZoomDist(BaseCamMgr_o *this, float zoomLvl, MethodInfo *method)
		this->ZoomDist = zoomLvl;
		UnityEngine_RenderSettings__set_fogStartDistance(zoomLvl * 1.2);
		UnityEngine_RenderSettings__set_fogEndDistance(this->ZoomDist * 1.2 + 15.0);
		(*(this->klass->vtable)._8_SetSteadyPos.methodPtr)(this);
		CamMgr__RefreshExtents((CamMgr_o *)this,false);
		return;
	}

	// RVA: 0x3A07F0 Offset: 0x39FBF0 VA: 0x1803A07F0
	public void ZoomIn()
	{
		// Ghidra: void BaseCamMgr__ZoomIn(BaseCamMgr_o *this, MethodInfo *method)
		float *pfVar1;
		AudioMgr_o *__this_00;
		TimeMgr_o *pTVar2;
		code *pcVar3;
		MEC_CoroutineHandle_o MVar4;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		float fVar5;
		float fVar6;

		if (DAT_183441c59 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9102/*"event:/base/camera_zoom_in"*/);
			DAT_183441c59 = '\x01';
		}
		fVar6 = this->ZoomDist;
		pfVar1 = &this->MinZoomDist;
		if (*pfVar1 <= fVar6 && fVar6 != *pfVar1) {
			fVar6 = this->MinZoomDist;
			if (this->IsLerpingZoom == false) {
				fVar5 = this->_zoomInFactor * this->ZoomDist;
				if (fVar6 <= fVar5) {
					fVar6 = fVar5;
				}
				this->TargetZoomDist = fVar6;
				coroutine = BaseCamMgr___MoveToTargetZoom(this);
				MVar4 = MEC_Timing__RunCoroutine(coroutine);
				this->_moveAnim._id = (int32_t)MVar4._id;
				__this_00 = AudioMgr_TypeInfo->static_fields->I;
				if (__this_00 == (AudioMgr_o *)0x0) {
	LAB_1803a0970:
					FUN_1802b5710();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				AudioMgr__PlayEvent(__this_00,"event:/base/camera_zoom_in",(UnityEngine_Transform_o *)0x0,1.0);
			}
			else {
				fVar5 = this->TargetZoomDist;
				if (fVar6 < fVar5) {
					fVar5 = fVar5 * this->_zoomInFactor;
					this->_zoomLerpStartZoom = this->ZoomDist;
					fVar6 = this->MinZoomDist;
					if (fVar6 <= fVar5) {
						fVar6 = fVar5;
					}
					this->TargetZoomDist = fVar6;
					pTVar2 = TimeMgr_TypeInfo->static_fields->I;
					if (pTVar2 != (TimeMgr_o *)0x0) {
						this->_zoomLerpStartTime = pTVar2->_gameTime;
						return;
					}
					goto LAB_1803a0970;
				}
			}
		}
		return;
	}

	// RVA: 0x3A0980 Offset: 0x39FD80 VA: 0x1803A0980
	public void ZoomOut()
	{
		// Ghidra: void BaseCamMgr__ZoomOut(BaseCamMgr_o *this, MethodInfo *method)
		float *pfVar1;
		AudioMgr_o *__this_00;
		TimeMgr_o *pTVar2;
		code *pcVar3;
		MEC_CoroutineHandle_o MVar4;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		float fVar5;
		float fVar6;

		if (DAT_183441c5a == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9109/*"event:/base/camera_zoom_out"*/);
			DAT_183441c5a = '\x01';
		}
		fVar6 = this->MaxZoomDist;
		pfVar1 = &this->ZoomDist;
		if (*pfVar1 <= fVar6 && fVar6 != *pfVar1) {
			if (this->IsLerpingZoom == false) {
				fVar5 = this->_zoomOutFactor * this->ZoomDist;
				if (fVar5 <= fVar6) {
					fVar6 = fVar5;
				}
				this->TargetZoomDist = fVar6;
				coroutine = BaseCamMgr___MoveToTargetZoom(this);
				MVar4 = MEC_Timing__RunCoroutine(coroutine);
				this->_moveAnim._id = (int32_t)MVar4._id;
				__this_00 = AudioMgr_TypeInfo->static_fields->I;
				if (__this_00 == (AudioMgr_o *)0x0) {
	LAB_1803a0af0:
					FUN_1802b5710();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				AudioMgr__PlayEvent(__this_00,"event:/base/camera_zoom_out",(UnityEngine_Transform_o *)0x0,1.0);
			}
			else {
				pfVar1 = &this->TargetZoomDist;
				if (*pfVar1 <= fVar6 && fVar6 != *pfVar1) {
					fVar5 = this->TargetZoomDist * this->_zoomOutFactor;
					this->_zoomLerpStartZoom = this->ZoomDist;
					if (fVar5 <= fVar6) {
						fVar6 = fVar5;
					}
					this->TargetZoomDist = fVar6;
					pTVar2 = TimeMgr_TypeInfo->static_fields->I;
					if (pTVar2 != (TimeMgr_o *)0x0) {
						this->_zoomLerpStartTime = pTVar2->_gameTime;
						return;
					}
					goto LAB_1803a0af0;
				}
			}
		}
		return;
	}

	[IteratorStateMachine(typeof(BaseCamMgr.<_MoveToTargetZoom>d__27))]
	// RVA: 0x3A0BB0 Offset: 0x39FFB0 VA: 0x1803A0BB0
	private IEnumerator<float> _MoveToTargetZoom()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseCamMgr___MoveToTargetZoom(BaseCamMgr_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441c5b == '\0') {
			FUN_1802b54c0(&BaseCamMgr_<_MoveToTargetZoom>d__27_TypeInfo);
			DAT_183441c5b = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseCamMgr_<_MoveToTargetZoom>d__27_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x39FA30 Offset: 0x39EE30 VA: 0x18039FA30
	public float GetDefaultZoomDistForBase(int cols, int rows)
	{
		// Ghidra: float BaseCamMgr__GetDefaultZoomDistForBase(BaseCamMgr_o *this, int32_t cols, int32_t rows, MethodInfo *method)
		float fVar1;
		float fVar2;

		if (DAT_183441c5c == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183441c5c = '\x01';
		}
		fVar2 = (float)cols * PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio;
		fVar1 = (float)rows * 0.8;
		if ((float)rows * 0.8 <= fVar2) {
			fVar1 = fVar2;
		}
		fVar1 = (float)FUN_18034a740(fVar1);
		return fVar1 + 20.0;
	}

	// RVA: 0x39FBF0 Offset: 0x39EFF0 VA: 0x18039FBF0 Slot: 7
	protected override void MyUpdate()
	{
		// Ghidra: void BaseCamMgr__MyUpdate(BaseCamMgr_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		code *pcVar3;
		CamMgr_Fields *pCVar4;
		undefined8 *puVar5;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Vector3_o *pUVar6;
		float fVar7;
		float fVar8;
		float fVar9;
		UnityEngine_Vector3_o UStack_48;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_183441c5d == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441c5d = '\x01';
		}
		UStack_48.z = this->super.SteadyPos.z;
		pCVar4 = &this->super;
		UStack_48.x = (pCVar4->SteadyPos).x;
		UStack_48.y = (pCVar4->SteadyPos).y;
		puVar5 = (undefined8 *)(*(this->klass->vtable)._12_ShakeSteadyPosIfNecessary.methodPtr)(aUStack_38,this,&UStack_48,(this->klass->vtable)._12_ShakeSteadyPosIfNecessary.method);
		UStack_48._0_8_ = *puVar5;
		fVar2 = *(float *)(puVar5 + 1);
		fVar7 = Mathk__Round(UStack_48.x,0.0625);
		fVar8 = Mathk__Round(UStack_48.y,0.0625);
		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_01 != (UnityEngine_Transform_o *)0x0) {
			pUVar6 = UnityEngine_Transform__get_forward(aUStack_38,__this_01);
			fVar1 = this->ZoomDist;
			UStack_48.x = pUVar6->x;
			UStack_48.y = pUVar6->y;
			fVar9 = (float)UStack_48._0_8_;
			if (__this_00 != (UnityEngine_Transform_o *)0x0) {
				UStack_48.y = fVar8 - fVar1 * SUB84(UStack_48._0_8_,4);
				UStack_48.x = fVar7 - fVar1 * fVar9;
				UStack_48.z = fVar2 - fVar1 * pUVar6->z;
				UnityEngine_Transform__set_position(__this_00,&UStack_48);
				CamMgr__RefreshExtents((CamMgr_o *)this,false);
				return;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x39FAC0 Offset: 0x39EEC0 VA: 0x18039FAC0
	public void MoveToSteadyPos(Vector3 pos, float zoom, float speed)
	{
		// Ghidra: void BaseCamMgr__MoveToSteadyPos(BaseCamMgr_o *this, UnityEngine_Vector3_o *pos, float zoom, float speed, MethodInfo *method)
		float fVar1;
		MEC_CoroutineHandle_o MVar2;
		Il2CppObject *msg;
		bool bVar3;

		if (DAT_183441c5e == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441c5e = '\x01';
		}
		if (DAT_183441c58 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441c58 = '\x01';
		}
		MVar2._id = (MEC_CoroutineHandle_Fields)this->_moveAnim._id;
		MEC_Timing__KillCoroutines(MVar2);
		bVar3 = DAT_183441c5f == '\0';
		this->super._isMoving = false;
		if (bVar3) {
			FUN_1802b54c0(&BaseCamMgr_<_MoveToSteadyPos>d__31_TypeInfo);
			DAT_183441c5f = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseCamMgr_<_MoveToSteadyPos>d__31_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		fVar1 = pos->z;
		msg[2].klass = *(Il2CppClass **)&pos->fields;
		*(float *)&msg[2].monitor = fVar1;
		*(float *)((longlong)&msg[2].monitor + 4) = zoom;
		*(float *)&msg[3].klass = speed;
		MVar2 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		this->_moveAnim._id = (int32_t)MVar2._id;
		return;
	}

	[IteratorStateMachine(typeof(BaseCamMgr.<_MoveToSteadyPos>d__31))]
	// RVA: 0x3A0B00 Offset: 0x39FF00 VA: 0x1803A0B00
	private IEnumerator<float> _MoveToSteadyPos(Vector3 pos, float zoom, float speed)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseCamMgr___MoveToSteadyPos(BaseCamMgr_o *this, UnityEngine_Vector3_o *pos, float zoom, float speed, MethodInfo *method )
		float fVar1;
		Il2CppObject *msg;

		if (DAT_183441c5f == '\0') {
			FUN_1802b54c0(&BaseCamMgr_<_MoveToSteadyPos>d__31_TypeInfo);
			DAT_183441c5f = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseCamMgr_<_MoveToSteadyPos>d__31_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		fVar1 = pos->z;
		msg[2].klass = *(Il2CppClass **)&pos->fields;
		*(float *)((longlong)&msg[2].monitor + 4) = zoom;
		*(float *)&msg[3].klass = speed;
		*(float *)&msg[2].monitor = fVar1;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3A01A0 Offset: 0x39F5A0 VA: 0x1803A01A0
	public void RotateAndMoveTo(float rot, float rotSpeed, Vector3 pos, float zoom, float moveSpeed)
	{
		// Ghidra: void BaseCamMgr__RotateAndMoveTo(BaseCamMgr_o *this, float rot, float rotSpeed, UnityEngine_Vector3_o *pos, float zoom, float moveSpeed, MethodInfo *method)
		float fVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		code *pcVar4;
		CamMgr_Fields *pCVar5;
		UnityEngine_Transform_o *pUVar6;
		UnityEngine_Vector3_o *pUVar7;
		float fVar8;
		float fVar9;
		float fVar10;
		float fVar11;
		UnityEngine_Vector3_o UStack_98;
		UnityEngine_Vector3_o UStack_88;
		UnityEngine_Vector3_o aUStack_78 [9];

		pCVar5 = &this->super;
		UStack_98.x = (pCVar5->SteadyPos).x;
		UStack_98.y = (pCVar5->SteadyPos).y;
		fVar8 = this->super.SteadyPos.z;
		pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
			pUVar7 = UnityEngine_Transform__get_forward(&UStack_88,pUVar6);
			fVar9 = this->ZoomDist;
			aUStack_78[0].x = pUVar7->x;
			aUStack_78[0].y = pUVar7->y;
			fVar1 = pUVar7->z;
			fVar10 = UStack_98.x - fVar9 * (float)aUStack_78[0]._0_8_;
			fVar11 = UStack_98.y - fVar9 * SUB84(aUStack_78[0]._0_8_,4);
			pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
				pUVar7 = UnityEngine_Transform__get_forward(aUStack_78,pUVar6);
				uVar2._0_4_ = pUVar7->x;
				uVar2._4_4_ = pUVar7->y;
				uVar3._0_4_ = pos->x;
				uVar3._4_4_ = pos->y;
				UStack_98.x = ((float)uVar3 - (float)uVar2 * zoom) - fVar10;
				UStack_98.z = (pos->z - pUVar7->z * zoom) - (fVar8 - fVar9 * fVar1);
				UStack_98.y = (pos->y - pUVar7->y * zoom) - fVar11;
				fVar8 = (float)FUN_180392c80(&UStack_98,0);
				fVar8 = fVar8 / moveSpeed;
				fVar9 = (float)((uint)(rot - this->LookRot) & 0x7fffffff) / rotSpeed;
				if ((fVar9 <= fVar8) || (fVar8 <= 0.0)) {
					if ((fVar9 < fVar8) && (0.0 < fVar9)) {
						moveSpeed = moveSpeed * (fVar8 / fVar9);
					}
				}
				else {
					rotSpeed = rotSpeed * (fVar9 / fVar8);
				}
				BaseCamMgr__RotateTo(this,rot,rotSpeed);
				UStack_98.x = pos->x;
				UStack_98.y = pos->y;
				UStack_98.z = pos->z;
				BaseCamMgr__MoveToSteadyPos(this,&UStack_98,zoom,moveSpeed);
				return;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x39FFD0 Offset: 0x39F3D0 VA: 0x18039FFD0
	public void RotateAndMoveTo(float rot, Vector3 pos, float zoom, float len)
	{
		// Ghidra: void BaseCamMgr__RotateAndMoveTo(BaseCamMgr_o *this, float rot, UnityEngine_Vector3_o *pos, float zoom, float len, MethodInfo *method)
		float fVar1;
		float fVar2;
		undefined8 uVar3;
		undefined8 uVar4;
		code *pcVar5;
		CamMgr_Fields *pCVar6;
		UnityEngine_Transform_o *pUVar7;
		UnityEngine_Vector3_o *pUVar8;
		float fVar9;
		float fVar10;
		float fVar11;
		UnityEngine_Vector3_o UStack_88;
		UnityEngine_Vector3_o UStack_78;
		UnityEngine_Vector3_o aUStack_68 [8];

		pCVar6 = &this->super;
		UStack_88.x = (pCVar6->SteadyPos).x;
		UStack_88.y = (pCVar6->SteadyPos).y;
		fVar9 = this->super.SteadyPos.z;
		pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
			pUVar8 = UnityEngine_Transform__get_forward(&UStack_78,pUVar7);
			fVar1 = this->ZoomDist;
			aUStack_68[0].x = pUVar8->x;
			aUStack_68[0].y = pUVar8->y;
			fVar2 = pUVar8->z;
			fVar10 = UStack_88.x - fVar1 * (float)aUStack_68[0]._0_8_;
			fVar11 = UStack_88.y - fVar1 * SUB84(aUStack_68[0]._0_8_,4);
			pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
				pUVar8 = UnityEngine_Transform__get_forward(aUStack_68,pUVar7);
				uVar3._0_4_ = pUVar8->x;
				uVar3._4_4_ = pUVar8->y;
				uVar4._0_4_ = pos->x;
				uVar4._4_4_ = pos->y;
				UStack_88.x = ((float)uVar4 - (float)uVar3 * zoom) - fVar10;
				UStack_88.z = (pos->z - pUVar8->z * zoom) - (fVar9 - fVar1 * fVar2);
				UStack_88.y = (pos->y - pUVar8->y * zoom) - fVar11;
				fVar9 = (float)FUN_180392c80(&UStack_88,0);
				BaseCamMgr__RotateTo(this,rot,(float)((uint)(rot - this->LookRot) & 0x7fffffff) / len);
				UStack_88.x = pos->x;
				UStack_88.y = pos->y;
				UStack_88.z = pos->z;
				BaseCamMgr__MoveToSteadyPos(this,&UStack_88,zoom,fVar9 / len);
				return;
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x3A05F0 Offset: 0x39F9F0 VA: 0x1803A05F0 Slot: 10
	public override void ShakeScreen(float size, float len)
	{
		// Ghidra: void BaseCamMgr__ShakeScreen(BaseCamMgr_o *this, float size, float len, MethodInfo *method)
		CamMgr__ShakeScreen((CamMgr_o *)this,this->ZoomDist * 0.1 * size,len);
		return;
	}

	// RVA: 0x3A0CB0 Offset: 0x3A00B0 VA: 0x1803A0CB0
	public void .ctor()
	{
		// Ghidra: void BaseCamMgr___ctor(BaseCamMgr_o *this, MethodInfo *method)
		this->ZoomDist = 10.0;
		this->LookRot = -45.0;
		this->MinZoomDist = 10.0;
		this->MaxZoomDist = 50.0;
		this->_zoomInFactor = 0.9;
		this->_zoomOutFactor = 1.111111;
		this->TargetZoomDist = 10.0;
		FXMgr___ctor__ICF313((FXMgr_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class BaseCamMgr.<_MoveToSteadyPos>d__31 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 13
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseCamMgr <>4__this; // 0x18
	public Vector3 pos; // 0x20
	public float zoom; // 0x2C
	public float speed; // 0x30
	private Vector3 <startSteadyPos>5__2; // 0x34
	private float <len>5__3; // 0x40
	private float <startZoom>5__4; // 0x44
	private float <startTime>5__5; // 0x48

	// Properties
	private float System.Collections.Generic.IEnumerator<System.Single>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: 0x3913D0 Offset: 0x3907D0 VA: 0x1803913D0
	public void .ctor(int <>1__state)
	{
		// Ghidra: void Joint2D___ctor__ICF601(Joint2D_o *this, int32_t type, MethodInfo *method)
		// 注意: 这段机器码被 611 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->jointType = type;
		return;
	}

	[DebuggerHidden]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x3A5D40 Offset: 0x3A5140 VA: 0x1803A5D40 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseCamMgr_<_MoveToSteadyPos>d__31__MoveNext(BaseCamMgr___MoveToSteadyPos_d__31_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float fVar1;
		undefined8 uVar2;
		int iVar3;
		float fVar4;
		float fVar5;
		float fVar6;
		BaseCamMgr_o *__this_00;
		TimeMgr_o *pTVar7;
		AnimCurveMgr_o *pAVar8;
		UnityEngine_AnimationCurve_o *__this_01;
		code *pcVar9;
		CamMgr_Fields *pCVar10;
		float fVar11;
		undefined uVar12;
		UnityEngine_Transform_o *pUVar13;
		UnityEngine_Vector3_o *pUVar14;
		float fVar15;
		undefined8 uVar16;
		float fVar17;
		float fVar18;
		float fVar19;
		float fVar20;
		undefined8 uStack_68;
		float fStack_60;
		UnityEngine_Vector3_o UStack_58;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_183441c60 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441c60 = '\x01';
		}
		iVar3 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar3 == 0) {
			this->__1__state = -1;
			if (__this_00 == (BaseCamMgr_o *)0x0) goto LAB_1803a60c3;
			pCVar10 = &__this_00->super;
			uStack_68._0_4_ = (pCVar10->SteadyPos).x;
			uStack_68._4_4_ = (pCVar10->SteadyPos).y;
			fVar15 = __this_00->super.SteadyPos.z;
			__this_00->super._isMoving = true;
			pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_1803a60c3;
			pUVar14 = UnityEngine_Transform__get_forward(&UStack_58,pUVar13);
			fVar18 = __this_00->ZoomDist;
			aUStack_48[0].x = pUVar14->x;
			aUStack_48[0].y = pUVar14->y;
			fVar19 = (float)uStack_68 - (float)aUStack_48[0]._0_8_ * fVar18;
			fVar1 = pUVar14->z;
			fVar20 = uStack_68._4_4_ - SUB84(aUStack_48[0]._0_8_,4) * fVar18;
			uStack_68._0_4_ = this->pos.x;
			uStack_68._4_4_ = this->pos.y;
			fVar4 = this->pos.z;
			pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_1803a60c3;
			pUVar14 = UnityEngine_Transform__get_forward(aUStack_48,pUVar13);
			fVar17 = this->zoom;
			uVar16._0_4_ = pUVar14->x;
			uVar16._4_4_ = pUVar14->y;
			fVar5 = pUVar14->z;
			pCVar10 = &__this_00->super;
			fVar11 = (pCVar10->SteadyPos).y;
			fVar6 = __this_00->super.SteadyPos.z;
			this->_startSteadyPos_5__2.x = (pCVar10->SteadyPos).x;
			this->_startSteadyPos_5__2.y = fVar11;
			this->_startSteadyPos_5__2.z = fVar6;
			fStack_60 = (fVar4 - fVar5 * fVar17) - (fVar15 - fVar1 * fVar18);
			uStack_68 = CONCAT44((uStack_68._4_4_ - (float)((ulonglong)uVar16 >> 0x20) * fVar17) - fVar20,((float)uStack_68 - (float)uVar16 * fVar17) - fVar19);
			fVar15 = (float)FUN_180392c80(&uStack_68,0);
			this->_len_5__3 = fVar15 / this->speed;
			this->_startZoom_5__4 = __this_00->ZoomDist;
			pTVar7 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar7 == (TimeMgr_o *)0x0) goto LAB_1803a60c3;
			this->_startTime_5__5 = pTVar7->_gameTime;
		}
		else {
			if (iVar3 != 1) {
				return (bool)0;
			}
			this->__1__state = -1;
		}
		pTVar7 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar7 != (TimeMgr_o *)0x0) {
			fVar15 = this->_len_5__3;
			if (pTVar7->_gameTime - this->_startTime_5__5 < fVar15) {
				pAVar8 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (pAVar8 != (AnimCurveMgr_o *)0x0) {
					__this_01 = pAVar8->CrvEaseInOut;
					fVar15 = TimeMgr__GetPct(TimeMgr_TypeInfo->static_fields->I,this->_startTime_5__5,fVar15);
					if (__this_01 != (UnityEngine_AnimationCurve_o *)0x0) {
						fVar15 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar15);
						uVar2._0_4_ = this->pos.x;
						uVar2._4_4_ = this->pos.y;
						UStack_58.x = this->_startSteadyPos_5__2.x;
						UStack_58.y = this->_startSteadyPos_5__2.y;
						if (fVar15 < 0.0) {
							fVar18 = 0.0;
						}
						else {
							fVar18 = fVar15;
							if (1.0 < fVar15) {
								fVar18 = 1.0;
							}
						}
						uStack_68._0_4_ = (float)uVar2;
						fVar20 = (float)uStack_68 - UStack_58.x;
						uStack_68._4_4_ = (float)((ulonglong)uVar2 >> 0x20);
						fVar17 = uStack_68._4_4_ - UStack_58.y;
						fVar1 = this->pos.z;
						fVar4 = this->_startSteadyPos_5__2.z;
						fVar19 = this->_startSteadyPos_5__2.z;
						uStack_68 = uVar2;
						if (__this_00 != (BaseCamMgr_o *)0x0) {
							uVar16 = CONCAT44(fVar17 * fVar18 + UStack_58.y,fVar20 * fVar18 + UStack_58.x);
							pCVar10 = &__this_00->super;
							(pCVar10->SteadyPos).x = (float)(int)uVar16;
							(pCVar10->SteadyPos).y = (float)(int)((ulonglong)uVar16 >> 0x20);
							__this_00->super.SteadyPos.z = (fVar1 - fVar4) * fVar18 + fVar19;
							fVar18 = this->_startZoom_5__4;
							if (fVar15 < 0.0) {
								fVar15 = 0.0;
							}
							else if (1.0 < fVar15) {
								fVar15 = 1.0;
							}
							BaseCamMgr__SetZoomDist(__this_00,(this->zoom - fVar18) * fVar15 + fVar18);
							this->__1__state = 1;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
			else {
				fVar15 = this->pos.z;
				if (__this_00 != (BaseCamMgr_o *)0x0) {
					fVar18 = this->pos.y;
					pCVar10 = &__this_00->super;
					(pCVar10->SteadyPos).x = this->pos.x;
					(pCVar10->SteadyPos).y = fVar18;
					__this_00->super.SteadyPos.z = fVar15;
					BaseCamMgr__SetZoomDist(__this_00,this->zoom);
					__this_00->super._isMoving = false;
					return false;
				}
			}
		}
	LAB_1803a60c3:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		uVar12 = (*pcVar9)();
		return (bool)uVar12;
	}

	[DebuggerHidden]
	// RVA: 0x391350 Offset: 0x390750 VA: 0x180391350 Slot: 4
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current()
	{
		// Ghidra: float XGamingRuntime_XStorePrice__get_Price__ICF514(XGamingRuntime_XStorePrice_o *this, MethodInfo *method)
		// 注意: 这段机器码被 514 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Price_k__BackingField;
	}

	[DebuggerHidden]
	// RVA: 0x3A60D0 Offset: 0x3A54D0 VA: 0x1803A60D0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseCamMgr_<_MoveToSteadyPos>d__31__System_Collections_IEnumerator_Reset(BaseCamMgr___MoveToSteadyPos_d__31_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseCamMgr_<_MoveToSteadyPos>d__31_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x3913A0 Offset: 0x3907A0 VA: 0x1803913A0 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501(UIUtl__ShakeUI_d__4_o *this, MethodInfo *method)
		// 注意: 这段机器码被 501 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Il2CppObject *pIVar1;
		float afStackX_8 [8];

		afStackX_8[0] = this->__2__current;
		pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
		return pIVar1;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class BaseCamMgr.<_MoveToTargetZoom>d__27 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 14
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseCamMgr <>4__this; // 0x18
	private float <len>5__2; // 0x20

	// Properties
	private float System.Collections.Generic.IEnumerator<System.Single>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: 0x3913D0 Offset: 0x3907D0 VA: 0x1803913D0
	public void .ctor(int <>1__state)
	{
		// Ghidra: void Joint2D___ctor__ICF601(Joint2D_o *this, int32_t type, MethodInfo *method)
		// 注意: 这段机器码被 611 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->jointType = type;
		return;
	}

	[DebuggerHidden]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x3A6110 Offset: 0x3A5510 VA: 0x1803A6110 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseCamMgr_<_MoveToTargetZoom>d__27__MoveNext(BaseCamMgr___MoveToTargetZoom_d__27_o *this, MethodInfo *method)
		int iVar1;
		BaseCamMgr_o *__this_00;
		TimeMgr_o *pTVar2;
		AnimCurveMgr_o *pAVar3;
		UnityEngine_AnimationCurve_o *__this_01;
		BaseGridMgr_o *pBVar4;
		code *pcVar5;
		CamMgr_Fields *pCVar6;
		undefined uVar7;
		UnityEngine_Vector3_o *pUVar8;
		float fVar9;
		float fVar10;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183441c61 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441c61 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (__this_00 == (BaseCamMgr_o *)0x0) goto LAB_1803a63aa;
			__this_00->IsLerpingZoom = true;
			this->_len_5__2 = 0.1;
			__this_00->_zoomLerpStartZoom = __this_00->ZoomDist;
			pTVar2 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_1803a63aa;
			__this_00->_zoomLerpStartTime = pTVar2->_gameTime;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar2 = TimeMgr_TypeInfo->static_fields->I;
		if ((pTVar2 != (TimeMgr_o *)0x0) && (__this_00 != (BaseCamMgr_o *)0x0)) {
			fVar9 = this->_len_5__2;
			if (fVar9 <= pTVar2->_gameTime - __this_00->_zoomLerpStartTime) {
				BaseCamMgr__SetZoomDist(__this_00,__this_00->TargetZoomDist);
				pBVar4 = BaseGridMgr_TypeInfo->static_fields->I;
				if (pBVar4 != (BaseGridMgr_o *)0x0) {
					pCVar6 = &__this_00->super;
					UStack_28.x = (pCVar6->SteadyPos).x;
					UStack_28.y = (pCVar6->SteadyPos).y;
					UStack_28.z = __this_00->super.SteadyPos.z;
					pUVar8 = BaseGridMgr__ClampCameraPos(&UStack_18,pBVar4,&UStack_28);
					UStack_28.x = pUVar8->x;
					UStack_28.y = pUVar8->y;
					UStack_28.z = pUVar8->z;
					__this_00->SetSteadyPos(&UStack_28) /*virtual slot 8*/;
					__this_00->IsLerpingZoom = false;
					return false;
				}
			}
			else {
				pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (pAVar3 != (AnimCurveMgr_o *)0x0) {
					__this_01 = pAVar3->CrvEaseInOut;
					fVar9 = TimeMgr__GetPct(TimeMgr_TypeInfo->static_fields->I,__this_00->_zoomLerpStartTime,fVar9);
					if (__this_01 != (UnityEngine_AnimationCurve_o *)0x0) {
						fVar10 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar9);
						fVar9 = __this_00->_zoomLerpStartZoom;
						if (fVar10 < 0.0) {
							fVar10 = 0.0;
						}
						else if (1.0 < fVar10) {
							fVar10 = 1.0;
						}
						BaseCamMgr__SetZoomDist(__this_00,(__this_00->TargetZoomDist - fVar9) * fVar10 + fVar9);
						pBVar4 = BaseGridMgr_TypeInfo->static_fields->I;
						if (pBVar4 != (BaseGridMgr_o *)0x0) {
							pCVar6 = &__this_00->super;
							UStack_28.x = (pCVar6->SteadyPos).x;
							UStack_28.y = (pCVar6->SteadyPos).y;
							UStack_28.z = __this_00->super.SteadyPos.z;
							pUVar8 = BaseGridMgr__ClampCameraPos(&UStack_18,pBVar4,&UStack_28);
							UStack_28.x = pUVar8->x;
							UStack_28.y = pUVar8->y;
							UStack_28.z = pUVar8->z;
							__this_00->SetSteadyPos(&UStack_28) /*virtual slot 8*/;
							this->__1__state = 1;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
		}
	LAB_1803a63aa:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar7 = (*pcVar5)();
		return (bool)uVar7;
	}

	[DebuggerHidden]
	// RVA: 0x391350 Offset: 0x390750 VA: 0x180391350 Slot: 4
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current()
	{
		// Ghidra: float XGamingRuntime_XStorePrice__get_Price__ICF514(XGamingRuntime_XStorePrice_o *this, MethodInfo *method)
		// 注意: 这段机器码被 514 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Price_k__BackingField;
	}

	[DebuggerHidden]
	// RVA: 0x3A63B0 Offset: 0x3A57B0 VA: 0x1803A63B0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseCamMgr_<_MoveToTargetZoom>d__27__System_Collections_IEnumerator_Reset(BaseCamMgr___MoveToTargetZoom_d__27_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseCamMgr_<_MoveToTargetZoom>d__27_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x3913A0 Offset: 0x3907A0 VA: 0x1803913A0 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501(UIUtl__ShakeUI_d__4_o *this, MethodInfo *method)
		// 注意: 这段机器码被 501 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Il2CppObject *pIVar1;
		float afStackX_8 [8];

		afStackX_8[0] = this->__2__current;
		pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
		return pIVar1;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class BaseCamMgr.<_RotateTo>d__21 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 15
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseCamMgr <>4__this; // 0x18
	public float rot; // 0x20
	public float speed; // 0x24
	private float <startRot>5__2; // 0x28
	private float <startTime>5__3; // 0x2C
	private float <len>5__4; // 0x30

	// Properties
	private float System.Collections.Generic.IEnumerator<System.Single>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: 0x3913D0 Offset: 0x3907D0 VA: 0x1803913D0
	public void .ctor(int <>1__state)
	{
		// Ghidra: void Joint2D___ctor__ICF601(Joint2D_o *this, int32_t type, MethodInfo *method)
		// 注意: 这段机器码被 611 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->jointType = type;
		return;
	}

	[DebuggerHidden]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x3A63F0 Offset: 0x3A57F0 VA: 0x1803A63F0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseCamMgr_<_RotateTo>d__21__MoveNext(BaseCamMgr___RotateTo_d__21_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float *pfVar1;
		float fVar2;
		int iVar3;
		BaseCamMgr_o *__this_00;
		TimeMgr_o *pTVar4;
		AudioMgr_o *__this_01;
		BaseMgr_o *__this_02;
		AnimCurveMgr_o *pAVar5;
		UnityEngine_AnimationCurve_o *__this_03;
		code *pcVar6;
		System_String_o *evName;
		undefined uVar7;
		float fVar8;

		if (DAT_183441c62 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9095/*"event:/base/camera_transition_up"*/);
			FUN_1802b54c0(&StringLiteral_9088/*"event:/base/camera_transition_down"*/);
			DAT_183441c62 = '\x01';
		}
		iVar3 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar3 == 0) {
			this->__1__state = -1;
			if (__this_00 == (BaseCamMgr_o *)0x0) goto LAB_1803a66c6;
			__this_00->IsRotating = true;
			this->_startRot_5__2 = __this_00->LookRot;
			pTVar4 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_1803a66c6;
			this->_startTime_5__3 = pTVar4->_gameTime;
			this->_len_5__4 = (float)((uint)(this->rot - this->_startRot_5__2) & 0x7fffffff) / this->speed;
			fVar2 = this->rot;
			pfVar1 = &this->_startRot_5__2;
			if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
				__this_01 = AudioMgr_TypeInfo->static_fields->I;
				evName = "event:/base/camera_transition_up";
			}
			else {
				__this_01 = AudioMgr_TypeInfo->static_fields->I;
				evName = "event:/base/camera_transition_down";
			}
			if (__this_01 == (AudioMgr_o *)0x0) goto LAB_1803a66c6;
			AudioMgr__PlayEvent(__this_01,evName,(UnityEngine_Transform_o *)0x0,1.0);
			__this_02 = BaseMgr_TypeInfo->static_fields->I;
			if (__this_02 == (BaseMgr_o *)0x0) goto LAB_1803a66c6;
			BaseMgr__VibrateController(__this_02,0.3,0.2,false);
		}
		else {
			if (iVar3 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar4 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar4 != (TimeMgr_o *)0x0) {
			fVar2 = this->_len_5__4;
			if (pTVar4->_gameTime - this->_startTime_5__3 < fVar2) {
				pAVar5 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (pAVar5 != (AnimCurveMgr_o *)0x0) {
					__this_03 = pAVar5->CrvEaseInOut;
					if (__this_03 != (UnityEngine_AnimationCurve_o *)0x0) {
						fVar8 = UnityEngine_AnimationCurve__Evaluate(__this_03,((TimeMgr_TypeInfo->static_fields->I->fields)._gameTime - this->_startTime_5__3) / fVar2);
						fVar2 = this->_startRot_5__2;
						if (fVar8 < 0.0) {
							fVar8 = 0.0;
						}
						else if (1.0 < fVar8) {
							fVar8 = 1.0;
						}
						if (__this_00 != (BaseCamMgr_o *)0x0) {
							BaseCamMgr__SetLookRot(__this_00,(this->rot - fVar2) * fVar8 + fVar2);
							__this_00->MyUpdate() /*virtual slot 7*/;
							this->__1__state = 1;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
			else if (__this_00 != (BaseCamMgr_o *)0x0) {
				BaseCamMgr__SetLookRot(__this_00,this->rot);
				__this_00->MyUpdate() /*virtual slot 7*/;
				__this_00->IsRotating = false;
				return false;
			}
		}
	LAB_1803a66c6:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		uVar7 = (*pcVar6)();
		return (bool)uVar7;
	}

	[DebuggerHidden]
	// RVA: 0x391350 Offset: 0x390750 VA: 0x180391350 Slot: 4
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current()
	{
		// Ghidra: float XGamingRuntime_XStorePrice__get_Price__ICF514(XGamingRuntime_XStorePrice_o *this, MethodInfo *method)
		// 注意: 这段机器码被 514 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Price_k__BackingField;
	}

	[DebuggerHidden]
	// RVA: 0x3A66D0 Offset: 0x3A5AD0 VA: 0x1803A66D0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseCamMgr_<_RotateTo>d__21__System_Collections_IEnumerator_Reset(BaseCamMgr___RotateTo_d__21_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseCamMgr_<_RotateTo>d__21_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x3913A0 Offset: 0x3907A0 VA: 0x1803913A0 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501(UIUtl__ShakeUI_d__4_o *this, MethodInfo *method)
		// 注意: 这段机器码被 501 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Il2CppObject *pIVar1;
		float afStackX_8 [8];

		afStackX_8[0] = this->__2__current;
		pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
		return pIVar1;
	}
}
