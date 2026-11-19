// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BaseReturnUI
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BaseReturnUI : OverlayUI // TypeDefIndex: 970
{
	// Fields
	public static BaseReturnUI I; // 0x0
	public Localize LocTitle; // 0x120
	public GameObject WrapperResources; // 0x128
	public TextMeshProUGUI TxtResources; // 0x130
	public GameObject WrapperMiners; // 0x138
	public Image[] ImgMiners; // 0x140
	public CoolButton BtnClose; // 0x148

	// Methods

	// RVA: 0x4F9230 Offset: 0x4F8630 VA: 0x1804F9230
	private void Awake()
	{
		// Ghidra: void BaseReturnUI__Awake(BaseReturnUI_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		CoolButton_o *pCVar4;
		code *pcVar5;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		uint uVar8;

		if (DAT_183442552 == '\0') {
			FUN_1802b54c0(&Method_BaseReturnUI_OnCloseClicked__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_183442552 = '\x01';
		}
		pCVar4 = this->BtnClose;
		if (pCVar4 == (CoolButton_o *)0x0) {
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		pDVar6 = pCVar4->OnClicked;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_BaseReturnUI_OnCloseClicked__);
		pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00);
		if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar7 = pDVar6;
			}
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			pCVar4->OnClicked = pDVar7;
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar7 = pDVar6;
			}
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
		}
		if (_DAT_183459b48 != 0) {
			uVar8 = (uint)((ulonglong)&pCVar4->OnClicked >> 0xc);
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

	// RVA: 0x4F90C0 Offset: 0x4F84C0 VA: 0x1804F90C0 Slot: 24
	public override void Activate()
	{
		// Ghidra: void BaseReturnUI__Activate(BaseReturnUI_o *this, MethodInfo *method)
		TMPro_TextMeshProUGUI_o *pTVar1;
		System_Int32_array *pSVar2;
		SlidingPanel_o *pSVar3;
		UnityEngine_RectTransform_o *__this_00;
		code *pcVar4;
		System_String_o *pSVar5;
		UnityEngine_Vector2_o UVar6;
		MetaSaveData_o *pMVar7;
		uint uVar8;
		longlong lVar9;
		float fStackX_8;

		if (DAT_183442553 == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3518/*"  "*/);
			DAT_183442553 = '\x01';
		}
		OverlayUI__Activate((OverlayUI_o *)this);
		pTVar1 = this->TxtResources;
		pMVar7 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar7 != (MetaSaveData_o *)0x0) && (pSVar5 = Cost__ToString(pMVar7->NumIdleResources,"  "), pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0)) {
			pTVar1->set_text(pSVar5) /*virtual slot 66*/;
			uVar8 = 0;
			pMVar7 = MetaSaveData_TypeInfo->static_fields->I;
			if (pMVar7 != (MetaSaveData_o *)0x0) {
				lVar9 = 0x20;
				while (pSVar2 = pMVar7->NumIdleResources, pSVar2 != (System_Int32_array *)0x0) {
					if (*(int *)&pSVar2->max_length <= (int)uVar8) {
						pSVar3 = this->super.Panel;
						if ((pSVar3 != (SlidingPanel_o *)0x0) && (__this_00 = pSVar3->Xfm, __this_00 != (UnityEngine_RectTransform_o *)0x0)) {
							UVar6 = UnityEngine_RectTransform__get_sizeDelta(__this_00);
							fStackX_8 = UVar6.x;
							UVar6.y = 180.0;
							UVar6.x = fStackX_8;
							UnityEngine_RectTransform__set_sizeDelta(__this_00,UVar6);
							return;
						}
						break;
					}
					if ((pMVar7 == (MetaSaveData_o *)0x0) || (pSVar2 = pMVar7->NumIdleResources, pSVar2 == (System_Int32_array *)0x0)) break;
					if (*(uint *)&pSVar2->max_length <= uVar8) {
						FUN_1802b5700();
						pcVar4 = (code *)swi(3);
						(*pcVar4)();
						return;
					}
					*(undefined4 *)((longlong)pSVar2->m_Items + lVar9 + -0x20) = 0;
					uVar8 = uVar8 + 1;
					lVar9 = lVar9 + 4;
					pMVar7 = MetaSaveData_TypeInfo->static_fields->I;
					if (pMVar7 == (MetaSaveData_o *)0x0) break;
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x4F9340 Offset: 0x4F8740 VA: 0x1804F9340 Slot: 38
	protected override void MyUpdate()
	{
		// Ghidra: void BaseReturnUI__MyUpdate(BaseReturnUI_o *this, MethodInfo *method)
		BaseMgr_o *__this_00;
		code *pcVar1;
		bool bVar2;

		OverlayUI__MyUpdate((OverlayUI_o *)this);
		bVar2 = OverlayUI__IsActiveOverlay((OverlayUI_o *)this);
		if (bVar2) {
			bVar2 = UnityEngine_Input__GetKeyDown__ICF2(0x20);
			if (bVar2) {
				if (DAT_183442554 == '\0') {
					FUN_1802b54c0(&BaseMgr_TypeInfo);
					DAT_183442554 = '\x01';
				}
				__this_00 = BaseMgr_TypeInfo->static_fields->I;
				if (__this_00 != (BaseMgr_o *)0x0) {
					BaseMgr__SetState(__this_00,0,false);
					return;
				}
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
		}
		return;
	}

	// RVA: 0x4F9410 Offset: 0x4F8810 VA: 0x1804F9410
	private void OnCloseClicked()
	{
		// Ghidra: void BaseReturnUI__OnCloseClicked__ICF2(BaseReturnUI_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		BaseMgr_o *__this_00;
		code *pcVar1;

		if (DAT_183442554 == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			DAT_183442554 = '\x01';
		}
		__this_00 = BaseMgr_TypeInfo->static_fields->I;
		if (__this_00 != (BaseMgr_o *)0x0) {
			BaseMgr__SetState(__this_00,0,false);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4F9460 Offset: 0x4F8860 VA: 0x1804F9460 Slot: 34
	public override void OnExitComplete()
	{
		// Ghidra: void BaseReturnUI__OnExitComplete(BaseReturnUI_o *this, MethodInfo *method)
		OverlayUI__OnExitComplete((OverlayUI_o *)this);
		return;
	}

	// RVA: 0x4F9410 Offset: 0x4F8810 VA: 0x1804F9410 Slot: 26
	public override void OnUnderlayClicked()
	{
		// Ghidra: void BaseReturnUI__OnCloseClicked__ICF2(BaseReturnUI_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		BaseMgr_o *__this_00;
		code *pcVar1;

		if (DAT_183442554 == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			DAT_183442554 = '\x01';
		}
		__this_00 = BaseMgr_TypeInfo->static_fields->I;
		if (__this_00 != (BaseMgr_o *)0x0) {
			BaseMgr__SetState(__this_00,0,false);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4F93C0 Offset: 0x4F87C0 VA: 0x1804F93C0 Slot: 37
	public override bool OnBPressed()
	{
		// Ghidra: bool BaseReturnUI__OnBPressed(BaseReturnUI_o *this, MethodInfo *method)
		BaseMgr_o *__this_00;
		code *pcVar1;
		undefined uVar2;

		if (DAT_183442554 == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			DAT_183442554 = '\x01';
		}
		__this_00 = BaseMgr_TypeInfo->static_fields->I;
		if (__this_00 != (BaseMgr_o *)0x0) {
			BaseMgr__SetState(__this_00,0,false);
			return true;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar2 = (*pcVar1)();
		return (bool)uVar2;
	}

	// RVA: 0x4F9470 Offset: 0x4F8870 VA: 0x1804F9470
	public void .ctor()
	{
		// Ghidra: void BaseReturnUI___ctor(BaseReturnUI_o *this, MethodInfo *method)
		if (DAT_183442555 == '\0') {
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			DAT_183442555 = '\x01';
		}
		OverlayUI___ctor((OverlayUI_o *)this);
		return;
	}
}
