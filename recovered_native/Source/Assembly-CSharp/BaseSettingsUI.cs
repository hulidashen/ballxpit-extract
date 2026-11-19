// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BaseSettingsUI
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BaseSettingsUI : OverlayUI // TypeDefIndex: 971
{
	// Fields
	public static BaseSettingsUI I; // 0x0
	public CoolButton BtnClose; // 0x120
	public SettingsScreen Scrn; // 0x128

	// Methods

	// RVA: 0x4F94F0 Offset: 0x4F88F0 VA: 0x1804F94F0
	private void Awake()
	{
		// Ghidra: void BaseSettingsUI__Awake(BaseSettingsUI_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		CoolButton_o *pCVar4;
		code *pcVar5;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		uint uVar8;

		if (DAT_183442556 == '\0') {
			FUN_1802b54c0(&Method_BaseSettingsUI_OnCloseClicked__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_183442556 = '\x01';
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
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_BaseSettingsUI_OnCloseClicked__);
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

	// RVA: 0x4F94C0 Offset: 0x4F88C0 VA: 0x1804F94C0 Slot: 24
	public override void Activate()
	{
		// Ghidra: void BaseSettingsUI__Activate(BaseSettingsUI_o *this, MethodInfo *method)
		SettingsScreen_o *__this_00;
		code *pcVar1;

		OverlayUI__Activate((OverlayUI_o *)this);
		__this_00 = this->Scrn;
		if (__this_00 != (SettingsScreen_o *)0x0) {
			SettingsScreen__Init(__this_00);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4F96D0 Offset: 0x4F8AD0 VA: 0x1804F96D0 Slot: 26
	public override void OnUnderlayClicked()
	{
		// Ghidra: void BaseSettingsUI__OnUnderlayClicked(BaseSettingsUI_o *this, MethodInfo *method)
		BaseSettingsUI__OnCloseClicked(this);
		return;
	}

	// RVA: 0x4F9600 Offset: 0x4F8A00 VA: 0x1804F9600 Slot: 37
	public override bool OnBPressed()
	{
		// Ghidra: bool BaseSettingsUI__OnBPressed(BaseSettingsUI_o *this, MethodInfo *method)
		BaseSettingsUI__OnCloseClicked(this);
		return true;
	}

	// RVA: 0x4F9620 Offset: 0x4F8A20 VA: 0x1804F9620
	private void OnCloseClicked()
	{
		// Ghidra: void BaseSettingsUI__OnCloseClicked(BaseSettingsUI_o *this, MethodInfo *method)
		SettingsScreen_o *__this_00;
		MainMenuUI_o *pMVar1;
		CoolSelectableWrapper_o *pCVar2;
		code *pcVar3;
		bool bVar4;
		int32_t iVar5;

		if (DAT_183442557 == '\0') {
			FUN_1802b54c0(&MainMenuUI_TypeInfo);
			DAT_183442557 = '\x01';
		}
		__this_00 = this->Scrn;
		if (__this_00 != (SettingsScreen_o *)0x0) {
			bVar4 = SettingsScreen__OnCloseClicked(__this_00);
			if (!bVar4) {
				this->Deactivate() /*virtual slot 25*/;
				iVar5 = SceneMgr__GetCurScene();
				if (iVar5 == 1) {
					pMVar1 = MainMenuUI_TypeInfo->static_fields->I;
					if ((pMVar1 != (MainMenuUI_o *)0x0) && (pCVar2 = pMVar1->WrapperBtns, pCVar2 != (CoolSelectableWrapper_o *)0x0)) {
						/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
						pCVar2->Select(4) /*virtual slot 15*/;
						return;
					}
					goto LAB_1804f96c1;
				}
			}
			return;
		}
	LAB_1804f96c1:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x4F96E0 Offset: 0x4F8AE0 VA: 0x1804F96E0
	public void .ctor()
	{
		// Ghidra: void BaseSettingsUI___ctor(BaseSettingsUI_o *this, MethodInfo *method)
		if (DAT_183442558 == '\0') {
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			DAT_183442558 = '\x01';
		}
		OverlayUI___ctor((OverlayUI_o *)this);
		return;
	}
}
