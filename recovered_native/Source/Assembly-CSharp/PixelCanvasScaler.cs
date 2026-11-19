// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PixelCanvasScaler
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PixelCanvasScaler : MonoBehaviour // TypeDefIndex: 1155
{
	// Fields
	public CanvasScaler Scaler; // 0x20
	public Canvas Cvs; // 0x28

	// Methods

	// RVA: 0x572BB0 Offset: 0x571FB0 VA: 0x180572BB0
	private void Awake()
	{
		// Ghidra: void PixelCanvasScaler__Awake(PixelCanvasScaler_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		uint uVar7;

		if (DAT_183442840 == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&Method_PixelCanvasScaler_OnResolutionChanged__);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183442840 = '\x01';
		}
		PixelCanvasScaler__OnResolutionChanged(this);
		pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_PixelCanvasScaler_OnResolutionChanged__);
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

	// RVA: 0x572D00 Offset: 0x572100 VA: 0x180572D00
	private void OnDestroy()
	{
		// Ghidra: void PixelCanvasScaler__OnDestroy(PixelCanvasScaler_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		uint uVar7;

		if (DAT_183442841 == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&Method_PixelCanvasScaler_OnResolutionChanged__);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183442841 = '\x01';
		}
		pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_PixelCanvasScaler_OnResolutionChanged__);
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

	// RVA: 0x572E50 Offset: 0x572250 VA: 0x180572E50
	private void OnResolutionChanged()
	{
		// Ghidra: void PixelCanvasScaler__OnResolutionChanged(PixelCanvasScaler_o *this, MethodInfo *method)
		float *pfVar1;
		UnityEngine_UI_CanvasScaler_o *__this_00;
		UnityEngine_Canvas_o *__this_01;
		code *pcVar2;
		int32_t iVar3;

		if (DAT_183442842 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183442842 = '\x01';
		}
		__this_00 = this->Scaler;
		if (__this_00 != (UnityEngine_UI_CanvasScaler_o *)0x0) {
			UnityEngine_UI_CanvasScaler__set_scaleFactor(__this_00,(float)PlayerPrefsMgr_TypeInfo->static_fields->sUIScale);
			pfVar1 = &PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio;
			if (*pfVar1 <= 0.42 && *pfVar1 != 0.42) {
				iVar3 = SceneMgr__GetCurScene();
				if (iVar3 == 3) {
					__this_01 = this->Cvs;
					if (__this_01 == (UnityEngine_Canvas_o *)0x0) goto LAB_180572f07;
					UnityEngine_Canvas__set_planeDistance(__this_01,1.0);
				}
			}
			return;
		}
	LAB_180572f07:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x572F90 Offset: 0x572390 VA: 0x180572F90
	public void RefreshResolution()
	{
		// Ghidra: void PixelCanvasScaler__RefreshResolution(PixelCanvasScaler_o *this, MethodInfo *method)
		PixelCanvasScaler__OnResolutionChanged(this);
		return;
	}

	// RVA: 0x572F10 Offset: 0x572310 VA: 0x180572F10
	private void OnValidate()
	{
		// Ghidra: void PixelCanvasScaler__OnValidate(PixelCanvasScaler_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		UnityEngine_UI_CanvasScaler_o *pUVar4;
		UnityEngine_Canvas_o *pUVar5;
		uint uVar6;

		if (DAT_183442843 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CanvasScaler>__);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Canvas>__);
			DAT_183442843 = '\x01';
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

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	public void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
