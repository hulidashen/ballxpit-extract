// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: MasseuseUI
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class MasseuseUI : OverlayUI // TypeDefIndex: 1143
{
	// Fields
	public static MasseuseUI I; // 0x0
	public CoolButton BtnClose; // 0x120
	public Localize LocInstructions; // 0x128
	public SerializedObjectPool<MasseuseItem> ItemPool; // 0x130
	public GridLayoutGroup WorkerGrid; // 0x138

	// Methods

	// RVA: 0x563D90 Offset: 0x563190 VA: 0x180563D90
	private void Awake()
	{
		// Ghidra: void MasseuseUI__Awake(MasseuseUI_o *this, MethodInfo *method)
		CoolButton_o *pCVar1;
		UnityEngine_UI_GridLayoutGroup_o *__this_00;
		code *pcVar2;
		UnityEngine_Vector2_o value;
		System_Action_o *pSVar3;
		DelegateUtl_NoArgsEvent_o *pDVar4;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;

		if (DAT_183442819 == '\0') {
			FUN_1802b54c0(&Method_MasseuseUI_OnCloseClicked__);
			FUN_1802b54c0(&Method_MasseuseUI_OnResolutionChanged__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183442819 = '\x01';
		}
		pCVar1 = this->BtnClose;
		if (pCVar1 != (CoolButton_o *)0x0) {
			pDVar5 = pCVar1->OnClicked;
			pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar3,(Il2CppObject *)this,(intptr_t)Method_MasseuseUI_OnCloseClicked__);
			pDVar4 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3);
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
			pDVar5 = pDVar7;
			if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar6 = pDVar7;
				if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar6 = pDVar4;
				}
				if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar4);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				pCVar1->OnClicked = pDVar6;
				if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar5 = pDVar4;
				}
				if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar4,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
			}
			thunk_FUN_180331db0(&pCVar1->OnClicked,pDVar5);
			pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
			pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar3,(Il2CppObject *)this,(intptr_t)Method_MasseuseUI_OnResolutionChanged__);
			pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3);
			if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar4 = pDVar7;
				if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar4 = pDVar5;
				}
				if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar4;
				if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar7 = pDVar5;
				}
				if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar5);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
			}
			thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged,pDVar7);
			if (DAT_18344281c == '\0') {
				FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
				DAT_18344281c = '\x01';
			}
			__this_00 = this->WorkerGrid;
			if (__this_00 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
				value.y = PlayerPrefsMgr_TypeInfo->static_fields->sSmallestPixelScale * 108.0 + 40.0 + 2.0;
				value.x = PlayerPrefsMgr_TypeInfo->static_fields->sSmallestPixelScale * 100.0 + 8.0;
				UnityEngine_UI_GridLayoutGroup__set_cellSize(__this_00,value);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x563D70 Offset: 0x563170 VA: 0x180563D70 Slot: 24
	public override void Activate()
	{
		// Ghidra: void MasseuseUI__Activate(MasseuseUI_o *this, MethodInfo *method)
		OverlayUI__Activate((OverlayUI_o *)this);
		MasseuseUI__RefreshList(this);
		return;
	}

	// RVA: 0x5641A0 Offset: 0x5635A0 VA: 0x1805641A0
	public void RefreshList()
	{
		// Ghidra: void MasseuseUI__RefreshList(MasseuseUI_o *this, MethodInfo *method)
		SerializedObjectPool_T__o *__this_00;
		I2_Loc_Localize_o *__this_01;
		code *pcVar1;

		if (DAT_18344281a == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<MasseuseItem>_DisableAll__);
			FUN_1802b54c0(&StringLiteral_2041/*"no_masseuse_units"*/);
			FUN_1802b54c0(&StringLiteral_186/*"masseuse_instructions"*/);
			DAT_18344281a = '\x01';
		}
		__this_00 = (SerializedObjectPool_T__o *)this->ItemPool;
		if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
			SerializedObjectPool<object>__DisableAll(__this_00,(MethodInfo_BEAB70 *)Method_SerializedObjectPool<MasseuseItem>_DisableAll__);
			__this_01 = this->LocInstructions;
			if (__this_01 != (I2_Loc_Localize_o *)0x0) {
				I2_Loc_Localize__SetTerm__ICF2(__this_01,"no_masseuse_units");
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5640A0 Offset: 0x5634A0 VA: 0x1805640A0
	private void OnCloseClicked()
	{
		// Ghidra: void MasseuseUI__OnCloseClicked__ICF2(MasseuseUI_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		BaseMgr_o *__this_00;
		code *pcVar1;

		if (DAT_18344281b == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			DAT_18344281b = '\x01';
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

	// RVA: 0x5640A0 Offset: 0x5634A0 VA: 0x1805640A0 Slot: 26
	public override void OnUnderlayClicked()
	{
		// Ghidra: void MasseuseUI__OnCloseClicked__ICF2(MasseuseUI_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		BaseMgr_o *__this_00;
		code *pcVar1;

		if (DAT_18344281b == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			DAT_18344281b = '\x01';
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

	// RVA: 0x564050 Offset: 0x563450 VA: 0x180564050 Slot: 37
	public override bool OnBPressed()
	{
		// Ghidra: bool MasseuseUI__OnBPressed(MasseuseUI_o *this, MethodInfo *method)
		BaseMgr_o *__this_00;
		code *pcVar1;
		undefined uVar2;

		if (DAT_18344281b == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			DAT_18344281b = '\x01';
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

	// RVA: 0x5640F0 Offset: 0x5634F0 VA: 0x1805640F0
	private void OnResolutionChanged()
	{
		// Ghidra: void MasseuseUI__OnResolutionChanged(MasseuseUI_o *this, MethodInfo *method)
		UnityEngine_UI_GridLayoutGroup_o *__this_00;
		code *pcVar1;
		UnityEngine_Vector2_o value;

		if (DAT_18344281c == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_18344281c = '\x01';
		}
		__this_00 = this->WorkerGrid;
		if (__this_00 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
			value.y = PlayerPrefsMgr_TypeInfo->static_fields->sSmallestPixelScale * 108.0 + 40.0 + 2.0;
			value.x = PlayerPrefsMgr_TypeInfo->static_fields->sSmallestPixelScale * 100.0 + 8.0;
			UnityEngine_UI_GridLayoutGroup__set_cellSize(__this_00,value);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x564220 Offset: 0x563620 VA: 0x180564220
	public void .ctor()
	{
		// Ghidra: void MasseuseUI___ctor(MasseuseUI_o *this, MethodInfo *method)
		if (DAT_18344281d == '\0') {
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			DAT_18344281d = '\x01';
		}
		OverlayUI___ctor((OverlayUI_o *)this);
		return;
	}
}
