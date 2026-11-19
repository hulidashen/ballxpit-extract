// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ManualCanvasScaler
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class ManualCanvasScaler : MonoBehaviour // TypeDefIndex: 1135
{
	// Fields
	public CanvasScaler Scaler; // 0x20
	public Canvas Cvs; // 0x28
	public int TgtResolution; // 0x30

	// Methods

	// RVA: 0x55FDE0 Offset: 0x55F1E0 VA: 0x18055FDE0
	private void Awake()
	{
		// Ghidra: void ManualCanvasScaler__Awake(ManualCanvasScaler_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		uint uVar7;

		if (DAT_1834427f2 == '\0') {
			FUN_1802b54c0(&Method_ManualCanvasScaler_OnResolutionChanged__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_1834427f2 = '\x01';
		}
		ManualCanvasScaler__OnResolutionChanged(this);
		pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_ManualCanvasScaler_OnResolutionChanged__);
		pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00);
		if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
			PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar6;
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
			uVar7 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged >> 0xc);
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

	// RVA: 0x55FF30 Offset: 0x55F330 VA: 0x18055FF30
	private void OnDestroy()
	{
		// Ghidra: void ManualCanvasScaler__OnDestroy(ManualCanvasScaler_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		uint uVar7;

		if (DAT_1834427f3 == '\0') {
			FUN_1802b54c0(&Method_ManualCanvasScaler_OnResolutionChanged__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_1834427f3 = '\x01';
		}
		pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_ManualCanvasScaler_OnResolutionChanged__);
		pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00);
		if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
			PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar6;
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
			uVar7 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged >> 0xc);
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

	// RVA: 0x560080 Offset: 0x55F480 VA: 0x180560080
	private void OnResolutionChanged()
	{
		// Ghidra: void ManualCanvasScaler__OnResolutionChanged(ManualCanvasScaler_o *this, MethodInfo *method)
		float *pfVar1;
		UnityEngine_UI_CanvasScaler_o *__this_00;
		UnityEngine_Canvas_o *__this_01;
		code *pcVar2;
		int32_t iVar3;
		int iVar4;

		if (DAT_1834427f4 == '\0') {
			FUN_1802b54c0();
			DAT_1834427f4 = '\x01';
		}
		__this_00 = this->Scaler;
		iVar3 = UnityEngine_Screen__get_height();
		iVar4 = iVar3 / this->TgtResolution;
		if (iVar4 < 1) {
			iVar4 = 1;
		}
		if (__this_00 != (UnityEngine_UI_CanvasScaler_o *)0x0) {
			UnityEngine_UI_CanvasScaler__set_scaleFactor(__this_00,(float)iVar4);
			pfVar1 = &PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio;
			if (*pfVar1 <= 0.42 && *pfVar1 != 0.42) {
				iVar3 = SceneMgr__GetCurScene();
				if (iVar3 == 3) {
					__this_01 = this->Cvs;
					if (__this_01 == (UnityEngine_Canvas_o *)0x0) goto LAB_18056013d;
					UnityEngine_Canvas__set_planeDistance(__this_01,1.0);
				}
			}
			return;
		}
	LAB_18056013d:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5601D0 Offset: 0x55F5D0 VA: 0x1805601D0
	public void RefreshResolution()
	{
		// Ghidra: void ManualCanvasScaler__RefreshResolution(ManualCanvasScaler_o *this, MethodInfo *method)
		ManualCanvasScaler__OnResolutionChanged(this);
		return;
	}

	// RVA: 0x560150 Offset: 0x55F550 VA: 0x180560150
	private void OnValidate()
	{
		// Ghidra: void ManualCanvasScaler__OnValidate(ManualCanvasScaler_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		UnityEngine_UI_CanvasScaler_o *pUVar4;
		UnityEngine_Canvas_o *pUVar5;
		uint uVar6;

		if (DAT_1834427f5 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CanvasScaler>__);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Canvas>__);
			DAT_1834427f5 = '\x01';
		}
		pUVar4 = (UnityEngine_UI_CanvasScaler_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<CanvasScaler>__);
		this->Scaler = pUVar4;
		thunk_FUN_180331db0(&this->Scaler,pUVar4);
		pUVar5 = (UnityEngine_Canvas_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Canvas>__);
		this->Cvs = pUVar5;
		if (_DAT_183459b48 != 0) {
			uVar6 = (uint)((ulonglong)&this->Cvs >> 0xc);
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

	// RVA: 0x5601E0 Offset: 0x55F5E0 VA: 0x1805601E0
	public void .ctor()
	{
		// Ghidra: void ManualCanvasScaler___ctor(ManualCanvasScaler_o *this, MethodInfo *method)
		this->TgtResolution = 0x2d0;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
