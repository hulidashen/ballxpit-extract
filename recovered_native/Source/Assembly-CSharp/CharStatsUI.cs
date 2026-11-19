// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: CharStatsUI
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class CharStatsUI : OverlayUI // TypeDefIndex: 94
{
	// Fields
	public static CharStatsUI I; // 0x0
	public CharInfoPanel InfoPanel; // 0x120
	public CoolButton BtnClose; // 0x128

	// Methods

	// RVA: 0x3A8AC0 Offset: 0x3A7EC0 VA: 0x1803A8AC0
	private void Awake()
	{
		// Ghidra: void CharStatsUI__Awake(CharStatsUI_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		uint8_t uVar3;
		ulonglong uVar4;
		CoolButton_o *pCVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		char cVar8;
		System_Delegate_o *b;
		undefined *puVar9;
		DelegateUtl_NoArgsEvent_o *pDVar10;
		DelegateUtl_NoArgsEvent_o *pDVar11;
		uint uVar12;

		if (DAT_183441d42 == '\0') {
			FUN_1802b54c0(&Method_CharStatsUI_OnCloseClicked__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_183441d42 = '\x01';
		}
		pCVar5 = this->BtnClose;
		if (pCVar5 == (CoolButton_o *)0x0) {
			FUN_1802b5710();
			pcVar6 = (code *)swi(3);
			(*pcVar6)();
			return;
		}
		pDVar10 = pCVar5->OnClicked;
		b = (System_Delegate_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		pMVar7 = Method_CharStatsUI_OnCloseClicked__;
		b->method_ptr = (intptr_t)Method_CharStatsUI_OnCloseClicked__->virtualMethodPointer;
		b->method = (intptr_t)pMVar7;
		b->m_target = (Il2CppObject *)this;
		thunk_FUN_180331db0(&b->m_target,this);
		uVar3 = pMVar7->parameters_count;
		b->method_code = (intptr_t)b;
		cVar8 = FUN_1802b4820(pMVar7);
		if ((cVar8 == '\0') || (uVar3 != 0)) {
			b->method_code = (intptr_t)b->m_target;
			puVar9 = (undefined *)b->method_ptr;
		}
		else {
			puVar9 = &UNK_180002b80;
		}
		b->invoke_impl = (intptr_t)puVar9;
		b->extra_arg = (intptr_t)&DAT_1800035c0;
		pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar10,b);
		if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			pCVar5->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar11 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar11 = pDVar10;
			}
			if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar6 = (code *)swi(3);
				(*pcVar6)();
				return;
			}
			pCVar5->OnClicked = pDVar11;
			pDVar11 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar11 = pDVar10;
			}
			if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar6 = (code *)swi(3);
				(*pcVar6)();
				return;
			}
		}
		if (_DAT_183459b48 != 0) {
			uVar12 = (uint)((ulonglong)&pCVar5->OnClicked >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar12 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar4 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar4 == uVar2) {
					*puVar1 = uVar4 | 1L << (uVar12 & 0x3f);
				}
				UNLOCK();
			} while (uVar4 != uVar2);
		}
		return;
	}

	// RVA: 0x3A8A80 Offset: 0x3A7E80 VA: 0x1803A8A80
	public void Activate(CharMetaInst ci)
	{
		// Ghidra: void CharStatsUI__Activate(CharStatsUI_o *this, CharMetaInst_o *ci, MethodInfo *method)
		CharInfoPanel_o *__this_00;
		code *pcVar1;

		__this_00 = this->InfoPanel;
		if (__this_00 != (CharInfoPanel_o *)0x0) {
			CharInfoPanel__SetChar(__this_00,ci);
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			this->Activate() /*virtual slot 24*/;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x3A8C40 Offset: 0x3A8040 VA: 0x1803A8C40
	private void OnCloseClicked()
	{
		// Ghidra: void CharStatsUI__OnCloseClicked__ICF9(CharStatsUI_o *this, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->Deactivate() /*virtual slot 25*/;
		return;
	}

	// RVA: 0x3A8C40 Offset: 0x3A8040 VA: 0x1803A8C40 Slot: 26
	public override void OnUnderlayClicked()
	{
		// Ghidra: void CharStatsUI__OnCloseClicked__ICF9(CharStatsUI_o *this, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->Deactivate() /*virtual slot 25*/;
		return;
	}

	// RVA: 0x3A8C20 Offset: 0x3A8020 VA: 0x1803A8C20 Slot: 37
	public override bool OnBPressed()
	{
		// Ghidra: bool BasePauseUI__OnBPressed__ICF3(BasePauseUI_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->Deactivate() /*virtual slot 25*/;
		return true;
	}

	// RVA: 0x3A8C60 Offset: 0x3A8060 VA: 0x1803A8C60
	public void .ctor()
	{
		// Ghidra: void CharStatsUI___ctor(CharStatsUI_o *this, MethodInfo *method)
		if (DAT_183441d43 == '\0') {
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			DAT_183441d43 = '\x01';
		}
		OverlayUI___ctor((OverlayUI_o *)this);
		return;
	}
}
