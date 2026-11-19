// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: CoolButtonEventMgr
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public static class CoolButtonEventMgr // TypeDefIndex: 100
{
	// Fields
	public static CoolButton SelectedBtn; // 0x0
	public static DelegateUtl.CoolButtonChangedEvent OnSelectionChanged; // 0x8
	public static bool LockNavigation; // 0x10
	public static bool AreBtnsEnabled; // 0x11

	// Methods

	// RVA: 0x3A94E0 Offset: 0x3A88E0 VA: 0x1803A94E0
	public static void SetSelectedBtn(CoolButton btn)
	{
		// Ghidra: void CoolButtonEventMgr__SetSelectedBtn(CoolButton_o *btn, MethodInfo *method)
		CoolButton_o *x;
		DelegateUtl_CoolButtonChangedEvent_o *pDVar1;
		code *pcVar2;
		bool bVar3;

		if (DAT_183441d53 == '\0') {
			FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441d53 = '\x01';
		}
		x = CoolButtonEventMgr_TypeInfo->static_fields->SelectedBtn;
		CoolButtonEventMgr_TypeInfo->static_fields->SelectedBtn = btn;
		thunk_FUN_180331db0(CoolButtonEventMgr_TypeInfo->static_fields,btn);
		if (CoolButtonEventMgr_TypeInfo->static_fields->OnSelectionChanged != (DelegateUtl_CoolButtonChangedEvent_o *)0x0) {
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)btn);
			if (bVar3) {
				pDVar1 = CoolButtonEventMgr_TypeInfo->static_fields->OnSelectionChanged;
				if (pDVar1 == (DelegateUtl_CoolButtonChangedEvent_o *)0x0) {
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				(*(code *)pDVar1->super.super.invoke_impl)(pDVar1->super.super.method_code,x,btn,pDVar1->super.super.method);
			}
		}
		return;
	}

	// RVA: 0x3A9480 Offset: 0x3A8880 VA: 0x1803A9480
	public static void SetNavLocked(bool locked)
	{
		// Ghidra: void CoolButtonEventMgr__SetNavLocked(bool locked, MethodInfo *method)
		if (DAT_183441d54 == '\0') {
			FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
			DAT_183441d54 = '\x01';
		}
		CoolButtonEventMgr_TypeInfo->static_fields->LockNavigation = locked;
		return;
	}

	// RVA: 0x3A9420 Offset: 0x3A8820 VA: 0x1803A9420
	public static void SetButtonsEnabled(bool enabled)
	{
		// Ghidra: void CoolButtonEventMgr__SetButtonsEnabled(bool enabled, MethodInfo *method)
		if (DAT_183441d55 == '\0') {
			FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
			DAT_183441d55 = '\x01';
		}
		CoolButtonEventMgr_TypeInfo->static_fields->AreBtnsEnabled = enabled;
		return;
	}

	// RVA: 0x3A95F0 Offset: 0x3A89F0 VA: 0x1803A95F0
	private static void .cctor()
	{
		// Ghidra: void CoolButtonEventMgr___cctor(MethodInfo *method)
		if (DAT_183441d56 == '\0') {
			FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
			DAT_183441d56 = '\x01';
		}
		CoolButtonEventMgr_TypeInfo->static_fields->LockNavigation = false;
		CoolButtonEventMgr_TypeInfo->static_fields->AreBtnsEnabled = true;
		return;
	}
}
