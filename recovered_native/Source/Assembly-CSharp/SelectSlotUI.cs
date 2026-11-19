// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: SelectSlotUI
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class SelectSlotUI : OverlayUI // TypeDefIndex: 799
{
	// Fields
	public static SelectSlotUI I; // 0x0
	public CoolButton BtnClose; // 0x120
	public Localize LocTitle; // 0x128
	public ScrollRect Scrl; // 0x130
	public RectTransform WrapperList; // 0x138
	public SerializedObjectPool<SelectSlotItem> ItemPool; // 0x140
	private CoroutineHandle _curScrl; // 0x148

	// Methods

	// RVA: 0x48EBC0 Offset: 0x48DFC0 VA: 0x18048EBC0
	private void Awake()
	{
		// Ghidra: void SelectSlotUI__Awake(SelectSlotUI_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		CoolButton_o *pCVar4;
		code *pcVar5;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		uint uVar8;

		if (DAT_18344222b == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&Method_SelectSlotUI_OnCloseClicked__);
			DAT_18344222b = '\x01';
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
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_SelectSlotUI_OnCloseClicked__);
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

	// RVA: 0x48EBA0 Offset: 0x48DFA0 VA: 0x18048EBA0 Slot: 24
	public override void Activate()
	{
		// Ghidra: void SelectSlotUI__Activate(SelectSlotUI_o *this, MethodInfo *method)
		SelectSlotUI__RefreshList(this);
		OverlayUI__Activate((OverlayUI_o *)this);
		return;
	}

	// RVA: 0x48EDA0 Offset: 0x48E1A0 VA: 0x18048EDA0
	public void RefreshList()
	{
		// Ghidra: void SelectSlotUI__RefreshList(SelectSlotUI_o *this, MethodInfo *method)
		SerializedObjectPool_T__o *pSVar1;
		SaveMgr_o *pSVar2;
		void *pvVar3;
		Il2CppClass *pIVar4;
		code *pcVar5;
		bool bVar6;
		int32_t iVar7;
		SelectSlotItem_o *__this_00;
		UnityEngine_Transform_o *__this_01;
		SerializedObjectPool_SelectSlotItem__o *pSVar8;
		Il2CppObject *pIVar9;
		Il2CppObject *pIVar10;
		CoolSelectable_o *pCVar11;
		int iVar12;

		if (DAT_18344222c == '\0') {
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<SelectSlotItem>_DisableAll__);
			FUN_1802b54c0(&Method_SerializedObjectPool<SelectSlotItem>_Get__);
			FUN_1802b54c0(&Method_SerializedObjectPool<SelectSlotItem>_get_Count__);
			FUN_1802b54c0(&Method_SerializedObjectPool<SelectSlotItem>_get_Item__);
			DAT_18344222c = '\x01';
		}
		pSVar1 = (SerializedObjectPool_T__o *)this->ItemPool;
		if (pSVar1 == (SerializedObjectPool_T__o *)0x0) goto LAB_18048f095;
		SerializedObjectPool<object>__DisableAll(pSVar1,(MethodInfo_BEAB70 *)Method_SerializedObjectPool<SelectSlotItem>_DisableAll__);
		pSVar2 = SaveMgr_TypeInfo->static_fields->I;
		if (pSVar2 == (SaveMgr_o *)0x0) goto LAB_18048f095;
		iVar7 = SaveMgr__GetMaxSlot(pSVar2);
		iVar12 = iVar7 + 1;
		iVar7 = 1;
		if (iVar12 < 10) {
			if (0 < iVar12) goto LAB_18048ee60;
		}
		else {
			iVar12 = 9;
	LAB_18048ee60:
			do {
				pSVar1 = (SerializedObjectPool_T__o *)this->ItemPool;
				if ((pSVar1 == (SerializedObjectPool_T__o *)0x0) || (__this_00 = (SelectSlotItem_o *)SerializedObjectPool<object>__Get(pSVar1,(UnityEngine_Transform_o *)this->WrapperList,(MethodInfo_BEB120 *)Method_SerializedObjectPool<SelectSlotItem>_Get__),__this_00 == (SelectSlotItem_o *)0x0)) goto LAB_18048f095;
				SelectSlotItem__FillData(__this_00,iVar7);
				__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				if (__this_01 == (UnityEngine_Transform_o *)0x0) goto LAB_18048f095;
				UnityEngine_Transform__SetAsLastSibling(__this_01);
				iVar7 = iVar7 + 1;
			} while (iVar7 <= iVar12);
		}
		pSVar8 = this->ItemPool;
		if (pSVar8 != (SerializedObjectPool_SelectSlotItem__o *)0x0) {
			iVar7 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar8,(MethodInfo_AEC120 *)Method_SerializedObjectPool<SelectSlotItem>_get_Count__);
			if (iVar7 < 2) {
	LAB_18048efe8:
				pSVar2 = SaveMgr_TypeInfo->static_fields->I;
				if (pSVar2 != (SaveMgr_o *)0x0) {
					bVar6 = SaveMgr__HasMetaInSlot(pSVar2,1);
					pSVar8 = this->ItemPool;
					if (pSVar8 != (SerializedObjectPool_SelectSlotItem__o *)0x0) {
						if (bVar6) {
							pIVar9 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar8,0,(MethodInfo_AEC140 *)Method_SerializedObjectPool<SelectSlotItem>_get_Item__);
							if (pIVar9 == (Il2CppObject *)0x0) goto LAB_18048f095;
							pCVar11 = (CoolSelectable_o *)pIVar9[7].monitor;
						}
						else {
							pIVar9 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar8,0,(MethodInfo_AEC140 *)Method_SerializedObjectPool<SelectSlotItem>_get_Item__);
							if (pIVar9 == (Il2CppObject *)0x0) goto LAB_18048f095;
							pCVar11 = (CoolSelectable_o *)pIVar9[3].monitor;
						}
						this->super.DefaultFocus = pCVar11;
						thunk_FUN_180331db0(&this->super.DefaultFocus);
						pCVar11 = this->super.DefaultFocus;
						if (pCVar11 != (CoolSelectable_o *)0x0) {
							/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
							pCVar11->Select(4) /*virtual slot 15*/;
							return;
						}
					}
				}
			}
			else {
				pSVar8 = this->ItemPool;
				iVar12 = 1;
				if (pSVar8 != (SerializedObjectPool_SelectSlotItem__o *)0x0) {
					while( true ) {
						iVar7 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar8,(MethodInfo_AEC120 *)Method_SerializedObjectPool<SelectSlotItem>_get_Count__);
						if (iVar7 <= iVar12) goto LAB_18048efe8;
						pSVar8 = this->ItemPool;
						if (pSVar8 == (SerializedObjectPool_SelectSlotItem__o *)0x0) break;
						pIVar9 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar8,iVar12,(MethodInfo_AEC140 *)Method_SerializedObjectPool<SelectSlotItem>_get_Item__);
						pSVar8 = this->ItemPool;
						if ((((pSVar8 == (SerializedObjectPool_SelectSlotItem__o *)0x0) || (pIVar10 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar8,iVar12 + -1,(MethodInfo_AEC140 *)Method_SerializedObjectPool<SelectSlotItem>_get_Item__),pIVar9 == (Il2CppObject *)0x0)) || (pvVar3 = pIVar9[3].monitor, pvVar3 == (void *)0x0)) || (pIVar10 == (Il2CppObject *)0x0)) break;
						*(void **)((longlong)pvVar3 + 0x78) = pIVar10[7].monitor;
						thunk_FUN_180331db0((longlong)pvVar3 + 0x78);
						pvVar3 = pIVar10[7].monitor;
						if (pvVar3 == (void *)0x0) break;
						*(void **)((longlong)pvVar3 + 0x80) = pIVar9[3].monitor;
						thunk_FUN_180331db0((longlong)pvVar3 + 0x80);
						pIVar4 = pIVar10[8].klass;
						if (pIVar4 == (Il2CppClass *)0x0) break;
						(pIVar4->_1).fields = pIVar9[3].monitor;
						thunk_FUN_180331db0(&(pIVar4->_1).fields);
						pSVar8 = this->ItemPool;
						iVar12 = iVar12 + 1;
						if (pSVar8 == (SerializedObjectPool_SelectSlotItem__o *)0x0) break;
					}
				}
			}
		}
	LAB_18048f095:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x48ED90 Offset: 0x48E190 VA: 0x18048ED90 Slot: 26
	public override void OnUnderlayClicked()
	{
		// Ghidra: void SelectSlotUI__OnUnderlayClicked(SelectSlotUI_o *this, MethodInfo *method)
		SelectSlotUI__OnCloseClicked(this);
		return;
	}

	// RVA: 0x48ECD0 Offset: 0x48E0D0 VA: 0x18048ECD0 Slot: 37
	public override bool OnBPressed()
	{
		// Ghidra: bool SelectSlotUI__OnBPressed(SelectSlotUI_o *this, MethodInfo *method)
		SelectSlotUI__OnCloseClicked(this);
		return true;
	}

	// RVA: 0x48ECF0 Offset: 0x48E0F0 VA: 0x18048ECF0
	private void OnCloseClicked()
	{
		// Ghidra: void SelectSlotUI__OnCloseClicked(SelectSlotUI_o *this, MethodInfo *method)
		MainMenuUI_o *pMVar1;
		MainMenuBtn_array *pMVar2;
		CoolButton_o *pCVar3;
		code *pcVar4;

		if (DAT_18344222d == '\0') {
			FUN_1802b54c0(&MainMenuUI_TypeInfo);
			DAT_18344222d = '\x01';
		}
		this->Deactivate() /*virtual slot 25*/;
		pMVar1 = MainMenuUI_TypeInfo->static_fields->I;
		if ((pMVar1 != (MainMenuUI_o *)0x0) && (pMVar2 = pMVar1->Btns, pMVar2 != (MainMenuBtn_array *)0x0)) {
			if (*(uint *)&pMVar2->max_length < 2) {
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			if ((pMVar2->m_Items[1] != (MainMenuBtn_o *)0x0) && (pCVar3 = (pMVar2->m_Items[1]->fields).Btn, pCVar3 != (CoolButton_o *)0x0)) {
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				pCVar3->Select(4) /*virtual slot 15*/;
				return;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x48F0A0 Offset: 0x48E4A0 VA: 0x18048F0A0
	public void ScrollToItem(SelectSlotItem item)
	{
		// Ghidra: void SelectSlotUI__ScrollToItem(SelectSlotUI_o *this, SelectSlotItem_o *item, MethodInfo *method)
		UnityEngine_UI_ScrollRect_o *scrl;
		UnityEngine_RectTransform_o *selXfm;
		code *pcVar1;
		MEC_CoroutineHandle_o MVar2;
		UnityEngine_Vector2_o tgtPos;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_18344222e == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_18344222e = '\x01';
		}
		MVar2._id = (MEC_CoroutineHandle_Fields)this->_curScrl._id;
		MEC_Timing__KillCoroutines(MVar2);
		scrl = this->Scrl;
		if (item != (SelectSlotItem_o *)0x0) {
			selXfm = item->Xfm;
			tgtPos = UIUtl__GetScrollToRectPos(scrl,selXfm,0.0,0.0);
			coroutine = UIUtl___ScrollToPos(this->Scrl,tgtPos,0.2);
			MVar2 = MEC_Timing__RunCoroutine(coroutine);
			this->_curScrl._id = (int32_t)MVar2._id;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x48F190 Offset: 0x48E590 VA: 0x18048F190
	public void .ctor()
	{
		// Ghidra: void SelectSlotUI___ctor(SelectSlotUI_o *this, MethodInfo *method)
		if (DAT_18344222f == '\0') {
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			DAT_18344222f = '\x01';
		}
		OverlayUI___ctor((OverlayUI_o *)this);
		return;
	}
}
