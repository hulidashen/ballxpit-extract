// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PixelGridSizer
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PixelGridSizer : MonoBehaviour // TypeDefIndex: 1158
{
	// Fields
	public GridLayoutGroup TgtGrp; // 0x20
	public float TgtPct; // 0x28
	public Vector2 DefaultSize; // 0x2C
	public Vector2 ExtraMargin; // 0x34

	// Methods

	// RVA: 0x573560 Offset: 0x572960 VA: 0x180573560
	private void Reset()
	{
		// Ghidra: void PixelGridSizer__Reset(PixelGridSizer_o *this, MethodInfo *method)
		float fVar1;
		code *pcVar2;
		UnityEngine_UI_GridLayoutGroup_o *pUVar3;

		if (DAT_183442848 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<GridLayoutGroup>__);
			DAT_183442848 = '\x01';
		}
		pUVar3 = (UnityEngine_UI_GridLayoutGroup_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<GridLayoutGroup>__);
		this->TgtGrp = pUVar3;
		thunk_FUN_180331db0(&this->TgtGrp,pUVar3);
		pUVar3 = this->TgtGrp;
		if (pUVar3 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
			fVar1 = pUVar3->m_Spacing.y;
			this->DefaultSize.x = pUVar3->m_Spacing.x;
			this->DefaultSize.y = fVar1;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5735D0 Offset: 0x5729D0 VA: 0x1805735D0
	private void Start()
	{
		// Ghidra: void PixelGridSizer__Start(PixelGridSizer_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		UnityEngine_UI_GridLayoutGroup_o *__this_00;
		code *pcVar4;
		UnityEngine_Vector2_o UVar5;
		System_Action_o *__this_01;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		uint uVar8;
		float fStackX_8;
		float fStackX_c;

		if (DAT_183442849 == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&Method_PixelGridSizer_OnResolutionChanged__);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183442849 = '\x01';
		}
		__this_00 = this->TgtGrp;
		UVar5 = VizUtl__GetPixelPerfectSize(this->DefaultSize.fields,this->TgtPct);
		fStackX_8 = UVar5.x;
		fStackX_c = UVar5.y;
		if (__this_00 == (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		UVar5.y = fStackX_c + this->ExtraMargin.y;
		UVar5.x = fStackX_8 + this->ExtraMargin.x;
		UnityEngine_UI_GridLayoutGroup__set_cellSize(__this_00,UVar5);
		pDVar6 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
		__this_01 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_01,(Il2CppObject *)this,(intptr_t)Method_PixelGridSizer_OnResolutionChanged__);
		pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_01);
		if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar7 = pDVar6;
			}
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar7;
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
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
		if (_DAT_183459b48 != 0) {
			uVar8 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged >> 0xc);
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

	// RVA: 0x573390 Offset: 0x572790 VA: 0x180573390
	private void OnDestroy()
	{
		// Ghidra: void PixelGridSizer__OnDestroy(PixelGridSizer_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		uint uVar7;

		if (DAT_18344284a == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&Method_PixelGridSizer_OnResolutionChanged__);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_18344284a = '\x01';
		}
		pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_PixelGridSizer_OnResolutionChanged__);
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

	// RVA: 0x5734E0 Offset: 0x5728E0 VA: 0x1805734E0
	private void OnResolutionChanged()
	{
		// Ghidra: void PixelGridSizer__Resize__ICF2(PixelGridSizer_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_UI_GridLayoutGroup_o *__this_00;
		code *pcVar1;
		UnityEngine_Vector2_o UVar2;
		float fStackX_8;
		float fStackX_c;

		__this_00 = this->TgtGrp;
		UVar2 = VizUtl__GetPixelPerfectSize(this->DefaultSize.fields,this->TgtPct);
		fStackX_8 = UVar2.x;
		fStackX_c = UVar2.y;
		if (__this_00 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
			UVar2.y = fStackX_c + this->ExtraMargin.y;
			UVar2.x = fStackX_8 + this->ExtraMargin.x;
			UnityEngine_UI_GridLayoutGroup__set_cellSize(__this_00,UVar2);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5734E0 Offset: 0x5728E0 VA: 0x1805734E0
	public void Resize()
	{
		// Ghidra: void PixelGridSizer__Resize__ICF2(PixelGridSizer_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_UI_GridLayoutGroup_o *__this_00;
		code *pcVar1;
		UnityEngine_Vector2_o UVar2;
		float fStackX_8;
		float fStackX_c;

		__this_00 = this->TgtGrp;
		UVar2 = VizUtl__GetPixelPerfectSize(this->DefaultSize.fields,this->TgtPct);
		fStackX_8 = UVar2.x;
		fStackX_c = UVar2.y;
		if (__this_00 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
			UVar2.y = fStackX_c + this->ExtraMargin.y;
			UVar2.x = fStackX_8 + this->ExtraMargin.x;
			UnityEngine_UI_GridLayoutGroup__set_cellSize(__this_00,UVar2);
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
