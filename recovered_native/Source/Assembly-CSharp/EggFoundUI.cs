// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: EggFoundUI
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class EggFoundUI : OverlayUI // TypeDefIndex: 1008
{
	// Fields
	public static EggFoundUI I; // 0x0
	public CoolButton BtnClose; // 0x120
	public Image ImgPreview; // 0x128
	public Localize LocDesc; // 0x130
	public PetType TgtEgg; // 0x138

	// Methods

	// RVA: 0x512F80 Offset: 0x512380 VA: 0x180512F80 Slot: 14
	protected override void Start()
	{
		// Ghidra: void EggFoundUI__Start(EggFoundUI_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		CoolButton_o *pCVar4;
		GameMgr_o *object;
		code *pcVar5;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		uint uVar8;

		if (DAT_18344260a == '\0') {
			FUN_1802b54c0(&Method_GameMgr_CloseSpecialMenu__);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_18344260a = '\x01';
		}
		CoolSelectable__Start((CoolSelectable_o *)this);
		pCVar4 = this->BtnClose;
		if (pCVar4 == (CoolButton_o *)0x0) {
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		pDVar6 = pCVar4->OnClicked;
		object = GameMgr_TypeInfo->static_fields->I;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)object,(intptr_t)Method_GameMgr_CloseSpecialMenu__);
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

	// RVA: 0x512E30 Offset: 0x512230 VA: 0x180512E30 Slot: 24
	public override void Activate()
	{
		// Ghidra: void EggFoundUI__Activate(EggFoundUI_o *this, MethodInfo *method)
		BuildingMgr_o *__this_00;
		I2_Loc_Localize_o *__this_01;
		code *pcVar1;
		bool bVar2;

		if (DAT_18344260b == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12130/*"found_egg_desc_nohatchery"*/);
			FUN_1802b54c0(&StringLiteral_12123/*"found_egg_desc"*/);
			DAT_18344260b = '\x01';
		}
		OverlayUI__Activate((OverlayUI_o *)this);
		__this_00 = BuildingMgr_TypeInfo->static_fields->I;
		if (__this_00 != (BuildingMgr_o *)0x0) {
			bVar2 = BuildingMgr__IsBuildingBuilt(__this_00,0x36);
			__this_01 = this->LocDesc;
			if (__this_01 != (I2_Loc_Localize_o *)0x0) {
				if (!bVar2) {
					I2_Loc_Localize__SetTerm__ICF2(__this_01,"found_egg_desc_nohatchery");
					return;
				}
				I2_Loc_Localize__SetTerm__ICF2(__this_01,"found_egg_desc");
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x512EE0 Offset: 0x5122E0 VA: 0x180512EE0 Slot: 30
	protected override void OnEntryComplete()
	{
		// Ghidra: void EggFoundUI__OnEntryComplete(EggFoundUI_o *this, MethodInfo *method)
		GameMgr_o *__this_00;
		code *pcVar1;

		if (DAT_18344260c == '\0') {
			FUN_1802b54c0(&GameCheatMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			DAT_18344260c = '\x01';
		}
		OverlayUI__OnEntryComplete((OverlayUI_o *)this);
		if (GameCheatMgr_TypeInfo->static_fields->Autoplay != false) {
			__this_00 = GameMgr_TypeInfo->static_fields->I;
			if (__this_00 != (GameMgr_o *)0x0) {
				GameMgr__CloseSpecialMenu(__this_00);
				return;
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		return;
	}

	// RVA: 0x5130C0 Offset: 0x5124C0 VA: 0x1805130C0
	public void .ctor()
	{
		// Ghidra: void EggFoundUI___ctor(EggFoundUI_o *this, MethodInfo *method)
		if (DAT_18344260d == '\0') {
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			DAT_18344260d = '\x01';
		}
		OverlayUI___ctor((OverlayUI_o *)this);
		return;
	}
}
