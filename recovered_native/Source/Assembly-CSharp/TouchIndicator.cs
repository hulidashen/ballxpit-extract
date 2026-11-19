// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: TouchIndicator
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class TouchIndicator : MonoBehaviour // TypeDefIndex: 1184
{
	// Fields
	public RectTransform WrapperCenter; // 0x20
	public RectTransform DirIndicator; // 0x28
	public RectTransform WrapperCur; // 0x30
	public bool IsAim; // 0x38
	public bool IsRight; // 0x39
	private Touch _startTouch; // 0x3C
	private Vector2 _prevDir; // 0x80
	private Vector2 _curDir; // 0x88
	private Vector2 _curOffset; // 0x90
	private bool _justStartedTouch; // 0x98

	// Methods

	// RVA: 0x583690 Offset: 0x582A90 VA: 0x180583690
	private void Start()
	{
		// Ghidra: void TouchIndicator__Start(TouchIndicator_o *this, MethodInfo *method)
		code *pcVar1;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar2;
		DelegateUtl_NoArgsEvent_o *pDVar3;

		if (DAT_1834428ad == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Method_TouchIndicator_OnStickRadiusChanged__);
			DAT_1834428ad = '\x01';
		}
		pDVar2 = PlayerPrefsMgr_TypeInfo->static_fields->OnStickRadiusChanged;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_TouchIndicator_OnStickRadiusChanged__);
		pDVar2 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar2,(System_Delegate_o *)__this_00);
		if (pDVar2 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnStickRadiusChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar3 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar2->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar3 = pDVar2;
			}
			if (pDVar3 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar2,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			PlayerPrefsMgr_TypeInfo->static_fields->OnStickRadiusChanged = pDVar3;
			pDVar3 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar2->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar3 = pDVar2;
			}
			if (pDVar3 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar2,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
		}
		thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnStickRadiusChanged);
		TouchIndicator__OnStickRadiusChanged(this);
		return;
	}

	// RVA: 0x582E30 Offset: 0x582230 VA: 0x180582E30
	private void OnDestroy()
	{
		// Ghidra: void TouchIndicator__OnDestroy(TouchIndicator_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		uint uVar7;

		if (DAT_1834428ae == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Method_TouchIndicator_OnStickRadiusChanged__);
			DAT_1834428ae = '\x01';
		}
		pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnStickRadiusChanged;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_TouchIndicator_OnStickRadiusChanged__);
		pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00);
		if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnStickRadiusChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar6 = pDVar5;
			}
			if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			PlayerPrefsMgr_TypeInfo->static_fields->OnStickRadiusChanged = pDVar6;
			pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar6 = pDVar5;
			}
			if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
		}
		if (_DAT_183459b48 != 0) {
			uVar7 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnStickRadiusChanged >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x583280 Offset: 0x582680 VA: 0x180583280
	public void SetStartScreenPos(Vector2 pos)
	{
		// Ghidra: void TouchIndicator__SetStartScreenPos(TouchIndicator_o *this, UnityEngine_Vector2_o pos, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		UnityEngine_RectTransform_o *pUVar1;
		TouchControlsUI_o *pTVar2;
		UnityEngine_UI_CanvasScaler_o *pUVar3;
		UnityEngine_RectTransform_o *pUVar4;
		code *pcVar5;
		TouchIndicator_Fields *pTVar6;
		UnityEngine_GameObject_o *__this_00;
		UnityEngine_Vector2_o UVar7;
		float fStackX_8;
		float fStackX_c;

		if (DAT_1834428af == '\0') {
			FUN_1802b54c0(&TouchControlsUI_TypeInfo);
			DAT_1834428af = '\x01';
		}
		pUVar1 = this->WrapperCenter;
		pTVar2 = TouchControlsUI_TypeInfo->static_fields->I;
		if ((pTVar2 != (TouchControlsUI_o *)0x0) && (pUVar3 = pTVar2->CvsScaler, pUVar3 != (UnityEngine_UI_CanvasScaler_o *)0x0)) {
			fStackX_8 = pos.x;
			fStackX_c = pos.y;
			if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
				UVar7.y = fStackX_c / pUVar3->m_ScaleFactor;
				UVar7.x = fStackX_8 / pUVar3->m_ScaleFactor;
				UnityEngine_RectTransform__set_anchoredPosition(pUVar1,UVar7);
				pUVar1 = this->DirIndicator;
				if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
					__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1);
					if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(__this_00,false);
						pUVar1 = this->WrapperCenter;
						pUVar4 = this->DirIndicator;
						if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
							UVar7 = UnityEngine_RectTransform__get_anchoredPosition(pUVar1);
							if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
								UnityEngine_RectTransform__set_anchoredPosition(pUVar4,UVar7);
								pUVar1 = this->WrapperCenter;
								pUVar4 = this->WrapperCur;
								if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
									UVar7 = UnityEngine_RectTransform__get_anchoredPosition(pUVar1);
									if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
										UnityEngine_RectTransform__set_anchoredPosition(pUVar4,UVar7);
										pTVar6 = &this->fields;
										(pTVar6->_startTouch).m_FingerId = 0;
										(pTVar6->_startTouch).m_Position = (UnityEngine_Vector2_Fields)0x0;
										(pTVar6->_startTouch).m_RawPosition.x = 0.0;
										*(undefined (*) [16])&this->_startTouch.m_RawPosition.y = ZEXT816(0);
										pTVar6 = &this->fields;
										(pTVar6->_startTouch).m_TapCount = 0;
										(pTVar6->_startTouch).m_Phase = 0;
										(pTVar6->_startTouch).m_Type = 0;
										(pTVar6->_startTouch).m_Pressure = 0.0;
										pTVar6 = &this->fields;
										(pTVar6->_startTouch).m_maximumPossiblePressure = 0.0;
										(pTVar6->_startTouch).m_Radius = 0.0;
										(pTVar6->_startTouch).m_RadiusVariance = 0.0;
										(pTVar6->_startTouch).m_AltitudeAngle = 0.0;
										this->_startTouch.m_AzimuthAngle = 0.0;
										UnityEngine_Touch__set_position__ICF7(&this->_startTouch,pos);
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
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x582F80 Offset: 0x582380 VA: 0x180582F80
	private void OnStickRadiusChanged()
	{
		// Ghidra: void TouchIndicator__OnStickRadiusChanged(TouchIndicator_o *this, MethodInfo *method)
		UnityEngine_RectTransform_o *pUVar1;
		TouchControlsUI_o *pTVar2;
		UnityEngine_UI_CanvasScaler_o *pUVar3;
		code *pcVar4;
		UnityEngine_Vector2_o value;
		int32_t iVar5;
		UnityEngine_GameObject_o *pUVar6;
		float fVar7;
		UnityEngine_Vector2_o value_00;
		float fVar8;
		UnityEngine_Vector2_o pos;

		if (DAT_1834428b0 == '\0') {
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&TouchControlsUI_TypeInfo);
			DAT_1834428b0 = '\x01';
		}
		fVar7 = GameInput__GetTouchStickRadius(this->IsRight);
		pUVar1 = this->WrapperCenter;
		pTVar2 = TouchControlsUI_TypeInfo->static_fields->I;
		if ((pTVar2 == (TouchControlsUI_o *)0x0) || (pUVar3 = pTVar2->CvsScaler, pUVar3 == (UnityEngine_UI_CanvasScaler_o *)0x0)) goto LAB_1805831fc;
		if (pUVar1 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1805831fc;
		value.y = (fVar7 * 3.0) / pUVar3->m_ScaleFactor;
		value.x = (fVar7 * 3.0) / pUVar3->m_ScaleFactor;
		UnityEngine_RectTransform__set_sizeDelta(pUVar1,value);
		pUVar1 = this->WrapperCur;
		pTVar2 = TouchControlsUI_TypeInfo->static_fields->I;
		if ((pTVar2 == (TouchControlsUI_o *)0x0) || (pUVar3 = pTVar2->CvsScaler, pUVar3 == (UnityEngine_UI_CanvasScaler_o *)0x0)) goto LAB_1805831fc;
		value_00.x = (fVar7 * 1.5) / pUVar3->m_ScaleFactor;
		if (pUVar1 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1805831fc;
		value_00.y = (fVar7 * 1.5) / pUVar3->m_ScaleFactor;
		UnityEngine_RectTransform__set_sizeDelta(pUVar1,value_00);
		if (this->IsRight == false) {
			if (PlayerPrefsMgr_TypeInfo->static_fields->sFixLeftTouchStickPos != false) {
				iVar5 = UnityEngine_Screen__get_width();
				fVar8 = (float)iVar5 * 0.2;
	LAB_18058317f:
				iVar5 = UnityEngine_Screen__get_height();
				fVar7 = (float)iVar5 * 0.3;
	LAB_1805831c3:
				pos.y = fVar7;
				pos.x = fVar8;
				TouchIndicator__SetStartScreenPos(this,pos);
				pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar6,true);
					return;
				}
				goto LAB_1805831fc;
			}
		}
		else {
			if (PlayerPrefsMgr_TypeInfo->static_fields->sFixRightTouchStickPos != false) {
				iVar5 = SceneMgr__GetCurScene();
				if ((iVar5 == 3) && (CharBattleInst_TypeInfo->static_fields->I != (CharBattleInst_o *)0x0)) {
					iVar5 = CharBattleInst__GetAimMode(CharBattleInst_TypeInfo->static_fields->I);
					if (iVar5 == 1) {
						iVar5 = UnityEngine_Screen__get_width();
						fVar8 = (float)iVar5 * 0.8;
						goto LAB_18058317f;
					}
				}
				iVar5 = UnityEngine_Screen__get_width();
				fVar8 = (float)iVar5 * 0.8;
				iVar5 = UnityEngine_Screen__get_height();
				fVar7 = (float)iVar5 * 0.2;
				goto LAB_1805831c3;
			}
		}
		pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(pUVar6,false);
			return;
		}
	LAB_1805831fc:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x5833D0 Offset: 0x5827D0 VA: 0x1805833D0
	public bool ShouldAlwaysShow()
	{
		// Ghidra: bool TouchIndicator__ShouldAlwaysShow(TouchIndicator_o *this, MethodInfo *method)
		if (DAT_1834428b1 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_1834428b1 = '\x01';
		}
		if (this->IsRight != false) {
			return PlayerPrefsMgr_TypeInfo->static_fields->sFixRightTouchStickPos;
		}
		return PlayerPrefsMgr_TypeInfo->static_fields->sFixLeftTouchStickPos;
	}

	// RVA: 0x582E00 Offset: 0x582200 VA: 0x180582E00
	public Touch GetStartTouch()
	{
		// Ghidra: UnityEngine_Touch_o * TouchIndicator__GetStartTouch(UnityEngine_Touch_o *__return_storage_ptr__, TouchIndicator_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float fVar1;
		float fVar2;
		float fVar3;
		float fVar4;
		float fVar5;
		float fVar6;
		float fVar7;
		float fVar8;
		int32_t iVar9;
		int32_t iVar10;
		int32_t iVar11;

		fVar2 = this->_startTouch.m_Position.x;
		fVar3 = this->_startTouch.m_Position.y;
		fVar4 = this->_startTouch.m_RawPosition.x;
		fVar1 = this->_startTouch.m_AzimuthAngle;
		fVar5 = this->_startTouch.m_RawPosition.y;
		fVar6 = this->_startTouch.m_PositionDelta.x;
		fVar7 = this->_startTouch.m_PositionDelta.y;
		fVar8 = this->_startTouch.m_TimeDelta;
		__return_storage_ptr__->m_FingerId = this->_startTouch.m_FingerId;
		__return_storage_ptr__->m_Position.x = fVar2;
		__return_storage_ptr__->m_Position.y = fVar3;
		__return_storage_ptr__->m_RawPosition.x = fVar4;
		iVar9 = this->_startTouch.m_TapCount;
		iVar10 = this->_startTouch.m_Phase;
		iVar11 = this->_startTouch.m_Type;
		fVar2 = this->_startTouch.m_Pressure;
		__return_storage_ptr__->m_RawPosition.y = fVar5;
		__return_storage_ptr__->m_PositionDelta.x = fVar6;
		__return_storage_ptr__->m_PositionDelta.y = fVar7;
		__return_storage_ptr__->m_TimeDelta = fVar8;
		fVar3 = this->_startTouch.m_maximumPossiblePressure;
		fVar4 = this->_startTouch.m_Radius;
		fVar5 = this->_startTouch.m_RadiusVariance;
		fVar6 = this->_startTouch.m_AltitudeAngle;
		__return_storage_ptr__->m_TapCount = iVar9;
		__return_storage_ptr__->m_Phase = iVar10;
		__return_storage_ptr__->m_Type = iVar11;
		__return_storage_ptr__->m_Pressure = fVar2;
		__return_storage_ptr__->m_maximumPossiblePressure = fVar3;
		__return_storage_ptr__->m_Radius = fVar4;
		__return_storage_ptr__->m_RadiusVariance = fVar5;
		__return_storage_ptr__->m_AltitudeAngle = fVar6;
		__return_storage_ptr__->m_AzimuthAngle = fVar1;
		return __return_storage_ptr__;
	}

	// RVA: 0x583460 Offset: 0x582860 VA: 0x180583460
	public void StartTouch(Touch startTouch)
	{
		// Ghidra: void TouchIndicator__StartTouch(TouchIndicator_o *this, UnityEngine_Touch_o *startTouch, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float fVar1;
		float fVar2;
		UnityEngine_RectTransform_o *pUVar3;
		TouchControlsUI_o *pTVar4;
		UnityEngine_UI_CanvasScaler_o *pUVar5;
		UnityEngine_RectTransform_o *__this_00;
		code *pcVar6;
		float fVar7;
		float fVar8;
		float fVar9;
		float fVar10;
		float fVar11;
		float fVar12;
		int32_t iVar13;
		int32_t iVar14;
		int32_t iVar15;
		UnityEngine_Vector2_o UVar16;
		char cVar17;
		float fStackX_8;
		float fStackX_c;

		this->_justStartedTouch = true;
		if ((this->IsAim == false) || (fVar1 = this->_curDir.y, fVar2 = this->_curDir.x,fVar2 * fVar2 + fVar1 * fVar1 <= 0.0)) {
			if (DAT_183441c9c == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441c9c = '\x01';
			}
			fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).y;
			this->_curDir.x = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).x;
			this->_curDir.y = fVar1;
			if (DAT_183441c9c == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441c9c = '\x01';
			}
			fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).y;
			this->_prevDir.x = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).x;
			this->_prevDir.y = fVar1;
		}
		if (DAT_1834428b1 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_1834428b1 = '\x01';
		}
		if (this->IsRight == false) {
			cVar17 = PlayerPrefsMgr_TypeInfo->static_fields->sFixLeftTouchStickPos;
		}
		else {
			cVar17 = PlayerPrefsMgr_TypeInfo->static_fields->sFixRightTouchStickPos;
		}
		if (cVar17 != '\0') {
			return;
		}
		fVar2 = startTouch->m_Position.x;
		fVar7 = startTouch->m_Position.y;
		fVar8 = startTouch->m_RawPosition.x;
		fVar1 = startTouch->m_AzimuthAngle;
		fVar9 = startTouch->m_RawPosition.y;
		fVar10 = startTouch->m_PositionDelta.x;
		fVar11 = startTouch->m_PositionDelta.y;
		fVar12 = startTouch->m_TimeDelta;
		pUVar3 = this->WrapperCenter;
		this->_startTouch.m_FingerId = startTouch->m_FingerId;
		this->_startTouch.m_Position.x = fVar2;
		this->_startTouch.m_Position.y = fVar7;
		this->_startTouch.m_RawPosition.x = fVar8;
		iVar13 = startTouch->m_TapCount;
		iVar14 = startTouch->m_Phase;
		iVar15 = startTouch->m_Type;
		fVar2 = startTouch->m_Pressure;
		this->_startTouch.m_RawPosition.y = fVar9;
		this->_startTouch.m_PositionDelta.x = fVar10;
		this->_startTouch.m_PositionDelta.y = fVar11;
		this->_startTouch.m_TimeDelta = fVar12;
		fVar7 = startTouch->m_maximumPossiblePressure;
		fVar8 = startTouch->m_Radius;
		fVar9 = startTouch->m_RadiusVariance;
		fVar10 = startTouch->m_AltitudeAngle;
		this->_startTouch.m_TapCount = iVar13;
		this->_startTouch.m_Phase = iVar14;
		this->_startTouch.m_Type = iVar15;
		this->_startTouch.m_Pressure = fVar2;
		this->_startTouch.m_maximumPossiblePressure = fVar7;
		this->_startTouch.m_Radius = fVar8;
		this->_startTouch.m_RadiusVariance = fVar9;
		this->_startTouch.m_AltitudeAngle = fVar10;
		this->_startTouch.m_AzimuthAngle = fVar1;
		UVar16 = UnityEngine_Touch__get_position__ICF3(startTouch);
		if (DAT_1834428b4 == '\0') {
			FUN_1802b54c0(&TouchControlsUI_TypeInfo);
			DAT_1834428b4 = '\x01';
		}
		pTVar4 = TouchControlsUI_TypeInfo->static_fields->I;
		if ((pTVar4 != (TouchControlsUI_o *)0x0) && (pUVar5 = pTVar4->CvsScaler, pUVar5 != (UnityEngine_UI_CanvasScaler_o *)0x0)) {
			fStackX_8 = UVar16.x;
			fStackX_c = UVar16.y;
			if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
				UVar16.y = fStackX_c / pUVar5->m_ScaleFactor;
				UVar16.x = fStackX_8 / pUVar5->m_ScaleFactor;
				UnityEngine_RectTransform__set_anchoredPosition(pUVar3,UVar16);
				pUVar3 = this->WrapperCenter;
				__this_00 = this->DirIndicator;
				if ((pUVar3 != (UnityEngine_RectTransform_o *)0x0) && (UVar16 = UnityEngine_RectTransform__get_anchoredPosition(pUVar3),__this_00 != (UnityEngine_RectTransform_o *)0x0)) {
					UnityEngine_RectTransform__set_anchoredPosition(__this_00,UVar16);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x582C80 Offset: 0x582080 VA: 0x180582C80
	public bool AllowHorizontalAimControls()
	{
		// Ghidra: bool TouchIndicator__AllowHorizontalAimControls(TouchIndicator_o *this, MethodInfo *method)
		CharBattleInst_o *pCVar1;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;
		int32_t iVar5;

		if (DAT_1834428b2 == '\0') {
			FUN_1802b54c0();
			DAT_1834428b2 = '\x01';
		}
		iVar5 = SceneMgr__GetCurScene();
		if (iVar5 == 2) {
			return true;
		}
		pCVar1 = CharBattleInst_TypeInfo->static_fields->I;
		if (pCVar1 != (CharBattleInst_o *)0x0) {
			iVar5 = CharBattleInst__GetAimMode(pCVar1);
			pCVar1 = CharBattleInst_TypeInfo->static_fields->I;
			if (pCVar1 != (CharBattleInst_o *)0x0) {
				bVar3 = CharBattleInst__UsesFreeCursor(pCVar1);
				if (bVar3) {
					return false;
				}
				if (iVar5 == 0) {
					return true;
				}
				return iVar5 == 1;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar4 = (*pcVar2)();
		return (bool)uVar4;
	}

	// RVA: 0x5837E0 Offset: 0x582BE0 VA: 0x1805837E0
	public void UpdateTouch(Touch curTouch)
	{
		// Ghidra: void TouchIndicator__UpdateTouch(TouchIndicator_o *this, UnityEngine_Touch_o *curTouch, MethodInfo *method)
		UnityEngine_RectTransform_o *pUVar1;
		UnityEngine_RectTransform_o *pUVar2;
		CharBattleInst_o *pCVar3;
		TouchControlsUI_o *pTVar4;
		UnityEngine_UI_CanvasScaler_o *pUVar5;
		BallMgr_o *pBVar6;
		code *pcVar7;
		UnityEngine_Vector2_o to;
		UnityEngine_Vector2_o to_00;
		UnityEngine_Vector2_o value;
		UnityEngine_Vector2_o value_00;
		UnityEngine_Vector2_o value_01;
		bool bVar8;
		int32_t iVar9;
		UnityEngine_GameObject_o *pUVar10;
		UnityEngine_Vector2_o UVar11;
		MethodInfo *pMVar12;
		float fVar13;
		float fVar14;
		float fVar15;
		float fVar16;
		float fVar17;
		float fVar18;
		float fVar19;
		UnityEngine_Vector2_Fields UStackX_20;
		UnityEngine_Vector2_Fields UStack_98;
		float fStack_90;

		if (DAT_1834428b3 == '\0') {
			FUN_1802b54c0(&BallMgr_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&TouchControlsUI_TypeInfo);
			DAT_1834428b3 = '\x01';
		}
		iVar9 = UnityEngine_Touch__get_phase(curTouch);
		if (iVar9 == 3) {
			bVar8 = TouchIndicator__ShouldAlwaysShow(this);
			if (bVar8) {
				pUVar1 = this->DirIndicator;
				if ((pUVar1 != (UnityEngine_RectTransform_o *)0x0) && (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1),pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar10,false);
					pUVar1 = this->WrapperCenter;
					pUVar2 = this->WrapperCur;
					if ((pUVar1 != (UnityEngine_RectTransform_o *)0x0) && (UVar11 = UnityEngine_RectTransform__get_anchoredPosition(pUVar1),pUVar2 != (UnityEngine_RectTransform_o *)0x0)) {
						UnityEngine_RectTransform__set_anchoredPosition(pUVar2,UVar11);
						return;
					}
				}
			}
			else {
				PetId___ctor__ICF64((PetId_o)((int)this + 0x3c),-9999);
				pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar10,false);
					return;
				}
			}
			goto LAB_180584093;
		}
		pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		if (pUVar10 == (UnityEngine_GameObject_o *)0x0) goto LAB_180584093;
		UnityEngine_GameObject__SetActive(pUVar10,true);
		this->_prevDir.x = this->_curDir.x;
		this->_prevDir.y = this->_curDir.y;
		UVar11 = UnityEngine_Touch__get_position__ICF3(curTouch);
		UStackX_20 = (UnityEngine_Vector2_Fields) TouchIndicator__ScreenPosToCvsPos(this,UVar11);
		pUVar1 = this->WrapperCenter;
		if (pUVar1 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180584093;
		UStack_98 = (UnityEngine_Vector2_Fields) UnityEngine_RectTransform__get_anchoredPosition(pUVar1);
		pMVar12 = (MethodInfo *)0x0;
		this->_curOffset.x = UStackX_20.x - UStack_98.x;
		this->_curOffset.y = UStackX_20.y - UStack_98.y;
		fVar13 = (float)FUN_1803a7a80();
		if (fVar13 <= 0.0) {
			if (this->IsAim == false) {
				UStackX_20 = (UnityEngine_Vector2_Fields) UnityEngine_BoxCollider2D__get_center__ICF2((UnityEngine_BoxCollider2D_o *)0x0,pMVar12);
				this->_curDir.x = UStackX_20.x;
				this->_curDir.y = UStackX_20.y;
			}
			pUVar1 = this->WrapperCenter;
			pUVar2 = this->WrapperCur;
			if ((pUVar1 == (UnityEngine_RectTransform_o *)0x0) || (UVar11 = UnityEngine_RectTransform__get_anchoredPosition(pUVar1),pUVar2 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_180584093;
			UnityEngine_RectTransform__set_anchoredPosition(pUVar2,UVar11);
			pUVar1 = this->DirIndicator;
			if ((pUVar1 == (UnityEngine_RectTransform_o *)0x0) || (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1),pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180584093;
			UnityEngine_GameObject__SetActive(pUVar10,false);
			goto LAB_180583f92;
		}
		pUVar1 = this->DirIndicator;
		if ((pUVar1 == (UnityEngine_RectTransform_o *)0x0) || (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1),pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180584093;
		UnityEngine_GameObject__SetActive(pUVar10,true);
		fVar19 = this->_curOffset.x / fVar13;
		fVar13 = this->_curOffset.y / fVar13;
		if (this->IsAim == false) {
	LAB_180583d38:
			UStackX_20 = (UnityEngine_Vector2_Fields) UnityEngine_Touch__get_position__ICF3(curTouch);
			UStack_98 = (UnityEngine_Vector2_Fields) UnityEngine_Touch__get_position__ICF3(&this->_startTouch);
			fVar14 = UStackX_20.x - UStack_98.x;
			fVar15 = UStackX_20.y - UStack_98.y;
			UStackX_20.y = fVar15;
			UStackX_20.x = fVar14;
			fVar17 = (float)FUN_1803a7a80(&UStackX_20);
			pMVar12 = (MethodInfo *)0x0;
			fVar16 = GameInput__GetTouchStickRadius(this->IsRight);
			if (fVar16 < fVar17) {
				fVar14 = fVar14 / fVar17;
				fVar15 = fVar15 / fVar17;
			}
			else {
				fVar16 = GameInput__GetTouchDeadzoneRadius();
				if (fVar17 < fVar16) {
					UStackX_20 = (UnityEngine_Vector2_Fields) UnityEngine_BoxCollider2D__get_center__ICF2((UnityEngine_BoxCollider2D_o *)0x0,pMVar12);
					fVar14 = UStackX_20.x;
					fVar15 = UStackX_20.y;
				}
				else {
					fVar17 = GameInput__GetTouchStickRadius(this->IsRight);
					fVar14 = fVar14 / fVar17;
					fVar15 = fVar15 / fVar17;
				}
			}
			fVar17 = GameInput__GetTouchStickRadius(this->IsRight);
			pTVar4 = TouchControlsUI_TypeInfo->static_fields->I;
			if ((pTVar4 == (TouchControlsUI_o *)0x0) || (pUVar5 = pTVar4->CvsScaler, pUVar5 == (UnityEngine_UI_CanvasScaler_o *)0x0)) goto LAB_180584093;
			fVar16 = (fVar14 * fVar17) / pUVar5->m_ScaleFactor;
			fVar18 = (fVar15 * fVar17) / pUVar5->m_ScaleFactor;
			pUVar1 = this->DirIndicator;
			UStackX_20.y = fVar18;
			UStackX_20.x = fVar16;
			fVar17 = (float)FUN_1803a7a80(&UStackX_20,0);
			if (pUVar1 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180584093;
			UVar11.y = fVar17;
			UVar11.x = 10.0;
			UnityEngine_RectTransform__set_sizeDelta(pUVar1,UVar11);
			pUVar1 = this->WrapperCenter;
			pUVar2 = this->WrapperCur;
			if (pUVar1 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180584093;
			UStackX_20 = (UnityEngine_Vector2_Fields) UnityEngine_RectTransform__get_anchoredPosition(pUVar1);
			if (pUVar2 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180584093;
			value_01.y = fVar18 + UStackX_20.y;
			value_01.x = fVar16 + UStackX_20.x;
			UnityEngine_RectTransform__set_anchoredPosition(pUVar2,value_01);
			pUVar1 = this->DirIndicator;
			if (DAT_183441c9c == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441c9c = '\x01';
			}
			to_00.y = fVar13;
			to_00.x = fVar19;
			fStack_90 = UnityEngine_Vector2__SignedAngle((UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields,to_00);
			if (pUVar1 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180584093;
			UStack_98.x = 0.0;
			UStack_98.y = 0.0;
			UnityEngine_Transform__set_localEulerAngles((UnityEngine_Transform_o *)pUVar1,(UnityEngine_Vector3_o *)&UStack_98);
			if ((this->IsAim == false) || (0.0 < fVar15 * fVar15 + fVar14 * fVar14)) {
				this->_curDir.x = fVar14;
				this->_curDir.y = fVar15;
			}
			goto LAB_180583f92;
		}
		if (DAT_1834428b2 == '\0') {
			FUN_1802b54c0();
			DAT_1834428b2 = '\x01';
		}
		iVar9 = SceneMgr__GetCurScene();
		if (iVar9 != 2) {
			pCVar3 = CharBattleInst_TypeInfo->static_fields->I;
			if (pCVar3 == (CharBattleInst_o *)0x0) goto LAB_180584093;
			iVar9 = CharBattleInst__GetAimMode(pCVar3);
			pCVar3 = CharBattleInst_TypeInfo->static_fields->I;
			if (pCVar3 == (CharBattleInst_o *)0x0) goto LAB_180584093;
			bVar8 = CharBattleInst__UsesFreeCursor(pCVar3);
			if ((bVar8) || ((iVar9 != 0 && (iVar9 != 1)))) goto LAB_180583d38;
		}
		fVar14 = GameInput__GetTouchStickRadius(this->IsRight);
		pTVar4 = TouchControlsUI_TypeInfo->static_fields->I;
		if ((pTVar4 == (TouchControlsUI_o *)0x0) || (pUVar5 = pTVar4->CvsScaler, pUVar5 == (UnityEngine_UI_CanvasScaler_o *)0x0)) goto LAB_180584093;
		fVar14 = fVar14 / pUVar5->m_ScaleFactor;
		fVar15 = this->_curOffset.x / (fVar14 * 1.8);
		if (fVar15 < -1.0) {
			fVar15 = -1.0;
		}
		else if (1.0 < fVar15) {
			fVar15 = 1.0;
		}
		fVar15 = (fVar15 + 1.0) * 0.5;
		iVar9 = SceneMgr__GetCurScene();
		if (iVar9 == 3) {
			pBVar6 = BallMgr_TypeInfo->static_fields->I;
			if (pBVar6 == (BallMgr_o *)0x0) goto LAB_180584093;
			fVar17 = BallMgr__GetMinTheta(pBVar6);
			pBVar6 = BallMgr_TypeInfo->static_fields->I;
			if (pBVar6 == (BallMgr_o *)0x0) goto LAB_180584093;
			fVar16 = BallMgr__GetMaxTheta(pBVar6);
		}
		else {
			fVar17 = 0.3490658;
			fVar16 = 2.792527;
		}
		iVar9 = SceneMgr__GetCurScene();
		if (((iVar9 == 3) && (CharBattleInst_TypeInfo->static_fields->I != (CharBattleInst_o *)0x0)) && (iVar9 = CharBattleInst__GetAimMode(CharBattleInst_TypeInfo->static_fields->I), iVar9 == 1)) {
			if (fVar15 < 0.0) {
				fVar15 = 0.0;
			}
			else if (1.0 < fVar15) {
				fVar17 = (fVar16 - fVar17) * 1.0 + fVar17;
				goto LAB_180583c15;
			}
			fVar17 = (fVar16 - fVar17) * fVar15 + fVar17;
		}
		else {
			if (fVar15 < 0.0) {
				fVar15 = 0.0;
			}
			else if (1.0 < fVar15) {
				fVar15 = 1.0;
			}
			fVar17 = (fVar17 - fVar16) * fVar15 + fVar16;
		}
	LAB_180583c15:
		fVar15 = (float)FUN_18034bd60(fVar17);
		fVar17 = (float)FUN_18034ca70(fVar17);
		pUVar1 = this->DirIndicator;
		UStackX_20.y = fVar17 * fVar14;
		UStackX_20.x = fVar15 * fVar14;
		fVar16 = (float)FUN_1803a7a80(&UStackX_20,0);
		if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
			value.y = fVar16;
			value.x = 10.0;
			UnityEngine_RectTransform__set_sizeDelta(pUVar1,value);
			pUVar1 = this->WrapperCenter;
			pUVar2 = this->WrapperCur;
			if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
				UStackX_20 = (UnityEngine_Vector2_Fields) UnityEngine_RectTransform__get_anchoredPosition(pUVar1);
				if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
					value_00.y = fVar17 * fVar14 + UStackX_20.y;
					value_00.x = fVar15 * fVar14 + UStackX_20.x;
					UnityEngine_RectTransform__set_anchoredPosition(pUVar2,value_00);
					pUVar1 = this->DirIndicator;
					UVar11.fields = (UnityEngine_Vector2_Fields)FUN_180392b30(0);
					to.y = fVar13;
					to.x = fVar19;
					fStack_90 = UnityEngine_Vector2__SignedAngle(UVar11,to);
					if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
						UStack_98.x = 0.0;
						UStack_98.y = 0.0;
						UnityEngine_Transform__set_localEulerAngles((UnityEngine_Transform_o *)pUVar1,(UnityEngine_Vector3_o *)&UStack_98);
						this->_curDir.x = fVar15;
						this->_curDir.y = fVar17;
	LAB_180583f92:
						if (this->_justStartedTouch != false) {
							this->_prevDir.x = this->_curDir.x;
							this->_prevDir.y = this->_curDir.y;
							this->_justStartedTouch = false;
						}
						return;
					}
				}
			}
		}
	LAB_180584093:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x582D30 Offset: 0x582130 VA: 0x180582D30
	public void EndTouch()
	{
		// Ghidra: void TouchIndicator__EndTouch(TouchIndicator_o *this, MethodInfo *method)
		UnityEngine_RectTransform_o *pUVar1;
		UnityEngine_RectTransform_o *__this_00;
		code *pcVar2;
		bool bVar3;
		UnityEngine_GameObject_o *pUVar4;
		UnityEngine_Vector2_o value;

		bVar3 = TouchIndicator__ShouldAlwaysShow(this);
		if (bVar3) {
			pUVar1 = this->DirIndicator;
			if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
				pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1);
				if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar4,false);
					pUVar1 = this->WrapperCenter;
					__this_00 = this->WrapperCur;
					if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
						value = UnityEngine_RectTransform__get_anchoredPosition(pUVar1);
						if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
							UnityEngine_RectTransform__set_anchoredPosition(__this_00,value);
							return;
						}
					}
				}
			}
		}
		else {
			PetId___ctor__ICF64((PetId_o)((int)this + 0x3c),-9999);
			pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar4,false);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x583210 Offset: 0x582610 VA: 0x180583210
	public Vector2 ScreenPosToCvsPos(Vector2 screenPos)
	{
		// Ghidra: UnityEngine_Vector2_o TouchIndicator__ScreenPosToCvsPos(TouchIndicator_o *this, UnityEngine_Vector2_o screenPos, MethodInfo *method)
		TouchControlsUI_o *pTVar1;
		UnityEngine_UI_CanvasScaler_o *pUVar2;
		code *pcVar3;
		UnityEngine_Vector2_Fields UVar4;
		UnityEngine_Vector2_o UVar5;
		float fStackX_20;
		float fStackX_24;

		if (DAT_1834428b4 == '\0') {
			FUN_1802b54c0(&TouchControlsUI_TypeInfo);
			DAT_1834428b4 = '\x01';
		}
		pTVar1 = TouchControlsUI_TypeInfo->static_fields->I;
		if ((pTVar1 != (TouchControlsUI_o *)0x0) && (pUVar2 = pTVar1->CvsScaler, pUVar2 != (UnityEngine_UI_CanvasScaler_o *)0x0)) {
			fStackX_20 = screenPos.x;
			fStackX_24 = screenPos.y;
			UVar4.y = fStackX_24 / pUVar2->m_ScaleFactor;
			UVar4.x = fStackX_20 / pUVar2->m_ScaleFactor;
			return (UnityEngine_Vector2_o)UVar4;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		UVar5.fields = (UnityEngine_Vector2_Fields)(*pcVar3)();
		return (UnityEngine_Vector2_o)UVar5.fields;
	}

	// RVA: 0x476B90 Offset: 0x475F90 VA: 0x180476B90
	public Vector2 GetDir()
	{
		// Ghidra: UnityEngine_Vector2_o TouchIndicator__GetDir__ICF2(TouchIndicator_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_Vector2_o)this->_curDir.fields;
	}

	// RVA: 0x582DE0 Offset: 0x5821E0 VA: 0x180582DE0
	public Vector2 GetOffset()
	{
		// Ghidra: UnityEngine_Vector2_o TouchIndicator__GetOffset__ICF2(TouchIndicator_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_Vector2_o)this->_curOffset.fields;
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
