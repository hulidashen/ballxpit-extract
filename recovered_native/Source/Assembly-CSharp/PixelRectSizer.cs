// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PixelRectSizer
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PixelRectSizer : MonoBehaviour // TypeDefIndex: 1159
{
	// Fields
	public RectTransform Xfm; // 0x20
	public float TgtPct; // 0x28
	public Vector2 DefaultSize; // 0x2C

	// Methods

	// RVA: 0x573930 Offset: 0x572D30 VA: 0x180573930
	private void Reset()
	{
		// Ghidra: void PixelRectSizer__Reset(PixelRectSizer_o *this, MethodInfo *method)
		code *pcVar1;
		UnityEngine_RectTransform_o *pUVar2;
		UnityEngine_Vector2_o UVar3;
		float fStackX_8;
		float fStackX_c;

		if (DAT_18344284b == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			DAT_18344284b = '\x01';
		}
		pUVar2 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
		this->Xfm = pUVar2;
		thunk_FUN_180331db0(&this->Xfm);
		pUVar2 = this->Xfm;
		if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
			UVar3 = UnityEngine_RectTransform__get_sizeDelta(pUVar2);
			fStackX_8 = UVar3.x;
			fStackX_c = UVar3.y;
			this->DefaultSize.x = fStackX_8;
			this->DefaultSize.y = fStackX_c;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x573A00 Offset: 0x572E00 VA: 0x180573A00
	private void Start()
	{
		// Ghidra: void PixelRectSizer__Start(PixelRectSizer_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		UnityEngine_RectTransform_o *__this_00;
		code *pcVar4;
		UnityEngine_Vector2_o value;
		System_Action_o *__this_01;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		uint uVar7;

		if (DAT_18344284c == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&Method_PixelRectSizer_OnResolutionChanged__);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_18344284c = '\x01';
		}
		__this_00 = this->Xfm;
		value = VizUtl__GetPixelPerfectSize(this->DefaultSize.fields,this->TgtPct);
		if (__this_00 == (UnityEngine_RectTransform_o *)0x0) {
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		UnityEngine_RectTransform__set_sizeDelta(__this_00,value);
		pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
		__this_01 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_01,(Il2CppObject *)this,(intptr_t)Method_PixelRectSizer_OnResolutionChanged__);
		pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_01);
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

	// RVA: 0x573790 Offset: 0x572B90 VA: 0x180573790
	private void OnDestroy()
	{
		// Ghidra: void PixelRectSizer__OnDestroy(PixelRectSizer_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		uint uVar7;

		if (DAT_18344284d == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&Method_PixelRectSizer_OnResolutionChanged__);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_18344284d = '\x01';
		}
		pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_PixelRectSizer_OnResolutionChanged__);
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

	// RVA: 0x5738E0 Offset: 0x572CE0 VA: 0x1805738E0
	private void OnResolutionChanged()
	{
		// Ghidra: void PixelRectSizer__Resize__ICF2(PixelRectSizer_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_RectTransform_o *__this_00;
		code *pcVar1;
		UnityEngine_Vector2_o value;

		__this_00 = this->Xfm;
		value = VizUtl__GetPixelPerfectSize(this->DefaultSize.fields,this->TgtPct);
		if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
			UnityEngine_RectTransform__set_sizeDelta(__this_00,value);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5738E0 Offset: 0x572CE0 VA: 0x1805738E0
	public void Resize()
	{
		// Ghidra: void PixelRectSizer__Resize__ICF2(PixelRectSizer_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_RectTransform_o *__this_00;
		code *pcVar1;
		UnityEngine_Vector2_o value;

		__this_00 = this->Xfm;
		value = VizUtl__GetPixelPerfectSize(this->DefaultSize.fields,this->TgtPct);
		if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
			UnityEngine_RectTransform__set_sizeDelta(__this_00,value);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5739B0 Offset: 0x572DB0 VA: 0x1805739B0
	public void SetDefaultSize(Vector2 size)
	{
		// Ghidra: void PixelRectSizer__SetDefaultSize(PixelRectSizer_o *this, UnityEngine_Vector2_o size, MethodInfo *method)
		float tgtPct;
		UnityEngine_RectTransform_o *__this_00;
		code *pcVar1;
		UnityEngine_Vector2_o value;

		__this_00 = this->Xfm;
		tgtPct = this->TgtPct;
		this->DefaultSize.y = size.y;
		this->DefaultSize.x = size.x;
		value = VizUtl__GetPixelPerfectSize(size,tgtPct);
		if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
			UnityEngine_RectTransform__set_sizeDelta(__this_00,value);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x573780 Offset: 0x572B80 VA: 0x180573780
	public void .ctor()
	{
		// Ghidra: void PixelGridSizer___ctor__ICF2(PixelGridSizer_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->TgtPct = 0.67;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
