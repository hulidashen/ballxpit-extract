// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: MainMenuCamMgr
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class MainMenuCamMgr : CamMgr // TypeDefIndex: 787
{
	// Methods

	// RVA: 0x462D90 Offset: 0x462190 VA: 0x180462D90 Slot: 4
	protected override void Awake()
	{
		// Ghidra: void MainMenuCamMgr__Awake(MainMenuCamMgr_o *this, MethodInfo *method)
		code *pcVar1;
		System_Action_o *pSVar2;
		DelegateUtl_NoArgsEvent_o *pDVar3;
		DelegateUtl_NoArgsEvent_o *pDVar4;
		DelegateUtl_NoArgsEvent_o *pDVar5;

		if (DAT_1834421b2 == '\0') {
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_1834421b2 = '\x01';
		}
		CamMgr_TypeInfo->static_fields->I = (CamMgr_o *)this;
		thunk_FUN_180331db0(CamMgr_TypeInfo->static_fields,this);
		pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged;
		pSVar2 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		if (this == (MainMenuCamMgr_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		System_Action___ctor__ICF34(pSVar2,(Il2CppObject *)this,(intptr_t)(this->klass->vtable)._6_RefreshPostProc.method);
		pDVar3 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar2);
		pDVar5 = (DelegateUtl_NoArgsEvent_o *)0x0;
		if (pDVar3 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar4 = pDVar5;
			if (pDVar3->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar4 = pDVar3;
			}
			if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar3,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged = pDVar4;
			pDVar4 = pDVar5;
			if (pDVar3->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar4 = pDVar3;
			}
			if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar3,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
		}
		thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged);
		pDVar3 = PlayerPrefsMgr_TypeInfo->static_fields->OnReduceFlashingChanged;
		pSVar2 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(pSVar2,(Il2CppObject *)this,(intptr_t)(this->klass->vtable)._6_RefreshPostProc.method);
		pDVar3 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar3,(System_Delegate_o *)pSVar2);
		if (pDVar3 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnReduceFlashingChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar4 = pDVar5;
			if (pDVar3->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar4 = pDVar3;
			}
			if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar3,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			PlayerPrefsMgr_TypeInfo->static_fields->OnReduceFlashingChanged = pDVar4;
			if (pDVar3->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar5 = pDVar3;
			}
			if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar3);
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
		}
		thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnReduceFlashingChanged,pDVar5);
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->RefreshPostProc() /*virtual slot 6*/;
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	protected override void Start()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x3844C0 Offset: 0x3838C0 VA: 0x1803844C0
	public void .ctor()
	{
		// Ghidra: void MatMgr___ctor__ICF29(MatMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 29 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		FXMgr___ctor__ICF313((FXMgr_o *)this);
		return;
	}
}
